#include "events.h"
#include "framedata.h"
#include "lists.h"
#include "media.h"
#include "objects.h"
#include "bitarray.h"

void Frames::loop_wrapper_sound_uppercut1_84(void * frame)
{
    ((Frames*)frame)->loop_sound_uppercut1_0();
}
void Frames::loop_wrapper_sound_uppercut0_84(void * frame)
{
    ((Frames*)frame)->loop_sound_uppercut0_0();
}
void Frames::loop_wrapper_process_call_fadein_music_84(void * frame)
{
    ((Frames*)frame)->loop_process_call_fadein_music_36();
}
void Frames::loop_wrapper_play_music_0_84(void * frame)
{
    ((Frames*)frame)->loop_play_music_0_80();
}
void Frames::loop_wrapper_play_music_1_84(void * frame)
{
    ((Frames*)frame)->loop_play_music_1_36();
}
void Frames::loop_wrapper_process_call_lock_music_84(void * frame)
{
    ((Frames*)frame)->loop_process_call_lock_music_36();
}
void Frames::loop_wrapper_play_music_3_84(void * frame)
{
    ((Frames*)frame)->loop_play_music_3_36();
}
void Frames::loop_wrapper_play_music_4_84(void * frame)
{
    ((Frames*)frame)->loop_play_music_6_64();
}
void Frames::loop_wrapper_play_music_5_84(void * frame)
{
    ((Frames*)frame)->loop_play_music_5_84();
}
void Frames::loop_wrapper_play_music_6_84(void * frame)
{
    ((Frames*)frame)->loop_play_music_6_84();
}
void Frames::loop_wrapper_sound_go0_84(void * frame)
{
    ((Frames*)frame)->loop_sound_go0_0();
}
void Frames::loop_wrapper_process_call_resume_music_84(void * frame)
{
    ((Frames*)frame)->loop_process_call_resume_music_36();
}
void Frames::loop_wrapper_process_call_me_84(void * frame)
{
    ((Frames*)frame)->loop_process_call_me_36();
}
void Frames::loop_wrapper_play_music_7_84(void * frame)
{
    ((Frames*)frame)->loop_play_music_7_64();
}
void Frames::loop_wrapper_process_call_unqueue_music_84(void * frame)
{
    ((Frames*)frame)->loop_process_call_unqueue_music_36();
}
void Frames::loop_wrapper_sound_cyclone0_84(void * frame)
{
    ((Frames*)frame)->loop_sound_cyclone0_0();
}
void Frames::loop_wrapper_process_call_stop_music_84(void * frame)
{
    ((Frames*)frame)->loop_process_call_stop_music_36();
}
void Frames::event_func_19939()
{
    // event 1826_84
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_cities_unite_1)) goto event_1826_84_end;
        playerdragonrider_4096_instances.clear_selection();
        for (ObjectIterator it(playerdragonrider_4096_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) == (((Active*)foreach_instance_tr)->alterables->values.get(1)))) { it.deselect(); continue; }
        }
        if (!playerdragonrider_4096_instances.has_selection()) goto event_1826_84_end;
        for (ObjectIterator it(playerdragonrider_4096_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)foreach_instance_tr);
            if (parent == NULL) goto pos_end_1826_84_0;
            ((Active*)*it)->set_global_position(parent->get_x() + -7, parent->get_y() + 3);
            pos_end_1826_84_0: ;
        }
        ((Active*)get_single(playerdragonrider_4096_instances, default_active_instance))->move_front(((Active*)foreach_instance_tr));
        ((Active*)get_instance(guiicon_471_instances))->set_direction(global_values->get(1));
    }
    event_1826_84_end: ;
}
void Frames::foreach_tr_84()
{
    event_func_19939();
}
void Frames::event_func_19940()
{
    // event 1632_84
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_army_of_shang_tu_1)) goto event_1632_84_end;
        playerdragontail_4094_instances.clear_selection();
        for (ObjectIterator it(playerdragontail_4094_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == ((((Active*)foreach_instance_t)->alterables->values.get(0)+4)/MathHelper()/4))) { it.deselect(); continue; }
        }
        if (!playerdragontail_4094_instances.has_selection()) goto event_1632_84_end;
        for (ObjectIterator it(playerdragontail_4094_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(((Active*)foreach_instance_t)->get_y()+sin_deg(((Active*)get_instance(playerdragonhead_4095_instances))->alterables->values.get(2)-((Active*)*it)->alterables->values.get(0)*30)*(7+((Active*)*it)->alterables->values.get(0)));
        }
    }
    event_1632_84_end: ;
}
void Frames::event_func_19941()
{
    // event 1797_84
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_cities_unite_1)) goto event_1797_84_end;
        playerdragontail_4094_instances.clear_selection();
        for (ObjectIterator it(playerdragontail_4094_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == ((((Active*)foreach_instance_t)->alterables->values.get(0)+4)/MathHelper()/4))) { it.deselect(); continue; }
        }
        if (!playerdragontail_4094_instances.has_selection()) goto event_1797_84_end;
        for (ObjectIterator it(playerdragontail_4094_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(((Active*)foreach_instance_t)->get_y()+sin_deg(((Active*)get_instance(playerdragonhead_4095_instances))->alterables->values.get(2)-((Active*)*it)->alterables->values.get(0)*30)*(7+((Active*)*it)->alterables->values.get(0)));
        }
    }
    event_1797_84_end: ;
}
void Frames::foreach_t_84()
{
    event_func_19940();
    event_func_19941();
}
void Frames::test_collisions_84()
{
    test_collisions(qualifier_8, effectsdebris_336_instances, 2147483648, 1, (EventFunction)&Frames::col_0_13);
    test_collisions(qualifier_19, qualifier_19, 2147483648, 2147483648, (EventFunction)&Frames::col_1_13);
    test_collisions(monitoricon_349_instances, player_406_instances, 1, 1, (EventFunction)&Frames::col_2_13);
    test_collisions(qualifier_7, playerreflect_464_instances, 1073741824, 1, (EventFunction)&Frames::col_3_13);
    test_collisions(qualifier_7, playerprojectile_337_instances, 536870912, 1, (EventFunction)&Frames::col_5_78);
    test_collisions(qualifier_20, playerprojectile_337_instances, 268435456, 2, (EventFunction)&Frames::col_5_13);
    test_collisions(qualifier_20, objectcrystal_296_instances, 134217728, 1, (EventFunction)&Frames::col_7_78);
    test_collisions(qualifier_8, playerreflect_464_instances, 67108864, 2, (EventFunction)&Frames::col_3_13);
    test_collisions(qualifier_7, objectcrystal_296_instances, 33554432, 2, (EventFunction)&Frames::col_8_13);
    test_collisions(qualifier_7, effectsdebris_336_instances, 16777216, 2, (EventFunction)&Frames::col_0_13);
    test_collisions(qualifier_8, objectcrystal_296_instances, 8388608, 4, (EventFunction)&Frames::col_8_13);
    ObjectList::iterator it1, it2;
    for (it1 = objectcrystal_296_instances.begin(); it1 != objectcrystal_296_instances.end(); ++it1) {
        col_instance_1 = it1->obj;
        if (!col_instance_1->overlaps_background()) {
            col_instance_1->flags &= ~REPEAT_BACK_COLLISION;
            continue;
        }
        if (col_instance_1->flags & REPEAT_BACK_COLLISION) continue;
        col_instance_1->flags |= REPEAT_BACK_COLLISION;
        col_14_13();
    }
    for (it1 = playerprojectile_337_instances.begin(); it1 != playerprojectile_337_instances.end(); ++it1) {
        col_instance_1 = it1->obj;
        if (!col_instance_1->overlaps_background()) {
            col_instance_1->flags &= ~REPEAT_BACK_COLLISION;
            continue;
        }
        if (col_instance_1->flags & REPEAT_BACK_COLLISION) continue;
        col_instance_1->flags |= REPEAT_BACK_COLLISION;
        col_14_78();
    }
    for (it1 = effectsdebris_336_instances.begin(); it1 != effectsdebris_336_instances.end(); ++it1) {
        col_instance_1 = it1->obj;
        if (!col_instance_1->overlaps_background()) {
            col_instance_1->flags &= ~REPEAT_BACK_COLLISION;
            continue;
        }
        if (col_instance_1->flags & REPEAT_BACK_COLLISION) continue;
        col_instance_1->flags |= REPEAT_BACK_COLLISION;
        col_11_13();
    }
    for (it1 = playerreflect_464_instances.begin(); it1 != playerreflect_464_instances.end(); ++it1) {
        col_instance_1 = it1->obj;
        if (!col_instance_1->overlaps_background()) {
            col_instance_1->flags &= ~REPEAT_BACK_COLLISION;
            continue;
        }
        if (col_instance_1->flags & REPEAT_BACK_COLLISION) continue;
        col_instance_1->flags |= REPEAT_BACK_COLLISION;
        col_13_13();
    }
}
void Frames::event_func_19942()
{
    // event 1452_84
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_dialog_system_1 && group_main_engine_level_specific_methods_cutscenes_dialog_system_dialog_voices_voice_acting_1)) goto event_1452_84_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(5)) > (0))) goto event_1452_84_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(3)) == (5))) goto event_1452_84_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(9)) == (0))) goto event_1452_84_end;
        if (!(((Active*)get_instance(npcshellduck_552_instances))->test_animation(5))) goto event_1452_84_end;
        if (!media.is_channel_playing(20-1)) goto event_1452_84_end;
        if (!((global_values->get_int(3)%MathHelper()%6) == (0))) goto event_1452_84_end;
        ((Active*)get_instance(npcshellduck_552_instances))->force_frame(((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(6)+(((Active*)get_instance(npcshellduck_552_instances))->get_frame()+1+randrange_event(2))%MathHelper()%3);
    }
    event_1452_84_end: ;
}
void Frames::event_func_19943()
{
    // event 1453_84
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_dialog_system_1 && group_main_engine_level_specific_methods_cutscenes_dialog_system_dialog_voices_voice_acting_1)) goto event_1453_84_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(5)) > (0))) goto event_1453_84_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(3)) == (5))) goto event_1453_84_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(9)) == (1))) goto event_1453_84_end;
        if (!(((Active*)get_instance(npcshellduck_552_instances))->test_animation(5))) goto event_1453_84_end;
        if (!media.is_channel_playing(20-1)) goto event_1453_84_end;
        if (!((global_values->get_int(3)%MathHelper()%6) == (0))) goto event_1453_84_end;
        ((Active*)get_instance(npcshellduck_552_instances))->force_frame(((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(6)+1-get_min(get_floor(media.get_channel_position(-1 +20)*1.8/MathHelper()/media.get_channel_duration(-1 + 20)), 1));
    }
    event_1453_84_end: ;
}
void Frames::event_func_19944()
{
    // event 1454_84
    bool or_result_1454_84 = false;
    bool or_temp_result_1454_84_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_dialog_system_1 && group_main_engine_level_specific_methods_cutscenes_dialog_system_dialog_voices_voice_acting_1)) goto or_event_1454_84_0_end;
        if (!(!media.is_channel_playing(20-1))) goto or_event_1454_84_0_end;
        npcshellduck_552_instances.clear_selection();
        for (ObjectIterator it(npcshellduck_552_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(5))) { it.deselect(); continue; }
        }
        if (!npcshellduck_552_instances.has_selection()) goto or_event_1454_84_0_end;
        if (!((((Active*)get_single(npcshellduck_552_instances, default_active_instance))->get_direction()%MathHelper()%16) == (0))) goto or_event_1454_84_0_end;
        if (!((((Active*)get_single(npcshellduck_552_instances, default_active_instance))->get_frame()%MathHelper()%3) > (0))) goto or_event_1454_84_0_end;
        or_result_1454_84 = true;
        or_temp_result_1454_84_0 = true;
    }
    or_event_1454_84_0_end: ;
    npcshellduck_552_instances.clear_saved_selection();
    if (or_temp_result_1454_84_0) {
        npcshellduck_552_instances.save_selection();
    }
    // event 1454_84
    bool or_temp_result_1454_84_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_dialog_system_1 && group_main_engine_level_specific_methods_cutscenes_dialog_system_dialog_voices_voice_acting_1)) goto or_event_1454_84_1_end;
        dialogbox_585_instances.clear_selection();
        for (ObjectIterator it(dialogbox_585_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) != (5))) { it.deselect(); continue; }
        }
        if (!dialogbox_585_instances.has_selection()) goto or_event_1454_84_1_end;
        npcshellduck_552_instances.clear_selection();
        for (ObjectIterator it(npcshellduck_552_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(5))) { it.deselect(); continue; }
        }
        if (!npcshellduck_552_instances.has_selection()) goto or_event_1454_84_1_end;
        if (!((((Active*)get_single(npcshellduck_552_instances, default_active_instance))->get_direction()%MathHelper()%16) == (0))) goto or_event_1454_84_1_end;
        if (!((((Active*)get_single(npcshellduck_552_instances, default_active_instance))->get_frame()%MathHelper()%3) > (0))) goto or_event_1454_84_1_end;
        or_result_1454_84 = true;
        or_temp_result_1454_84_1 = true;
        or_event_1454_84_1_end: ;
        dialogbox_585_instances.clear_saved_selection();
        if (or_temp_result_1454_84_1) {
            dialogbox_585_instances.save_selection();
            npcshellduck_552_instances.save_selection();
        }
        if (!or_result_1454_84) goto or_final_or_event_1454_84_1_end;
        npcshellduck_552_instances.empty_selection();
        dialogbox_585_instances.empty_selection();
        if (or_temp_result_1454_84_1) {
            dialogbox_585_instances.restore_selection();
        }
        if (or_temp_result_1454_84_0 || or_temp_result_1454_84_1) {
            npcshellduck_552_instances.restore_selection();
        }
        for (ObjectIterator it(npcshellduck_552_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((Active*)*it)->get_frame()-1);
        }
    }
    or_final_or_event_1454_84_1_end: ;
}
void Frames::event_func_19945()
{
    // event 1456_84
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_dialog_system_1 && group_main_engine_level_specific_methods_cutscenes_dialog_system_dialog_voices_voice_acting_1)) goto event_1456_84_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(5)) > (0))) goto event_1456_84_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(3)) == (6))) goto event_1456_84_end;
        if (!((((Active*)get_instance(npcserpentine_965_instances))->get_direction()%MathHelper()%16) == (0))) goto event_1456_84_end;
        if (!media.is_channel_playing(20-1)) goto event_1456_84_end;
        if (!((global_values->get_int(3)%MathHelper()%6) == (0))) goto event_1456_84_end;
        ((Active*)get_instance(npcserpentine_965_instances))->force_frame(((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(6)+(((Active*)get_instance(npcserpentine_965_instances))->get_frame()+1+randrange_event(2))%MathHelper()%3);
    }
    event_1456_84_end: ;
}
void Frames::event_func_19946()
{
    // event 1457_84
    bool or_result_1457_84 = false;
    bool or_temp_result_1457_84_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_dialog_system_1 && group_main_engine_level_specific_methods_cutscenes_dialog_system_dialog_voices_voice_acting_1)) goto or_event_1457_84_0_end;
        if (!(!media.is_channel_playing(20-1))) goto or_event_1457_84_0_end;
        npcserpentine_965_instances.clear_selection();
        for (ObjectIterator it(npcserpentine_965_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(5))) { it.deselect(); continue; }
        }
        if (!npcserpentine_965_instances.has_selection()) goto or_event_1457_84_0_end;
        if (!((((Active*)get_single(npcserpentine_965_instances, default_active_instance))->get_direction()%MathHelper()%16) == (0))) goto or_event_1457_84_0_end;
        if (!((((Active*)get_single(npcserpentine_965_instances, default_active_instance))->get_frame()%MathHelper()%3) > (0))) goto or_event_1457_84_0_end;
        or_result_1457_84 = true;
        or_temp_result_1457_84_0 = true;
    }
    or_event_1457_84_0_end: ;
    npcserpentine_965_instances.clear_saved_selection();
    if (or_temp_result_1457_84_0) {
        npcserpentine_965_instances.save_selection();
    }
    // event 1457_84
    bool or_temp_result_1457_84_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_dialog_system_1 && group_main_engine_level_specific_methods_cutscenes_dialog_system_dialog_voices_voice_acting_1)) goto or_event_1457_84_1_end;
        dialogbox_585_instances.clear_selection();
        for (ObjectIterator it(dialogbox_585_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) != (6))) { it.deselect(); continue; }
        }
        if (!dialogbox_585_instances.has_selection()) goto or_event_1457_84_1_end;
        npcserpentine_965_instances.clear_selection();
        for (ObjectIterator it(npcserpentine_965_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(5))) { it.deselect(); continue; }
        }
        if (!npcserpentine_965_instances.has_selection()) goto or_event_1457_84_1_end;
        if (!((((Active*)get_single(npcserpentine_965_instances, default_active_instance))->get_direction()%MathHelper()%16) == (0))) goto or_event_1457_84_1_end;
        if (!((((Active*)get_single(npcserpentine_965_instances, default_active_instance))->get_frame()%MathHelper()%3) > (0))) goto or_event_1457_84_1_end;
        or_result_1457_84 = true;
        or_temp_result_1457_84_1 = true;
        or_event_1457_84_1_end: ;
        dialogbox_585_instances.clear_saved_selection();
        if (or_temp_result_1457_84_1) {
            dialogbox_585_instances.save_selection();
            npcserpentine_965_instances.save_selection();
        }
        if (!or_result_1457_84) goto or_final_or_event_1457_84_1_end;
        npcserpentine_965_instances.empty_selection();
        dialogbox_585_instances.empty_selection();
        if (or_temp_result_1457_84_1) {
            dialogbox_585_instances.restore_selection();
        }
        if (or_temp_result_1457_84_0 || or_temp_result_1457_84_1) {
            npcserpentine_965_instances.restore_selection();
        }
        for (ObjectIterator it(npcserpentine_965_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((Active*)*it)->get_frame()-1);
        }
    }
    or_final_or_event_1457_84_1_end: ;
}
void Frames::event_func_19947()
{
    // event 1458_84
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_dialog_system_1 && group_main_engine_level_specific_methods_cutscenes_dialog_system_dialog_voices_voice_acting_1)) goto event_1458_84_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(5)) > (0))) goto event_1458_84_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(3)) == (7))) goto event_1458_84_end;
        if (!(((Active*)get_instance(npcgong_653_instances))->test_animation(5))) goto event_1458_84_end;
        if (!media.is_channel_playing(20-1)) goto event_1458_84_end;
        if (!((global_values->get_int(3)%MathHelper()%6) == (0))) goto event_1458_84_end;
        ((Active*)get_instance(npcgong_653_instances))->force_frame(((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(6)+(((Active*)get_instance(npcgong_653_instances))->get_frame()+1+randrange_event(2))%MathHelper()%3);
    }
    event_1458_84_end: ;
}
void Frames::event_func_19948()
{
    // event 1459_84
    bool or_result_1459_84 = false;
    bool or_temp_result_1459_84_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_dialog_system_1 && group_main_engine_level_specific_methods_cutscenes_dialog_system_dialog_voices_voice_acting_1)) goto or_event_1459_84_0_end;
        if (!(!media.is_channel_playing(20-1))) goto or_event_1459_84_0_end;
        npcgong_653_instances.clear_selection();
        for (ObjectIterator it(npcgong_653_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(5))) { it.deselect(); continue; }
        }
        if (!npcgong_653_instances.has_selection()) goto or_event_1459_84_0_end;
        if (!((((Active*)get_single(npcgong_653_instances, default_active_instance))->get_frame()%MathHelper()%3) > (0))) goto or_event_1459_84_0_end;
        or_result_1459_84 = true;
        or_temp_result_1459_84_0 = true;
    }
    or_event_1459_84_0_end: ;
    npcgong_653_instances.clear_saved_selection();
    if (or_temp_result_1459_84_0) {
        npcgong_653_instances.save_selection();
    }
    // event 1459_84
    bool or_temp_result_1459_84_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_dialog_system_1 && group_main_engine_level_specific_methods_cutscenes_dialog_system_dialog_voices_voice_acting_1)) goto or_event_1459_84_1_end;
        dialogbox_585_instances.clear_selection();
        for (ObjectIterator it(dialogbox_585_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) != (7))) { it.deselect(); continue; }
        }
        if (!dialogbox_585_instances.has_selection()) goto or_event_1459_84_1_end;
        npcgong_653_instances.clear_selection();
        for (ObjectIterator it(npcgong_653_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(5))) { it.deselect(); continue; }
        }
        if (!npcgong_653_instances.has_selection()) goto or_event_1459_84_1_end;
        if (!((((Active*)get_single(npcgong_653_instances, default_active_instance))->get_frame()%MathHelper()%3) > (0))) goto or_event_1459_84_1_end;
        or_result_1459_84 = true;
        or_temp_result_1459_84_1 = true;
        or_event_1459_84_1_end: ;
        dialogbox_585_instances.clear_saved_selection();
        if (or_temp_result_1459_84_1) {
            dialogbox_585_instances.save_selection();
            npcgong_653_instances.save_selection();
        }
        if (!or_result_1459_84) goto or_final_or_event_1459_84_1_end;
        npcgong_653_instances.empty_selection();
        dialogbox_585_instances.empty_selection();
        if (or_temp_result_1459_84_1) {
            dialogbox_585_instances.restore_selection();
        }
        if (or_temp_result_1459_84_0 || or_temp_result_1459_84_1) {
            npcgong_653_instances.restore_selection();
        }
        for (ObjectIterator it(npcgong_653_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((Active*)*it)->get_frame()-1);
        }
    }
    or_final_or_event_1459_84_1_end: ;
}
void Frames::event_func_19949()
{
    // event 1460_84
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_dialog_system_1 && group_main_engine_level_specific_methods_cutscenes_dialog_system_dialog_voices_voice_acting_1)) goto event_1460_84_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(5)) > (0))) goto event_1460_84_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(3)) == (8))) goto event_1460_84_end;
        if (!(((Active*)get_instance(npcneera_2480_instances))->test_animation(5))) goto event_1460_84_end;
        if (!media.is_channel_playing(20-1)) goto event_1460_84_end;
        if (!((global_values->get_int(3)%MathHelper()%6) == (0))) goto event_1460_84_end;
        ((Active*)get_instance(npcneera_2480_instances))->force_frame(((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(6)+(((Active*)get_instance(npcneera_2480_instances))->get_frame()+1+randrange_event(2))%MathHelper()%3);
    }
    event_1460_84_end: ;
}
void Frames::event_func_19950()
{
    // event 1461_84
    bool or_result_1461_84 = false;
    bool or_temp_result_1461_84_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_dialog_system_1 && group_main_engine_level_specific_methods_cutscenes_dialog_system_dialog_voices_voice_acting_1)) goto or_event_1461_84_0_end;
        if (!(!media.is_channel_playing(20-1))) goto or_event_1461_84_0_end;
        npcneera_2480_instances.clear_selection();
        for (ObjectIterator it(npcneera_2480_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(5))) { it.deselect(); continue; }
        }
        if (!npcneera_2480_instances.has_selection()) goto or_event_1461_84_0_end;
        if (!((((Active*)get_single(npcneera_2480_instances, default_active_instance))->get_frame()%MathHelper()%3) > (0))) goto or_event_1461_84_0_end;
        or_result_1461_84 = true;
        or_temp_result_1461_84_0 = true;
    }
    or_event_1461_84_0_end: ;
    npcneera_2480_instances.clear_saved_selection();
    if (or_temp_result_1461_84_0) {
        npcneera_2480_instances.save_selection();
    }
    // event 1461_84
    bool or_temp_result_1461_84_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_dialog_system_1 && group_main_engine_level_specific_methods_cutscenes_dialog_system_dialog_voices_voice_acting_1)) goto or_event_1461_84_1_end;
        dialogbox_585_instances.clear_selection();
        for (ObjectIterator it(dialogbox_585_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) != (8))) { it.deselect(); continue; }
        }
        if (!dialogbox_585_instances.has_selection()) goto or_event_1461_84_1_end;
        npcneera_2480_instances.clear_selection();
        for (ObjectIterator it(npcneera_2480_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(5))) { it.deselect(); continue; }
        }
        if (!npcneera_2480_instances.has_selection()) goto or_event_1461_84_1_end;
        if (!((((Active*)get_single(npcneera_2480_instances, default_active_instance))->get_frame()%MathHelper()%3) > (0))) goto or_event_1461_84_1_end;
        or_result_1461_84 = true;
        or_temp_result_1461_84_1 = true;
        or_event_1461_84_1_end: ;
        dialogbox_585_instances.clear_saved_selection();
        if (or_temp_result_1461_84_1) {
            dialogbox_585_instances.save_selection();
            npcneera_2480_instances.save_selection();
        }
        if (!or_result_1461_84) goto or_final_or_event_1461_84_1_end;
        dialogbox_585_instances.empty_selection();
        npcneera_2480_instances.empty_selection();
        if (or_temp_result_1461_84_1) {
            dialogbox_585_instances.restore_selection();
        }
        if (or_temp_result_1461_84_0 || or_temp_result_1461_84_1) {
            npcneera_2480_instances.restore_selection();
        }
        for (ObjectIterator it(npcneera_2480_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((Active*)*it)->get_frame()-1);
        }
    }
    or_final_or_event_1461_84_1_end: ;
}
void Frames::event_func_19951()
{
    // event 1462_84
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_dialog_system_1 && group_main_engine_level_specific_methods_cutscenes_dialog_system_dialog_voices_voice_acting_1)) goto event_1462_84_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(5)) > (0))) goto event_1462_84_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(3)) == (9))) goto event_1462_84_end;
        if (!(((Active*)get_instance(themagister_2128_instances))->test_animation(5))) goto event_1462_84_end;
        ((Active*)get_instance(themagister_2128_instances))->force_frame(((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(6));
    }
    event_1462_84_end: ;
}
void Frames::event_func_19952()
{
    // event 1463_84
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_dialog_system_1 && group_main_engine_level_specific_methods_cutscenes_dialog_system_dialog_voices_voice_acting_1)) goto event_1463_84_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(5)) > (0))) goto event_1463_84_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(3)) == (10))) goto event_1463_84_end;
        if (!(((Active*)get_instance(npcmayor_4060_instances))->test_animation(5))) goto event_1463_84_end;
        if (!media.is_channel_playing(20-1)) goto event_1463_84_end;
        if (!((global_values->get_int(3)%MathHelper()%6) == (0))) goto event_1463_84_end;
        ((Active*)get_instance(npcmayor_4060_instances))->force_frame(((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(6)+(((Active*)get_instance(npcmayor_4060_instances))->get_frame()+1+randrange_event(2))%MathHelper()%3);
    }
    event_1463_84_end: ;
}
void Frames::event_func_19953()
{
    // event 1464_84
    bool or_result_1464_84 = false;
    bool or_temp_result_1464_84_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_dialog_system_1 && group_main_engine_level_specific_methods_cutscenes_dialog_system_dialog_voices_voice_acting_1)) goto or_event_1464_84_0_end;
        if (!(!media.is_channel_playing(20-1))) goto or_event_1464_84_0_end;
        npcmayor_4060_instances.clear_selection();
        for (ObjectIterator it(npcmayor_4060_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(5))) { it.deselect(); continue; }
        }
        if (!npcmayor_4060_instances.has_selection()) goto or_event_1464_84_0_end;
        if (!((((Active*)get_single(npcmayor_4060_instances, default_active_instance))->get_frame()%MathHelper()%3) > (0))) goto or_event_1464_84_0_end;
        or_result_1464_84 = true;
        or_temp_result_1464_84_0 = true;
    }
    or_event_1464_84_0_end: ;
    npcmayor_4060_instances.clear_saved_selection();
    if (or_temp_result_1464_84_0) {
        npcmayor_4060_instances.save_selection();
    }
    // event 1464_84
    bool or_temp_result_1464_84_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_dialog_system_1 && group_main_engine_level_specific_methods_cutscenes_dialog_system_dialog_voices_voice_acting_1)) goto or_event_1464_84_1_end;
        dialogbox_585_instances.clear_selection();
        for (ObjectIterator it(dialogbox_585_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) != (10))) { it.deselect(); continue; }
        }
        if (!dialogbox_585_instances.has_selection()) goto or_event_1464_84_1_end;
        npcmayor_4060_instances.clear_selection();
        for (ObjectIterator it(npcmayor_4060_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(5))) { it.deselect(); continue; }
        }
        if (!npcmayor_4060_instances.has_selection()) goto or_event_1464_84_1_end;
        if (!((((Active*)get_single(npcmayor_4060_instances, default_active_instance))->get_frame()%MathHelper()%3) > (0))) goto or_event_1464_84_1_end;
        or_result_1464_84 = true;
        or_temp_result_1464_84_1 = true;
        or_event_1464_84_1_end: ;
        dialogbox_585_instances.clear_saved_selection();
        if (or_temp_result_1464_84_1) {
            dialogbox_585_instances.save_selection();
            npcmayor_4060_instances.save_selection();
        }
        if (!or_result_1464_84) goto or_final_or_event_1464_84_1_end;
        dialogbox_585_instances.empty_selection();
        npcmayor_4060_instances.empty_selection();
        if (or_temp_result_1464_84_1) {
            dialogbox_585_instances.restore_selection();
        }
        if (or_temp_result_1464_84_0 || or_temp_result_1464_84_1) {
            npcmayor_4060_instances.restore_selection();
        }
        for (ObjectIterator it(npcmayor_4060_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((Active*)*it)->get_frame()-1);
        }
    }
    or_final_or_event_1464_84_1_end: ;
}
void Frames::event_func_19954()
{
    // event 1465_84
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_dialog_system_1 && group_main_engine_level_specific_methods_cutscenes_dialog_system_dialog_voices_voice_acting_1)) goto event_1465_84_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(5)) > (0))) goto event_1465_84_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(3)) == (11))) goto event_1465_84_end;
        if (!(((Active*)get_instance(npcdail_4127_instances))->test_animation(5))) goto event_1465_84_end;
        if (!media.is_channel_playing(20-1)) goto event_1465_84_end;
        if (!((global_values->get_int(3)%MathHelper()%6) == (0))) goto event_1465_84_end;
        ((Active*)get_instance(npcdail_4127_instances))->force_frame(((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(6)+(((Active*)get_instance(npcdail_4127_instances))->get_frame()+1+randrange_event(2))%MathHelper()%3);
    }
    event_1465_84_end: ;
}
void Frames::event_func_19955()
{
    // event 1466_84
    bool or_result_1466_84 = false;
    bool or_temp_result_1466_84_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_dialog_system_1 && group_main_engine_level_specific_methods_cutscenes_dialog_system_dialog_voices_voice_acting_1)) goto or_event_1466_84_0_end;
        if (!(!media.is_channel_playing(20-1))) goto or_event_1466_84_0_end;
        npcdail_4127_instances.clear_selection();
        for (ObjectIterator it(npcdail_4127_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(5))) { it.deselect(); continue; }
        }
        if (!npcdail_4127_instances.has_selection()) goto or_event_1466_84_0_end;
        if (!((((Active*)get_single(npcdail_4127_instances, default_active_instance))->get_frame()%MathHelper()%3) > (0))) goto or_event_1466_84_0_end;
        or_result_1466_84 = true;
        or_temp_result_1466_84_0 = true;
    }
    or_event_1466_84_0_end: ;
    npcdail_4127_instances.clear_saved_selection();
    if (or_temp_result_1466_84_0) {
        npcdail_4127_instances.save_selection();
    }
    // event 1466_84
    bool or_temp_result_1466_84_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_dialog_system_1 && group_main_engine_level_specific_methods_cutscenes_dialog_system_dialog_voices_voice_acting_1)) goto or_event_1466_84_1_end;
        dialogbox_585_instances.clear_selection();
        for (ObjectIterator it(dialogbox_585_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) != (11))) { it.deselect(); continue; }
        }
        if (!dialogbox_585_instances.has_selection()) goto or_event_1466_84_1_end;
        npcdail_4127_instances.clear_selection();
        for (ObjectIterator it(npcdail_4127_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(5))) { it.deselect(); continue; }
        }
        if (!npcdail_4127_instances.has_selection()) goto or_event_1466_84_1_end;
        if (!((((Active*)get_single(npcdail_4127_instances, default_active_instance))->get_frame()%MathHelper()%3) > (0))) goto or_event_1466_84_1_end;
        or_result_1466_84 = true;
        or_temp_result_1466_84_1 = true;
        or_event_1466_84_1_end: ;
        dialogbox_585_instances.clear_saved_selection();
        if (or_temp_result_1466_84_1) {
            dialogbox_585_instances.save_selection();
            npcdail_4127_instances.save_selection();
        }
        if (!or_result_1466_84) goto or_final_or_event_1466_84_1_end;
        dialogbox_585_instances.empty_selection();
        npcdail_4127_instances.empty_selection();
        if (or_temp_result_1466_84_1) {
            dialogbox_585_instances.restore_selection();
        }
        if (or_temp_result_1466_84_0 || or_temp_result_1466_84_1) {
            npcdail_4127_instances.restore_selection();
        }
        for (ObjectIterator it(npcdail_4127_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((Active*)*it)->get_frame()-1);
        }
    }
    or_final_or_event_1466_84_1_end: ;
}
void Frames::event_func_19956()
{
    // event 1467_84
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_dialog_system_1 && group_main_engine_level_specific_methods_cutscenes_dialog_system_dialog_voices_voice_acting_1)) goto event_1467_84_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(5)) > (0))) goto event_1467_84_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(3)) == (12))) goto event_1467_84_end;
        brevon_3698_instances.clear_selection();
        for (ObjectIterator it(brevon_3698_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(5))) { it.deselect(); continue; }
        }
        if (!brevon_3698_instances.has_selection()) goto event_1467_84_end;
        if (!media.is_channel_playing(20-1)) goto event_1467_84_end;
        if (!((global_values->get_int(3)%MathHelper()%6) == (0))) goto event_1467_84_end;
        for (ObjectIterator it(brevon_3698_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(6)+(((Active*)*it)->get_frame()+1+randrange_event(2))%MathHelper()%4);
        }
    }
    event_1467_84_end: ;
}
void Frames::event_func_19957()
{
    // event 1485_84
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_dialog_system_1 && group_main_engine_level_specific_methods_cutscenes_dialog_system_dialog_voices_blips_1)) goto event_1485_84_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(5)) > (0))) goto event_1485_84_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(3)) == (5))) goto event_1485_84_end;
        if (!(((Active*)get_instance(npcshellduck_552_instances))->test_animation(5))) goto event_1485_84_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(2)) < (((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(1)))) goto event_1485_84_end;
        if (!((global_values->get_int(3)%MathHelper()%4) == (0))) goto event_1485_84_end;
        ((Active*)get_instance(npcshellduck_552_instances))->force_frame(((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(6)+(((Active*)get_instance(npcshellduck_552_instances))->get_frame()+1+randrange_event(2))%MathHelper()%3);
    }
    event_1485_84_end: ;
}
void Frames::event_func_19958()
{
    // event 1486_84
    bool or_result_1486_84 = false;
    bool or_temp_result_1486_84_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_dialog_system_1 && group_main_engine_level_specific_methods_cutscenes_dialog_system_dialog_voices_blips_1)) goto or_event_1486_84_0_end;
        dialogbox_585_instances.clear_selection();
        for (ObjectIterator it(dialogbox_585_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) >= (((Active*)get_single(dialogbox_585_instances, default_active_instance))->alterables->values.get(1)))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(5)) > (0))) { it.deselect(); continue; }
        }
        if (!dialogbox_585_instances.has_selection()) goto or_event_1486_84_0_end;
        npcshellduck_552_instances.clear_selection();
        for (ObjectIterator it(npcshellduck_552_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(5))) { it.deselect(); continue; }
        }
        if (!npcshellduck_552_instances.has_selection()) goto or_event_1486_84_0_end;
        if (!((((Active*)get_single(npcshellduck_552_instances, default_active_instance))->get_frame()%MathHelper()%3) > (0))) goto or_event_1486_84_0_end;
        or_result_1486_84 = true;
        or_temp_result_1486_84_0 = true;
    }
    or_event_1486_84_0_end: ;
    dialogbox_585_instances.clear_saved_selection();
    npcshellduck_552_instances.clear_saved_selection();
    if (or_temp_result_1486_84_0) {
        dialogbox_585_instances.save_selection();
        npcshellduck_552_instances.save_selection();
    }
    // event 1486_84
    bool or_temp_result_1486_84_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_dialog_system_1 && group_main_engine_level_specific_methods_cutscenes_dialog_system_dialog_voices_blips_1)) goto or_event_1486_84_1_end;
        dialogbox_585_instances.clear_selection();
        for (ObjectIterator it(dialogbox_585_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) > (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) != (5))) { it.deselect(); continue; }
        }
        if (!dialogbox_585_instances.has_selection()) goto or_event_1486_84_1_end;
        npcshellduck_552_instances.clear_selection();
        for (ObjectIterator it(npcshellduck_552_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(5))) { it.deselect(); continue; }
        }
        if (!npcshellduck_552_instances.has_selection()) goto or_event_1486_84_1_end;
        if (!((((Active*)get_single(npcshellduck_552_instances, default_active_instance))->get_frame()%MathHelper()%3) > (0))) goto or_event_1486_84_1_end;
        or_result_1486_84 = true;
        or_temp_result_1486_84_1 = true;
        or_event_1486_84_1_end: ;
        if (or_temp_result_1486_84_1) {
            dialogbox_585_instances.save_selection();
            npcshellduck_552_instances.save_selection();
        }
        if (!or_result_1486_84) goto or_final_or_event_1486_84_1_end;
        npcshellduck_552_instances.empty_selection();
        dialogbox_585_instances.empty_selection();
        if (or_temp_result_1486_84_0 || or_temp_result_1486_84_1) {
            dialogbox_585_instances.restore_selection();
        }
        if (or_temp_result_1486_84_0 || or_temp_result_1486_84_1) {
            npcshellduck_552_instances.restore_selection();
        }
        for (ObjectIterator it(npcshellduck_552_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((Active*)*it)->get_frame()-1);
        }
    }
    or_final_or_event_1486_84_1_end: ;
}
void Frames::event_func_19959()
{
    // event 1487_84
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_dialog_system_1 && group_main_engine_level_specific_methods_cutscenes_dialog_system_dialog_voices_blips_1)) goto event_1487_84_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(5)) > (0))) goto event_1487_84_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(3)) == (6))) goto event_1487_84_end;
        if (!(((Active*)get_instance(npcserpentine_965_instances))->test_animation(5))) goto event_1487_84_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(2)) < (((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(1)))) goto event_1487_84_end;
        if (!((global_values->get_int(3)%MathHelper()%4) == (0))) goto event_1487_84_end;
        ((Active*)get_instance(npcserpentine_965_instances))->force_frame(((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(6)+(((Active*)get_instance(npcserpentine_965_instances))->get_frame()+1+randrange_event(2))%MathHelper()%3);
    }
    event_1487_84_end: ;
}
void Frames::event_func_19960()
{
    // event 1488_84
    bool or_result_1488_84 = false;
    bool or_temp_result_1488_84_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_dialog_system_1 && group_main_engine_level_specific_methods_cutscenes_dialog_system_dialog_voices_blips_1)) goto or_event_1488_84_0_end;
        dialogbox_585_instances.clear_selection();
        for (ObjectIterator it(dialogbox_585_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) >= (((Active*)get_single(dialogbox_585_instances, default_active_instance))->alterables->values.get(1)))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(5)) > (0))) { it.deselect(); continue; }
        }
        if (!dialogbox_585_instances.has_selection()) goto or_event_1488_84_0_end;
        npcserpentine_965_instances.clear_selection();
        for (ObjectIterator it(npcserpentine_965_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(5))) { it.deselect(); continue; }
        }
        if (!npcserpentine_965_instances.has_selection()) goto or_event_1488_84_0_end;
        if (!((((Active*)get_single(npcserpentine_965_instances, default_active_instance))->get_frame()%MathHelper()%3) > (0))) goto or_event_1488_84_0_end;
        or_result_1488_84 = true;
        or_temp_result_1488_84_0 = true;
    }
    or_event_1488_84_0_end: ;
    dialogbox_585_instances.clear_saved_selection();
    npcserpentine_965_instances.clear_saved_selection();
    if (or_temp_result_1488_84_0) {
        dialogbox_585_instances.save_selection();
        npcserpentine_965_instances.save_selection();
    }
    // event 1488_84
    bool or_temp_result_1488_84_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_dialog_system_1 && group_main_engine_level_specific_methods_cutscenes_dialog_system_dialog_voices_blips_1)) goto or_event_1488_84_1_end;
        dialogbox_585_instances.clear_selection();
        for (ObjectIterator it(dialogbox_585_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) > (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) != (6))) { it.deselect(); continue; }
        }
        if (!dialogbox_585_instances.has_selection()) goto or_event_1488_84_1_end;
        npcserpentine_965_instances.clear_selection();
        for (ObjectIterator it(npcserpentine_965_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(5))) { it.deselect(); continue; }
        }
        if (!npcserpentine_965_instances.has_selection()) goto or_event_1488_84_1_end;
        if (!((((Active*)get_single(npcserpentine_965_instances, default_active_instance))->get_frame()%MathHelper()%3) > (0))) goto or_event_1488_84_1_end;
        or_result_1488_84 = true;
        or_temp_result_1488_84_1 = true;
        or_event_1488_84_1_end: ;
        if (or_temp_result_1488_84_1) {
            dialogbox_585_instances.save_selection();
            npcserpentine_965_instances.save_selection();
        }
        if (!or_result_1488_84) goto or_final_or_event_1488_84_1_end;
        npcserpentine_965_instances.empty_selection();
        dialogbox_585_instances.empty_selection();
        if (or_temp_result_1488_84_0 || or_temp_result_1488_84_1) {
            dialogbox_585_instances.restore_selection();
        }
        if (or_temp_result_1488_84_0 || or_temp_result_1488_84_1) {
            npcserpentine_965_instances.restore_selection();
        }
        for (ObjectIterator it(npcserpentine_965_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((Active*)*it)->get_frame()-1);
        }
    }
    or_final_or_event_1488_84_1_end: ;
}
void Frames::event_func_19961()
{
    // event 1489_84
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_dialog_system_1 && group_main_engine_level_specific_methods_cutscenes_dialog_system_dialog_voices_blips_1)) goto event_1489_84_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(5)) > (0))) goto event_1489_84_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(3)) == (7))) goto event_1489_84_end;
        if (!(((Active*)get_instance(npcgong_653_instances))->test_animation(5))) goto event_1489_84_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(2)) < (((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(1)))) goto event_1489_84_end;
        if (!((global_values->get_int(3)%MathHelper()%4) == (0))) goto event_1489_84_end;
        ((Active*)get_instance(npcgong_653_instances))->force_frame(((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(6)+(((Active*)get_instance(npcgong_653_instances))->get_frame()+1+randrange_event(2))%MathHelper()%3);
    }
    event_1489_84_end: ;
}
void Frames::event_func_19962()
{
    // event 1490_84
    bool or_result_1490_84 = false;
    bool or_temp_result_1490_84_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_dialog_system_1 && group_main_engine_level_specific_methods_cutscenes_dialog_system_dialog_voices_blips_1)) goto or_event_1490_84_0_end;
        dialogbox_585_instances.clear_selection();
        for (ObjectIterator it(dialogbox_585_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) >= (((Active*)get_single(dialogbox_585_instances, default_active_instance))->alterables->values.get(1)))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(5)) > (0))) { it.deselect(); continue; }
        }
        if (!dialogbox_585_instances.has_selection()) goto or_event_1490_84_0_end;
        npcgong_653_instances.clear_selection();
        for (ObjectIterator it(npcgong_653_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(5))) { it.deselect(); continue; }
        }
        if (!npcgong_653_instances.has_selection()) goto or_event_1490_84_0_end;
        if (!((((Active*)get_single(npcgong_653_instances, default_active_instance))->get_frame()%MathHelper()%3) > (0))) goto or_event_1490_84_0_end;
        or_result_1490_84 = true;
        or_temp_result_1490_84_0 = true;
    }
    or_event_1490_84_0_end: ;
    dialogbox_585_instances.clear_saved_selection();
    npcgong_653_instances.clear_saved_selection();
    if (or_temp_result_1490_84_0) {
        dialogbox_585_instances.save_selection();
        npcgong_653_instances.save_selection();
    }
    // event 1490_84
    bool or_temp_result_1490_84_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_dialog_system_1 && group_main_engine_level_specific_methods_cutscenes_dialog_system_dialog_voices_blips_1)) goto or_event_1490_84_1_end;
        dialogbox_585_instances.clear_selection();
        for (ObjectIterator it(dialogbox_585_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) > (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) != (7))) { it.deselect(); continue; }
        }
        if (!dialogbox_585_instances.has_selection()) goto or_event_1490_84_1_end;
        npcgong_653_instances.clear_selection();
        for (ObjectIterator it(npcgong_653_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(5))) { it.deselect(); continue; }
        }
        if (!npcgong_653_instances.has_selection()) goto or_event_1490_84_1_end;
        if (!((((Active*)get_single(npcgong_653_instances, default_active_instance))->get_frame()%MathHelper()%3) > (0))) goto or_event_1490_84_1_end;
        or_result_1490_84 = true;
        or_temp_result_1490_84_1 = true;
        or_event_1490_84_1_end: ;
        if (or_temp_result_1490_84_1) {
            dialogbox_585_instances.save_selection();
            npcgong_653_instances.save_selection();
        }
        if (!or_result_1490_84) goto or_final_or_event_1490_84_1_end;
        npcgong_653_instances.empty_selection();
        dialogbox_585_instances.empty_selection();
        if (or_temp_result_1490_84_0 || or_temp_result_1490_84_1) {
            dialogbox_585_instances.restore_selection();
        }
        if (or_temp_result_1490_84_0 || or_temp_result_1490_84_1) {
            npcgong_653_instances.restore_selection();
        }
        for (ObjectIterator it(npcgong_653_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((Active*)*it)->get_frame()-1);
        }
    }
    or_final_or_event_1490_84_1_end: ;
}
void Frames::event_func_19963()
{
    // event 1491_84
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_dialog_system_1 && group_main_engine_level_specific_methods_cutscenes_dialog_system_dialog_voices_blips_1)) goto event_1491_84_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(5)) > (0))) goto event_1491_84_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(3)) == (8))) goto event_1491_84_end;
        if (!(((Active*)get_instance(npcneera_2480_instances))->test_animation(5))) goto event_1491_84_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(2)) < (((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(1)))) goto event_1491_84_end;
        if (!((global_values->get_int(3)%MathHelper()%4) == (0))) goto event_1491_84_end;
        ((Active*)get_instance(npcneera_2480_instances))->force_frame(((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(6)+(((Active*)get_instance(npcneera_2480_instances))->get_frame()+1+randrange_event(2))%MathHelper()%3);
    }
    event_1491_84_end: ;
}
void Frames::event_func_19964()
{
    // event 1492_84
    bool or_result_1492_84 = false;
    bool or_temp_result_1492_84_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_dialog_system_1 && group_main_engine_level_specific_methods_cutscenes_dialog_system_dialog_voices_blips_1)) goto or_event_1492_84_0_end;
        dialogbox_585_instances.clear_selection();
        for (ObjectIterator it(dialogbox_585_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) >= (((Active*)get_single(dialogbox_585_instances, default_active_instance))->alterables->values.get(1)))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(5)) > (0))) { it.deselect(); continue; }
        }
        if (!dialogbox_585_instances.has_selection()) goto or_event_1492_84_0_end;
        npcneera_2480_instances.clear_selection();
        for (ObjectIterator it(npcneera_2480_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(5))) { it.deselect(); continue; }
        }
        if (!npcneera_2480_instances.has_selection()) goto or_event_1492_84_0_end;
        if (!((((Active*)get_single(npcneera_2480_instances, default_active_instance))->get_frame()%MathHelper()%3) > (0))) goto or_event_1492_84_0_end;
        or_result_1492_84 = true;
        or_temp_result_1492_84_0 = true;
    }
    or_event_1492_84_0_end: ;
    dialogbox_585_instances.clear_saved_selection();
    npcneera_2480_instances.clear_saved_selection();
    if (or_temp_result_1492_84_0) {
        dialogbox_585_instances.save_selection();
        npcneera_2480_instances.save_selection();
    }
    // event 1492_84
    bool or_temp_result_1492_84_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_dialog_system_1 && group_main_engine_level_specific_methods_cutscenes_dialog_system_dialog_voices_blips_1)) goto or_event_1492_84_1_end;
        dialogbox_585_instances.clear_selection();
        for (ObjectIterator it(dialogbox_585_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) > (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) != (8))) { it.deselect(); continue; }
        }
        if (!dialogbox_585_instances.has_selection()) goto or_event_1492_84_1_end;
        npcneera_2480_instances.clear_selection();
        for (ObjectIterator it(npcneera_2480_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(5))) { it.deselect(); continue; }
        }
        if (!npcneera_2480_instances.has_selection()) goto or_event_1492_84_1_end;
        if (!((((Active*)get_single(npcneera_2480_instances, default_active_instance))->get_frame()%MathHelper()%3) > (0))) goto or_event_1492_84_1_end;
        or_result_1492_84 = true;
        or_temp_result_1492_84_1 = true;
        or_event_1492_84_1_end: ;
        if (or_temp_result_1492_84_1) {
            dialogbox_585_instances.save_selection();
            npcneera_2480_instances.save_selection();
        }
        if (!or_result_1492_84) goto or_final_or_event_1492_84_1_end;
        dialogbox_585_instances.empty_selection();
        npcneera_2480_instances.empty_selection();
        if (or_temp_result_1492_84_0 || or_temp_result_1492_84_1) {
            dialogbox_585_instances.restore_selection();
        }
        if (or_temp_result_1492_84_0 || or_temp_result_1492_84_1) {
            npcneera_2480_instances.restore_selection();
        }
        for (ObjectIterator it(npcneera_2480_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((Active*)*it)->get_frame()-1);
        }
    }
    or_final_or_event_1492_84_1_end: ;
}
void Frames::event_func_19965()
{
    // event 1493_84
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_dialog_system_1 && group_main_engine_level_specific_methods_cutscenes_dialog_system_dialog_voices_blips_1)) goto event_1493_84_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(5)) > (0))) goto event_1493_84_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(3)) == (9))) goto event_1493_84_end;
        if (!(((Active*)get_instance(themagister_2128_instances))->test_animation(5))) goto event_1493_84_end;
        ((Active*)get_instance(npcneera_2480_instances))->force_frame(((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(6));
    }
    event_1493_84_end: ;
}
void Frames::event_func_19966()
{
    // event 1494_84
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_dialog_system_1 && group_main_engine_level_specific_methods_cutscenes_dialog_system_dialog_voices_blips_1)) goto event_1494_84_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(5)) > (0))) goto event_1494_84_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(3)) == (10))) goto event_1494_84_end;
        if (!(((Active*)get_instance(npcmayor_4060_instances))->test_animation(5))) goto event_1494_84_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(2)) < (((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(1)))) goto event_1494_84_end;
        if (!((global_values->get_int(3)%MathHelper()%4) == (0))) goto event_1494_84_end;
        ((Active*)get_instance(npcmayor_4060_instances))->force_frame(((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(6)+(((Active*)get_instance(npcmayor_4060_instances))->get_frame()+1+randrange_event(2))%MathHelper()%3);
    }
    event_1494_84_end: ;
}
void Frames::event_func_19967()
{
    // event 1495_84
    bool or_result_1495_84 = false;
    bool or_temp_result_1495_84_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_dialog_system_1 && group_main_engine_level_specific_methods_cutscenes_dialog_system_dialog_voices_blips_1)) goto or_event_1495_84_0_end;
        dialogbox_585_instances.clear_selection();
        for (ObjectIterator it(dialogbox_585_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) >= (((Active*)get_single(dialogbox_585_instances, default_active_instance))->alterables->values.get(1)))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(5)) > (0))) { it.deselect(); continue; }
        }
        if (!dialogbox_585_instances.has_selection()) goto or_event_1495_84_0_end;
        npcmayor_4060_instances.clear_selection();
        for (ObjectIterator it(npcmayor_4060_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(5))) { it.deselect(); continue; }
        }
        if (!npcmayor_4060_instances.has_selection()) goto or_event_1495_84_0_end;
        if (!((((Active*)get_single(npcmayor_4060_instances, default_active_instance))->get_frame()%MathHelper()%3) > (0))) goto or_event_1495_84_0_end;
        or_result_1495_84 = true;
        or_temp_result_1495_84_0 = true;
    }
    or_event_1495_84_0_end: ;
    dialogbox_585_instances.clear_saved_selection();
    npcmayor_4060_instances.clear_saved_selection();
    if (or_temp_result_1495_84_0) {
        dialogbox_585_instances.save_selection();
        npcmayor_4060_instances.save_selection();
    }
    // event 1495_84
    bool or_temp_result_1495_84_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_dialog_system_1 && group_main_engine_level_specific_methods_cutscenes_dialog_system_dialog_voices_blips_1)) goto or_event_1495_84_1_end;
        dialogbox_585_instances.clear_selection();
        for (ObjectIterator it(dialogbox_585_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) > (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) != (10))) { it.deselect(); continue; }
        }
        if (!dialogbox_585_instances.has_selection()) goto or_event_1495_84_1_end;
        npcmayor_4060_instances.clear_selection();
        for (ObjectIterator it(npcmayor_4060_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(5))) { it.deselect(); continue; }
        }
        if (!npcmayor_4060_instances.has_selection()) goto or_event_1495_84_1_end;
        if (!((((Active*)get_single(npcmayor_4060_instances, default_active_instance))->get_frame()%MathHelper()%3) > (0))) goto or_event_1495_84_1_end;
        or_result_1495_84 = true;
        or_temp_result_1495_84_1 = true;
        or_event_1495_84_1_end: ;
        if (or_temp_result_1495_84_1) {
            dialogbox_585_instances.save_selection();
            npcmayor_4060_instances.save_selection();
        }
        if (!or_result_1495_84) goto or_final_or_event_1495_84_1_end;
        dialogbox_585_instances.empty_selection();
        npcmayor_4060_instances.empty_selection();
        if (or_temp_result_1495_84_0 || or_temp_result_1495_84_1) {
            dialogbox_585_instances.restore_selection();
        }
        if (or_temp_result_1495_84_0 || or_temp_result_1495_84_1) {
            npcmayor_4060_instances.restore_selection();
        }
        for (ObjectIterator it(npcmayor_4060_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((Active*)*it)->get_frame()-1);
        }
    }
    or_final_or_event_1495_84_1_end: ;
}
void Frames::event_func_19968()
{
    // event 1496_84
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_dialog_system_1 && group_main_engine_level_specific_methods_cutscenes_dialog_system_dialog_voices_blips_1)) goto event_1496_84_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(5)) > (0))) goto event_1496_84_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(3)) == (11))) goto event_1496_84_end;
        if (!(((Active*)get_instance(npcdail_4127_instances))->test_animation(5))) goto event_1496_84_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(2)) < (((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(1)))) goto event_1496_84_end;
        if (!((global_values->get_int(3)%MathHelper()%4) == (0))) goto event_1496_84_end;
        ((Active*)get_instance(npcdail_4127_instances))->force_frame(((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(6)+(((Active*)get_instance(npcdail_4127_instances))->get_frame()+1+randrange_event(2))%MathHelper()%3);
    }
    event_1496_84_end: ;
}
void Frames::event_func_19969()
{
    // event 1497_84
    bool or_result_1497_84 = false;
    bool or_temp_result_1497_84_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_dialog_system_1 && group_main_engine_level_specific_methods_cutscenes_dialog_system_dialog_voices_blips_1)) goto or_event_1497_84_0_end;
        dialogbox_585_instances.clear_selection();
        for (ObjectIterator it(dialogbox_585_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) >= (((Active*)get_single(dialogbox_585_instances, default_active_instance))->alterables->values.get(1)))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(5)) > (0))) { it.deselect(); continue; }
        }
        if (!dialogbox_585_instances.has_selection()) goto or_event_1497_84_0_end;
        npcdail_4127_instances.clear_selection();
        for (ObjectIterator it(npcdail_4127_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(5))) { it.deselect(); continue; }
        }
        if (!npcdail_4127_instances.has_selection()) goto or_event_1497_84_0_end;
        if (!((((Active*)get_single(npcdail_4127_instances, default_active_instance))->get_frame()%MathHelper()%3) > (0))) goto or_event_1497_84_0_end;
        or_result_1497_84 = true;
        or_temp_result_1497_84_0 = true;
    }
    or_event_1497_84_0_end: ;
    dialogbox_585_instances.clear_saved_selection();
    npcdail_4127_instances.clear_saved_selection();
    if (or_temp_result_1497_84_0) {
        dialogbox_585_instances.save_selection();
        npcdail_4127_instances.save_selection();
    }
    // event 1497_84
    bool or_temp_result_1497_84_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_dialog_system_1 && group_main_engine_level_specific_methods_cutscenes_dialog_system_dialog_voices_blips_1)) goto or_event_1497_84_1_end;
        dialogbox_585_instances.clear_selection();
        for (ObjectIterator it(dialogbox_585_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) > (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) != (11))) { it.deselect(); continue; }
        }
        if (!dialogbox_585_instances.has_selection()) goto or_event_1497_84_1_end;
        npcdail_4127_instances.clear_selection();
        for (ObjectIterator it(npcdail_4127_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(5))) { it.deselect(); continue; }
        }
        if (!npcdail_4127_instances.has_selection()) goto or_event_1497_84_1_end;
        if (!((((Active*)get_single(npcdail_4127_instances, default_active_instance))->get_frame()%MathHelper()%3) > (0))) goto or_event_1497_84_1_end;
        or_result_1497_84 = true;
        or_temp_result_1497_84_1 = true;
        or_event_1497_84_1_end: ;
        if (or_temp_result_1497_84_1) {
            dialogbox_585_instances.save_selection();
            npcdail_4127_instances.save_selection();
        }
        if (!or_result_1497_84) goto or_final_or_event_1497_84_1_end;
        dialogbox_585_instances.empty_selection();
        npcdail_4127_instances.empty_selection();
        if (or_temp_result_1497_84_0 || or_temp_result_1497_84_1) {
            dialogbox_585_instances.restore_selection();
        }
        if (or_temp_result_1497_84_0 || or_temp_result_1497_84_1) {
            npcdail_4127_instances.restore_selection();
        }
        for (ObjectIterator it(npcdail_4127_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((Active*)*it)->get_frame()-1);
        }
    }
    or_final_or_event_1497_84_1_end: ;
}
void Frames::event_func_19970()
{
    // event 1498_84
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_dialog_system_1 && group_main_engine_level_specific_methods_cutscenes_dialog_system_dialog_voices_blips_1)) goto event_1498_84_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(5)) > (0))) goto event_1498_84_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(3)) == (12))) goto event_1498_84_end;
        brevon_3698_instances.clear_selection();
        for (ObjectIterator it(brevon_3698_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(5))) { it.deselect(); continue; }
        }
        if (!brevon_3698_instances.has_selection()) goto event_1498_84_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(2)) < (((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(1)))) goto event_1498_84_end;
        if (!((global_values->get_int(3)%MathHelper()%4) == (0))) goto event_1498_84_end;
        for (ObjectIterator it(brevon_3698_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(6)+(((Active*)*it)->get_frame()+1+randrange_event(2))%MathHelper()%4);
        }
    }
    event_1498_84_end: ;
}
void Frames::event_func_19971()
{
    // event 1507_84
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_army_of_shang_tu_1)) goto event_1507_84_end;
        if (!((global_values->get(3)) > (5))) goto event_1507_84_end;
        if (once_condition_1507_84) goto event_1507_84_end;
        once_condition_1507_84 = true;
        ((TextBlitter*)get_instance(locationname_25_instances))->load(str_data_font_bmp_7);
        ((TextBlitter*)get_instance(locationname_25_instances))->alterables->strings.set(0, str_shuigang_snowfields_310+newline_character+str_north_avalice_311);
        ((TextBlitter*)get_instance(locationname_25_instances))->alterables->flags.enable(0);
    }
    event_1507_84_end: ;
}
void Frames::event_func_19972()
{
    // event 1508_84
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_army_of_shang_tu_1)) goto event_1508_84_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (0))) goto event_1508_84_end;
        if (once_condition_1508_84) goto event_1508_84_end;
        once_condition_1508_84 = true;
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(12, 3);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(0, width-global_values->get(16)*0.5-8);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(1, height-global_values->get(17)*0.5-8);
        {
            loop_jeeps_running = true;
            int times = int(10);
            loop_jeeps_index = 0;
            while (loop_jeeps_index < times) {
                loop_jeeps_84();
                if (!loop_jeeps_running) break;
                loop_jeeps_index++;
            }
        }
        // {}
        // {}
        jeepbase_4101_instances.clear_selection();
        for (ObjectIterator it(jeepbase_4101_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, 0);
        }
        ((Active*)get_instance(npcgong_653_instances))->set_layer(3-1);
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->set_layer(3-1);
        }
        playerskincaroltail_461_instances.clear_selection();
        for (ObjectIterator it(playerskincaroltail_461_instances); !it.end(); ++it) {
            ((Active*)*it)->set_layer(3-1);
        }
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->set_layer(3-1);
        }
        playerskinmillatail_398_instances.clear_selection();
        for (ObjectIterator it(playerskinmillatail_398_instances); !it.end(); ++it) {
            ((Active*)*it)->set_layer(3-1);
        }
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->set_layer(3-1);
        }
        ((Active*)get_instance(playerassistcopilot_2234_instances))->set_direction(20);
        ((Active*)get_instance(npcgong_653_instances))->set_direction(16);
        ((Active*)get_instance(npcgong_653_instances))->force_animation(5);
        ((Active*)get_instance(gongshield_652_instances))->set_layer(3-1);
        ((LayerObject*)get_instance(layerobject_10_instances))->set_y(2-1, 500);
    }
    event_1508_84_end: ;
}
void Frames::event_func_19973()
{
    // event 1509_84
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_army_of_shang_tu_1)) goto event_1509_84_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (0))) goto event_1509_84_end;
        if (!((global_values->get(1)) == (0))) goto event_1509_84_end;
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.set(0, 6);
        ((Active*)get_instance(playerassistcopilot_2234_instances))->set_visible(false);
        npcshieldguard_4104_instances.clear_selection();
        for (ObjectIterator it(npcshieldguard_4104_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(true);
            ((Active*)*it)->set_direction(16);
        }
        jeepbase_4101_instances.clear_selection();
        for (ObjectIterator it(jeepbase_4101_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
        }
        jeepwheel1_4102_instances.clear_selection();
        for (ObjectIterator it(jeepwheel1_4102_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
        }
        jeepwheel2_4103_instances.clear_selection();
        for (ObjectIterator it(jeepwheel2_4103_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
        }
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(0, 3480);
        levelcardfade2_24_instances.clear_selection();
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, 128);
        }
        ((LayerObject*)get_instance(layerobject_10_instances))->set_y(2-1, 0);
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(1515);
        }
        ((Active*)get_instance(npcgong_653_instances))->move_front();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->set_layer(4-1);
        }
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(1515);
            ((Active*)*it)->set_layer(4-1);
        }
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(1515);
            ((Active*)*it)->set_layer(4-1);
        }
    }
    event_1509_84_end: ;
}
void Frames::event_func_19974()
{
    // event 1511_84
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_army_of_shang_tu_1)) goto event_1511_84_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (0))) goto event_1511_84_end;
        levelcardfade2_24_instances.clear_selection();
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(((Active*)*it)->blend_color.get_semi_transparency()+4);
        }
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(1161);
            ((Active*)*it)->set_x(-48);
        }
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(1161);
            ((Active*)*it)->set_x(-128);
        }
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(true);
        }
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(true);
        }
    }
    event_1511_84_end: ;
}
void Frames::event_func_19975()
{
    // event 1512_84
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_army_of_shang_tu_1)) goto event_1512_84_end;
        if (!((((Active*)get_instance(levelcardfade2_24_instances, default_active_instance))->blend_color.get_semi_transparency()) >= (128))) goto event_1512_84_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (0))) goto event_1512_84_end;
        levelcardfade2_24_instances.clear_selection();
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.add(0, 1);
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.set(1, 0);
    }
    event_1512_84_end: ;
}
void Frames::event_func_19976()
{
    // event 1513_84
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_army_of_shang_tu_1)) goto event_1513_84_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (1))) goto event_1513_84_end;
        jeepbase_4101_instances.clear_selection();
        for (ObjectIterator it(jeepbase_4101_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(16);
        }
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(25, 3);
    }
    event_1513_84_end: ;
}
void Frames::event_func_19977()
{
    // event 1514_84
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_army_of_shang_tu_1)) goto event_1514_84_end;
        jeepbase_4101_instances.clear_selection();
        for (ObjectIterator it(jeepbase_4101_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(3))) { it.deselect(); continue; }
        }
        if (!jeepbase_4101_instances.has_selection()) goto event_1514_84_end;
        for (ObjectIterator it(jeepbase_4101_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, ((Active*)*it)->get_x());
            ((Active*)*it)->alterables->values.set(1, ((Active*)*it)->get_y());
            ((Active*)*it)->alterables->values.set(5, 4950-((Active*)*it)->alterables->values.get(4)*100);
            ((Active*)*it)->alterables->values.set(6, ((Active*)*it)->alterables->values.get(4)*10);
            ((Active*)*it)->alterables->flags.enable(3);
        }
    }
    event_1514_84_end: ;
}
void Frames::event_func_19978()
{
    // event 1515_84
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_army_of_shang_tu_1)) goto event_1515_84_end;
        jeepbase_4101_instances.clear_selection();
        for (ObjectIterator it(jeepbase_4101_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->alterables->values.get(0));
            ((Active*)*it)->set_y(((Active*)*it)->alterables->values.get(1)+randrange_event(get_max(0, get_min(get_abs(((Active*)*it)->alterables->values.get(3)), 3))));
        }
        jeepwheel1_4102_instances.clear_selection();
        for (ObjectIterator it(jeepwheel1_4102_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_single(jeepbase_4101_instances, it.current_index));
            if (parent == NULL) goto pos_end_1515_84_0;
            ((Active*)*it)->set_global_position(parent->get_x() + -64, parent->get_y() + 37);
            pos_end_1515_84_0: ;
        }
        for (ObjectIterator it(jeepwheel1_4102_instances); !it.end(); ++it) {
            ((Active*)*it)->set_angle(((Active*)get_single(jeepbase_4101_instances, it.current_index, default_active_instance))->alterables->values.get(2), 0);
        }
        jeepwheel2_4103_instances.clear_selection();
        for (ObjectIterator it(jeepwheel2_4103_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_single(jeepbase_4101_instances, it.current_index));
            if (parent == NULL) goto pos_end_1515_84_1;
            ((Active*)*it)->set_global_position(parent->get_x() + 64, parent->get_y() + 37);
            pos_end_1515_84_1: ;
        }
        for (ObjectIterator it(jeepwheel2_4103_instances); !it.end(); ++it) {
            ((Active*)*it)->set_angle(((Active*)get_single(jeepbase_4101_instances, it.current_index, default_active_instance))->alterables->values.get(2), 0);
        }
        for (ObjectIterator it(jeepbase_4101_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(2, ((Active*)*it)->alterables->values.get(3)*-3);
            ((Active*)*it)->alterables->values.add(0, ((Active*)*it)->alterables->values.get(3));
        }
        {
            ObjectIterator other_it(jeepbase_4101_instances);
            for (ObjectIterator it(jeepwheel1_4102_instances); !it.end(); ++it) {
                if (other_it.end()) goto action_1515_84_2_end;
                ((Active*)*it)->move_front(*other_it);
                ++other_it;
            }
        }
        action_1515_84_2_end: ;
        {
            ObjectIterator other_it(jeepbase_4101_instances);
            for (ObjectIterator it(jeepwheel2_4103_instances); !it.end(); ++it) {
                if (other_it.end()) goto action_1515_84_3_end;
                ((Active*)*it)->move_front(*other_it);
                ++other_it;
            }
        }
        action_1515_84_3_end: ;
        for (ObjectIterator it(jeepbase_4101_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(6, 1);
        }
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.add(1, 1);
    }
    event_1515_84_end: ;
}
void Frames::event_func_19979()
{
    // event 1516_84
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_army_of_shang_tu_1)) goto event_1516_84_end;
        jeepbase_4101_instances.clear_selection();
        for (ObjectIterator it(jeepbase_4101_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(4)) == (8))) { it.deselect(); continue; }
        }
        if (!jeepbase_4101_instances.has_selection()) goto event_1516_84_end;
        for (ObjectIterator it(jeepbase_4101_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(17);
        }
    }
    event_1516_84_end: ;
}
void Frames::event_func_19980()
{
    // event 1517_84
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_army_of_shang_tu_1)) goto event_1517_84_end;
        jeepbase_4101_instances.clear_selection();
        for (ObjectIterator it(jeepbase_4101_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(6)) > (100))) { it.deselect(); continue; }
        }
        if (!jeepbase_4101_instances.has_selection()) goto event_1517_84_end;
        for (ObjectIterator it(jeepbase_4101_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(6, 50-randrange_event(100));
            ((Active*)*it)->force_frame(randrange_event(4));
        }
    }
    event_1517_84_end: ;
}
void Frames::event_func_19981()
{
    // event 1518_84
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_army_of_shang_tu_1)) goto event_1518_84_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (1))) goto event_1518_84_end;
        jeepbase_4101_instances.clear_selection();
        for (ObjectIterator it(jeepbase_4101_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) < (frame_left()+550))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(2))) { it.deselect(); continue; }
        }
        if (!jeepbase_4101_instances.has_selection()) goto event_1518_84_end;
        for (ObjectIterator it(jeepbase_4101_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(2);
        }
        media.play_id(SOUND_SCENE_JEEPSTOP_433, -1, 1);
    }
    event_1518_84_end: ;
}
void Frames::event_func_19982()
{
    // event 1519_84
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_army_of_shang_tu_1)) goto event_1519_84_end;
        jeepbase_4101_instances.clear_selection();
        for (ObjectIterator it(jeepbase_4101_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(0)) < (((Active*)get_single(jeepbase_4101_instances, default_active_instance))->alterables->values.get(5)))) { it.deselect(); continue; }
        }
        if (!jeepbase_4101_instances.has_selection()) goto event_1519_84_end;
        for (ObjectIterator it(jeepbase_4101_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(1);
        }
    }
    event_1519_84_end: ;
}
void Frames::event_func_19983()
{
    // event 1520_84
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_army_of_shang_tu_1)) goto event_1520_84_end;
        jeepbase_4101_instances.clear_selection();
        for (ObjectIterator it(jeepbase_4101_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(1))) { it.deselect(); continue; }
        }
        if (!jeepbase_4101_instances.has_selection()) goto event_1520_84_end;
        for (ObjectIterator it(jeepbase_4101_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, get_min(((Active*)*it)->alterables->values.get(3)+0.1, 0));
        }
    }
    event_1520_84_end: ;
}
void Frames::event_func_19984()
{
    // event 1521_84
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_army_of_shang_tu_1)) goto event_1521_84_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (1))) goto event_1521_84_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)) == (30))) goto event_1521_84_end;
        jeepbase_4101_instances.clear_selection();
        for (ObjectIterator it(jeepbase_4101_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, -15);
        }
    }
    event_1521_84_end: ;
}
void Frames::event_func_19985()
{
    // event 1522_84
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_army_of_shang_tu_1)) goto event_1522_84_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (1))) goto event_1522_84_end;
        jeepbase_4101_instances.clear_selection();
        for (ObjectIterator it(jeepbase_4101_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(4)) == (6))) { it.deselect(); continue; }
        }
        if (!jeepbase_4101_instances.has_selection()) goto event_1522_84_end;
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(0, get_min(((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(0), ((Active*)get_single(jeepbase_4101_instances, default_active_instance))->get_x()));
        {
            FrameObject * parent = ((Active*)get_single(jeepbase_4101_instances));
            if (parent == NULL) goto pos_end_1522_84_0;
            ((Active*)get_instance(npcgong_653_instances))->set_global_position(parent->get_x() + 8, parent->get_y() + 0);
            pos_end_1522_84_0: ;
        }
        ((Active*)get_instance(npcgong_653_instances))->move_back(((Active*)get_single(jeepbase_4101_instances)));
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_single(jeepbase_4101_instances, it.current_index));
            if (parent == NULL) goto pos_end_1522_84_1;
            ((Active*)*it)->set_global_position(parent->get_x() + 68, parent->get_y() + -30);
            pos_end_1522_84_1: ;
        }
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(16);
            ((Active*)*it)->force_animation(40);
            ((Active*)*it)->force_frame(33);
        }
        {
            FrameObject * parent = ((Active*)get_single(jeepbase_4101_instances));
            if (parent == NULL) goto pos_end_1522_84_2;
            ((Active*)get_instance(playerassistcopilot_2234_instances))->set_global_position(parent->get_x() + 64, parent->get_y() + -4);
            pos_end_1522_84_2: ;
        }
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->move_back();
        }
        ((Active*)get_instance(playerassistcopilot_2234_instances))->set_visible(true);
        ((Active*)get_instance(playerassistcopilot_2234_instances))->move_front(((Active*)get_single(jeepbase_4101_instances)));
    }
    event_1522_84_end: ;
}
void Frames::event_func_19986()
{
    // event 1523_84
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_army_of_shang_tu_1)) goto event_1523_84_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (1))) goto event_1523_84_end;
        jeepbase_4101_instances.clear_selection();
        for (ObjectIterator it(jeepbase_4101_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(4)) == (6))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(0)) > (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(0)) < (width))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) > (-5))) { it.deselect(); continue; }
        }
        if (!jeepbase_4101_instances.has_selection()) goto event_1523_84_end;
        ((Active*)get_instance(playerassistcopilot_2234_instances))->force_animation(10);
        ((Active*)get_instance(playerassistcopilot_2234_instances))->set_direction(4);
        ((Active*)get_instance(playerassistcopilot_2234_instances))->force_frame(0);
    }
    event_1523_84_end: ;
}
void Frames::event_func_19987()
{
    // event 1524_84
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_army_of_shang_tu_1)) goto event_1524_84_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (1))) goto event_1524_84_end;
        jeepbase_4101_instances.clear_selection();
        for (ObjectIterator it(jeepbase_4101_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(4)) == (6))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(0)) > (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(0)) < (width))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) >= (0))) { it.deselect(); continue; }
        }
        if (!jeepbase_4101_instances.has_selection()) goto event_1524_84_end;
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
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.add(0, 1);
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.set(1, 0);
    }
    event_1524_84_end: ;
}
void Frames::event_func_19988()
{
    // event 1525_84
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_army_of_shang_tu_1)) goto event_1525_84_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (2))) goto event_1525_84_end;
        levelcardfade2_24_instances.clear_selection();
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(128-get_min(((Active*)*it)->alterables->values.get(1), 128));
        }
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(1, 2);
        }
    }
    event_1525_84_end: ;
}
void Frames::event_func_19989()
{
    // event 1526_84
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_army_of_shang_tu_1)) goto event_1526_84_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (2))) goto event_1526_84_end;
        levelcardfade2_24_instances.clear_selection();
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) >= (128))) { it.deselect(); continue; }
        }
        if (!levelcardfade2_24_instances.has_selection()) goto event_1526_84_end;
        ((LayerObject*)get_instance(layerobject_10_instances))->set_y(2-1, 0);
    }
    event_1526_84_end: ;
}
void Frames::event_func_19990()
{
    // event 1527_84
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_army_of_shang_tu_1)) goto event_1527_84_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (2))) goto event_1527_84_end;
        levelcardfade2_24_instances.clear_selection();
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) >= (128))) { it.deselect(); continue; }
        }
        if (!levelcardfade2_24_instances.has_selection()) goto event_1527_84_end;
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.add(0, 1);
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.set(1, 0);
        npcshieldguard_4104_instances.clear_selection();
        for (ObjectIterator it(npcshieldguard_4104_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(true);
        }
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(0, 3860);
        jeepbase_4101_instances.clear_selection();
        for (ObjectIterator it(jeepbase_4101_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
        }
        jeepwheel1_4102_instances.clear_selection();
        for (ObjectIterator it(jeepwheel1_4102_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
        }
        jeepwheel2_4103_instances.clear_selection();
        for (ObjectIterator it(jeepwheel2_4103_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
        }
        ((Active*)get_instance(gongshield_652_instances))->set_layer(2-1);
        ((Active*)get_instance(npcgong_653_instances))->set_layer(2-1);
        {
            ((Active*)get_instance(npcgong_653_instances))->set_global_position(3895, 1489);
            pos_end_1527_84_0: ;
        }
        playerskincaroltail_461_instances.clear_selection();
        for (ObjectIterator it(playerskincaroltail_461_instances); !it.end(); ++it) {
            ((Active*)*it)->set_layer(4-1);
        }
        playerskinmillatail_398_instances.clear_selection();
        for (ObjectIterator it(playerskinmillatail_398_instances); !it.end(); ++it) {
            ((Active*)*it)->set_layer(4-1);
        }
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(40);
            ((Active*)*it)->set_layer(4-1);
            ((Active*)*it)->set_visible(true);
            ((Active*)*it)->set_direction(0);
            ((Active*)*it)->force_frame(0);
        }
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(40);
            ((Active*)*it)->set_layer(4-1);
            ((Active*)*it)->set_visible(true);
            ((Active*)*it)->set_direction(0);
            ((Active*)*it)->force_frame(0);
        }
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(40);
            ((Active*)*it)->set_layer(4-1);
            ((Active*)*it)->set_visible(true);
            ((Active*)*it)->set_direction(0);
            ((Active*)*it)->force_frame(0);
        }
        for (ObjectIterator it(npcshieldguard_4104_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(16);
        }
    }
    event_1527_84_end: ;
}
void Frames::event_func_19991()
{
    // event 1528_84
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_army_of_shang_tu_1)) goto event_1528_84_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (3))) goto event_1528_84_end;
        levelcardfade2_24_instances.clear_selection();
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(128-get_min(((Active*)*it)->alterables->values.get(1), 128));
        }
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(1, -2);
        }
        ((Active*)get_instance(gongshield_652_instances))->move_back();
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(1515);
            ((Active*)*it)->set_x(((Active*)get_instance(npcgong_653_instances))->get_x()-40);
        }
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(1515);
            ((Active*)*it)->set_x(((Active*)get_instance(npcgong_653_instances))->get_x()-70);
        }
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(1515);
            ((Active*)*it)->set_x(((Active*)get_instance(npcgong_653_instances))->get_x()-100);
        }
        {
            ((Active*)get_instance(npcgong_653_instances))->set_global_position(3895, 1489);
            pos_end_1528_84_0: ;
        }
    }
    event_1528_84_end: ;
}
void Frames::event_func_19992()
{
    // event 1529_84
    bool or_result_1529_84 = false;
    bool or_temp_result_1529_84_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_army_of_shang_tu_1)) goto or_event_1529_84_0_end;
        inputsp1_21_instances.clear_selection();
        for (ObjectIterator it(inputsp1_21_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(12)) == (1))) { it.deselect(); continue; }
        }
        if (!inputsp1_21_instances.has_selection()) goto or_event_1529_84_0_end;
        or_result_1529_84 = true;
        or_temp_result_1529_84_0 = true;
    }
    or_event_1529_84_0_end: ;
    inputsp1_21_instances.clear_saved_selection();
    if (or_temp_result_1529_84_0) {
        inputsp1_21_instances.save_selection();
    }
    // event 1529_84
    bool or_temp_result_1529_84_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_army_of_shang_tu_1)) goto or_event_1529_84_1_end;
        inputsp1_21_instances.clear_selection();
        for (ObjectIterator it(inputsp1_21_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(13)) == (1))) { it.deselect(); continue; }
        }
        if (!inputsp1_21_instances.has_selection()) goto or_event_1529_84_1_end;
        or_result_1529_84 = true;
        or_temp_result_1529_84_1 = true;
    }
    or_event_1529_84_1_end: ;
    if (or_temp_result_1529_84_1) {
        inputsp1_21_instances.save_selection();
    }
    // event 1529_84
    bool or_temp_result_1529_84_2 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_army_of_shang_tu_1)) goto or_event_1529_84_2_end;
        inputsp1_21_instances.clear_selection();
        for (ObjectIterator it(inputsp1_21_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(14)) == (1))) { it.deselect(); continue; }
        }
        if (!inputsp1_21_instances.has_selection()) goto or_event_1529_84_2_end;
        or_result_1529_84 = true;
        or_temp_result_1529_84_2 = true;
        or_event_1529_84_2_end: ;
        if (or_temp_result_1529_84_2) {
            inputsp1_21_instances.save_selection();
        }
        if (!or_result_1529_84) goto or_final_or_event_1529_84_2_end;
        inputsp1_21_instances.empty_selection();
        if (or_temp_result_1529_84_0 || or_temp_result_1529_84_1 || or_temp_result_1529_84_2) {
            inputsp1_21_instances.restore_selection();
        }
        dialogbox_585_instances.clear_selection();
        for (ObjectIterator it(dialogbox_585_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(0);
        }
    }
    or_final_or_event_1529_84_2_end: ;
}
void Frames::event_func_19993()
{
    // event 1530_84
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_army_of_shang_tu_1)) goto event_1530_84_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (3))) goto event_1530_84_end;
        levelcardfade2_24_instances.clear_selection();
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) <= (0))) { it.deselect(); continue; }
        }
        if (!levelcardfade2_24_instances.has_selection()) goto event_1530_84_end;
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(4, 0);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(7, 1);
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.add(0, 1);
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.set(1, 0);
    }
    event_1530_84_end: ;
}
void Frames::event_func_19994()
{
    // event 1531_84
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_army_of_shang_tu_1)) goto event_1531_84_end;
        if (!(((Active*)get_instance(dialogbox_585_instances))->alterables->flags.is_on(0))) goto event_1531_84_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) == (0))) goto event_1531_84_end;
        if (!(((Active*)get_instance(dialogarrow_587_instances))->flags & VISIBLE)) goto event_1531_84_end;
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.add(4, 1);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(7, 1);
        ((Active*)get_instance(dialogarrow_587_instances))->set_visible(false);
    }
    event_1531_84_end: ;
}
void Frames::event_func_19995()
{
    // event 1532_84
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_army_of_shang_tu_1)) goto event_1532_84_end;
        if (!(((Active*)get_instance(dialogbox_585_instances))->alterables->flags.is_on(0))) goto event_1532_84_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) == (1))) goto event_1532_84_end;
        if (!(((Active*)get_instance(dialogarrow_587_instances))->flags & VISIBLE)) goto event_1532_84_end;
        ((Active*)get_instance(dialogarrow_587_instances))->set_visible(false);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(5, 0);
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.add(0, 1);
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.set(1, 0);
        media.stop_channel(20-1);
    }
    event_1532_84_end: ;
}
void Frames::event_func_19996()
{
    // event 1533_84
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_army_of_shang_tu_1)) goto event_1533_84_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (5))) goto event_1533_84_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)) > (20))) goto event_1533_84_end;
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(2);
            ((Active*)*it)->set_direction(16);
            ((Active*)*it)->restore_frame();
            ((Active*)*it)->force_speed(35);
            ((Active*)*it)->set_x(((Active*)*it)->get_x()-5);
        }
    }
    event_1533_84_end: ;
}
void Frames::event_func_19997()
{
    // event 1534_84
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_army_of_shang_tu_1)) goto event_1534_84_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (5))) goto event_1534_84_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)) == (30))) goto event_1534_84_end;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(16);
            ((Active*)*it)->force_frame(0);
        }
    }
    event_1534_84_end: ;
}
void Frames::event_func_19998()
{
    // event 1535_84
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_army_of_shang_tu_1)) goto event_1535_84_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (5))) goto event_1535_84_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)) >= (40))) goto event_1535_84_end;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(2);
            ((Active*)*it)->set_direction(16);
            ((Active*)*it)->restore_frame();
            ((Active*)*it)->force_speed(35);
            ((Active*)*it)->set_x(((Active*)*it)->get_x()-5);
        }
    }
    event_1535_84_end: ;
}
void Frames::event_func_19999()
{
    // event 1536_84
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_army_of_shang_tu_1)) goto event_1536_84_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (5))) goto event_1536_84_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)) == (35))) goto event_1536_84_end;
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(16);
            ((Active*)*it)->force_frame(0);
        }
    }
    event_1536_84_end: ;
}
void Frames::event_func_20000()
{
    // event 1537_84
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_army_of_shang_tu_1)) goto event_1537_84_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (5))) goto event_1537_84_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)) >= (50))) goto event_1537_84_end;
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(2);
            ((Active*)*it)->set_direction(16);
            ((Active*)*it)->restore_frame();
            ((Active*)*it)->force_speed(35);
            ((Active*)*it)->set_x(((Active*)*it)->get_x()-5);
        }
    }
    event_1537_84_end: ;
}
void Frames::event_func_20001()
{
    // event 1538_84
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_army_of_shang_tu_1)) goto event_1538_84_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (5))) goto event_1538_84_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)) == (100))) goto event_1538_84_end;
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
    event_1538_84_end: ;
}
void Frames::event_func_20002()
{
    // event 1539_84
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_army_of_shang_tu_1)) goto event_1539_84_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (5))) goto event_1539_84_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)) > (100))) goto event_1539_84_end;
        levelcardfade2_24_instances.clear_selection();
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(128-get_min(((Active*)*it)->alterables->values.get(1), 128));
        }
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(1, 4);
        }
    }
    event_1539_84_end: ;
}
void Frames::event_func_20003()
{
    // event 1540_84
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_army_of_shang_tu_1)) goto event_1540_84_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (5))) goto event_1540_84_end;
        levelcardfade2_24_instances.clear_selection();
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) >= (128))) { it.deselect(); continue; }
        }
        if (!levelcardfade2_24_instances.has_selection()) goto event_1540_84_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)) > (100))) goto event_1540_84_end;
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.add(0, 1);
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.set(1, 0);
        npcshieldguard_4104_instances.clear_selection();
        for (ObjectIterator it(npcshieldguard_4104_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(true);
        }
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(0, 3480);
        jeepbase_4101_instances.clear_selection();
        for (ObjectIterator it(jeepbase_4101_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
        }
        jeepwheel1_4102_instances.clear_selection();
        for (ObjectIterator it(jeepwheel1_4102_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
        }
        jeepwheel2_4103_instances.clear_selection();
        for (ObjectIterator it(jeepwheel2_4103_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
        }
        ((Active*)get_instance(gongshield_652_instances))->set_layer(2-1);
        ((Active*)get_instance(npcgong_653_instances))->set_layer(2-1);
        {
            ((Active*)get_instance(npcgong_653_instances))->set_global_position(3895, 1489);
            pos_end_1540_84_0: ;
        }
        for (ObjectIterator it(npcshieldguard_4104_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(16);
        }
        ((Active*)get_instance(playerassistcopilot_2234_instances))->set_visible(false);
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
        }
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
        }
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
        }
        ((Active*)get_instance(npcshellduck_552_instances))->set_visible(false);
    }
    event_1540_84_end: ;
}
void Frames::event_func_20004()
{
    // event 1541_84
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_army_of_shang_tu_1)) goto event_1541_84_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (6))) goto event_1541_84_end;
        levelcardfade2_24_instances.clear_selection();
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(128-get_min(((Active*)*it)->alterables->values.get(1), 128));
        }
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(1, -4);
        }
        ((Active*)get_instance(gongshield_652_instances))->move_back();
        {
            ((Active*)get_instance(npcgong_653_instances))->set_global_position(3895, 1489);
            pos_end_1541_84_0: ;
        }
    }
    event_1541_84_end: ;
}
void Frames::event_func_20005()
{
    // event 1542_84
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_army_of_shang_tu_1)) goto event_1542_84_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (6))) goto event_1542_84_end;
        levelcardfade2_24_instances.clear_selection();
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) <= (0))) { it.deselect(); continue; }
        }
        if (!levelcardfade2_24_instances.has_selection()) goto event_1542_84_end;
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.add(0, 1);
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.set(1, 0);
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(2);
            ((Active*)*it)->force_speed(35);
            ((Active*)*it)->set_x(3700);
        }
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(3750);
        }
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(3830);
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
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(2);
            ((Active*)*it)->set_direction(16);
            ((Active*)*it)->restore_frame();
            ((Active*)*it)->force_speed(35);
        }
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(16);
        }
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(2);
            ((Active*)*it)->set_direction(16);
            ((Active*)*it)->restore_frame();
            ((Active*)*it)->force_speed(35);
        }
        ((Active*)get_instance(npcshellduck_552_instances))->set_visible(true);
    }
    event_1542_84_end: ;
}
void Frames::event_func_20006()
{
    // event 1543_84
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_army_of_shang_tu_1)) goto event_1543_84_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (7))) goto event_1543_84_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)) < (90))) goto event_1543_84_end;
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->get_x()-5);
        }
    }
    event_1543_84_end: ;
}
void Frames::event_func_20007()
{
    // event 1544_84
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_army_of_shang_tu_1)) goto event_1544_84_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (7))) goto event_1544_84_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)) < (85))) goto event_1544_84_end;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->get_x()-5);
        }
    }
    event_1544_84_end: ;
}
void Frames::event_func_20008()
{
    // event 1545_84
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_army_of_shang_tu_1)) goto event_1545_84_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (7))) goto event_1545_84_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)) < (84))) goto event_1545_84_end;
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->get_x()-5);
        }
    }
    event_1545_84_end: ;
}
void Frames::event_func_20009()
{
    // event 1546_84
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_army_of_shang_tu_1)) goto event_1546_84_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (7))) goto event_1546_84_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)) == (60))) goto event_1546_84_end;
        media.play_id(SOUND_SCENE_TRUCKSTOP_2_423, -1, 1);
    }
    event_1546_84_end: ;
}
void Frames::event_func_20010()
{
    // event 1547_84
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_army_of_shang_tu_1)) goto event_1547_84_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (7))) goto event_1547_84_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)) > (60))) goto event_1547_84_end;
        ((LayerObject*)get_instance(layerobject_10_instances))->set_x(2-1, ((LayerObject*)get_instance(layerobject_10_instances))->get_x(-1 + 2)+16);
        caravanwheel_1402_instances.clear_selection();
        for (ObjectIterator it(caravanwheel_1402_instances); !it.end(); ++it) {
            ((Active*)*it)->set_angle(((Active*)*it)->get_angle()-10, 0);
        }
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(25, 3);
    }
    event_1547_84_end: ;
}
void Frames::event_func_20011()
{
    // event 1548_84
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_army_of_shang_tu_1)) goto event_1548_84_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (7))) goto event_1548_84_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)) == (84))) goto event_1548_84_end;
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(40);
            ((Active*)*it)->force_frame(21);
            ((Active*)*it)->set_direction(0);
        }
    }
    event_1548_84_end: ;
}
void Frames::event_func_20012()
{
    // event 1549_84
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_army_of_shang_tu_1)) goto event_1549_84_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (7))) goto event_1549_84_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)) == (85))) goto event_1549_84_end;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(40);
            ((Active*)*it)->force_frame(3);
            ((Active*)*it)->set_direction(0);
        }
    }
    event_1549_84_end: ;
}
void Frames::event_func_20013()
{
    // event 1550_84
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_army_of_shang_tu_1)) goto event_1550_84_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (7))) goto event_1550_84_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)) == (90))) goto event_1550_84_end;
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(40);
            ((Active*)*it)->force_frame(58);
            ((Active*)*it)->set_direction(0);
        }
    }
    event_1550_84_end: ;
}
void Frames::event_func_20014()
{
    // event 1551_84
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_army_of_shang_tu_1)) goto event_1551_84_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (7))) goto event_1551_84_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)) == (120))) goto event_1551_84_end;
        media.play(str_data_voices_42+global_strings->get(11)+str_ca_ca_22_01_ogg_197, 29-1);
    }
    event_1551_84_end: ;
}
void Frames::event_func_20015()
{
    // event 1552_84
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_army_of_shang_tu_1)) goto event_1552_84_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (7))) goto event_1552_84_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)) >= (120))) goto event_1552_84_end;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(2);
            ((Active*)*it)->set_direction(0);
            ((Active*)*it)->restore_frame();
            ((Active*)*it)->force_speed(40);
            ((Active*)*it)->set_x(((Active*)*it)->get_x()+6);
        }
    }
    event_1552_84_end: ;
}
void Frames::event_func_20016()
{
    // event 1553_84
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_army_of_shang_tu_1)) goto event_1553_84_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (7))) goto event_1553_84_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)) >= (140))) goto event_1553_84_end;
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(2);
            ((Active*)*it)->set_direction(0);
            ((Active*)*it)->restore_frame();
            ((Active*)*it)->force_speed(40);
            ((Active*)*it)->set_x(((Active*)*it)->get_x()+6);
        }
    }
    event_1553_84_end: ;
}
void Frames::event_func_20017()
{
    // event 1554_84
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_army_of_shang_tu_1)) goto event_1554_84_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (7))) goto event_1554_84_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)) >= (150))) goto event_1554_84_end;
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(2);
            ((Active*)*it)->set_direction(0);
            ((Active*)*it)->restore_frame();
            ((Active*)*it)->force_speed(40);
            ((Active*)*it)->set_x(((Active*)*it)->get_x()+6);
        }
    }
    event_1554_84_end: ;
}
void Frames::event_func_20018()
{
    // event 1555_84
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_army_of_shang_tu_1)) goto event_1555_84_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (7))) goto event_1555_84_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)) == (250))) goto event_1555_84_end;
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
    event_1555_84_end: ;
}
