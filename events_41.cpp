#include "events.h"
#include "framedata.h"
#include "lists.h"
#include "media.h"
#include "objects.h"
#include "bitarray.h"

void Frames::loop_wrapper_process_call_unlock_music_15(void * frame)
{
    ((Frames*)frame)->loop_process_call_unlock_music_13();
}
void Frames::loop_wrapper_process_call_fadeout_music_15(void * frame)
{
    ((Frames*)frame)->loop_process_call_fadeout_music_13();
}
void Frames::loop_wrapper_process_call_reset_music_15(void * frame)
{
    ((Frames*)frame)->loop_process_call_reset_music_14();
}
void Frames::loop_wrapper_sound_hurt2_15(void * frame)
{
    ((Frames*)frame)->loop_sound_hurt2_8();
}
void Frames::loop_wrapper_sound_hurt3_15(void * frame)
{
    ((Frames*)frame)->loop_sound_hurt3_8();
}
void Frames::loop_wrapper_sound_hurt0_15(void * frame)
{
    ((Frames*)frame)->loop_sound_hurt0_8();
}
void Frames::loop_wrapper_sound_hurt1_15(void * frame)
{
    ((Frames*)frame)->loop_sound_hurt1_8();
}
void Frames::loop_wrapper_camera_mode2_15(void * frame)
{
    ((Frames*)frame)->loop_camera_mode2_13();
}
void Frames::loop_wrapper_camera_mode1_15(void * frame)
{
    ((Frames*)frame)->loop_camera_mode1_13();
}
void Frames::loop_wrapper_camera_mode0_15(void * frame)
{
    ((Frames*)frame)->loop_camera_mode0_13();
}
void Frames::loop_wrapper_process_call_play_music_15(void * frame)
{
    ((Frames*)frame)->loop_process_call_play_music_14();
}
void Frames::loop_wrapper_play_music_2_15(void * frame)
{
    ((Frames*)frame)->loop_play_music_2_13();
}
void Frames::loop_wrapper_sound_attack1_15(void * frame)
{
    ((Frames*)frame)->loop_sound_attack1_8();
}
void Frames::loop_wrapper_sound_attack0_15(void * frame)
{
    ((Frames*)frame)->loop_sound_attack0_8();
}
void Frames::loop_wrapper_sound_attack3_15(void * frame)
{
    ((Frames*)frame)->loop_sound_attack3_0();
}
void Frames::loop_wrapper_sound_attack2_15(void * frame)
{
    ((Frames*)frame)->loop_sound_attack2_0();
}
void Frames::loop_wrapper_sound_uppercut3_15(void * frame)
{
    ((Frames*)frame)->loop_sound_uppercut3_0();
}
void Frames::loop_wrapper_sound_uppercut1_15(void * frame)
{
    ((Frames*)frame)->loop_sound_uppercut1_0();
}
void Frames::loop_wrapper_sound_uppercut0_15(void * frame)
{
    ((Frames*)frame)->loop_sound_uppercut0_0();
}
void Frames::loop_wrapper_process_call_fadein_music_15(void * frame)
{
    ((Frames*)frame)->loop_process_call_fadein_music_13();
}
void Frames::loop_wrapper_play_music_0_15(void * frame)
{
    ((Frames*)frame)->loop_play_music_0_13();
}
void Frames::loop_wrapper_play_music_1_15(void * frame)
{
    ((Frames*)frame)->loop_play_music_1_13();
}
void Frames::loop_wrapper_process_call_lock_music_15(void * frame)
{
    ((Frames*)frame)->loop_process_call_lock_music_13();
}
void Frames::loop_wrapper_play_music_3_15(void * frame)
{
    ((Frames*)frame)->loop_play_music_3_13();
}
void Frames::loop_wrapper_play_music_4_15(void * frame)
{
    ((Frames*)frame)->loop_play_music_4_13();
}
void Frames::loop_wrapper_play_music_5_15(void * frame)
{
    ((Frames*)frame)->loop_play_music_5_15();
}
void Frames::loop_wrapper_play_music_6_15(void * frame)
{
    ((Frames*)frame)->loop_play_music_6_15();
}
void Frames::loop_wrapper_sound_go0_15(void * frame)
{
    ((Frames*)frame)->loop_sound_go0_0();
}
void Frames::loop_wrapper_process_call_resume_music_15(void * frame)
{
    ((Frames*)frame)->loop_process_call_resume_music_13();
}
void Frames::loop_wrapper_process_call_me_15(void * frame)
{
    ((Frames*)frame)->loop_process_call_me_13();
}
void Frames::loop_wrapper_play_music_7_15(void * frame)
{
    ((Frames*)frame)->loop_play_music_7_15();
}
void Frames::loop_wrapper_process_call_unqueue_music_15(void * frame)
{
    ((Frames*)frame)->loop_process_call_unqueue_music_13();
}
void Frames::loop_wrapper_sound_cyclone0_15(void * frame)
{
    ((Frames*)frame)->loop_sound_cyclone0_0();
}
void Frames::loop_wrapper_process_call_stop_music_15(void * frame)
{
    ((Frames*)frame)->loop_process_call_stop_music_14();
}
void Frames::test_collisions_15()
{
    test_collisions(qualifier_8, effectsdebris_336_instances, 2147483648, 1, (EventFunction)&Frames::col_0_13);
    test_collisions(qualifier_19, qualifier_19, 2147483648, 2147483648, (EventFunction)&Frames::col_1_13);
    test_collisions(monitoricon_349_instances, player_406_instances, 1, 1, (EventFunction)&Frames::col_2_13);
    test_collisions(qualifier_7, playerreflect_464_instances, 1073741824, 1, (EventFunction)&Frames::col_3_13);
    test_collisions(qualifier_7, playerprojectile_337_instances, 536870912, 1, (EventFunction)&Frames::col_4_13);
    test_collisions(qualifier_8, playerreflect_464_instances, 268435456, 2, (EventFunction)&Frames::col_3_13);
    test_collisions(qualifier_7, objectcrystal_296_instances, 134217728, 1, (EventFunction)&Frames::col_8_13);
    test_collisions(qualifier_7, effectsdebris_336_instances, 67108864, 2, (EventFunction)&Frames::col_0_13);
    test_collisions(qualifier_8, objectcrystal_296_instances, 33554432, 2, (EventFunction)&Frames::col_8_13);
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
        col_12_13();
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
void Frames::event_func_3625()
{
    // event 1490_15
    bool or_result_1490_15 = false;
    bool or_temp_result_1490_15_0 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1490_15_0_end;
        playerothers_128_instances.clear_selection();
        for (ObjectIterator it(playerothers_128_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(24)) == (0))) { it.deselect(); continue; }
        }
        if (!playerothers_128_instances.has_selection()) goto or_event_1490_15_0_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            if (((Active*)(*it))->test_directions(1)) { it.deselect(); continue; }
            if (((Active*)(*it))->test_directions(65536)) { it.deselect(); continue; }
        }
        if (!playerskinsash_435_instances.has_selection()) goto or_event_1490_15_0_end;
        player_406_instances.clear_selection();
        objectchair_541_instances.clear_selection();
        if (!check_overlap(player_406_instances, objectchair_541_instances)) goto or_event_1490_15_0_end;
        playermovementvalues_245_instances.clear_selection();
        for (ObjectIterator it(playermovementvalues_245_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(12)) != (39))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_245_instances.has_selection()) goto or_event_1490_15_0_end;
        or_result_1490_15 = true;
        or_temp_result_1490_15_0 = true;
    }
    or_event_1490_15_0_end: ;
    objectchair_541_instances.clear_saved_selection();
    playerskinsash_435_instances.clear_saved_selection();
    player_406_instances.clear_saved_selection();
    playermovementvalues_245_instances.clear_saved_selection();
    playerothers_128_instances.clear_saved_selection();
    if (or_temp_result_1490_15_0) {
        playermovementvalues_245_instances.save_selection();
        playerskinsash_435_instances.save_selection();
        player_406_instances.save_selection();
        objectchair_541_instances.save_selection();
        playerothers_128_instances.save_selection();
    }
    // event 1490_15
    bool or_temp_result_1490_15_1 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1490_15_1_end;
        playerinput_19_instances.clear_selection();
        for (ObjectIterator it(playerinput_19_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(7)) == (1))) { it.deselect(); continue; }
        }
        if (!playerinput_19_instances.has_selection()) goto or_event_1490_15_1_end;
        player_406_instances.clear_selection();
        objectchair_541_instances.clear_selection();
        if (!check_overlap(player_406_instances, objectchair_541_instances)) goto or_event_1490_15_1_end;
        playermovementvalues_245_instances.clear_selection();
        for (ObjectIterator it(playermovementvalues_245_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(11)) == (1))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_245_instances.has_selection()) goto or_event_1490_15_1_end;
        if (!((get_abs(((Active*)get_single(playermovementvalues_245_instances, default_active_instance))->alterables->values.get(1))) < (2))) goto or_event_1490_15_1_end;
        or_result_1490_15 = true;
        or_temp_result_1490_15_1 = true;
        or_event_1490_15_1_end: ;
        playerinput_19_instances.clear_saved_selection();
        if (or_temp_result_1490_15_1) {
            playermovementvalues_245_instances.save_selection();
            playerinput_19_instances.save_selection();
            player_406_instances.save_selection();
            objectchair_541_instances.save_selection();
        }
        if (!or_result_1490_15) goto or_final_or_event_1490_15_1_end;
        playerinput_19_instances.empty_selection();
        playermovementvalues_245_instances.empty_selection();
        playerskinsash_435_instances.empty_selection();
        objectchair_541_instances.empty_selection();
        player_406_instances.empty_selection();
        playerothers_128_instances.empty_selection();
        if (or_temp_result_1490_15_0 || or_temp_result_1490_15_1) {
            player_406_instances.restore_selection();
        }
        if (or_temp_result_1490_15_0 || or_temp_result_1490_15_1) {
            playermovementvalues_245_instances.restore_selection();
        }
        if (or_temp_result_1490_15_0) {
            playerskinsash_435_instances.restore_selection();
        }
        if (or_temp_result_1490_15_1) {
            playerinput_19_instances.restore_selection();
        }
        if (or_temp_result_1490_15_0 || or_temp_result_1490_15_1) {
            objectchair_541_instances.restore_selection();
        }
        if (or_temp_result_1490_15_0) {
            playerothers_128_instances.restore_selection();
        }
        for (ObjectIterator it(playermovementvalues_245_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(12, 39);
        }
    }
    or_final_or_event_1490_15_1_end: ;
}
void Frames::event_func_3626()
{
    // event 1498_15
    {
        if (!(group_main_engine_1)) goto event_1498_15_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(23)) > (width-50))) goto event_1498_15_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(1)) > (0))) goto event_1498_15_end;
        if (not_always_1498_15 > loop_count) {
            not_always_1498_15 = loop_count + 2;
            goto event_1498_15_end;
        }
        not_always_1498_15 = loop_count + 2;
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
        }
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(0);
        }
        playerskinsashhair_434_instances.clear_selection();
        for (ObjectIterator it(playerskinsashhair_434_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(0);
        }
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(0);
        }
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(16, 1);
        ((Active*)get_instance(playerinput_19_instances))->alterables->values.set(12, 1);
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x_scale(global_values->get(16));
            ((Active*)*it)->set_y_scale(global_values->get(17));
        }
        ((Active*)get_instance(sign_368_instances))->alterables->flags.enable(1);
    }
    event_1498_15_end: ;
}
void Frames::event_func_3627()
{
    // event 1502_15
    {
        if (!(group_main_engine_1)) goto event_1502_15_end;
        if (!(((Active*)get_instance(sign_368_instances))->alterables->flags.is_on(1))) goto event_1502_15_end;
        if (!((((Active*)get_instance(levelcardfade2_24_instances, default_active_instance))->blend_color.get_semi_transparency()) <= (0))) goto event_1502_15_end;
        global_values->set(4, -1);
        next_frame = index + 1 + 0;    
    
    }
    event_1502_15_end: ;
}
void Frames::event_func_3628()
{
    // event 1516_15
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1)) goto event_1516_15_end;
        if (!((global_values->get(4)) == (11))) goto event_1516_15_end;
        if (once_condition_1516_15) goto event_1516_15_end;
        once_condition_1516_15 = true;
        if (!group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_1_torque_s_tent_1) {
            group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_1_torque_s_tent_1 = true;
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
        // {}
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(12, 3);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(0, 732);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(1, 600);
        creditstorquerocket_598_instances.clear_selection();
        for (ObjectIterator it(creditstorquerocket_598_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        torquerocket3_661_instances.clear_selection();
        for (ObjectIterator it(torquerocket3_661_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        torquerocket_651_instances.clear_selection();
        for (ObjectIterator it(torquerocket_651_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        torquerocket2_662_instances.clear_selection();
        for (ObjectIterator it(torquerocket2_662_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_1516_15_end: ;
}
void Frames::event_func_3629()
{
    // event 1517_15
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_1_torque_s_tent_1)) goto event_1517_15_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(0)) == (0))) goto event_1517_15_end;
        levelcardfade2_24_instances.clear_selection();
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(((Active*)*it)->alterables->values.get(1));
        }
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(1, 4);
        }
        ((Active*)get_instance(npcshellduck_552_instances))->alterables->values.add(1, 1);
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(true);
            ((Active*)*it)->set_y(((Active*)get_instance(npcshellduck_552_instances))->get_y());
            ((Active*)*it)->set_x(((Active*)get_instance(npcshellduck_552_instances))->get_x()+100);
            ((Active*)*it)->set_direction(16);
            ((Active*)*it)->force_animation(40);
            ((Active*)*it)->force_frame(0);
        }
        ((Active*)get_instance(npcshellduck_552_instances))->force_animation(5);
    }
    event_1517_15_end: ;
}
void Frames::event_func_3630()
{
    // event 1518_15
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_1_torque_s_tent_1)) goto event_1518_15_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(0)) == (0))) goto event_1518_15_end;
        levelcardfade2_24_instances.clear_selection();
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) >= (128))) { it.deselect(); continue; }
        }
        if (!levelcardfade2_24_instances.has_selection()) goto event_1518_15_end;
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(1, 5);
        ((TextBlitter*)get_instance(locationname_25_instances))->load(str_data_font_bmp_7);
        ((TextBlitter*)get_instance(locationname_25_instances))->alterables->strings.set(0, str_dragon_valley_93+newline_character+str_lilac_s_treehouse_94);
        ((TextBlitter*)get_instance(locationname_25_instances))->alterables->flags.enable(0);
    }
    event_1518_15_end: ;
}
void Frames::event_func_3631()
{
    // event 1519_15
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_1_torque_s_tent_1)) goto event_1519_15_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(0)) == (0))) goto event_1519_15_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(1)) <= (170))) goto event_1519_15_end;
        if (!((global_values->get(1)) != (4))) goto event_1519_15_end;
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.add(1, 1);
    }
    event_1519_15_end: ;
}
void Frames::event_func_3632()
{
    // event 1520_15
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_1_torque_s_tent_1)) goto event_1520_15_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(0)) == (0))) goto event_1520_15_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(1)) > (170))) goto event_1520_15_end;
        if (!((global_values->get(1)) != (4))) goto event_1520_15_end;
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(1, (((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(1)*19+1000)*0.05);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(0, (((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(0)*19+250)*0.05);
    }
    event_1520_15_end: ;
}
void Frames::event_func_3633()
{
    // event 1521_15
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_1_torque_s_tent_1)) goto event_1521_15_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(0)) == (0))) goto event_1521_15_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(1)) > (230))) goto event_1521_15_end;
        if (!((global_values->get(1)) != (4))) goto event_1521_15_end;
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(4, 3);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(7, 1);
        ((Active*)get_instance(npcshellduck_552_instances))->alterables->values.add(0, 1);
        ((Active*)get_instance(npcshellduck_552_instances))->alterables->values.set(1, 0);
    }
    event_1521_15_end: ;
}
void Frames::event_func_3634()
{
    // event 1522_15
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_1_torque_s_tent_1)) goto event_1522_15_end;
        if (!((global_values->get(1)) == (4))) goto event_1522_15_end;
        if (once_condition_1522_15) goto event_1522_15_end;
        once_condition_1522_15 = true;
        functionmusic_231_instances.clear_selection();
        for (ObjectIterator it(functionmusic_231_instances); !it.end(); ++it) {
            ((ArrayObject*)*it)->set_string(str_stop_music_87);
            ((ArrayObject*)*it)->data.x_pos++;
        }
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.add(1, 50);
    }
    event_1522_15_end: ;
}
void Frames::event_func_3635()
{
    // event 1523_15
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_1_torque_s_tent_1)) goto event_1523_15_end;
        if (!((global_values->get(1)) == (4))) goto event_1523_15_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(0)) == (0))) goto event_1523_15_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(1)) > (170))) goto event_1523_15_end;
        ((Active*)get_instance(npcshellduck_552_instances))->alterables->values.set(0, 6);
        ((Active*)get_instance(npcshellduck_552_instances))->alterables->values.set(1, 0);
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
    event_1523_15_end: ;
}
void Frames::event_func_3636()
{
    // event 1524_15
    bool or_result_1524_15 = false;
    bool or_temp_result_1524_15_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_1_torque_s_tent_1)) goto or_event_1524_15_0_end;
        inputsp1_21_instances.clear_selection();
        for (ObjectIterator it(inputsp1_21_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(12)) == (1))) { it.deselect(); continue; }
        }
        if (!inputsp1_21_instances.has_selection()) goto or_event_1524_15_0_end;
        or_result_1524_15 = true;
        or_temp_result_1524_15_0 = true;
    }
    or_event_1524_15_0_end: ;
    inputsp1_21_instances.clear_saved_selection();
    if (or_temp_result_1524_15_0) {
        inputsp1_21_instances.save_selection();
    }
    // event 1524_15
    bool or_temp_result_1524_15_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_1_torque_s_tent_1)) goto or_event_1524_15_1_end;
        inputsp1_21_instances.clear_selection();
        for (ObjectIterator it(inputsp1_21_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(13)) == (1))) { it.deselect(); continue; }
        }
        if (!inputsp1_21_instances.has_selection()) goto or_event_1524_15_1_end;
        or_result_1524_15 = true;
        or_temp_result_1524_15_1 = true;
    }
    or_event_1524_15_1_end: ;
    if (or_temp_result_1524_15_1) {
        inputsp1_21_instances.save_selection();
    }
    // event 1524_15
    bool or_temp_result_1524_15_2 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_1_torque_s_tent_1)) goto or_event_1524_15_2_end;
        inputsp1_21_instances.clear_selection();
        for (ObjectIterator it(inputsp1_21_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(14)) == (1))) { it.deselect(); continue; }
        }
        if (!inputsp1_21_instances.has_selection()) goto or_event_1524_15_2_end;
        or_result_1524_15 = true;
        or_temp_result_1524_15_2 = true;
        or_event_1524_15_2_end: ;
        if (or_temp_result_1524_15_2) {
            inputsp1_21_instances.save_selection();
        }
        if (!or_result_1524_15) goto or_final_or_event_1524_15_2_end;
        inputsp1_21_instances.empty_selection();
        if (or_temp_result_1524_15_0 || or_temp_result_1524_15_1 || or_temp_result_1524_15_2) {
            inputsp1_21_instances.restore_selection();
        }
        dialogbox_585_instances.clear_selection();
        for (ObjectIterator it(dialogbox_585_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(0);
        }
    }
    or_final_or_event_1524_15_2_end: ;
}
void Frames::event_func_3637()
{
    // event 1525_15
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_1_torque_s_tent_1)) goto event_1525_15_end;
        if (!(((Active*)get_instance(dialogbox_585_instances))->alterables->flags.is_on(0))) goto event_1525_15_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) >= (0))) goto event_1525_15_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) < (2))) goto event_1525_15_end;
        if (!(((Active*)get_instance(dialogarrow_587_instances))->flags & VISIBLE)) goto event_1525_15_end;
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.add(4, 1);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(7, 1);
        ((Active*)get_instance(dialogarrow_587_instances))->set_visible(false);
        media.stop_channel(20-1);
    }
    event_1525_15_end: ;
}
void Frames::event_func_3638()
{
    // event 1526_15
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_1_torque_s_tent_1)) goto event_1526_15_end;
        if (!(((Active*)get_instance(dialogbox_585_instances))->alterables->flags.is_on(0))) goto event_1526_15_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) == (2))) goto event_1526_15_end;
        if (!(((Active*)get_instance(dialogarrow_587_instances))->flags & VISIBLE)) goto event_1526_15_end;
        media.stop_channel(20-1);
        ((Active*)get_instance(npcshellduck_552_instances))->alterables->values.add(0, 1);
        ((Active*)get_instance(npcshellduck_552_instances))->alterables->values.set(1, 0);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(5, 0);
    }
    event_1526_15_end: ;
}
void Frames::event_func_3639()
{
    // event 1527_15
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_1_torque_s_tent_1)) goto event_1527_15_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(0)) == (2))) goto event_1527_15_end;
        ((Active*)get_instance(npcshellduck_552_instances))->alterables->values.add(1, 1);
    }
    event_1527_15_end: ;
}
void Frames::event_func_3640()
{
    // event 1528_15
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_1_torque_s_tent_1)) goto event_1528_15_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(0)) == (2))) goto event_1528_15_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(1)) > (20))) goto event_1528_15_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(1)) < (40))) goto event_1528_15_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(1);
            ((Active*)*it)->set_direction(0);
            ((Active*)*it)->set_x(((Active*)*it)->get_x()+2);
            ((Active*)*it)->force_speed(20);
        }
    }
    event_1528_15_end: ;
}
void Frames::event_func_3641()
{
    // event 1529_15
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_1_torque_s_tent_1)) goto event_1529_15_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(0)) == (2))) goto event_1529_15_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(1)) == (40))) goto event_1529_15_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(0);
            ((Active*)*it)->restore_speed();
        }
    }
    event_1529_15_end: ;
}
void Frames::event_func_3642()
{
    // event 1530_15
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_1_torque_s_tent_1)) goto event_1530_15_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(0)) == (2))) goto event_1530_15_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(1)) == (80))) goto event_1530_15_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(16);
        }
    }
    event_1530_15_end: ;
}
void Frames::event_func_3643()
{
    // event 1531_15
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_1_torque_s_tent_1)) goto event_1531_15_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(0)) == (2))) goto event_1531_15_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(1)) > (100))) goto event_1531_15_end;
        ((Active*)get_instance(npcshellduck_552_instances))->alterables->values.add(0, 1);
        ((Active*)get_instance(npcshellduck_552_instances))->alterables->values.set(1, 0);
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(40);
        }
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.add(4, 1);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(7, 1);
    }
    event_1531_15_end: ;
}
void Frames::event_func_3644()
{
    // event 1532_15
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_1_torque_s_tent_1)) goto event_1532_15_end;
        if (!(((Active*)get_instance(dialogbox_585_instances))->alterables->flags.is_on(0))) goto event_1532_15_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) >= (3))) goto event_1532_15_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) < (7))) goto event_1532_15_end;
        if (!(((Active*)get_instance(dialogarrow_587_instances))->flags & VISIBLE)) goto event_1532_15_end;
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.add(4, 1);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(7, 1);
        ((Active*)get_instance(dialogarrow_587_instances))->set_visible(false);
        media.stop_channel(20-1);
    }
    event_1532_15_end: ;
}
void Frames::event_func_3645()
{
    // event 1533_15
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_1_torque_s_tent_1)) goto event_1533_15_end;
        if (!((global_values->get(27)) == (0))) goto event_1533_15_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) == (7))) goto event_1533_15_end;
        if (!((media.get_channel_position(-1 +20)) > (2000))) goto event_1533_15_end;
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(6, 30);
    }
    event_1533_15_end: ;
}
void Frames::event_func_3646()
{
    // event 1534_15
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_1_torque_s_tent_1)) goto event_1534_15_end;
        if (!(((Active*)get_instance(dialogbox_585_instances))->alterables->flags.is_on(0))) goto event_1534_15_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) == (7))) goto event_1534_15_end;
        if (!(((Active*)get_instance(dialogarrow_587_instances))->flags & VISIBLE)) goto event_1534_15_end;
        media.stop_channel(20-1);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(5, 0);
        ((Active*)get_instance(npccouchlilac_564_instances))->set_visible(true);
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(true);
        }
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(true);
        }
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_instance(npccouchlilac_564_instances));
            if (parent == NULL) goto pos_end_1534_15_0;
            ((Active*)*it)->set_global_position(parent->get_x() + 44, parent->get_y() + 2);
            pos_end_1534_15_0: ;
        }
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_instance(npccouchlilac_564_instances));
            if (parent == NULL) goto pos_end_1534_15_1;
            ((Active*)*it)->set_global_position(parent->get_x() + -32, parent->get_y() + 2);
            pos_end_1534_15_1: ;
        }
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(0);
            ((Active*)*it)->force_animation(10);
        }
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(16);
            ((Active*)*it)->force_animation(40);
            ((Active*)*it)->force_frame(51);
        }
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(0);
        }
        functionmusic_231_instances.clear_selection();
        for (ObjectIterator it(functionmusic_231_instances); !it.end(); ++it) {
            ((ArrayObject*)*it)->set_string(str_stop_music_87);
            ((ArrayObject*)*it)->data.x_pos++;
        }
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(5);
            ((Active*)*it)->restore_frame();
        }
        playerskincaroltail_461_instances.clear_selection();
        for (ObjectIterator it(playerskincaroltail_461_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(128);
        }
        ((Active*)get_instance(npcshellduck_552_instances))->alterables->values.set(0, 4);
        ((Active*)get_instance(npcshellduck_552_instances))->alterables->values.set(1, 0);
    }
    event_1534_15_end: ;
}
void Frames::event_func_3647()
{
    // event 1535_15
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_1_torque_s_tent_1)) goto event_1535_15_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(0)) == (4))) goto event_1535_15_end;
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(0, 704);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(1, 1500);
        ((Active*)get_instance(npcshellduck_552_instances))->alterables->values.add(1, 1);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(5, height);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(4, 7);
    }
    event_1535_15_end: ;
}
void Frames::event_func_3648()
{
    // event 1536_15
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_1_torque_s_tent_1)) goto event_1536_15_end;
        if (!(((Active*)get_instance(npccouchlilac_564_instances))->test_animation(0))) goto event_1536_15_end;
        ((Active*)get_instance(npccouchlilac_564_instances))->set_direction(((Active*)get_instance(npccouchlilac_564_instances))->alterables->values.get(1));
        ((Active*)get_instance(npccouchlilac_564_instances))->force_frame(((Active*)get_instance(playerskinsash_435_instances, default_active_instance))->get_frame());
    }
    event_1536_15_end: ;
}
void Frames::event_func_3649()
{
    // event 1537_15
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_1_torque_s_tent_1)) goto event_1537_15_end;
        if (!((global_values->get_int(3)%MathHelper()%200) == (30))) goto event_1537_15_end;
        ((Active*)get_instance(npccouchlilac_564_instances))->alterables->values.set(0, 3);
    }
    event_1537_15_end: ;
}
void Frames::event_func_3650()
{
    // event 1538_15
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_1_torque_s_tent_1)) goto event_1538_15_end;
        if (!((global_values->get_int(3)%MathHelper()%200) == (100))) goto event_1538_15_end;
        ((Active*)get_instance(npccouchlilac_564_instances))->alterables->values.set(0, 0);
    }
    event_1538_15_end: ;
}
void Frames::event_func_3651()
{
    // event 1539_15
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_1_torque_s_tent_1)) goto event_1539_15_end;
        if (!((global_values->get_int(3)%MathHelper()%6) == (5))) goto event_1539_15_end;
        if (!((((Active*)get_instance(npccouchlilac_564_instances))->alterables->values.get(1)) > (((Active*)get_instance(npccouchlilac_564_instances))->alterables->values.get(0)))) goto event_1539_15_end;
        ((Active*)get_instance(npccouchlilac_564_instances))->alterables->values.sub(1, 1);
    }
    event_1539_15_end: ;
}
void Frames::event_func_3652()
{
    // event 1540_15
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_1_torque_s_tent_1)) goto event_1540_15_end;
        if (!((global_values->get_int(3)%MathHelper()%6) == (5))) goto event_1540_15_end;
        if (!((((Active*)get_instance(npccouchlilac_564_instances))->alterables->values.get(1)) < (((Active*)get_instance(npccouchlilac_564_instances))->alterables->values.get(0)))) goto event_1540_15_end;
        ((Active*)get_instance(npccouchlilac_564_instances))->alterables->values.add(1, 1);
    }
    event_1540_15_end: ;
}
void Frames::event_func_3653()
{
    // event 1541_15
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_1_torque_s_tent_1)) goto event_1541_15_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(0)) == (4))) goto event_1541_15_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(1)) > (100))) goto event_1541_15_end;
        ((Active*)get_instance(npcshellduck_552_instances))->alterables->values.add(0, 1);
        ((Active*)get_instance(npcshellduck_552_instances))->alterables->values.set(1, 0);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.add(4, 1);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(7, 1);
    }
    event_1541_15_end: ;
}
void Frames::event_func_3654()
{
    // event 1542_15
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_1_torque_s_tent_1)) goto event_1542_15_end;
        if (!(((Active*)get_instance(dialogbox_585_instances))->alterables->flags.is_on(0))) goto event_1542_15_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) >= (8))) goto event_1542_15_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) < (11))) goto event_1542_15_end;
        if (!(((Active*)get_instance(dialogarrow_587_instances))->flags & VISIBLE)) goto event_1542_15_end;
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.add(4, 1);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(7, 1);
        ((Active*)get_instance(dialogarrow_587_instances))->set_visible(false);
        media.stop_channel(20-1);
    }
    event_1542_15_end: ;
}
void Frames::event_func_3655()
{
    // event 1543_15
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_1_torque_s_tent_1)) goto event_1543_15_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) == (10))) goto event_1543_15_end;
        if (not_always_1543_15 > loop_count) {
            not_always_1543_15 = loop_count + 2;
            goto event_1543_15_end;
        }
        not_always_1543_15 = loop_count + 2;
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(40);
        }
        playerskinmillatail_398_instances.clear_selection();
        for (ObjectIterator it(playerskinmillatail_398_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(128);
        }
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(21);
        }
    }
    event_1543_15_end: ;
}
void Frames::event_func_3656()
{
    // event 1544_15
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_1_torque_s_tent_1)) goto event_1544_15_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) == (12))) goto event_1544_15_end;
        if (not_always_1544_15 > loop_count) {
            not_always_1544_15 = loop_count + 2;
            goto event_1544_15_end;
        }
        not_always_1544_15 = loop_count + 2;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_instance(npccouchlilac_564_instances));
            if (parent == NULL) goto pos_end_1544_15_0;
            ((Active*)*it)->set_global_position(parent->get_x() + 10, parent->get_y() + -8);
            pos_end_1544_15_0: ;
        }
        ((Active*)get_instance(npccouchlilac_564_instances))->set_visible(false);
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(0);
        }
        playerskinsashhair_434_instances.clear_selection();
        for (ObjectIterator it(playerskinsashhair_434_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(128);
        }
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(40);
            ((Active*)*it)->force_frame(69);
        }
    }
    event_1544_15_end: ;
}
void Frames::event_func_3657()
{
    // event 1545_15
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_1_torque_s_tent_1)) goto event_1545_15_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) == (13))) goto event_1545_15_end;
        if (not_always_1545_15 > loop_count) {
            not_always_1545_15 = loop_count + 2;
            goto event_1545_15_end;
        }
        not_always_1545_15 = loop_count + 2;
        playerskinmillatail_398_instances.clear_selection();
        for (ObjectIterator it(playerskinmillatail_398_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(0);
        }
    }
    event_1545_15_end: ;
}
void Frames::event_func_3658()
{
    // event 1546_15
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_1_torque_s_tent_1)) goto event_1546_15_end;
        if (!(((Active*)get_instance(dialogbox_585_instances))->alterables->flags.is_on(0))) goto event_1546_15_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) == (11))) goto event_1546_15_end;
        if (!(((Active*)get_instance(dialogarrow_587_instances))->flags & VISIBLE)) goto event_1546_15_end;
        media.stop_channel(20-1);
        ((Active*)get_instance(npcshellduck_552_instances))->alterables->values.add(0, 1);
        ((Active*)get_instance(npcshellduck_552_instances))->alterables->values.set(1, 0);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(5, 0);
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
    event_1546_15_end: ;
}
void Frames::event_func_3659()
{
    // event 1547_15
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_1_torque_s_tent_1)) goto event_1547_15_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(0)) == (6))) goto event_1547_15_end;
        levelcardfade2_24_instances.clear_selection();
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(5, 4);
        }
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(128-((Active*)*it)->alterables->values.get(5));
        }
    }
    event_1547_15_end: ;
}
void Frames::event_func_3660()
{
    // event 1548_15
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_1_torque_s_tent_1)) goto event_1548_15_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(0)) == (6))) goto event_1548_15_end;
        levelcardfade2_24_instances.clear_selection();
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) >= (128))) { it.deselect(); continue; }
        }
        if (!levelcardfade2_24_instances.has_selection()) goto event_1548_15_end;
        ((Active*)get_instance(npcshellduck_552_instances))->alterables->values.set(1, 0);
        playerskincaroltail_461_instances.clear_selection();
        for (ObjectIterator it(playerskincaroltail_461_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
        }
        media.play(str_data_bgm_m_tvshow_ogg_104, 31-1, 1);
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
        }
        playerskinsashhair_434_instances.clear_selection();
        for (ObjectIterator it(playerskinsashhair_434_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
        }
        ((Active*)get_instance(npccouchlilac_564_instances))->set_visible(true);
        ((Active*)get_instance(npccouchcarol_574_instances))->set_visible(true);
        ((Active*)get_instance(chips_647_instances))->set_visible(true);
        ((Active*)get_instance(furniturefloor6_569_instances))->set_direction(1);
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(0);
        }
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(5, 0);
        }
        playerskinmillatail_398_instances.clear_selection();
        for (ObjectIterator it(playerskinmillatail_398_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(128);
        }
        functionmusic_231_instances.clear_selection();
        for (ObjectIterator it(functionmusic_231_instances); !it.end(); ++it) {
            ((ArrayObject*)*it)->set_string(str_stop_music_87);
            ((ArrayObject*)*it)->data.x_pos++;
        }
        ((Active*)get_instance(npcshellduck_552_instances))->alterables->values.set(0, 7);
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(40);
            ((Active*)*it)->set_visible(false);
            ((Active*)*it)->force_frame(0);
        }
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_instance(npccouchlilac_564_instances));
            if (parent == NULL) goto pos_end_1548_15_0;
            ((Active*)*it)->set_global_position(parent->get_x() + 60, parent->get_y() + 2);
            pos_end_1548_15_0: ;
        }
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(40);
            ((Active*)*it)->force_frame(39);
            ((Active*)*it)->set_visible(true);
        }
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(0);
        }
    }
    event_1548_15_end: ;
}
void Frames::event_func_3661()
{
    // event 1549_15
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_1_torque_s_tent_1)) goto event_1549_15_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(0)) == (7))) goto event_1549_15_end;
        levelcardfade2_24_instances.clear_selection();
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(5, 4);
        }
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(((Active*)*it)->alterables->values.get(5));
        }
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(4, 14);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(0, 704);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(1, 1500);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(5, height);
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_instance(npccouchlilac_564_instances));
            if (parent == NULL) goto pos_end_1549_15_0;
            ((Active*)*it)->set_global_position(parent->get_x() + 60, parent->get_y() + 2);
            pos_end_1549_15_0: ;
        }
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(40);
            ((Active*)*it)->force_frame(39);
            ((Active*)*it)->set_visible(true);
        }
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(40);
        }
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(40);
        }
        playerskinmillatail_398_instances.clear_selection();
        for (ObjectIterator it(playerskinmillatail_398_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(128);
        }
    }
    event_1549_15_end: ;
}
void Frames::event_func_3662()
{
    // event 1550_15
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_1_torque_s_tent_1)) goto event_1550_15_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(0)) == (7))) goto event_1550_15_end;
        levelcardfade2_24_instances.clear_selection();
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) >= (128))) { it.deselect(); continue; }
        }
        if (!levelcardfade2_24_instances.has_selection()) goto event_1550_15_end;
        ((Active*)get_instance(npcshellduck_552_instances))->alterables->values.add(0, 1);
        ((Active*)get_instance(npcshellduck_552_instances))->alterables->values.set(1, 0);
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        ((Active*)get_instance(npccouchcarol_574_instances))->force_animation(7);
        ((Active*)get_instance(npccouchcarol_574_instances))->restore_frame();
        playerskinsashhair_434_instances.clear_selection();
        for (ObjectIterator it(playerskinsashhair_434_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(128);
        }
    }
    event_1550_15_end: ;
}
void Frames::event_func_3663()
{
    // event 1551_15
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_1_torque_s_tent_1)) goto event_1551_15_end;
        if (!(((Active*)get_instance(npccouchcarol_574_instances))->test_animation(7))) goto event_1551_15_end;
        if (!((((Active*)get_instance(npccouchcarol_574_instances))->get_frame()) == (6))) goto event_1551_15_end;
        if (not_always_1551_15 > loop_count) {
            not_always_1551_15 = loop_count + 2;
            goto event_1551_15_end;
        }
        not_always_1551_15 = loop_count + 2;
        media.play(str_data_voices_eng_ca_carol_chew_ogg_105, 21-1, 1);
    }
    event_1551_15_end: ;
}
void Frames::event_func_3664()
{
    // event 1552_15
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_1_torque_s_tent_1)) goto event_1552_15_end;
        if (!(((Active*)get_instance(npccouchcarol_574_instances))->animation_finished == 7)) goto event_1552_15_end;
        ((Active*)get_instance(npccouchcarol_574_instances))->set_direction(1);
    }
    event_1552_15_end: ;
}
void Frames::event_func_3665()
{
    // event 1553_15
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_1_torque_s_tent_1)) goto event_1553_15_end;
        if (!(((Active*)get_instance(npccouchcarol_574_instances))->test_animation(0))) goto event_1553_15_end;
        if (!(((Active*)get_instance(npccouchcarol_574_instances))->test_directions(1))) goto event_1553_15_end;
        ((Active*)get_instance(npccouchcarol_574_instances))->force_frame(((Active*)get_instance(playerskincarol_462_instances, default_active_instance))->get_frame());
    }
    event_1553_15_end: ;
}
void Frames::event_func_3666()
{
    // event 1554_15
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_1_torque_s_tent_1)) goto event_1554_15_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(0)) == (8))) goto event_1554_15_end;
        ((Active*)get_instance(npcshellduck_552_instances))->alterables->values.add(1, 1);
    }
    event_1554_15_end: ;
}
void Frames::event_func_3667()
{
    // event 1555_15
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_1_torque_s_tent_1)) goto event_1555_15_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(0)) == (8))) goto event_1555_15_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(1)) > (160))) goto event_1555_15_end;
        if (!((global_values->get(1)) != (4))) goto event_1555_15_end;
        ((Active*)get_instance(npccouchcarol_574_instances))->set_direction(0);
        ((Active*)get_instance(npcshellduck_552_instances))->alterables->values.set(0, 10);
        ((Active*)get_instance(npcshellduck_552_instances))->alterables->values.add(1, 40);
    }
    event_1555_15_end: ;
}
void Frames::event_func_3668()
{
    // event 1556_15
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_1_torque_s_tent_1)) goto event_1556_15_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(0)) == (8))) goto event_1556_15_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(1)) > (160))) goto event_1556_15_end;
        if (!((global_values->get(1)) == (4))) goto event_1556_15_end;
        ((Active*)get_instance(npcshellduck_552_instances))->alterables->values.add(0, 1);
        ((Active*)get_instance(npcshellduck_552_instances))->alterables->values.set(1, 0);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.add(4, 1);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(7, 1);
        ((Active*)get_instance(npccouchcarol_574_instances))->set_direction(0);
    }
    event_1556_15_end: ;
}
void Frames::event_func_3669()
{
    // event 1557_15
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_1_torque_s_tent_1)) goto event_1557_15_end;
        if (!(((Active*)get_instance(dialogbox_585_instances))->alterables->flags.is_on(0))) goto event_1557_15_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) >= (15))) goto event_1557_15_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) < (19))) goto event_1557_15_end;
        if (!(((Active*)get_instance(dialogarrow_587_instances))->flags & VISIBLE)) goto event_1557_15_end;
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.add(4, 1);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(7, 1);
        ((Active*)get_instance(dialogarrow_587_instances))->set_visible(false);
        media.stop_channel(20-1);
    }
    event_1557_15_end: ;
}
void Frames::event_func_3670()
{
    // event 1558_15
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_1_torque_s_tent_1)) goto event_1558_15_end;
        if (!(((Active*)get_instance(dialogbox_585_instances))->alterables->flags.is_on(0))) goto event_1558_15_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) == (19))) goto event_1558_15_end;
        if (!(((Active*)get_instance(dialogarrow_587_instances))->flags & VISIBLE)) goto event_1558_15_end;
        media.stop_channel(20-1);
        ((Active*)get_instance(npcshellduck_552_instances))->alterables->values.add(0, 1);
        ((Active*)get_instance(npcshellduck_552_instances))->alterables->values.set(1, 0);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(5, 0);
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(41);
            ((Active*)*it)->set_direction(28);
        }
        ((Active*)get_instance(npccouchlilac_564_instances))->set_direction(0);
        ((Active*)get_instance(npccouchlilac_564_instances))->force_animation(5);
        ((Active*)get_instance(npccouchcarol_574_instances))->force_animation(5);
        ((Active*)get_instance(npccouchcarol_574_instances))->set_direction(0);
        media.play(str_data_voices_eng_ca_ca_07_b5_ogg_106, 19-1, 1);
        media.play(str_data_voices_eng_li_li_06_10_ogg_107, 18-1, 1);
        media.play(str_data_voices_eng_mi_mi_03_03_ogg_108, 21-1, 1);
        ((Active*)get_instance(npccouchlilac_564_instances))->restore_frame();
    }
    event_1558_15_end: ;
}
void Frames::event_func_3671()
{
    // event 1559_15
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_1_torque_s_tent_1)) goto event_1559_15_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(0)) == (10))) goto event_1559_15_end;
        ((Active*)get_instance(npcshellduck_552_instances))->alterables->values.add(1, 1);
    }
    event_1559_15_end: ;
}
void Frames::event_func_3672()
{
    // event 1560_15
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_1_torque_s_tent_1)) goto event_1560_15_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(0)) == (10))) goto event_1560_15_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(1)) == (80))) goto event_1560_15_end;
        ((Active*)get_instance(npccouchcarol_574_instances))->force_animation(0);
        ((Active*)get_instance(npccouchcarol_574_instances))->set_direction(0);
    }
    event_1560_15_end: ;
}
void Frames::event_func_3673()
{
    // event 1561_15
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_1_torque_s_tent_1)) goto event_1561_15_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(0)) == (10))) goto event_1561_15_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(1)) == (90))) goto event_1561_15_end;
        ((Active*)get_instance(npccouchlilac_564_instances))->force_animation(0);
    }
    event_1561_15_end: ;
}
void Frames::event_func_3674()
{
    // event 1562_15
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_1_torque_s_tent_1)) goto event_1562_15_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(0)) == (10))) goto event_1562_15_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(1)) == (110))) goto event_1562_15_end;
        ((Active*)get_instance(npccouchlilac_564_instances))->force_animation(0);
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(40);
            ((Active*)*it)->set_direction(0);
            ((Active*)*it)->force_frame(39);
        }
        ((Active*)get_instance(npccouchcarol_574_instances))->force_frame(0);
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(0);
        }
    }
    event_1562_15_end: ;
}
void Frames::event_func_3675()
{
    // event 1563_15
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_1_torque_s_tent_1)) goto event_1563_15_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(0)) == (10))) goto event_1563_15_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(1)) > (280))) goto event_1563_15_end;
        levelcardfade2_24_instances.empty_selection();
        // select single: false false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_levelcardfade2_24(0, 0), 6);
            levelcardfade2_24_instances.add_back();
        }
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(5, 0);
        ((Active*)get_instance(npcshellduck_552_instances))->alterables->values.set(1, 0);
        ((Active*)get_instance(npcshellduck_552_instances))->alterables->values.set(0, 16);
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
    event_1563_15_end: ;
}
void Frames::event_func_3676()
{
    // event 1564_15
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_1_torque_s_tent_1)) goto event_1564_15_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(0)) == (10))) goto event_1564_15_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(1)) > (300))) goto event_1564_15_end;
        ((Active*)get_instance(npcshellduck_552_instances))->alterables->values.add(0, 1);
        ((Active*)get_instance(npcshellduck_552_instances))->alterables->values.set(1, 0);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.add(4, 1);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(7, 1);
        ((Active*)get_instance(npccouchlilac_564_instances))->set_visible(false);
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(true);
            ((Active*)*it)->force_frame(63);
        }
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_instance(npccouchlilac_564_instances));
            if (parent == NULL) goto pos_end_1564_15_0;
            ((Active*)*it)->set_global_position(parent->get_x() + 10, parent->get_y() + -23);
            pos_end_1564_15_0: ;
        }
    }
    event_1564_15_end: ;
}
void Frames::event_func_3677()
{
    // event 1565_15
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_1_torque_s_tent_1)) goto event_1565_15_end;
        if (!(((Active*)get_instance(dialogbox_585_instances))->alterables->flags.is_on(0))) goto event_1565_15_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) == (20))) goto event_1565_15_end;
        if (!(((Active*)get_instance(dialogarrow_587_instances))->flags & VISIBLE)) goto event_1565_15_end;
        if (!((global_values->get(1)) != (2))) goto event_1565_15_end;
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.add(4, 1);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(7, 1);
        ((Active*)get_instance(dialogarrow_587_instances))->set_visible(false);
        media.stop_channel(20-1);
    }
    event_1565_15_end: ;
}
void Frames::event_func_3678()
{
    // event 1566_15
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_1_torque_s_tent_1)) goto event_1566_15_end;
        if (!(((Active*)get_instance(dialogbox_585_instances))->alterables->flags.is_on(0))) goto event_1566_15_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) == (20))) goto event_1566_15_end;
        if (!(((Active*)get_instance(dialogarrow_587_instances))->flags & VISIBLE)) goto event_1566_15_end;
        if (!((global_values->get(1)) == (2))) goto event_1566_15_end;
        ((Active*)get_instance(npcshellduck_552_instances))->alterables->values.add(0, 1);
        ((Active*)get_instance(npcshellduck_552_instances))->alterables->values.set(1, 0);
        media.stop_channel(20-1);
        ((Active*)get_instance(yes_120_instances))->set_visible(true);
        ((Active*)get_instance(no_667_instances))->set_visible(true);
        ((Active*)get_instance(dialogarrow_587_instances))->set_visible(false);
        ((Active*)get_instance(crystal_474_instances))->set_y(((Active*)get_instance(yes_120_instances))->get_y());
        ((Active*)get_instance(crystal_474_instances))->set_visible(true);
            group_pause_1 = false;
    
    }
    event_1566_15_end: ;
}
void Frames::event_func_3679()
{
    // event 1567_15
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_1_torque_s_tent_1)) goto event_1567_15_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(0)) == (12))) goto event_1567_15_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(1)) < (12))) goto event_1567_15_end;
        ((Active*)get_instance(npcshellduck_552_instances))->alterables->values.add(1, 1);
    }
    event_1567_15_end: ;
}
void Frames::event_func_3680()
{
    // event 1568_15
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_1_torque_s_tent_1)) goto event_1568_15_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(0)) == (12))) goto event_1568_15_end;
        if (!((((Active*)get_instance(yes_120_instances))->alterables->values.get(0)) == (0))) goto event_1568_15_end;
        ((Active*)get_instance(crystal_474_instances))->set_y(((Active*)get_instance(yes_120_instances))->get_y());
    }
    event_1568_15_end: ;
}
void Frames::event_func_3681()
{
    // event 1569_15
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_1_torque_s_tent_1)) goto event_1569_15_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(0)) == (12))) goto event_1569_15_end;
        if (!((((Active*)get_instance(yes_120_instances))->alterables->values.get(0)) == (1))) goto event_1569_15_end;
        ((Active*)get_instance(crystal_474_instances))->set_y(((Active*)get_instance(no_667_instances))->get_y());
    }
    event_1569_15_end: ;
}
void Frames::event_func_3682()
{
    // event 1570_15
    bool or_result_1570_15 = false;
    bool or_temp_result_1570_15_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_1_torque_s_tent_1)) goto or_event_1570_15_0_end;
        npcshellduck_552_instances.clear_selection();
        for (ObjectIterator it(npcshellduck_552_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (12))) { it.deselect(); continue; }
        }
        if (!npcshellduck_552_instances.has_selection()) goto or_event_1570_15_0_end;
        inputsp1_21_instances.clear_selection();
        for (ObjectIterator it(inputsp1_21_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(8)) == (1))) { it.deselect(); continue; }
        }
        if (!inputsp1_21_instances.has_selection()) goto or_event_1570_15_0_end;
        or_result_1570_15 = true;
        or_temp_result_1570_15_0 = true;
    }
    or_event_1570_15_0_end: ;
    inputsp1_21_instances.clear_saved_selection();
    npcshellduck_552_instances.clear_saved_selection();
    if (or_temp_result_1570_15_0) {
        inputsp1_21_instances.save_selection();
        npcshellduck_552_instances.save_selection();
    }
    // event 1570_15
    bool or_temp_result_1570_15_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_1_torque_s_tent_1)) goto or_event_1570_15_1_end;
        npcshellduck_552_instances.clear_selection();
        for (ObjectIterator it(npcshellduck_552_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (12))) { it.deselect(); continue; }
        }
        if (!npcshellduck_552_instances.has_selection()) goto or_event_1570_15_1_end;
        inputsp1_21_instances.clear_selection();
        for (ObjectIterator it(inputsp1_21_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(9)) == (1))) { it.deselect(); continue; }
        }
        if (!inputsp1_21_instances.has_selection()) goto or_event_1570_15_1_end;
        or_result_1570_15 = true;
        or_temp_result_1570_15_1 = true;
        or_event_1570_15_1_end: ;
        if (or_temp_result_1570_15_1) {
            inputsp1_21_instances.save_selection();
            npcshellduck_552_instances.save_selection();
        }
        if (!or_result_1570_15) goto or_final_or_event_1570_15_1_end;
        npcshellduck_552_instances.empty_selection();
        inputsp1_21_instances.empty_selection();
        if (or_temp_result_1570_15_0 || or_temp_result_1570_15_1) {
            inputsp1_21_instances.restore_selection();
        }
        if (or_temp_result_1570_15_0 || or_temp_result_1570_15_1) {
            npcshellduck_552_instances.restore_selection();
        }
        yes_120_instances.clear_selection();
        for (ObjectIterator it(yes_120_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, (((Active*)*it)->alterables->values.get(0)+1)%MathHelper()%2);
        }
        media.play_id(SOUND_UI_MOVE_64, -1, 1);
    }
    or_final_or_event_1570_15_1_end: ;
}
void Frames::event_func_3683()
{
    // event 1571_15
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_1_torque_s_tent_1)) goto event_1571_15_end;
        if (!(((Active*)get_instance(dialogbox_585_instances))->alterables->flags.is_on(0))) goto event_1571_15_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(0)) == (12))) goto event_1571_15_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(1)) > (10))) goto event_1571_15_end;
        if (!((((Active*)get_instance(yes_120_instances))->alterables->values.get(0)) == (0))) goto event_1571_15_end;
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.add(4, 1);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(7, 1);
        ((Active*)get_instance(npcshellduck_552_instances))->alterables->values.add(0, 1);
        ((Active*)get_instance(npcshellduck_552_instances))->alterables->values.set(1, 0);
        ((Active*)get_instance(yes_120_instances))->set_visible(false);
        ((Active*)get_instance(no_667_instances))->set_visible(false);
        ((Active*)get_instance(crystal_474_instances))->set_visible(false);
        if (!group_pause_1) {
            group_pause_1 = true;
        }
    }
    event_1571_15_end: ;
}
void Frames::event_func_3684()
{
    // event 1572_15
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_1_torque_s_tent_1)) goto event_1572_15_end;
        if (!(((Active*)get_instance(dialogbox_585_instances))->alterables->flags.is_on(0))) goto event_1572_15_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) >= (21))) goto event_1572_15_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) < (26))) goto event_1572_15_end;
        if (!(((Active*)get_instance(dialogarrow_587_instances))->flags & VISIBLE)) goto event_1572_15_end;
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.add(4, 1);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(7, 1);
        ((Active*)get_instance(dialogarrow_587_instances))->set_visible(false);
        media.stop_channel(20-1);
    }
    event_1572_15_end: ;
}
void Frames::event_func_3685()
{
    // event 1573_15
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_1_torque_s_tent_1)) goto event_1573_15_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) == (22))) goto event_1573_15_end;
        if (not_always_1573_15 > loop_count) {
            not_always_1573_15 = loop_count + 2;
            goto event_1573_15_end;
        }
        not_always_1573_15 = loop_count + 2;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(16);
        }
    }
    event_1573_15_end: ;
}
void Frames::event_func_3686()
{
    // event 1574_15
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_1_torque_s_tent_1)) goto event_1574_15_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) == (25))) goto event_1574_15_end;
        if (not_always_1574_15 > loop_count) {
            not_always_1574_15 = loop_count + 2;
            goto event_1574_15_end;
        }
        not_always_1574_15 = loop_count + 2;
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(16);
        }
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(0);
            ((Active*)*it)->force_frame(60);
        }
    }
    event_1574_15_end: ;
}
void Frames::event_func_3687()
{
    // event 1575_15
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_1_torque_s_tent_1)) goto event_1575_15_end;
        if (!(((Active*)get_instance(dialogbox_585_instances))->alterables->flags.is_on(0))) goto event_1575_15_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) == (26))) goto event_1575_15_end;
        if (!(((Active*)get_instance(dialogarrow_587_instances))->flags & VISIBLE)) goto event_1575_15_end;
        ((Active*)get_instance(npcshellduck_552_instances))->alterables->values.set(1, 0);
        media.stop_channel(20-1);
        ((Active*)get_instance(npcshellduck_552_instances))->alterables->values.set(0, 14);
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(41);
            ((Active*)*it)->set_direction(17);
            ((Active*)*it)->force_speed(14);
        }
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(5, 0);
    }
    event_1575_15_end: ;
}
void Frames::event_func_3688()
{
    // event 1576_15
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_1_torque_s_tent_1)) goto event_1576_15_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(0)) == (14))) goto event_1576_15_end;
        ((Active*)get_instance(npcshellduck_552_instances))->alterables->values.add(1, 1);
    }
    event_1576_15_end: ;
}
void Frames::event_func_3689()
{
    // event 1577_15
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_1_torque_s_tent_1)) goto event_1577_15_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(0)) == (14))) goto event_1577_15_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(1)) == (60))) goto event_1577_15_end;
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->force_speed(30);
        }
        media.play(str_data_voices_eng_mi_mi_03_05_ogg_109, 21-1, 1);
    }
    event_1577_15_end: ;
}
