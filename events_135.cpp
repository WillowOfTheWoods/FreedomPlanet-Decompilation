#include "events.h"
#include "framedata.h"
#include "lists.h"
#include "media.h"
#include "objects.h"
#include "bitarray.h"

void Frames::event_func_10924()
{
    // event 1935_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_what_do_we_do_1)) goto event_1935_43_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(5)) == (2))) goto event_1935_43_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(2)) < (((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(1)))) goto event_1935_43_end;
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.add(2, 1);
        ((TextBlitter*)get_instance(dialogtext_588_instances))->set_text(mid_string(((Active*)get_instance(dialogbox_585_instances))->alterables->strings.get(0), 15, ((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(2)+2));
    }
    event_1935_43_end: ;
}
void Frames::event_func_10925()
{
    // event 1936_43
    bool or_result_1936_43 = false;
    bool or_temp_result_1936_43_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_what_do_we_do_1)) goto or_event_1936_43_0_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(5)) == (2))) goto or_event_1936_43_0_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(2)) >= (((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(1)))) goto or_event_1936_43_0_end;
        if (not_always_1936_43 > loop_count) {
            not_always_1936_43 = loop_count + 2;
            goto or_event_1936_43_0_end;
        }
        not_always_1936_43 = loop_count + 2;
        or_result_1936_43 = true;
        or_temp_result_1936_43_0 = true;
    }
    or_event_1936_43_0_end: ;
    // event 1936_43
    bool or_temp_result_1936_43_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_what_do_we_do_1)) goto or_event_1936_43_1_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(5)) == (2))) goto or_event_1936_43_1_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(2)) >= (10))) goto or_event_1936_43_1_end;
        if (not_always_1936_43 > loop_count) {
            not_always_1936_43 = loop_count + 2;
            goto or_event_1936_43_1_end;
        }
        not_always_1936_43 = loop_count + 2;
        or_result_1936_43 = true;
        or_temp_result_1936_43_1 = true;
        or_event_1936_43_1_end: ;
        if (!or_result_1936_43) goto or_final_or_event_1936_43_1_end;
        ((Active*)get_instance(dialogarrow_587_instances))->set_visible(true);
    }
    or_final_or_event_1936_43_1_end: ;
}
void Frames::event_func_10926()
{
    // event 1937_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_what_do_we_do_1)) goto event_1937_43_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(5)) == (0))) goto event_1937_43_end;
        if (not_always_1937_43 > loop_count) {
            not_always_1937_43 = loop_count + 2;
            goto event_1937_43_end;
        }
        not_always_1937_43 = loop_count + 2;
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(12, global_values->get(25));
    }
    event_1937_43_end: ;
}
void Frames::event_func_10927()
{
    // event 1938_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_what_do_we_do_1)) goto event_1938_43_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(5)) > (0))) goto event_1938_43_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(12)) > (global_values->get(25)*0.4))) goto event_1938_43_end;
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.sub(12, global_values->get(25)*0.02);
    }
    event_1938_43_end: ;
}
void Frames::event_func_10928()
{
    // event 1939_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_what_do_we_do_1)) goto event_1939_43_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(5)) > (0))) goto event_1939_43_end;
        if (!((media.get_channel_volume(-1 +32)) > (((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(12)))) goto event_1939_43_end;
        media.set_channel_volume(32-1, ((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(12));
    }
    event_1939_43_end: ;
}
void Frames::event_func_10929()
{
    // event 1940_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_what_do_we_do_1)) goto event_1940_43_end;
        if (!((global_values->get(27)) == (0))) goto event_1940_43_end;
        if (not_always_1940_43 > loop_count) {
            not_always_1940_43 = loop_count + 2;
            goto event_1940_43_end;
        }
        not_always_1940_43 = loop_count + 2;
            group_main_engine_level_specific_methods_cutscenes_what_do_we_do_dialog_system_dialog_voices_blips_1 = false;
    
        if (!group_main_engine_level_specific_methods_cutscenes_what_do_we_do_dialog_system_dialog_voices_voice_acting_1) {
            group_main_engine_level_specific_methods_cutscenes_what_do_we_do_dialog_system_dialog_voices_voice_acting_1 = true;
        }
    }
    event_1940_43_end: ;
}
void Frames::event_func_10930()
{
    // event 1944_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_what_do_we_do_1 && group_main_engine_level_specific_methods_cutscenes_what_do_we_do_dialog_system_dialog_voices_voice_acting_1)) goto event_1944_43_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(5)) > (0))) goto event_1944_43_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(3)) == (1))) goto event_1944_43_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(9)) == (0))) goto event_1944_43_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskinsash_435_instances.has_selection()) goto event_1944_43_end;
        if (!media.is_channel_playing(20-1)) goto event_1944_43_end;
        if (!((global_values->get_int(3)%MathHelper()%6) == (0))) goto event_1944_43_end;
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(6)+(((Active*)*it)->get_frame()+1+randrange_event(2))%MathHelper()%3);
        }
    }
    event_1944_43_end: ;
}
void Frames::event_func_10931()
{
    // event 1945_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_what_do_we_do_1 && group_main_engine_level_specific_methods_cutscenes_what_do_we_do_dialog_system_dialog_voices_voice_acting_1)) goto event_1945_43_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(5)) > (0))) goto event_1945_43_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(3)) == (1))) goto event_1945_43_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(9)) == (1))) goto event_1945_43_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskinsash_435_instances.has_selection()) goto event_1945_43_end;
        if (!media.is_channel_playing(20-1)) goto event_1945_43_end;
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(6)+1-get_min(get_floor(media.get_channel_position(-1 +20)*1.8/MathHelper()/media.get_channel_duration(-1 + 20)), 1));
        }
    }
    event_1945_43_end: ;
}
void Frames::event_func_10932()
{
    // event 1946_43
    bool or_result_1946_43 = false;
    bool or_temp_result_1946_43_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_what_do_we_do_1 && group_main_engine_level_specific_methods_cutscenes_what_do_we_do_dialog_system_dialog_voices_voice_acting_1)) goto or_event_1946_43_0_end;
        if (!(!media.is_channel_playing(20-1))) goto or_event_1946_43_0_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskinsash_435_instances.has_selection()) goto or_event_1946_43_0_end;
        if (!((((Active*)get_single(playerskinsash_435_instances, default_active_instance))->get_frame()%MathHelper()%3) > (0))) goto or_event_1946_43_0_end;
        or_result_1946_43 = true;
        or_temp_result_1946_43_0 = true;
    }
    or_event_1946_43_0_end: ;
    playerskinsash_435_instances.clear_saved_selection();
    if (or_temp_result_1946_43_0) {
        playerskinsash_435_instances.save_selection();
    }
    // event 1946_43
    bool or_temp_result_1946_43_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_what_do_we_do_1 && group_main_engine_level_specific_methods_cutscenes_what_do_we_do_dialog_system_dialog_voices_voice_acting_1)) goto or_event_1946_43_1_end;
        dialogbox_585_instances.clear_selection();
        for (ObjectIterator it(dialogbox_585_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) != (1))) { it.deselect(); continue; }
        }
        if (!dialogbox_585_instances.has_selection()) goto or_event_1946_43_1_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskinsash_435_instances.has_selection()) goto or_event_1946_43_1_end;
        if (!((((Active*)get_single(playerskinsash_435_instances, default_active_instance))->get_frame()%MathHelper()%3) > (0))) goto or_event_1946_43_1_end;
        or_result_1946_43 = true;
        or_temp_result_1946_43_1 = true;
        or_event_1946_43_1_end: ;
        dialogbox_585_instances.clear_saved_selection();
        if (or_temp_result_1946_43_1) {
            dialogbox_585_instances.save_selection();
            playerskinsash_435_instances.save_selection();
        }
        if (!or_result_1946_43) goto or_final_or_event_1946_43_1_end;
        playerskinsash_435_instances.empty_selection();
        dialogbox_585_instances.empty_selection();
        if (or_temp_result_1946_43_1) {
            dialogbox_585_instances.restore_selection();
        }
        if (or_temp_result_1946_43_0 || or_temp_result_1946_43_1) {
            playerskinsash_435_instances.restore_selection();
        }
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((Active*)*it)->get_frame()-1);
        }
    }
    or_final_or_event_1946_43_1_end: ;
}
void Frames::event_func_10933()
{
    // event 1947_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_what_do_we_do_1 && group_main_engine_level_specific_methods_cutscenes_what_do_we_do_dialog_system_dialog_voices_voice_acting_1)) goto event_1947_43_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(5)) > (0))) goto event_1947_43_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(3)) == (2))) goto event_1947_43_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(9)) == (0))) goto event_1947_43_end;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskincarol_462_instances.has_selection()) goto event_1947_43_end;
        if (!media.is_channel_playing(20-1)) goto event_1947_43_end;
        if (!((global_values->get_int(3)%MathHelper()%6) == (0))) goto event_1947_43_end;
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(6)+(((Active*)*it)->get_frame()+1+randrange_event(2))%MathHelper()%3);
        }
    }
    event_1947_43_end: ;
}
void Frames::event_func_10934()
{
    // event 1948_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_what_do_we_do_1 && group_main_engine_level_specific_methods_cutscenes_what_do_we_do_dialog_system_dialog_voices_voice_acting_1)) goto event_1948_43_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(5)) > (0))) goto event_1948_43_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(3)) == (2))) goto event_1948_43_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(9)) == (1))) goto event_1948_43_end;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskincarol_462_instances.has_selection()) goto event_1948_43_end;
        if (!media.is_channel_playing(20-1)) goto event_1948_43_end;
        if (!((global_values->get_int(3)%MathHelper()%5) == (0))) goto event_1948_43_end;
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(6)+1-get_min(get_floor(media.get_channel_position(-1 +20)*1.8/MathHelper()/media.get_channel_duration(-1 + 20)), 1));
        }
    }
    event_1948_43_end: ;
}
void Frames::event_func_10935()
{
    // event 1949_43
    bool or_result_1949_43 = false;
    bool or_temp_result_1949_43_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_what_do_we_do_1 && group_main_engine_level_specific_methods_cutscenes_what_do_we_do_dialog_system_dialog_voices_voice_acting_1)) goto or_event_1949_43_0_end;
        if (!(!media.is_channel_playing(20-1))) goto or_event_1949_43_0_end;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskincarol_462_instances.has_selection()) goto or_event_1949_43_0_end;
        if (!((((Active*)get_single(playerskincarol_462_instances, default_active_instance))->get_frame()%MathHelper()%3) > (0))) goto or_event_1949_43_0_end;
        or_result_1949_43 = true;
        or_temp_result_1949_43_0 = true;
    }
    or_event_1949_43_0_end: ;
    playerskincarol_462_instances.clear_saved_selection();
    if (or_temp_result_1949_43_0) {
        playerskincarol_462_instances.save_selection();
    }
    // event 1949_43
    bool or_temp_result_1949_43_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_what_do_we_do_1 && group_main_engine_level_specific_methods_cutscenes_what_do_we_do_dialog_system_dialog_voices_voice_acting_1)) goto or_event_1949_43_1_end;
        dialogbox_585_instances.clear_selection();
        for (ObjectIterator it(dialogbox_585_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) != (2))) { it.deselect(); continue; }
        }
        if (!dialogbox_585_instances.has_selection()) goto or_event_1949_43_1_end;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskincarol_462_instances.has_selection()) goto or_event_1949_43_1_end;
        if (!((((Active*)get_single(playerskincarol_462_instances, default_active_instance))->get_frame()%MathHelper()%3) > (0))) goto or_event_1949_43_1_end;
        or_result_1949_43 = true;
        or_temp_result_1949_43_1 = true;
        or_event_1949_43_1_end: ;
        dialogbox_585_instances.clear_saved_selection();
        if (or_temp_result_1949_43_1) {
            dialogbox_585_instances.save_selection();
            playerskincarol_462_instances.save_selection();
        }
        if (!or_result_1949_43) goto or_final_or_event_1949_43_1_end;
        dialogbox_585_instances.empty_selection();
        playerskincarol_462_instances.empty_selection();
        if (or_temp_result_1949_43_1) {
            dialogbox_585_instances.restore_selection();
        }
        if (or_temp_result_1949_43_0 || or_temp_result_1949_43_1) {
            playerskincarol_462_instances.restore_selection();
        }
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((Active*)*it)->get_frame()-1);
        }
    }
    or_final_or_event_1949_43_1_end: ;
}
void Frames::event_func_10936()
{
    // event 1950_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_what_do_we_do_1 && group_main_engine_level_specific_methods_cutscenes_what_do_we_do_dialog_system_dialog_voices_voice_acting_1)) goto event_1950_43_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(5)) > (0))) goto event_1950_43_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(3)) == (3))) goto event_1950_43_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(9)) == (0))) goto event_1950_43_end;
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskinmilla_463_instances.has_selection()) goto event_1950_43_end;
        if (!media.is_channel_playing(20-1)) goto event_1950_43_end;
        if (!((global_values->get_int(3)%MathHelper()%6) == (0))) goto event_1950_43_end;
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(6)+(((Active*)*it)->get_frame()+1+randrange_event(2))%MathHelper()%3);
        }
    }
    event_1950_43_end: ;
}
void Frames::event_func_10937()
{
    // event 1951_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_what_do_we_do_1 && group_main_engine_level_specific_methods_cutscenes_what_do_we_do_dialog_system_dialog_voices_voice_acting_1)) goto event_1951_43_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(5)) > (0))) goto event_1951_43_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(3)) == (3))) goto event_1951_43_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(9)) == (1))) goto event_1951_43_end;
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskinmilla_463_instances.has_selection()) goto event_1951_43_end;
        if (!media.is_channel_playing(20-1)) goto event_1951_43_end;
        if (!((global_values->get_int(3)%MathHelper()%6) == (0))) goto event_1951_43_end;
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(6)+1-get_min(get_floor(media.get_channel_position(-1 +20)*1.8/MathHelper()/media.get_channel_duration(-1 + 20)), 1));
        }
    }
    event_1951_43_end: ;
}
void Frames::event_func_10938()
{
    // event 1952_43
    bool or_result_1952_43 = false;
    bool or_temp_result_1952_43_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_what_do_we_do_1 && group_main_engine_level_specific_methods_cutscenes_what_do_we_do_dialog_system_dialog_voices_voice_acting_1)) goto or_event_1952_43_0_end;
        if (!(!media.is_channel_playing(20-1))) goto or_event_1952_43_0_end;
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskinmilla_463_instances.has_selection()) goto or_event_1952_43_0_end;
        if (!((((Active*)get_single(playerskinmilla_463_instances, default_active_instance))->get_frame()%MathHelper()%3) > (0))) goto or_event_1952_43_0_end;
        or_result_1952_43 = true;
        or_temp_result_1952_43_0 = true;
    }
    or_event_1952_43_0_end: ;
    playerskinmilla_463_instances.clear_saved_selection();
    if (or_temp_result_1952_43_0) {
        playerskinmilla_463_instances.save_selection();
    }
    // event 1952_43
    bool or_temp_result_1952_43_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_what_do_we_do_1 && group_main_engine_level_specific_methods_cutscenes_what_do_we_do_dialog_system_dialog_voices_voice_acting_1)) goto or_event_1952_43_1_end;
        dialogbox_585_instances.clear_selection();
        for (ObjectIterator it(dialogbox_585_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) != (3))) { it.deselect(); continue; }
        }
        if (!dialogbox_585_instances.has_selection()) goto or_event_1952_43_1_end;
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskinmilla_463_instances.has_selection()) goto or_event_1952_43_1_end;
        if (!((((Active*)get_single(playerskinmilla_463_instances, default_active_instance))->get_frame()%MathHelper()%3) > (0))) goto or_event_1952_43_1_end;
        or_result_1952_43 = true;
        or_temp_result_1952_43_1 = true;
        or_event_1952_43_1_end: ;
        dialogbox_585_instances.clear_saved_selection();
        if (or_temp_result_1952_43_1) {
            dialogbox_585_instances.save_selection();
            playerskinmilla_463_instances.save_selection();
        }
        if (!or_result_1952_43) goto or_final_or_event_1952_43_1_end;
        dialogbox_585_instances.empty_selection();
        playerskinmilla_463_instances.empty_selection();
        if (or_temp_result_1952_43_1) {
            dialogbox_585_instances.restore_selection();
        }
        if (or_temp_result_1952_43_0 || or_temp_result_1952_43_1) {
            playerskinmilla_463_instances.restore_selection();
        }
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((Active*)*it)->get_frame()-1);
        }
    }
    or_final_or_event_1952_43_1_end: ;
}
void Frames::event_func_10939()
{
    // event 1953_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_what_do_we_do_1 && group_main_engine_level_specific_methods_cutscenes_what_do_we_do_dialog_system_dialog_voices_voice_acting_1)) goto event_1953_43_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(5)) > (0))) goto event_1953_43_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(3)) == (4))) goto event_1953_43_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(9)) == (0))) goto event_1953_43_end;
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskinspade_436_instances.has_selection()) goto event_1953_43_end;
        if (!media.is_channel_playing(20-1)) goto event_1953_43_end;
        if (!((global_values->get_int(3)%MathHelper()%6) == (0))) goto event_1953_43_end;
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(6)+(((Active*)*it)->get_frame()+1+randrange_event(2))%MathHelper()%3);
        }
    }
    event_1953_43_end: ;
}
void Frames::event_func_10940()
{
    // event 1954_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_what_do_we_do_1 && group_main_engine_level_specific_methods_cutscenes_what_do_we_do_dialog_system_dialog_voices_voice_acting_1)) goto event_1954_43_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(5)) > (0))) goto event_1954_43_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(3)) == (4))) goto event_1954_43_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(9)) == (1))) goto event_1954_43_end;
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskinspade_436_instances.has_selection()) goto event_1954_43_end;
        if (!media.is_channel_playing(20-1)) goto event_1954_43_end;
        if (!((global_values->get_int(3)%MathHelper()%6) == (0))) goto event_1954_43_end;
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(6)+1-get_min(get_floor(media.get_channel_position(-1 +20)*1.8/MathHelper()/media.get_channel_duration(-1 + 20)), 1));
        }
    }
    event_1954_43_end: ;
}
void Frames::event_func_10941()
{
    // event 1955_43
    bool or_result_1955_43 = false;
    bool or_temp_result_1955_43_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_what_do_we_do_1 && group_main_engine_level_specific_methods_cutscenes_what_do_we_do_dialog_system_dialog_voices_voice_acting_1)) goto or_event_1955_43_0_end;
        if (!(!media.is_channel_playing(20-1))) goto or_event_1955_43_0_end;
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskinspade_436_instances.has_selection()) goto or_event_1955_43_0_end;
        if (!((((Active*)get_single(playerskinspade_436_instances, default_active_instance))->get_frame()%MathHelper()%3) > (0))) goto or_event_1955_43_0_end;
        or_result_1955_43 = true;
        or_temp_result_1955_43_0 = true;
    }
    or_event_1955_43_0_end: ;
    playerskinspade_436_instances.clear_saved_selection();
    if (or_temp_result_1955_43_0) {
        playerskinspade_436_instances.save_selection();
    }
    // event 1955_43
    bool or_temp_result_1955_43_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_what_do_we_do_1 && group_main_engine_level_specific_methods_cutscenes_what_do_we_do_dialog_system_dialog_voices_voice_acting_1)) goto or_event_1955_43_1_end;
        dialogbox_585_instances.clear_selection();
        for (ObjectIterator it(dialogbox_585_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) != (4))) { it.deselect(); continue; }
        }
        if (!dialogbox_585_instances.has_selection()) goto or_event_1955_43_1_end;
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskinspade_436_instances.has_selection()) goto or_event_1955_43_1_end;
        if (!((((Active*)get_single(playerskinspade_436_instances, default_active_instance))->get_frame()%MathHelper()%3) > (0))) goto or_event_1955_43_1_end;
        or_result_1955_43 = true;
        or_temp_result_1955_43_1 = true;
        or_event_1955_43_1_end: ;
        dialogbox_585_instances.clear_saved_selection();
        if (or_temp_result_1955_43_1) {
            dialogbox_585_instances.save_selection();
            playerskinspade_436_instances.save_selection();
        }
        if (!or_result_1955_43) goto or_final_or_event_1955_43_1_end;
        dialogbox_585_instances.empty_selection();
        playerskinspade_436_instances.empty_selection();
        if (or_temp_result_1955_43_1) {
            dialogbox_585_instances.restore_selection();
        }
        if (or_temp_result_1955_43_0 || or_temp_result_1955_43_1) {
            playerskinspade_436_instances.restore_selection();
        }
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((Active*)*it)->get_frame()-1);
        }
    }
    or_final_or_event_1955_43_1_end: ;
}
void Frames::event_func_10942()
{
    // event 1956_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_what_do_we_do_1 && group_main_engine_level_specific_methods_cutscenes_what_do_we_do_dialog_system_dialog_voices_voice_acting_1)) goto event_1956_43_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(5)) > (0))) goto event_1956_43_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(3)) == (5))) goto event_1956_43_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(9)) == (0))) goto event_1956_43_end;
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskintorque_467_instances.has_selection()) goto event_1956_43_end;
        if (!media.is_channel_playing(20-1)) goto event_1956_43_end;
        if (!((global_values->get_int(3)%MathHelper()%6) == (0))) goto event_1956_43_end;
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(6)+(((Active*)*it)->get_frame()+1+randrange_event(2))%MathHelper()%3);
        }
    }
    event_1956_43_end: ;
}
void Frames::event_func_10943()
{
    // event 1957_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_what_do_we_do_1 && group_main_engine_level_specific_methods_cutscenes_what_do_we_do_dialog_system_dialog_voices_voice_acting_1)) goto event_1957_43_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(5)) > (0))) goto event_1957_43_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(3)) == (5))) goto event_1957_43_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(9)) == (1))) goto event_1957_43_end;
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskintorque_467_instances.has_selection()) goto event_1957_43_end;
        if (!media.is_channel_playing(20-1)) goto event_1957_43_end;
        if (!((global_values->get_int(3)%MathHelper()%6) == (0))) goto event_1957_43_end;
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(6)+1-get_min(get_floor(media.get_channel_position(-1 +20)*1.8/MathHelper()/media.get_channel_duration(-1 + 20)), 1));
        }
    }
    event_1957_43_end: ;
}
void Frames::event_func_10944()
{
    // event 1958_43
    bool or_result_1958_43 = false;
    bool or_temp_result_1958_43_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_what_do_we_do_1 && group_main_engine_level_specific_methods_cutscenes_what_do_we_do_dialog_system_dialog_voices_voice_acting_1)) goto or_event_1958_43_0_end;
        if (!(!media.is_channel_playing(20-1))) goto or_event_1958_43_0_end;
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskintorque_467_instances.has_selection()) goto or_event_1958_43_0_end;
        if (!((((Active*)get_single(playerskintorque_467_instances, default_active_instance))->get_frame()%MathHelper()%3) > (0))) goto or_event_1958_43_0_end;
        or_result_1958_43 = true;
        or_temp_result_1958_43_0 = true;
    }
    or_event_1958_43_0_end: ;
    playerskintorque_467_instances.clear_saved_selection();
    if (or_temp_result_1958_43_0) {
        playerskintorque_467_instances.save_selection();
    }
    // event 1958_43
    bool or_temp_result_1958_43_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_what_do_we_do_1 && group_main_engine_level_specific_methods_cutscenes_what_do_we_do_dialog_system_dialog_voices_voice_acting_1)) goto or_event_1958_43_1_end;
        dialogbox_585_instances.clear_selection();
        for (ObjectIterator it(dialogbox_585_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) != (5))) { it.deselect(); continue; }
        }
        if (!dialogbox_585_instances.has_selection()) goto or_event_1958_43_1_end;
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskintorque_467_instances.has_selection()) goto or_event_1958_43_1_end;
        if (!((((Active*)get_single(playerskintorque_467_instances, default_active_instance))->get_frame()%MathHelper()%3) > (0))) goto or_event_1958_43_1_end;
        or_result_1958_43 = true;
        or_temp_result_1958_43_1 = true;
        or_event_1958_43_1_end: ;
        dialogbox_585_instances.clear_saved_selection();
        if (or_temp_result_1958_43_1) {
            dialogbox_585_instances.save_selection();
            playerskintorque_467_instances.save_selection();
        }
        if (!or_result_1958_43) goto or_final_or_event_1958_43_1_end;
        playerskintorque_467_instances.empty_selection();
        dialogbox_585_instances.empty_selection();
        if (or_temp_result_1958_43_1) {
            dialogbox_585_instances.restore_selection();
        }
        if (or_temp_result_1958_43_0 || or_temp_result_1958_43_1) {
            playerskintorque_467_instances.restore_selection();
        }
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((Active*)*it)->get_frame()-1);
        }
    }
    or_final_or_event_1958_43_1_end: ;
}
void Frames::event_func_10945()
{
    // event 1959_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_what_do_we_do_1 && group_main_engine_level_specific_methods_cutscenes_what_do_we_do_dialog_system_dialog_voices_voice_acting_1)) goto event_1959_43_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(5)) > (0))) goto event_1959_43_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(3)) == (6))) goto event_1959_43_end;
        if (!((((Active*)get_instance(npcserpentine_965_instances, default_active_instance))->get_direction()%MathHelper()%16) == (0))) goto event_1959_43_end;
        if (!media.is_channel_playing(20-1)) goto event_1959_43_end;
        if (!((global_values->get_int(3)%MathHelper()%6) == (0))) goto event_1959_43_end;
        npcserpentine_965_instances.clear_selection();
        for (ObjectIterator it(npcserpentine_965_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(6)+(((Active*)*it)->get_frame()+1+randrange_event(2))%MathHelper()%3);
        }
    }
    event_1959_43_end: ;
}
void Frames::event_func_10946()
{
    // event 1960_43
    bool or_result_1960_43 = false;
    bool or_temp_result_1960_43_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_what_do_we_do_1 && group_main_engine_level_specific_methods_cutscenes_what_do_we_do_dialog_system_dialog_voices_voice_acting_1)) goto or_event_1960_43_0_end;
        if (!(!media.is_channel_playing(20-1))) goto or_event_1960_43_0_end;
        npcserpentine_965_instances.clear_selection();
        for (ObjectIterator it(npcserpentine_965_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(5))) { it.deselect(); continue; }
        }
        if (!npcserpentine_965_instances.has_selection()) goto or_event_1960_43_0_end;
        if (!((((Active*)get_single(npcserpentine_965_instances, default_active_instance))->get_direction()%MathHelper()%16) == (0))) goto or_event_1960_43_0_end;
        if (!((((Active*)get_single(npcserpentine_965_instances, default_active_instance))->get_frame()%MathHelper()%3) > (0))) goto or_event_1960_43_0_end;
        or_result_1960_43 = true;
        or_temp_result_1960_43_0 = true;
    }
    or_event_1960_43_0_end: ;
    npcserpentine_965_instances.clear_saved_selection();
    if (or_temp_result_1960_43_0) {
        npcserpentine_965_instances.save_selection();
    }
    // event 1960_43
    bool or_temp_result_1960_43_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_what_do_we_do_1 && group_main_engine_level_specific_methods_cutscenes_what_do_we_do_dialog_system_dialog_voices_voice_acting_1)) goto or_event_1960_43_1_end;
        dialogbox_585_instances.clear_selection();
        for (ObjectIterator it(dialogbox_585_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) != (6))) { it.deselect(); continue; }
        }
        if (!dialogbox_585_instances.has_selection()) goto or_event_1960_43_1_end;
        npcserpentine_965_instances.clear_selection();
        for (ObjectIterator it(npcserpentine_965_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(5))) { it.deselect(); continue; }
        }
        if (!npcserpentine_965_instances.has_selection()) goto or_event_1960_43_1_end;
        if (!((((Active*)get_single(npcserpentine_965_instances, default_active_instance))->get_direction()%MathHelper()%16) == (0))) goto or_event_1960_43_1_end;
        if (!((((Active*)get_single(npcserpentine_965_instances, default_active_instance))->get_frame()%MathHelper()%3) > (0))) goto or_event_1960_43_1_end;
        or_result_1960_43 = true;
        or_temp_result_1960_43_1 = true;
        or_event_1960_43_1_end: ;
        dialogbox_585_instances.clear_saved_selection();
        if (or_temp_result_1960_43_1) {
            dialogbox_585_instances.save_selection();
            npcserpentine_965_instances.save_selection();
        }
        if (!or_result_1960_43) goto or_final_or_event_1960_43_1_end;
        npcserpentine_965_instances.empty_selection();
        dialogbox_585_instances.empty_selection();
        if (or_temp_result_1960_43_1) {
            dialogbox_585_instances.restore_selection();
        }
        if (or_temp_result_1960_43_0 || or_temp_result_1960_43_1) {
            npcserpentine_965_instances.restore_selection();
        }
        for (ObjectIterator it(npcserpentine_965_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((Active*)*it)->get_frame()-1);
        }
    }
    or_final_or_event_1960_43_1_end: ;
}
void Frames::event_func_10947()
{
    // event 1961_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_what_do_we_do_1 && group_main_engine_level_specific_methods_cutscenes_what_do_we_do_dialog_system_dialog_voices_voice_acting_1)) goto event_1961_43_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(5)) > (0))) goto event_1961_43_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(3)) == (8))) goto event_1961_43_end;
        npcneera_2480_instances.clear_selection();
        for (ObjectIterator it(npcneera_2480_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(5))) { it.deselect(); continue; }
        }
        if (!npcneera_2480_instances.has_selection()) goto event_1961_43_end;
        if (!media.is_channel_playing(20-1)) goto event_1961_43_end;
        if (!((global_values->get_int(3)%MathHelper()%6) == (0))) goto event_1961_43_end;
        for (ObjectIterator it(npcneera_2480_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(6)+(((Active*)*it)->get_frame()+1+randrange_event(2))%MathHelper()%3);
        }
    }
    event_1961_43_end: ;
}
void Frames::event_func_10948()
{
    // event 1962_43
    bool or_result_1962_43 = false;
    bool or_temp_result_1962_43_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_what_do_we_do_1 && group_main_engine_level_specific_methods_cutscenes_what_do_we_do_dialog_system_dialog_voices_voice_acting_1)) goto or_event_1962_43_0_end;
        if (!(!media.is_channel_playing(20-1))) goto or_event_1962_43_0_end;
        npcneera_2480_instances.clear_selection();
        for (ObjectIterator it(npcneera_2480_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(5))) { it.deselect(); continue; }
        }
        if (!npcneera_2480_instances.has_selection()) goto or_event_1962_43_0_end;
        if (!((((Active*)get_single(npcneera_2480_instances, default_active_instance))->get_frame()%MathHelper()%3) > (0))) goto or_event_1962_43_0_end;
        or_result_1962_43 = true;
        or_temp_result_1962_43_0 = true;
    }
    or_event_1962_43_0_end: ;
    npcneera_2480_instances.clear_saved_selection();
    if (or_temp_result_1962_43_0) {
        npcneera_2480_instances.save_selection();
    }
    // event 1962_43
    bool or_temp_result_1962_43_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_what_do_we_do_1 && group_main_engine_level_specific_methods_cutscenes_what_do_we_do_dialog_system_dialog_voices_voice_acting_1)) goto or_event_1962_43_1_end;
        dialogbox_585_instances.clear_selection();
        for (ObjectIterator it(dialogbox_585_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) != (8))) { it.deselect(); continue; }
        }
        if (!dialogbox_585_instances.has_selection()) goto or_event_1962_43_1_end;
        npcneera_2480_instances.clear_selection();
        for (ObjectIterator it(npcneera_2480_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(5))) { it.deselect(); continue; }
        }
        if (!npcneera_2480_instances.has_selection()) goto or_event_1962_43_1_end;
        if (!((((Active*)get_single(npcneera_2480_instances, default_active_instance))->get_frame()%MathHelper()%3) > (0))) goto or_event_1962_43_1_end;
        or_result_1962_43 = true;
        or_temp_result_1962_43_1 = true;
        or_event_1962_43_1_end: ;
        dialogbox_585_instances.clear_saved_selection();
        if (or_temp_result_1962_43_1) {
            dialogbox_585_instances.save_selection();
            npcneera_2480_instances.save_selection();
        }
        if (!or_result_1962_43) goto or_final_or_event_1962_43_1_end;
        dialogbox_585_instances.empty_selection();
        npcneera_2480_instances.empty_selection();
        if (or_temp_result_1962_43_1) {
            dialogbox_585_instances.restore_selection();
        }
        if (or_temp_result_1962_43_0 || or_temp_result_1962_43_1) {
            npcneera_2480_instances.restore_selection();
        }
        for (ObjectIterator it(npcneera_2480_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((Active*)*it)->get_frame()-1);
        }
    }
    or_final_or_event_1962_43_1_end: ;
}
void Frames::event_func_10949()
{
    // event 1963_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_what_do_we_do_1)) goto event_1963_43_end;
        if (!((global_values->get(27)) == (1))) goto event_1963_43_end;
        if (not_always_1963_43 > loop_count) {
            not_always_1963_43 = loop_count + 2;
            goto event_1963_43_end;
        }
        not_always_1963_43 = loop_count + 2;
            group_main_engine_level_specific_methods_cutscenes_what_do_we_do_dialog_system_dialog_voices_voice_acting_1 = false;
    
        if (!group_main_engine_level_specific_methods_cutscenes_what_do_we_do_dialog_system_dialog_voices_blips_1) {
            group_main_engine_level_specific_methods_cutscenes_what_do_we_do_dialog_system_dialog_voices_blips_1 = true;
        }
    }
    event_1963_43_end: ;
}
void Frames::event_func_10950()
{
    // event 1964_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_what_do_we_do_1 && group_main_engine_level_specific_methods_cutscenes_what_do_we_do_dialog_system_dialog_voices_blips_1)) goto event_1964_43_end;
        if (!((global_values->get_int(3)%MathHelper()%2) == (0))) goto event_1964_43_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(5)) == (2))) goto event_1964_43_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(2)) < (((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(1)))) goto event_1964_43_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(3)) == (1))) goto event_1964_43_end;
        media.play_id(SOUND_TALK_F_300, -1, 1);
    }
    event_1964_43_end: ;
}
void Frames::event_func_10951()
{
    // event 1965_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_what_do_we_do_1 && group_main_engine_level_specific_methods_cutscenes_what_do_we_do_dialog_system_dialog_voices_blips_1)) goto event_1965_43_end;
        if (!((global_values->get_int(3)%MathHelper()%2) == (0))) goto event_1965_43_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(5)) == (2))) goto event_1965_43_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(2)) < (((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(1)))) goto event_1965_43_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(3)) == (2))) goto event_1965_43_end;
        media.play_id(SOUND_TALK_F_300, -1, 1);
    }
    event_1965_43_end: ;
}
void Frames::event_func_10952()
{
    // event 1966_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_what_do_we_do_1 && group_main_engine_level_specific_methods_cutscenes_what_do_we_do_dialog_system_dialog_voices_blips_1)) goto event_1966_43_end;
        if (!((global_values->get_int(3)%MathHelper()%2) == (0))) goto event_1966_43_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(5)) == (2))) goto event_1966_43_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(2)) < (((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(1)))) goto event_1966_43_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(3)) == (3))) goto event_1966_43_end;
        media.play_id(SOUND_TALK_C_287, -1, 1);
    }
    event_1966_43_end: ;
}
void Frames::event_func_10953()
{
    // event 1967_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_what_do_we_do_1 && group_main_engine_level_specific_methods_cutscenes_what_do_we_do_dialog_system_dialog_voices_blips_1)) goto event_1967_43_end;
        if (!((global_values->get_int(3)%MathHelper()%2) == (0))) goto event_1967_43_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(5)) == (2))) goto event_1967_43_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(2)) < (((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(1)))) goto event_1967_43_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(3)) == (5))) goto event_1967_43_end;
        media.play_id(SOUND_TALK_M_301, -1, 1);
    }
    event_1967_43_end: ;
}
void Frames::event_func_10954()
{
    // event 1968_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_what_do_we_do_1 && group_main_engine_level_specific_methods_cutscenes_what_do_we_do_dialog_system_dialog_voices_blips_1)) goto event_1968_43_end;
        if (!((global_values->get_int(3)%MathHelper()%2) == (0))) goto event_1968_43_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(5)) == (2))) goto event_1968_43_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(2)) < (((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(1)))) goto event_1968_43_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(3)) == (6))) goto event_1968_43_end;
        media.play_id(SOUND_TALK_M_301, -1, 1);
    }
    event_1968_43_end: ;
}
void Frames::event_func_10955()
{
    // event 1969_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_what_do_we_do_1 && group_main_engine_level_specific_methods_cutscenes_what_do_we_do_dialog_system_dialog_voices_blips_1)) goto event_1969_43_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(5)) > (0))) goto event_1969_43_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(3)) == (1))) goto event_1969_43_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskinsash_435_instances.has_selection()) goto event_1969_43_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(2)) < (((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(1)))) goto event_1969_43_end;
        if (!((global_values->get_int(3)%MathHelper()%5) == (0))) goto event_1969_43_end;
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(6)+(((Active*)*it)->get_frame()+1+randrange_event(2))%MathHelper()%3);
        }
    }
    event_1969_43_end: ;
}
void Frames::event_func_10956()
{
    // event 1970_43
    bool or_result_1970_43 = false;
    bool or_temp_result_1970_43_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_what_do_we_do_1 && group_main_engine_level_specific_methods_cutscenes_what_do_we_do_dialog_system_dialog_voices_blips_1)) goto or_event_1970_43_0_end;
        dialogbox_585_instances.clear_selection();
        for (ObjectIterator it(dialogbox_585_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) >= (((Active*)get_single(dialogbox_585_instances, default_active_instance))->alterables->values.get(1)))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(5)) > (0))) { it.deselect(); continue; }
        }
        if (!dialogbox_585_instances.has_selection()) goto or_event_1970_43_0_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskinsash_435_instances.has_selection()) goto or_event_1970_43_0_end;
        if (!((((Active*)get_single(playerskinsash_435_instances, default_active_instance))->get_frame()%MathHelper()%3) > (0))) goto or_event_1970_43_0_end;
        or_result_1970_43 = true;
        or_temp_result_1970_43_0 = true;
    }
    or_event_1970_43_0_end: ;
    dialogbox_585_instances.clear_saved_selection();
    playerskinsash_435_instances.clear_saved_selection();
    if (or_temp_result_1970_43_0) {
        dialogbox_585_instances.save_selection();
        playerskinsash_435_instances.save_selection();
    }
    // event 1970_43
    bool or_temp_result_1970_43_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_what_do_we_do_1 && group_main_engine_level_specific_methods_cutscenes_what_do_we_do_dialog_system_dialog_voices_blips_1)) goto or_event_1970_43_1_end;
        dialogbox_585_instances.clear_selection();
        for (ObjectIterator it(dialogbox_585_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) > (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) != (1))) { it.deselect(); continue; }
        }
        if (!dialogbox_585_instances.has_selection()) goto or_event_1970_43_1_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskinsash_435_instances.has_selection()) goto or_event_1970_43_1_end;
        if (!((((Active*)get_single(playerskinsash_435_instances, default_active_instance))->get_frame()%MathHelper()%3) > (0))) goto or_event_1970_43_1_end;
        or_result_1970_43 = true;
        or_temp_result_1970_43_1 = true;
        or_event_1970_43_1_end: ;
        if (or_temp_result_1970_43_1) {
            dialogbox_585_instances.save_selection();
            playerskinsash_435_instances.save_selection();
        }
        if (!or_result_1970_43) goto or_final_or_event_1970_43_1_end;
        playerskinsash_435_instances.empty_selection();
        dialogbox_585_instances.empty_selection();
        if (or_temp_result_1970_43_0 || or_temp_result_1970_43_1) {
            dialogbox_585_instances.restore_selection();
        }
        if (or_temp_result_1970_43_0 || or_temp_result_1970_43_1) {
            playerskinsash_435_instances.restore_selection();
        }
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((Active*)*it)->get_frame()-1);
        }
    }
    or_final_or_event_1970_43_1_end: ;
}
void Frames::event_func_10957()
{
    // event 1971_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_what_do_we_do_1 && group_main_engine_level_specific_methods_cutscenes_what_do_we_do_dialog_system_dialog_voices_blips_1)) goto event_1971_43_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(5)) > (0))) goto event_1971_43_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(3)) == (2))) goto event_1971_43_end;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskincarol_462_instances.has_selection()) goto event_1971_43_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(2)) < (((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(1)))) goto event_1971_43_end;
        if (!((global_values->get_int(3)%MathHelper()%5) == (0))) goto event_1971_43_end;
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(6)+(((Active*)*it)->get_frame()+1+randrange_event(2))%MathHelper()%3);
        }
    }
    event_1971_43_end: ;
}
void Frames::event_func_10958()
{
    // event 1972_43
    bool or_result_1972_43 = false;
    bool or_temp_result_1972_43_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_what_do_we_do_1 && group_main_engine_level_specific_methods_cutscenes_what_do_we_do_dialog_system_dialog_voices_blips_1)) goto or_event_1972_43_0_end;
        dialogbox_585_instances.clear_selection();
        for (ObjectIterator it(dialogbox_585_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) >= (((Active*)get_single(dialogbox_585_instances, default_active_instance))->alterables->values.get(1)))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(5)) > (0))) { it.deselect(); continue; }
        }
        if (!dialogbox_585_instances.has_selection()) goto or_event_1972_43_0_end;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskincarol_462_instances.has_selection()) goto or_event_1972_43_0_end;
        if (!((((Active*)get_single(playerskincarol_462_instances, default_active_instance))->get_frame()%MathHelper()%3) > (0))) goto or_event_1972_43_0_end;
        or_result_1972_43 = true;
        or_temp_result_1972_43_0 = true;
    }
    or_event_1972_43_0_end: ;
    dialogbox_585_instances.clear_saved_selection();
    playerskincarol_462_instances.clear_saved_selection();
    if (or_temp_result_1972_43_0) {
        dialogbox_585_instances.save_selection();
        playerskincarol_462_instances.save_selection();
    }
    // event 1972_43
    bool or_temp_result_1972_43_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_what_do_we_do_1 && group_main_engine_level_specific_methods_cutscenes_what_do_we_do_dialog_system_dialog_voices_blips_1)) goto or_event_1972_43_1_end;
        dialogbox_585_instances.clear_selection();
        for (ObjectIterator it(dialogbox_585_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) > (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) != (2))) { it.deselect(); continue; }
        }
        if (!dialogbox_585_instances.has_selection()) goto or_event_1972_43_1_end;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskincarol_462_instances.has_selection()) goto or_event_1972_43_1_end;
        if (!((((Active*)get_single(playerskincarol_462_instances, default_active_instance))->get_frame()%MathHelper()%3) > (0))) goto or_event_1972_43_1_end;
        or_result_1972_43 = true;
        or_temp_result_1972_43_1 = true;
        or_event_1972_43_1_end: ;
        if (or_temp_result_1972_43_1) {
            dialogbox_585_instances.save_selection();
            playerskincarol_462_instances.save_selection();
        }
        if (!or_result_1972_43) goto or_final_or_event_1972_43_1_end;
        dialogbox_585_instances.empty_selection();
        playerskincarol_462_instances.empty_selection();
        if (or_temp_result_1972_43_0 || or_temp_result_1972_43_1) {
            dialogbox_585_instances.restore_selection();
        }
        if (or_temp_result_1972_43_0 || or_temp_result_1972_43_1) {
            playerskincarol_462_instances.restore_selection();
        }
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((Active*)*it)->get_frame()-1);
        }
    }
    or_final_or_event_1972_43_1_end: ;
}
void Frames::event_func_10959()
{
    // event 1973_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_what_do_we_do_1 && group_main_engine_level_specific_methods_cutscenes_what_do_we_do_dialog_system_dialog_voices_blips_1)) goto event_1973_43_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(5)) > (0))) goto event_1973_43_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(3)) == (3))) goto event_1973_43_end;
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskinmilla_463_instances.has_selection()) goto event_1973_43_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(2)) < (((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(1)))) goto event_1973_43_end;
        if (!((global_values->get_int(3)%MathHelper()%4) == (0))) goto event_1973_43_end;
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(6)+(((Active*)*it)->get_frame()+1+randrange_event(2))%MathHelper()%3);
        }
    }
    event_1973_43_end: ;
}
void Frames::event_func_10960()
{
    // event 1974_43
    bool or_result_1974_43 = false;
    bool or_temp_result_1974_43_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_what_do_we_do_1 && group_main_engine_level_specific_methods_cutscenes_what_do_we_do_dialog_system_dialog_voices_blips_1)) goto or_event_1974_43_0_end;
        dialogbox_585_instances.clear_selection();
        for (ObjectIterator it(dialogbox_585_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) >= (((Active*)get_single(dialogbox_585_instances, default_active_instance))->alterables->values.get(1)))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(5)) > (0))) { it.deselect(); continue; }
        }
        if (!dialogbox_585_instances.has_selection()) goto or_event_1974_43_0_end;
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskinmilla_463_instances.has_selection()) goto or_event_1974_43_0_end;
        if (!((((Active*)get_single(playerskinmilla_463_instances, default_active_instance))->get_frame()%MathHelper()%3) > (0))) goto or_event_1974_43_0_end;
        or_result_1974_43 = true;
        or_temp_result_1974_43_0 = true;
    }
    or_event_1974_43_0_end: ;
    dialogbox_585_instances.clear_saved_selection();
    playerskinmilla_463_instances.clear_saved_selection();
    if (or_temp_result_1974_43_0) {
        dialogbox_585_instances.save_selection();
        playerskinmilla_463_instances.save_selection();
    }
    // event 1974_43
    bool or_temp_result_1974_43_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_what_do_we_do_1 && group_main_engine_level_specific_methods_cutscenes_what_do_we_do_dialog_system_dialog_voices_blips_1)) goto or_event_1974_43_1_end;
        dialogbox_585_instances.clear_selection();
        for (ObjectIterator it(dialogbox_585_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) > (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) != (3))) { it.deselect(); continue; }
        }
        if (!dialogbox_585_instances.has_selection()) goto or_event_1974_43_1_end;
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskinmilla_463_instances.has_selection()) goto or_event_1974_43_1_end;
        if (!((((Active*)get_single(playerskinmilla_463_instances, default_active_instance))->get_frame()%MathHelper()%3) > (0))) goto or_event_1974_43_1_end;
        or_result_1974_43 = true;
        or_temp_result_1974_43_1 = true;
        or_event_1974_43_1_end: ;
        if (or_temp_result_1974_43_1) {
            dialogbox_585_instances.save_selection();
            playerskinmilla_463_instances.save_selection();
        }
        if (!or_result_1974_43) goto or_final_or_event_1974_43_1_end;
        dialogbox_585_instances.empty_selection();
        playerskinmilla_463_instances.empty_selection();
        if (or_temp_result_1974_43_0 || or_temp_result_1974_43_1) {
            dialogbox_585_instances.restore_selection();
        }
        if (or_temp_result_1974_43_0 || or_temp_result_1974_43_1) {
            playerskinmilla_463_instances.restore_selection();
        }
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((Active*)*it)->get_frame()-1);
        }
    }
    or_final_or_event_1974_43_1_end: ;
}
void Frames::event_func_10961()
{
    // event 1975_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_what_do_we_do_1 && group_main_engine_level_specific_methods_cutscenes_what_do_we_do_dialog_system_dialog_voices_blips_1)) goto event_1975_43_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(5)) > (0))) goto event_1975_43_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(3)) == (4))) goto event_1975_43_end;
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskinspade_436_instances.has_selection()) goto event_1975_43_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(2)) < (((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(1)))) goto event_1975_43_end;
        if (!((global_values->get_int(3)%MathHelper()%4) == (0))) goto event_1975_43_end;
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(6)+(((Active*)*it)->get_frame()+1+randrange_event(2))%MathHelper()%3);
        }
    }
    event_1975_43_end: ;
}
void Frames::event_func_10962()
{
    // event 1976_43
    bool or_result_1976_43 = false;
    bool or_temp_result_1976_43_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_what_do_we_do_1 && group_main_engine_level_specific_methods_cutscenes_what_do_we_do_dialog_system_dialog_voices_blips_1)) goto or_event_1976_43_0_end;
        dialogbox_585_instances.clear_selection();
        for (ObjectIterator it(dialogbox_585_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) >= (((Active*)get_single(dialogbox_585_instances, default_active_instance))->alterables->values.get(1)))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(5)) > (0))) { it.deselect(); continue; }
        }
        if (!dialogbox_585_instances.has_selection()) goto or_event_1976_43_0_end;
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskinspade_436_instances.has_selection()) goto or_event_1976_43_0_end;
        if (!((((Active*)get_single(playerskinspade_436_instances, default_active_instance))->get_frame()%MathHelper()%3) > (0))) goto or_event_1976_43_0_end;
        or_result_1976_43 = true;
        or_temp_result_1976_43_0 = true;
    }
    or_event_1976_43_0_end: ;
    dialogbox_585_instances.clear_saved_selection();
    playerskinspade_436_instances.clear_saved_selection();
    if (or_temp_result_1976_43_0) {
        dialogbox_585_instances.save_selection();
        playerskinspade_436_instances.save_selection();
    }
    // event 1976_43
    bool or_temp_result_1976_43_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_what_do_we_do_1 && group_main_engine_level_specific_methods_cutscenes_what_do_we_do_dialog_system_dialog_voices_blips_1)) goto or_event_1976_43_1_end;
        dialogbox_585_instances.clear_selection();
        for (ObjectIterator it(dialogbox_585_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) > (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) != (4))) { it.deselect(); continue; }
        }
        if (!dialogbox_585_instances.has_selection()) goto or_event_1976_43_1_end;
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskinspade_436_instances.has_selection()) goto or_event_1976_43_1_end;
        if (!((((Active*)get_single(playerskinspade_436_instances, default_active_instance))->get_frame()%MathHelper()%3) > (0))) goto or_event_1976_43_1_end;
        or_result_1976_43 = true;
        or_temp_result_1976_43_1 = true;
        or_event_1976_43_1_end: ;
        if (or_temp_result_1976_43_1) {
            dialogbox_585_instances.save_selection();
            playerskinspade_436_instances.save_selection();
        }
        if (!or_result_1976_43) goto or_final_or_event_1976_43_1_end;
        dialogbox_585_instances.empty_selection();
        playerskinspade_436_instances.empty_selection();
        if (or_temp_result_1976_43_0 || or_temp_result_1976_43_1) {
            dialogbox_585_instances.restore_selection();
        }
        if (or_temp_result_1976_43_0 || or_temp_result_1976_43_1) {
            playerskinspade_436_instances.restore_selection();
        }
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((Active*)*it)->get_frame()-1);
        }
    }
    or_final_or_event_1976_43_1_end: ;
}
void Frames::event_func_10963()
{
    // event 1977_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_what_do_we_do_1 && group_main_engine_level_specific_methods_cutscenes_what_do_we_do_dialog_system_dialog_voices_blips_1)) goto event_1977_43_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(5)) > (0))) goto event_1977_43_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(3)) == (5))) goto event_1977_43_end;
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskintorque_467_instances.has_selection()) goto event_1977_43_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(2)) < (((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(1)))) goto event_1977_43_end;
        if (!((global_values->get_int(3)%MathHelper()%4) == (0))) goto event_1977_43_end;
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(6)+(((Active*)*it)->get_frame()+1+randrange_event(2))%MathHelper()%3);
        }
    }
    event_1977_43_end: ;
}
void Frames::event_func_10964()
{
    // event 1978_43
    bool or_result_1978_43 = false;
    bool or_temp_result_1978_43_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_what_do_we_do_1 && group_main_engine_level_specific_methods_cutscenes_what_do_we_do_dialog_system_dialog_voices_blips_1)) goto or_event_1978_43_0_end;
        dialogbox_585_instances.clear_selection();
        for (ObjectIterator it(dialogbox_585_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) >= (((Active*)get_single(dialogbox_585_instances, default_active_instance))->alterables->values.get(1)))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(5)) > (0))) { it.deselect(); continue; }
        }
        if (!dialogbox_585_instances.has_selection()) goto or_event_1978_43_0_end;
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskintorque_467_instances.has_selection()) goto or_event_1978_43_0_end;
        if (!((((Active*)get_single(playerskintorque_467_instances, default_active_instance))->get_frame()%MathHelper()%3) > (0))) goto or_event_1978_43_0_end;
        or_result_1978_43 = true;
        or_temp_result_1978_43_0 = true;
    }
    or_event_1978_43_0_end: ;
    dialogbox_585_instances.clear_saved_selection();
    playerskintorque_467_instances.clear_saved_selection();
    if (or_temp_result_1978_43_0) {
        dialogbox_585_instances.save_selection();
        playerskintorque_467_instances.save_selection();
    }
    // event 1978_43
    bool or_temp_result_1978_43_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_what_do_we_do_1 && group_main_engine_level_specific_methods_cutscenes_what_do_we_do_dialog_system_dialog_voices_blips_1)) goto or_event_1978_43_1_end;
        dialogbox_585_instances.clear_selection();
        for (ObjectIterator it(dialogbox_585_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) > (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) != (5))) { it.deselect(); continue; }
        }
        if (!dialogbox_585_instances.has_selection()) goto or_event_1978_43_1_end;
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskintorque_467_instances.has_selection()) goto or_event_1978_43_1_end;
        if (!((((Active*)get_single(playerskintorque_467_instances, default_active_instance))->get_frame()%MathHelper()%3) > (0))) goto or_event_1978_43_1_end;
        or_result_1978_43 = true;
        or_temp_result_1978_43_1 = true;
        or_event_1978_43_1_end: ;
        if (or_temp_result_1978_43_1) {
            dialogbox_585_instances.save_selection();
            playerskintorque_467_instances.save_selection();
        }
        if (!or_result_1978_43) goto or_final_or_event_1978_43_1_end;
        playerskintorque_467_instances.empty_selection();
        dialogbox_585_instances.empty_selection();
        if (or_temp_result_1978_43_0 || or_temp_result_1978_43_1) {
            dialogbox_585_instances.restore_selection();
        }
        if (or_temp_result_1978_43_0 || or_temp_result_1978_43_1) {
            playerskintorque_467_instances.restore_selection();
        }
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((Active*)*it)->get_frame()-1);
        }
    }
    or_final_or_event_1978_43_1_end: ;
}
void Frames::event_func_10965()
{
    // event 1979_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_what_do_we_do_1 && group_main_engine_level_specific_methods_cutscenes_what_do_we_do_dialog_system_dialog_voices_blips_1)) goto event_1979_43_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(5)) > (0))) goto event_1979_43_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(3)) == (6))) goto event_1979_43_end;
        npcserpentine_965_instances.clear_selection();
        for (ObjectIterator it(npcserpentine_965_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(5))) { it.deselect(); continue; }
        }
        if (!npcserpentine_965_instances.has_selection()) goto event_1979_43_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(2)) < (((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(1)))) goto event_1979_43_end;
        if (!((global_values->get_int(3)%MathHelper()%4) == (0))) goto event_1979_43_end;
        for (ObjectIterator it(npcserpentine_965_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(6)+(((Active*)*it)->get_frame()+1+randrange_event(2))%MathHelper()%3);
        }
    }
    event_1979_43_end: ;
}
void Frames::event_func_10966()
{
    // event 1980_43
    bool or_result_1980_43 = false;
    bool or_temp_result_1980_43_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_what_do_we_do_1 && group_main_engine_level_specific_methods_cutscenes_what_do_we_do_dialog_system_dialog_voices_blips_1)) goto or_event_1980_43_0_end;
        dialogbox_585_instances.clear_selection();
        for (ObjectIterator it(dialogbox_585_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) >= (((Active*)get_single(dialogbox_585_instances, default_active_instance))->alterables->values.get(1)))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(5)) > (0))) { it.deselect(); continue; }
        }
        if (!dialogbox_585_instances.has_selection()) goto or_event_1980_43_0_end;
        npcserpentine_965_instances.clear_selection();
        for (ObjectIterator it(npcserpentine_965_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(5))) { it.deselect(); continue; }
        }
        if (!npcserpentine_965_instances.has_selection()) goto or_event_1980_43_0_end;
        if (!((((Active*)get_single(npcserpentine_965_instances, default_active_instance))->get_frame()%MathHelper()%3) > (0))) goto or_event_1980_43_0_end;
        or_result_1980_43 = true;
        or_temp_result_1980_43_0 = true;
    }
    or_event_1980_43_0_end: ;
    dialogbox_585_instances.clear_saved_selection();
    npcserpentine_965_instances.clear_saved_selection();
    if (or_temp_result_1980_43_0) {
        dialogbox_585_instances.save_selection();
        npcserpentine_965_instances.save_selection();
    }
    // event 1980_43
    bool or_temp_result_1980_43_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_what_do_we_do_1 && group_main_engine_level_specific_methods_cutscenes_what_do_we_do_dialog_system_dialog_voices_blips_1)) goto or_event_1980_43_1_end;
        dialogbox_585_instances.clear_selection();
        for (ObjectIterator it(dialogbox_585_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) > (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) != (6))) { it.deselect(); continue; }
        }
        if (!dialogbox_585_instances.has_selection()) goto or_event_1980_43_1_end;
        npcserpentine_965_instances.clear_selection();
        for (ObjectIterator it(npcserpentine_965_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(5))) { it.deselect(); continue; }
        }
        if (!npcserpentine_965_instances.has_selection()) goto or_event_1980_43_1_end;
        if (!((((Active*)get_single(npcserpentine_965_instances, default_active_instance))->get_frame()%MathHelper()%3) > (0))) goto or_event_1980_43_1_end;
        or_result_1980_43 = true;
        or_temp_result_1980_43_1 = true;
        or_event_1980_43_1_end: ;
        if (or_temp_result_1980_43_1) {
            dialogbox_585_instances.save_selection();
            npcserpentine_965_instances.save_selection();
        }
        if (!or_result_1980_43) goto or_final_or_event_1980_43_1_end;
        npcserpentine_965_instances.empty_selection();
        dialogbox_585_instances.empty_selection();
        if (or_temp_result_1980_43_0 || or_temp_result_1980_43_1) {
            dialogbox_585_instances.restore_selection();
        }
        if (or_temp_result_1980_43_0 || or_temp_result_1980_43_1) {
            npcserpentine_965_instances.restore_selection();
        }
        for (ObjectIterator it(npcserpentine_965_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((Active*)*it)->get_frame()-1);
        }
    }
    or_final_or_event_1980_43_1_end: ;
}
void Frames::event_func_10967()
{
    // event 1981_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_what_do_we_do_1 && group_main_engine_level_specific_methods_cutscenes_what_do_we_do_dialog_system_dialog_voices_blips_1)) goto event_1981_43_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(5)) > (0))) goto event_1981_43_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(3)) == (8))) goto event_1981_43_end;
        npcneera_2480_instances.clear_selection();
        for (ObjectIterator it(npcneera_2480_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(5))) { it.deselect(); continue; }
        }
        if (!npcneera_2480_instances.has_selection()) goto event_1981_43_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(2)) < (((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(1)))) goto event_1981_43_end;
        if (!((global_values->get_int(3)%MathHelper()%4) == (0))) goto event_1981_43_end;
        for (ObjectIterator it(npcneera_2480_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(6)+(((Active*)*it)->get_frame()+1+randrange_event(2))%MathHelper()%3);
        }
    }
    event_1981_43_end: ;
}
void Frames::event_func_10968()
{
    // event 1982_43
    bool or_result_1982_43 = false;
    bool or_temp_result_1982_43_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_what_do_we_do_1 && group_main_engine_level_specific_methods_cutscenes_what_do_we_do_dialog_system_dialog_voices_blips_1)) goto or_event_1982_43_0_end;
        dialogbox_585_instances.clear_selection();
        for (ObjectIterator it(dialogbox_585_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) >= (((Active*)get_single(dialogbox_585_instances, default_active_instance))->alterables->values.get(1)))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(5)) > (0))) { it.deselect(); continue; }
        }
        if (!dialogbox_585_instances.has_selection()) goto or_event_1982_43_0_end;
        npcneera_2480_instances.clear_selection();
        for (ObjectIterator it(npcneera_2480_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(5))) { it.deselect(); continue; }
        }
        if (!npcneera_2480_instances.has_selection()) goto or_event_1982_43_0_end;
        if (!((((Active*)get_single(npcneera_2480_instances, default_active_instance))->get_frame()%MathHelper()%3) > (0))) goto or_event_1982_43_0_end;
        or_result_1982_43 = true;
        or_temp_result_1982_43_0 = true;
    }
    or_event_1982_43_0_end: ;
    dialogbox_585_instances.clear_saved_selection();
    npcneera_2480_instances.clear_saved_selection();
    if (or_temp_result_1982_43_0) {
        dialogbox_585_instances.save_selection();
        npcneera_2480_instances.save_selection();
    }
    // event 1982_43
    bool or_temp_result_1982_43_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_what_do_we_do_1 && group_main_engine_level_specific_methods_cutscenes_what_do_we_do_dialog_system_dialog_voices_blips_1)) goto or_event_1982_43_1_end;
        dialogbox_585_instances.clear_selection();
        for (ObjectIterator it(dialogbox_585_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) > (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) != (8))) { it.deselect(); continue; }
        }
        if (!dialogbox_585_instances.has_selection()) goto or_event_1982_43_1_end;
        npcneera_2480_instances.clear_selection();
        for (ObjectIterator it(npcneera_2480_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(5))) { it.deselect(); continue; }
        }
        if (!npcneera_2480_instances.has_selection()) goto or_event_1982_43_1_end;
        if (!((((Active*)get_single(npcneera_2480_instances, default_active_instance))->get_frame()%MathHelper()%3) > (0))) goto or_event_1982_43_1_end;
        or_result_1982_43 = true;
        or_temp_result_1982_43_1 = true;
        or_event_1982_43_1_end: ;
        if (or_temp_result_1982_43_1) {
            dialogbox_585_instances.save_selection();
            npcneera_2480_instances.save_selection();
        }
        if (!or_result_1982_43) goto or_final_or_event_1982_43_1_end;
        dialogbox_585_instances.empty_selection();
        npcneera_2480_instances.empty_selection();
        if (or_temp_result_1982_43_0 || or_temp_result_1982_43_1) {
            dialogbox_585_instances.restore_selection();
        }
        if (or_temp_result_1982_43_0 || or_temp_result_1982_43_1) {
            npcneera_2480_instances.restore_selection();
        }
        for (ObjectIterator it(npcneera_2480_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((Active*)*it)->get_frame()-1);
        }
    }
    or_final_or_event_1982_43_1_end: ;
}
void Frames::event_func_10969()
{
    // event 1984_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_what_do_we_do_1)) goto event_1984_43_end;
        ((Active*)get_instance(dialogbox_585_instances))->alterables->flags.disable(0);
    }
    event_1984_43_end: ;
}
void Frames::event_func_10970()
{
    // event 1985_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_checkpoint_1)) goto event_1985_43_end;
        if (!((global_values->get(4)) < (2))) goto event_1985_43_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(23)) > (9800))) goto event_1985_43_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(23)) < (9999))) goto event_1985_43_end;
        global_values->set(4, 2);
        global_values->set(5, 9826);
        global_values->set(6, 780);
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
    event_1985_43_end: ;
}
void Frames::event_func_10971()
{
    // event 1986_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_checkpoint_1)) goto event_1986_43_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(23)) > (6860))) goto event_1986_43_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(23)) < (9999))) goto event_1986_43_end;
        if (once_condition_1986_43) goto event_1986_43_end;
        once_condition_1986_43 = true;
        functionmusic_231_instances.clear_selection();
        for (ObjectIterator it(functionmusic_231_instances); !it.end(); ++it) {
            ((ArrayObject*)*it)->set_string(str_fadeout_music_12000_198);
            ((ArrayObject*)*it)->data.x_pos++;
        }
    }
    event_1986_43_end: ;
}
void Frames::event_func_10972()
{
    // event 2050_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_bossinitiate_lilac_1)) goto event_2050_43_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(23)) > (((Active*)get_instance(cameralimitbossleft_438_instances, default_active_instance))->get_x()))) goto event_2050_43_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(23)) < (((Active*)get_instance(cameralimitbossright_439_instances, default_active_instance))->get_x()))) goto event_2050_43_end;
        if (!((((Active*)get_instance(masterlevel_37_instances))->alterables->values.get(24)) == (0))) goto event_2050_43_end;
        if (not_always_2050_43 > loop_count) {
            not_always_2050_43 = loop_count + 2;
            goto event_2050_43_end;
        }
        not_always_2050_43 = loop_count + 2;
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(12, 1);
    }
    event_2050_43_end: ;
}
void Frames::event_func_10973()
{
    // event 2051_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_bossinitiate_lilac_1)) goto event_2051_43_end;
        cameratriggerboss_441_instances.clear_selection();
        for (ObjectIterator it(cameratriggerboss_441_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(0))) { it.deselect(); continue; }
        }
        if (!cameratriggerboss_441_instances.has_selection()) goto event_2051_43_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(23)) > (((Active*)get_single(cameratriggerboss_441_instances, default_active_instance))->get_x()))) goto event_2051_43_end;
        ((Active*)get_instance(masterlevel_37_instances))->alterables->values.set(24, 1);
        {
            loop_trigger_deactivate_boss_running = true;
            int times = int(1);
            loop_trigger_deactivate_boss_index = 0;
            while (loop_trigger_deactivate_boss_index < times) {
                loop_trigger_deactivate_boss_43();
                if (!loop_trigger_deactivate_boss_running) break;
                loop_trigger_deactivate_boss_index++;
            }
        }
        // {}
        // {(441, 2): 'cameratriggerboss_441_instances'}
        if (!group_main_engine_level_specific_methods_bosses_boss_serpentine_1) {
            group_main_engine_level_specific_methods_bosses_boss_serpentine_1 = true;
        }
        npcserpentine_965_instances.clear_selection();
        for (ObjectIterator it(npcserpentine_965_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(true);
        }
        enemyelite_2526_instances.clear_selection();
        for (ObjectIterator it(enemyelite_2526_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(5, ((Active*)get_instance(enemyelitemask_2527_instances, it.current_index, default_active_instance))->get_x());
            ((Active*)*it)->alterables->values.set(6, ((Active*)get_instance(enemyelitemask_2527_instances, it.current_index, default_active_instance))->get_y());
            ((Active*)*it)->alterables->flags.enable(16);
        }
        bossserphitbox_1882_instances.clear_selection();
        for (ObjectIterator it(bossserphitbox_1882_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(((Active*)get_single(npcserpentine_965_instances, it.current_index, default_active_instance))->get_y());
        }
    }
    event_2051_43_end: ;
}
void Frames::event_func_10974()
{
    // event 2052_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_bossinitiate_lilac_1)) goto event_2052_43_end;
        npcserpentine_965_instances.clear_selection();
        for (ObjectIterator it(npcserpentine_965_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(get_min(((Active*)*it)->get_x(), width-60));
        }
    }
    event_2052_43_end: ;
}
void Frames::event_func_10975()
{
    // event 2055_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_1)) goto event_2055_43_end;
        if (once_condition_2055_43) goto event_2055_43_end;
        once_condition_2055_43 = true;
        npcserpentine_965_instances.clear_selection();
        for (ObjectIterator it(npcserpentine_965_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, 0);
            ((Active*)*it)->alterables->values.set(5, -1);
        }
        {
            loop_boss_action_running = true;
            int times = int(1);
            loop_boss_action_index = 0;
            while (loop_boss_action_index < times) {
                loop_boss_action_43();
                if (!loop_boss_action_running) break;
                loop_boss_action_index++;
            }
        }
        // {}
        // {(965, 2): 'npcserpentine_965_instances'}
        if (!group_main_engine_level_specific_methods_bosses_boss_serpentine_jet_boost_1) {
            group_main_engine_level_specific_methods_bosses_boss_serpentine_jet_boost_1 = true;
        }
        media.play(str_data_voices_42+global_strings->get(11)+str_se_serp_gotyounow_ogg_199, 25-1);
    }
    event_2055_43_end: ;
}
void Frames::event_func_10976()
{
    // event 2057_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_blaster_1)) goto event_2057_43_end;
        npcserpentine_965_instances.clear_selection();
        for (ObjectIterator it(npcserpentine_965_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(((Active*)*it)->alterables->values.get(9));
        }
    }
    event_2057_43_end: ;
}
void Frames::event_func_10977()
{
    // event 2058_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_blaster_1)) goto event_2058_43_end;
        npcserpentine_965_instances.clear_selection();
        for (ObjectIterator it(npcserpentine_965_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) > (((Active*)get_instance(player_406_instances))->get_x()+20))) { it.deselect(); continue; }
        }
        if (!npcserpentine_965_instances.has_selection()) goto event_2058_43_end;
        for (ObjectIterator it(npcserpentine_965_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(5, -1);
        }
    }
    event_2058_43_end: ;
}
void Frames::event_func_10978()
{
    // event 2059_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_blaster_1)) goto event_2059_43_end;
        npcserpentine_965_instances.clear_selection();
        for (ObjectIterator it(npcserpentine_965_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) < (((Active*)get_instance(player_406_instances))->get_x()-20))) { it.deselect(); continue; }
        }
        if (!npcserpentine_965_instances.has_selection()) goto event_2059_43_end;
        for (ObjectIterator it(npcserpentine_965_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(5, 1);
        }
    }
    event_2059_43_end: ;
}
void Frames::event_func_10979()
{
    // event 2060_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_blaster_1)) goto event_2060_43_end;
        npcserpentine_965_instances.clear_selection();
        for (ObjectIterator it(npcserpentine_965_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) == (0))) { it.deselect(); continue; }
        }
        if (!npcserpentine_965_instances.has_selection()) goto event_2060_43_end;
        if (!(test_obstacle(((Active*)get_single(npcserpentine_965_instances, default_active_instance))->get_x()+24*((Active*)get_single(npcserpentine_965_instances, default_active_instance))->alterables->values.get(5), ((Active*)get_single(npcserpentine_965_instances, default_active_instance))->get_box_index(3)-8))) goto event_2060_43_end;
            group_main_engine_level_specific_methods_bosses_boss_serpentine_blaster_1 = false;
    
        if (!group_main_engine_level_specific_methods_bosses_boss_serpentine_jump_2_1) {
            group_main_engine_level_specific_methods_bosses_boss_serpentine_jump_2_1 = true;
        }
        for (ObjectIterator it(npcserpentine_965_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(6, 2);
        }
    }
    event_2060_43_end: ;
}
void Frames::event_func_10980()
{
    // event 2061_43
    bool or_result_2061_43 = false;
    bool or_temp_result_2061_43_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_blaster_1)) goto or_event_2061_43_0_end;
        npcserpentine_965_instances.clear_selection();
        for (ObjectIterator it(npcserpentine_965_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) < (((Active*)get_instance(player_406_instances, default_active_instance))->get_x()-300))) { it.deselect(); continue; }
        }
        if (!npcserpentine_965_instances.has_selection()) goto or_event_2061_43_0_end;
        or_result_2061_43 = true;
        or_temp_result_2061_43_0 = true;
    }
    or_event_2061_43_0_end: ;
    npcserpentine_965_instances.clear_saved_selection();
    if (or_temp_result_2061_43_0) {
        npcserpentine_965_instances.save_selection();
    }
    // event 2061_43
    bool or_temp_result_2061_43_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_blaster_1)) goto or_event_2061_43_1_end;
        npcserpentine_965_instances.clear_selection();
        for (ObjectIterator it(npcserpentine_965_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) > (((Active*)get_instance(player_406_instances, default_active_instance))->get_x()+300))) { it.deselect(); continue; }
        }
        if (!npcserpentine_965_instances.has_selection()) goto or_event_2061_43_1_end;
        or_result_2061_43 = true;
        or_temp_result_2061_43_1 = true;
        or_event_2061_43_1_end: ;
        if (or_temp_result_2061_43_1) {
            npcserpentine_965_instances.save_selection();
        }
        if (!or_result_2061_43) goto or_final_or_event_2061_43_1_end;
        npcserpentine_965_instances.empty_selection();
        if (or_temp_result_2061_43_0 || or_temp_result_2061_43_1) {
            npcserpentine_965_instances.restore_selection();
        }
            group_main_engine_level_specific_methods_bosses_boss_serpentine_blaster_1 = false;
    
        if (!group_main_engine_level_specific_methods_bosses_boss_serpentine_missile_1) {
            group_main_engine_level_specific_methods_bosses_boss_serpentine_missile_1 = true;
        }
        for (ObjectIterator it(npcserpentine_965_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(6, 0);
        }
    }
    or_final_or_event_2061_43_1_end: ;
}
void Frames::event_func_10981()
{
    // event 2062_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_blaster_1)) goto event_2062_43_end;
        npcserpentine_965_instances.clear_selection();
        for (ObjectIterator it(npcserpentine_965_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) == (0))) { it.deselect(); continue; }
        }
        if (!npcserpentine_965_instances.has_selection()) goto event_2062_43_end;
        bosschargeglow_1880_instances.clear_selection();
        for (ObjectIterator it(bosschargeglow_1880_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(128);
        }
        for (ObjectIterator it(bosschargeglow_1880_instances); !it.end(); ++it) {
            ((Active*)*it)->set_scale(1);
        }
        for (ObjectIterator it(npcserpentine_965_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(1, 1);
            ((Active*)*it)->alterables->values.set(6, 0);
            ((Active*)*it)->force_animation(0);
            ((Active*)*it)->alterables->values.set(7, -1);
        }
        media.play_id(SOUND_COMMON_CHARGE1_191, -1, 1);
    }
    event_2062_43_end: ;
}
void Frames::event_func_10982()
{
    // event 2063_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_blaster_1)) goto event_2063_43_end;
        npcserpentine_965_instances.clear_selection();
        for (ObjectIterator it(npcserpentine_965_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) == (1))) { it.deselect(); continue; }
        }
        if (!npcserpentine_965_instances.has_selection()) goto event_2063_43_end;
        for (ObjectIterator it(npcserpentine_965_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(6, 1);
        }
        bosschargeglow_1880_instances.clear_selection();
        for (ObjectIterator it(bosschargeglow_1880_instances); !it.end(); ++it) {
            ((Active*)*it)->set_scale(get_max(1.0-((Active*)get_single(npcserpentine_965_instances, it.current_index, default_active_instance))->alterables->values.get(6)*0.04, 0.1));
        }
        for (ObjectIterator it(bosschargeglow_1880_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(get_max(128-((Active*)get_single(npcserpentine_965_instances, it.current_index, default_active_instance))->alterables->values.get(6)*5, 0));
        }
        for (ObjectIterator it(bosschargeglow_1880_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_single(npcserpentine_965_instances, it.current_index));
            if (parent == NULL) goto pos_end_2063_43_0;
            ((Active*)*it)->set_global_position(parent->get_action_x() + 0, parent->get_action_y() + 0);
            pos_end_2063_43_0: ;
        }
    }
    event_2063_43_end: ;
}
void Frames::event_func_10983()
{
    // event 2064_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_blaster_1)) goto event_2064_43_end;
        npcserpentine_965_instances.clear_selection();
        for (ObjectIterator it(npcserpentine_965_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(6)) >= (25))) { it.deselect(); continue; }
        }
        if (!npcserpentine_965_instances.has_selection()) goto event_2064_43_end;
        for (ObjectIterator it(npcserpentine_965_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, 2);
        }
        bosschargeglow_1880_instances.clear_selection();
        for (ObjectIterator it(bosschargeglow_1880_instances); !it.end(); ++it) {
            ((Active*)*it)->set_global_position(-128, 0);
            pos_end_2064_43_0: ;
        }
        for (ObjectIterator it(npcserpentine_965_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(4, 0);
        }
    }
    event_2064_43_end: ;
}
void Frames::event_func_10984()
{
    // event 2065_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_blaster_1)) goto event_2065_43_end;
        npcserpentine_965_instances.clear_selection();
        for (ObjectIterator it(npcserpentine_965_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) == (2))) { it.deselect(); continue; }
        }
        if (!npcserpentine_965_instances.has_selection()) goto event_2065_43_end;
        for (ObjectIterator it(npcserpentine_965_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(6);
        }
    }
    event_2065_43_end: ;
}
void Frames::event_func_10985()
{
    // event 2066_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_blaster_1)) goto event_2066_43_end;
        npcserpentine_965_instances.clear_selection();
        for (ObjectIterator it(npcserpentine_965_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) == (2))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_frame()) == (1))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(1))) { it.deselect(); continue; }
        }
        if (!npcserpentine_965_instances.has_selection()) goto event_2066_43_end;
        for (ObjectIterator it(npcserpentine_965_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(1);
        }
        FrameObject * single_instance_2066_43_0; single_instance_2066_43_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(npcserpentine_965_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_enemylaser_1641(parent->get_action_x() - parent->layer->off_x + 0, parent->get_action_y() - parent->layer->off_y + 0), parent->layer);
                if (single_instance_2066_43_0 == NULL)
                    single_instance_2066_43_0 = new_obj;
            }
        }
        if (single_instance_2066_43_0 == NULL) {
            single_instance_2066_43_0 = add_object(create_enemylaser_1641(0, 0), 0);
            single_instance_2066_43_0->destroy();
        }
        ((Active*)((Active*)single_instance_2066_43_0))->set_direction(3);
        ((Active*)((Active*)single_instance_2066_43_0))->alterables->values.set(0, 16);
        ((Active*)((Active*)single_instance_2066_43_0))->alterables->values.set(1, (((Active*)get_single(npcserpentine_965_instances, default_active_instance))->alterables->values.get(5)-1)*-90+((Active*)get_single(npcserpentine_965_instances, default_active_instance))->alterables->values.get(4)*-3*((Active*)get_single(npcserpentine_965_instances, default_active_instance))->alterables->values.get(5));
        media.play_id(SOUND_COMMON_BLASTER9_192, -1, 1);
        for (ObjectIterator it(npcserpentine_965_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(4, 1);
        }
    }
    event_2066_43_end: ;
}
void Frames::event_func_10986()
{
    // event 2067_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_blaster_1)) goto event_2067_43_end;
        npcserpentine_965_instances.clear_selection();
        for (ObjectIterator it(npcserpentine_965_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) == (2))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_frame()) != (1))) { it.deselect(); continue; }
        }
        if (!npcserpentine_965_instances.has_selection()) goto event_2067_43_end;
        if (not_always_2067_43 > loop_count) {
            not_always_2067_43 = loop_count + 2;
            goto event_2067_43_end;
        }
        not_always_2067_43 = loop_count + 2;
        for (ObjectIterator it(npcserpentine_965_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.disable(1);
        }
    }
    event_2067_43_end: ;
}
void Frames::event_func_10987()
{
    // event 2068_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_blaster_1)) goto event_2068_43_end;
        npcserpentine_965_instances.clear_selection();
        for (ObjectIterator it(npcserpentine_965_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) == (2))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(4)) >= (3))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_frame()) == (4))) { it.deselect(); continue; }
        }
        if (!npcserpentine_965_instances.has_selection()) goto event_2068_43_end;
            group_main_engine_level_specific_methods_bosses_boss_serpentine_blaster_1 = false;
    
        for (ObjectIterator it(npcserpentine_965_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(0);
            ((Active*)*it)->alterables->flags.disable(1);
            ((Active*)*it)->alterables->values.set(7, 0);
        }
        if (!group_main_engine_level_specific_methods_bosses_boss_serpentine_jet_boost_1) {
            group_main_engine_level_specific_methods_bosses_boss_serpentine_jet_boost_1 = true;
        }
        for (ObjectIterator it(npcserpentine_965_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, 0);
            ((Active*)*it)->alterables->values.add(8, 1);
        }
    }
    event_2068_43_end: ;
}
void Frames::event_func_10988()
{
    // event 2069_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_jump_2_1)) goto event_2069_43_end;
        npcserpentine_965_instances.clear_selection();
        for (ObjectIterator it(npcserpentine_965_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(7)) == (1))) { it.deselect(); continue; }
        }
        if (!npcserpentine_965_instances.has_selection()) goto event_2069_43_end;
        if (not_always_2069_43 > loop_count) {
            not_always_2069_43 = loop_count + 2;
            goto event_2069_43_end;
        }
        not_always_2069_43 = loop_count + 2;
        media.play_id(SOUND_COMMON_FLAMETHROWER1_70, -1, 1);
        bossserpentinearm_1878_instances.clear_selection();
        for (ObjectIterator it(bossserpentinearm_1878_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, -90);
        }
    }
    event_2069_43_end: ;
}
void Frames::event_func_10989()
{
    // event 2070_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_jump_2_1)) goto event_2070_43_end;
        npcserpentine_965_instances.clear_selection();
        for (ObjectIterator it(npcserpentine_965_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) == (0))) { it.deselect(); continue; }
        }
        if (!npcserpentine_965_instances.has_selection()) goto event_2070_43_end;
        for (ObjectIterator it(npcserpentine_965_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(7);
            ((Active*)*it)->alterables->values.set(7, 1);
        }
    }
    event_2070_43_end: ;
}
void Frames::event_func_10990()
{
    // event 2071_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_jump_2_1)) goto event_2071_43_end;
        npcserpentine_965_instances.clear_selection();
        for (ObjectIterator it(npcserpentine_965_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) > (((Active*)get_instance(player_406_instances))->get_x()+20))) { it.deselect(); continue; }
        }
        if (!npcserpentine_965_instances.has_selection()) goto event_2071_43_end;
        for (ObjectIterator it(npcserpentine_965_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(5, -1);
        }
    }
    event_2071_43_end: ;
}
void Frames::event_func_10991()
{
    // event 2072_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_jump_2_1)) goto event_2072_43_end;
        npcserpentine_965_instances.clear_selection();
        for (ObjectIterator it(npcserpentine_965_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) < (((Active*)get_instance(player_406_instances))->get_x()-20))) { it.deselect(); continue; }
        }
        if (!npcserpentine_965_instances.has_selection()) goto event_2072_43_end;
        for (ObjectIterator it(npcserpentine_965_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(5, 1);
        }
    }
    event_2072_43_end: ;
}
void Frames::event_func_10992()
{
    // event 2073_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_jump_2_1)) goto event_2073_43_end;
        npcserpentine_965_instances.clear_selection();
        for (ObjectIterator it(npcserpentine_965_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_frame()) == (2))) { it.deselect(); continue; }
        }
        if (!npcserpentine_965_instances.has_selection()) goto event_2073_43_end;
        for (ObjectIterator it(npcserpentine_965_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(1, 1);
            ((Active*)*it)->alterables->values.set(3, -5);
            ((Active*)*it)->alterables->values.set(2, 2*((Active*)*it)->alterables->values.get(5));
            ((Active*)*it)->alterables->values.set(9, ((Active*)*it)->get_y());
        }
        media.play_id(SOUND_COMMON_JUMP_8, -1, 1);
    }
    event_2073_43_end: ;
}
void Frames::event_func_10993()
{
    // event 2074_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_jump_2_1)) goto event_2074_43_end;
        npcserpentine_965_instances.clear_selection();
        for (ObjectIterator it(npcserpentine_965_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_frame()) >= (2))) { it.deselect(); continue; }
        }
        if (!npcserpentine_965_instances.has_selection()) goto event_2074_43_end;
        for (ObjectIterator it(npcserpentine_965_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->get_x()+((Active*)*it)->alterables->values.get(2));
            ((Active*)*it)->set_y(((Active*)*it)->get_y()+((Active*)*it)->alterables->values.get(3));
            ((Active*)*it)->alterables->values.set(3, get_min(((Active*)*it)->alterables->values.get(3)+0.2, 8));
        }
    }
    event_2074_43_end: ;
}
void Frames::event_func_10994()
{
    // event 2075_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_jump_2_1)) goto event_2075_43_end;
        npcserpentine_965_instances.clear_selection();
        for (ObjectIterator it(npcserpentine_965_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(2)) < (-2))) { it.deselect(); continue; }
        }
        if (!npcserpentine_965_instances.has_selection()) goto event_2075_43_end;
        for (ObjectIterator it(npcserpentine_965_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(2, get_min(((Active*)*it)->alterables->values.get(2)+0.5, -2));
        }
    }
    event_2075_43_end: ;
}
void Frames::event_func_10995()
{
    // event 2076_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_jump_2_1)) goto event_2076_43_end;
        npcserpentine_965_instances.clear_selection();
        for (ObjectIterator it(npcserpentine_965_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(2)) > (2))) { it.deselect(); continue; }
        }
        if (!npcserpentine_965_instances.has_selection()) goto event_2076_43_end;
        for (ObjectIterator it(npcserpentine_965_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(2, get_max(((Active*)*it)->alterables->values.get(2)-0.5, 2));
        }
    }
    event_2076_43_end: ;
}
void Frames::event_func_10996()
{
    // event 2077_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_jump_2_1)) goto event_2077_43_end;
        npcserpentine_965_instances.clear_selection();
        for (ObjectIterator it(npcserpentine_965_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(7)) != (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) >= (0))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(2))) { it.deselect(); continue; }
        }
        if (!npcserpentine_965_instances.has_selection()) goto event_2077_43_end;
        for (ObjectIterator it(npcserpentine_965_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, 0);
        }
            group_main_engine_level_specific_methods_bosses_boss_serpentine_jump_2_1 = false;
    
        if (!group_main_engine_level_specific_methods_bosses_boss_serpentine_jet_boost_1) {
            group_main_engine_level_specific_methods_bosses_boss_serpentine_jet_boost_1 = true;
        }
        for (ObjectIterator it(npcserpentine_965_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(2);
        }
    }
    event_2077_43_end: ;
}
void Frames::event_func_10997()
{
    // event 2078_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_jump_2_1)) goto event_2078_43_end;
        npcserpentine_965_instances.clear_selection();
        for (ObjectIterator it(npcserpentine_965_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(7)) == (1))) { it.deselect(); continue; }
        }
        if (!npcserpentine_965_instances.has_selection()) goto event_2078_43_end;
        if (!((global_values->get_int(3)%MathHelper()%2) == (0))) goto event_2078_43_end;
        FrameObject * single_instance_2078_43_0; single_instance_2078_43_0 = NULL;
        // select single: true false false
        bossserpentinearm_1878_instances.clear_selection();
        for (ObjectIterator p_it(bossserpentinearm_1878_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_minibossflame_1215(parent->get_action_x() - parent->layer->off_x + 0, parent->get_action_y() - parent->layer->off_y + 0), parent->layer);
                if (single_instance_2078_43_0 == NULL)
                    single_instance_2078_43_0 = new_obj;
            }
        }
        if (single_instance_2078_43_0 == NULL) {
            single_instance_2078_43_0 = add_object(create_minibossflame_1215(0, 0), 0);
            single_instance_2078_43_0->destroy();
        }
        ((Active*)((Active*)single_instance_2078_43_0))->alterables->values.set(0, ((Active*)single_instance_2078_43_0)->get_x());
        ((Active*)((Active*)single_instance_2078_43_0))->alterables->values.set(1, ((Active*)single_instance_2078_43_0)->get_y());
        ((Active*)((Active*)single_instance_2078_43_0))->alterables->values.set(2, cos_deg(((Active*)get_single(bossserpentinearm_1878_instances, default_active_instance))->alterables->values.get(0)+sin_deg(((Active*)get_single(bossserpentinearm_1878_instances, default_active_instance))->alterables->values.get(1))*10)*6);
        ((Active*)((Active*)single_instance_2078_43_0))->alterables->values.set(3, sin_deg(((Active*)get_single(bossserpentinearm_1878_instances, default_active_instance))->alterables->values.get(0)+sin_deg(((Active*)get_single(bossserpentinearm_1878_instances, default_active_instance))->alterables->values.get(1))*10)*-6);
        for (ObjectIterator it(bossserpentinearm_1878_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, (((Active*)*it)->alterables->values.get(1)+30)%MathHelper()%360);
        }
    }
    event_2078_43_end: ;
}
void Frames::event_func_10998()
{
    // event 2079_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_jump_2_1)) goto event_2079_43_end;
        npcserpentine_965_instances.clear_selection();
        for (ObjectIterator it(npcserpentine_965_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(7)) == (1))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(3))) { it.deselect(); continue; }
        }
        if (!npcserpentine_965_instances.has_selection()) goto event_2079_43_end;
        bossserpentinearm_1878_instances.clear_selection();
        for (ObjectIterator it(bossserpentinearm_1878_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(0, 5);
        }
    }
    event_2079_43_end: ;
}
void Frames::event_func_10999()
{
    // event 2080_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_jump_2_1)) goto event_2080_43_end;
        npcserpentine_965_instances.clear_selection();
        for (ObjectIterator it(npcserpentine_965_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(7)) == (1))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_on(3))) { it.deselect(); continue; }
        }
        if (!npcserpentine_965_instances.has_selection()) goto event_2080_43_end;
        bossserpentinearm_1878_instances.clear_selection();
        for (ObjectIterator it(bossserpentinearm_1878_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(0, -5);
        }
    }
    event_2080_43_end: ;
}
void Frames::event_func_11000()
{
    // event 2081_43
    bool or_result_2081_43 = false;
    bool or_temp_result_2081_43_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_jump_2_1)) goto or_event_2081_43_0_end;
        npcserpentine_965_instances.clear_selection();
        for (ObjectIterator it(npcserpentine_965_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(7)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(5)) == (1))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(3))) { it.deselect(); continue; }
        }
        if (!npcserpentine_965_instances.has_selection()) goto or_event_2081_43_0_end;
        bossserpentinearm_1878_instances.clear_selection();
        for (ObjectIterator it(bossserpentinearm_1878_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) >= (50))) { it.deselect(); continue; }
        }
        if (!bossserpentinearm_1878_instances.has_selection()) goto or_event_2081_43_0_end;
        or_result_2081_43 = true;
        or_temp_result_2081_43_0 = true;
    }
    or_event_2081_43_0_end: ;
    bossserpentinearm_1878_instances.clear_saved_selection();
    npcserpentine_965_instances.clear_saved_selection();
    if (or_temp_result_2081_43_0) {
        bossserpentinearm_1878_instances.save_selection();
        npcserpentine_965_instances.save_selection();
    }
    // event 2081_43
    bool or_temp_result_2081_43_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_jump_2_1)) goto or_event_2081_43_1_end;
        npcserpentine_965_instances.clear_selection();
        for (ObjectIterator it(npcserpentine_965_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(7)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(5)) == (1))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_on(3))) { it.deselect(); continue; }
        }
        if (!npcserpentine_965_instances.has_selection()) goto or_event_2081_43_1_end;
        bossserpentinearm_1878_instances.clear_selection();
        for (ObjectIterator it(bossserpentinearm_1878_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) <= (-50))) { it.deselect(); continue; }
        }
        if (!bossserpentinearm_1878_instances.has_selection()) goto or_event_2081_43_1_end;
        or_result_2081_43 = true;
        or_temp_result_2081_43_1 = true;
    }
    or_event_2081_43_1_end: ;
    if (or_temp_result_2081_43_1) {
        bossserpentinearm_1878_instances.save_selection();
        npcserpentine_965_instances.save_selection();
    }
    // event 2081_43
    bool or_temp_result_2081_43_2 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_jump_2_1)) goto or_event_2081_43_2_end;
        npcserpentine_965_instances.clear_selection();
        for (ObjectIterator it(npcserpentine_965_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(7)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(5)) == (-1))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(3))) { it.deselect(); continue; }
        }
        if (!npcserpentine_965_instances.has_selection()) goto or_event_2081_43_2_end;
        bossserpentinearm_1878_instances.clear_selection();
        for (ObjectIterator it(bossserpentinearm_1878_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) >= (-130))) { it.deselect(); continue; }
        }
        if (!bossserpentinearm_1878_instances.has_selection()) goto or_event_2081_43_2_end;
        or_result_2081_43 = true;
        or_temp_result_2081_43_2 = true;
    }
    or_event_2081_43_2_end: ;
    if (or_temp_result_2081_43_2) {
        bossserpentinearm_1878_instances.save_selection();
        npcserpentine_965_instances.save_selection();
    }
    // event 2081_43
    bool or_temp_result_2081_43_3 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_jump_2_1)) goto or_event_2081_43_3_end;
        npcserpentine_965_instances.clear_selection();
        for (ObjectIterator it(npcserpentine_965_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(7)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(5)) == (-1))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_on(3))) { it.deselect(); continue; }
        }
        if (!npcserpentine_965_instances.has_selection()) goto or_event_2081_43_3_end;
        bossserpentinearm_1878_instances.clear_selection();
        for (ObjectIterator it(bossserpentinearm_1878_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) <= (-230))) { it.deselect(); continue; }
        }
        if (!bossserpentinearm_1878_instances.has_selection()) goto or_event_2081_43_3_end;
        or_result_2081_43 = true;
        or_temp_result_2081_43_3 = true;
        or_event_2081_43_3_end: ;
        if (or_temp_result_2081_43_3) {
            bossserpentinearm_1878_instances.save_selection();
            npcserpentine_965_instances.save_selection();
        }
        if (!or_result_2081_43) goto or_final_or_event_2081_43_3_end;
        npcserpentine_965_instances.empty_selection();
        bossserpentinearm_1878_instances.empty_selection();
        if (or_temp_result_2081_43_0 || or_temp_result_2081_43_1 || or_temp_result_2081_43_2 || or_temp_result_2081_43_3) {
            bossserpentinearm_1878_instances.restore_selection();
        }
        if (or_temp_result_2081_43_0 || or_temp_result_2081_43_1 || or_temp_result_2081_43_2 || or_temp_result_2081_43_3) {
            npcserpentine_965_instances.restore_selection();
        }
        for (ObjectIterator it(npcserpentine_965_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.toggle(3);
        }
    }
    or_final_or_event_2081_43_3_end: ;
}
void Frames::event_func_11001()
{
    // event 2082_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_jump_2_1)) goto event_2082_43_end;
        npcserpentine_965_instances.clear_selection();
        for (ObjectIterator it(npcserpentine_965_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) > (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_y()) >= (((Active*)get_single(npcserpentine_965_instances, default_active_instance))->alterables->values.get(9)))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(7)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(6)) < (2))) { it.deselect(); continue; }
        }
        if (!npcserpentine_965_instances.has_selection()) goto event_2082_43_end;
        for (ObjectIterator it(npcserpentine_965_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(6, 1);
            ((Active*)*it)->set_y(((Active*)*it)->alterables->values.get(9));
            ((Active*)*it)->alterables->values.set(1, 3);
            ((Active*)*it)->force_animation(0);
            ((Active*)*it)->alterables->flags.disable(2);
        }
    }
    event_2082_43_end: ;
}
void Frames::event_func_11002()
{
    // event 2083_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_jump_2_1)) goto event_2083_43_end;
        npcserpentine_965_instances.clear_selection();
        for (ObjectIterator it(npcserpentine_965_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) > (2))) { it.deselect(); continue; }
        }
        if (!npcserpentine_965_instances.has_selection()) goto event_2083_43_end;
        for (ObjectIterator it(npcserpentine_965_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(1, 1);
        }
    }
    event_2083_43_end: ;
}
void Frames::event_func_11003()
{
    // event 2084_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_jump_2_1)) goto event_2084_43_end;
        npcserpentine_965_instances.clear_selection();
        for (ObjectIterator it(npcserpentine_965_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) > (20))) { it.deselect(); continue; }
        }
        if (!npcserpentine_965_instances.has_selection()) goto event_2084_43_end;
        for (ObjectIterator it(npcserpentine_965_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, 0);
        }
    }
    event_2084_43_end: ;
}
void Frames::event_func_11004()
{
    // event 2085_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_jump_2_1)) goto event_2085_43_end;
        npcserpentine_965_instances.clear_selection();
        for (ObjectIterator it(npcserpentine_965_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) > (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_y()) >= (((Active*)get_single(npcserpentine_965_instances, default_active_instance))->alterables->values.get(9)))) { it.deselect(); continue; }
        }
        if (!npcserpentine_965_instances.has_selection()) goto event_2085_43_end;
        for (ObjectIterator it(npcserpentine_965_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(((Active*)*it)->alterables->values.get(9));
            ((Active*)*it)->alterables->values.set(1, 0);
        }
            group_main_engine_level_specific_methods_bosses_boss_serpentine_jump_2_1 = false;
    
        for (ObjectIterator it(npcserpentine_965_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(0);
            ((Active*)*it)->alterables->flags.disable(2);
            ((Active*)*it)->alterables->values.set(7, 0);
        }
        if (!group_main_engine_level_specific_methods_bosses_boss_serpentine_jet_boost_1) {
            group_main_engine_level_specific_methods_bosses_boss_serpentine_jet_boost_1 = true;
        }
    }
    event_2085_43_end: ;
}
void Frames::event_func_11005()
{
    // event 2086_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_jet_boost_1)) goto event_2086_43_end;
        npcserpentine_965_instances.clear_selection();
        for (ObjectIterator it(npcserpentine_965_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) == (0))) { it.deselect(); continue; }
        }
        if (!npcserpentine_965_instances.has_selection()) goto event_2086_43_end;
        for (ObjectIterator it(npcserpentine_965_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(9);
        }
        bossserpentinearm_1878_instances.clear_selection();
        for (ObjectIterator it(bossserpentinearm_1878_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(true);
        }
    }
    event_2086_43_end: ;
}
void Frames::event_func_11006()
{
    // event 2087_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_jet_boost_1)) goto event_2087_43_end;
        npcserpentine_965_instances.clear_selection();
        for (ObjectIterator it(npcserpentine_965_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) > (((Active*)get_instance(player_406_instances))->get_x()+20))) { it.deselect(); continue; }
        }
        if (!npcserpentine_965_instances.has_selection()) goto event_2087_43_end;
        for (ObjectIterator it(npcserpentine_965_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(5, -1);
        }
    }
    event_2087_43_end: ;
}
void Frames::event_func_11007()
{
    // event 2088_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_jet_boost_1)) goto event_2088_43_end;
        npcserpentine_965_instances.clear_selection();
        for (ObjectIterator it(npcserpentine_965_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) < (((Active*)get_instance(player_406_instances))->get_x()-20))) { it.deselect(); continue; }
        }
        if (!npcserpentine_965_instances.has_selection()) goto event_2088_43_end;
        for (ObjectIterator it(npcserpentine_965_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(5, 1);
        }
    }
    event_2088_43_end: ;
}
void Frames::event_func_11008()
{
    // event 2090_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_jet_boost_1)) goto event_2090_43_end;
        npcserpentine_965_instances.clear_selection();
        for (ObjectIterator it(npcserpentine_965_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_frame()) >= (4))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(1)) == (0))) { it.deselect(); continue; }
        }
        if (!npcserpentine_965_instances.has_selection()) goto event_2090_43_end;
        media.play_id(SOUND_JETBOOST_2_61, -1, 1);
        FrameObject * single_instance_2090_43_0; single_instance_2090_43_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(npcserpentine_965_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectswhiteburst_5(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_2090_43_0 == NULL)
                    single_instance_2090_43_0 = new_obj;
            }
        }
        if (single_instance_2090_43_0 == NULL) {
            single_instance_2090_43_0 = add_object(create_effectswhiteburst_5(0, 0), 0);
            single_instance_2090_43_0->destroy();
        }
        ((Active*)single_instance_2090_43_0)->move_back(((Active*)get_single(npcserpentine_965_instances)));
        for (ObjectIterator it(npcserpentine_965_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(2, 10*((Active*)*it)->alterables->values.get(5));
            ((Active*)*it)->alterables->values.add(1, 1);
            ((Active*)*it)->alterables->values.set(6, 0);
        }
    }
    event_2090_43_end: ;
}
void Frames::event_func_11009()
{
    // event 2091_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_jet_boost_1)) goto event_2091_43_end;
        npcserpentine_965_instances.clear_selection();
        for (ObjectIterator it(npcserpentine_965_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) >= (1))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(7))) { it.deselect(); continue; }
        }
        if (!npcserpentine_965_instances.has_selection()) goto event_2091_43_end;
        for (ObjectIterator it(npcserpentine_965_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->get_x()+((Active*)*it)->alterables->values.get(2));
            ((Active*)*it)->alterables->values.add(6, 1);
            ((Active*)*it)->set_y(((Active*)*it)->alterables->values.get(9));
        }
    }
    event_2091_43_end: ;
}
void Frames::event_func_11010()
{
    // event 2092_43
    bool or_result_2092_43 = false;
    bool or_temp_result_2092_43_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_jet_boost_1)) goto or_event_2092_43_0_end;
        npcserpentine_965_instances.clear_selection();
        for (ObjectIterator it(npcserpentine_965_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(6)) > (15))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(5)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) > (((Active*)get_instance(player_406_instances, default_active_instance))->get_x()+80))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_on(2))) { it.deselect(); continue; }
        }
        if (!npcserpentine_965_instances.has_selection()) goto or_event_2092_43_0_end;
        or_result_2092_43 = true;
        or_temp_result_2092_43_0 = true;
    }
    or_event_2092_43_0_end: ;
    npcserpentine_965_instances.clear_saved_selection();
    if (or_temp_result_2092_43_0) {
        npcserpentine_965_instances.save_selection();
    }
    // event 2092_43
    bool or_temp_result_2092_43_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_jet_boost_1)) goto or_event_2092_43_1_end;
        npcserpentine_965_instances.clear_selection();
        for (ObjectIterator it(npcserpentine_965_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(6)) > (15))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(5)) == (-1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) < (((Active*)get_instance(player_406_instances, default_active_instance))->get_x()-80))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_on(2))) { it.deselect(); continue; }
        }
        if (!npcserpentine_965_instances.has_selection()) goto or_event_2092_43_1_end;
        or_result_2092_43 = true;
        or_temp_result_2092_43_1 = true;
        or_event_2092_43_1_end: ;
        if (or_temp_result_2092_43_1) {
            npcserpentine_965_instances.save_selection();
        }
        if (!or_result_2092_43) goto or_final_or_event_2092_43_1_end;
        npcserpentine_965_instances.empty_selection();
        if (or_temp_result_2092_43_0 || or_temp_result_2092_43_1) {
            npcserpentine_965_instances.restore_selection();
        }
            group_main_engine_level_specific_methods_bosses_boss_serpentine_jet_boost_1 = false;
    
        if (!group_main_engine_level_specific_methods_bosses_boss_serpentine_jump_2_1) {
            group_main_engine_level_specific_methods_bosses_boss_serpentine_jump_2_1 = true;
        }
        for (ObjectIterator it(npcserpentine_965_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(7);
            ((Active*)*it)->force_frame(9);
            ((Active*)*it)->restore_frame();
            ((Active*)*it)->alterables->values.set(6, 0);
            ((Active*)*it)->alterables->values.set(3, 2);
        }
    }
    or_final_or_event_2092_43_1_end: ;
}
void Frames::event_func_11011()
{
    // event 2093_43
    bool or_result_2093_43 = false;
    bool or_temp_result_2093_43_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_jet_boost_1)) goto or_event_2093_43_0_end;
        npcserpentine_965_instances.clear_selection();
        for (ObjectIterator it(npcserpentine_965_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(6)) > (15))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(5)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) > (((Active*)get_instance(player_406_instances, default_active_instance))->get_x()))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(2))) { it.deselect(); continue; }
        }
        if (!npcserpentine_965_instances.has_selection()) goto or_event_2093_43_0_end;
        or_result_2093_43 = true;
        or_temp_result_2093_43_0 = true;
    }
    or_event_2093_43_0_end: ;
    npcserpentine_965_instances.clear_saved_selection();
    if (or_temp_result_2093_43_0) {
        npcserpentine_965_instances.save_selection();
    }
    // event 2093_43
    bool or_temp_result_2093_43_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_jet_boost_1)) goto or_event_2093_43_1_end;
        npcserpentine_965_instances.clear_selection();
        for (ObjectIterator it(npcserpentine_965_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(6)) > (15))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(5)) == (-1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) < (((Active*)get_instance(player_406_instances, default_active_instance))->get_x()))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(2))) { it.deselect(); continue; }
        }
        if (!npcserpentine_965_instances.has_selection()) goto or_event_2093_43_1_end;
        or_result_2093_43 = true;
        or_temp_result_2093_43_1 = true;
    }
    or_event_2093_43_1_end: ;
    if (or_temp_result_2093_43_1) {
        npcserpentine_965_instances.save_selection();
    }
    // event 2093_43
    bool or_temp_result_2093_43_2 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_jet_boost_1)) goto or_event_2093_43_2_end;
        npcserpentine_965_instances.clear_selection();
        for (ObjectIterator it(npcserpentine_965_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(5)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) > (width-140))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(2))) { it.deselect(); continue; }
        }
        if (!npcserpentine_965_instances.has_selection()) goto or_event_2093_43_2_end;
        or_result_2093_43 = true;
        or_temp_result_2093_43_2 = true;
        or_event_2093_43_2_end: ;
        if (or_temp_result_2093_43_2) {
            npcserpentine_965_instances.save_selection();
        }
        if (!or_result_2093_43) goto or_final_or_event_2093_43_2_end;
        npcserpentine_965_instances.empty_selection();
        if (or_temp_result_2093_43_0 || or_temp_result_2093_43_1 || or_temp_result_2093_43_2) {
            npcserpentine_965_instances.restore_selection();
        }
        for (ObjectIterator it(npcserpentine_965_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, 2);
            ((Active*)*it)->alterables->values.set(6, 0);
        }
        media.play_id(SOUND_COMMON_SKID_6, -1, 1);
    }
    or_final_or_event_2093_43_2_end: ;
}
void Frames::event_func_11012()
{
    // event 2094_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_jet_boost_1)) goto event_2094_43_end;
        npcserpentine_965_instances.clear_selection();
        for (ObjectIterator it(npcserpentine_965_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) == (2))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(2)) < (0))) { it.deselect(); continue; }
        }
        if (!npcserpentine_965_instances.has_selection()) goto event_2094_43_end;
        for (ObjectIterator it(npcserpentine_965_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(15);
            ((Active*)*it)->alterables->values.set(2, get_min(((Active*)*it)->alterables->values.get(2)+0.5, 0));
        }
    }
    event_2094_43_end: ;
}
void Frames::event_func_11013()
{
    // event 2095_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_jet_boost_1)) goto event_2095_43_end;
        npcserpentine_965_instances.clear_selection();
        for (ObjectIterator it(npcserpentine_965_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) == (2))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(2)) > (0))) { it.deselect(); continue; }
        }
        if (!npcserpentine_965_instances.has_selection()) goto event_2095_43_end;
        for (ObjectIterator it(npcserpentine_965_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(15);
            ((Active*)*it)->alterables->values.set(2, get_max(((Active*)*it)->alterables->values.get(2)-0.5, 0));
        }
    }
    event_2095_43_end: ;
}
void Frames::event_func_11014()
{
    // event 2096_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_jet_boost_1)) goto event_2096_43_end;
        npcserpentine_965_instances.clear_selection();
        for (ObjectIterator it(npcserpentine_965_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) == (2))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(2)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(8)) == (2))) { it.deselect(); continue; }
        }
        if (!npcserpentine_965_instances.has_selection()) goto event_2096_43_end;
            group_main_engine_level_specific_methods_bosses_boss_serpentine_jet_boost_1 = false;
    
        if (!group_main_engine_level_specific_methods_bosses_boss_serpentine_jump_2_1) {
            group_main_engine_level_specific_methods_bosses_boss_serpentine_jump_2_1 = true;
        }
        for (ObjectIterator it(npcserpentine_965_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, 0);
            ((Active*)*it)->alterables->values.set(5, ((Active*)*it)->alterables->values.get(5)*-1);
            ((Active*)*it)->alterables->values.add(8, 1+randrange_event(2));
            ((Active*)*it)->alterables->values.set(6, randrange_event(2));
        }
    }
    event_2096_43_end: ;
}
void Frames::event_func_11015()
{
    // event 2097_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_jet_boost_1)) goto event_2097_43_end;
        npcserpentine_965_instances.clear_selection();
        for (ObjectIterator it(npcserpentine_965_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) == (2))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(2)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(8)) >= (5))) { it.deselect(); continue; }
        }
        if (!npcserpentine_965_instances.has_selection()) goto event_2097_43_end;
            group_main_engine_level_specific_methods_bosses_boss_serpentine_jet_boost_1 = false;
    
        if (!group_main_engine_level_specific_methods_bosses_boss_serpentine_dual_crash_1) {
            group_main_engine_level_specific_methods_bosses_boss_serpentine_dual_crash_1 = true;
        }
        bossserpentinearm_1878_instances.clear_selection();
        for (ObjectIterator it(bossserpentinearm_1878_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
        }
        for (ObjectIterator it(npcserpentine_965_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(12);
            ((Active*)*it)->alterables->values.set(4, 0);
            ((Active*)*it)->alterables->values.set(1, 0);
            ((Active*)*it)->alterables->values.set(5, ((Active*)*it)->alterables->values.get(5)*-1);
            ((Active*)*it)->alterables->values.set(8, randrange_event(5));
        }
    }
    event_2097_43_end: ;
}
void Frames::event_func_11016()
{
    // event 2098_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_jet_boost_1)) goto event_2098_43_end;
        npcserpentine_965_instances.clear_selection();
        for (ObjectIterator it(npcserpentine_965_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) == (2))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(2)) == (0))) { it.deselect(); continue; }
        }
        if (!npcserpentine_965_instances.has_selection()) goto event_2098_43_end;
            group_main_engine_level_specific_methods_bosses_boss_serpentine_jet_boost_1 = false;
    
        if (!group_main_engine_level_specific_methods_bosses_boss_serpentine_blaster_1) {
            group_main_engine_level_specific_methods_bosses_boss_serpentine_blaster_1 = true;
        }
        bossserpentinearm_1878_instances.clear_selection();
        for (ObjectIterator it(bossserpentinearm_1878_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
        }
        for (ObjectIterator it(npcserpentine_965_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, 0);
            ((Active*)*it)->alterables->values.set(5, ((Active*)*it)->alterables->values.get(5)*-1);
        }
    }
    event_2098_43_end: ;
}
void Frames::event_func_11017()
{
    // event 2099_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_dual_crash_1)) goto event_2099_43_end;
        npcserpentine_965_instances.clear_selection();
        for (ObjectIterator it(npcserpentine_965_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(((Active*)*it)->alterables->values.get(9));
        }
    }
    event_2099_43_end: ;
}
void Frames::event_func_11018()
{
    // event 2100_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_dual_crash_1)) goto event_2100_43_end;
        npcserpentine_965_instances.clear_selection();
        for (ObjectIterator it(npcserpentine_965_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) == (0))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(3))) { it.deselect(); continue; }
        }
        if (!npcserpentine_965_instances.has_selection()) goto event_2100_43_end;
        for (ObjectIterator it(npcserpentine_965_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(3);
        }
        media.play_id(SOUND_SERP_MADLAUGH_193, -1, 1);
    }
    event_2100_43_end: ;
}
void Frames::event_func_11019()
{
    // event 2101_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_dual_crash_1)) goto event_2101_43_end;
        npcserpentine_965_instances.clear_selection();
        for (ObjectIterator it(npcserpentine_965_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) == (0))) { it.deselect(); continue; }
        }
        if (!npcserpentine_965_instances.has_selection()) goto event_2101_43_end;
        for (ObjectIterator it(npcserpentine_965_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(1, 1);
            ((Active*)*it)->force_animation(12);
            ((Active*)*it)->alterables->values.set(4, 0);
        }
        bossserpentinearm_1878_instances.clear_selection();
        for (ObjectIterator it(bossserpentinearm_1878_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
        }
        shieldserpentine_1883_instances.clear_selection();
        for (ObjectIterator it(shieldserpentine_1883_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(true);
        }
        for (ObjectIterator it(shieldserpentine_1883_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_single(npcserpentine_965_instances, it.current_index));
            if (parent == NULL) goto pos_end_2101_43_0;
            ((Active*)*it)->set_global_position(parent->get_x() + 0, parent->get_y() + 0);
            pos_end_2101_43_0: ;
        }
    }
    event_2101_43_end: ;
}
void Frames::event_func_11020()
{
    // event 2102_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_dual_crash_1)) goto event_2102_43_end;
        npcserpentine_965_instances.clear_selection();
        for (ObjectIterator it(npcserpentine_965_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->animation_finished == 12)) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(1))) { it.deselect(); continue; }
        }
        if (!npcserpentine_965_instances.has_selection()) goto event_2102_43_end;
        for (ObjectIterator it(npcserpentine_965_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(13);
        }
    }
    event_2102_43_end: ;
}
void Frames::event_func_11021()
{
    // event 2103_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_dual_crash_1)) goto event_2103_43_end;
        npcserpentine_965_instances.clear_selection();
        for (ObjectIterator it(npcserpentine_965_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(13))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_frame()) == (5))) { it.deselect(); continue; }
        }
        if (!npcserpentine_965_instances.has_selection()) goto event_2103_43_end;
        if (not_always_2103_43 > loop_count) {
            not_always_2103_43 = loop_count + 2;
            goto event_2103_43_end;
        }
        not_always_2103_43 = loop_count + 2;
        FrameObject * single_instance_2103_43_0; single_instance_2103_43_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(npcserpentine_965_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_bossrapidbullet_1849(parent->get_action_x() - parent->layer->off_x + 0, parent->get_action_y() - parent->layer->off_y + 0), parent->layer);
                if (single_instance_2103_43_0 == NULL)
                    single_instance_2103_43_0 = new_obj;
            }
        }
        if (single_instance_2103_43_0 == NULL) {
            single_instance_2103_43_0 = add_object(create_bossrapidbullet_1849(0, 0), 0);
            single_instance_2103_43_0->destroy();
        }
        media.play_id(SOUND_COMMON_BLASTER2_194, -1, 1);
        ((Active*)((Active*)single_instance_2103_43_0))->alterables->values.set(2, ((Active*)get_single(npcserpentine_965_instances, default_active_instance))->alterables->values.get(4)+2);
        ((Active*)((Active*)single_instance_2103_43_0))->alterables->values.set(3, (((Active*)get_single(npcserpentine_965_instances, default_active_instance))->alterables->values.get(4)%MathHelper()%2)*2-1);
        for (ObjectIterator it(npcserpentine_965_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(4, 1);
        }
    }
    event_2103_43_end: ;
}
void Frames::event_func_11022()
{
    // event 2104_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_dual_crash_1)) goto event_2104_43_end;
        npcserpentine_965_instances.clear_selection();
        for (ObjectIterator it(npcserpentine_965_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(13))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_frame()) == (8))) { it.deselect(); continue; }
        }
        if (!npcserpentine_965_instances.has_selection()) goto event_2104_43_end;
        if (not_always_2104_43 > loop_count) {
            not_always_2104_43 = loop_count + 2;
            goto event_2104_43_end;
        }
        not_always_2104_43 = loop_count + 2;
        FrameObject * single_instance_2104_43_0; single_instance_2104_43_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(npcserpentine_965_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_bossrapidbullet_1849(parent->get_action_x() - parent->layer->off_x + 0, parent->get_action_y() - parent->layer->off_y + 0), parent->layer);
                if (single_instance_2104_43_0 == NULL)
                    single_instance_2104_43_0 = new_obj;
            }
        }
        if (single_instance_2104_43_0 == NULL) {
            single_instance_2104_43_0 = add_object(create_bossrapidbullet_1849(0, 0), 0);
            single_instance_2104_43_0->destroy();
        }
        ((Active*)((Active*)single_instance_2104_43_0))->alterables->values.set(2, ((Active*)get_single(npcserpentine_965_instances, default_active_instance))->alterables->values.get(4)+2);
        ((Active*)((Active*)single_instance_2104_43_0))->alterables->values.set(3, (((Active*)get_single(npcserpentine_965_instances, default_active_instance))->alterables->values.get(4)%MathHelper()%2)*2-1);
        for (ObjectIterator it(npcserpentine_965_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(4, 1);
        }
        media.play_id(SOUND_COMMON_BLASTER2_194, -1, 1);
    }
    event_2104_43_end: ;
}
void Frames::event_func_11023()
{
    // event 2105_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_dual_crash_1)) goto event_2105_43_end;
        npcserpentine_965_instances.clear_selection();
        for (ObjectIterator it(npcserpentine_965_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->animation_finished == 13)) { it.deselect(); continue; }
        }
        if (!npcserpentine_965_instances.has_selection()) goto event_2105_43_end;
        for (ObjectIterator it(npcserpentine_965_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(12);
            ((Active*)*it)->alterables->flags.enable(1);
        }
    }
    event_2105_43_end: ;
}
