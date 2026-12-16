#include "events.h"
#include "framedata.h"
#include "lists.h"
#include "media.h"
#include "objects.h"
#include "bitarray.h"

void Frames::event_func_16474()
{
    // event 1831_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_dialog_system_1 && group_main_engine_level_specific_methods_cutscenes_dialog_system_dialog_voices_voice_acting_1)) goto event_1831_72_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(5)) > (0))) goto event_1831_72_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(3)) == (4))) goto event_1831_72_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(9)) == (1))) goto event_1831_72_end;
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskinspade_436_instances.has_selection()) goto event_1831_72_end;
        if (!media.is_channel_playing(20-1)) goto event_1831_72_end;
        if (!((global_values->get_int(3)%MathHelper()%6) == (0))) goto event_1831_72_end;
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(6)+1-get_min(get_floor(media.get_channel_position(-1 +20)*1.8/MathHelper()/media.get_channel_duration(-1 + 20)), 1));
        }
    }
    event_1831_72_end: ;
}
void Frames::event_func_16475()
{
    // event 1832_72
    bool or_result_1832_72 = false;
    bool or_temp_result_1832_72_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_dialog_system_1 && group_main_engine_level_specific_methods_cutscenes_dialog_system_dialog_voices_voice_acting_1)) goto or_event_1832_72_0_end;
        if (!(!media.is_channel_playing(20-1))) goto or_event_1832_72_0_end;
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskinspade_436_instances.has_selection()) goto or_event_1832_72_0_end;
        if (!((((Active*)get_single(playerskinspade_436_instances, default_active_instance))->get_frame()%MathHelper()%3) > (0))) goto or_event_1832_72_0_end;
        or_result_1832_72 = true;
        or_temp_result_1832_72_0 = true;
    }
    or_event_1832_72_0_end: ;
    playerskinspade_436_instances.clear_saved_selection();
    if (or_temp_result_1832_72_0) {
        playerskinspade_436_instances.save_selection();
    }
    // event 1832_72
    bool or_temp_result_1832_72_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_dialog_system_1 && group_main_engine_level_specific_methods_cutscenes_dialog_system_dialog_voices_voice_acting_1)) goto or_event_1832_72_1_end;
        dialogbox_585_instances.clear_selection();
        for (ObjectIterator it(dialogbox_585_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) != (4))) { it.deselect(); continue; }
        }
        if (!dialogbox_585_instances.has_selection()) goto or_event_1832_72_1_end;
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskinspade_436_instances.has_selection()) goto or_event_1832_72_1_end;
        if (!((((Active*)get_single(playerskinspade_436_instances, default_active_instance))->get_frame()%MathHelper()%3) > (0))) goto or_event_1832_72_1_end;
        or_result_1832_72 = true;
        or_temp_result_1832_72_1 = true;
        or_event_1832_72_1_end: ;
        dialogbox_585_instances.clear_saved_selection();
        if (or_temp_result_1832_72_1) {
            dialogbox_585_instances.save_selection();
            playerskinspade_436_instances.save_selection();
        }
        if (!or_result_1832_72) goto or_final_or_event_1832_72_1_end;
        dialogbox_585_instances.empty_selection();
        playerskinspade_436_instances.empty_selection();
        if (or_temp_result_1832_72_1) {
            dialogbox_585_instances.restore_selection();
        }
        if (or_temp_result_1832_72_0 || or_temp_result_1832_72_1) {
            playerskinspade_436_instances.restore_selection();
        }
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((Active*)*it)->get_frame()-1);
        }
    }
    or_final_or_event_1832_72_1_end: ;
}
void Frames::event_func_16476()
{
    // event 1833_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_dialog_system_1 && group_main_engine_level_specific_methods_cutscenes_dialog_system_dialog_voices_voice_acting_1)) goto event_1833_72_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(5)) > (0))) goto event_1833_72_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(3)) == (5))) goto event_1833_72_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(9)) == (0))) goto event_1833_72_end;
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskintorque_467_instances.has_selection()) goto event_1833_72_end;
        if (!media.is_channel_playing(20-1)) goto event_1833_72_end;
        if (!((global_values->get_int(3)%MathHelper()%6) == (0))) goto event_1833_72_end;
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(6)+(((Active*)*it)->get_frame()+1+randrange_event(2))%MathHelper()%3);
        }
    }
    event_1833_72_end: ;
}
void Frames::event_func_16477()
{
    // event 1834_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_dialog_system_1 && group_main_engine_level_specific_methods_cutscenes_dialog_system_dialog_voices_voice_acting_1)) goto event_1834_72_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(5)) > (0))) goto event_1834_72_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(3)) == (5))) goto event_1834_72_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(9)) == (1))) goto event_1834_72_end;
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskintorque_467_instances.has_selection()) goto event_1834_72_end;
        if (!media.is_channel_playing(20-1)) goto event_1834_72_end;
        if (!((global_values->get_int(3)%MathHelper()%6) == (0))) goto event_1834_72_end;
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(6)+1-get_min(get_floor(media.get_channel_position(-1 +20)*1.8/MathHelper()/media.get_channel_duration(-1 + 20)), 1));
        }
    }
    event_1834_72_end: ;
}
void Frames::event_func_16478()
{
    // event 1835_72
    bool or_result_1835_72 = false;
    bool or_temp_result_1835_72_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_dialog_system_1 && group_main_engine_level_specific_methods_cutscenes_dialog_system_dialog_voices_voice_acting_1)) goto or_event_1835_72_0_end;
        if (!(!media.is_channel_playing(20-1))) goto or_event_1835_72_0_end;
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskintorque_467_instances.has_selection()) goto or_event_1835_72_0_end;
        if (!((((Active*)get_single(playerskintorque_467_instances, default_active_instance))->get_frame()%MathHelper()%3) > (0))) goto or_event_1835_72_0_end;
        or_result_1835_72 = true;
        or_temp_result_1835_72_0 = true;
    }
    or_event_1835_72_0_end: ;
    playerskintorque_467_instances.clear_saved_selection();
    if (or_temp_result_1835_72_0) {
        playerskintorque_467_instances.save_selection();
    }
    // event 1835_72
    bool or_temp_result_1835_72_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_dialog_system_1 && group_main_engine_level_specific_methods_cutscenes_dialog_system_dialog_voices_voice_acting_1)) goto or_event_1835_72_1_end;
        dialogbox_585_instances.clear_selection();
        for (ObjectIterator it(dialogbox_585_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) != (5))) { it.deselect(); continue; }
        }
        if (!dialogbox_585_instances.has_selection()) goto or_event_1835_72_1_end;
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskintorque_467_instances.has_selection()) goto or_event_1835_72_1_end;
        if (!((((Active*)get_single(playerskintorque_467_instances, default_active_instance))->get_frame()%MathHelper()%3) > (0))) goto or_event_1835_72_1_end;
        or_result_1835_72 = true;
        or_temp_result_1835_72_1 = true;
        or_event_1835_72_1_end: ;
        dialogbox_585_instances.clear_saved_selection();
        if (or_temp_result_1835_72_1) {
            dialogbox_585_instances.save_selection();
            playerskintorque_467_instances.save_selection();
        }
        if (!or_result_1835_72) goto or_final_or_event_1835_72_1_end;
        playerskintorque_467_instances.empty_selection();
        dialogbox_585_instances.empty_selection();
        if (or_temp_result_1835_72_1) {
            dialogbox_585_instances.restore_selection();
        }
        if (or_temp_result_1835_72_0 || or_temp_result_1835_72_1) {
            playerskintorque_467_instances.restore_selection();
        }
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((Active*)*it)->get_frame()-1);
        }
    }
    or_final_or_event_1835_72_1_end: ;
}
void Frames::event_func_16479()
{
    // event 1836_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_dialog_system_1 && group_main_engine_level_specific_methods_cutscenes_dialog_system_dialog_voices_voice_acting_1)) goto event_1836_72_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(5)) > (0))) goto event_1836_72_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(3)) == (12))) goto event_1836_72_end;
        if (!(((Active*)get_instance(brevon_3698_instances))->test_animation(5))) goto event_1836_72_end;
        if (!media.is_channel_playing(20-1)) goto event_1836_72_end;
        if (!((global_values->get_int(3)%MathHelper()%6) == (0))) goto event_1836_72_end;
        ((Active*)get_instance(brevon_3698_instances))->force_frame(((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(6)+(((Active*)get_instance(brevon_3698_instances))->get_frame()+1+randrange_event(2))%MathHelper()%4);
    }
    event_1836_72_end: ;
}
void Frames::event_func_16480()
{
    // event 1837_72
    bool or_result_1837_72 = false;
    bool or_temp_result_1837_72_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_dialog_system_1 && group_main_engine_level_specific_methods_cutscenes_dialog_system_dialog_voices_voice_acting_1)) goto or_event_1837_72_0_end;
        if (!(!media.is_channel_playing(20-1))) goto or_event_1837_72_0_end;
        brevon_3698_instances.clear_selection();
        for (ObjectIterator it(brevon_3698_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(5))) { it.deselect(); continue; }
        }
        if (!brevon_3698_instances.has_selection()) goto or_event_1837_72_0_end;
        if (!((((Active*)get_single(brevon_3698_instances, default_active_instance))->get_frame()%MathHelper()%4) > (0))) goto or_event_1837_72_0_end;
        or_result_1837_72 = true;
        or_temp_result_1837_72_0 = true;
    }
    or_event_1837_72_0_end: ;
    brevon_3698_instances.clear_saved_selection();
    if (or_temp_result_1837_72_0) {
        brevon_3698_instances.save_selection();
    }
    // event 1837_72
    bool or_temp_result_1837_72_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_dialog_system_1 && group_main_engine_level_specific_methods_cutscenes_dialog_system_dialog_voices_voice_acting_1)) goto or_event_1837_72_1_end;
        dialogbox_585_instances.clear_selection();
        for (ObjectIterator it(dialogbox_585_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) != (12))) { it.deselect(); continue; }
        }
        if (!dialogbox_585_instances.has_selection()) goto or_event_1837_72_1_end;
        brevon_3698_instances.clear_selection();
        for (ObjectIterator it(brevon_3698_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(5))) { it.deselect(); continue; }
        }
        if (!brevon_3698_instances.has_selection()) goto or_event_1837_72_1_end;
        if (!((((Active*)get_single(brevon_3698_instances, default_active_instance))->get_frame()%MathHelper()%4) > (0))) goto or_event_1837_72_1_end;
        or_result_1837_72 = true;
        or_temp_result_1837_72_1 = true;
        or_event_1837_72_1_end: ;
        dialogbox_585_instances.clear_saved_selection();
        if (or_temp_result_1837_72_1) {
            dialogbox_585_instances.save_selection();
            brevon_3698_instances.save_selection();
        }
        if (!or_result_1837_72) goto or_final_or_event_1837_72_1_end;
        dialogbox_585_instances.empty_selection();
        brevon_3698_instances.empty_selection();
        if (or_temp_result_1837_72_1) {
            dialogbox_585_instances.restore_selection();
        }
        if (or_temp_result_1837_72_0 || or_temp_result_1837_72_1) {
            brevon_3698_instances.restore_selection();
        }
        for (ObjectIterator it(brevon_3698_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((Active*)*it)->get_frame()-1);
        }
    }
    or_final_or_event_1837_72_1_end: ;
}
void Frames::event_func_16481()
{
    // event 1838_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_dialog_system_1)) goto event_1838_72_end;
        if (!((global_values->get(27)) == (1))) goto event_1838_72_end;
        if (not_always_1838_72 > loop_count) {
            not_always_1838_72 = loop_count + 2;
            goto event_1838_72_end;
        }
        not_always_1838_72 = loop_count + 2;
            group_main_engine_level_specific_methods_cutscenes_dialog_system_dialog_voices_voice_acting_1 = false;
    
        if (!group_main_engine_level_specific_methods_cutscenes_dialog_system_dialog_voices_blips_1) {
            group_main_engine_level_specific_methods_cutscenes_dialog_system_dialog_voices_blips_1 = true;
        }
    }
    event_1838_72_end: ;
}
void Frames::event_func_16482()
{
    // event 1839_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_dialog_system_1 && group_main_engine_level_specific_methods_cutscenes_dialog_system_dialog_voices_blips_1)) goto event_1839_72_end;
        if (!((global_values->get_int(3)%MathHelper()%2) == (0))) goto event_1839_72_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(5)) == (2))) goto event_1839_72_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(2)) < (((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(1)))) goto event_1839_72_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(3)) == (1))) goto event_1839_72_end;
        media.play_id(SOUND_TALK_F_300, -1, 1);
    }
    event_1839_72_end: ;
}
void Frames::event_func_16483()
{
    // event 1840_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_dialog_system_1 && group_main_engine_level_specific_methods_cutscenes_dialog_system_dialog_voices_blips_1)) goto event_1840_72_end;
        if (!((global_values->get_int(3)%MathHelper()%2) == (0))) goto event_1840_72_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(5)) == (2))) goto event_1840_72_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(2)) < (((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(1)))) goto event_1840_72_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(3)) == (2))) goto event_1840_72_end;
        media.play_id(SOUND_TALK_F_300, -1, 1);
    }
    event_1840_72_end: ;
}
void Frames::event_func_16484()
{
    // event 1841_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_dialog_system_1 && group_main_engine_level_specific_methods_cutscenes_dialog_system_dialog_voices_blips_1)) goto event_1841_72_end;
        if (!((global_values->get_int(3)%MathHelper()%2) == (0))) goto event_1841_72_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(5)) == (2))) goto event_1841_72_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(2)) < (((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(1)))) goto event_1841_72_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(3)) == (3))) goto event_1841_72_end;
        media.play_id(SOUND_TALK_C_287, -1, 1);
    }
    event_1841_72_end: ;
}
void Frames::event_func_16485()
{
    // event 1842_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_dialog_system_1 && group_main_engine_level_specific_methods_cutscenes_dialog_system_dialog_voices_blips_1)) goto event_1842_72_end;
        if (!((global_values->get_int(3)%MathHelper()%2) == (0))) goto event_1842_72_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(5)) == (2))) goto event_1842_72_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(2)) < (((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(1)))) goto event_1842_72_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(3)) == (5))) goto event_1842_72_end;
        media.play_id(SOUND_TALK_M_301, -1, 1);
    }
    event_1842_72_end: ;
}
void Frames::event_func_16486()
{
    // event 1843_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_dialog_system_1 && group_main_engine_level_specific_methods_cutscenes_dialog_system_dialog_voices_blips_1)) goto event_1843_72_end;
        if (!((global_values->get_int(3)%MathHelper()%2) == (0))) goto event_1843_72_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(5)) == (2))) goto event_1843_72_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(2)) < (((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(1)))) goto event_1843_72_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(3)) == (6))) goto event_1843_72_end;
        media.play_id(SOUND_TALK_M_301, -1, 1);
    }
    event_1843_72_end: ;
}
void Frames::event_func_16487()
{
    // event 1844_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_dialog_system_1 && group_main_engine_level_specific_methods_cutscenes_dialog_system_dialog_voices_blips_1)) goto event_1844_72_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(5)) > (0))) goto event_1844_72_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(3)) == (1))) goto event_1844_72_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskinsash_435_instances.has_selection()) goto event_1844_72_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(2)) < (((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(1)))) goto event_1844_72_end;
        if (!((global_values->get_int(3)%MathHelper()%5) == (0))) goto event_1844_72_end;
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(6)+(((Active*)*it)->get_frame()+1+randrange_event(2))%MathHelper()%3);
        }
    }
    event_1844_72_end: ;
}
void Frames::event_func_16488()
{
    // event 1845_72
    bool or_result_1845_72 = false;
    bool or_temp_result_1845_72_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_dialog_system_1 && group_main_engine_level_specific_methods_cutscenes_dialog_system_dialog_voices_blips_1)) goto or_event_1845_72_0_end;
        dialogbox_585_instances.clear_selection();
        for (ObjectIterator it(dialogbox_585_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) >= (((Active*)get_single(dialogbox_585_instances, default_active_instance))->alterables->values.get(1)))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(5)) > (0))) { it.deselect(); continue; }
        }
        if (!dialogbox_585_instances.has_selection()) goto or_event_1845_72_0_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskinsash_435_instances.has_selection()) goto or_event_1845_72_0_end;
        if (!((((Active*)get_single(playerskinsash_435_instances, default_active_instance))->get_frame()%MathHelper()%3) > (0))) goto or_event_1845_72_0_end;
        or_result_1845_72 = true;
        or_temp_result_1845_72_0 = true;
    }
    or_event_1845_72_0_end: ;
    dialogbox_585_instances.clear_saved_selection();
    playerskinsash_435_instances.clear_saved_selection();
    if (or_temp_result_1845_72_0) {
        dialogbox_585_instances.save_selection();
        playerskinsash_435_instances.save_selection();
    }
    // event 1845_72
    bool or_temp_result_1845_72_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_dialog_system_1 && group_main_engine_level_specific_methods_cutscenes_dialog_system_dialog_voices_blips_1)) goto or_event_1845_72_1_end;
        dialogbox_585_instances.clear_selection();
        for (ObjectIterator it(dialogbox_585_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) > (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) != (1))) { it.deselect(); continue; }
        }
        if (!dialogbox_585_instances.has_selection()) goto or_event_1845_72_1_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskinsash_435_instances.has_selection()) goto or_event_1845_72_1_end;
        if (!((((Active*)get_single(playerskinsash_435_instances, default_active_instance))->get_frame()%MathHelper()%3) > (0))) goto or_event_1845_72_1_end;
        or_result_1845_72 = true;
        or_temp_result_1845_72_1 = true;
        or_event_1845_72_1_end: ;
        if (or_temp_result_1845_72_1) {
            dialogbox_585_instances.save_selection();
            playerskinsash_435_instances.save_selection();
        }
        if (!or_result_1845_72) goto or_final_or_event_1845_72_1_end;
        playerskinsash_435_instances.empty_selection();
        dialogbox_585_instances.empty_selection();
        if (or_temp_result_1845_72_0 || or_temp_result_1845_72_1) {
            dialogbox_585_instances.restore_selection();
        }
        if (or_temp_result_1845_72_0 || or_temp_result_1845_72_1) {
            playerskinsash_435_instances.restore_selection();
        }
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((Active*)*it)->get_frame()-1);
        }
    }
    or_final_or_event_1845_72_1_end: ;
}
void Frames::event_func_16489()
{
    // event 1846_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_dialog_system_1 && group_main_engine_level_specific_methods_cutscenes_dialog_system_dialog_voices_blips_1)) goto event_1846_72_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(5)) > (0))) goto event_1846_72_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(3)) == (2))) goto event_1846_72_end;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskincarol_462_instances.has_selection()) goto event_1846_72_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(2)) < (((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(1)))) goto event_1846_72_end;
        if (!((global_values->get_int(3)%MathHelper()%5) == (0))) goto event_1846_72_end;
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(6)+(((Active*)*it)->get_frame()+1+randrange_event(2))%MathHelper()%3);
        }
    }
    event_1846_72_end: ;
}
void Frames::event_func_16490()
{
    // event 1847_72
    bool or_result_1847_72 = false;
    bool or_temp_result_1847_72_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_dialog_system_1 && group_main_engine_level_specific_methods_cutscenes_dialog_system_dialog_voices_blips_1)) goto or_event_1847_72_0_end;
        dialogbox_585_instances.clear_selection();
        for (ObjectIterator it(dialogbox_585_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) >= (((Active*)get_single(dialogbox_585_instances, default_active_instance))->alterables->values.get(1)))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(5)) > (0))) { it.deselect(); continue; }
        }
        if (!dialogbox_585_instances.has_selection()) goto or_event_1847_72_0_end;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskincarol_462_instances.has_selection()) goto or_event_1847_72_0_end;
        if (!((((Active*)get_single(playerskincarol_462_instances, default_active_instance))->get_frame()%MathHelper()%3) > (0))) goto or_event_1847_72_0_end;
        or_result_1847_72 = true;
        or_temp_result_1847_72_0 = true;
    }
    or_event_1847_72_0_end: ;
    dialogbox_585_instances.clear_saved_selection();
    playerskincarol_462_instances.clear_saved_selection();
    if (or_temp_result_1847_72_0) {
        dialogbox_585_instances.save_selection();
        playerskincarol_462_instances.save_selection();
    }
    // event 1847_72
    bool or_temp_result_1847_72_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_dialog_system_1 && group_main_engine_level_specific_methods_cutscenes_dialog_system_dialog_voices_blips_1)) goto or_event_1847_72_1_end;
        dialogbox_585_instances.clear_selection();
        for (ObjectIterator it(dialogbox_585_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) > (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) != (2))) { it.deselect(); continue; }
        }
        if (!dialogbox_585_instances.has_selection()) goto or_event_1847_72_1_end;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskincarol_462_instances.has_selection()) goto or_event_1847_72_1_end;
        if (!((((Active*)get_single(playerskincarol_462_instances, default_active_instance))->get_frame()%MathHelper()%3) > (0))) goto or_event_1847_72_1_end;
        or_result_1847_72 = true;
        or_temp_result_1847_72_1 = true;
        or_event_1847_72_1_end: ;
        if (or_temp_result_1847_72_1) {
            dialogbox_585_instances.save_selection();
            playerskincarol_462_instances.save_selection();
        }
        if (!or_result_1847_72) goto or_final_or_event_1847_72_1_end;
        dialogbox_585_instances.empty_selection();
        playerskincarol_462_instances.empty_selection();
        if (or_temp_result_1847_72_0 || or_temp_result_1847_72_1) {
            dialogbox_585_instances.restore_selection();
        }
        if (or_temp_result_1847_72_0 || or_temp_result_1847_72_1) {
            playerskincarol_462_instances.restore_selection();
        }
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((Active*)*it)->get_frame()-1);
        }
    }
    or_final_or_event_1847_72_1_end: ;
}
void Frames::event_func_16491()
{
    // event 1848_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_dialog_system_1 && group_main_engine_level_specific_methods_cutscenes_dialog_system_dialog_voices_blips_1)) goto event_1848_72_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(5)) > (0))) goto event_1848_72_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(3)) == (3))) goto event_1848_72_end;
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskinmilla_463_instances.has_selection()) goto event_1848_72_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(2)) < (((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(1)))) goto event_1848_72_end;
        if (!((global_values->get_int(3)%MathHelper()%4) == (0))) goto event_1848_72_end;
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(6)+(((Active*)*it)->get_frame()+1+randrange_event(2))%MathHelper()%3);
        }
    }
    event_1848_72_end: ;
}
void Frames::event_func_16492()
{
    // event 1849_72
    bool or_result_1849_72 = false;
    bool or_temp_result_1849_72_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_dialog_system_1 && group_main_engine_level_specific_methods_cutscenes_dialog_system_dialog_voices_blips_1)) goto or_event_1849_72_0_end;
        dialogbox_585_instances.clear_selection();
        for (ObjectIterator it(dialogbox_585_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) >= (((Active*)get_single(dialogbox_585_instances, default_active_instance))->alterables->values.get(1)))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(5)) > (0))) { it.deselect(); continue; }
        }
        if (!dialogbox_585_instances.has_selection()) goto or_event_1849_72_0_end;
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskinmilla_463_instances.has_selection()) goto or_event_1849_72_0_end;
        if (!((((Active*)get_single(playerskinmilla_463_instances, default_active_instance))->get_frame()%MathHelper()%3) > (0))) goto or_event_1849_72_0_end;
        or_result_1849_72 = true;
        or_temp_result_1849_72_0 = true;
    }
    or_event_1849_72_0_end: ;
    dialogbox_585_instances.clear_saved_selection();
    playerskinmilla_463_instances.clear_saved_selection();
    if (or_temp_result_1849_72_0) {
        dialogbox_585_instances.save_selection();
        playerskinmilla_463_instances.save_selection();
    }
    // event 1849_72
    bool or_temp_result_1849_72_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_dialog_system_1 && group_main_engine_level_specific_methods_cutscenes_dialog_system_dialog_voices_blips_1)) goto or_event_1849_72_1_end;
        dialogbox_585_instances.clear_selection();
        for (ObjectIterator it(dialogbox_585_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) > (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) != (3))) { it.deselect(); continue; }
        }
        if (!dialogbox_585_instances.has_selection()) goto or_event_1849_72_1_end;
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskinmilla_463_instances.has_selection()) goto or_event_1849_72_1_end;
        if (!((((Active*)get_single(playerskinmilla_463_instances, default_active_instance))->get_frame()%MathHelper()%3) > (0))) goto or_event_1849_72_1_end;
        or_result_1849_72 = true;
        or_temp_result_1849_72_1 = true;
        or_event_1849_72_1_end: ;
        if (or_temp_result_1849_72_1) {
            dialogbox_585_instances.save_selection();
            playerskinmilla_463_instances.save_selection();
        }
        if (!or_result_1849_72) goto or_final_or_event_1849_72_1_end;
        dialogbox_585_instances.empty_selection();
        playerskinmilla_463_instances.empty_selection();
        if (or_temp_result_1849_72_0 || or_temp_result_1849_72_1) {
            dialogbox_585_instances.restore_selection();
        }
        if (or_temp_result_1849_72_0 || or_temp_result_1849_72_1) {
            playerskinmilla_463_instances.restore_selection();
        }
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((Active*)*it)->get_frame()-1);
        }
    }
    or_final_or_event_1849_72_1_end: ;
}
void Frames::event_func_16493()
{
    // event 1850_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_dialog_system_1 && group_main_engine_level_specific_methods_cutscenes_dialog_system_dialog_voices_blips_1)) goto event_1850_72_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(5)) > (0))) goto event_1850_72_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(3)) == (4))) goto event_1850_72_end;
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskinspade_436_instances.has_selection()) goto event_1850_72_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(2)) < (((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(1)))) goto event_1850_72_end;
        if (!((global_values->get_int(3)%MathHelper()%4) == (0))) goto event_1850_72_end;
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(6)+(((Active*)*it)->get_frame()+1+randrange_event(2))%MathHelper()%3);
        }
    }
    event_1850_72_end: ;
}
void Frames::event_func_16494()
{
    // event 1851_72
    bool or_result_1851_72 = false;
    bool or_temp_result_1851_72_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_dialog_system_1 && group_main_engine_level_specific_methods_cutscenes_dialog_system_dialog_voices_blips_1)) goto or_event_1851_72_0_end;
        dialogbox_585_instances.clear_selection();
        for (ObjectIterator it(dialogbox_585_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) >= (((Active*)get_single(dialogbox_585_instances, default_active_instance))->alterables->values.get(1)))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(5)) > (0))) { it.deselect(); continue; }
        }
        if (!dialogbox_585_instances.has_selection()) goto or_event_1851_72_0_end;
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskinspade_436_instances.has_selection()) goto or_event_1851_72_0_end;
        if (!((((Active*)get_single(playerskinspade_436_instances, default_active_instance))->get_frame()%MathHelper()%3) > (0))) goto or_event_1851_72_0_end;
        or_result_1851_72 = true;
        or_temp_result_1851_72_0 = true;
    }
    or_event_1851_72_0_end: ;
    dialogbox_585_instances.clear_saved_selection();
    playerskinspade_436_instances.clear_saved_selection();
    if (or_temp_result_1851_72_0) {
        dialogbox_585_instances.save_selection();
        playerskinspade_436_instances.save_selection();
    }
    // event 1851_72
    bool or_temp_result_1851_72_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_dialog_system_1 && group_main_engine_level_specific_methods_cutscenes_dialog_system_dialog_voices_blips_1)) goto or_event_1851_72_1_end;
        dialogbox_585_instances.clear_selection();
        for (ObjectIterator it(dialogbox_585_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) > (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) != (4))) { it.deselect(); continue; }
        }
        if (!dialogbox_585_instances.has_selection()) goto or_event_1851_72_1_end;
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskinspade_436_instances.has_selection()) goto or_event_1851_72_1_end;
        if (!((((Active*)get_single(playerskinspade_436_instances, default_active_instance))->get_frame()%MathHelper()%3) > (0))) goto or_event_1851_72_1_end;
        or_result_1851_72 = true;
        or_temp_result_1851_72_1 = true;
        or_event_1851_72_1_end: ;
        if (or_temp_result_1851_72_1) {
            dialogbox_585_instances.save_selection();
            playerskinspade_436_instances.save_selection();
        }
        if (!or_result_1851_72) goto or_final_or_event_1851_72_1_end;
        dialogbox_585_instances.empty_selection();
        playerskinspade_436_instances.empty_selection();
        if (or_temp_result_1851_72_0 || or_temp_result_1851_72_1) {
            dialogbox_585_instances.restore_selection();
        }
        if (or_temp_result_1851_72_0 || or_temp_result_1851_72_1) {
            playerskinspade_436_instances.restore_selection();
        }
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((Active*)*it)->get_frame()-1);
        }
    }
    or_final_or_event_1851_72_1_end: ;
}
void Frames::event_func_16495()
{
    // event 1852_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_dialog_system_1 && group_main_engine_level_specific_methods_cutscenes_dialog_system_dialog_voices_blips_1)) goto event_1852_72_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(5)) > (0))) goto event_1852_72_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(3)) == (5))) goto event_1852_72_end;
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskintorque_467_instances.has_selection()) goto event_1852_72_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(2)) < (((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(1)))) goto event_1852_72_end;
        if (!((global_values->get_int(3)%MathHelper()%4) == (0))) goto event_1852_72_end;
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(6)+(((Active*)*it)->get_frame()+1+randrange_event(2))%MathHelper()%3);
        }
    }
    event_1852_72_end: ;
}
void Frames::event_func_16496()
{
    // event 1853_72
    bool or_result_1853_72 = false;
    bool or_temp_result_1853_72_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_dialog_system_1 && group_main_engine_level_specific_methods_cutscenes_dialog_system_dialog_voices_blips_1)) goto or_event_1853_72_0_end;
        dialogbox_585_instances.clear_selection();
        for (ObjectIterator it(dialogbox_585_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) >= (((Active*)get_single(dialogbox_585_instances, default_active_instance))->alterables->values.get(1)))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(5)) > (0))) { it.deselect(); continue; }
        }
        if (!dialogbox_585_instances.has_selection()) goto or_event_1853_72_0_end;
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskintorque_467_instances.has_selection()) goto or_event_1853_72_0_end;
        if (!((((Active*)get_single(playerskintorque_467_instances, default_active_instance))->get_frame()%MathHelper()%3) > (0))) goto or_event_1853_72_0_end;
        or_result_1853_72 = true;
        or_temp_result_1853_72_0 = true;
    }
    or_event_1853_72_0_end: ;
    dialogbox_585_instances.clear_saved_selection();
    playerskintorque_467_instances.clear_saved_selection();
    if (or_temp_result_1853_72_0) {
        dialogbox_585_instances.save_selection();
        playerskintorque_467_instances.save_selection();
    }
    // event 1853_72
    bool or_temp_result_1853_72_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_dialog_system_1 && group_main_engine_level_specific_methods_cutscenes_dialog_system_dialog_voices_blips_1)) goto or_event_1853_72_1_end;
        dialogbox_585_instances.clear_selection();
        for (ObjectIterator it(dialogbox_585_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) > (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) != (5))) { it.deselect(); continue; }
        }
        if (!dialogbox_585_instances.has_selection()) goto or_event_1853_72_1_end;
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskintorque_467_instances.has_selection()) goto or_event_1853_72_1_end;
        if (!((((Active*)get_single(playerskintorque_467_instances, default_active_instance))->get_frame()%MathHelper()%3) > (0))) goto or_event_1853_72_1_end;
        or_result_1853_72 = true;
        or_temp_result_1853_72_1 = true;
        or_event_1853_72_1_end: ;
        if (or_temp_result_1853_72_1) {
            dialogbox_585_instances.save_selection();
            playerskintorque_467_instances.save_selection();
        }
        if (!or_result_1853_72) goto or_final_or_event_1853_72_1_end;
        playerskintorque_467_instances.empty_selection();
        dialogbox_585_instances.empty_selection();
        if (or_temp_result_1853_72_0 || or_temp_result_1853_72_1) {
            dialogbox_585_instances.restore_selection();
        }
        if (or_temp_result_1853_72_0 || or_temp_result_1853_72_1) {
            playerskintorque_467_instances.restore_selection();
        }
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((Active*)*it)->get_frame()-1);
        }
    }
    or_final_or_event_1853_72_1_end: ;
}
void Frames::event_func_16497()
{
    // event 1854_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_dialog_system_1 && group_main_engine_level_specific_methods_cutscenes_dialog_system_dialog_voices_blips_1)) goto event_1854_72_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(5)) > (0))) goto event_1854_72_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(3)) == (12))) goto event_1854_72_end;
        if (!(((Active*)get_instance(brevon_3698_instances))->test_animation(5))) goto event_1854_72_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(2)) < (((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(1)))) goto event_1854_72_end;
        if (!((global_values->get_int(3)%MathHelper()%4) == (0))) goto event_1854_72_end;
        ((Active*)get_instance(brevon_3698_instances))->force_frame(((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(6)+(((Active*)get_instance(brevon_3698_instances))->get_frame()+1+randrange_event(2))%MathHelper()%4);
    }
    event_1854_72_end: ;
}
void Frames::event_func_16498()
{
    // event 1855_72
    bool or_result_1855_72 = false;
    bool or_temp_result_1855_72_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_dialog_system_1 && group_main_engine_level_specific_methods_cutscenes_dialog_system_dialog_voices_blips_1)) goto or_event_1855_72_0_end;
        dialogbox_585_instances.clear_selection();
        for (ObjectIterator it(dialogbox_585_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) >= (((Active*)get_single(dialogbox_585_instances, default_active_instance))->alterables->values.get(1)))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(5)) > (0))) { it.deselect(); continue; }
        }
        if (!dialogbox_585_instances.has_selection()) goto or_event_1855_72_0_end;
        brevon_3698_instances.clear_selection();
        for (ObjectIterator it(brevon_3698_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(5))) { it.deselect(); continue; }
        }
        if (!brevon_3698_instances.has_selection()) goto or_event_1855_72_0_end;
        if (!((((Active*)get_single(brevon_3698_instances, default_active_instance))->get_frame()%MathHelper()%4) > (0))) goto or_event_1855_72_0_end;
        or_result_1855_72 = true;
        or_temp_result_1855_72_0 = true;
    }
    or_event_1855_72_0_end: ;
    dialogbox_585_instances.clear_saved_selection();
    brevon_3698_instances.clear_saved_selection();
    if (or_temp_result_1855_72_0) {
        dialogbox_585_instances.save_selection();
        brevon_3698_instances.save_selection();
    }
    // event 1855_72
    bool or_temp_result_1855_72_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_dialog_system_1 && group_main_engine_level_specific_methods_cutscenes_dialog_system_dialog_voices_blips_1)) goto or_event_1855_72_1_end;
        dialogbox_585_instances.clear_selection();
        for (ObjectIterator it(dialogbox_585_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) > (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) != (12))) { it.deselect(); continue; }
        }
        if (!dialogbox_585_instances.has_selection()) goto or_event_1855_72_1_end;
        brevon_3698_instances.clear_selection();
        for (ObjectIterator it(brevon_3698_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(5))) { it.deselect(); continue; }
        }
        if (!brevon_3698_instances.has_selection()) goto or_event_1855_72_1_end;
        if (!((((Active*)get_single(brevon_3698_instances, default_active_instance))->get_frame()%MathHelper()%4) > (0))) goto or_event_1855_72_1_end;
        or_result_1855_72 = true;
        or_temp_result_1855_72_1 = true;
        or_event_1855_72_1_end: ;
        if (or_temp_result_1855_72_1) {
            dialogbox_585_instances.save_selection();
            brevon_3698_instances.save_selection();
        }
        if (!or_result_1855_72) goto or_final_or_event_1855_72_1_end;
        dialogbox_585_instances.empty_selection();
        brevon_3698_instances.empty_selection();
        if (or_temp_result_1855_72_0 || or_temp_result_1855_72_1) {
            dialogbox_585_instances.restore_selection();
        }
        if (or_temp_result_1855_72_0 || or_temp_result_1855_72_1) {
            brevon_3698_instances.restore_selection();
        }
        for (ObjectIterator it(brevon_3698_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((Active*)*it)->get_frame()-1);
        }
    }
    or_final_or_event_1855_72_1_end: ;
}
void Frames::event_func_16499()
{
    // event 1857_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_dialog_system_1)) goto event_1857_72_end;
        ((Active*)get_instance(dialogbox_585_instances))->alterables->flags.disable(0);
    }
    event_1857_72_end: ;
}
void Frames::event_func_16500()
{
    // event 1858_72
    {
        if (!(group_main_engine_1)) goto event_1858_72_end;
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_brevon_conversation_1)) goto event_1858_72_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) == (21))) goto event_1858_72_end;
        if (!((media.get_channel_position(-1 +20)) < (111))) goto event_1858_72_end;
        ((Active*)get_instance(brevon_3698_instances))->force_frame(52);
    }
    event_1858_72_end: ;
}
void Frames::event_func_16501()
{
    // event 1859_72
    {
        if (!(group_main_engine_1)) goto event_1859_72_end;
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_brevon_conversation_1)) goto event_1859_72_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) == (21))) goto event_1859_72_end;
        if (!((media.get_channel_position(-1 +20)) >= (111))) goto event_1859_72_end;
        if (!((media.get_channel_position(-1 +20)) < (590))) goto event_1859_72_end;
        ((Active*)get_instance(brevon_3698_instances))->force_frame(54);
    }
    event_1859_72_end: ;
}
void Frames::event_func_16502()
{
    // event 1860_72
    {
        if (!(group_main_engine_1)) goto event_1860_72_end;
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_brevon_conversation_1)) goto event_1860_72_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) == (21))) goto event_1860_72_end;
        if (!((media.get_channel_position(-1 +20)) >= (590))) goto event_1860_72_end;
        if (!((media.get_channel_position(-1 +20)) < (1111))) goto event_1860_72_end;
        ((Active*)get_instance(brevon_3698_instances))->force_frame(52);
    }
    event_1860_72_end: ;
}
void Frames::event_func_16503()
{
    // event 1861_72
    {
        if (!(group_main_engine_1)) goto event_1861_72_end;
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_brevon_conversation_1)) goto event_1861_72_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) == (21))) goto event_1861_72_end;
        if (!((media.get_channel_position(-1 +20)) >= (1111))) goto event_1861_72_end;
        if (!((media.get_channel_position(-1 +20)) < (1678))) goto event_1861_72_end;
        ((Active*)get_instance(brevon_3698_instances))->force_frame(53);
    }
    event_1861_72_end: ;
}
void Frames::event_func_16504()
{
    // event 1862_72
    {
        if (!(group_main_engine_1)) goto event_1862_72_end;
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_brevon_conversation_1)) goto event_1862_72_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) == (21))) goto event_1862_72_end;
        if (!((media.get_channel_position(-1 +20)) >= (1678))) goto event_1862_72_end;
        if (!((media.get_channel_position(-1 +20)) < (1888))) goto event_1862_72_end;
        ((Active*)get_instance(brevon_3698_instances))->force_frame(52);
    }
    event_1862_72_end: ;
}
void Frames::event_func_16505()
{
    // event 1863_72
    {
        if (!(group_main_engine_1)) goto event_1863_72_end;
        if (!((brevoncrosshair_3805_instances.size()) == (0))) goto event_1863_72_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(24)) > (384))) goto event_1863_72_end;
        if (!((global_values->get(4)) <= (1))) goto event_1863_72_end;
        if (once_condition_1863_72) goto event_1863_72_end;
        once_condition_1863_72 = true;
        functionmusic_231_instances.clear_selection();
        for (ObjectIterator it(functionmusic_231_instances); !it.end(); ++it) {
            ((ArrayObject*)*it)->set_string(str_fadeout_music_3000_117);
            ((ArrayObject*)*it)->data.x_pos++;
        }
    }
    event_1863_72_end: ;
}
void Frames::event_func_16506()
{
    // event 1864_72
    {
        if (!(group_main_engine_1)) goto event_1864_72_end;
        if (!((brevoncrosshair_3805_instances.size()) == (0))) goto event_1864_72_end;
        if (!(((Active*)get_instance(redflash_3752_instances))->alterables->flags.is_off(1))) goto event_1864_72_end;
        ((Active*)get_instance(redflash_3752_instances))->alterables->values.add(0, 2);
        ((Active*)get_instance(redflash_3752_instances))->blend_color.set_alpha_coefficient(((Active*)get_instance(redflash_3752_instances))->alterables->values.get(0));
    }
    event_1864_72_end: ;
}
void Frames::event_func_16507()
{
    // event 1865_72
    {
        if (!(group_main_engine_1)) goto event_1865_72_end;
        if (!((((Active*)get_instance(redflash_3752_instances))->alterables->values.get(0)) >= (255))) goto event_1865_72_end;
        if (!(((Active*)get_instance(redflash_3752_instances))->alterables->flags.is_off(1))) goto event_1865_72_end;
        ((Active*)get_instance(redflash_3752_instances))->set_visible(false);
        ((Active*)get_instance(redflash_3752_instances))->alterables->flags.enable(1);
    }
    event_1865_72_end: ;
}
void Frames::event_func_16508()
{
    // event 1866_72
    {
        if (!(group_main_engine_1)) goto event_1866_72_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(24)) < (0))) goto event_1866_72_end;
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(24, 32);
    }
    event_1866_72_end: ;
}
void Frames::event_func_16509()
{
    // event 1871_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_mech_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_mech_brevon_s_mech_main_1)) goto event_1871_72_end;
        brevonmechaxle_2566_instances.clear_selection();
        for (ObjectIterator it(brevonmechaxle_2566_instances); !it.end(); ++it) {
            ((Active*)*it)->move_back();
        }
        brevonmechfrontclaw_2565_instances.clear_selection();
        for (ObjectIterator it(brevonmechfrontclaw_2565_instances); !it.end(); ++it) {
            ((Active*)*it)->move_back();
        }
        brevonmechfrontshoulder_2563_instances.clear_selection();
        for (ObjectIterator it(brevonmechfrontshoulder_2563_instances); !it.end(); ++it) {
            ((Active*)*it)->move_back();
        }
        brevonmechfrontwing_2562_instances.clear_selection();
        for (ObjectIterator it(brevonmechfrontwing_2562_instances); !it.end(); ++it) {
            ((Active*)*it)->move_back();
        }
    }
    event_1871_72_end: ;
}
void Frames::event_func_16510()
{
    // event 1872_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_mech_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_mech_brevon_s_mech_main_1)) goto event_1872_72_end;
        brevonmechfrontarm_2564_instances.clear_selection();
        for (ObjectIterator it(brevonmechfrontarm_2564_instances); !it.end(); ++it) {
            ((Active*)*it)->move_back();
        }
        brevonmechfrontfoot_2561_instances.clear_selection();
        for (ObjectIterator it(brevonmechfrontfoot_2561_instances); !it.end(); ++it) {
            ((Active*)*it)->move_back();
        }
        brevonmechfrontknee_2558_instances.clear_selection();
        for (ObjectIterator it(brevonmechfrontknee_2558_instances); !it.end(); ++it) {
            ((Active*)*it)->move_back();
        }
        brevonmechfrontleg2_2557_instances.clear_selection();
        for (ObjectIterator it(brevonmechfrontleg2_2557_instances); !it.end(); ++it) {
            ((Active*)*it)->move_back();
        }
        brevonmechfrontleg_2555_instances.clear_selection();
        for (ObjectIterator it(brevonmechfrontleg_2555_instances); !it.end(); ++it) {
            ((Active*)*it)->move_back();
        }
        brevonmechweakspot_2578_instances.clear_selection();
        for (ObjectIterator it(brevonmechweakspot_2578_instances); !it.end(); ++it) {
            ((Active*)*it)->move_back();
        }
        brevonmechhead_2560_instances.clear_selection();
        for (ObjectIterator it(brevonmechhead_2560_instances); !it.end(); ++it) {
            ((Active*)*it)->move_back();
        }
        brevonmechtorso_2559_instances.clear_selection();
        for (ObjectIterator it(brevonmechtorso_2559_instances); !it.end(); ++it) {
            ((Active*)*it)->move_back();
        }
        brevonmechabdomen_2556_instances.clear_selection();
        for (ObjectIterator it(brevonmechabdomen_2556_instances); !it.end(); ++it) {
            ((Active*)*it)->move_back();
        }
        brevonmechturret_2552_instances.clear_selection();
        for (ObjectIterator it(brevonmechturret_2552_instances); !it.end(); ++it) {
            ((Active*)*it)->move_back();
        }
        brevonmechbackarm_2531_instances.clear_selection();
        for (ObjectIterator it(brevonmechbackarm_2531_instances); !it.end(); ++it) {
            ((Active*)*it)->move_back();
        }
        brevonmechbackclaw_2530_instances.clear_selection();
        for (ObjectIterator it(brevonmechbackclaw_2530_instances); !it.end(); ++it) {
            ((Active*)*it)->move_back();
        }
        brevonmechbackshoulder_2529_instances.clear_selection();
        for (ObjectIterator it(brevonmechbackshoulder_2529_instances); !it.end(); ++it) {
            ((Active*)*it)->move_back();
        }
        brevonmechbackwing_2554_instances.clear_selection();
        for (ObjectIterator it(brevonmechbackwing_2554_instances); !it.end(); ++it) {
            ((Active*)*it)->move_back();
        }
    }
    event_1872_72_end: ;
}
void Frames::event_func_16511()
{
    // event 1873_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_mech_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_mech_brevon_s_mech_main_1)) goto event_1873_72_end;
        brevonmechtorso_2559_instances.clear_selection();
        for (ObjectIterator it(brevonmechtorso_2559_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) == (-1))) { it.deselect(); continue; }
        }
        if (!brevonmechtorso_2559_instances.has_selection()) goto event_1873_72_end;
        brevonmechbackground_2355_instances.clear_selection();
        for (ObjectIterator it(brevonmechbackground_2355_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->get_x()+20);
            ((Active*)*it)->alterables->values.set(2, ((Active*)*it)->get_x());
            ((Active*)*it)->set_direction(0);
            ((Active*)*it)->set_visible(true);
        }
    }
    event_1873_72_end: ;
}
void Frames::event_func_16512()
{
    // event 1874_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_mech_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_mech_brevon_s_mech_main_1)) goto event_1874_72_end;
        brevonmechtorso_2559_instances.clear_selection();
        for (ObjectIterator it(brevonmechtorso_2559_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) == (-1))) { it.deselect(); continue; }
        }
        if (!brevonmechtorso_2559_instances.has_selection()) goto event_1874_72_end;
        brevonmechbackground_2355_instances.clear_selection();
        for (ObjectIterator it(brevonmechbackground_2355_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) > (frame_right()+1000))) { it.deselect(); continue; }
        }
        if (!brevonmechbackground_2355_instances.has_selection()) goto event_1874_72_end;
        for (ObjectIterator it(brevonmechbackground_2355_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
        }
        for (ObjectIterator it(brevonmechtorso_2559_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(5, 1);
            ((Active*)*it)->alterables->values.set(6, 3);
            ((Active*)*it)->alterables->values.sub(3, 100);
            ((Active*)*it)->alterables->values.set(7, ((Active*)*it)->alterables->values.get(3));
        }
        brevonmechanimations_2567_instances.clear_selection();
        for (ObjectIterator it(brevonmechanimations_2567_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(2, 0);
            ((Active*)*it)->alterables->values.set(3, 1);
            ((Active*)*it)->alterables->values.set(1, -1);
        }
        for (ObjectIterator it(brevonmechtorso_2559_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(2, frame_right()+1000);
        }
    }
    event_1874_72_end: ;
}
void Frames::event_func_16513()
{
    // event 1875_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_mech_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_mech_brevon_s_mech_main_1)) goto event_1875_72_end;
        brevonmechtorso_2559_instances.clear_selection();
        for (ObjectIterator it(brevonmechtorso_2559_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) == (0))) { it.deselect(); continue; }
        }
        if (!brevonmechtorso_2559_instances.has_selection()) goto event_1875_72_end;
        brevonmechanimations_2567_instances.clear_selection();
        for (ObjectIterator it(brevonmechanimations_2567_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(2, get_min(((Active*)*it)->alterables->values.get(2)+0.02, 1));
            ((Active*)*it)->alterables->values.set(4, get_max(((Active*)*it)->alterables->values.get(4)-0.02, 0));
        }
    }
    event_1875_72_end: ;
}
void Frames::event_func_16514()
{
    // event 1876_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_mech_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_mech_brevon_s_mech_main_1)) goto event_1876_72_end;
        brevonmechweakspot_2578_instances.clear_selection();
        for (ObjectIterator it(brevonmechweakspot_2578_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(6))) { it.deselect(); continue; }
        }
        if (!brevonmechweakspot_2578_instances.has_selection()) goto event_1876_72_end;
        brevonmechtorso_2559_instances.clear_selection();
        for (ObjectIterator it(brevonmechtorso_2559_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) == (0))) { it.deselect(); continue; }
        }
        if (!brevonmechtorso_2559_instances.has_selection()) goto event_1876_72_end;
        brevonmechanimations_2567_instances.clear_selection();
        for (ObjectIterator it(brevonmechanimations_2567_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) >= (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(7)) < (2))) { it.deselect(); continue; }
        }
        if (!brevonmechanimations_2567_instances.has_selection()) goto event_1876_72_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(12)) != (9))) goto event_1876_72_end;
        if (!((((Active*)get_instance(masterlevel_37_instances))->alterables->values.get(24)) == (0))) goto event_1876_72_end;
        ((Active*)get_instance(masterlevel_37_instances))->alterables->values.set(24, 1);
        brevonmechturret_2552_instances.clear_selection();
        for (ObjectIterator it(brevonmechturret_2552_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, 0);
        }
    }
    event_1876_72_end: ;
}
void Frames::event_func_16515()
{
    // event 1877_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_mech_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_mech_brevon_s_mech_main_1)) goto event_1877_72_end;
        brevonmechweakspot_2578_instances.clear_selection();
        for (ObjectIterator it(brevonmechweakspot_2578_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(6))) { it.deselect(); continue; }
        }
        if (!brevonmechweakspot_2578_instances.has_selection()) goto event_1877_72_end;
        brevonmechtorso_2559_instances.clear_selection();
        for (ObjectIterator it(brevonmechtorso_2559_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) == (0))) { it.deselect(); continue; }
        }
        if (!brevonmechtorso_2559_instances.has_selection()) goto event_1877_72_end;
        brevonmechanimations_2567_instances.clear_selection();
        for (ObjectIterator it(brevonmechanimations_2567_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) >= (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(7)) < (2))) { it.deselect(); continue; }
        }
        if (!brevonmechanimations_2567_instances.has_selection()) goto event_1877_72_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(12)) != (9))) goto event_1877_72_end;
        for (ObjectIterator it(brevonmechanimations_2567_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(2, 0);
            ((Active*)*it)->alterables->values.set(4, 1);
            ((Active*)*it)->alterables->values.set(0, 90+((Active*)*it)->alterables->values.get(1)*-90);
        }
        for (ObjectIterator it(brevonmechtorso_2559_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(5, 3);
            ((Active*)*it)->alterables->values.set(6, 0);
        }
        brevonmechhead_2560_instances.clear_selection();
        for (ObjectIterator it(brevonmechhead_2560_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(1);
        }
        for (ObjectIterator it(brevonmechtorso_2559_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(8, 0);
        }
        media.play_id(SOUND_ABSOLUTION_CHARGE_342, -1, 1);
        for (ObjectIterator it(brevonmechanimations_2567_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(7, 1);
        }
        for (ObjectIterator it(brevonmechhead_2560_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, 0);
        }
    }
    event_1877_72_end: ;
}
void Frames::event_func_16516()
{
    // event 1878_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_mech_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_mech_brevon_s_mech_main_1)) goto event_1878_72_end;
        brevonmechweakspot_2578_instances.clear_selection();
        for (ObjectIterator it(brevonmechweakspot_2578_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(6))) { it.deselect(); continue; }
        }
        if (!brevonmechweakspot_2578_instances.has_selection()) goto event_1878_72_end;
        brevonmechtorso_2559_instances.clear_selection();
        for (ObjectIterator it(brevonmechtorso_2559_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) == (0))) { it.deselect(); continue; }
        }
        if (!brevonmechtorso_2559_instances.has_selection()) goto event_1878_72_end;
        brevonmechanimations_2567_instances.clear_selection();
        for (ObjectIterator it(brevonmechanimations_2567_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) >= (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(7)) >= (2))) { it.deselect(); continue; }
        }
        if (!brevonmechanimations_2567_instances.has_selection()) goto event_1878_72_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(12)) != (9))) goto event_1878_72_end;
        for (ObjectIterator it(brevonmechtorso_2559_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(5, 1);
            ((Active*)*it)->alterables->values.set(7, 0);
        }
        media.play_id(SOUND_ABSOLUTION_LIFTOFF_295, -1, 1);
        for (ObjectIterator it(brevonmechtorso_2559_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(6, 0);
        }
        brevonmechturret_2552_instances.clear_selection();
        for (ObjectIterator it(brevonmechturret_2552_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.toggle(1);
        }
        for (ObjectIterator it(brevonmechanimations_2567_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(7, ((Active*)get_single(brevonmechturret_2552_instances, it.current_index, default_active_instance))->alterables->flags.get(1));
        }
        for (ObjectIterator it(brevonmechturret_2552_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, 540);
        }
    }
    event_1878_72_end: ;
}
void Frames::event_func_16517()
{
    // event 1879_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_mech_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_mech_brevon_s_mech_main_1)) goto event_1879_72_end;
        brevonmechtorso_2559_instances.clear_selection();
        for (ObjectIterator it(brevonmechtorso_2559_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(6)) <= (2))) { it.deselect(); continue; }
        }
        if (!brevonmechtorso_2559_instances.has_selection()) goto event_1879_72_end;
        brevonmechweakspot_2578_instances.clear_selection();
        for (ObjectIterator it(brevonmechweakspot_2578_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(6))) { it.deselect(); continue; }
        }
        if (!brevonmechweakspot_2578_instances.has_selection()) goto event_1879_72_end;
        brevonmechanimations_2567_instances.clear_selection();
        for (ObjectIterator it(brevonmechanimations_2567_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(2, get_max(((Active*)*it)->alterables->values.get(2)-0.02, 0));
            ((Active*)*it)->alterables->values.set(3, get_min(((Active*)*it)->alterables->values.get(3)+0.02, 1));
        }
        for (ObjectIterator it(brevonmechtorso_2559_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(3, ((Active*)get_single(brevonmechanimations_2567_instances, it.current_index, default_active_instance))->alterables->values.get(2)*-4);
        }
    }
    event_1879_72_end: ;
}
void Frames::event_func_16518()
{
    // event 1880_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_mech_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_mech_brevon_s_mech_main_1)) goto event_1880_72_end;
        brevonmechtorso_2559_instances.clear_selection();
        for (ObjectIterator it(brevonmechtorso_2559_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(6)) > (0))) { it.deselect(); continue; }
        }
        if (!brevonmechtorso_2559_instances.has_selection()) goto event_1880_72_end;
        brevonmechweakspot_2578_instances.clear_selection();
        for (ObjectIterator it(brevonmechweakspot_2578_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
        }
        if (!brevonmechweakspot_2578_instances.has_selection()) goto event_1880_72_end;
        brevonmechanimations_2567_instances.clear_selection();
        for (ObjectIterator it(brevonmechanimations_2567_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(2, get_max(((Active*)*it)->alterables->values.get(2)-0.02, 0));
            ((Active*)*it)->alterables->values.set(3, get_min(((Active*)*it)->alterables->values.get(3)+0.02, 1));
        }
        for (ObjectIterator it(brevonmechtorso_2559_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(3, ((Active*)get_single(brevonmechanimations_2567_instances, it.current_index, default_active_instance))->alterables->values.get(2)*-4);
        }
    }
    event_1880_72_end: ;
}
void Frames::event_func_16519()
{
    // event 1881_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_mech_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_mech_brevon_s_mech_main_1)) goto event_1881_72_end;
        brevonmechtorso_2559_instances.clear_selection();
        for (ObjectIterator it(brevonmechtorso_2559_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(6)) == (0))) { it.deselect(); continue; }
        }
        if (!brevonmechtorso_2559_instances.has_selection()) goto event_1881_72_end;
        brevonmechweakspot_2578_instances.clear_selection();
        for (ObjectIterator it(brevonmechweakspot_2578_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(6)) <= (45))) { it.deselect(); continue; }
        }
        if (!brevonmechweakspot_2578_instances.has_selection()) goto event_1881_72_end;
        brevonmechanimations_2567_instances.clear_selection();
        for (ObjectIterator it(brevonmechanimations_2567_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) > (0))) { it.deselect(); continue; }
        }
        if (!brevonmechanimations_2567_instances.has_selection()) goto event_1881_72_end;
        for (ObjectIterator it(brevonmechanimations_2567_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(2, get_min(((Active*)*it)->alterables->values.get(2)+0.04, 1));
            ((Active*)*it)->alterables->values.set(3, get_max(((Active*)*it)->alterables->values.get(3)-0.04, 0));
        }
        for (ObjectIterator it(brevonmechtorso_2559_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(3, ((Active*)get_single(brevonmechanimations_2567_instances, it.current_index, default_active_instance))->alterables->values.get(2)*8);
        }
    }
    event_1881_72_end: ;
}
void Frames::event_func_16520()
{
    // event 1882_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_mech_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_mech_brevon_s_mech_main_1)) goto event_1882_72_end;
        brevonmechtorso_2559_instances.clear_selection();
        for (ObjectIterator it(brevonmechtorso_2559_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(6)) == (0))) { it.deselect(); continue; }
        }
        if (!brevonmechtorso_2559_instances.has_selection()) goto event_1882_72_end;
        brevonmechweakspot_2578_instances.clear_selection();
        for (ObjectIterator it(brevonmechweakspot_2578_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(6)) <= (45))) { it.deselect(); continue; }
        }
        if (!brevonmechweakspot_2578_instances.has_selection()) goto event_1882_72_end;
        brevonmechanimations_2567_instances.clear_selection();
        for (ObjectIterator it(brevonmechanimations_2567_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) <= (0))) { it.deselect(); continue; }
        }
        if (!brevonmechanimations_2567_instances.has_selection()) goto event_1882_72_end;
        for (ObjectIterator it(brevonmechtorso_2559_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(5, 0);
        }
    }
    event_1882_72_end: ;
}
void Frames::event_func_16521()
{
    // event 1883_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_mech_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_mech_brevon_s_mech_main_1)) goto event_1883_72_end;
        brevonmechanimations_2567_instances.clear_selection();
        for (ObjectIterator it(brevonmechanimations_2567_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) >= (1))) { it.deselect(); continue; }
        }
        if (!brevonmechanimations_2567_instances.has_selection()) goto event_1883_72_end;
        brevonmechtorso_2559_instances.clear_selection();
        for (ObjectIterator it(brevonmechtorso_2559_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(7)) == (0))) { it.deselect(); continue; }
        }
        if (!brevonmechtorso_2559_instances.has_selection()) goto event_1883_72_end;
        brevonmechturret_2552_instances.clear_selection();
        for (ObjectIterator it(brevonmechturret_2552_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) > (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(2)) == (0))) { it.deselect(); continue; }
        }
        if (!brevonmechturret_2552_instances.has_selection()) goto event_1883_72_end;
        for (ObjectIterator it(brevonmechturret_2552_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(2, 1);
        }
        media.play_id(SOUND_ROTATEBIG_165, -1, 1);
    }
    event_1883_72_end: ;
}
void Frames::event_func_16522()
{
    // event 1884_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_mech_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_mech_brevon_s_mech_main_1)) goto event_1884_72_end;
        brevonmechturret_2552_instances.clear_selection();
        for (ObjectIterator it(brevonmechturret_2552_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) > (0))) { it.deselect(); continue; }
        }
        if (!brevonmechturret_2552_instances.has_selection()) goto event_1884_72_end;
        for (ObjectIterator it(brevonmechturret_2552_instances); !it.end(); ++it) {
            ((Active*)*it)->set_angle(((Active*)*it)->alterables->values.get(0), 0);
            ((Active*)*it)->set_x(((Active*)get_instance(brevonmechtorso_2559_instances, it.current_index, default_active_instance))->get_x()-((Active*)get_instance(brevonmechanimations_2567_instances, it.current_index, default_active_instance))->alterables->values.get(1)*40);
            ((Active*)*it)->set_y(((Active*)get_instance(brevonmechtorso_2559_instances, it.current_index, default_active_instance))->get_y()+((Active*)*it)->alterables->values.get(3));
            ((Active*)*it)->alterables->values.set(0, 270+cos_deg(((Active*)*it)->alterables->values.get(1))*-60);
            ((Active*)*it)->move_back();
        }
    }
    event_1884_72_end: ;
}
void Frames::event_func_16523()
{
    // event 1885_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_mech_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_mech_brevon_s_mech_main_1)) goto event_1885_72_end;
        brevonmechturret_2552_instances.clear_selection();
        for (ObjectIterator it(brevonmechturret_2552_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) == (1))) { it.deselect(); continue; }
        }
        if (!brevonmechturret_2552_instances.has_selection()) goto event_1885_72_end;
        for (ObjectIterator it(brevonmechturret_2552_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, ((Active*)*it)->alterables->values.get(3)+2);
        }
    }
    event_1885_72_end: ;
}
void Frames::event_func_16524()
{
    // event 1886_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_mech_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_mech_brevon_s_mech_main_1)) goto event_1886_72_end;
        brevonmechturret_2552_instances.clear_selection();
        for (ObjectIterator it(brevonmechturret_2552_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) >= (60))) { it.deselect(); continue; }
        }
        if (!brevonmechturret_2552_instances.has_selection()) goto event_1886_72_end;
        for (ObjectIterator it(brevonmechturret_2552_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(2, 2);
        }
        media.stop_sample(SOUND_ROTATEBIG_165);
    }
    event_1886_72_end: ;
}
void Frames::event_func_16525()
{
    // event 1887_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_mech_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_mech_brevon_s_mech_main_1)) goto event_1887_72_end;
        brevonmechturret_2552_instances.clear_selection();
        for (ObjectIterator it(brevonmechturret_2552_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) == (2))) { it.deselect(); continue; }
        }
        if (!brevonmechturret_2552_instances.has_selection()) goto event_1887_72_end;
        if (!((((Active*)get_single(brevonmechturret_2552_instances, default_active_instance))->alterables->values.get(1)%MathHelper()%15) == (0))) goto event_1887_72_end;
        brevonmechweakspot_2578_instances.clear_selection();
        for (ObjectIterator it(brevonmechweakspot_2578_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(6))) { it.deselect(); continue; }
        }
        if (!brevonmechweakspot_2578_instances.has_selection()) goto event_1887_72_end;
        for (ObjectIterator it(brevonmechturret_2552_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) > (((Active*)get_instance(cameralimitbossleft_438_instances, default_active_instance))->get_x()))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) < (((Active*)get_instance(cameralimitbossright_439_instances, default_active_instance))->get_x()))) { it.deselect(); continue; }
        }
        if (!brevonmechturret_2552_instances.has_selection()) goto event_1887_72_end;
        media.play_id(SOUND_COMMON_BLASTER9_192, -1, 1);
        FrameObject * single_instance_1887_72_0; single_instance_1887_72_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(brevonmechturret_2552_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_bosssparkyplasmashot_2582(parent->get_action_x() - parent->layer->off_x + 0, parent->get_action_y() - parent->layer->off_y + 0), parent->layer);
                if (single_instance_1887_72_0 == NULL)
                    single_instance_1887_72_0 = new_obj;
            }
        }
        if (single_instance_1887_72_0 == NULL) {
            single_instance_1887_72_0 = add_object(create_bosssparkyplasmashot_2582(0, 0), 0);
            single_instance_1887_72_0->destroy();
        }
        ((Active*)((Active*)single_instance_1887_72_0))->set_direction(get_direction_int(((Active*)single_instance_1887_72_0)->x, ((Active*)single_instance_1887_72_0)->y, ((Active*)get_single(brevonmechturret_2552_instances))->x + 0, ((Active*)get_single(brevonmechturret_2552_instances))->y + 0));
        ((Active*)((Active*)single_instance_1887_72_0))->set_direction(((Active*)single_instance_1887_72_0)->get_direction()+16);
        ((Active*)((Active*)single_instance_1887_72_0))->get_movement()->set_speed(100);
    }
    event_1887_72_end: ;
}
void Frames::event_func_16526()
{
    // event 1888_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_mech_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_mech_brevon_s_mech_main_1)) goto event_1888_72_end;
        brevonmechturret_2552_instances.clear_selection();
        for (ObjectIterator it(brevonmechturret_2552_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) == (2))) { it.deselect(); continue; }
        }
        if (!brevonmechturret_2552_instances.has_selection()) goto event_1888_72_end;
        if (!((((Active*)get_single(brevonmechturret_2552_instances, default_active_instance))->alterables->values.get(1)%MathHelper()%45) == (0))) goto event_1888_72_end;
        brevonmechweakspot_2578_instances.clear_selection();
        for (ObjectIterator it(brevonmechweakspot_2578_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(6))) { it.deselect(); continue; }
        }
        if (!brevonmechweakspot_2578_instances.has_selection()) goto event_1888_72_end;
        for (ObjectIterator it(brevonmechturret_2552_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) > (((Active*)get_instance(cameralimitbossleft_438_instances, default_active_instance))->get_x()))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) < (((Active*)get_instance(cameralimitbossright_439_instances, default_active_instance))->get_x()))) { it.deselect(); continue; }
        }
        if (!brevonmechturret_2552_instances.has_selection()) goto event_1888_72_end;
        bosssparkyplasmashot_2582_instances.clear_selection();
        for (ObjectIterator it(bosssparkyplasmashot_2582_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(get_direction_int(((Active*)*it)->x, ((Active*)*it)->y, ((Active*)get_single(brevonmechturret_2552_instances, it.current_index))->x + 0, ((Active*)get_single(brevonmechturret_2552_instances, it.current_index))->y + 0));
            ((Active*)*it)->set_direction(((Active*)*it)->get_direction()+16);
            ((Active*)*it)->get_movement()->set_speed(100);
        }
        FrameObject * single_instance_1888_72_0; single_instance_1888_72_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(brevonmechturret_2552_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_bossboostmissile_3754(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1888_72_0 == NULL)
                    single_instance_1888_72_0 = new_obj;
            }
        }
        if (single_instance_1888_72_0 == NULL) {
            single_instance_1888_72_0 = add_object(create_bossboostmissile_3754(0, 0), 0);
            single_instance_1888_72_0->destroy();
        }
        media.play_id(SOUND_MORPHER2_383, -1, 1);
        ((Active*)((Active*)single_instance_1888_72_0))->move_back();
        FrameObject * single_instance_1888_72_1; single_instance_1888_72_1 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(brevonmechturret_2552_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectmissilewarning_3755(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1888_72_1 == NULL)
                    single_instance_1888_72_1 = new_obj;
            }
        }
        if (single_instance_1888_72_1 == NULL) {
            single_instance_1888_72_1 = add_object(create_effectmissilewarning_3755(0, 0), 0);
            single_instance_1888_72_1->destroy();
        }
    }
    event_1888_72_end: ;
}
void Frames::event_func_16527()
{
    // event 1889_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_mech_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_mech_brevon_s_mech_main_1)) goto event_1889_72_end;
        brevonmechturret_2552_instances.clear_selection();
        for (ObjectIterator it(brevonmechturret_2552_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) == (2))) { it.deselect(); continue; }
        }
        if (!brevonmechturret_2552_instances.has_selection()) goto event_1889_72_end;
        if (!((((Active*)get_single(brevonmechturret_2552_instances, default_active_instance))->alterables->values.get(1)%MathHelper()%9) == (0))) goto event_1889_72_end;
        brevonmechweakspot_2578_instances.clear_selection();
        for (ObjectIterator it(brevonmechweakspot_2578_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(6))) { it.deselect(); continue; }
        }
        if (!brevonmechweakspot_2578_instances.has_selection()) goto event_1889_72_end;
        for (ObjectIterator it(brevonmechturret_2552_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_x()) > (((Active*)get_instance(cameralimitbossleft_438_instances, default_active_instance))->get_x()))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) < (((Active*)get_instance(cameralimitbossright_439_instances, default_active_instance))->get_x()))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_on(1))) { it.deselect(); continue; }
        }
        if (!brevonmechturret_2552_instances.has_selection()) goto event_1889_72_end;
        media.play_id(SOUND_COMMON_BLASTER9_192, -1, 1);
        FrameObject * single_instance_1889_72_0; single_instance_1889_72_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(brevonmechturret_2552_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_minibossacid_679(parent->get_action_x() - parent->layer->off_x + 0, parent->get_action_y() - parent->layer->off_y + 0), parent->layer);
                if (single_instance_1889_72_0 == NULL)
                    single_instance_1889_72_0 = new_obj;
            }
        }
        if (single_instance_1889_72_0 == NULL) {
            single_instance_1889_72_0 = add_object(create_minibossacid_679(0, 0), 0);
            single_instance_1889_72_0->destroy();
        }
        ((Active*)((Active*)single_instance_1889_72_0))->alterables->values.set(0, cos_deg(((Active*)get_single(brevonmechturret_2552_instances, default_active_instance))->alterables->values.get(0))*10);
        ((Active*)((Active*)single_instance_1889_72_0))->alterables->values.set(1, sin_deg(((Active*)get_single(brevonmechturret_2552_instances, default_active_instance))->alterables->values.get(0))*-10);
        ((Active*)((Active*)single_instance_1889_72_0))->alterables->flags.enable(1);
    }
    event_1889_72_end: ;
}
void Frames::event_func_16528()
{
    // event 1890_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_mech_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_mech_brevon_s_mech_main_1)) goto event_1890_72_end;
        brevonmechturret_2552_instances.clear_selection();
        for (ObjectIterator it(brevonmechturret_2552_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) == (2))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(1)) > (1))) { it.deselect(); continue; }
        }
        if (!brevonmechturret_2552_instances.has_selection()) goto event_1890_72_end;
        for (ObjectIterator it(brevonmechturret_2552_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, get_max(((Active*)*it)->alterables->values.get(1)-3, 1));
        }
    }
    event_1890_72_end: ;
}
void Frames::event_func_16529()
{
    // event 1891_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_mech_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_mech_brevon_s_mech_main_1)) goto event_1891_72_end;
        brevonmechturret_2552_instances.clear_selection();
        for (ObjectIterator it(brevonmechturret_2552_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) == (2))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(1)) == (1))) { it.deselect(); continue; }
        }
        if (!brevonmechturret_2552_instances.has_selection()) goto event_1891_72_end;
        brevonmechweakspot_2578_instances.clear_selection();
        for (ObjectIterator it(brevonmechweakspot_2578_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(6))) { it.deselect(); continue; }
        }
        if (!brevonmechweakspot_2578_instances.has_selection()) goto event_1891_72_end;
        for (ObjectIterator it(brevonmechturret_2552_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(2, 3);
        }
        media.play_id(SOUND_ABSOLUTION_LIFTOFF_295, -1, 1);
    }
    event_1891_72_end: ;
}
void Frames::event_func_16530()
{
    // event 1892_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_mech_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_mech_brevon_s_mech_main_1)) goto event_1892_72_end;
        brevonmechturret_2552_instances.clear_selection();
        for (ObjectIterator it(brevonmechturret_2552_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) == (2))) { it.deselect(); continue; }
        }
        if (!brevonmechturret_2552_instances.has_selection()) goto event_1892_72_end;
        brevonmechweakspot_2578_instances.clear_selection();
        for (ObjectIterator it(brevonmechweakspot_2578_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
        }
        if (!brevonmechweakspot_2578_instances.has_selection()) goto event_1892_72_end;
        for (ObjectIterator it(brevonmechturret_2552_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(2, 3);
        }
    }
    event_1892_72_end: ;
}
void Frames::event_func_16531()
{
    // event 1893_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_mech_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_mech_brevon_s_mech_main_1)) goto event_1893_72_end;
        brevonmechturret_2552_instances.clear_selection();
        for (ObjectIterator it(brevonmechturret_2552_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) == (3))) { it.deselect(); continue; }
        }
        if (!brevonmechturret_2552_instances.has_selection()) goto event_1893_72_end;
        for (ObjectIterator it(brevonmechturret_2552_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, get_max(((Active*)*it)->alterables->values.get(3)-3, 0));
        }
    }
    event_1893_72_end: ;
}
void Frames::event_func_16532()
{
    // event 1894_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_mech_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_mech_brevon_s_mech_main_1)) goto event_1894_72_end;
        brevonmechturret_2552_instances.clear_selection();
        for (ObjectIterator it(brevonmechturret_2552_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) == (3))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) <= (0))) { it.deselect(); continue; }
        }
        if (!brevonmechturret_2552_instances.has_selection()) goto event_1894_72_end;
        for (ObjectIterator it(brevonmechturret_2552_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(2, 0);
            ((Active*)*it)->alterables->values.set(1, 0);
            ((Active*)*it)->set_x(-90);
        }
    }
    event_1894_72_end: ;
}
void Frames::event_func_16533()
{
    // event 1895_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_mech_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_mech_brevon_s_mech_main_1)) goto event_1895_72_end;
        brevonmechtorso_2559_instances.clear_selection();
        for (ObjectIterator it(brevonmechtorso_2559_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) == (1))) { it.deselect(); continue; }
        }
        if (!brevonmechtorso_2559_instances.has_selection()) goto event_1895_72_end;
        brevonmechanimations_2567_instances.clear_selection();
        for (ObjectIterator it(brevonmechanimations_2567_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) >= (1))) { it.deselect(); continue; }
        }
        if (!brevonmechanimations_2567_instances.has_selection()) goto event_1895_72_end;
        for (ObjectIterator it(brevonmechtorso_2559_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(7)) == (0))) { it.deselect(); continue; }
        }
        if (!brevonmechtorso_2559_instances.has_selection()) goto event_1895_72_end;
        brevonmechturret_2552_instances.clear_selection();
        for (ObjectIterator it(brevonmechturret_2552_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) <= (0))) { it.deselect(); continue; }
        }
        if (!brevonmechturret_2552_instances.has_selection()) goto event_1895_72_end;
        for (ObjectIterator it(brevonmechtorso_2559_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(7, ((Active*)*it)->alterables->values.get(3));
        }
        media.stop_sample(SOUND_ABSOLUTION_LIFTOFF_295);
        media.play_id(SOUND_ABSOLUTION_DASH_294, -1, 1);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(25, get_max(((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(25), 10));
    }
    event_1895_72_end: ;
}
void Frames::event_func_16534()
{
    // event 1896_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_mech_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_mech_brevon_s_mech_main_1)) goto event_1896_72_end;
        brevonmechtorso_2559_instances.clear_selection();
        for (ObjectIterator it(brevonmechtorso_2559_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(6)) != (1))) { it.deselect(); continue; }
        }
        if (!brevonmechtorso_2559_instances.has_selection()) goto event_1896_72_end;
        brevonmechanimations_2567_instances.clear_selection();
        for (ObjectIterator it(brevonmechanimations_2567_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) >= (1))) { it.deselect(); continue; }
        }
        if (!brevonmechanimations_2567_instances.has_selection()) goto event_1896_72_end;
        brevonmechturret_2552_instances.clear_selection();
        for (ObjectIterator it(brevonmechturret_2552_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) > (0))) { it.deselect(); continue; }
        }
        if (!brevonmechturret_2552_instances.has_selection()) goto event_1896_72_end;
        for (ObjectIterator it(brevonmechtorso_2559_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(2, 5*((Active*)get_single(brevonmechanimations_2567_instances, it.current_index, default_active_instance))->alterables->values.get(1));
        }
    }
    event_1896_72_end: ;
}
void Frames::event_func_16535()
{
    // event 1897_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_mech_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_mech_brevon_s_mech_main_1)) goto event_1897_72_end;
        brevonmechtorso_2559_instances.clear_selection();
        for (ObjectIterator it(brevonmechtorso_2559_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(6)) != (1))) { it.deselect(); continue; }
        }
        if (!brevonmechtorso_2559_instances.has_selection()) goto event_1897_72_end;
        brevonmechanimations_2567_instances.clear_selection();
        for (ObjectIterator it(brevonmechanimations_2567_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) >= (1))) { it.deselect(); continue; }
        }
        if (!brevonmechanimations_2567_instances.has_selection()) goto event_1897_72_end;
        brevonmechturret_2552_instances.clear_selection();
        for (ObjectIterator it(brevonmechturret_2552_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) <= (0))) { it.deselect(); continue; }
        }
        if (!brevonmechturret_2552_instances.has_selection()) goto event_1897_72_end;
        for (ObjectIterator it(brevonmechtorso_2559_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(2, 30*((Active*)get_single(brevonmechanimations_2567_instances, it.current_index, default_active_instance))->alterables->values.get(1));
        }
    }
    event_1897_72_end: ;
}
void Frames::event_func_16536()
{
    // event 1899_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_mech_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_mech_brevon_s_mech_main_1)) goto event_1899_72_end;
        brevonmechtorso_2559_instances.clear_selection();
        for (ObjectIterator it(brevonmechtorso_2559_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(6)) == (1))) { it.deselect(); continue; }
        }
        if (!brevonmechtorso_2559_instances.has_selection()) goto event_1899_72_end;
        brevonmechbackground_2355_instances.clear_selection();
        for (ObjectIterator it(brevonmechbackground_2355_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->get_x()+((Active*)get_instance(brevonmechanimations_2567_instances, it.current_index, default_active_instance))->alterables->values.get(1)*-20);
            ((Active*)*it)->alterables->values.set(2, ((Active*)*it)->get_x());
        }
    }
    event_1899_72_end: ;
}
void Frames::event_func_16537()
{
    // event 1901_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_mech_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_mech_brevon_s_mech_main_1)) goto event_1901_72_end;
        brevonmechtorso_2559_instances.clear_selection();
        for (ObjectIterator it(brevonmechtorso_2559_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(6)) == (2))) { it.deselect(); continue; }
        }
        if (!brevonmechtorso_2559_instances.has_selection()) goto event_1901_72_end;
        brevonmechanimations_2567_instances.clear_selection();
        for (ObjectIterator it(brevonmechanimations_2567_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) > (0))) { it.deselect(); continue; }
        }
        if (!brevonmechanimations_2567_instances.has_selection()) goto event_1901_72_end;
        effectbrevonmechwarning2_2581_instances.clear_selection();
        for (ObjectIterator it(effectbrevonmechwarning2_2581_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(frame_left()+20);
        }
    }
    event_1901_72_end: ;
}
void Frames::event_func_16538()
{
    // event 1902_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_mech_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_mech_brevon_s_mech_main_1)) goto event_1902_72_end;
        brevonmechtorso_2559_instances.clear_selection();
        for (ObjectIterator it(brevonmechtorso_2559_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(6)) == (2))) { it.deselect(); continue; }
        }
        if (!brevonmechtorso_2559_instances.has_selection()) goto event_1902_72_end;
        brevonmechanimations_2567_instances.clear_selection();
        for (ObjectIterator it(brevonmechanimations_2567_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) < (0))) { it.deselect(); continue; }
        }
        if (!brevonmechanimations_2567_instances.has_selection()) goto event_1902_72_end;
        effectbrevonmechwarning2_2581_instances.clear_selection();
        for (ObjectIterator it(effectbrevonmechwarning2_2581_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(frame_left()+global_values->get(16)-20);
        }
    }
    event_1902_72_end: ;
}
void Frames::event_func_16539()
{
    // event 1903_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_mech_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_mech_brevon_s_mech_main_1)) goto event_1903_72_end;
        brevonmechtorso_2559_instances.clear_selection();
        for (ObjectIterator it(brevonmechtorso_2559_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(6)) == (2))) { it.deselect(); continue; }
        }
        if (!brevonmechtorso_2559_instances.has_selection()) goto event_1903_72_end;
        brevonmechhead_2560_instances.clear_selection();
        for (ObjectIterator it(brevonmechhead_2560_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_x()) > (frame_left()-100))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) < (frame_left()+global_values->get(16)+100))) { it.deselect(); continue; }
        }
        if (!brevonmechhead_2560_instances.has_selection()) goto event_1903_72_end;
        effectbrevonmechwarning2_2581_instances.clear_selection();
        for (ObjectIterator it(effectbrevonmechwarning2_2581_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
        }
    }
    event_1903_72_end: ;
}
void Frames::event_func_16540()
{
    // event 1906_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_mech_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_mech_brevon_s_mech_main_1)) goto event_1906_72_end;
        brevonmechtorso_2559_instances.clear_selection();
        for (ObjectIterator it(brevonmechtorso_2559_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(6)) > (2))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) > (((Active*)get_single(brevonmechtorso_2559_instances, default_active_instance))->alterables->values.get(4)))) { it.deselect(); continue; }
        }
        if (!brevonmechtorso_2559_instances.has_selection()) goto event_1906_72_end;
        for (ObjectIterator it(brevonmechtorso_2559_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, ((Active*)*it)->alterables->values.get(7));
        }
    }
    event_1906_72_end: ;
}
void Frames::event_func_16541()
{
    // event 1907_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_mech_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_mech_brevon_s_mech_main_1)) goto event_1907_72_end;
        brevonmechtorso_2559_instances.clear_selection();
        for (ObjectIterator it(brevonmechtorso_2559_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(6)) > (2))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(2)) > (((Active*)get_instance(player_406_instances))->get_x()-300))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(2)) < (((Active*)get_instance(player_406_instances))->get_x()+300))) { it.deselect(); continue; }
        }
        if (!brevonmechtorso_2559_instances.has_selection()) goto event_1907_72_end;
        for (ObjectIterator it(brevonmechtorso_2559_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(5, 2);
            ((Active*)*it)->alterables->values.set(6, 0);
        }
        media.play_id(SOUND_ABSOLUTION_LIFTOFF_295, -1, 1);
        for (ObjectIterator it(brevonmechtorso_2559_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.disable(4);
        }
    }
    event_1907_72_end: ;
}
void Frames::event_func_16542()
{
    // event 1908_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_mech_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_mech_brevon_s_mech_main_1)) goto event_1908_72_end;
        brevonmechtorso_2559_instances.clear_selection();
        for (ObjectIterator it(brevonmechtorso_2559_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) == (2))) { it.deselect(); continue; }
        }
        if (!brevonmechtorso_2559_instances.has_selection()) goto event_1908_72_end;
        brevonmechanimations_2567_instances.clear_selection();
        for (ObjectIterator it(brevonmechanimations_2567_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(2, get_min(((Active*)*it)->alterables->values.get(2)+0.04, 1));
            ((Active*)*it)->alterables->values.set(3, get_max(((Active*)*it)->alterables->values.get(3)-0.04, 0));
        }
        for (ObjectIterator it(brevonmechtorso_2559_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(3, ((Active*)get_single(brevonmechanimations_2567_instances, it.current_index, default_active_instance))->alterables->values.get(2)*8);
            ((Active*)*it)->alterables->values.add(2, 10*((Active*)get_single(brevonmechanimations_2567_instances, it.current_index, default_active_instance))->alterables->values.get(1));
        }
    }
    event_1908_72_end: ;
}
void Frames::event_func_16543()
{
    // event 1909_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_mech_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_mech_brevon_s_mech_main_1)) goto event_1909_72_end;
        brevonmechtorso_2559_instances.clear_selection();
        for (ObjectIterator it(brevonmechtorso_2559_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) == (2))) { it.deselect(); continue; }
        }
        if (!brevonmechtorso_2559_instances.has_selection()) goto event_1909_72_end;
        brevonmechanimations_2567_instances.clear_selection();
        for (ObjectIterator it(brevonmechanimations_2567_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) <= (0))) { it.deselect(); continue; }
        }
        if (!brevonmechanimations_2567_instances.has_selection()) goto event_1909_72_end;
        for (ObjectIterator it(brevonmechtorso_2559_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(5, 0);
        }
        for (ObjectIterator it(brevonmechanimations_2567_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(2, 0);
            ((Active*)*it)->alterables->values.set(4, 1);
            ((Active*)*it)->alterables->values.set(0, 90+((Active*)*it)->alterables->values.get(1)*-90);
        }
        media.stop_sample(SOUND_ABSOLUTION_LIFTOFF_295);
        media.play_id(SOUND_ABSOLUTION_LAND1_406, -1, 1);
        brevonmechfrontclaw_2565_instances.clear_selection();
        for (ObjectIterator it(brevonmechfrontclaw_2565_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, 20);
        }
        ((Active*)get_instance(guipause_472_instances))->alterables->values.set(1, 3);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(25, get_max(((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(25), 5));
        {
            loop_shockwave_running = true;
            int times = int(6);
            loop_shockwave_index = 0;
            while (loop_shockwave_index < times) {
                loop_shockwave_72();
                if (!loop_shockwave_running) break;
                loop_shockwave_index++;
            }
        }
        // {}
        // {(2565, 2): 'brevonmechfrontclaw_2565_instances', (2567, 2): 'brevonmechanimations_2567_instances', (2559, 2): 'brevonmechtorso_2559_instances'}
    }
    event_1909_72_end: ;
}
void Frames::event_func_16544()
{
    // event 1910_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_mech_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_mech_brevon_s_mech_main_1)) goto event_1910_72_end;
        brevonmechhead_2560_instances.clear_selection();
        playercharactersensor_400_instances.clear_selection();
        if (!check_overlap(brevonmechhead_2560_instances, playercharactersensor_400_instances)) goto event_1910_72_end;
        brevonmechtorso_2559_instances.clear_selection();
        for (ObjectIterator it(brevonmechtorso_2559_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(6)) != (1))) { it.deselect(); continue; }
        }
        if (!brevonmechtorso_2559_instances.has_selection()) goto event_1910_72_end;
        brevonmechturret_2552_instances.clear_selection();
        for (ObjectIterator it(brevonmechturret_2552_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) <= (0))) { it.deselect(); continue; }
        }
        if (!brevonmechturret_2552_instances.has_selection()) goto event_1910_72_end;
        brevonmechanimations_2567_instances.clear_selection();
        for (ObjectIterator it(brevonmechanimations_2567_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) >= (1))) { it.deselect(); continue; }
        }
        if (!brevonmechanimations_2567_instances.has_selection()) goto event_1910_72_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(17)) == (0))) goto event_1910_72_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(4)) <= (0))) goto event_1910_72_end;
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(17, 1);
        ((Active*)get_instance(guilifebasemeter_130_instances))->alterables->values.add(1, 5);
        ((Active*)get_instance(guilifebasemeter_130_instances))->alterables->values.set(2, 1);
    }
    event_1910_72_end: ;
}
void Frames::event_func_16545()
{
    // event 1911_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_mech_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_mech_brevon_s_mech_main_1)) goto event_1911_72_end;
        brevonmechhead_2560_instances.clear_selection();
        playercharactersensor_400_instances.clear_selection();
        if (!check_overlap(brevonmechhead_2560_instances, playercharactersensor_400_instances)) goto event_1911_72_end;
        brevonmechtorso_2559_instances.clear_selection();
        for (ObjectIterator it(brevonmechtorso_2559_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(6)) != (1))) { it.deselect(); continue; }
        }
        if (!brevonmechtorso_2559_instances.has_selection()) goto event_1911_72_end;
        brevonmechturret_2552_instances.clear_selection();
        for (ObjectIterator it(brevonmechturret_2552_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) <= (0))) { it.deselect(); continue; }
        }
        if (!brevonmechturret_2552_instances.has_selection()) goto event_1911_72_end;
        brevonmechanimations_2567_instances.clear_selection();
        for (ObjectIterator it(brevonmechanimations_2567_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) >= (1))) { it.deselect(); continue; }
        }
        if (!brevonmechanimations_2567_instances.has_selection()) goto event_1911_72_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(3)) == (2))) goto event_1911_72_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(4)) > (0))) goto event_1911_72_end;
        ((Active*)get_instance(playerothers_128_instances))->alterables->values.set(4, get_min(((Active*)get_instance(playerothers_128_instances))->alterables->values.get(4), 5));
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(6, 0);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(1, ((Active*)get_single(brevonmechanimations_2567_instances, default_active_instance))->alterables->values.get(1)*15);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.add(23, ((Active*)get_single(brevonmechanimations_2567_instances, default_active_instance))->alterables->values.get(1)*15);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(25, get_max(((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(25), 3));
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(23, get_max(((Active*)get_single(brevonmechtorso_2559_instances, default_active_instance))->alterables->values.get(11), get_min(((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(23), ((Active*)get_single(brevonmechtorso_2559_instances, default_active_instance))->alterables->values.get(12))));
    }
    event_1911_72_end: ;
}
void Frames::event_func_16546()
{
    // event 1912_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_mech_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_mech_brevon_s_mech_main_1)) goto event_1912_72_end;
        brevonmechhead_2560_instances.clear_selection();
        enemyelitemask_2527_instances.clear_selection();
        if (!check_overlap(brevonmechhead_2560_instances, enemyelitemask_2527_instances)) goto event_1912_72_end;
        brevonmechtorso_2559_instances.clear_selection();
        for (ObjectIterator it(brevonmechtorso_2559_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(6)) != (1))) { it.deselect(); continue; }
        }
        if (!brevonmechtorso_2559_instances.has_selection()) goto event_1912_72_end;
        brevonmechturret_2552_instances.clear_selection();
        for (ObjectIterator it(brevonmechturret_2552_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) <= (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(1)) <= (0))) { it.deselect(); continue; }
        }
        if (!brevonmechturret_2552_instances.has_selection()) goto event_1912_72_end;
        brevonmechanimations_2567_instances.clear_selection();
        for (ObjectIterator it(brevonmechanimations_2567_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) >= (1))) { it.deselect(); continue; }
        }
        if (!brevonmechanimations_2567_instances.has_selection()) goto event_1912_72_end;
        for (ObjectIterator it(enemyelitemask_2527_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, 0);
            ((Active*)*it)->alterables->values.set(23, ((Active*)get_single(brevonmechanimations_2567_instances, it.current_index, default_active_instance))->alterables->values.get(1)*15);
        }
    }
    event_1912_72_end: ;
}
void Frames::event_func_16547()
{
    // event 1913_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_mech_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_mech_brevon_s_mech_main_1)) goto event_1913_72_end;
        brevonmechtorso_2559_instances.clear_selection();
        for (ObjectIterator it(brevonmechtorso_2559_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) == (3))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(6)) > (3))) { it.deselect(); continue; }
        }
        if (!brevonmechtorso_2559_instances.has_selection()) goto event_1913_72_end;
        brevonmechanimations_2567_instances.clear_selection();
        for (ObjectIterator it(brevonmechanimations_2567_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(4)) >= (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(0)) >= (180))) { it.deselect(); continue; }
        }
        if (!brevonmechanimations_2567_instances.has_selection()) goto event_1913_72_end;
        for (ObjectIterator it(brevonmechtorso_2559_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(8)) == (0))) { it.deselect(); continue; }
        }
        if (!brevonmechtorso_2559_instances.has_selection()) goto event_1913_72_end;
        for (ObjectIterator it(brevonmechtorso_2559_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(8, (((Active*)get_instance(player_406_instances))->get_x()+((Active*)get_single(brevonmechanimations_2567_instances, it.current_index, default_active_instance))->alterables->values.get(1)*-250-((Active*)*it)->alterables->values.get(2))*0.03+((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(1));
            ((Active*)*it)->alterables->values.set(8, get_max(-7, get_min(((Active*)*it)->alterables->values.get(8), 7)));
        }
    }
    event_1913_72_end: ;
}
void Frames::event_func_16548()
{
    // event 1914_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_mech_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_mech_brevon_s_mech_main_1)) goto event_1914_72_end;
        brevonmechtorso_2559_instances.clear_selection();
        for (ObjectIterator it(brevonmechtorso_2559_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) == (3))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(6)) > (3))) { it.deselect(); continue; }
        }
        if (!brevonmechtorso_2559_instances.has_selection()) goto event_1914_72_end;
        brevonmechanimations_2567_instances.clear_selection();
        for (ObjectIterator it(brevonmechanimations_2567_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(4)) >= (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(0)) >= (180))) { it.deselect(); continue; }
        }
        if (!brevonmechanimations_2567_instances.has_selection()) goto event_1914_72_end;
        for (ObjectIterator it(brevonmechtorso_2559_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(2, ((Active*)*it)->alterables->values.get(8));
        }
    }
    event_1914_72_end: ;
}
void Frames::event_func_16549()
{
    // event 1915_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_mech_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_mech_brevon_s_mech_main_1)) goto event_1915_72_end;
        brevonmechtorso_2559_instances.clear_selection();
        for (ObjectIterator it(brevonmechtorso_2559_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) == (3))) { it.deselect(); continue; }
        }
        if (!brevonmechtorso_2559_instances.has_selection()) goto event_1915_72_end;
        for (ObjectIterator it(brevonmechtorso_2559_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(6, 1);
            ((Active*)*it)->alterables->values.set(2, get_max(((Active*)*it)->alterables->values.get(9), get_min(((Active*)*it)->alterables->values.get(2), ((Active*)*it)->alterables->values.get(10))));
        }
    }
    event_1915_72_end: ;
}
void Frames::event_func_16550()
{
    // event 1916_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_mech_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_mech_brevon_s_mech_main_1)) goto event_1916_72_end;
        brevonmechtorso_2559_instances.clear_selection();
        for (ObjectIterator it(brevonmechtorso_2559_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) == (3))) { it.deselect(); continue; }
        }
        if (!brevonmechtorso_2559_instances.has_selection()) goto event_1916_72_end;
        brevonmechanimations_2567_instances.clear_selection();
        for (ObjectIterator it(brevonmechanimations_2567_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(4)) >= (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(0)) >= (180))) { it.deselect(); continue; }
        }
        if (!brevonmechanimations_2567_instances.has_selection()) goto event_1916_72_end;
        brevonmechhead_2560_instances.clear_selection();
        for (ObjectIterator it(brevonmechhead_2560_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(3, 1);
        }
    }
    event_1916_72_end: ;
}
void Frames::event_func_16551()
{
    // event 1918_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_mech_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_mech_brevon_s_mech_main_1)) goto event_1918_72_end;
        brevonmechtorso_2559_instances.clear_selection();
        for (ObjectIterator it(brevonmechtorso_2559_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) == (3))) { it.deselect(); continue; }
        }
        if (!brevonmechtorso_2559_instances.has_selection()) goto event_1918_72_end;
        brevonmechanimations_2567_instances.clear_selection();
        for (ObjectIterator it(brevonmechanimations_2567_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(7)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(4)) >= (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(0)) >= (180))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(1)) == (-1))) { it.deselect(); continue; }
        }
        if (!brevonmechanimations_2567_instances.has_selection()) goto event_1918_72_end;
        for (ObjectIterator it(brevonmechanimations_2567_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, (((Active*)*it)->alterables->values.get(0)+358.5)%MathHelper()%360);
        }
        brevonmechhead_2560_instances.clear_selection();
        for (ObjectIterator it(brevonmechhead_2560_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(3, 0.5);
        }
    }
    event_1918_72_end: ;
}
void Frames::event_func_16552()
{
    // event 1919_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_mech_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_mech_brevon_s_mech_main_1)) goto event_1919_72_end;
        brevonmechtorso_2559_instances.clear_selection();
        for (ObjectIterator it(brevonmechtorso_2559_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) == (3))) { it.deselect(); continue; }
        }
        if (!brevonmechtorso_2559_instances.has_selection()) goto event_1919_72_end;
        brevonmechanimations_2567_instances.clear_selection();
        for (ObjectIterator it(brevonmechanimations_2567_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(7)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(4)) >= (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(0)) >= (180))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(1)) == (1))) { it.deselect(); continue; }
        }
        if (!brevonmechanimations_2567_instances.has_selection()) goto event_1919_72_end;
        for (ObjectIterator it(brevonmechanimations_2567_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, (((Active*)*it)->alterables->values.get(0)+1.5)%MathHelper()%360);
        }
        brevonmechhead_2560_instances.clear_selection();
        for (ObjectIterator it(brevonmechhead_2560_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(3, 0.5);
        }
    }
    event_1919_72_end: ;
}
void Frames::event_func_16553()
{
    // event 1922_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_mech_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_mech_brevon_s_mech_main_1)) goto event_1922_72_end;
        brevonmechtorso_2559_instances.clear_selection();
        for (ObjectIterator it(brevonmechtorso_2559_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) != (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) > (((Active*)get_single(brevonmechtorso_2559_instances, default_active_instance))->alterables->values.get(4)))) { it.deselect(); continue; }
        }
        if (!brevonmechtorso_2559_instances.has_selection()) goto event_1922_72_end;
        for (ObjectIterator it(brevonmechtorso_2559_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, ((Active*)*it)->alterables->values.get(4));
        }
    }
    event_1922_72_end: ;
}
void Frames::event_func_16554()
{
    // event 1923_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_mech_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_mech_brevon_s_mech_main_1)) goto event_1923_72_end;
        brevonmechfrontwing_2562_instances.clear_selection();
        for (ObjectIterator it(brevonmechfrontwing_2562_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_instance(brevonmechfrontshoulder_2563_instances, it.current_index));
            if (parent == NULL) goto pos_end_1923_72_0;
            ((Active*)*it)->set_global_position(parent->get_x() + 0, parent->get_y() + 0);
            pos_end_1923_72_0: ;
        }
        brevonmechbackwing_2554_instances.clear_selection();
        for (ObjectIterator it(brevonmechbackwing_2554_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_instance(brevonmechbackshoulder_2529_instances, it.current_index));
            if (parent == NULL) goto pos_end_1923_72_1;
            ((Active*)*it)->set_global_position(parent->get_x() + 0, parent->get_y() + 0);
            pos_end_1923_72_1: ;
        }
        brevonmechfrontarm_2564_instances.clear_selection();
        for (ObjectIterator it(brevonmechfrontarm_2564_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_instance(brevonmechfrontshoulder_2563_instances, it.current_index));
            if (parent == NULL) goto pos_end_1923_72_2;
            ((Active*)*it)->set_global_position(parent->get_x() + 0, parent->get_y() + 0);
            pos_end_1923_72_2: ;
        }
        brevonmechfrontclaw_2565_instances.clear_selection();
        for (ObjectIterator it(brevonmechfrontclaw_2565_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_single(brevonmechfrontarm_2564_instances, it.current_index));
            if (parent == NULL) goto pos_end_1923_72_3;
            ((Active*)*it)->set_global_position(parent->get_action_x() + 0, parent->get_action_y() + 0);
            pos_end_1923_72_3: ;
        }
        brevonmechfrontfoot_2561_instances.clear_selection();
        for (ObjectIterator it(brevonmechfrontfoot_2561_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_instance(brevonmechfrontknee_2558_instances, it.current_index));
            if (parent == NULL) goto pos_end_1923_72_4;
            ((Active*)*it)->set_global_position(parent->get_action_x() + 0, parent->get_action_y() + 0);
            pos_end_1923_72_4: ;
        }
        brevonmechfrontknee_2558_instances.clear_selection();
        for (ObjectIterator it(brevonmechfrontknee_2558_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_instance(brevonmechfrontleg2_2557_instances, it.current_index));
            if (parent == NULL) goto pos_end_1923_72_5;
            ((Active*)*it)->set_global_position(parent->get_action_x() + 0, parent->get_action_y() + 0);
            pos_end_1923_72_5: ;
        }
        brevonmechfrontleg2_2557_instances.clear_selection();
        for (ObjectIterator it(brevonmechfrontleg2_2557_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_instance(brevonmechfrontleg_2555_instances, it.current_index));
            if (parent == NULL) goto pos_end_1923_72_6;
            ((Active*)*it)->set_global_position(parent->get_action_x() + 0, parent->get_action_y() + 0);
            pos_end_1923_72_6: ;
        }
        brevonmechbackclaw_2530_instances.clear_selection();
        for (ObjectIterator it(brevonmechbackclaw_2530_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_instance(brevonmechbackarm_2531_instances, it.current_index));
            if (parent == NULL) goto pos_end_1923_72_7;
            ((Active*)*it)->set_global_position(parent->get_action_x() + 0, parent->get_action_y() + 0);
            pos_end_1923_72_7: ;
        }
        brevonmechbackarm_2531_instances.clear_selection();
        for (ObjectIterator it(brevonmechbackarm_2531_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_instance(brevonmechbackshoulder_2529_instances, it.current_index));
            if (parent == NULL) goto pos_end_1923_72_8;
            ((Active*)*it)->set_global_position(parent->get_x() + 0, parent->get_y() + 0);
            pos_end_1923_72_8: ;
        }
        for (ObjectIterator it(brevonmechfrontclaw_2565_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(2, ((Active*)get_instance(brevonmechtorso_2559_instances, it.current_index, default_active_instance))->alterables->values.get(3)+56);
        }
        brevonmechfrontleg_2555_instances.clear_selection();
        for (ObjectIterator it(brevonmechfrontleg_2555_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_instance(brevonmechabdomen_2556_instances, it.current_index));
            if (parent == NULL) goto pos_end_1923_72_9;
            ((Active*)*it)->set_global_position(parent->get_action_x() + 0, parent->get_action_y() + 0);
            pos_end_1923_72_9: ;
        }
    }
    event_1923_72_end: ;
}
void Frames::event_func_16555()
{
    // event 1924_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_mech_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_mech_brevon_s_mech_main_1)) goto event_1924_72_end;
        brevonmechfrontarm_2564_instances.clear_selection();
        for (ObjectIterator it(brevonmechfrontarm_2564_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, 0);
        }
        brevonmechbackarm_2531_instances.clear_selection();
        for (ObjectIterator it(brevonmechbackarm_2531_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, 0);
        }
        brevonmechfrontleg2_2557_instances.clear_selection();
        for (ObjectIterator it(brevonmechfrontleg2_2557_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, 0);
        }
        brevonmechfrontknee_2558_instances.clear_selection();
        for (ObjectIterator it(brevonmechfrontknee_2558_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, 0);
        }
        brevonmechfrontwing_2562_instances.clear_selection();
        for (ObjectIterator it(brevonmechfrontwing_2562_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, ((Active*)*it)->alterables->values.get(1)*-15);
        }
        brevonmechbackwing_2554_instances.clear_selection();
        for (ObjectIterator it(brevonmechbackwing_2554_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, ((Active*)*it)->alterables->values.get(1)*-15);
        }
        brevonmechhead_2560_instances.clear_selection();
        for (ObjectIterator it(brevonmechhead_2560_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_instance(brevonmechtorso_2559_instances, it.current_index));
            if (parent == NULL) goto pos_end_1924_72_0;
            ((Active*)*it)->set_global_position(parent->get_action_x() + 0, parent->get_action_y() + 0);
            pos_end_1924_72_0: ;
        }
        brevonmechfrontclaw_2565_instances.clear_selection();
        for (ObjectIterator it(brevonmechfrontclaw_2565_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, 0);
        }
        brevonmechbackclaw_2530_instances.clear_selection();
        for (ObjectIterator it(brevonmechbackclaw_2530_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, 0);
        }
        brevonmechfrontfoot_2561_instances.clear_selection();
        for (ObjectIterator it(brevonmechfrontfoot_2561_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, 0);
        }
        brevonmechfrontleg_2555_instances.clear_selection();
        for (ObjectIterator it(brevonmechfrontleg_2555_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, 0);
        }
        brevonmechaxle_2566_instances.clear_selection();
        for (ObjectIterator it(brevonmechaxle_2566_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_instance(brevonmechfrontshoulder_2563_instances, it.current_index));
            if (parent == NULL) goto pos_end_1924_72_1;
            ((Active*)*it)->set_global_position(parent->get_x() + 0, parent->get_y() + 0);
            pos_end_1924_72_1: ;
        }
    }
    event_1924_72_end: ;
}
void Frames::event_func_16556()
{
    // event 1925_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_mech_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_mech_brevon_s_mech_main_1)) goto event_1925_72_end;
        brevonmechanimations_2567_instances.clear_selection();
        for (ObjectIterator it(brevonmechanimations_2567_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) == (-1))) { it.deselect(); continue; }
        }
        if (!brevonmechanimations_2567_instances.has_selection()) goto event_1925_72_end;
        brevonmechbackshoulder_2529_instances.clear_selection();
        for (ObjectIterator it(brevonmechbackshoulder_2529_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_instance(brevonmechtorso_2559_instances, it.current_index));
            if (parent == NULL) goto pos_end_1925_72_0;
            ((Active*)*it)->set_global_position(parent->get_x() + -20, parent->get_y() + 17);
            pos_end_1925_72_0: ;
        }
        brevonmechfrontshoulder_2563_instances.clear_selection();
        for (ObjectIterator it(brevonmechfrontshoulder_2563_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_instance(brevonmechtorso_2559_instances, it.current_index));
            if (parent == NULL) goto pos_end_1925_72_1;
            ((Active*)*it)->set_global_position(parent->get_x() + 86, parent->get_y() + 17);
            pos_end_1925_72_1: ;
        }
        brevonmechabdomen_2556_instances.clear_selection();
        for (ObjectIterator it(brevonmechabdomen_2556_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_instance(brevonmechtorso_2559_instances, it.current_index));
            if (parent == NULL) goto pos_end_1925_72_2;
            ((Active*)*it)->set_global_position(parent->get_x() + 74, parent->get_y() + -10);
            pos_end_1925_72_2: ;
        }
        // icache destruction
        bossmorpherorb1_3473_instances.clear_selection();
        bossmorpherpelvis_3475_instances.clear_selection();
        brevonmechbackarm_2531_instances.clear_selection();
        bossmorphergrill2_3482_instances.clear_selection();
        brevonmechbackclaw_2530_instances.clear_selection();
        bossmorpherwheel4_3476_instances.clear_selection();
        brevonmechfrontfoot_2561_instances.clear_selection();
        bossmorphernode2_3484_instances.clear_selection();
        brevonmechfrontarm_2564_instances.clear_selection();
        bossmorpherbody_3486_instances.clear_selection();
        bossmorpherwheel1_3479_instances.clear_selection();
        brevonmechfrontwing_2562_instances.clear_selection();
        brevonmechfrontclaw_2565_instances.clear_selection();
        bossmorphertube1_3480_instances.clear_selection();
        brevonmechbackwing_2554_instances.clear_selection();
        brevonmechaxle_2566_instances.clear_selection();
        brevonmechhead_2560_instances.clear_selection();
        bossmorphertube2_3481_instances.clear_selection();
        brevonmechfrontleg_2555_instances.clear_selection();
        bossmorphernode1_3485_instances.clear_selection();
        bossmorpherorb2_3472_instances.clear_selection();
        bossmorpherwheel2_3478_instances.clear_selection();
        brevonmechtorso_2559_instances.clear_selection();
        bossmorphergrill1_3483_instances.clear_selection();
        brevonmechfrontleg2_2557_instances.clear_selection();
        brevonmechfrontknee_2558_instances.clear_selection();
        bossmorpherwheel3_3477_instances.clear_selection();
        for (QualifierIterator it(qualifier_30); !it.end(); ++it) {
            ((Active*)*it)->set_direction(16+(((Active*)get_instance(brevonmechweakspot_2578_instances, it.current_index, default_active_instance))->alterables->values.get(3)/MathHelper()/2)%MathHelper()%2);
        }
    }
    event_1925_72_end: ;
}
void Frames::event_func_16557()
{
    // event 1926_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_mech_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_mech_brevon_s_mech_main_1)) goto event_1926_72_end;
        brevonmechanimations_2567_instances.clear_selection();
        for (ObjectIterator it(brevonmechanimations_2567_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) == (1))) { it.deselect(); continue; }
        }
        if (!brevonmechanimations_2567_instances.has_selection()) goto event_1926_72_end;
        brevonmechbackshoulder_2529_instances.clear_selection();
        for (ObjectIterator it(brevonmechbackshoulder_2529_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_instance(brevonmechtorso_2559_instances, it.current_index));
            if (parent == NULL) goto pos_end_1926_72_0;
            ((Active*)*it)->set_global_position(parent->get_x() + 20, parent->get_y() + 17);
            pos_end_1926_72_0: ;
        }
        brevonmechfrontshoulder_2563_instances.clear_selection();
        for (ObjectIterator it(brevonmechfrontshoulder_2563_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_instance(brevonmechtorso_2559_instances, it.current_index));
            if (parent == NULL) goto pos_end_1926_72_1;
            ((Active*)*it)->set_global_position(parent->get_x() + -86, parent->get_y() + 17);
            pos_end_1926_72_1: ;
        }
        // icache destruction
        bossmorpherorb1_3473_instances.clear_selection();
        bossmorpherpelvis_3475_instances.clear_selection();
        brevonmechbackarm_2531_instances.clear_selection();
        bossmorphergrill2_3482_instances.clear_selection();
        brevonmechbackclaw_2530_instances.clear_selection();
        bossmorpherwheel4_3476_instances.clear_selection();
        brevonmechfrontfoot_2561_instances.clear_selection();
        bossmorphernode2_3484_instances.clear_selection();
        brevonmechfrontarm_2564_instances.clear_selection();
        bossmorpherbody_3486_instances.clear_selection();
        brevonmechabdomen_2556_instances.clear_selection();
        brevonmechfrontwing_2562_instances.clear_selection();
        brevonmechfrontclaw_2565_instances.clear_selection();
        bossmorphertube1_3480_instances.clear_selection();
        brevonmechbackwing_2554_instances.clear_selection();
        brevonmechaxle_2566_instances.clear_selection();
        brevonmechhead_2560_instances.clear_selection();
        bossmorphertube2_3481_instances.clear_selection();
        bossmorpherwheel1_3479_instances.clear_selection();
        brevonmechfrontleg_2555_instances.clear_selection();
        bossmorphernode1_3485_instances.clear_selection();
        bossmorpherorb2_3472_instances.clear_selection();
        bossmorpherwheel2_3478_instances.clear_selection();
        brevonmechtorso_2559_instances.clear_selection();
        bossmorphergrill1_3483_instances.clear_selection();
        brevonmechfrontleg2_2557_instances.clear_selection();
        brevonmechfrontknee_2558_instances.clear_selection();
        bossmorpherwheel3_3477_instances.clear_selection();
        for (QualifierIterator it(qualifier_30); !it.end(); ++it) {
            ((Active*)*it)->set_direction((((Active*)get_instance(brevonmechweakspot_2578_instances, it.current_index, default_active_instance))->alterables->values.get(3)/MathHelper()/2)%MathHelper()%2);
        }
        for (ObjectIterator it(brevonmechabdomen_2556_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_single(brevonmechtorso_2559_instances, it.current_index));
            if (parent == NULL) goto pos_end_1926_72_2;
            ((Active*)*it)->set_global_position(parent->get_x() + -74, parent->get_y() + -10);
            pos_end_1926_72_2: ;
        }
    }
    event_1926_72_end: ;
}
void Frames::event_func_16558()
{
    // event 1927_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_mech_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_mech_brevon_s_mech_main_1)) goto event_1927_72_end;
        brevonmechtorso_2559_instances.clear_selection();
        for (ObjectIterator it(brevonmechtorso_2559_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(((Active*)*it)->alterables->values.get(3));
            ((Active*)*it)->set_x(((Active*)*it)->alterables->values.get(2));
        }
    }
    event_1927_72_end: ;
}
void Frames::event_func_16559()
{
    // event 1928_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_mech_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_mech_brevon_s_mech_main_1)) goto event_1928_72_end;
        brevonmechhead_2560_instances.clear_selection();
        for (ObjectIterator it(brevonmechhead_2560_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(((Active*)*it)->get_y()+sin_deg(((Active*)get_instance(brevonmechanimations_2567_instances, it.current_index, default_active_instance))->alterables->values.get(0)-60*((Active*)get_instance(brevonmechanimations_2567_instances, it.current_index, default_active_instance))->alterables->values.get(1))*4*((Active*)get_instance(brevonmechanimations_2567_instances, it.current_index, default_active_instance))->alterables->values.get(2));
        }
        brevonmechfrontshoulder_2563_instances.clear_selection();
        for (ObjectIterator it(brevonmechfrontshoulder_2563_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(((Active*)*it)->get_y()+sin_deg(((Active*)get_instance(brevonmechanimations_2567_instances, it.current_index, default_active_instance))->alterables->values.get(0)+60*((Active*)get_instance(brevonmechanimations_2567_instances, it.current_index, default_active_instance))->alterables->values.get(1))*4*((Active*)get_instance(brevonmechanimations_2567_instances, it.current_index, default_active_instance))->alterables->values.get(2));
        }
        brevonmechbackshoulder_2529_instances.clear_selection();
        for (ObjectIterator it(brevonmechbackshoulder_2529_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(((Active*)*it)->get_y()+sin_deg(((Active*)get_instance(brevonmechanimations_2567_instances, it.current_index, default_active_instance))->alterables->values.get(0)+60*((Active*)get_instance(brevonmechanimations_2567_instances, it.current_index, default_active_instance))->alterables->values.get(1))*4*((Active*)get_instance(brevonmechanimations_2567_instances, it.current_index, default_active_instance))->alterables->values.get(2));
        }
        brevonmechabdomen_2556_instances.clear_selection();
        for (ObjectIterator it(brevonmechabdomen_2556_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(((Active*)*it)->get_y()+sin_deg(((Active*)get_instance(brevonmechanimations_2567_instances, it.current_index, default_active_instance))->alterables->values.get(0)+120*((Active*)get_instance(brevonmechanimations_2567_instances, it.current_index, default_active_instance))->alterables->values.get(1))*4*((Active*)get_instance(brevonmechanimations_2567_instances, it.current_index, default_active_instance))->alterables->values.get(2));
        }
        brevonmechfrontarm_2564_instances.clear_selection();
        for (ObjectIterator it(brevonmechfrontarm_2564_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(0, (323+sin_deg(((Active*)get_instance(brevonmechanimations_2567_instances, it.current_index, default_active_instance))->alterables->values.get(0)+60*((Active*)get_instance(brevonmechanimations_2567_instances, it.current_index, default_active_instance))->alterables->values.get(1))*8)*((Active*)get_instance(brevonmechanimations_2567_instances, it.current_index, default_active_instance))->alterables->values.get(2));
        }
        brevonmechbackarm_2531_instances.clear_selection();
        for (ObjectIterator it(brevonmechbackarm_2531_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(0, (230+sin_deg(((Active*)get_instance(brevonmechanimations_2567_instances, it.current_index, default_active_instance))->alterables->values.get(0)+60*((Active*)get_instance(brevonmechanimations_2567_instances, it.current_index, default_active_instance))->alterables->values.get(1))*-12)*((Active*)get_instance(brevonmechanimations_2567_instances, it.current_index, default_active_instance))->alterables->values.get(2));
        }
        brevonmechfrontleg2_2557_instances.clear_selection();
        for (ObjectIterator it(brevonmechfrontleg2_2557_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(0, (56+sin_deg(((Active*)get_instance(brevonmechanimations_2567_instances, it.current_index, default_active_instance))->alterables->values.get(0)+60*((Active*)get_instance(brevonmechanimations_2567_instances, it.current_index, default_active_instance))->alterables->values.get(1))*8)*((Active*)get_instance(brevonmechanimations_2567_instances, it.current_index, default_active_instance))->alterables->values.get(2));
        }
        brevonmechfrontknee_2558_instances.clear_selection();
        for (ObjectIterator it(brevonmechfrontknee_2558_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(0, (-15+sin_deg(((Active*)get_instance(brevonmechanimations_2567_instances, it.current_index, default_active_instance))->alterables->values.get(0)+60*((Active*)get_instance(brevonmechanimations_2567_instances, it.current_index, default_active_instance))->alterables->values.get(1))*4)*((Active*)get_instance(brevonmechanimations_2567_instances, it.current_index, default_active_instance))->alterables->values.get(2));
        }
        brevonmechfrontwing_2562_instances.clear_selection();
        for (ObjectIterator it(brevonmechfrontwing_2562_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(0, sin_deg(((Active*)get_instance(brevonmechanimations_2567_instances, it.current_index, default_active_instance))->alterables->values.get(0)+((Active*)*it)->alterables->values.get(1)*15*((Active*)get_instance(brevonmechanimations_2567_instances, it.current_index, default_active_instance))->alterables->values.get(1))*4*((Active*)get_instance(brevonmechanimations_2567_instances, it.current_index, default_active_instance))->alterables->values.get(2));
        }
        brevonmechbackwing_2554_instances.clear_selection();
        for (ObjectIterator it(brevonmechbackwing_2554_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(0, sin_deg(((Active*)get_instance(brevonmechanimations_2567_instances, it.current_index, default_active_instance))->alterables->values.get(0)+((Active*)*it)->alterables->values.get(1)*15*((Active*)get_instance(brevonmechanimations_2567_instances, it.current_index, default_active_instance))->alterables->values.get(1))*4*((Active*)get_instance(brevonmechanimations_2567_instances, it.current_index, default_active_instance))->alterables->values.get(2));
        }
        brevonmechfrontleg_2555_instances.clear_selection();
        for (ObjectIterator it(brevonmechfrontleg_2555_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(0, 300*((Active*)get_instance(brevonmechanimations_2567_instances, it.current_index, default_active_instance))->alterables->values.get(2));
        }
        brevonmechtorso_2559_instances.clear_selection();
        for (ObjectIterator it(brevonmechtorso_2559_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(((Active*)*it)->get_y()+sin_deg(((Active*)get_instance(brevonmechanimations_2567_instances, it.current_index, default_active_instance))->alterables->values.get(0))*8*((Active*)get_instance(brevonmechanimations_2567_instances, it.current_index, default_active_instance))->alterables->values.get(2));
        }
    }
    event_1928_72_end: ;
}
void Frames::event_func_16560()
{
    // event 1929_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_mech_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_mech_brevon_s_mech_main_1)) goto event_1929_72_end;
        brevonmechfrontarm_2564_instances.clear_selection();
        for (ObjectIterator it(brevonmechfrontarm_2564_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(0, 353*((Active*)get_instance(brevonmechanimations_2567_instances, it.current_index, default_active_instance))->alterables->values.get(3));
        }
        brevonmechbackwing_2554_instances.clear_selection();
        for (ObjectIterator it(brevonmechbackwing_2554_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(0, (15+sin_deg(((Active*)get_instance(brevonmechanimations_2567_instances, it.current_index, default_active_instance))->alterables->values.get(0)*15-((Active*)*it)->alterables->values.get(1)*15)*15)*((Active*)get_instance(brevonmechanimations_2567_instances, it.current_index, default_active_instance))->alterables->values.get(3));
        }
        brevonmechfrontwing_2562_instances.clear_selection();
        for (ObjectIterator it(brevonmechfrontwing_2562_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(0, (15+sin_deg(((Active*)get_instance(brevonmechanimations_2567_instances, it.current_index, default_active_instance))->alterables->values.get(0)*15-((Active*)*it)->alterables->values.get(1)*15)*15)*((Active*)get_instance(brevonmechanimations_2567_instances, it.current_index, default_active_instance))->alterables->values.get(3));
        }
        brevonmechbackarm_2531_instances.clear_selection();
        for (ObjectIterator it(brevonmechbackarm_2531_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(0, 335*((Active*)get_instance(brevonmechanimations_2567_instances, it.current_index, default_active_instance))->alterables->values.get(3));
        }
        brevonmechfrontknee_2558_instances.clear_selection();
        for (ObjectIterator it(brevonmechfrontknee_2558_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(0, 75*((Active*)get_instance(brevonmechanimations_2567_instances, it.current_index, default_active_instance))->alterables->values.get(3));
        }
        brevonmechfrontclaw_2565_instances.clear_selection();
        for (ObjectIterator it(brevonmechfrontclaw_2565_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(0, 135*((Active*)get_instance(brevonmechanimations_2567_instances, it.current_index, default_active_instance))->alterables->values.get(3));
        }
        brevonmechbackclaw_2530_instances.clear_selection();
        for (ObjectIterator it(brevonmechbackclaw_2530_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(0, 135*((Active*)get_instance(brevonmechanimations_2567_instances, it.current_index, default_active_instance))->alterables->values.get(3));
        }
        brevonmechfrontleg2_2557_instances.clear_selection();
        for (ObjectIterator it(brevonmechfrontleg2_2557_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(0, 194*((Active*)get_instance(brevonmechanimations_2567_instances, it.current_index, default_active_instance))->alterables->values.get(3));
        }
        brevonmechfrontfoot_2561_instances.clear_selection();
        for (ObjectIterator it(brevonmechfrontfoot_2561_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(0, 90*((Active*)get_instance(brevonmechanimations_2567_instances, it.current_index, default_active_instance))->alterables->values.get(3));
        }
        brevonmechfrontleg_2555_instances.clear_selection();
        for (ObjectIterator it(brevonmechfrontleg_2555_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(0, 15*((Active*)get_instance(brevonmechanimations_2567_instances, it.current_index, default_active_instance))->alterables->values.get(3));
        }
        brevonmechtorso_2559_instances.clear_selection();
        for (ObjectIterator it(brevonmechtorso_2559_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(((Active*)*it)->get_y()+sin_deg(((Active*)get_instance(brevonmechanimations_2567_instances, it.current_index, default_active_instance))->alterables->values.get(0))*8*((Active*)get_instance(brevonmechanimations_2567_instances, it.current_index, default_active_instance))->alterables->values.get(3));
        }
    }
    event_1929_72_end: ;
}
void Frames::event_func_16561()
{
    // event 1930_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_mech_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_mech_brevon_s_mech_main_1)) goto event_1930_72_end;
        brevonmechanimations_2567_instances.clear_selection();
        for (ObjectIterator it(brevonmechanimations_2567_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) <= (180))) { it.deselect(); continue; }
        }
        if (!brevonmechanimations_2567_instances.has_selection()) goto event_1930_72_end;
        brevonmechhead_2560_instances.clear_selection();
        for (ObjectIterator it(brevonmechhead_2560_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(((Active*)*it)->get_y()+sin_deg(((Active*)get_single(brevonmechanimations_2567_instances, it.current_index, default_active_instance))->alterables->values.get(0)-60*((Active*)get_single(brevonmechanimations_2567_instances, it.current_index, default_active_instance))->alterables->values.get(1))*4*((Active*)get_single(brevonmechanimations_2567_instances, it.current_index, default_active_instance))->alterables->values.get(4));
        }
        brevonmechfrontshoulder_2563_instances.clear_selection();
        for (ObjectIterator it(brevonmechfrontshoulder_2563_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(((Active*)*it)->get_y()+sin_deg(((Active*)get_single(brevonmechanimations_2567_instances, it.current_index, default_active_instance))->alterables->values.get(0)+60*((Active*)get_single(brevonmechanimations_2567_instances, it.current_index, default_active_instance))->alterables->values.get(1))*4*((Active*)get_single(brevonmechanimations_2567_instances, it.current_index, default_active_instance))->alterables->values.get(4));
        }
        brevonmechbackshoulder_2529_instances.clear_selection();
        for (ObjectIterator it(brevonmechbackshoulder_2529_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(((Active*)*it)->get_y()+sin_deg(((Active*)get_single(brevonmechanimations_2567_instances, it.current_index, default_active_instance))->alterables->values.get(0)+60*((Active*)get_single(brevonmechanimations_2567_instances, it.current_index, default_active_instance))->alterables->values.get(1))*4*((Active*)get_single(brevonmechanimations_2567_instances, it.current_index, default_active_instance))->alterables->values.get(4));
        }
        brevonmechabdomen_2556_instances.clear_selection();
        for (ObjectIterator it(brevonmechabdomen_2556_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(((Active*)*it)->get_y()+sin_deg(((Active*)get_single(brevonmechanimations_2567_instances, it.current_index, default_active_instance))->alterables->values.get(0)+120*((Active*)get_single(brevonmechanimations_2567_instances, it.current_index, default_active_instance))->alterables->values.get(1))*4*((Active*)get_single(brevonmechanimations_2567_instances, it.current_index, default_active_instance))->alterables->values.get(4));
        }
        brevonmechfrontarm_2564_instances.clear_selection();
        for (ObjectIterator it(brevonmechfrontarm_2564_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(0, (323+sin_deg(((Active*)get_single(brevonmechanimations_2567_instances, it.current_index, default_active_instance))->alterables->values.get(0)+60*((Active*)get_single(brevonmechanimations_2567_instances, it.current_index, default_active_instance))->alterables->values.get(1))*8)*((Active*)get_single(brevonmechanimations_2567_instances, it.current_index, default_active_instance))->alterables->values.get(4));
        }
        brevonmechbackarm_2531_instances.clear_selection();
        for (ObjectIterator it(brevonmechbackarm_2531_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(0, (230+sin_deg(((Active*)get_single(brevonmechanimations_2567_instances, it.current_index, default_active_instance))->alterables->values.get(0)+60*((Active*)get_single(brevonmechanimations_2567_instances, it.current_index, default_active_instance))->alterables->values.get(1))*-12)*((Active*)get_single(brevonmechanimations_2567_instances, it.current_index, default_active_instance))->alterables->values.get(4));
        }
        brevonmechfrontleg2_2557_instances.clear_selection();
        for (ObjectIterator it(brevonmechfrontleg2_2557_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(0, (56+sin_deg(((Active*)get_single(brevonmechanimations_2567_instances, it.current_index, default_active_instance))->alterables->values.get(0)+60*((Active*)get_single(brevonmechanimations_2567_instances, it.current_index, default_active_instance))->alterables->values.get(1))*8)*((Active*)get_single(brevonmechanimations_2567_instances, it.current_index, default_active_instance))->alterables->values.get(4));
        }
        brevonmechfrontknee_2558_instances.clear_selection();
        for (ObjectIterator it(brevonmechfrontknee_2558_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(0, (-15+sin_deg(((Active*)get_single(brevonmechanimations_2567_instances, it.current_index, default_active_instance))->alterables->values.get(0)+60*((Active*)get_single(brevonmechanimations_2567_instances, it.current_index, default_active_instance))->alterables->values.get(1))*4)*((Active*)get_single(brevonmechanimations_2567_instances, it.current_index, default_active_instance))->alterables->values.get(4));
        }
        brevonmechfrontwing_2562_instances.clear_selection();
        for (ObjectIterator it(brevonmechfrontwing_2562_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(0, sin_deg(((Active*)get_single(brevonmechanimations_2567_instances, it.current_index, default_active_instance))->alterables->values.get(0)+((Active*)*it)->alterables->values.get(1)*15*((Active*)get_single(brevonmechanimations_2567_instances, it.current_index, default_active_instance))->alterables->values.get(1))*4*((Active*)get_single(brevonmechanimations_2567_instances, it.current_index, default_active_instance))->alterables->values.get(4));
        }
        brevonmechbackwing_2554_instances.clear_selection();
        for (ObjectIterator it(brevonmechbackwing_2554_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(0, sin_deg(((Active*)get_single(brevonmechanimations_2567_instances, it.current_index, default_active_instance))->alterables->values.get(0)+((Active*)*it)->alterables->values.get(1)*15*((Active*)get_single(brevonmechanimations_2567_instances, it.current_index, default_active_instance))->alterables->values.get(1))*4*((Active*)get_single(brevonmechanimations_2567_instances, it.current_index, default_active_instance))->alterables->values.get(4));
        }
        brevonmechfrontleg_2555_instances.clear_selection();
        for (ObjectIterator it(brevonmechfrontleg_2555_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(0, 300*((Active*)get_single(brevonmechanimations_2567_instances, it.current_index, default_active_instance))->alterables->values.get(4));
        }
        brevonmechtorso_2559_instances.clear_selection();
        for (ObjectIterator it(brevonmechtorso_2559_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(((Active*)*it)->get_y()+sin_deg(((Active*)get_single(brevonmechanimations_2567_instances, it.current_index, default_active_instance))->alterables->values.get(0))*50*((Active*)get_single(brevonmechanimations_2567_instances, it.current_index, default_active_instance))->alterables->values.get(4));
        }
    }
    event_1930_72_end: ;
}
void Frames::event_func_16562()
{
    // event 1931_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_mech_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_mech_brevon_s_mech_main_1)) goto event_1931_72_end;
        brevonmechanimations_2567_instances.clear_selection();
        for (ObjectIterator it(brevonmechanimations_2567_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) > (180))) { it.deselect(); continue; }
        }
        if (!brevonmechanimations_2567_instances.has_selection()) goto event_1931_72_end;
        brevonmechhead_2560_instances.clear_selection();
        for (ObjectIterator it(brevonmechhead_2560_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(((Active*)*it)->get_y()+sin_deg(((Active*)get_single(brevonmechanimations_2567_instances, it.current_index, default_active_instance))->alterables->values.get(0)-60*((Active*)get_single(brevonmechanimations_2567_instances, it.current_index, default_active_instance))->alterables->values.get(1))*4*((Active*)get_single(brevonmechanimations_2567_instances, it.current_index, default_active_instance))->alterables->values.get(4));
        }
        brevonmechfrontshoulder_2563_instances.clear_selection();
        for (ObjectIterator it(brevonmechfrontshoulder_2563_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(((Active*)*it)->get_y()+sin_deg(((Active*)get_single(brevonmechanimations_2567_instances, it.current_index, default_active_instance))->alterables->values.get(0)+60*((Active*)get_single(brevonmechanimations_2567_instances, it.current_index, default_active_instance))->alterables->values.get(1))*4*((Active*)get_single(brevonmechanimations_2567_instances, it.current_index, default_active_instance))->alterables->values.get(4));
        }
        brevonmechbackshoulder_2529_instances.clear_selection();
        for (ObjectIterator it(brevonmechbackshoulder_2529_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(((Active*)*it)->get_y()+sin_deg(((Active*)get_single(brevonmechanimations_2567_instances, it.current_index, default_active_instance))->alterables->values.get(0)+60*((Active*)get_single(brevonmechanimations_2567_instances, it.current_index, default_active_instance))->alterables->values.get(1))*4*((Active*)get_single(brevonmechanimations_2567_instances, it.current_index, default_active_instance))->alterables->values.get(4));
        }
        brevonmechabdomen_2556_instances.clear_selection();
        for (ObjectIterator it(brevonmechabdomen_2556_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(((Active*)*it)->get_y()+sin_deg(((Active*)get_single(brevonmechanimations_2567_instances, it.current_index, default_active_instance))->alterables->values.get(0)+120*((Active*)get_single(brevonmechanimations_2567_instances, it.current_index, default_active_instance))->alterables->values.get(1))*4*((Active*)get_single(brevonmechanimations_2567_instances, it.current_index, default_active_instance))->alterables->values.get(4));
        }
        brevonmechfrontarm_2564_instances.clear_selection();
        for (ObjectIterator it(brevonmechfrontarm_2564_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(0, (323+sin_deg(((Active*)get_single(brevonmechanimations_2567_instances, it.current_index, default_active_instance))->alterables->values.get(0)+60*((Active*)get_single(brevonmechanimations_2567_instances, it.current_index, default_active_instance))->alterables->values.get(1))*40)*((Active*)get_single(brevonmechanimations_2567_instances, it.current_index, default_active_instance))->alterables->values.get(4));
        }
        brevonmechbackarm_2531_instances.clear_selection();
        for (ObjectIterator it(brevonmechbackarm_2531_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(0, (230+sin_deg(((Active*)get_single(brevonmechanimations_2567_instances, it.current_index, default_active_instance))->alterables->values.get(0)+60*((Active*)get_single(brevonmechanimations_2567_instances, it.current_index, default_active_instance))->alterables->values.get(1))*-60)*((Active*)get_single(brevonmechanimations_2567_instances, it.current_index, default_active_instance))->alterables->values.get(4));
        }
        brevonmechfrontleg2_2557_instances.clear_selection();
        for (ObjectIterator it(brevonmechfrontleg2_2557_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(0, (56+sin_deg(((Active*)get_single(brevonmechanimations_2567_instances, it.current_index, default_active_instance))->alterables->values.get(0)+60*((Active*)get_single(brevonmechanimations_2567_instances, it.current_index, default_active_instance))->alterables->values.get(1))*40)*((Active*)get_single(brevonmechanimations_2567_instances, it.current_index, default_active_instance))->alterables->values.get(4));
        }
        brevonmechfrontknee_2558_instances.clear_selection();
        for (ObjectIterator it(brevonmechfrontknee_2558_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(0, (-15+sin_deg(((Active*)get_single(brevonmechanimations_2567_instances, it.current_index, default_active_instance))->alterables->values.get(0)+60*((Active*)get_single(brevonmechanimations_2567_instances, it.current_index, default_active_instance))->alterables->values.get(1))*4)*((Active*)get_single(brevonmechanimations_2567_instances, it.current_index, default_active_instance))->alterables->values.get(4));
        }
        brevonmechfrontwing_2562_instances.clear_selection();
        for (ObjectIterator it(brevonmechfrontwing_2562_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(0, sin_deg(((Active*)get_single(brevonmechanimations_2567_instances, it.current_index, default_active_instance))->alterables->values.get(0)+((Active*)*it)->alterables->values.get(1)*15*((Active*)get_single(brevonmechanimations_2567_instances, it.current_index, default_active_instance))->alterables->values.get(1))*4*((Active*)get_single(brevonmechanimations_2567_instances, it.current_index, default_active_instance))->alterables->values.get(4));
        }
        brevonmechbackwing_2554_instances.clear_selection();
        for (ObjectIterator it(brevonmechbackwing_2554_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(0, sin_deg(((Active*)get_single(brevonmechanimations_2567_instances, it.current_index, default_active_instance))->alterables->values.get(0)+((Active*)*it)->alterables->values.get(1)*15*((Active*)get_single(brevonmechanimations_2567_instances, it.current_index, default_active_instance))->alterables->values.get(1))*4*((Active*)get_single(brevonmechanimations_2567_instances, it.current_index, default_active_instance))->alterables->values.get(4));
        }
        brevonmechfrontleg_2555_instances.clear_selection();
        for (ObjectIterator it(brevonmechfrontleg_2555_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(0, 300*((Active*)get_single(brevonmechanimations_2567_instances, it.current_index, default_active_instance))->alterables->values.get(4));
        }
        brevonmechtorso_2559_instances.clear_selection();
        for (ObjectIterator it(brevonmechtorso_2559_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(((Active*)*it)->get_y()+sin_deg(((Active*)get_single(brevonmechanimations_2567_instances, it.current_index, default_active_instance))->alterables->values.get(0))*128*((Active*)get_single(brevonmechanimations_2567_instances, it.current_index, default_active_instance))->alterables->values.get(4));
        }
    }
    event_1931_72_end: ;
}
void Frames::event_func_16563()
{
    // event 1933_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_mech_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_mech_brevon_s_mech_main_1)) goto event_1933_72_end;
        brevonmechanimations_2567_instances.clear_selection();
        for (ObjectIterator it(brevonmechanimations_2567_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) > (0))) { it.deselect(); continue; }
        }
        if (!brevonmechanimations_2567_instances.has_selection()) goto event_1933_72_end;
        brevonmechaxle_2566_instances.clear_selection();
        for (ObjectIterator it(brevonmechaxle_2566_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(true);
        }
        {
            brevonmechfrontarm_2564_instances.clear_selection();
            ObjectIterator other_it(brevonmechfrontarm_2564_instances);
            brevonmechfrontshoulder_2563_instances.clear_selection();
            for (ObjectIterator it(brevonmechfrontshoulder_2563_instances); !it.end(); ++it) {
                if (other_it.end()) goto action_1933_72_0_end;
                ((Active*)*it)->move_front(*other_it);
                ++other_it;
            }
        }
        action_1933_72_0_end: ;
        {
            ObjectIterator other_it(brevonmechfrontshoulder_2563_instances);
            brevonmechfrontwing_2562_instances.clear_selection();
            for (ObjectIterator it(brevonmechfrontwing_2562_instances); !it.end(); ++it) {
                if (other_it.end()) goto action_1933_72_1_end;
                ((Active*)*it)->move_back(*other_it);
                ++other_it;
            }
        }
        action_1933_72_1_end: ;
    }
    event_1933_72_end: ;
}
void Frames::event_func_16564()
{
    // event 1934_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_mech_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_mech_brevon_s_mech_main_1)) goto event_1934_72_end;
        brevonmechanimations_2567_instances.clear_selection();
        for (ObjectIterator it(brevonmechanimations_2567_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) < (1))) { it.deselect(); continue; }
        }
        if (!brevonmechanimations_2567_instances.has_selection()) goto event_1934_72_end;
        brevonmechaxle_2566_instances.clear_selection();
        for (ObjectIterator it(brevonmechaxle_2566_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
        }
        {
            brevonmechfrontarm_2564_instances.clear_selection();
            ObjectIterator other_it(brevonmechfrontarm_2564_instances);
            brevonmechfrontshoulder_2563_instances.clear_selection();
            for (ObjectIterator it(brevonmechfrontshoulder_2563_instances); !it.end(); ++it) {
                if (other_it.end()) goto action_1934_72_0_end;
                ((Active*)*it)->move_back(*other_it);
                ++other_it;
            }
        }
        action_1934_72_0_end: ;
        {
            ObjectIterator other_it(brevonmechfrontshoulder_2563_instances);
            brevonmechfrontwing_2562_instances.clear_selection();
            for (ObjectIterator it(brevonmechfrontwing_2562_instances); !it.end(); ++it) {
                if (other_it.end()) goto action_1934_72_1_end;
                ((Active*)*it)->move_back(*other_it);
                ++other_it;
            }
        }
        action_1934_72_1_end: ;
    }
    event_1934_72_end: ;
}
void Frames::event_func_16565()
{
    // event 1948_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_mech_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_mech_brevon_s_mech_main_1)) goto event_1948_72_end;
        brevonmechcharge_2580_instances.clear_selection();
        for (ObjectIterator it(brevonmechcharge_2580_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
        }
    }
    event_1948_72_end: ;
}
void Frames::event_func_16566()
{
    // event 1949_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_mech_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_mech_brevon_s_mech_main_1)) goto event_1949_72_end;
        brevonmechhead_2560_instances.clear_selection();
        for (ObjectIterator it(brevonmechhead_2560_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) >= (3))) { it.deselect(); continue; }
        }
        if (!brevonmechhead_2560_instances.has_selection()) goto event_1949_72_end;
        brevonmechcharge_2580_instances.clear_selection();
        for (ObjectIterator it(brevonmechcharge_2580_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_single(brevonmechhead_2560_instances, it.current_index));
            if (parent == NULL) goto pos_end_1949_72_0;
            ((Active*)*it)->set_global_position(parent->get_action_x() + 0, parent->get_action_y() + 0);
            pos_end_1949_72_0: ;
        }
        for (ObjectIterator it(brevonmechcharge_2580_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(true);
        }
    }
    event_1949_72_end: ;
}
void Frames::event_func_16567()
{
    // event 1954_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_mech_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_mech_brevon_s_mech_main_1)) goto event_1954_72_end;
        brevonmechweakspot_2578_instances.clear_selection();
        for (ObjectIterator it(brevonmechweakspot_2578_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(4)) <= (0))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(6))) { it.deselect(); continue; }
        }
        if (!brevonmechweakspot_2578_instances.has_selection()) goto event_1954_72_end;
        for (ObjectIterator it(brevonmechweakspot_2578_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(6);
            ((Active*)*it)->alterables->values.set(3, 99999);
        }
        ((Active*)get_instance(masterlevel_37_instances))->alterables->values.set(24, 0);
            group_main_engine_interface_and_post_processing_methods_timer_1 = false;
    
        global_values->set(4, 2);
        global_values->set(5, 2496);
        global_values->set(6, 304);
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
        // {(2578, 2): 'brevonmechweakspot_2578_instances'}
    }
    event_1954_72_end: ;
}
void Frames::event_func_16568()
{
    // event 1955_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_mech_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_mech_brevon_s_mech_main_1)) goto event_1955_72_end;
        brevonmechweakspot_2578_instances.clear_selection();
        for (ObjectIterator it(brevonmechweakspot_2578_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
        }
        if (!brevonmechweakspot_2578_instances.has_selection()) goto event_1955_72_end;
        if (!((((Active*)get_instance(guiicon_471_instances))->alterables->values.get(0)) < (40))) goto event_1955_72_end;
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
        // {(2578, 2): 'brevonmechweakspot_2578_instances'}
    }
    event_1955_72_end: ;
}
void Frames::event_func_16569()
{
    // event 1956_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_mech_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_mech_brevon_s_mech_main_1)) goto event_1956_72_end;
        if (!((global_values->get_int(3)%MathHelper()%7) == (0))) goto event_1956_72_end;
        brevonmechweakspot_2578_instances.clear_selection();
        for (ObjectIterator it(brevonmechweakspot_2578_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(5)) <= (20))) { it.deselect(); continue; }
        }
        if (!brevonmechweakspot_2578_instances.has_selection()) goto event_1956_72_end;
        SavedSelection extra_brevonmechweakspot_2578_instances(brevonmechweakspot_2578_instances);
        // Problem objs: set([(2578, 2)])
        {
            if (loops == NULL) goto dynamic_1956_72_0_end;
            DynamicLoops::iterator dyn_it = (*loops).find(str_sound_explode_6+number_to_string(3+randrange_event(3)));
            if (dyn_it == (*loops).end()) goto dynamic_1956_72_0_end;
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
        dynamic_1956_72_0_end: ;
        // {(2578, 2): 'extra_brevonmechweakspot_2578_instances'}
        // {(2578, 2): 'extra_brevonmechweakspot_2578_instances'}
        FrameObject * single_instance_1956_72_1; single_instance_1956_72_1 = NULL;
        // select single: true false false
        brevonmechhead_2560_instances.clear_selection();
        for (ObjectIterator p_it(brevonmechhead_2560_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion06_329(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1956_72_1 == NULL)
                    single_instance_1956_72_1 = new_obj;
            }
        }
        if (single_instance_1956_72_1 == NULL) {
            single_instance_1956_72_1 = add_object(create_effectsexplosion06_329(0, 0), 0);
            single_instance_1956_72_1->destroy();
        }
        ((Active*)((Active*)single_instance_1956_72_1))->set_x(((Active*)single_instance_1956_72_1)->get_x()-50+randrange_event(101));
        ((Active*)((Active*)single_instance_1956_72_1))->set_y(((Active*)single_instance_1956_72_1)->get_y()-50+randrange_event(101));
        for (SavedIterator it(extra_brevonmechweakspot_2578_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(5, 1);
        }
        FrameObject * single_instance_1956_72_2; single_instance_1956_72_2 = NULL;
        // select single: true false false
        for (SavedIterator p_it(extra_brevonmechweakspot_2578_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_objectpetal_319(parent->get_action_x() - parent->layer->off_x + 0, parent->get_action_y() - parent->layer->off_y + 0), parent->layer);
                if (single_instance_1956_72_2 == NULL)
                    single_instance_1956_72_2 = new_obj;
            }
        }
        if (single_instance_1956_72_2 == NULL) {
            single_instance_1956_72_2 = add_object(create_objectpetal_319(0, 0), 0);
            single_instance_1956_72_2->destroy();
        }
        ((Active*)((Active*)single_instance_1956_72_2))->advance_movement(+1);
        ((Active*)((Active*)single_instance_1956_72_2))->alterables->values.set(0, 2);
        ((Active*)((Active*)single_instance_1956_72_2))->set_direction(pick_random(9, 4, 5, 6, 7, 8, 9, 10, 11, 12));
        ((Active*)((Active*)single_instance_1956_72_2))->alterables->flags.enable(2);
    }
    event_1956_72_end: ;
}
void Frames::event_func_16570()
{
    // event 1957_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_mech_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_mech_brevon_s_mech_main_1)) goto event_1957_72_end;
        brevonmechweakspot_2578_instances.clear_selection();
        for (ObjectIterator it(brevonmechweakspot_2578_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(5)) > (20))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(6)) == (0))) { it.deselect(); continue; }
        }
        if (!brevonmechweakspot_2578_instances.has_selection()) goto event_1957_72_end;
        brevonmechanimations_2567_instances.clear_selection();
        for (ObjectIterator it(brevonmechanimations_2567_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) >= (1))) { it.deselect(); continue; }
        }
        if (!brevonmechanimations_2567_instances.has_selection()) goto event_1957_72_end;
        for (ObjectIterator it(brevonmechweakspot_2578_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, 0);
        }
        brevonmechhead_2560_instances.clear_selection();
        for (ObjectIterator it(brevonmechhead_2560_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(10);
        }
        media.play_id(SOUND_COMMON_EXPLODE4_99, -1, 1);
        FrameObject * single_instance_1957_72_0; single_instance_1957_72_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(brevonmechweakspot_2578_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion01_326(parent->get_action_x() - parent->layer->off_x + 0, parent->get_action_y() - parent->layer->off_y + 0), parent->layer);
                if (single_instance_1957_72_0 == NULL)
                    single_instance_1957_72_0 = new_obj;
            }
        }
        if (single_instance_1957_72_0 == NULL) {
            single_instance_1957_72_0 = add_object(create_effectsexplosion01_326(0, 0), 0);
            single_instance_1957_72_0->destroy();
        }
        effectsdebris_336_instances.empty_selection();
        // select single: false true false
        for (ObjectIterator p_it(brevonmechweakspot_2578_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsdebris_336(parent->get_action_x() - parent->layer->off_x + 0, parent->get_action_y() - parent->layer->off_y + 0), parent->layer);
                effectsdebris_336_instances.add_back();
            }
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsdebris_336(parent->get_action_x() - parent->layer->off_x + 0, parent->get_action_y() - parent->layer->off_y + 0), parent->layer);
                effectsdebris_336_instances.add_back();
            }
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsdebris_336(parent->get_action_x() - parent->layer->off_x + 0, parent->get_action_y() - parent->layer->off_y + 0), parent->layer);
                effectsdebris_336_instances.add_back();
            }
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsdebris_336(parent->get_action_x() - parent->layer->off_x + 0, parent->get_action_y() - parent->layer->off_y + 0), parent->layer);
                effectsdebris_336_instances.add_back();
            }
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsdebris_336(parent->get_action_x() - parent->layer->off_x + 0, parent->get_action_y() - parent->layer->off_y + 0), parent->layer);
                effectsdebris_336_instances.add_back();
            }
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsdebris_336(parent->get_action_x() - parent->layer->off_x + 0, parent->get_action_y() - parent->layer->off_y + 0), parent->layer);
                effectsdebris_336_instances.add_back();
            }
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsdebris_336(parent->get_action_x() - parent->layer->off_x + 0, parent->get_action_y() - parent->layer->off_y + 0), parent->layer);
                effectsdebris_336_instances.add_back();
            }
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsdebris_336(parent->get_action_x() - parent->layer->off_x + 0, parent->get_action_y() - parent->layer->off_y + 0), parent->layer);
                effectsdebris_336_instances.add_back();
            }
        }
        for (ObjectIterator it(effectsdebris_336_instances); !it.end(); ++it) {
            ((Active*)*it)->get_movement()->set_speed(80+randrange_event(30));
        }
        for (ObjectIterator it(brevonmechweakspot_2578_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(6, 1);
            ((Active*)*it)->set_visible(false);
        }
        media.play_id(SOUND_ABSOLUTION_POWERDOWN_343, -1, 1);
        brevonmechturret_2552_instances.clear_selection();
        for (ObjectIterator it(brevonmechturret_2552_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, 0);
        }
    }
    event_1957_72_end: ;
}
void Frames::event_func_16571()
{
    // event 1959_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_mech_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_mech_brevon_s_mech_main_1)) goto event_1959_72_end;
        brevonmechweakspot_2578_instances.clear_selection();
        for (ObjectIterator it(brevonmechweakspot_2578_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(6)) > (0))) { it.deselect(); continue; }
        }
        if (!brevonmechweakspot_2578_instances.has_selection()) goto event_1959_72_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(12)) != (1))) goto event_1959_72_end;
        for (ObjectIterator it(brevonmechweakspot_2578_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(6, 1);
        }
    }
    event_1959_72_end: ;
}
void Frames::event_func_16572()
{
    // event 1960_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_mech_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_mech_brevon_s_mech_main_1)) goto event_1960_72_end;
        brevonmechweakspot_2578_instances.clear_selection();
        for (ObjectIterator it(brevonmechweakspot_2578_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(6)) > (45))) { it.deselect(); continue; }
        }
        if (!brevonmechweakspot_2578_instances.has_selection()) goto event_1960_72_end;
        brevonmechtorso_2559_instances.clear_selection();
        for (ObjectIterator it(brevonmechtorso_2559_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) == (0))) { it.deselect(); continue; }
        }
        if (!brevonmechtorso_2559_instances.has_selection()) goto event_1960_72_end;
        for (ObjectIterator it(brevonmechtorso_2559_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(5, 50);
            ((Active*)*it)->alterables->values.set(7, 0);
        }
        media.play_id(SOUND_ABSOLUTION_LIFTOFF_295, -1, 1);
        brevonmechanimations_2567_instances.clear_selection();
        for (ObjectIterator it(brevonmechanimations_2567_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(7, 0);
        }
        for (ObjectIterator it(brevonmechtorso_2559_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(6, 0);
        }
    }
    event_1960_72_end: ;
}
void Frames::event_func_16573()
{
    // event 1961_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_mech_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_mech_brevon_s_mech_main_1)) goto event_1961_72_end;
        brevonmechtorso_2559_instances.clear_selection();
        for (ObjectIterator it(brevonmechtorso_2559_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) == (50))) { it.deselect(); continue; }
        }
        if (!brevonmechtorso_2559_instances.has_selection()) goto event_1961_72_end;
        brevonmechweakspot_2578_instances.clear_selection();
        for (ObjectIterator it(brevonmechweakspot_2578_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(6)) > (45))) { it.deselect(); continue; }
        }
        if (!brevonmechweakspot_2578_instances.has_selection()) goto event_1961_72_end;
        brevonmechanimations_2567_instances.clear_selection();
        for (ObjectIterator it(brevonmechanimations_2567_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) < (1))) { it.deselect(); continue; }
        }
        if (!brevonmechanimations_2567_instances.has_selection()) goto event_1961_72_end;
        for (ObjectIterator it(brevonmechanimations_2567_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(2, get_max(((Active*)*it)->alterables->values.get(2)-0.02, 0));
            ((Active*)*it)->alterables->values.set(3, get_min(((Active*)*it)->alterables->values.get(3)+0.02, 1));
        }
        for (ObjectIterator it(brevonmechtorso_2559_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(3, ((Active*)get_single(brevonmechanimations_2567_instances, it.current_index, default_active_instance))->alterables->values.get(2)*-4);
        }
        if (!group_main_engine_level_specific_methods_cutscenes_mech_defeated_1) {
            group_main_engine_level_specific_methods_cutscenes_mech_defeated_1 = true;
        }
    }
    event_1961_72_end: ;
}
