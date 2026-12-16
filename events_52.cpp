#include "events.h"
#include "framedata.h"
#include "lists.h"
#include "media.h"
#include "objects.h"
#include "bitarray.h"

void Frames::loop_wrapper_sound_dig0_18(void * frame)
{
    ((Frames*)frame)->loop_sound_dig0_0();
}
void Frames::loop_wrapper_sound_dig1_18(void * frame)
{
    ((Frames*)frame)->loop_sound_dig1_0();
}
void Frames::loop_wrapper_process_call_unlock_music_18(void * frame)
{
    ((Frames*)frame)->loop_process_call_unlock_music_13();
}
void Frames::loop_wrapper_process_call_fadeout_music_18(void * frame)
{
    ((Frames*)frame)->loop_process_call_fadeout_music_13();
}
void Frames::loop_wrapper_process_call_reset_music_18(void * frame)
{
    ((Frames*)frame)->loop_process_call_reset_music_14();
}
void Frames::loop_wrapper_sound_hurt2_18(void * frame)
{
    ((Frames*)frame)->loop_sound_hurt2_8();
}
void Frames::loop_wrapper_sound_hurt3_18(void * frame)
{
    ((Frames*)frame)->loop_sound_hurt3_8();
}
void Frames::loop_wrapper_sound_hurt0_18(void * frame)
{
    ((Frames*)frame)->loop_sound_hurt0_8();
}
void Frames::loop_wrapper_sound_hurt1_18(void * frame)
{
    ((Frames*)frame)->loop_sound_hurt1_8();
}
void Frames::loop_wrapper_camera_mode2_18(void * frame)
{
    ((Frames*)frame)->loop_camera_mode2_13();
}
void Frames::loop_wrapper_camera_mode1_18(void * frame)
{
    ((Frames*)frame)->loop_camera_mode1_13();
}
void Frames::loop_wrapper_camera_mode0_18(void * frame)
{
    ((Frames*)frame)->loop_camera_mode0_13();
}
void Frames::loop_wrapper_process_call_play_music_18(void * frame)
{
    ((Frames*)frame)->loop_process_call_play_music_14();
}
void Frames::loop_wrapper_play_music_2_18(void * frame)
{
    ((Frames*)frame)->loop_play_music_2_13();
}
void Frames::loop_wrapper_sound_attack1_18(void * frame)
{
    ((Frames*)frame)->loop_sound_attack1_8();
}
void Frames::loop_wrapper_sound_attack0_18(void * frame)
{
    ((Frames*)frame)->loop_sound_attack0_8();
}
void Frames::loop_wrapper_sound_attack3_18(void * frame)
{
    ((Frames*)frame)->loop_sound_attack3_0();
}
void Frames::loop_wrapper_sound_attack2_18(void * frame)
{
    ((Frames*)frame)->loop_sound_attack2_0();
}
void Frames::loop_wrapper_sound_uppercut3_18(void * frame)
{
    ((Frames*)frame)->loop_sound_uppercut3_0();
}
void Frames::loop_wrapper_sound_uppercut1_18(void * frame)
{
    ((Frames*)frame)->loop_sound_uppercut1_0();
}
void Frames::loop_wrapper_sound_uppercut0_18(void * frame)
{
    ((Frames*)frame)->loop_sound_uppercut0_0();
}
void Frames::loop_wrapper_process_call_fadein_music_18(void * frame)
{
    ((Frames*)frame)->loop_process_call_fadein_music_13();
}
void Frames::loop_wrapper_play_music_0_18(void * frame)
{
    ((Frames*)frame)->loop_play_music_0_13();
}
void Frames::loop_wrapper_play_music_1_18(void * frame)
{
    ((Frames*)frame)->loop_play_music_1_13();
}
void Frames::loop_wrapper_process_call_lock_music_18(void * frame)
{
    ((Frames*)frame)->loop_process_call_lock_music_13();
}
void Frames::loop_wrapper_play_music_3_18(void * frame)
{
    ((Frames*)frame)->loop_play_music_3_13();
}
void Frames::loop_wrapper_play_music_4_18(void * frame)
{
    ((Frames*)frame)->loop_play_music_4_13();
}
void Frames::loop_wrapper_play_music_5_18(void * frame)
{
    ((Frames*)frame)->loop_play_music_5_18();
}
void Frames::loop_wrapper_play_music_6_18(void * frame)
{
    ((Frames*)frame)->loop_play_music_5_18();
}
void Frames::loop_wrapper_sound_go0_18(void * frame)
{
    ((Frames*)frame)->loop_sound_go0_0();
}
void Frames::loop_wrapper_process_call_resume_music_18(void * frame)
{
    ((Frames*)frame)->loop_process_call_resume_music_13();
}
void Frames::loop_wrapper_process_call_me_18(void * frame)
{
    ((Frames*)frame)->loop_process_call_me_13();
}
void Frames::loop_wrapper_play_music_7_18(void * frame)
{
    ((Frames*)frame)->loop_play_music_5_18();
}
void Frames::loop_wrapper_process_call_unqueue_music_18(void * frame)
{
    ((Frames*)frame)->loop_process_call_unqueue_music_13();
}
void Frames::loop_wrapper_sound_cyclone0_18(void * frame)
{
    ((Frames*)frame)->loop_sound_cyclone0_0();
}
void Frames::loop_wrapper_process_call_stop_music_18(void * frame)
{
    ((Frames*)frame)->loop_process_call_stop_music_14();
}
void Frames::test_collisions_18()
{
    test_collisions(qualifier_8, effectsdebris_336_instances, 2147483648, 1, (EventFunction)&Frames::col_0_13);
    test_collisions(playersensorrightbig_410_instances, breakableaquabrick_761_instances, 1, 1, (EventFunction)&Frames::col_1_16);
    test_collisions(qualifier_19, qualifier_19, 2147483648, 2147483648, (EventFunction)&Frames::col_1_13);
    test_collisions(monitoricon_349_instances, player_406_instances, 1, 1, (EventFunction)&Frames::col_2_13);
    test_collisions(playercharactersensor_400_instances, enemyslimeburst_673_instances, 1, 1, (EventFunction)&Frames::col_5_16);
    test_collisions(qualifier_7, playerreflect_464_instances, 1073741824, 1, (EventFunction)&Frames::col_3_13);
    test_collisions(qualifier_7, playerprojectile_337_instances, 536870912, 1, (EventFunction)&Frames::col_4_13);
    test_collisions(qualifier_20, playerprojectile_337_instances, 268435456, 2, (EventFunction)&Frames::col_5_13);
    test_collisions(qualifier_20, objectcrystal_296_instances, 134217728, 1, (EventFunction)&Frames::col_6_13);
    test_collisions(playersensorleftbig_408_instances, breakableaquabrick_761_instances, 1, 2, (EventFunction)&Frames::col_11_16);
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
void Frames::event_func_4538()
{
    // event 1522_18
    {
        if (!(group_main_engine_1)) goto event_1522_18_end;
        playersensorbottombig_414_instances.clear_selection();
        jellyspring_757_instances.clear_selection();
        if (!check_overlap(playersensorbottombig_414_instances, jellyspring_757_instances)) goto event_1522_18_end;
        ((Active*)get_instance(jellyspring_757_instances))->alterables->values.set(0, get_min(((Active*)get_instance(jellyspring_757_instances))->alterables->values.get(0)+1, 40));
        ((Active*)get_instance(jellyspring_757_instances))->set_x_scale(1+(((Active*)get_instance(jellyspring_757_instances))->alterables->values.get(0)*0.01));
        ((Active*)get_instance(jellyspring_757_instances))->set_y_scale(1-(((Active*)get_instance(jellyspring_757_instances))->alterables->values.get(0)*0.02));
        ((Active*)get_instance(jellyspring_757_instances))->alterables->flags.enable(1);
    }
    event_1522_18_end: ;
}
void Frames::event_func_4539()
{
    // event 1523_18
    {
        if (!(group_main_engine_1)) goto event_1523_18_end;
        playersensorbottombig_414_instances.clear_selection();
        if (!check_not_overlap(playersensorbottombig_414_instances, jellyspring_757_instances)) goto event_1523_18_end;
        if (!((((Active*)get_instance(jellyspring_757_instances))->alterables->values.get(0)) > (20))) goto event_1523_18_end;
        if (!(((Active*)get_instance(jellyspring_757_instances))->alterables->flags.is_on(1))) goto event_1523_18_end;
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(6, -9-(((Active*)get_instance(jellyspring_757_instances))->alterables->values.get(0)*0.1));
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(11, 0);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(12, 40);
        ((Active*)get_instance(playeractionvaluesa_404_instances))->alterables->values.set(2, 0);
        shieldwater_335_instances.clear_selection();
        for (ObjectIterator it(shieldwater_335_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, 0);
        }
        ((Active*)get_instance(jellyspring_757_instances))->alterables->flags.disable(1);
        media.play_id(SOUND_BOUNCE_212, -1, 1);
        media.stop_sample(SOUND_COMMON_JUMP_8);
    }
    event_1523_18_end: ;
}
void Frames::event_func_4540()
{
    // event 1524_18
    {
        if (!(group_main_engine_1)) goto event_1524_18_end;
        playersensorbottombig_414_instances.clear_selection();
        if (!check_not_overlap(playersensorbottombig_414_instances, jellyspring_757_instances)) goto event_1524_18_end;
        if (!((((Active*)get_instance(jellyspring_757_instances))->alterables->values.get(0)) > (0))) goto event_1524_18_end;
        ((Active*)get_instance(jellyspring_757_instances))->alterables->values.set(0, get_max(((Active*)get_instance(jellyspring_757_instances))->alterables->values.get(0)-2, 0));
        ((Active*)get_instance(jellyspring_757_instances))->set_x_scale(1+(((Active*)get_instance(jellyspring_757_instances))->alterables->values.get(0)*0.01));
        ((Active*)get_instance(jellyspring_757_instances))->set_y_scale(1-(((Active*)get_instance(jellyspring_757_instances))->alterables->values.get(0)*0.02));
    }
    event_1524_18_end: ;
}
void Frames::event_func_4541()
{
    // event 1534_18
    {
        if (!(group_main_engine_1)) goto event_1534_18_end;
        ((Active*)get_instance(switchwallplate_832_instances))->set_visible(true);
        ((Active*)get_instance(switchwallplate_832_instances))->alterables->flags.disable(0);
    }
    event_1534_18_end: ;
}
void Frames::event_func_4542()
{
    // event 1536_18
    {
        if (!(group_main_engine_1)) goto event_1536_18_end;
        if (!(((Active*)get_instance(switchwallplate_832_instances))->alterables->flags.is_on(0))) goto event_1536_18_end;
        if (not_always_1536_18 > loop_count) {
            not_always_1536_18 = loop_count + 2;
            goto event_1536_18_end;
        }
        not_always_1536_18 = loop_count + 2;
        media.play_id(SOUND_COMMON_SWITCH_2_49, -1, 1);
        ((Active*)get_instance(switchwallplate_832_instances))->alterables->flags.disable(1);
        ((Active*)get_instance(switchwallplate_832_instances))->alterables->values.set(3, 0);
    }
    event_1536_18_end: ;
}
void Frames::event_func_4543()
{
    // event 1537_18
    bool or_result_1537_18 = false;
    bool or_temp_result_1537_18_0 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1537_18_0_end;
        switchwallplate_832_instances.clear_selection();
        for (ObjectIterator it(switchwallplate_832_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(0))) { it.deselect(); continue; }
        }
        if (!switchwallplate_832_instances.has_selection()) goto or_event_1537_18_0_end;
        gimmickrotatingpipe_819_instances.clear_selection();
        for (ObjectIterator it(gimmickrotatingpipe_819_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) == (0))) { it.deselect(); continue; }
        }
        if (!gimmickrotatingpipe_819_instances.has_selection()) goto or_event_1537_18_0_end;
        or_result_1537_18 = true;
        or_temp_result_1537_18_0 = true;
    }
    or_event_1537_18_0_end: ;
    gimmickrotatingpipe_819_instances.clear_saved_selection();
    switchwallplate_832_instances.clear_saved_selection();
    if (or_temp_result_1537_18_0) {
        gimmickrotatingpipe_819_instances.save_selection();
        switchwallplate_832_instances.save_selection();
    }
    // event 1537_18
    bool or_temp_result_1537_18_1 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1537_18_1_end;
        gimmickrotatingpipe_819_instances.clear_selection();
        for (ObjectIterator it(gimmickrotatingpipe_819_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) == (0))) { it.deselect(); continue; }
        }
        if (!gimmickrotatingpipe_819_instances.has_selection()) goto or_event_1537_18_1_end;
        playermovementvalues_245_instances.clear_selection();
        for (ObjectIterator it(playermovementvalues_245_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(24)) > (2900))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_245_instances.has_selection()) goto or_event_1537_18_1_end;
        for (ObjectIterator it(gimmickrotatingpipe_819_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) <= (-90))) { it.deselect(); continue; }
        }
        if (!gimmickrotatingpipe_819_instances.has_selection()) goto or_event_1537_18_1_end;
        or_result_1537_18 = true;
        or_temp_result_1537_18_1 = true;
        or_event_1537_18_1_end: ;
        playermovementvalues_245_instances.clear_saved_selection();
        if (or_temp_result_1537_18_1) {
            gimmickrotatingpipe_819_instances.save_selection();
            playermovementvalues_245_instances.save_selection();
        }
        if (!or_result_1537_18) goto or_final_or_event_1537_18_1_end;
        playermovementvalues_245_instances.empty_selection();
        switchwallplate_832_instances.empty_selection();
        gimmickrotatingpipe_819_instances.empty_selection();
        if (or_temp_result_1537_18_0 || or_temp_result_1537_18_1) {
            gimmickrotatingpipe_819_instances.restore_selection();
        }
        if (or_temp_result_1537_18_1) {
            playermovementvalues_245_instances.restore_selection();
        }
        if (or_temp_result_1537_18_0) {
            switchwallplate_832_instances.restore_selection();
        }
        for (ObjectIterator it(gimmickrotatingpipe_819_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(2, 1);
        }
        media.play_id(SOUND_DRAG2_62, -1, 0);
        for (ObjectIterator it(gimmickrotatingpipe_819_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, 0-((Active*)*it)->alterables->values.get(3));
        }
    }
    or_final_or_event_1537_18_1_end: ;
}
void Frames::event_func_4544()
{
    // event 1538_18
    {
        if (!(group_main_engine_1)) goto event_1538_18_end;
        if (!((((Active*)get_instance(gimmickrotatingpipe_819_instances))->alterables->values.get(2)) == (1))) goto event_1538_18_end;
        ((Active*)get_instance(gimmickrotatingpipe_819_instances))->alterables->values.set(1, get_min(((Active*)get_instance(gimmickrotatingpipe_819_instances))->alterables->values.get(1)+0.03, 5));
        ((Active*)get_instance(gimmickrotatingpipe_819_instances))->alterables->values.set(0, ((Active*)get_instance(gimmickrotatingpipe_819_instances))->alterables->values.get(0)+((Active*)get_instance(gimmickrotatingpipe_819_instances))->alterables->values.get(1)*((Active*)get_instance(gimmickrotatingpipe_819_instances))->alterables->values.get(3));
        ((Active*)get_instance(gimmickrotatingpipe_819_instances))->set_angle(((Active*)get_instance(gimmickrotatingpipe_819_instances))->alterables->values.get(0), 0);
        ((Active*)get_instance(gimmickrotatingpipebase2_833_instances))->set_angle(((Active*)get_instance(gimmickrotatingpipe_819_instances))->get_angle(), 0);
    }
    event_1538_18_end: ;
}
void Frames::event_func_4545()
{
    // event 1539_18
    {
        if (!(group_main_engine_1)) goto event_1539_18_end;
        if (!((((Active*)get_instance(gimmickrotatingpipe_819_instances))->alterables->values.get(2)) == (1))) goto event_1539_18_end;
        if (!((((Active*)get_instance(gimmickrotatingpipe_819_instances))->alterables->values.get(3)) == (-1))) goto event_1539_18_end;
        if (!((((Active*)get_instance(gimmickrotatingpipe_819_instances))->alterables->values.get(0)) <= (-90))) goto event_1539_18_end;
        media.stop_sample(SOUND_COMMON_SLAM1_51);
        media.play_id(SOUND_COMMON_SLAM1_51, -1, 1);
        media.stop_sample(SOUND_DRAG2_62);
        ((Active*)get_instance(gimmickrotatingpipe_819_instances))->alterables->values.set(0, -90);
        ((Active*)get_instance(gimmickrotatingpipe_819_instances))->set_angle(((Active*)get_instance(gimmickrotatingpipe_819_instances))->alterables->values.get(0), 0);
        ((Active*)get_instance(gimmickrotatingpipe_819_instances))->alterables->values.set(2, 0);
        ((Active*)get_instance(gimmickrotatingpipe_819_instances))->alterables->values.set(1, 0);
        ((Active*)get_instance(gimmickrotatingpipebase2_833_instances))->set_angle(((Active*)get_instance(gimmickrotatingpipe_819_instances))->get_angle(), 0);
    }
    event_1539_18_end: ;
}
void Frames::event_func_4546()
{
    // event 1540_18
    {
        if (!(group_main_engine_1)) goto event_1540_18_end;
        if (!((((Active*)get_instance(gimmickrotatingpipe_819_instances))->alterables->values.get(2)) == (1))) goto event_1540_18_end;
        if (!((((Active*)get_instance(gimmickrotatingpipe_819_instances))->alterables->values.get(3)) == (1))) goto event_1540_18_end;
        if (!((((Active*)get_instance(gimmickrotatingpipe_819_instances))->alterables->values.get(0)) >= (0))) goto event_1540_18_end;
        media.stop_sample(SOUND_COMMON_SLAM1_51);
        media.play_id(SOUND_COMMON_SLAM1_51, -1, 1);
        media.stop_sample(SOUND_DRAG2_62);
        ((Active*)get_instance(gimmickrotatingpipe_819_instances))->alterables->values.set(0, 0);
        ((Active*)get_instance(gimmickrotatingpipe_819_instances))->set_angle(((Active*)get_instance(gimmickrotatingpipe_819_instances))->alterables->values.get(0), 0);
        ((Active*)get_instance(gimmickrotatingpipe_819_instances))->alterables->values.set(2, 0);
        ((Active*)get_instance(gimmickrotatingpipe_819_instances))->alterables->values.set(1, 0);
        ((Active*)get_instance(gimmickrotatingpipebase2_833_instances))->set_angle(((Active*)get_instance(gimmickrotatingpipe_819_instances))->get_angle(), 0);
    }
    event_1540_18_end: ;
}
void Frames::event_func_4547()
{
    // event 1542_18
    {
        if (!(group_main_engine_1)) goto event_1542_18_end;
        levelcrusher1_850_instances.clear_selection();
        for (ObjectIterator it(levelcrusher1_850_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) < (40))) { it.deselect(); continue; }
        }
        if (!levelcrusher1_850_instances.has_selection()) goto event_1542_18_end;
        for (ObjectIterator it(levelcrusher1_850_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(3, 1);
        }
    }
    event_1542_18_end: ;
}
void Frames::event_func_4548()
{
    // event 1543_18
    {
        if (!(group_main_engine_1)) goto event_1543_18_end;
        levelcrusher1_850_instances.clear_selection();
        for (ObjectIterator it(levelcrusher1_850_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (40))) { it.deselect(); continue; }
        }
        if (!levelcrusher1_850_instances.has_selection()) goto event_1543_18_end;
        for (ObjectIterator it(levelcrusher1_850_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(1, 3*((Active*)*it)->alterables->values.get(4));
            ((Active*)*it)->set_x(((Active*)*it)->alterables->values.get(0)+((Active*)*it)->alterables->values.get(1));
        }
    }
    event_1543_18_end: ;
}
void Frames::event_func_4549()
{
    // event 1544_18
    bool or_result_1544_18 = false;
    bool or_temp_result_1544_18_0 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1544_18_0_end;
        levelcrusher1_850_instances.clear_selection();
        for (ObjectIterator it(levelcrusher1_850_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (40))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(4)) == (-1))) { it.deselect(); continue; }
        }
        if (!levelcrusher1_850_instances.has_selection()) goto or_event_1544_18_0_end;
        playersensorrightbig_410_instances.clear_selection();
        if (!check_overlap(playersensorrightbig_410_instances, levelcrusher1_850_instances)) goto or_event_1544_18_0_end;
        or_result_1544_18 = true;
        or_temp_result_1544_18_0 = true;
    }
    or_event_1544_18_0_end: ;
    levelcrusher1_850_instances.clear_saved_selection();
    playersensorrightbig_410_instances.clear_saved_selection();
    if (or_temp_result_1544_18_0) {
        playersensorrightbig_410_instances.save_selection();
        levelcrusher1_850_instances.save_selection();
    }
    // event 1544_18
    bool or_temp_result_1544_18_1 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1544_18_1_end;
        levelcrusher1_850_instances.clear_selection();
        for (ObjectIterator it(levelcrusher1_850_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (40))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(4)) == (1))) { it.deselect(); continue; }
        }
        if (!levelcrusher1_850_instances.has_selection()) goto or_event_1544_18_1_end;
        playersensorleftbig_408_instances.clear_selection();
        if (!check_overlap(playersensorleftbig_408_instances, levelcrusher1_850_instances)) goto or_event_1544_18_1_end;
        or_result_1544_18 = true;
        or_temp_result_1544_18_1 = true;
    }
    or_event_1544_18_1_end: ;
    playersensorleftbig_408_instances.clear_saved_selection();
    if (or_temp_result_1544_18_1) {
        playersensorleftbig_408_instances.save_selection();
        levelcrusher1_850_instances.save_selection();
    }
    // event 1544_18
    bool or_temp_result_1544_18_2 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1544_18_2_end;
        levelcrusher1_850_instances.clear_selection();
        for (ObjectIterator it(levelcrusher1_850_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (40))) { it.deselect(); continue; }
        }
        if (!levelcrusher1_850_instances.has_selection()) goto or_event_1544_18_2_end;
        playersensorbottombig_414_instances.clear_selection();
        if (!check_overlap(playersensorbottombig_414_instances, levelcrusher1_850_instances)) goto or_event_1544_18_2_end;
        for (ObjectIterator it(levelcrusher1_850_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(4)) == (1))) { it.deselect(); continue; }
        }
        if (!levelcrusher1_850_instances.has_selection()) goto or_event_1544_18_2_end;
        playersensorrightbig_410_instances.clear_selection();
        for (ObjectIterator it(playersensorrightbig_410_instances); !it.end(); ++it) {
            if (((Active*)(*it))->overlaps_background()) { it.deselect(); continue; }
        }
        if (!playersensorrightbig_410_instances.has_selection()) goto or_event_1544_18_2_end;
        playermovementvalues_245_instances.clear_selection();
        for (ObjectIterator it(playermovementvalues_245_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(11)) == (1))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_245_instances.has_selection()) goto or_event_1544_18_2_end;
        or_result_1544_18 = true;
        or_temp_result_1544_18_2 = true;
    }
    or_event_1544_18_2_end: ;
    playersensorbottombig_414_instances.clear_saved_selection();
    playermovementvalues_245_instances.clear_saved_selection();
    if (or_temp_result_1544_18_2) {
        playersensorrightbig_410_instances.save_selection();
        playersensorbottombig_414_instances.save_selection();
        playermovementvalues_245_instances.save_selection();
        levelcrusher1_850_instances.save_selection();
    }
    // event 1544_18
    bool or_temp_result_1544_18_3 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1544_18_3_end;
        levelcrusher1_850_instances.clear_selection();
        for (ObjectIterator it(levelcrusher1_850_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (40))) { it.deselect(); continue; }
        }
        if (!levelcrusher1_850_instances.has_selection()) goto or_event_1544_18_3_end;
        playersensorbottombig_414_instances.clear_selection();
        if (!check_overlap(playersensorbottombig_414_instances, levelcrusher1_850_instances)) goto or_event_1544_18_3_end;
        for (ObjectIterator it(levelcrusher1_850_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(4)) == (-1))) { it.deselect(); continue; }
        }
        if (!levelcrusher1_850_instances.has_selection()) goto or_event_1544_18_3_end;
        playersensorleftbig_408_instances.clear_selection();
        for (ObjectIterator it(playersensorleftbig_408_instances); !it.end(); ++it) {
            if (((Active*)(*it))->overlaps_background()) { it.deselect(); continue; }
        }
        if (!playersensorleftbig_408_instances.has_selection()) goto or_event_1544_18_3_end;
        playermovementvalues_245_instances.clear_selection();
        for (ObjectIterator it(playermovementvalues_245_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(11)) == (1))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_245_instances.has_selection()) goto or_event_1544_18_3_end;
        or_result_1544_18 = true;
        or_temp_result_1544_18_3 = true;
        or_event_1544_18_3_end: ;
        if (or_temp_result_1544_18_3) {
            playersensorbottombig_414_instances.save_selection();
            playermovementvalues_245_instances.save_selection();
            playersensorleftbig_408_instances.save_selection();
            levelcrusher1_850_instances.save_selection();
        }
        if (!or_result_1544_18) goto or_final_or_event_1544_18_3_end;
        playersensorrightbig_410_instances.empty_selection();
        playersensorleftbig_408_instances.empty_selection();
        levelcrusher1_850_instances.empty_selection();
        playermovementvalues_245_instances.empty_selection();
        playersensorbottombig_414_instances.empty_selection();
        if (or_temp_result_1544_18_2 || or_temp_result_1544_18_3) {
            playermovementvalues_245_instances.restore_selection();
        }
        if (or_temp_result_1544_18_0 || or_temp_result_1544_18_2) {
            playersensorrightbig_410_instances.restore_selection();
        }
        if (or_temp_result_1544_18_2 || or_temp_result_1544_18_3) {
            playersensorbottombig_414_instances.restore_selection();
        }
        if (or_temp_result_1544_18_1 || or_temp_result_1544_18_3) {
            playersensorleftbig_408_instances.restore_selection();
        }
        if (or_temp_result_1544_18_0 || or_temp_result_1544_18_1 || or_temp_result_1544_18_2 || or_temp_result_1544_18_3) {
            levelcrusher1_850_instances.restore_selection();
        }
        for (ObjectIterator it(playermovementvalues_245_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(23, 3*((Active*)get_single(levelcrusher1_850_instances, it.current_index, default_active_instance))->alterables->values.get(4));
        }
        {
            loop_player01allsensors_running = true;
            int times = int(1);
            loop_player01allsensors_index = 0;
            while (loop_player01allsensors_index < times) {
                loop_player01allsensors_13();
                if (!loop_player01allsensors_running) break;
                loop_player01allsensors_index++;
            }
        }
        // {}
        // {(850, 2): 'levelcrusher1_850_instances', (414, 2): 'playersensorbottombig_414_instances', (245, 2): 'playermovementvalues_245_instances', (408, 2): 'playersensorleftbig_408_instances', (410, 2): 'playersensorrightbig_410_instances'}
    }
    or_final_or_event_1544_18_3_end: ;
}
void Frames::event_func_4550()
{
    // event 1545_18
    bool or_result_1545_18 = false;
    bool or_temp_result_1545_18_0 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1545_18_0_end;
        levelcrusher1_850_instances.clear_selection();
        for (ObjectIterator it(levelcrusher1_850_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (40))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(4)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(1)) >= (((Active*)get_single(levelcrusher1_850_instances, default_active_instance))->alterables->values.get(2)))) { it.deselect(); continue; }
        }
        if (!levelcrusher1_850_instances.has_selection()) goto or_event_1545_18_0_end;
        or_result_1545_18 = true;
        or_temp_result_1545_18_0 = true;
    }
    or_event_1545_18_0_end: ;
    levelcrusher1_850_instances.clear_saved_selection();
    if (or_temp_result_1545_18_0) {
        levelcrusher1_850_instances.save_selection();
    }
    // event 1545_18
    bool or_temp_result_1545_18_1 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1545_18_1_end;
        levelcrusher1_850_instances.clear_selection();
        for (ObjectIterator it(levelcrusher1_850_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (40))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(4)) == (-1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(1)) <= (0-((Active*)get_single(levelcrusher1_850_instances, default_active_instance))->alterables->values.get(2)))) { it.deselect(); continue; }
        }
        if (!levelcrusher1_850_instances.has_selection()) goto or_event_1545_18_1_end;
        or_result_1545_18 = true;
        or_temp_result_1545_18_1 = true;
        or_event_1545_18_1_end: ;
        if (or_temp_result_1545_18_1) {
            levelcrusher1_850_instances.save_selection();
        }
        if (!or_result_1545_18) goto or_final_or_event_1545_18_1_end;
        levelcrusher1_850_instances.empty_selection();
        if (or_temp_result_1545_18_0 || or_temp_result_1545_18_1) {
            levelcrusher1_850_instances.restore_selection();
        }
        for (ObjectIterator it(levelcrusher1_850_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, 0);
            ((Active*)*it)->alterables->values.set(4, 0-((Active*)*it)->alterables->values.get(4));
        }
    }
    or_final_or_event_1545_18_1_end: ;
}
void Frames::event_func_4551()
{
    // event 1546_18
    {
        if (!(group_main_engine_1)) goto event_1546_18_end;
        if (!((((Active*)get_instance(levelcrusher2_851_instances))->alterables->values.get(3)) < (40))) goto event_1546_18_end;
        ((Active*)get_instance(levelcrusher2_851_instances))->alterables->values.add(3, 1);
    }
    event_1546_18_end: ;
}
void Frames::event_func_4552()
{
    // event 1547_18
    {
        if (!(group_main_engine_1)) goto event_1547_18_end;
        if (!((((Active*)get_instance(levelcrusher2_851_instances))->alterables->values.get(3)) == (40))) goto event_1547_18_end;
        ((Active*)get_instance(levelcrusher2_851_instances))->alterables->values.add(1, 3*((Active*)get_instance(levelcrusher2_851_instances))->alterables->values.get(4));
        ((Active*)get_instance(levelcrusher2_851_instances))->set_x(((Active*)get_instance(levelcrusher2_851_instances))->alterables->values.get(0)+((Active*)get_instance(levelcrusher2_851_instances))->alterables->values.get(1));
    }
    event_1547_18_end: ;
}
void Frames::event_func_4553()
{
    // event 1548_18
    bool or_result_1548_18 = false;
    bool or_temp_result_1548_18_0 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1548_18_0_end;
        levelcrusher2_851_instances.clear_selection();
        for (ObjectIterator it(levelcrusher2_851_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (40))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(4)) == (-1))) { it.deselect(); continue; }
        }
        if (!levelcrusher2_851_instances.has_selection()) goto or_event_1548_18_0_end;
        playersensorrightbig_410_instances.clear_selection();
        if (!check_overlap(playersensorrightbig_410_instances, levelcrusher2_851_instances)) goto or_event_1548_18_0_end;
        or_result_1548_18 = true;
        or_temp_result_1548_18_0 = true;
    }
    or_event_1548_18_0_end: ;
    levelcrusher2_851_instances.clear_saved_selection();
    playersensorrightbig_410_instances.clear_saved_selection();
    if (or_temp_result_1548_18_0) {
        levelcrusher2_851_instances.save_selection();
        playersensorrightbig_410_instances.save_selection();
    }
    // event 1548_18
    bool or_temp_result_1548_18_1 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1548_18_1_end;
        levelcrusher2_851_instances.clear_selection();
        for (ObjectIterator it(levelcrusher2_851_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (40))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(4)) == (1))) { it.deselect(); continue; }
        }
        if (!levelcrusher2_851_instances.has_selection()) goto or_event_1548_18_1_end;
        playersensorleftbig_408_instances.clear_selection();
        if (!check_overlap(playersensorleftbig_408_instances, levelcrusher2_851_instances)) goto or_event_1548_18_1_end;
        or_result_1548_18 = true;
        or_temp_result_1548_18_1 = true;
    }
    or_event_1548_18_1_end: ;
    playersensorleftbig_408_instances.clear_saved_selection();
    if (or_temp_result_1548_18_1) {
        levelcrusher2_851_instances.save_selection();
        playersensorleftbig_408_instances.save_selection();
    }
    // event 1548_18
    bool or_temp_result_1548_18_2 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1548_18_2_end;
        levelcrusher2_851_instances.clear_selection();
        for (ObjectIterator it(levelcrusher2_851_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (40))) { it.deselect(); continue; }
        }
        if (!levelcrusher2_851_instances.has_selection()) goto or_event_1548_18_2_end;
        playersensorbottombig_414_instances.clear_selection();
        if (!check_overlap(playersensorbottombig_414_instances, levelcrusher2_851_instances)) goto or_event_1548_18_2_end;
        for (ObjectIterator it(levelcrusher2_851_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(4)) == (1))) { it.deselect(); continue; }
        }
        if (!levelcrusher2_851_instances.has_selection()) goto or_event_1548_18_2_end;
        playersensorrightbig_410_instances.clear_selection();
        for (ObjectIterator it(playersensorrightbig_410_instances); !it.end(); ++it) {
            if (((Active*)(*it))->overlaps_background()) { it.deselect(); continue; }
        }
        if (!playersensorrightbig_410_instances.has_selection()) goto or_event_1548_18_2_end;
        playermovementvalues_245_instances.clear_selection();
        for (ObjectIterator it(playermovementvalues_245_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(11)) == (1))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_245_instances.has_selection()) goto or_event_1548_18_2_end;
        or_result_1548_18 = true;
        or_temp_result_1548_18_2 = true;
    }
    or_event_1548_18_2_end: ;
    playersensorbottombig_414_instances.clear_saved_selection();
    playermovementvalues_245_instances.clear_saved_selection();
    if (or_temp_result_1548_18_2) {
        levelcrusher2_851_instances.save_selection();
        playersensorbottombig_414_instances.save_selection();
        playermovementvalues_245_instances.save_selection();
        playersensorrightbig_410_instances.save_selection();
    }
    // event 1548_18
    bool or_temp_result_1548_18_3 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1548_18_3_end;
        levelcrusher2_851_instances.clear_selection();
        for (ObjectIterator it(levelcrusher2_851_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (40))) { it.deselect(); continue; }
        }
        if (!levelcrusher2_851_instances.has_selection()) goto or_event_1548_18_3_end;
        playersensorbottombig_414_instances.clear_selection();
        if (!check_overlap(playersensorbottombig_414_instances, levelcrusher2_851_instances)) goto or_event_1548_18_3_end;
        for (ObjectIterator it(levelcrusher2_851_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(4)) == (-1))) { it.deselect(); continue; }
        }
        if (!levelcrusher2_851_instances.has_selection()) goto or_event_1548_18_3_end;
        playersensorleftbig_408_instances.clear_selection();
        for (ObjectIterator it(playersensorleftbig_408_instances); !it.end(); ++it) {
            if (((Active*)(*it))->overlaps_background()) { it.deselect(); continue; }
        }
        if (!playersensorleftbig_408_instances.has_selection()) goto or_event_1548_18_3_end;
        playermovementvalues_245_instances.clear_selection();
        for (ObjectIterator it(playermovementvalues_245_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(11)) == (1))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_245_instances.has_selection()) goto or_event_1548_18_3_end;
        or_result_1548_18 = true;
        or_temp_result_1548_18_3 = true;
        or_event_1548_18_3_end: ;
        if (or_temp_result_1548_18_3) {
            levelcrusher2_851_instances.save_selection();
            playersensorbottombig_414_instances.save_selection();
            playermovementvalues_245_instances.save_selection();
            playersensorleftbig_408_instances.save_selection();
        }
        if (!or_result_1548_18) goto or_final_or_event_1548_18_3_end;
        playersensorrightbig_410_instances.empty_selection();
        playersensorleftbig_408_instances.empty_selection();
        playermovementvalues_245_instances.empty_selection();
        levelcrusher2_851_instances.empty_selection();
        playersensorbottombig_414_instances.empty_selection();
        if (or_temp_result_1548_18_0 || or_temp_result_1548_18_1 || or_temp_result_1548_18_2 || or_temp_result_1548_18_3) {
            levelcrusher2_851_instances.restore_selection();
        }
        if (or_temp_result_1548_18_2 || or_temp_result_1548_18_3) {
            playersensorbottombig_414_instances.restore_selection();
        }
        if (or_temp_result_1548_18_2 || or_temp_result_1548_18_3) {
            playermovementvalues_245_instances.restore_selection();
        }
        if (or_temp_result_1548_18_1 || or_temp_result_1548_18_3) {
            playersensorleftbig_408_instances.restore_selection();
        }
        if (or_temp_result_1548_18_0 || or_temp_result_1548_18_2) {
            playersensorrightbig_410_instances.restore_selection();
        }
        for (ObjectIterator it(playermovementvalues_245_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(23, 3*((Active*)get_single(levelcrusher2_851_instances, it.current_index, default_active_instance))->alterables->values.get(4));
        }
        {
            loop_player01allsensors_running = true;
            int times = int(1);
            loop_player01allsensors_index = 0;
            while (loop_player01allsensors_index < times) {
                loop_player01allsensors_13();
                if (!loop_player01allsensors_running) break;
                loop_player01allsensors_index++;
            }
        }
        // {}
        // {(851, 2): 'levelcrusher2_851_instances', (414, 2): 'playersensorbottombig_414_instances', (245, 2): 'playermovementvalues_245_instances', (408, 2): 'playersensorleftbig_408_instances', (410, 2): 'playersensorrightbig_410_instances'}
    }
    or_final_or_event_1548_18_3_end: ;
}
void Frames::event_func_4554()
{
    // event 1549_18
    bool or_result_1549_18 = false;
    bool or_temp_result_1549_18_0 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1549_18_0_end;
        levelcrusher2_851_instances.clear_selection();
        for (ObjectIterator it(levelcrusher2_851_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (40))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(4)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(1)) >= (((Active*)get_single(levelcrusher2_851_instances, default_active_instance))->alterables->values.get(2)))) { it.deselect(); continue; }
        }
        if (!levelcrusher2_851_instances.has_selection()) goto or_event_1549_18_0_end;
        or_result_1549_18 = true;
        or_temp_result_1549_18_0 = true;
    }
    or_event_1549_18_0_end: ;
    levelcrusher2_851_instances.clear_saved_selection();
    if (or_temp_result_1549_18_0) {
        levelcrusher2_851_instances.save_selection();
    }
    // event 1549_18
    bool or_temp_result_1549_18_1 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1549_18_1_end;
        levelcrusher2_851_instances.clear_selection();
        for (ObjectIterator it(levelcrusher2_851_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (40))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(4)) == (-1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(1)) <= (0-((Active*)get_single(levelcrusher2_851_instances, default_active_instance))->alterables->values.get(2)))) { it.deselect(); continue; }
        }
        if (!levelcrusher2_851_instances.has_selection()) goto or_event_1549_18_1_end;
        or_result_1549_18 = true;
        or_temp_result_1549_18_1 = true;
        or_event_1549_18_1_end: ;
        if (or_temp_result_1549_18_1) {
            levelcrusher2_851_instances.save_selection();
        }
        if (!or_result_1549_18) goto or_final_or_event_1549_18_1_end;
        levelcrusher2_851_instances.empty_selection();
        if (or_temp_result_1549_18_0 || or_temp_result_1549_18_1) {
            levelcrusher2_851_instances.restore_selection();
        }
        for (ObjectIterator it(levelcrusher2_851_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, 0);
            ((Active*)*it)->alterables->values.set(4, 0-((Active*)*it)->alterables->values.get(4));
        }
    }
    or_final_or_event_1549_18_1_end: ;
}
void Frames::event_func_4555()
{
    // event 1550_18
    {
        if (!(group_main_engine_1)) goto event_1550_18_end;
        levelaxelplatform1_674_instances.clear_selection();
        for (ObjectIterator it(levelaxelplatform1_674_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.disable(0);
        }
        ((Active*)get_instance(levelaxelplatform2_675_instances))->alterables->flags.disable(0);
        for (ObjectIterator it(levelaxelplatform1_674_instances); !it.end(); ++it) {
            ((Active*)*it)->force_speed(get_abs(sin_deg(((Active*)*it)->alterables->values.get(0))*15)+10);
        }
        ((Active*)get_instance(levelaxelplatform2_675_instances))->force_speed(get_abs(sin_deg(((Active*)get_instance(levelaxelplatform2_675_instances))->alterables->values.get(0))*15)+10);
        ((Active*)get_instance(levelaxelplatform2_675_instances))->alterables->flags.disable(6);
        for (ObjectIterator it(levelaxelplatform1_674_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.disable(6);
        }
    }
    event_1550_18_end: ;
}
void Frames::event_func_4556()
{
    // event 1552_18
    {
        if (!(group_main_engine_1)) goto event_1552_18_end;
        if (!((((Active*)get_instance(levelaxelplatform2_675_instances))->get_y()) < (((Active*)get_instance(player_406_instances))->get_y()))) goto event_1552_18_end;
        ((Active*)get_instance(levelaxelplatform2_675_instances))->alterables->flags.enable(0);
        ((Active*)get_instance(levelaxelplatform2_675_instances))->alterables->flags.enable(6);
    }
    event_1552_18_end: ;
}
void Frames::event_func_4557()
{
    // event 1612_18
    {
        if (!(group_main_engine_1)) goto event_1612_18_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(23)) > (width-50))) goto event_1612_18_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(24)) < (380))) goto event_1612_18_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(1)) > (0))) goto event_1612_18_end;
        if (not_always_1612_18 > loop_count) {
            not_always_1612_18 = loop_count + 2;
            goto event_1612_18_end;
        }
        not_always_1612_18 = loop_count + 2;
        levelcardfade2_24_instances.empty_selection();
        // select single: false false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_levelcardfade2_24(0, 0), 6);
            levelcardfade2_24_instances.add_back();
        }
        ((Active*)get_instance(playerskinsash_435_instances))->set_direction(0);
        ((Active*)get_instance(playerskinsashhair_434_instances))->set_direction(0);
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(0);
        }
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(16, 1);
        ((Active*)get_instance(playerinput_19_instances))->alterables->values.set(12, 1);
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(frame_left());
            ((Active*)*it)->set_y(frame_top());
            ((Active*)*it)->set_x_scale(global_values->get(16));
            ((Active*)*it)->set_y_scale(global_values->get(17));
        }
        ((Active*)get_instance(sign_368_instances))->alterables->flags.enable(1);
    }
    event_1612_18_end: ;
}
void Frames::event_func_4558()
{
    // event 1613_18
    {
        if (!(group_main_engine_1)) goto event_1613_18_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(23)) > (width+20))) goto event_1613_18_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(24)) < (380))) goto event_1613_18_end;
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(20, 0);
    }
    event_1613_18_end: ;
}
void Frames::event_func_4559()
{
    // event 1614_18
    {
        if (!(group_main_engine_1)) goto event_1614_18_end;
        if (!(((Active*)get_instance(sign_368_instances))->alterables->flags.is_on(1))) goto event_1614_18_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(24)) < (380))) goto event_1614_18_end;
        levelcardfade2_24_instances.clear_selection();
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(((Active*)*it)->blend_color.get_semi_transparency()-2);
        }
    }
    event_1614_18_end: ;
}
void Frames::event_func_4560()
{
    // event 1615_18
    {
        if (!(group_main_engine_1)) goto event_1615_18_end;
        if (!(((Active*)get_instance(sign_368_instances))->alterables->flags.is_on(1))) goto event_1615_18_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(24)) < (380))) goto event_1615_18_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(11)) == (1))) goto event_1615_18_end;
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(1, get_max(((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(1), 2));
    }
    event_1615_18_end: ;
}
void Frames::event_func_4561()
{
    // event 1616_18
    {
        if (!(group_main_engine_1)) goto event_1616_18_end;
        if (!(((Active*)get_instance(sign_368_instances))->alterables->flags.is_on(1))) goto event_1616_18_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(24)) < (380))) goto event_1616_18_end;
        if (!((((Active*)get_instance(levelcardfade2_24_instances, default_active_instance))->blend_color.get_semi_transparency()) <= (0))) goto event_1616_18_end;
        global_values->set(4, -1);
        next_frame = index + 1 + 0;    
    
    }
    event_1616_18_end: ;
}
void Frames::event_func_4562()
{
    // event 1622_18
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_from_previous_frame_1)) goto event_1622_18_end;
        if (!((((Active*)get_instance(levelcardfade_480_instances, default_active_instance))->alterables->values.get(0)) < (32))) goto event_1622_18_end;
        levelcardfade_480_instances.clear_selection();
        for (ObjectIterator it(levelcardfade_480_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(((Active*)*it)->blend_color.get_semi_transparency()+4);
        }
        for (ObjectIterator it(levelcardfade_480_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(0, 1);
        }
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(1, 3);
    }
    event_1622_18_end: ;
}
void Frames::event_func_4563()
{
    // event 1827_18
    {
        if (!(group_main_engine_1)) goto event_1827_18_end;
        qualifier_0.clear_selection();
        for (QualifierIterator it(qualifier_0); !it.end(); ++it) {
            ((SystemBox*)*it)->set_global_position(frame_left()+(int(((SystemBox*)*it)->alterables->values.get(9)-frame_left())%MathHelper()%((SystemBox*)*it)->alterables->values.get(0)), frame_top()+(int(((SystemBox*)*it)->alterables->values.get(10)-frame_top())%MathHelper()%((SystemBox*)*it)->alterables->values.get(1)));
        }
    }
    event_1827_18_end: ;
}
void Frames::event_func_4564()
{
    // event 1828_18
    {
        if (!(group_pause_1)) goto event_1828_18_end;
        if (!((((Active*)get_instance(inputsp1_21_instances))->alterables->values.get(15)) == (1))) goto event_1828_18_end;
        if (!((((Active*)get_instance(guipause_472_instances))->alterables->values.get(0)) == (0))) goto event_1828_18_end;
        if (!(((Active*)get_instance(player_406_instances))->alterables->flags.is_off(8))) goto event_1828_18_end;
        if (!(((Active*)get_instance(player_406_instances))->alterables->flags.is_off(9))) goto event_1828_18_end;
        ((Active*)get_instance(guipause_472_instances))->set_visible(true);
        media.pause_samples();
            group_main_engine_1 = false;
    
        ((Active*)get_instance(guipause_472_instances))->alterables->values.set(0, 5);
        qualifier_20.clear_selection();
        for (QualifierIterator it(qualifier_20); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        ((Active*)get_instance(playerskinsash_435_instances))->stop_animation();
        ((Active*)get_instance(playerskinsashhair_434_instances))->stop_animation();
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        shieldinstashield_376_instances.clear_selection();
        for (ObjectIterator it(shieldinstashield_376_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        shieldwood_330_instances.clear_selection();
        for (ObjectIterator it(shieldwood_330_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        shieldearth_331_instances.clear_selection();
        for (ObjectIterator it(shieldearth_331_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        shieldflamefront_333_instances.clear_selection();
        for (ObjectIterator it(shieldflamefront_333_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        shieldflameback_332_instances.clear_selection();
        for (ObjectIterator it(shieldflameback_332_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        shieldmagnetic_334_instances.clear_selection();
        for (ObjectIterator it(shieldmagnetic_334_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        shieldwater_335_instances.clear_selection();
        for (ObjectIterator it(shieldwater_335_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        objectpetal_319_instances.clear_selection();
        for (ObjectIterator it(objectpetal_319_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        objectkeystone_328_instances.clear_selection();
        for (ObjectIterator it(objectkeystone_328_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        objectcodec_371_instances.clear_selection();
        for (ObjectIterator it(objectcodec_371_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        for (ObjectIterator it(objectpetal_319_instances); !it.end(); ++it) {
            ((Active*)*it)->get_movement()->stop(false);
        }
        objectcrystal_296_instances.clear_selection();
        for (ObjectIterator it(objectcrystal_296_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
            ((Active*)*it)->get_movement()->stop(false);
        }
        effectsexplosion01_326_instances.clear_selection();
        for (ObjectIterator it(effectsexplosion01_326_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        effectsexplosion02_428_instances.clear_selection();
        for (ObjectIterator it(effectsexplosion02_428_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        effectsexplosion06_329_instances.clear_selection();
        for (ObjectIterator it(effectsexplosion06_329_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        effectsdust_322_instances.clear_selection();
        for (ObjectIterator it(effectsdust_322_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        effectshade_373_instances.clear_selection();
        for (ObjectIterator it(effectshade_373_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        thunderspark_356_instances.clear_selection();
        for (ObjectIterator it(thunderspark_356_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        effectswatersplash_433_instances.clear_selection();
        for (ObjectIterator it(effectswatersplash_433_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        sparkle1_317_instances.clear_selection();
        for (ObjectIterator it(sparkle1_317_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        sparkle2_351_instances.clear_selection();
        for (ObjectIterator it(sparkle2_351_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        sparkle3_352_instances.clear_selection();
        for (ObjectIterator it(sparkle3_352_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        sparkle4_353_instances.clear_selection();
        for (ObjectIterator it(sparkle4_353_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        sparkle5_262_instances.clear_selection();
        for (ObjectIterator it(sparkle5_262_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        ringsparkle_193_instances.clear_selection();
        for (ObjectIterator it(ringsparkle_193_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        effectsdebris_336_instances.clear_selection();
        for (ObjectIterator it(effectsdebris_336_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
            ((Active*)*it)->get_movement()->stop(false);
        }
        media.play_id(SOUND_UI_PAUSE_63, -1, 1);
        effectsshield_323_instances.clear_selection();
        for (ObjectIterator it(effectsshield_323_instances); !it.end(); ++it) {
            ((Active*)*it)->get_movement()->stop(false);
        }
        effectsspringbeam_489_instances.clear_selection();
        for (ObjectIterator it(effectsspringbeam_489_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        // icache destruction
        gimmickcrankplatformtop1_2823_instances.clear_selection();
        active_2985_instances.clear_selection();
        levelrmplatform_1522_instances.clear_selection();
        playeractionvaluesb_405_instances.clear_selection();
        levellagoonplatform1_2990_instances.clear_selection();
        gimmickdownhillplatform_3443_instances.clear_selection();
        gimmickrollingplatformcave_1513_instances.clear_selection();
        yellowspringup_451_instances.clear_selection();
        levelfloatingplatform3_1428_instances.clear_selection();
        yellowspringupright_450_instances.clear_selection();
        gimmickleafplatform2_2376_instances.clear_selection();
        bosstbplatform_2900_instances.clear_selection();
        gimmickrebounderend_3966_instances.clear_selection();
        gimmickflyingleafplatformmask_2478_instances.clear_selection();
        levelspinplatform_2740_instances.clear_selection();
        levelfloatingplatform_542_instances.clear_selection();
        crystalplatform_2332_instances.clear_selection();
        levelstarportplatform_3942_instances.clear_selection();
        gimmickdragontunnelmask2_1796_instances.clear_selection();
        gimmickcrankplatformtop2_2824_instances.clear_selection();
        levelmovingplatform2_958_instances.clear_selection();
        minibossgolempiece2_1265_instances.clear_selection();
        levelfloatingplatform2_1403_instances.clear_selection();
        gimmickrisingswing_1421_instances.clear_selection();
        levelaxelplatform3_862_instances.clear_selection();
        waterfalllog_1029_instances.clear_selection();
        levelferriswheel1_1780_instances.clear_selection();
        levelglacierplatform1_3274_instances.clear_selection();
        goldplatform1_1750_instances.clear_selection();
        laddertop_374_instances.clear_selection();
        levelfireplatform1_2668_instances.clear_selection();
        levelwaterplatform_1969_instances.clear_selection();
        levelcrankferris_3337_instances.clear_selection();
        levelfloatingplatform_1048_instances.clear_selection();
        gimmickcollapsingplatformleftbrick02_688_instances.clear_selection();
        carouselplatform_2030_instances.clear_selection();
        levelferriswheel2_1781_instances.clear_selection();
        yellowspringupleft_449_instances.clear_selection();
        gimmickbridgelog_429_instances.clear_selection();
        gimmickbreakoutplatform_3060_instances.clear_selection();
        levelmovingplatform1_1980_instances.clear_selection();
        gimmickdragontunnelmask1_1795_instances.clear_selection();
        gimmickrollingplatform_1187_instances.clear_selection();
        leveltrolleyplatform2_1834_instances.clear_selection();
        levelferriswheel4_1783_instances.clear_selection();
        minibossbonegolempiece5_1594_instances.clear_selection();
        levelpistonplatform1_2739_instances.clear_selection();
        levelglacierplatform2_3303_instances.clear_selection();
        playeractionvaluesa_404_instances.clear_selection();
        bgplatform1_3336_instances.clear_selection();
        levelsbplatform3_2211_instances.clear_selection();
        fdplatform_3558_instances.clear_selection();
        levelmovingplatform3_967_instances.clear_selection();
        levelaxelplatform1_674_instances.clear_selection();
        gimmickstarportrailplatform_3967_instances.clear_selection();
        levelmovingplatform01_1420_instances.clear_selection();
        gimmickbowarrowplatform_2993_instances.clear_selection();
        gimmickstarportrailplatform2_3968_instances.clear_selection();
        redspringupright_455_instances.clear_selection();
        planeplatform_2053_instances.clear_selection();
        spinninglogmask_1022_instances.clear_selection();
        shipplatform2_2107_instances.clear_selection();
        mastergroupsa_401_instances.clear_selection();
        levelvalleyplatform1_957_instances.clear_selection();
        levelhandcar_1431_instances.clear_selection();
        levelcreekplatform_2440_instances.clear_selection();
        levelmovingplatform1_3856_instances.clear_selection();
        escalatorright_1981_instances.clear_selection();
        gimmickdragontunnel1_1860_instances.clear_selection();
        goldplatform3_1752_instances.clear_selection();
        levelferriswheel3_1782_instances.clear_selection();
        shipplatform1_2106_instances.clear_selection();
        aquabrickplatform_762_instances.clear_selection();
        levelsbplatform1_2109_instances.clear_selection();
        goldplatform2_1751_instances.clear_selection();
        shipplatform3_2108_instances.clear_selection();
        minibossgolempiece1_1266_instances.clear_selection();
        leveltrolleyplatform_1833_instances.clear_selection();
        redspringupleft_456_instances.clear_selection();
        gimmickleafplatform1_2375_instances.clear_selection();
        gimmickswingplatform_786_instances.clear_selection();
        levelaxelplatform2_675_instances.clear_selection();
        airventplatform_2690_instances.clear_selection();
        escalatorleft_1966_instances.clear_selection();
        levelfdpushplatform_3555_instances.clear_selection();
        levellagoonplatform2_3003_instances.clear_selection();
        fdlasertunnelplatform_3743_instances.clear_selection();
        for (QualifierIterator it(qualifier_8); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        // icache destruction
        hslayer0pipe6_3959_instances.clear_selection();
        largecolumn2_1877_instances.clear_selection();
        levelelectriccrusher_3556_instances.clear_selection();
        levellayer1loop03_1102_instances.clear_selection();
        bosscrystalspire_2308_instances.clear_selection();
        pushableblock3_1410_instances.clear_selection();
        gimmickverticalhalfpipe4_1837_instances.clear_selection();
        fdlooplayer12_3651_instances.clear_selection();
        hslayer0pipe_3954_instances.clear_selection();
        gimmickchainwalldown_2307_instances.clear_selection();
        bosstunnel2_1093_instances.clear_selection();
        objectteleblockmask_3269_instances.clear_selection();
        customtile18_3832_instances.clear_selection();
        gimmickchainwallup_2306_instances.clear_selection();
        hslayer0pipe7_3960_instances.clear_selection();
        sbloop7_2289_instances.clear_selection();
        gimmicklanternbridge2_1743_instances.clear_selection();
        hslayer1pipe5_3951_instances.clear_selection();
        largecolumn_1876_instances.clear_selection();
        levellayer101_1248_instances.clear_selection();
        hslayer0pipe5_3958_instances.clear_selection();
        gimmickmovingfloor2_1270_instances.clear_selection();
        gimmickconveyorbeltright3_2842_instances.clear_selection();
        hazardspikesright_580_instances.clear_selection();
        yellowspringdown_454_instances.clear_selection();
        layer0loop4_1960_instances.clear_selection();
        levelthcollapsingplatformpiece_3188_instances.clear_selection();
        levelballtunnel1_1049_instances.clear_selection();
        levelcrusher1_790_instances.clear_selection();
        levelsbmovingblock1_2325_instances.clear_selection();
        bgloop1_3347_instances.clear_selection();
        fdlooplayer03_3654_instances.clear_selection();
        sbloop2_2225_instances.clear_selection();
        customtile3_3817_instances.clear_selection();
        levellayer1loop01_1250_instances.clear_selection();
        hazardfloortrap_2770_instances.clear_selection();
        pllayer12_2987_instances.clear_selection();
        customtile1_3815_instances.clear_selection();
        scrollingfloor_2036_instances.clear_selection();
        yellowspringleft_453_instances.clear_selection();
        playerblocker_2778_instances.clear_selection();
        objectswitchblock1_3355_instances.clear_selection();
        leveljccollapsingplatformpiece_2443_instances.clear_selection();
        hazardspikesup2_4020_instances.clear_selection();
        gimmicklanternbridge7_1748_instances.clear_selection();
        levellayer02_1254_instances.clear_selection();
        customtile7_3821_instances.clear_selection();
        gimmickconveyorbeltleft3_2848_instances.clear_selection();
        customtile5_3819_instances.clear_selection();
        pllayer11_2980_instances.clear_selection();
        levellift_2669_instances.clear_selection();
        gimmicklanternbridge5_1746_instances.clear_selection();
        breakableaquabrick_761_instances.clear_selection();
        gimmickaxletunnel_1278_instances.clear_selection();
        hslayer1pipe4_3950_instances.clear_selection();
        objectexplosiveblock_2730_instances.clear_selection();
        switchcolumnfront1_1185_instances.clear_selection();
        pushableblock4_2284_instances.clear_selection();
        pushableblock1_550_instances.clear_selection();
        ramp2_1871_instances.clear_selection();
        tbpipeloop9_2845_instances.clear_selection();
        active4_2288_instances.clear_selection();
        pushableblock2_1028_instances.clear_selection();
        sbloop1_2224_instances.clear_selection();
        leveljccollapsingplatform_2460_instances.clear_selection();
        gimmickelevator2_1414_instances.clear_selection();
        spiraltunnelmask_976_instances.clear_selection();
        gimmickteetertotter_1842_instances.clear_selection();
        levelhideoutplatform1_3180_instances.clear_selection();
        tbpipeloop2_2826_instances.clear_selection();
        customtile23_3837_instances.clear_selection();
        gimmickconveyorbeltright2_2841_instances.clear_selection();
        hslayer1pipe_3948_instances.clear_selection();
        minibossbarrier_942_instances.clear_selection();
        rmalternatepath2_1395_instances.clear_selection();
        airlock4_3470_instances.clear_selection();
        spikeceiling_1583_instances.clear_selection();
        gimmickdrillplatform_1519_instances.clear_selection();
        gimmickrelicpanel_1194_instances.clear_selection();
        monitorbomb_582_instances.clear_selection();
        hslayer0pipe4_3957_instances.clear_selection();
        objectbiglift_3589_instances.clear_selection();
        redspringdown_460_instances.clear_selection();
        hslayer0pipe3_3956_instances.clear_selection();
        hslayer0pipe2_3955_instances.clear_selection();
        hslayer1pipe2_3949_instances.clear_selection();
        lightstonedoor2_1601_instances.clear_selection();
        fdlooplayer04_3662_instances.clear_selection();
        ramp1_1884_instances.clear_selection();
        switchdoor2_772_instances.clear_selection();
        breakableruins_1200_instances.clear_selection();
        gimmickchainwallmaskup_2322_instances.clear_selection();
        customtile22_3836_instances.clear_selection();
        gimmickrotatingpipe_819_instances.clear_selection();
        enemymagnetizercrate_2316_instances.clear_selection();
        gimmickmovingfloor1_1269_instances.clear_selection();
        customtile4_3818_instances.clear_selection();
        layer0block_1887_instances.clear_selection();
        monitorearthshield_343_instances.clear_selection();
        tbpipeloop8_2844_instances.clear_selection();
        tbpipeloop10_2871_instances.clear_selection();
        corkscrewdoor_3553_instances.clear_selection();
        gimmickverticalhalfpipe5_1841_instances.clear_selection();
        customtile2_3816_instances.clear_selection();
        gimmicksnowspiremask_3270_instances.clear_selection();
        lockeddoorbarrier_2689_instances.clear_selection();
        slimefloor_857_instances.clear_selection();
        levellayer115_365_instances.clear_selection();
        treetrunk_1050_instances.clear_selection();
        customtile14_3828_instances.clear_selection();
        customtile12_3826_instances.clear_selection();
        monitor1up_427_instances.clear_selection();
        objectswitchblock2_3356_instances.clear_selection();
        customtile26_3840_instances.clear_selection();
        objectspinningbeam_825_instances.clear_selection();
        levelfireplatform2_2761_instances.clear_selection();
        levellayer016_1014_instances.clear_selection();
        collapsingsegment1_4023_instances.clear_selection();
        sbloop5_2238_instances.clear_selection();
        layer1loop_1760_instances.clear_selection();
        redspringleft_459_instances.clear_selection();
        levellayer001_1253_instances.clear_selection();
        levelscrollingplatform1_2684_instances.clear_selection();
        bgloop3_3349_instances.clear_selection();
        customtile21_3835_instances.clear_selection();
        monitorrings_424_instances.clear_selection();
        gimmickverticalhalfpipe1_1836_instances.clear_selection();
        tbpipeloop4_2830_instances.clear_selection();
        slimeraft_861_instances.clear_selection();
        active_1412_instances.clear_selection();
        levelballtunnel3_2281_instances.clear_selection();
        gimmickrelicflippanel_1256_instances.clear_selection();
        hazardspikesleft_579_instances.clear_selection();
        layer1loop2_1759_instances.clear_selection();
        gimmickelevator_2035_instances.clear_selection();
        enemybullfragmask_2435_instances.clear_selection();
        breakablefloor2_1776_instances.clear_selection();
        jcslidingplatform_2430_instances.clear_selection();
        tbpipeloop11_2872_instances.clear_selection();
        tbpipeloop1_2825_instances.clear_selection();
        gimmickrotatingpipebase_822_instances.clear_selection();
        levelscrollingplatform2_2685_instances.clear_selection();
        gimmickrollingarchbase_1740_instances.clear_selection();
        minibossbulldozerhitbox_1791_instances.clear_selection();
        levelballtunnel2_2280_instances.clear_selection();
        minibosstrapdoor_2744_instances.clear_selection();
        jcloop4_2462_instances.clear_selection();
        hazardspikesup_577_instances.clear_selection();
        breakablerock_969_instances.clear_selection();
        tbpipeloop3_2829_instances.clear_selection();
        jcloop1_2461_instances.clear_selection();
        fdlooplayer14_3661_instances.clear_selection();
        levelcrusher1_850_instances.clear_selection();
        levellayer0loop04_1015_instances.clear_selection();
        hslayer1pipe6_3952_instances.clear_selection();
        levellayer116_366_instances.clear_selection();
        gimmickwaterturbine_2873_instances.clear_selection();
        gimmickconveyorbeltright_2840_instances.clear_selection();
        hslayer1pipe3_3941_instances.clear_selection();
        hazardspikesdown_578_instances.clear_selection();
        fdlooplayer05_3663_instances.clear_selection();
        monitorwoodshield_342_instances.clear_selection();
        customtile17_3831_instances.clear_selection();
        customtile16_3830_instances.clear_selection();
        sbloop3_2226_instances.clear_selection();
        pressuredoor3_3489_instances.clear_selection();
        customtile27_3841_instances.clear_selection();
        jellyspring_757_instances.clear_selection();
        gimmickverticalhalfpipe3_1838_instances.clear_selection();
        redspringright_458_instances.clear_selection();
        levelthcollapsingplatform_3187_instances.clear_selection();
        objecttransporter_3360_instances.clear_selection();
        layer0loop_1757_instances.clear_selection();
        customtile6_3820_instances.clear_selection();
        customtile10_3824_instances.clear_selection();
        customtile19_3833_instances.clear_selection();
        customtile20_3834_instances.clear_selection();
        hslayer1pipe7_3953_instances.clear_selection();
        active_2285_instances.clear_selection();
        levelcrystalspike_2263_instances.clear_selection();
        pllayer01_2981_instances.clear_selection();
        breakableaquabrick2_831_instances.clear_selection();
        gimmickmovingfloor3_1271_instances.clear_selection();
        fdlooplayer11_3655_instances.clear_selection();
        collapsingplatform_763_instances.clear_selection();
        monitorwatershield_344_instances.clear_selection();
        layer0loop6_1984_instances.clear_selection();
        breakablewall_1763_instances.clear_selection();
        monitormetalshield_346_instances.clear_selection();
        layer0loop2_1758_instances.clear_selection();
        gimmickmovingpillar1_1423_instances.clear_selection();
        levelicebarrier_2472_instances.clear_selection();
        hazardspikesright2_4021_instances.clear_selection();
        tbpipeloop6_2831_instances.clear_selection();
        levellayer03_1521_instances.clear_selection();
        monitorkeystone_581_instances.clear_selection();
        rmalternatepath_1436_instances.clear_selection();
        objectvanishingblock_3057_instances.clear_selection();
        fdlooplayer01_3658_instances.clear_selection();
        yellowspringright_452_instances.clear_selection();
        customtile24_3838_instances.clear_selection();
        lockedlabdoorbarrier_3557_instances.clear_selection();
        pllayer02_2982_instances.clear_selection();
        sbloop4_2239_instances.clear_selection();
        levellayer015_1277_instances.clear_selection();
        layer1loop3_1761_instances.clear_selection();
        customtile11_3825_instances.clear_selection();
        jcloop2_2463_instances.clear_selection();
        turningspring_1975_instances.clear_selection();
        levelcrusher2_851_instances.clear_selection();
        redspringup_457_instances.clear_selection();
        levelminetrackswitch_1429_instances.clear_selection();
        monitorfireshield_345_instances.clear_selection();
        airlock1_3469_instances.clear_selection();
        gimmicklanternbridge1_1742_instances.clear_selection();
        gimmickconveyorbeltleft2_2847_instances.clear_selection();
        customtile13_3827_instances.clear_selection();
        gimmickmovingpillar3_1425_instances.clear_selection();
        collapsingsegment2_4025_instances.clear_selection();
        levellayer1loop02_1251_instances.clear_selection();
        bossclawbase_1409_instances.clear_selection();
        lightstonedoor1_1600_instances.clear_selection();
        bossgate_1893_instances.clear_selection();
        breakablerock2_1025_instances.clear_selection();
        keyboard_1955_instances.clear_selection();
        gimmickmovingpillar2_1424_instances.clear_selection();
        objectspiketrap_3851_instances.clear_selection();
        layer0loop3_1872_instances.clear_selection();
        switchdoor_756_instances.clear_selection();
        active3_2287_instances.clear_selection();
        gimmickverticalhalfpipe6_1839_instances.clear_selection();
        gimmickchainwallmaskdown_2320_instances.clear_selection();
        switchplatform_2113_instances.clear_selection();
        tbpipeloop7_2828_instances.clear_selection();
        levellayer1loop03_826_instances.clear_selection();
        fdlooplayer15_3664_instances.clear_selection();
        scrollingfloor2_3456_instances.clear_selection();
        customtile15_3829_instances.clear_selection();
        levellayer115_1101_instances.clear_selection();
        fdrotatingbarrier_3588_instances.clear_selection();
        fdlooplayer13_3657_instances.clear_selection();
        floorcandle2_4233_instances.clear_selection();
        gimmicklanternbridge3_1744_instances.clear_selection();
        monitorcrystals_341_instances.clear_selection();
        layer0loop5_1961_instances.clear_selection();
        breakableplrock_3010_instances.clear_selection();
        levellayer002_1276_instances.clear_selection();
        bosshatchdoor_3335_instances.clear_selection();
        gimmicklanternbridge6_1747_instances.clear_selection();
        jcloop3_2464_instances.clear_selection();
        bgloop2_3348_instances.clear_selection();
        tbpipeloop5_2827_instances.clear_selection();
        gimmicklanternbridge4_1745_instances.clear_selection();
        active2_2286_instances.clear_selection();
        levellayer1loop2_1520_instances.clear_selection();
        bossdoor_3214_instances.clear_selection();
        monitorcrate_426_instances.clear_selection();
        customtile25_3839_instances.clear_selection();
        sbloop6_2240_instances.clear_selection();
        monitorinvincibility_425_instances.clear_selection();
        gimmickconveyorbeltleft_2846_instances.clear_selection();
        gimmickcrusherplatform_2321_instances.clear_selection();
        gimmickverticalhalfpipe2_1840_instances.clear_selection();
        digspothole_1202_instances.clear_selection();
        fdlooplayer02_3656_instances.clear_selection();
        levellayer117_1503_instances.clear_selection();
        breakablefloor1_1775_instances.clear_selection();
        gimmicklanternbridge8_1749_instances.clear_selection();
        for (QualifierIterator it(qualifier_7); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        // icache destruction
        generaledge02_4005_instances.clear_selection();
        generaledge03_4006_instances.clear_selection();
        generaledge04_4007_instances.clear_selection();
        generaledge05_4008_instances.clear_selection();
        generaledge01_4004_instances.clear_selection();
        for (QualifierIterator it(qualifier_9); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        ((Active*)get_instance(crystal_474_instances))->set_visible(true);
        effectsdust01_350_instances.clear_selection();
        for (ObjectIterator it(effectsdust01_350_instances); !it.end(); ++it) {
            ((Active*)*it)->get_movement()->stop(false);
            ((Active*)*it)->stop_animation();
        }
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        playerskincaroltail_461_instances.clear_selection();
        for (ObjectIterator it(playerskincaroltail_461_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        playerskincarolbike_399_instances.clear_selection();
        for (ObjectIterator it(playerskincarolbike_399_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        playerskinmillatail_398_instances.clear_selection();
        for (ObjectIterator it(playerskinmillatail_398_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        playerskintorquearm_466_instances.clear_selection();
        for (ObjectIterator it(playerskintorquearm_466_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        effectscrystalbit_340_instances.clear_selection();
        for (ObjectIterator it(effectscrystalbit_340_instances); !it.end(); ++it) {
            ((Active*)*it)->get_movement()->stop(false);
            ((Active*)*it)->stop_animation();
        }
        enemyslimeburst_673_instances.clear_selection();
        for (ObjectIterator it(enemyslimeburst_673_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        playerprojectile_337_instances.clear_selection();
        for (ObjectIterator it(playerprojectile_337_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        ((Active*)get_instance(playerreflect_464_instances))->stop_animation();
        ((Active*)get_instance(guienergy_129_instances))->stop_animation();
        effectsheart_324_instances.clear_selection();
        for (ObjectIterator it(effectsheart_324_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        effectswhiteburst_5_instances.clear_selection();
        for (ObjectIterator it(effectswhiteburst_5_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        monitorbroken_348_instances.clear_selection();
        for (ObjectIterator it(monitorbroken_348_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        objectextralife_321_instances.clear_selection();
        for (ObjectIterator it(objectextralife_321_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
            ((Active*)*it)->get_movement()->stop(false);
        }
        objectcodecid_320_instances.clear_selection();
        for (ObjectIterator it(objectcodecid_320_instances); !it.end(); ++it) {
            ((Counter*)*it)->get_movement()->stop(false);
        }
        ((Active*)get_instance(objectjumppad_549_instances))->stop_animation();
        generalwater_431_instances.clear_selection();
        for (ObjectIterator it(generalwater_431_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        ((Active*)get_instance(bubblenumbers_446_instances))->stop_animation();
        generalwaterhorizon_432_instances.clear_selection();
        for (ObjectIterator it(generalwaterhorizon_432_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
    }
    event_1828_18_end: ;
}
void Frames::event_func_4565()
{
    // event 1829_18
    bool or_result_1829_18 = false;
    bool or_temp_result_1829_18_0 = false;
    {
        if (!(group_pause_1)) goto or_event_1829_18_0_end;
        if (!((((Active*)get_instance(inputsp1_21_instances))->alterables->values.get(15)) == (1))) goto or_event_1829_18_0_end;
        if (!((((Active*)get_instance(guipause_472_instances))->alterables->values.get(0)) == (3))) goto or_event_1829_18_0_end;
        or_result_1829_18 = true;
        or_temp_result_1829_18_0 = true;
    }
    or_event_1829_18_0_end: ;
    // event 1829_18
    bool or_temp_result_1829_18_1 = false;
    {
        if (!(group_pause_1)) goto or_event_1829_18_1_end;
        if (!((((Active*)get_instance(inputsp1_21_instances))->alterables->values.get(12)) == (1))) goto or_event_1829_18_1_end;
        if (!((((Active*)get_instance(guipause_472_instances))->alterables->values.get(0)) == (3))) goto or_event_1829_18_1_end;
        if (!((((Active*)get_instance(crystal_474_instances))->alterables->values.get(0)) == (0))) goto or_event_1829_18_1_end;
        or_result_1829_18 = true;
        or_temp_result_1829_18_1 = true;
        or_event_1829_18_1_end: ;
        if (!or_result_1829_18) goto or_final_or_event_1829_18_1_end;
        ((Active*)get_instance(guipause_472_instances))->set_visible(false);
        media.resume_samples();
        ((Active*)get_instance(guipause_472_instances))->alterables->values.set(0, 2);
        if (!group_main_engine_1) {
            group_main_engine_1 = true;
        }
        qualifier_20.clear_selection();
        for (QualifierIterator it(qualifier_20); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        ((Active*)get_instance(playerskinsash_435_instances))->start_animation();
        ((Active*)get_instance(playerskinsashhair_434_instances))->start_animation();
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        shieldinstashield_376_instances.clear_selection();
        for (ObjectIterator it(shieldinstashield_376_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        shieldwood_330_instances.clear_selection();
        for (ObjectIterator it(shieldwood_330_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        shieldflamefront_333_instances.clear_selection();
        for (ObjectIterator it(shieldflamefront_333_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        shieldflameback_332_instances.clear_selection();
        for (ObjectIterator it(shieldflameback_332_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        shieldmagnetic_334_instances.clear_selection();
        for (ObjectIterator it(shieldmagnetic_334_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        shieldwater_335_instances.clear_selection();
        for (ObjectIterator it(shieldwater_335_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        shieldearth_331_instances.clear_selection();
        for (ObjectIterator it(shieldearth_331_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        objectpetal_319_instances.clear_selection();
        for (ObjectIterator it(objectpetal_319_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        objectkeystone_328_instances.clear_selection();
        for (ObjectIterator it(objectkeystone_328_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        objectcodec_371_instances.clear_selection();
        for (ObjectIterator it(objectcodec_371_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        for (ObjectIterator it(objectpetal_319_instances); !it.end(); ++it) {
            ((Active*)*it)->get_movement()->start();
        }
        objectcrystal_296_instances.clear_selection();
        for (ObjectIterator it(objectcrystal_296_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
            ((Active*)*it)->get_movement()->start();
        }
        effectsexplosion01_326_instances.clear_selection();
        for (ObjectIterator it(effectsexplosion01_326_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        effectsexplosion02_428_instances.clear_selection();
        for (ObjectIterator it(effectsexplosion02_428_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        effectsexplosion06_329_instances.clear_selection();
        for (ObjectIterator it(effectsexplosion06_329_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        effectsdust_322_instances.clear_selection();
        for (ObjectIterator it(effectsdust_322_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        effectshade_373_instances.clear_selection();
        for (ObjectIterator it(effectshade_373_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        thunderspark_356_instances.clear_selection();
        for (ObjectIterator it(thunderspark_356_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        effectswatersplash_433_instances.clear_selection();
        for (ObjectIterator it(effectswatersplash_433_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        sparkle1_317_instances.clear_selection();
        for (ObjectIterator it(sparkle1_317_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        sparkle2_351_instances.clear_selection();
        for (ObjectIterator it(sparkle2_351_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        sparkle3_352_instances.clear_selection();
        for (ObjectIterator it(sparkle3_352_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        sparkle4_353_instances.clear_selection();
        for (ObjectIterator it(sparkle4_353_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        sparkle5_262_instances.clear_selection();
        for (ObjectIterator it(sparkle5_262_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        ringsparkle_193_instances.clear_selection();
        for (ObjectIterator it(ringsparkle_193_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        effectsdebris_336_instances.clear_selection();
        for (ObjectIterator it(effectsdebris_336_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
            ((Active*)*it)->get_movement()->start();
        }
        effectsshield_323_instances.clear_selection();
        for (ObjectIterator it(effectsshield_323_instances); !it.end(); ++it) {
            ((Active*)*it)->get_movement()->start();
        }
        effectsspringbeam_489_instances.clear_selection();
        for (ObjectIterator it(effectsspringbeam_489_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        // icache destruction
        hslayer0pipe6_3959_instances.clear_selection();
        largecolumn2_1877_instances.clear_selection();
        levelelectriccrusher_3556_instances.clear_selection();
        levellayer1loop03_1102_instances.clear_selection();
        bosscrystalspire_2308_instances.clear_selection();
        pushableblock3_1410_instances.clear_selection();
        gimmickverticalhalfpipe4_1837_instances.clear_selection();
        fdlooplayer12_3651_instances.clear_selection();
        hslayer0pipe_3954_instances.clear_selection();
        playeractionvaluesb_405_instances.clear_selection();
        bosstunnel2_1093_instances.clear_selection();
        objectteleblockmask_3269_instances.clear_selection();
        customtile18_3832_instances.clear_selection();
        gimmickchainwallup_2306_instances.clear_selection();
        hslayer0pipe7_3960_instances.clear_selection();
        sbloop7_2289_instances.clear_selection();
        gimmicklanternbridge2_1743_instances.clear_selection();
        hslayer1pipe5_3951_instances.clear_selection();
        largecolumn_1876_instances.clear_selection();
        levellayer101_1248_instances.clear_selection();
        hslayer0pipe5_3958_instances.clear_selection();
        gimmickmovingfloor2_1270_instances.clear_selection();
        gimmickconveyorbeltright3_2842_instances.clear_selection();
        hazardspikesright_580_instances.clear_selection();
        yellowspringdown_454_instances.clear_selection();
        layer0loop4_1960_instances.clear_selection();
        levelthcollapsingplatformpiece_3188_instances.clear_selection();
        levelballtunnel1_1049_instances.clear_selection();
        levelcrusher1_790_instances.clear_selection();
        levelsbmovingblock1_2325_instances.clear_selection();
        bgloop1_3347_instances.clear_selection();
        fdlooplayer03_3654_instances.clear_selection();
        sbloop2_2225_instances.clear_selection();
        customtile3_3817_instances.clear_selection();
        levellayer1loop01_1250_instances.clear_selection();
        hazardfloortrap_2770_instances.clear_selection();
        pllayer12_2987_instances.clear_selection();
        customtile1_3815_instances.clear_selection();
        scrollingfloor_2036_instances.clear_selection();
        yellowspringleft_453_instances.clear_selection();
        playerblocker_2778_instances.clear_selection();
        objectswitchblock1_3355_instances.clear_selection();
        leveljccollapsingplatformpiece_2443_instances.clear_selection();
        hazardspikesup2_4020_instances.clear_selection();
        gimmicklanternbridge7_1748_instances.clear_selection();
        levellayer02_1254_instances.clear_selection();
        customtile7_3821_instances.clear_selection();
        gimmickconveyorbeltleft3_2848_instances.clear_selection();
        customtile5_3819_instances.clear_selection();
        pllayer11_2980_instances.clear_selection();
        levellift_2669_instances.clear_selection();
        gimmicklanternbridge5_1746_instances.clear_selection();
        breakableaquabrick_761_instances.clear_selection();
        gimmickaxletunnel_1278_instances.clear_selection();
        hslayer1pipe4_3950_instances.clear_selection();
        objectexplosiveblock_2730_instances.clear_selection();
        switchcolumnfront1_1185_instances.clear_selection();
        pushableblock4_2284_instances.clear_selection();
        pushableblock1_550_instances.clear_selection();
        ramp2_1871_instances.clear_selection();
        tbpipeloop9_2845_instances.clear_selection();
        active4_2288_instances.clear_selection();
        pushableblock2_1028_instances.clear_selection();
        sbloop1_2224_instances.clear_selection();
        leveljccollapsingplatform_2460_instances.clear_selection();
        gimmickelevator2_1414_instances.clear_selection();
        spiraltunnelmask_976_instances.clear_selection();
        gimmickteetertotter_1842_instances.clear_selection();
        levelhideoutplatform1_3180_instances.clear_selection();
        tbpipeloop2_2826_instances.clear_selection();
        customtile23_3837_instances.clear_selection();
        gimmickconveyorbeltright2_2841_instances.clear_selection();
        hslayer1pipe_3948_instances.clear_selection();
        minibossbarrier_942_instances.clear_selection();
        rmalternatepath2_1395_instances.clear_selection();
        airlock4_3470_instances.clear_selection();
        spikeceiling_1583_instances.clear_selection();
        gimmickdrillplatform_1519_instances.clear_selection();
        gimmickrelicpanel_1194_instances.clear_selection();
        monitorbomb_582_instances.clear_selection();
        hslayer0pipe4_3957_instances.clear_selection();
        hslayer1pipe7_3953_instances.clear_selection();
        objectbiglift_3589_instances.clear_selection();
        redspringdown_460_instances.clear_selection();
        hslayer0pipe3_3956_instances.clear_selection();
        hslayer0pipe2_3955_instances.clear_selection();
        hslayer1pipe2_3949_instances.clear_selection();
        lightstonedoor2_1601_instances.clear_selection();
        fdlooplayer04_3662_instances.clear_selection();
        ramp1_1884_instances.clear_selection();
        switchdoor2_772_instances.clear_selection();
        breakableruins_1200_instances.clear_selection();
        gimmickchainwallmaskup_2322_instances.clear_selection();
        customtile22_3836_instances.clear_selection();
        gimmickrotatingpipe_819_instances.clear_selection();
        enemymagnetizercrate_2316_instances.clear_selection();
        gimmickmovingfloor1_1269_instances.clear_selection();
        customtile4_3818_instances.clear_selection();
        layer0block_1887_instances.clear_selection();
        monitorearthshield_343_instances.clear_selection();
        tbpipeloop8_2844_instances.clear_selection();
        tbpipeloop10_2871_instances.clear_selection();
        corkscrewdoor_3553_instances.clear_selection();
        gimmickverticalhalfpipe5_1841_instances.clear_selection();
        customtile2_3816_instances.clear_selection();
        gimmicksnowspiremask_3270_instances.clear_selection();
        lockeddoorbarrier_2689_instances.clear_selection();
        slimefloor_857_instances.clear_selection();
        levellayer115_365_instances.clear_selection();
        treetrunk_1050_instances.clear_selection();
        customtile14_3828_instances.clear_selection();
        customtile12_3826_instances.clear_selection();
        monitor1up_427_instances.clear_selection();
        objectswitchblock2_3356_instances.clear_selection();
        customtile26_3840_instances.clear_selection();
        objectspinningbeam_825_instances.clear_selection();
        levelfireplatform2_2761_instances.clear_selection();
        levellayer016_1014_instances.clear_selection();
        collapsingsegment1_4023_instances.clear_selection();
        sbloop5_2238_instances.clear_selection();
        layer1loop_1760_instances.clear_selection();
        redspringleft_459_instances.clear_selection();
        levellayer001_1253_instances.clear_selection();
        levelscrollingplatform1_2684_instances.clear_selection();
        bgloop3_3349_instances.clear_selection();
        customtile21_3835_instances.clear_selection();
        monitorrings_424_instances.clear_selection();
        gimmickverticalhalfpipe1_1836_instances.clear_selection();
        tbpipeloop4_2830_instances.clear_selection();
        slimeraft_861_instances.clear_selection();
        active_1412_instances.clear_selection();
        levelballtunnel3_2281_instances.clear_selection();
        gimmickrelicflippanel_1256_instances.clear_selection();
        hazardspikesleft_579_instances.clear_selection();
        layer1loop2_1759_instances.clear_selection();
        playeractionvaluesa_404_instances.clear_selection();
        gimmickelevator_2035_instances.clear_selection();
        enemybullfragmask_2435_instances.clear_selection();
        breakablefloor2_1776_instances.clear_selection();
        jcslidingplatform_2430_instances.clear_selection();
        tbpipeloop11_2872_instances.clear_selection();
        tbpipeloop1_2825_instances.clear_selection();
        gimmickrotatingpipebase_822_instances.clear_selection();
        levelscrollingplatform2_2685_instances.clear_selection();
        gimmickrollingarchbase_1740_instances.clear_selection();
        minibossbulldozerhitbox_1791_instances.clear_selection();
        levelballtunnel2_2280_instances.clear_selection();
        minibosstrapdoor_2744_instances.clear_selection();
        jcloop4_2462_instances.clear_selection();
        hazardspikesup_577_instances.clear_selection();
        breakablerock_969_instances.clear_selection();
        tbpipeloop3_2829_instances.clear_selection();
        jcloop1_2461_instances.clear_selection();
        fdlooplayer14_3661_instances.clear_selection();
        levelcrusher1_850_instances.clear_selection();
        levellayer0loop04_1015_instances.clear_selection();
        hslayer1pipe6_3952_instances.clear_selection();
        levellayer116_366_instances.clear_selection();
        gimmickwaterturbine_2873_instances.clear_selection();
        gimmickconveyorbeltright_2840_instances.clear_selection();
        gimmickchainwalldown_2307_instances.clear_selection();
        hazardspikesdown_578_instances.clear_selection();
        fdlooplayer05_3663_instances.clear_selection();
        monitorwoodshield_342_instances.clear_selection();
        customtile17_3831_instances.clear_selection();
        customtile16_3830_instances.clear_selection();
        sbloop3_2226_instances.clear_selection();
        pressuredoor3_3489_instances.clear_selection();
        customtile27_3841_instances.clear_selection();
        jellyspring_757_instances.clear_selection();
        gimmickverticalhalfpipe3_1838_instances.clear_selection();
        redspringright_458_instances.clear_selection();
        levelthcollapsingplatform_3187_instances.clear_selection();
        objecttransporter_3360_instances.clear_selection();
        layer0loop_1757_instances.clear_selection();
        customtile6_3820_instances.clear_selection();
        customtile10_3824_instances.clear_selection();
        customtile19_3833_instances.clear_selection();
        customtile20_3834_instances.clear_selection();
        mastergroupsa_401_instances.clear_selection();
        active_2285_instances.clear_selection();
        levelcrystalspike_2263_instances.clear_selection();
        pllayer01_2981_instances.clear_selection();
        breakableaquabrick2_831_instances.clear_selection();
        gimmickmovingfloor3_1271_instances.clear_selection();
        fdlooplayer11_3655_instances.clear_selection();
        collapsingplatform_763_instances.clear_selection();
        monitorwatershield_344_instances.clear_selection();
        layer0loop6_1984_instances.clear_selection();
        breakablewall_1763_instances.clear_selection();
        monitormetalshield_346_instances.clear_selection();
        layer0loop2_1758_instances.clear_selection();
        gimmickmovingpillar1_1423_instances.clear_selection();
        levelicebarrier_2472_instances.clear_selection();
        hazardspikesright2_4021_instances.clear_selection();
        tbpipeloop6_2831_instances.clear_selection();
        levellayer03_1521_instances.clear_selection();
        monitorkeystone_581_instances.clear_selection();
        rmalternatepath_1436_instances.clear_selection();
        objectvanishingblock_3057_instances.clear_selection();
        fdlooplayer01_3658_instances.clear_selection();
        yellowspringright_452_instances.clear_selection();
        customtile24_3838_instances.clear_selection();
        lockedlabdoorbarrier_3557_instances.clear_selection();
        pllayer02_2982_instances.clear_selection();
        sbloop4_2239_instances.clear_selection();
        levellayer015_1277_instances.clear_selection();
        layer1loop3_1761_instances.clear_selection();
        customtile11_3825_instances.clear_selection();
        jcloop2_2463_instances.clear_selection();
        turningspring_1975_instances.clear_selection();
        levelcrusher2_851_instances.clear_selection();
        redspringup_457_instances.clear_selection();
        levelminetrackswitch_1429_instances.clear_selection();
        monitorfireshield_345_instances.clear_selection();
        airlock1_3469_instances.clear_selection();
        gimmicklanternbridge1_1742_instances.clear_selection();
        gimmickconveyorbeltleft2_2847_instances.clear_selection();
        customtile13_3827_instances.clear_selection();
        gimmickmovingpillar3_1425_instances.clear_selection();
        collapsingsegment2_4025_instances.clear_selection();
        levellayer1loop02_1251_instances.clear_selection();
        bossclawbase_1409_instances.clear_selection();
        lightstonedoor1_1600_instances.clear_selection();
        bossgate_1893_instances.clear_selection();
        breakablerock2_1025_instances.clear_selection();
        keyboard_1955_instances.clear_selection();
        gimmickmovingpillar2_1424_instances.clear_selection();
        objectspiketrap_3851_instances.clear_selection();
        layer0loop3_1872_instances.clear_selection();
        switchdoor_756_instances.clear_selection();
        active3_2287_instances.clear_selection();
        gimmickverticalhalfpipe6_1839_instances.clear_selection();
        gimmickchainwallmaskdown_2320_instances.clear_selection();
        switchplatform_2113_instances.clear_selection();
        tbpipeloop7_2828_instances.clear_selection();
        levellayer1loop03_826_instances.clear_selection();
        fdlooplayer15_3664_instances.clear_selection();
        scrollingfloor2_3456_instances.clear_selection();
        customtile15_3829_instances.clear_selection();
        levellayer115_1101_instances.clear_selection();
        fdrotatingbarrier_3588_instances.clear_selection();
        fdlooplayer13_3657_instances.clear_selection();
        floorcandle2_4233_instances.clear_selection();
        gimmicklanternbridge3_1744_instances.clear_selection();
        monitorcrystals_341_instances.clear_selection();
        layer0loop5_1961_instances.clear_selection();
        breakableplrock_3010_instances.clear_selection();
        levellayer002_1276_instances.clear_selection();
        bosshatchdoor_3335_instances.clear_selection();
        gimmicklanternbridge6_1747_instances.clear_selection();
        jcloop3_2464_instances.clear_selection();
        bgloop2_3348_instances.clear_selection();
        tbpipeloop5_2827_instances.clear_selection();
        gimmicklanternbridge4_1745_instances.clear_selection();
        active2_2286_instances.clear_selection();
        levellayer1loop2_1520_instances.clear_selection();
        hslayer1pipe3_3941_instances.clear_selection();
        bossdoor_3214_instances.clear_selection();
        monitorcrate_426_instances.clear_selection();
        customtile25_3839_instances.clear_selection();
        sbloop6_2240_instances.clear_selection();
        monitorinvincibility_425_instances.clear_selection();
        gimmickconveyorbeltleft_2846_instances.clear_selection();
        gimmickcrusherplatform_2321_instances.clear_selection();
        gimmickverticalhalfpipe2_1840_instances.clear_selection();
        digspothole_1202_instances.clear_selection();
        fdlooplayer02_3656_instances.clear_selection();
        levellayer117_1503_instances.clear_selection();
        breakablefloor1_1775_instances.clear_selection();
        gimmicklanternbridge8_1749_instances.clear_selection();
        for (QualifierIterator it(qualifier_7); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        // icache destruction
        minibossbonegolempiece5_1594_instances.clear_selection();
        goldplatform3_1752_instances.clear_selection();
        levelpistonplatform1_2739_instances.clear_selection();
        gimmickcrankplatformtop1_2823_instances.clear_selection();
        levelaxelplatform3_862_instances.clear_selection();
        waterfalllog_1029_instances.clear_selection();
        levelferriswheel1_1780_instances.clear_selection();
        fdplatform_3558_instances.clear_selection();
        levelfloatingplatform_542_instances.clear_selection();
        levelrmplatform_1522_instances.clear_selection();
        levelfdpushplatform_3555_instances.clear_selection();
        levelsbplatform3_2211_instances.clear_selection();
        carouselplatform_2030_instances.clear_selection();
        levellagoonplatform1_2990_instances.clear_selection();
        gimmickbridgelog_429_instances.clear_selection();
        gimmickdownhillplatform_3443_instances.clear_selection();
        levelferriswheel3_1782_instances.clear_selection();
        goldplatform1_1750_instances.clear_selection();
        levelhandcar_1431_instances.clear_selection();
        shipplatform1_2106_instances.clear_selection();
        laddertop_374_instances.clear_selection();
        levelfireplatform1_2668_instances.clear_selection();
        airventplatform_2690_instances.clear_selection();
        gimmickflyingleafplatformmask_2478_instances.clear_selection();
        gimmickrollingplatformcave_1513_instances.clear_selection();
        levelwaterplatform_1969_instances.clear_selection();
        levelcreekplatform_2440_instances.clear_selection();
        yellowspringup_451_instances.clear_selection();
        levelsbplatform1_2109_instances.clear_selection();
        gimmickbreakoutplatform_3060_instances.clear_selection();
        levelfloatingplatform3_1428_instances.clear_selection();
        levelmovingplatform01_1420_instances.clear_selection();
        active_2985_instances.clear_selection();
        gimmickbowarrowplatform_2993_instances.clear_selection();
        yellowspringupright_450_instances.clear_selection();
        goldplatform2_1751_instances.clear_selection();
        levelfloatingplatform_1048_instances.clear_selection();
        shipplatform3_2108_instances.clear_selection();
        gimmickstarportrailplatform2_3968_instances.clear_selection();
        redspringupright_455_instances.clear_selection();
        minibossgolempiece1_1266_instances.clear_selection();
        leveltrolleyplatform_1833_instances.clear_selection();
        levelglacierplatform2_3303_instances.clear_selection();
        redspringupleft_456_instances.clear_selection();
        gimmickcollapsingplatformleftbrick02_688_instances.clear_selection();
        bosstbplatform_2900_instances.clear_selection();
        levelferriswheel2_1781_instances.clear_selection();
        levelglacierplatform1_3274_instances.clear_selection();
        gimmickrebounderend_3966_instances.clear_selection();
        aquabrickplatform_762_instances.clear_selection();
        gimmickswingplatform_786_instances.clear_selection();
        levelspinplatform_2740_instances.clear_selection();
        spinninglogmask_1022_instances.clear_selection();
        yellowspringupleft_449_instances.clear_selection();
        shipplatform2_2107_instances.clear_selection();
        bgplatform1_3336_instances.clear_selection();
        levelvalleyplatform1_957_instances.clear_selection();
        levelaxelplatform2_675_instances.clear_selection();
        levelmovingplatform3_967_instances.clear_selection();
        levelaxelplatform1_674_instances.clear_selection();
        gimmickleafplatform2_2376_instances.clear_selection();
        escalatorleft_1966_instances.clear_selection();
        levelstarportplatform_3942_instances.clear_selection();
        gimmickdragontunnelmask2_1796_instances.clear_selection();
        planeplatform_2053_instances.clear_selection();
        gimmickleafplatform1_2375_instances.clear_selection();
        levelmovingplatform1_3856_instances.clear_selection();
        levelcrankferris_3337_instances.clear_selection();
        levelmovingplatform1_1980_instances.clear_selection();
        levellagoonplatform2_3003_instances.clear_selection();
        gimmickcrankplatformtop2_2824_instances.clear_selection();
        levelmovingplatform2_958_instances.clear_selection();
        gimmickdragontunnelmask1_1795_instances.clear_selection();
        fdlasertunnelplatform_3743_instances.clear_selection();
        minibossgolempiece2_1265_instances.clear_selection();
        levelfloatingplatform2_1403_instances.clear_selection();
        gimmickrollingplatform_1187_instances.clear_selection();
        escalatorright_1981_instances.clear_selection();
        crystalplatform_2332_instances.clear_selection();
        leveltrolleyplatform2_1834_instances.clear_selection();
        levelferriswheel4_1783_instances.clear_selection();
        gimmickdragontunnel1_1860_instances.clear_selection();
        gimmickstarportrailplatform_3967_instances.clear_selection();
        gimmickrisingswing_1421_instances.clear_selection();
        for (QualifierIterator it(qualifier_8); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        // icache destruction
        generaledge02_4005_instances.clear_selection();
        generaledge03_4006_instances.clear_selection();
        generaledge04_4007_instances.clear_selection();
        generaledge05_4008_instances.clear_selection();
        generaledge01_4004_instances.clear_selection();
        for (QualifierIterator it(qualifier_9); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        ((Active*)get_instance(crystal_474_instances))->set_visible(false);
        effectsdust01_350_instances.clear_selection();
        for (ObjectIterator it(effectsdust01_350_instances); !it.end(); ++it) {
            ((Active*)*it)->get_movement()->start();
            ((Active*)*it)->start_animation();
        }
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        playerskincaroltail_461_instances.clear_selection();
        for (ObjectIterator it(playerskincaroltail_461_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        playerskincarolbike_399_instances.clear_selection();
        for (ObjectIterator it(playerskincarolbike_399_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        playerskinmillatail_398_instances.clear_selection();
        for (ObjectIterator it(playerskinmillatail_398_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        playerskintorquearm_466_instances.clear_selection();
        for (ObjectIterator it(playerskintorquearm_466_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        effectscrystalbit_340_instances.clear_selection();
        for (ObjectIterator it(effectscrystalbit_340_instances); !it.end(); ++it) {
            ((Active*)*it)->get_movement()->start();
            ((Active*)*it)->start_animation();
        }
        enemyslimeburst_673_instances.clear_selection();
        for (ObjectIterator it(enemyslimeburst_673_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        playerprojectile_337_instances.clear_selection();
        for (ObjectIterator it(playerprojectile_337_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        ((Active*)get_instance(playerreflect_464_instances))->start_animation();
        ((Active*)get_instance(guienergy_129_instances))->start_animation();
        effectsheart_324_instances.clear_selection();
        for (ObjectIterator it(effectsheart_324_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        effectswhiteburst_5_instances.clear_selection();
        for (ObjectIterator it(effectswhiteburst_5_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        monitorbroken_348_instances.clear_selection();
        for (ObjectIterator it(monitorbroken_348_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        objectextralife_321_instances.clear_selection();
        for (ObjectIterator it(objectextralife_321_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
            ((Active*)*it)->get_movement()->start();
        }
        objectcodecid_320_instances.clear_selection();
        for (ObjectIterator it(objectcodecid_320_instances); !it.end(); ++it) {
            ((Counter*)*it)->get_movement()->start();
        }
        ((Active*)get_instance(objectjumppad_549_instances))->start_animation();
        generalwater_431_instances.clear_selection();
        for (ObjectIterator it(generalwater_431_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        ((Active*)get_instance(bubblenumbers_446_instances))->start_animation();
        generalwaterhorizon_432_instances.clear_selection();
        for (ObjectIterator it(generalwaterhorizon_432_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
    }
    or_final_or_event_1829_18_1_end: ;
}
void Frames::handle_frame_19_events()
{
    test_collisions_18();
    event_func_1873();
    event_func_1909();
    event_func_1926();
    event_func_1964();
    event_func_2060();
    event_func_2061();
    event_func_2062();
    event_func_2070();
    event_func_2101();
    event_func_2102();
    event_func_2103();
    event_func_2196();
    event_func_2324();
    event_func_2429();
    event_func_2471();
    event_func_2572();
    event_func_2576();
    event_func_4195();
    event_func_4425();
    if (next_frame != -1) return;
    if (!group_main_engine_1) goto group_main_engine_1_end;
    event_func_1574();
    if (!group_main_engine_global_methods_player_1) goto group_main_engine_global_methods_player_1_end;
    event_func_1575();
    event_func_1576();
    event_func_1577();
    event_func_1578();
    event_func_1579();
    event_func_1580();
    event_func_1581();
    event_func_1582();
    event_func_1583();
    event_func_1584();
    event_func_1585();
    event_func_1586();
    event_func_1587();
    event_func_1588();
    event_func_1589();
    event_func_1590();
    event_func_1591();
    event_func_1592();
    event_func_1593();
    event_func_3051();
    event_func_3052();
    event_func_3053();
    event_func_1597();
    event_func_1598();
    event_func_1599();
    event_func_1600();
    event_func_1601();
    event_func_1602();
    event_func_1603();
    event_func_1604();
    event_func_1605();
    event_func_1606();
    event_func_1607();
    event_func_1608();
    event_func_1609();
    if (!group_main_engine_global_methods_player_player_movement_1) goto group_main_engine_global_methods_player_player_movement_1_end;
    if (!group_main_engine_global_methods_player_player_movement_initial_movement_1) goto group_main_engine_global_methods_player_player_movement_initial_movement_1_end;
    event_func_1610();
    group_main_engine_global_methods_player_player_movement_initial_movement_1_end: ;
    event_func_1611();
    event_func_1612();
    event_func_1613();
    event_func_1614();
    event_func_1615();
    event_func_1616();
    event_func_1617();
    event_func_1618();
    event_func_1619();
    event_func_1620();
    event_func_1621();
    event_func_1622();
    event_func_1623();
    event_func_1624();
    event_func_1625();
    event_func_1626();
    event_func_1627();
    event_func_1628();
    event_func_1629();
    event_func_1630();
    event_func_1631();
    event_func_1632();
    event_func_1633();
    event_func_1634();
    event_func_1635();
    event_func_1636();
    event_func_1637();
    event_func_1638();
    event_func_1639();
    event_func_1640();
    event_func_1641();
    event_func_1642();
    event_func_1643();
    event_func_1644();
    event_func_1645();
    event_func_1646();
    event_func_1647();
    event_func_1648();
    group_main_engine_global_methods_player_player_movement_1_end: ;
    event_func_4099();
    event_func_1650();
    event_func_1651();
    event_func_1652();
    event_func_1653();
    event_func_1654();
    event_func_1655();
    if (!group_main_engine_global_methods_player_player_control_control_1) goto group_main_engine_global_methods_player_player_control_control_1_end;
    event_func_1656();
    event_func_1657();
    event_func_1658();
    event_func_1659();
    event_func_1660();
    event_func_1661();
    event_func_1662();
    event_func_1663();
    event_func_1664();
    event_func_1665();
    event_func_1666();
    event_func_1667();
    event_func_1668();
    event_func_1669();
    event_func_1670();
    event_func_1671();
    event_func_1672();
    event_func_1673();
    event_func_1674();
    event_func_1675();
    event_func_1676();
    event_func_1677();
    event_func_1678();
    event_func_1679();
    event_func_1680();
    event_func_1681();
    event_func_1682();
    event_func_1683();
    event_func_1684();
    event_func_1685();
    event_func_1686();
    event_func_1687();
    event_func_1688();
    event_func_1689();
    event_func_1690();
    group_main_engine_global_methods_player_player_control_control_1_end: ;
    event_func_1691();
    event_func_1692();
    event_func_1693();
    event_func_1694();
    event_func_3062();
    event_func_1696();
    event_func_1697();
    event_func_1698();
    event_func_1699();
    event_func_1700();
    event_func_1701();
    event_func_1702();
    event_func_1703();
    event_func_1704();
    event_func_1705();
    event_func_1706();
    event_func_1707();
    event_func_1708();
    event_func_1709();
    event_func_1710();
    event_func_1711();
    event_func_1712();
    event_func_1713();
    event_func_1714();
    event_func_1715();
    event_func_1716();
    if (!group_main_engine_global_methods_player_player_control_actions_charge_attack_1) goto group_main_engine_global_methods_player_player_control_actions_charge_attack_1_end;
    event_func_1717();
    event_func_1718();
    event_func_1719();
    event_func_1720();
    event_func_1721();
    group_main_engine_global_methods_player_player_control_actions_charge_attack_1_end: ;
    event_func_1722();
    event_func_1723();
    event_func_1724();
    event_func_1725();
    event_func_1726();
    event_func_1727();
    event_func_1728();
    event_func_1729();
    event_func_1730();
    event_func_1731();
    event_func_1732();
    event_func_1733();
    event_func_1734();
    event_func_1735();
    event_func_1736();
    event_func_1737();
    event_func_1738();
    event_func_1739();
    event_func_1740();
    event_func_1741();
    event_func_1742();
    event_func_1743();
    event_func_1744();
    event_func_1745();
    event_func_1746();
    event_func_1747();
    event_func_1748();
    event_func_1749();
    event_func_1750();
    event_func_1751();
    event_func_1752();
    event_func_1753();
    event_func_1754();
    event_func_1755();
    event_func_1756();
    event_func_1757();
    event_func_1758();
    event_func_1759();
    event_func_1760();
    event_func_1761();
    event_func_1762();
    event_func_1763();
    if (!group_main_engine_global_methods_player_player_control_actions_common_actions_1) goto group_main_engine_global_methods_player_player_control_actions_common_actions_1_end;
    if (!group_main_engine_global_methods_player_player_control_actions_common_actions_actions_00_common_1) goto group_main_engine_global_methods_player_player_control_actions_common_actions_actions_00_common_1_end;
    event_func_1764();
    event_func_1765();
    event_func_1766();
    event_func_1767();
    event_func_1768();
    event_func_1769();
    event_func_1770();
    event_func_1771();
    event_func_1772();
    event_func_1773();
    event_func_1774();
    event_func_1775();
    event_func_1776();
    event_func_1777();
    event_func_1778();
    event_func_1779();
    event_func_1780();
    event_func_1781();
    event_func_1782();
    event_func_1783();
    event_func_1784();
    event_func_1785();
    event_func_1786();
    event_func_1787();
    event_func_1788();
    event_func_1789();
    event_func_1790();
    event_func_1791();
    event_func_1792();
    event_func_1793();
    event_func_1794();
    event_func_1795();
    event_func_1796();
    event_func_1797();
    event_func_1798();
    event_func_1799();
    event_func_1800();
    event_func_1801();
    event_func_1802();
    event_func_1803();
    event_func_1804();
    event_func_1805();
    event_func_1806();
    event_func_1807();
    event_func_1808();
    event_func_1809();
    event_func_1810();
    event_func_1811();
    event_func_1812();
    event_func_1813();
    event_func_1814();
    event_func_1815();
    event_func_1816();
    event_func_1817();
    event_func_1818();
    event_func_1819();
    event_func_1820();
    event_func_1821();
    event_func_1822();
    event_func_1823();
    event_func_1824();
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_00_common_1_end: ;
    if (!group_main_engine_global_methods_player_player_control_actions_common_actions_actions_01_jump_1) goto group_main_engine_global_methods_player_player_control_actions_common_actions_actions_01_jump_1_end;
    event_func_1825();
    event_func_1826();
    event_func_1827();
    event_func_1828();
    event_func_1829();
    event_func_1830();
    event_func_1831();
    event_func_1832();
    event_func_1833();
    event_func_1834();
    event_func_1835();
    event_func_1836();
    event_func_1837();
    event_func_1838();
    event_func_1839();
    event_func_1840();
    event_func_1841();
    event_func_1842();
    event_func_1843();
    event_func_1844();
    event_func_1845();
    event_func_1846();
    event_func_1847();
    event_func_1848();
    event_func_1849();
    event_func_1850();
    event_func_1851();
    event_func_1852();
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_01_jump_1_end: ;
    if (!group_main_engine_global_methods_player_player_control_actions_common_actions_actions_02_stand_up_1) goto group_main_engine_global_methods_player_player_control_actions_common_actions_actions_02_stand_up_1_end;
    event_func_1853();
    event_func_1854();
    event_func_1855();
    event_func_1856();
    event_func_1857();
    event_func_1858();
    event_func_1859();
    event_func_1860();
    event_func_1861();
    event_func_1862();
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_02_stand_up_1_end: ;
    if (!group_main_engine_global_methods_player_player_control_actions_common_actions_actions_03_crouch_down_1) goto group_main_engine_global_methods_player_player_control_actions_common_actions_actions_03_crouch_down_1_end;
    event_func_1863();
    event_func_1864();
    event_func_1865();
    event_func_1866();
    event_func_1867();
    event_func_1868();
    event_func_1869();
    event_func_1870();
    event_func_1871();
    event_func_1872();
    event_func_1874();
    event_func_1875();
    event_func_1876();
    event_func_1877();
    event_func_1878();
    event_func_1879();
    event_func_1880();
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_03_crouch_down_1_end: ;
    if (!group_main_engine_global_methods_player_player_control_actions_common_actions_actions_04_skidding_1) goto group_main_engine_global_methods_player_player_control_actions_common_actions_actions_04_skidding_1_end;
    event_func_1881();
    event_func_1882();
    event_func_1883();
    event_func_1884();
    event_func_1885();
    event_func_1886();
    event_func_1887();
    event_func_1888();
    event_func_1889();
    event_func_1890();
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_04_skidding_1_end: ;
    if (!group_main_engine_global_methods_player_player_control_actions_common_actions_actions_06_rolling_1) goto group_main_engine_global_methods_player_player_control_actions_common_actions_actions_06_rolling_1_end;
    event_func_1891();
    event_func_1892();
    event_func_1893();
    event_func_1894();
    event_func_1895();
    event_func_1896();
    event_func_1897();
    event_func_1898();
    event_func_1899();
    event_func_1900();
    event_func_1901();
    event_func_1902();
    event_func_1903();
    event_func_1904();
    event_func_1905();
    event_func_1906();
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_06_rolling_1_end: ;
    if (!group_main_engine_global_methods_player_player_control_actions_common_actions_actions_08_hurt_1) goto group_main_engine_global_methods_player_player_control_actions_common_actions_actions_08_hurt_1_end;
    event_func_1907();
    event_func_1908();
    event_func_1910();
    event_func_1911();
    event_func_1912();
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_08_hurt_1_end: ;
    if (!group_main_engine_global_methods_player_player_control_actions_common_actions_actions_11_pushing_1) goto group_main_engine_global_methods_player_player_control_actions_common_actions_actions_11_pushing_1_end;
    event_func_1913();
    event_func_1914();
    event_func_1915();
    event_func_1916();
    event_func_1917();
    event_func_1918();
    event_func_1919();
    event_func_1920();
    event_func_1921();
    event_func_1922();
    event_func_1923();
    event_func_1924();
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_11_pushing_1_end: ;
    if (!group_main_engine_global_methods_player_player_control_actions_common_actions_actions_12_stunned_1) goto group_main_engine_global_methods_player_player_control_actions_common_actions_actions_12_stunned_1_end;
    event_func_1925();
    event_func_1927();
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_12_stunned_1_end: ;
    if (!group_main_engine_global_methods_player_player_control_actions_common_actions_actions_25_pull_up_from_ladder_1) goto group_main_engine_global_methods_player_player_control_actions_common_actions_actions_25_pull_up_from_ladder_1_end;
    event_func_1928();
    event_func_1929();
    event_func_1930();
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_25_pull_up_from_ladder_1_end: ;
    if (!group_main_engine_global_methods_player_player_control_actions_common_actions_actions_38_wall_running_1) goto group_main_engine_global_methods_player_player_control_actions_common_actions_actions_38_wall_running_1_end;
    event_func_1931();
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_38_wall_running_1_end: ;
    if (!group_main_engine_global_methods_player_player_control_actions_common_actions_actions_39_sitting_1) goto group_main_engine_global_methods_player_player_control_actions_common_actions_actions_39_sitting_1_end;
    event_func_1932();
    event_func_4100();
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_39_sitting_1_end: ;
    if (!group_main_engine_global_methods_player_player_control_actions_common_actions_actions_40_springs_1) goto group_main_engine_global_methods_player_player_control_actions_common_actions_actions_40_springs_1_end;
    event_func_1934();
    event_func_1935();
    event_func_1936();
    event_func_1937();
    event_func_1938();
    event_func_1939();
    event_func_1940();
    event_func_1941();
    event_func_1942();
    event_func_1943();
    event_func_1944();
    event_func_1945();
    event_func_1946();
    event_func_1947();
    event_func_1948();
    event_func_1949();
    event_func_1950();
    event_func_1951();
    event_func_1952();
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_40_springs_1_end: ;
    if (!group_main_engine_global_methods_player_player_control_actions_common_actions_actions_41_hanging_1) goto group_main_engine_global_methods_player_player_control_actions_common_actions_actions_41_hanging_1_end;
    event_func_1953();
    event_func_1954();
    event_func_1955();
    event_func_1956();
    event_func_1957();
    event_func_1958();
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_41_hanging_1_end: ;
    if (!group_main_engine_global_methods_player_player_control_actions_common_actions_actions_43_forced_ball_mode_1) goto group_main_engine_global_methods_player_player_control_actions_common_actions_actions_43_forced_ball_mode_1_end;
    event_func_1959();
    event_func_1960();
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_43_forced_ball_mode_1_end: ;
    if (!group_main_engine_global_methods_player_player_control_actions_common_actions_actions_45_halfpipe_1) goto group_main_engine_global_methods_player_player_control_actions_common_actions_actions_45_halfpipe_1_end;
    event_func_1961();
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_45_halfpipe_1_end: ;
    if (!group_main_engine_global_methods_player_player_control_actions_common_actions_actions_46_ladder_1) goto group_main_engine_global_methods_player_player_control_actions_common_actions_actions_46_ladder_1_end;
    event_func_1962();
    event_func_1963();
    event_func_1965();
    event_func_1966();
    event_func_1967();
    event_func_1968();
    event_func_1969();
    event_func_1970();
    event_func_1971();
    event_func_1972();
    event_func_1973();
    event_func_1974();
    event_func_1975();
    event_func_1976();
    event_func_1977();
    event_func_1978();
    event_func_1979();
    event_func_4103();
    event_func_4104();
    event_func_1982();
    event_func_4105();
    event_func_4106();
    event_func_4107();
    event_func_1986();
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_46_ladder_1_end: ;
    if (!group_main_engine_global_methods_player_player_control_actions_common_actions_actions_50_cutscene_poses_1) goto group_main_engine_global_methods_player_player_control_actions_common_actions_actions_50_cutscene_poses_1_end;
    event_func_1987();
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_50_cutscene_poses_1_end: ;
    group_main_engine_global_methods_player_player_control_actions_common_actions_1_end: ;
    if (!group_main_engine_global_methods_player_player_control_actions_death_actions_actions_09_die_1) goto group_main_engine_global_methods_player_player_control_actions_death_actions_actions_09_die_1_end;
    event_func_1988();
    event_func_4400();
    event_func_1990();
    event_func_1991();
    event_func_1992();
    event_func_1992();
    event_func_1992();
    event_func_1992();
    event_func_1993();
    event_func_1994();
    event_func_1995();
    event_func_1996();
    event_func_1997();
    event_func_1998();
    event_func_1999();
    event_func_2000();
    event_func_2001();
    event_func_2002();
    event_func_2003();
    event_func_2004();
    event_func_2005();
    event_func_2006();
    event_func_2007();
    event_func_2008();
    event_func_2009();
    group_main_engine_global_methods_player_player_control_actions_death_actions_actions_09_die_1_end: ;
    if (!group_main_engine_global_methods_player_player_control_actions_death_actions_actions_10_drown_1) goto group_main_engine_global_methods_player_player_control_actions_death_actions_actions_10_drown_1_end;
    event_func_2010();
    event_func_3110();
    event_func_2012();
    event_func_2013();
    event_func_2014();
    event_func_2015();
    event_func_2016();
    event_func_2017();
    event_func_2018();
    event_func_2019();
    event_func_2020();
    event_func_2021();
    event_func_2022();
    event_func_2023();
    event_func_2024();
    event_func_2025();
    event_func_2026();
    event_func_2027();
    group_main_engine_global_methods_player_player_control_actions_death_actions_actions_10_drown_1_end: ;
    if (!group_main_engine_global_methods_player_player_control_actions_lilac_actions_1) goto group_main_engine_global_methods_player_player_control_actions_lilac_actions_1_end;
    if (!group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_05_dragon_boost_1) goto group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_05_dragon_boost_1_end;
    event_func_2028();
    event_func_2029();
    event_func_2030();
    event_func_2031();
    event_func_2032();
    event_func_2033();
    event_func_2034();
    event_func_2035();
    event_func_2036();
    event_func_2037();
    event_func_2038();
    event_func_2039();
    event_func_2040();
    event_func_2041();
    event_func_2042();
    event_func_2043();
    event_func_2044();
    event_func_2045();
    event_func_2046();
    event_func_2047();
    event_func_2048();
    group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_05_dragon_boost_1_end: ;
    if (!group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_19_dive_kick_1) goto group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_19_dive_kick_1_end;
    event_func_2049();
    event_func_2050();
    event_func_2051();
    event_func_2052();
    group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_19_dive_kick_1_end: ;
    if (!group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_20_hair_whip_1) goto group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_20_hair_whip_1_end;
    event_func_2053();
    event_func_2054();
    event_func_2055();
    event_func_2056();
    event_func_2057();
    event_func_2058();
    event_func_2059();
    event_func_2063();
    event_func_2064();
    group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_20_hair_whip_1_end: ;
    if (!group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_21_rising_slash_1) goto group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_21_rising_slash_1_end;
    event_func_2065();
    event_func_2066();
    event_func_2067();
    event_func_2068();
    event_func_2069();
    event_func_2071();
    event_func_2072();
    group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_21_rising_slash_1_end: ;
    if (!group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_26_dragon_cyclone_1) goto group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_26_dragon_cyclone_1_end;
    event_func_2073();
    event_func_2074();
    event_func_2075();
    event_func_2076();
    event_func_2077();
    event_func_2078();
    event_func_2079();
    event_func_2080();
    event_func_2081();
    event_func_2082();
    event_func_2083();
    event_func_2084();
    group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_26_dragon_cyclone_1_end: ;
    event_func_2085();
    group_main_engine_global_methods_player_player_control_actions_lilac_actions_1_end: ;
    if (!group_main_engine_global_methods_player_player_control_actions_spade_actions_1) goto group_main_engine_global_methods_player_player_control_actions_spade_actions_1_end;
    if (!group_main_engine_global_methods_player_player_control_actions_spade_actions_power_cards_1) goto group_main_engine_global_methods_player_player_control_actions_spade_actions_power_cards_1_end;
    event_func_2086();
    event_func_2087();
    event_func_2088();
    event_func_2089();
    event_func_2090();
    event_func_2091();
    event_func_2092();
    event_func_2093();
    group_main_engine_global_methods_player_player_control_actions_spade_actions_power_cards_1_end: ;
    if (!group_main_engine_global_methods_player_player_control_actions_spade_actions_actions_20_card_throw_1) goto group_main_engine_global_methods_player_player_control_actions_spade_actions_actions_20_card_throw_1_end;
    event_func_2094();
    event_func_2095();
    event_func_2096();
    event_func_2097();
    event_func_2098();
    event_func_2099();
    event_func_2100();
    event_func_2104();
    event_func_2105();
    group_main_engine_global_methods_player_player_control_actions_spade_actions_actions_20_card_throw_1_end: ;
    if (!group_main_engine_global_methods_player_player_control_actions_spade_actions_actions_21_flash_jump_1) goto group_main_engine_global_methods_player_player_control_actions_spade_actions_actions_21_flash_jump_1_end;
    event_func_2106();
    event_func_2107();
    event_func_2108();
    event_func_2109();
    event_func_2110();
    event_func_2111();
    event_func_2112();
    event_func_2113();
    event_func_2114();
    event_func_2115();
    event_func_2116();
    event_func_2117();
    event_func_2118();
    event_func_2119();
    event_func_2120();
    event_func_2121();
    event_func_2122();
    event_func_2123();
    event_func_2124();
    event_func_2125();
    event_func_2126();
    group_main_engine_global_methods_player_player_control_actions_spade_actions_actions_21_flash_jump_1_end: ;
    if (!group_main_engine_global_methods_player_player_control_actions_spade_actions_actions_42_dual_crash_1) goto group_main_engine_global_methods_player_player_control_actions_spade_actions_actions_42_dual_crash_1_end;
    event_func_2127();
    event_func_2128();
    event_func_2129();
    event_func_2130();
    event_func_2131();
    event_func_2132();
    event_func_2133();
    event_func_2134();
    event_func_2135();
    event_func_2136();
    event_func_2137();
    group_main_engine_global_methods_player_player_control_actions_spade_actions_actions_42_dual_crash_1_end: ;
    group_main_engine_global_methods_player_player_control_actions_spade_actions_1_end: ;
    if (!group_main_engine_global_methods_player_player_control_actions_carol_actions_1) goto group_main_engine_global_methods_player_player_control_actions_carol_actions_1_end;
    event_func_2138();
    event_func_2139();
    event_func_2140();
    event_func_2141();
    event_func_2142();
    event_func_2143();
    event_func_2144();
    event_func_2145();
    event_func_2146();
    event_func_2147();
    event_func_2148();
    event_func_2149();
    if (!group_main_engine_global_methods_player_player_control_actions_carol_actions_carol_s_bike_driving_1) goto group_main_engine_global_methods_player_player_control_actions_carol_actions_carol_s_bike_driving_1_end;
    event_func_2150();
    event_func_2151();
    event_func_2152();
    event_func_2153();
    event_func_2154();
    event_func_2155();
    event_func_2156();
    event_func_2157();
    event_func_2158();
    event_func_2159();
    event_func_2160();
    event_func_2161();
    event_func_2162();
    event_func_2163();
    event_func_2164();
    event_func_2165();
    event_func_2166();
    group_main_engine_global_methods_player_player_control_actions_carol_actions_carol_s_bike_driving_1_end: ;
    if (!group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_20_punch_combo_1) goto group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_20_punch_combo_1_end;
    event_func_2167();
    event_func_2168();
    event_func_2169();
    event_func_2170();
    event_func_2171();
    event_func_2172();
    event_func_2173();
    event_func_2174();
    event_func_2175();
    event_func_2176();
    event_func_2177();
    event_func_2178();
    group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_20_punch_combo_1_end: ;
    if (!group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_44_kick_combo_1) goto group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_44_kick_combo_1_end;
    event_func_2179();
    event_func_2180();
    event_func_2181();
    event_func_2182();
    event_func_2183();
    event_func_2184();
    event_func_2185();
    event_func_2186();
    event_func_2187();
    event_func_2188();
    event_func_2189();
    event_func_2190();
    group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_44_kick_combo_1_end: ;
    if (!group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_28_wild_slash_unused_1) goto group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_28_wild_slash_unused_1_end;
    event_func_2191();
    event_func_2192();
    event_func_2193();
    event_func_2194();
    event_func_2195();
    group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_28_wild_slash_unused_1_end: ;
    if (!group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_32_air_boost_1) goto group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_32_air_boost_1_end;
    event_func_2197();
    event_func_2198();
    event_func_2199();
    event_func_2200();
    event_func_2201();
    event_func_2202();
    event_func_2203();
    event_func_2204();
    event_func_2205();
    group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_32_air_boost_1_end: ;
    if (!group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_47_wall_cling_1) goto group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_47_wall_cling_1_end;
    event_func_2206();
    event_func_2207();
    event_func_2208();
    event_func_2209();
    event_func_2210();
    event_func_2211();
    event_func_2212();
    event_func_2213();
    event_func_2212();
    event_func_2214();
    event_func_2215();
    event_func_2216();
    group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_47_wall_cling_1_end: ;
    if (!group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_48_jump_pads_1) goto group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_48_jump_pads_1_end;
    event_func_2217();
    event_func_2218();
    event_func_3154();
    event_func_3155();
    event_func_2219();
    event_func_2220();
    event_func_2221();
    event_func_2222();
    event_func_2223();
    event_func_2224();
    event_func_2225();
    event_func_3156();
    event_func_2226();
    event_func_3157();
    event_func_2227();
    event_func_2228();
    event_func_3158();
    event_func_2229();
    group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_48_jump_pads_1_end: ;
    group_main_engine_global_methods_player_player_control_actions_carol_actions_1_end: ;
    if (!group_main_engine_global_methods_player_player_control_actions_milla_actions_milla_s_abilities_1) goto group_main_engine_global_methods_player_player_control_actions_milla_actions_milla_s_abilities_1_end;
    event_func_2230();
    event_func_2231();
    event_func_2232();
    event_func_2233();
    event_func_2234();
    event_func_2235();
    event_func_3159();
    event_func_2236();
    event_func_3160();
    event_func_3161();
    event_func_2239();
    event_func_2240();
    event_func_2241();
    event_func_2242();
    event_func_2243();
    event_func_2244();
    event_func_2245();
    event_func_2246();
    event_func_2247();
    event_func_2248();
    event_func_2249();
    event_func_2250();
    event_func_2251();
    event_func_2252();
    event_func_2253();
    event_func_2254();
    event_func_2255();
    event_func_2256();
    event_func_2257();
    event_func_2258();
    event_func_2259();
    event_func_2260();
    event_func_2261();
    event_func_2262();
    event_func_3162();
    event_func_2264();
    event_func_2265();
    event_func_2266();
    event_func_2267();
    event_func_2268();
    event_func_2269();
    event_func_2270();
    event_func_2271();
    event_func_2272();
    event_func_2273();
    group_main_engine_global_methods_player_player_control_actions_milla_actions_milla_s_abilities_1_end: ;
    if (!group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_20_summon_block_1) goto group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_20_summon_block_1_end;
    event_func_2274();
    event_func_2275();
    event_func_2276();
    event_func_2277();
    event_func_2278();
    event_func_3163();
    group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_20_summon_block_1_end: ;
    if (!group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_22_float_1) goto group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_22_float_1_end;
    event_func_2279();
    event_func_2280();
    event_func_2281();
    event_func_2282();
    event_func_2283();
    event_func_2284();
    event_func_2285();
    group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_22_float_1_end: ;
    if (!group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_27_digging_pick_up_1) goto group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_27_digging_pick_up_1_end;
    event_func_2286();
    event_func_2287();
    event_func_2288();
    event_func_2289();
    event_func_3167();
    event_func_2290();
    event_func_2291();
    event_func_2292();
    event_func_2293();
    event_func_2294();
    event_func_2295();
    event_func_2296();
    event_func_2297();
    event_func_2298();
    event_func_2299();
    event_func_2300();
    group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_27_digging_pick_up_1_end: ;
    if (!group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_30_carry_object_1) goto group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_30_carry_object_1_end;
    event_func_2301();
    event_func_2302();
    event_func_2303();
    event_func_2304();
    event_func_2305();
    event_func_2306();
    event_func_2307();
    event_func_2308();
    group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_30_carry_object_1_end: ;
    if (!group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_31_reflection_shield_1) goto group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_31_reflection_shield_1_end;
    event_func_2309();
    event_func_2310();
    event_func_2311();
    event_func_2312();
    event_func_2313();
    event_func_2314();
    event_func_2315();
    event_func_2316();
    event_func_2317();
    event_func_2318();
    event_func_2319();
    event_func_2320();
    event_func_2321();
    event_func_2322();
    event_func_2323();
    group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_31_reflection_shield_1_end: ;
    if (!group_main_engine_global_methods_player_player_control_actions_torque_actions_1) goto group_main_engine_global_methods_player_player_control_actions_torque_actions_1_end;
    event_func_2325();
    event_func_2326();
    if (!group_main_engine_global_methods_player_player_control_actions_torque_actions_torque_weapon_system_1) goto group_main_engine_global_methods_player_player_control_actions_torque_actions_torque_weapon_system_1_end;
    event_func_2327();
    event_func_2328();
    event_func_2329();
    event_func_2330();
    event_func_2331();
    event_func_2332();
    event_func_2333();
    event_func_2334();
    event_func_2335();
    event_func_2336();
    event_func_2337();
    event_func_2338();
    event_func_2339();
    event_func_2340();
    event_func_2341();
    event_func_2342();
    event_func_2343();
    event_func_2344();
    event_func_2345();
    event_func_2346();
    event_func_2347();
    event_func_2348();
    event_func_2349();
    event_func_2350();
    event_func_2351();
    event_func_2352();
    event_func_4109();
    event_func_2354();
    event_func_2355();
    event_func_2356();
    event_func_2357();
    event_func_2358();
    event_func_2359();
    event_func_2360();
    event_func_2361();
    event_func_2362();
    event_func_2363();
    event_func_2364();
    event_func_2365();
    event_func_2366();
    event_func_2367();
    event_func_2368();
    event_func_2369();
    event_func_2370();
    event_func_2371();
    event_func_2372();
    event_func_2373();
    event_func_2374();
    event_func_2375();
    event_func_2376();
    event_func_4110();
    event_func_4111();
    event_func_2379();
    event_func_2380();
    event_func_4112();
    event_func_2382();
    event_func_4113();
    event_func_2384();
    event_func_2385();
    event_func_4114();
    event_func_2387();
    event_func_4115();
    event_func_2389();
    event_func_2390();
    event_func_2391();
    event_func_2392();
    event_func_2393();
    event_func_2394();
    event_func_2395();
    event_func_2396();
    event_func_2397();
    event_func_2398();
    event_func_2399();
    event_func_2400();
    event_func_2401();
    event_func_2402();
    event_func_2403();
    event_func_2404();
    event_func_2405();
    event_func_2406();
    event_func_2407();
    event_func_2408();
    event_func_2409();
    event_func_2410();
    event_func_2411();
    event_func_2412();
    event_func_2413();
    event_func_2414();
    event_func_2415();
    event_func_2416();
    group_main_engine_global_methods_player_player_control_actions_torque_actions_torque_weapon_system_1_end: ;
    if (!group_main_engine_global_methods_player_player_control_actions_torque_actions_actions_36_torque_hover_1) goto group_main_engine_global_methods_player_player_control_actions_torque_actions_actions_36_torque_hover_1_end;
    event_func_2417();
    event_func_2418();
    event_func_2419();
    event_func_2420();
    event_func_2421();
    event_func_2422();
    event_func_2423();
    event_func_2424();
    event_func_2425();
    group_main_engine_global_methods_player_player_control_actions_torque_actions_actions_36_torque_hover_1_end: ;
    if (!group_main_engine_global_methods_player_player_control_actions_torque_actions_actions_37_torque_s_form_switch_1) goto group_main_engine_global_methods_player_player_control_actions_torque_actions_actions_37_torque_s_form_switch_1_end;
    event_func_2426();
    event_func_2427();
    event_func_2428();
    event_func_2430();
    group_main_engine_global_methods_player_player_control_actions_torque_actions_actions_37_torque_s_form_switch_1_end: ;
    group_main_engine_global_methods_player_player_control_actions_torque_actions_1_end: ;
    if (!group_main_engine_global_methods_player_player_control_invincibility_and_speed_sneakers_1) goto group_main_engine_global_methods_player_player_control_invincibility_and_speed_sneakers_1_end;
    event_func_2431();
    event_func_2432();
    event_func_2433();
    event_func_2434();
    event_func_2435();
    event_func_2436();
    group_main_engine_global_methods_player_player_control_invincibility_and_speed_sneakers_1_end: ;
    if (!group_main_engine_global_methods_player_player_control_check_for_being_hurt_1) goto group_main_engine_global_methods_player_player_control_check_for_being_hurt_1_end;
    event_func_2437();
    event_func_2438();
    event_func_2439();
    event_func_2440();
    event_func_2441();
    event_func_2442();
    event_func_2443();
    event_func_2444();
    event_func_2445();
    event_func_1471();
    event_func_1472();
    event_func_2446();
    event_func_2447();
    group_main_engine_global_methods_player_player_control_check_for_being_hurt_1_end: ;
    event_func_2448();
    event_func_1331();
    event_func_2449();
    event_func_2450();
    event_func_2451();
    event_func_2452();
    event_func_2453();
    event_func_2454();
    event_func_2455();
    event_func_2456();
    event_func_2457();
    event_func_2458();
    event_func_2459();
    event_func_2460();
    event_func_2461();
    event_func_2462();
    event_func_2463();
    event_func_2464();
    event_func_2465();
    event_func_2466();
    event_func_2467();
    event_func_2468();
    event_func_2469();
    event_func_2470();
    event_func_2472();
    event_func_2473();
    event_func_2474();
    event_func_2475();
    event_func_2476();
    event_func_2477();
    event_func_2478();
    event_func_2479();
    event_func_2480();
    event_func_2481();
    event_func_2482();
    event_func_2483();
    event_func_2484();
    event_func_2485();
    event_func_2486();
    event_func_2487();
    event_func_2488();
    event_func_2489();
    event_func_2490();
    event_func_2491();
    event_func_2492();
    event_func_2493();
    event_func_2494();
    event_func_2495();
    event_func_2496();
    event_func_2497();
    event_func_2498();
    event_func_2499();
    event_func_2500();
    event_func_2501();
    event_func_2502();
    event_func_2503();
    event_func_2504();
    event_func_2505();
    event_func_2506();
    event_func_2507();
    event_func_2508();
    event_func_2509();
    event_func_2510();
    event_func_2511();
    event_func_2512();
    event_func_2513();
    event_func_2514();
    event_func_2515();
    event_func_2516();
    event_func_2517();
    event_func_2518();
    event_func_2519();
    event_func_2520();
    event_func_2521();
    event_func_2522();
    event_func_2523();
    event_func_2524();
    event_func_2525();
    event_func_2526();
    event_func_2527();
    event_func_2528();
    event_func_2529();
    event_func_2530();
    event_func_2531();
    event_func_2532();
    event_func_2533();
    event_func_2534();
    event_func_2535();
    event_func_2536();
    event_func_2537();
    event_func_2538();
    event_func_2539();
    event_func_2540();
    event_func_2541();
    event_func_2542();
    event_func_2543();
    event_func_2544();
    event_func_2545();
    event_func_2546();
    event_func_2547();
    event_func_2548();
    event_func_2549();
    group_main_engine_global_methods_player_1_end: ;
    event_func_2550();
    event_func_2551();
    event_func_2552();
    event_func_2553();
    event_func_2554();
    event_func_2555();
    event_func_4116();
    event_func_2557();
    event_func_2558();
    event_func_2559();
    event_func_2560();
    event_func_2561();
    event_func_2562();
    event_func_2563();
    event_func_2564();
    event_func_2565();
    event_func_2566();
    event_func_2567();
    event_func_2568();
    event_func_2569();
    event_func_2570();
    event_func_2571();
    event_func_2573();
    event_func_2574();
    event_func_2575();
    event_func_2577();
    event_func_2578();
    event_func_2579();
    event_func_2580();
    event_func_2581();
    event_func_2582();
    event_func_2583();
    event_func_2584();
    event_func_2585();
    event_func_2586();
    event_func_2587();
    event_func_2588();
    event_func_2589();
    event_func_2590();
    event_func_2591();
    event_func_2592();
    event_func_2593();
    event_func_2594();
    event_func_2595();
    event_func_2596();
    event_func_2597();
    event_func_2598();
    event_func_2599();
    event_func_2600();
    event_func_2601();
    event_func_2602();
    event_func_2603();
    event_func_2604();
    event_func_2605();
    event_func_2606();
    event_func_2607();
    event_func_2608();
    event_func_2609();
    event_func_2610();
    event_func_2611();
    event_func_2612();
    event_func_2613();
    event_func_2614();
    event_func_2615();
    event_func_2616();
    event_func_2617();
    event_func_2618();
    event_func_2619();
    event_func_2609();
    event_func_2620();
    event_func_2611();
    event_func_2621();
    event_func_2622();
    event_func_2623();
    event_func_2624();
    event_func_2625();
    event_func_2626();
    event_func_2627();
    event_func_2628();
    event_func_2629();
    event_func_2630();
    event_func_3253();
    event_func_3254();
    event_func_3255();
    event_func_3256();
    event_func_3257();
    event_func_3258();
    event_func_3259();
    event_func_3260();
    event_func_3261();
    if (!group_main_engine_global_methods_common_objects_collectables_tao_stone_1) goto group_main_engine_global_methods_common_objects_collectables_tao_stone_1_end;
    event_func_2631();
    group_main_engine_global_methods_common_objects_collectables_tao_stone_1_end: ;
    event_func_3269();
    event_func_2633();
    event_func_2634();
    event_func_2635();
    event_func_2636();
    event_func_2636();
    event_func_2637();
    event_func_2638();
    event_func_2639();
    event_func_2640();
    event_func_2641();
    event_func_2642();
    event_func_2643();
    event_func_2644();
    event_func_2645();
    event_func_2646();
    event_func_2647();
    event_func_2648();
    event_func_2649();
    event_func_2650();
    event_func_2651();
    event_func_2652();
    event_func_2653();
    event_func_2654();
    event_func_2655();
    event_func_2656();
    event_func_2657();
    event_func_2658();
    event_func_2659();
    event_func_2660();
    event_func_2661();
    event_func_2662();
    event_func_2663();
    event_func_2664();
    event_func_2665();
    event_func_2666();
    event_func_2667();
    event_func_2668();
    event_func_2669();
    event_func_2670();
    event_func_2671();
    event_func_2672();
    event_func_2673();
    event_func_2674();
    event_func_2675();
    event_func_2676();
    event_func_2677();
    event_func_2678();
    event_func_2679();
    event_func_2680();
    event_func_2681();
    event_func_2682();
    event_func_2683();
    event_func_2684();
    event_func_2685();
    event_func_2686();
    event_func_2687();
    event_func_2688();
    event_func_2689();
    event_func_2690();
    event_func_2691();
    event_func_2691();
    event_func_2692();
    event_func_2693();
    event_func_2694();
    event_func_2695();
    event_func_2696();
    event_func_3270();
    event_func_4117();
    event_func_3271();
    event_func_3272();
    event_func_3273();
    event_func_3274();
    event_func_3275();
    event_func_3276();
    event_func_2697();
    event_func_2698();
    event_func_2699();
    event_func_2700();
    event_func_2701();
    event_func_2702();
    event_func_2703();
    event_func_2704();
    event_func_2705();
    event_func_2706();
    if (!group_main_engine_global_methods_common_objects_shields_1_wood_shield_1) goto group_main_engine_global_methods_common_objects_shields_1_wood_shield_1_end;
    event_func_2707();
    event_func_2708();
    event_func_2709();
    event_func_2710();
    event_func_2711();
    event_func_2712();
    event_func_2713();
    event_func_2714();
    event_func_2715();
    group_main_engine_global_methods_common_objects_shields_1_wood_shield_1_end: ;
    if (!group_main_engine_global_methods_common_objects_shields_2_flame_shield_1) goto group_main_engine_global_methods_common_objects_shields_2_flame_shield_1_end;
    event_func_2716();
    event_func_2717();
    event_func_2718();
    event_func_2719();
    group_main_engine_global_methods_common_objects_shields_2_flame_shield_1_end: ;
    if (!group_main_engine_global_methods_common_objects_shields_3_magnetic_shield_1) goto group_main_engine_global_methods_common_objects_shields_3_magnetic_shield_1_end;
    event_func_2720();
    event_func_2721();
    group_main_engine_global_methods_common_objects_shields_3_magnetic_shield_1_end: ;
    if (!group_main_engine_global_methods_common_objects_shields_4_water_shield_1) goto group_main_engine_global_methods_common_objects_shields_4_water_shield_1_end;
    event_func_2722();
    event_func_2723();
    event_func_2724();
    event_func_2725();
    event_func_2726();
    event_func_2727();
    event_func_2728();
    group_main_engine_global_methods_common_objects_shields_4_water_shield_1_end: ;
    if (!group_main_engine_global_methods_common_objects_shields_5_earth_shield_1) goto group_main_engine_global_methods_common_objects_shields_5_earth_shield_1_end;
    event_func_2729();
    event_func_2730();
    event_func_2731();
    event_func_2732();
    event_func_2733();
    group_main_engine_global_methods_common_objects_shields_5_earth_shield_1_end: ;
    event_func_3284();
    event_func_3285();
    event_func_3286();
    event_func_3287();
    event_func_4118();
    event_func_4119();
    event_func_2736();
    event_func_4120();
    event_func_4121();
    event_func_2739();
    event_func_2740();
    event_func_2741();
    event_func_2742();
    event_func_2743();
    event_func_2744();
    event_func_2745();
    event_func_2746();
    event_func_2747();
    event_func_2748();
    event_func_2749();
    event_func_2750();
    event_func_2751();
    event_func_2752();
    event_func_2753();
    event_func_2754();
    event_func_2755();
    event_func_2756();
    event_func_2757();
    event_func_2758();
    event_func_2759();
    event_func_2760();
    event_func_2761();
    event_func_2762();
    event_func_2763();
    event_func_2764();
    event_func_2765();
    event_func_2766();
    event_func_2767();
    event_func_2768();
    event_func_2769();
    event_func_2770();
    event_func_2771();
    event_func_2772();
    event_func_2773();
    event_func_2774();
    event_func_2775();
    event_func_2776();
    event_func_2777();
    event_func_2778();
    event_func_2779();
    event_func_2780();
    event_func_2781();
    event_func_2782();
    event_func_2783();
    event_func_2784();
    event_func_2785();
    event_func_2786();
    event_func_2787();
    event_func_2788();
    event_func_2789();
    event_func_2790();
    event_func_2791();
    event_func_2792();
    event_func_2793();
    event_func_2794();
    event_func_2795();
    event_func_2796();
    event_func_3295();
    event_func_3296();
    event_func_3297();
    event_func_3308();
    event_func_3309();
    event_func_3310();
    event_func_3311();
    event_func_3312();
    event_func_3313();
    event_func_3314();
    event_func_3315();
    event_func_4122();
    event_func_3317();
    event_func_4124();
    event_func_4401();
    event_func_4402();
    event_func_4403();
    event_func_4404();
    event_func_4538();
    event_func_4539();
    event_func_4540();
    event_func_4131();
    event_func_4132();
    event_func_4133();
    event_func_4134();
    event_func_4135();
    event_func_4136();
    event_func_4137();
    event_func_4138();
    event_func_4541();
    event_func_4410();
    event_func_4542();
    event_func_4543();
    event_func_4544();
    event_func_4545();
    event_func_4546();
    event_func_4547();
    event_func_4548();
    event_func_4549();
    event_func_4550();
    event_func_4551();
    event_func_4552();
    event_func_4553();
    event_func_4554();
    event_func_4555();
    event_func_4151();
    event_func_4556();
    event_func_3328();
    event_func_3329();
    event_func_3330();
    event_func_3331();
    event_func_3332();
    event_func_4162();
    event_func_4163();
    event_func_4164();
    event_func_4165();
    event_func_4166();
    event_func_4167();
    event_func_4168();
    event_func_4169();
    event_func_4170();
    event_func_4171();
    event_func_4172();
    event_func_4173();
    event_func_4174();
    event_func_4175();
    event_func_4176();
    event_func_4177();
    event_func_4178();
    event_func_4179();
    event_func_4180();
    event_func_4181();
    event_func_4182();
    event_func_4183();
    event_func_4184();
    event_func_4185();
    event_func_4186();
    event_func_4187();
    event_func_4188();
    event_func_4189();
    event_func_4190();
    event_func_4191();
    event_func_4192();
    event_func_4193();
    event_func_4194();
    event_func_4420();
    event_func_4421();
    event_func_4422();
    event_func_4423();
    event_func_4424();
    event_func_4426();
    event_func_4427();
    event_func_4428();
    event_func_4429();
    event_func_4430();
    event_func_4431();
    event_func_4432();
    event_func_4433();
    event_func_4434();
    event_func_4435();
    event_func_4436();
    event_func_4557();
    event_func_4558();
    event_func_4559();
    event_func_4560();
    event_func_4561();
    event_func_4256();
    event_func_2802();
    if (!group_main_engine_level_specific_methods_cutscenes_from_previous_frame_1) goto group_main_engine_level_specific_methods_cutscenes_from_previous_frame_1_end;
    event_func_4562();
    event_func_4448();
    group_main_engine_level_specific_methods_cutscenes_from_previous_frame_1_end: ;
    event_func_2832();
    event_func_2833();
    event_func_2834();
    event_func_2835();
    event_func_2836();
    event_func_2837();
    event_func_2838();
    event_func_2839();
    event_func_2840();
    event_func_2841();
    event_func_2842();
    event_func_2843();
    event_func_2844();
    event_func_2845();
    event_func_2846();
    event_func_2847();
    event_func_2848();
    event_func_2849();
    event_func_2850();
    event_func_2851();
    event_func_2852();
    event_func_2853();
    event_func_2854();
    event_func_2855();
    event_func_2856();
    event_func_2857();
    event_func_2858();
    event_func_2859();
    event_func_2860();
    event_func_2861();
    event_func_2862();
    event_func_2863();
    event_func_2864();
    event_func_2865();
    event_func_2866();
    event_func_2867();
    event_func_2868();
    event_func_2869();
    event_func_2870();
    event_func_2871();
    event_func_2872();
    event_func_2873();
    event_func_2874();
    event_func_2875();
    event_func_2876();
    event_func_2877();
    event_func_2878();
    event_func_2879();
    event_func_2880();
    event_func_2881();
    event_func_2882();
    event_func_2883();
    event_func_2884();
    event_func_2885();
    event_func_2886();
    event_func_2917();
    event_func_2918();
    event_func_2919();
    event_func_2920();
    event_func_2921();
    event_func_2922();
    event_func_2923();
    event_func_2924();
    event_func_2925();
    event_func_4299();
    event_func_4300();
    event_func_2927();
    event_func_2928();
    event_func_2929();
    event_func_2930();
    event_func_2932();
    event_func_2933();
    event_func_2934();
    event_func_2935();
    event_func_2936();
    if (!group_main_engine_interface_and_post_processing_methods_ccs_classic_camera_system_1) goto group_main_engine_interface_and_post_processing_methods_ccs_classic_camera_system_1_end;
    event_func_2887();
    event_func_4508();
    event_func_2889();
    event_func_3582();
    event_func_3583();
    event_func_2892();
    event_func_2893();
    event_func_2894();
    event_func_2895();
    event_func_2896();
    event_func_2897();
    event_func_2898();
    event_func_2899();
    event_func_2900();
    event_func_2901();
    event_func_2902();
    event_func_2903();
    event_func_2904();
    event_func_2905();
    event_func_2906();
    event_func_2907();
    event_func_2908();
    event_func_2909();
    event_func_2910();
    event_func_2911();
    event_func_2912();
    event_func_2913();
    event_func_2914();
    event_func_3584();
    event_func_2916();
    group_main_engine_interface_and_post_processing_methods_ccs_classic_camera_system_1_end: ;
    if (!group_main_engine_interface_and_post_processing_methods_timer_1) goto group_main_engine_interface_and_post_processing_methods_timer_1_end;
    event_func_4345();
    group_main_engine_interface_and_post_processing_methods_timer_1_end: ;
    if (!group_main_engine_interface_and_post_processing_methods_titlecard_1) goto group_main_engine_interface_and_post_processing_methods_titlecard_1_end;
    event_func_4348();
    event_func_4349();
    event_func_4350();
    event_func_4351();
    event_func_4352();
    event_func_4353();
    event_func_4519();
    group_main_engine_interface_and_post_processing_methods_titlecard_1_end: ;
    event_func_2946();
    event_func_2947();
    event_func_2948();
    event_func_2949();
    event_func_3585();
    event_func_2951();
    event_func_2952();
    event_func_2953();
    event_func_3586();
    event_func_3587();
    event_func_4563();
    group_main_engine_1_end: ;
    if (!group_pause_1) goto group_pause_1_end;
    event_func_4564();
    event_func_4565();
    event_func_2956();
    event_func_4357();
    event_func_4358();
    event_func_4359();
    event_func_4360();
    event_func_4361();
    event_func_4362();
    event_func_4363();
    event_func_4364();
    event_func_3596();
    event_func_4365();
    event_func_4366();
    group_pause_1_end: ;
    event_func_145();
    event_func_146();
    event_func_147();
    event_func_148();
    if (!group_pc_controls_input_management_record_input_1) goto group_pc_controls_input_management_record_input_1_end;
    event_func_149();
    if (!group_pc_controls_input_management_record_input_record_input_keyboard_mouse_1) goto group_pc_controls_input_management_record_input_record_input_keyboard_mouse_1_end;
    group_pc_controls_input_management_record_input_record_input_keyboard_mouse_1_end: ;
    if (!group_pc_controls_input_management_record_input_record_input_controller_1) goto group_pc_controls_input_management_record_input_record_input_controller_1_end;
    group_pc_controls_input_management_record_input_record_input_controller_1_end: ;
    event_func_150();
    group_pc_controls_input_management_record_input_1_end: ;
    event_func_151();
    event_func_152();
    event_func_153();
    event_func_154();
    event_func_155();
    event_func_156();
    event_func_157();
    event_func_158();
    event_func_159();
    event_func_160();
    event_func_161();
    event_func_162();
    event_func_163();
    event_func_164();
    event_func_165();
    event_func_166();
    event_func_167();
    event_func_168();
    event_func_169();
    event_func_170();
    event_func_171();
    event_func_172();
    event_func_173();
    event_func_174();
    event_func_175();
    event_func_176();
    event_func_177();
    event_func_178();
    event_func_179();
    event_func_180();
    event_func_181();
    event_func_182();
    event_func_183();
    event_func_184();
    event_func_185();
    event_func_186();
    event_func_187();
    event_func_188();
    event_func_189();
    event_func_190();
    event_func_191();
    event_func_192();
    event_func_193();
    event_func_194();
    event_func_195();
    event_func_196();
    event_func_197();
    event_func_198();
    event_func_199();
    if (!group_mac_controls_1) goto group_mac_controls_1_end;
    event_func_200();
    event_func_201();
    event_func_202();
    event_func_203();
    event_func_204();
    event_func_205();
    event_func_206();
    event_func_207();
    event_func_208();
    event_func_209();
    event_func_210();
    event_func_211();
    event_func_212();
    event_func_213();
    event_func_214();
    event_func_215();
    event_func_216();
    event_func_217();
    event_func_218();
    event_func_219();
    group_mac_controls_1_end: ;
    event_func_996();
    event_func_997();
    event_func_998();
    event_func_999();
    event_func_1000();
    event_func_220();
    if (!group_sound_events_lilac_1) goto group_sound_events_lilac_1_end;
    group_sound_events_lilac_1_end: ;
    if (!group_sound_events_spade_1) goto group_sound_events_spade_1_end;
    group_sound_events_spade_1_end: ;
    if (!group_sound_events_carol_1) goto group_sound_events_carol_1_end;
    group_sound_events_carol_1_end: ;
    if (!group_sound_events_milla_1) goto group_sound_events_milla_1_end;
    group_sound_events_milla_1_end: ;
    if (!group_sound_events_torque_1) goto group_sound_events_torque_1_end;
    group_sound_events_torque_1_end: ;
    if (!group_debug_mode_1) goto group_debug_mode_1_end;
    event_func_221();
    event_func_3601();
    if (!group_debug_mode_debugging_1) goto group_debug_mode_debugging_1_end;
    event_func_3602();
    event_func_692();
    event_func_693();
    event_func_694();
    event_func_695();
    event_func_223();
    event_func_1001();
    event_func_1002();
    event_func_1003();
    event_func_696();
    event_func_3603();
    group_debug_mode_debugging_1_end: ;
    group_debug_mode_1_end: ;
    event_func_224();
    event_func_225();
    event_func_226();
    event_func_227();
    event_func_2965();
    event_func_2931();
}
void Frames::handle_frame_19_pre_events()
{
    event_func_2962();
}
void Frames::event_func_4566()
{
    // event 3_18
    {
        if (!(group_main_engine_1)) goto event_3_18_end;
        ((Active*)get_instance(masterlevel_37_instances))->alterables->values.set(0, 0);
        ((Active*)get_instance(masterlevel_37_instances))->alterables->values.set(1, 3200);
        ((Active*)get_instance(masterlevel_37_instances))->alterables->values.set(24, 0);
        objectcodec_371_instances.clear_selection();
        spread_value(objectcodec_371_instances, 0, 27);
        ((Active*)get_instance(masterlevel_37_instances))->alterables->values.set(16, 10);
        generalwater_431_instances.clear_selection();
        for (ObjectIterator it(generalwater_431_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x_scale(global_values->get(16));
            ((Active*)*it)->set_y_scale(global_values->get(17));
        }
    }
    event_3_18_end: ;
}
void Frames::event_func_4567()
{
    // event 20_18
    {
        if (!(group_main_engine_1)) goto event_20_18_end;
        ((SystemBox*)get_instance(levelparallaxpiece6_530_instances))->alterables->values.set(3, 0.5);
        ((SystemBox*)get_instance(levelparallaxpiece6_530_instances))->alterables->values.set(4, 0.5);
        ((SystemBox*)get_instance(levelparallaxpiece7_782_instances))->alterables->values.set(3, 0.4);
        ((SystemBox*)get_instance(levelparallaxpiece7_782_instances))->alterables->values.set(4, 0.4);
        ((SystemBox*)get_instance(levelparallaxpiece8_780_instances))->alterables->values.set(3, 0.45);
        ((SystemBox*)get_instance(levelparallaxpiece8_780_instances))->alterables->values.set(4, 0.45);
    }
    event_20_18_end: ;
}
void Frames::event_func_4568()
{
    // event 21_18
    {
        if (!(group_main_engine_1)) goto event_21_18_end;
        qualifier_0.clear_selection();
        for (QualifierIterator it(qualifier_0); !it.end(); ++it) {
            ((SystemBox*)*it)->set_size((int(((SystemBox*)*it)->alterables->values.get(7)/MathHelper()/((SystemBox*)*it)->alterables->values.get(0))+2)*((SystemBox*)*it)->alterables->values.get(0), (int(((SystemBox*)*it)->alterables->values.get(8)/MathHelper()/((SystemBox*)*it)->alterables->values.get(1))+2)*((SystemBox*)*it)->alterables->values.get(1));
        }
    }
    event_21_18_end: ;
}
void Frames::event_func_4569()
{
    // event 1541_18
    {
        if (!(group_main_engine_1)) goto event_1541_18_end;
        levelcrusher1_850_instances.clear_selection();
        for (ObjectIterator it(levelcrusher1_850_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, ((Active*)*it)->get_x());
        }
        ((Active*)get_instance(levelcrusher2_851_instances))->alterables->values.set(0, ((Active*)get_instance(levelcrusher2_851_instances))->get_x());
    }
    event_1541_18_end: ;
}
void Frames::event_func_4570()
{
    // event 1778_18
    {
        if (!(group_main_engine_1 && group_main_engine_interface_and_post_processing_methods_titlecard_1)) goto event_1778_18_end;
        if (!((global_values->get(4)) >= (10))) goto event_1778_18_end;
        ((Active*)get_instance(sign_368_instances))->set_visible(false);
        levelcardintro3_778_instances.clear_selection();
        for (ObjectIterator it(levelcardintro3_778_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(5);
        }
    }
    event_1778_18_end: ;
}
void Frames::on_frame_19_start_events()
{
    event_func_4367();
    event_func_4522();
    event_func_4566();
    event_func_2971();
    event_func_2972();
    event_func_2973();
    event_func_2974();
    event_func_2975();
    event_func_2976();
    event_func_2977();
    event_func_2978();
    event_func_2979();
    event_func_2980();
    event_func_2981();
    event_func_2982();
    event_func_2983();
    event_func_2984();
    event_func_3608();
    event_func_4567();
    event_func_4568();
    event_func_4372();
    event_func_4373();
    event_func_2985();
    event_func_2986();
    event_func_2987();
    event_func_2988();
    event_func_2989();
    event_func_2990();
    event_func_2991();
    event_func_2992();
    event_func_2993();
    event_func_2994();
    event_func_2995();
    event_func_2996();
    event_func_2997();
    event_func_3614();
    event_func_4525();
    event_func_4526();
    event_func_4527();
    event_func_4569();
    event_func_2998();
    event_func_2999();
    event_func_3618();
    event_func_3002();
    event_func_3003();
    event_func_4533();
    event_func_4534();
    event_func_4535();
    event_func_4570();
    event_func_3006();
    event_func_237();
    event_func_238();
    event_func_239();
    event_func_240();
}
void Frames::on_frame_19_init()
{
    index = 18;
    width = 426;
    height = 3200;
    virtual_width = 426;
    virtual_height = 3200;
    background_color = Color(0, 0, 0);
    timer_base = 0;
    reset_image_cache();
    load_frame_19_images();
    flush_image_cache();
    layers.resize(8);
    layers[0].init(0, 1.0, 1.0, true, false, false);
    layers[1].init(1, 0.800000011921, 0.800000011921, true, false, false);
    layers[2].init(2, 1.0, 1.0, true, false, false);
    layers[3].init(3, 1.0, 1.0, true, false, false);
    layers[4].init(4, 1.0, 1.0, true, false, false);
    layers[5].init(5, 1.0, 1.0, true, false, false);
    layers[6].init(6, 0.0, 0.0, true, false, false);
    layers[7].init(7, 1.0, 1.0, true, false, false);
    #ifdef CHOWDREN_HAS_MRT
    #endif
    #ifdef CHOWDREN_IS_3DS
    #endif
    static ObjectList* qualifier_26_instances[] = {&gimmickswingspawner1_835_instances, &gimmickswingspawner2_849_instances, NULL};
    qualifier_26.set(2, &qualifier_26_instances[0]);
    static ObjectList* qualifier_8_instances[] = {&laddertop_374_instances, &mastergroupsa_401_instances, &playeractionvaluesa_404_instances, &playeractionvaluesb_405_instances, &yellowspringupleft_449_instances, &yellowspringupright_450_instances, &yellowspringup_451_instances, &redspringupright_455_instances, &redspringupleft_456_instances, &gimmickcollapsingplatformleftbrick02_688_instances, &gimmickswingplatform_786_instances, &levelaxelplatform1_674_instances, &levelaxelplatform2_675_instances, NULL};
    qualifier_8.set(13, &qualifier_8_instances[0]);
    static ObjectList* qualifier_9_instances[] = {&monitorcrystals_341_instances, &monitorwoodshield_342_instances, &monitorearthshield_343_instances, &monitorwatershield_344_instances, &monitorfireshield_345_instances, &monitormetalshield_346_instances, &laddertop_374_instances, &mastergroupsa_401_instances, &playeractionvaluesa_404_instances, &playeractionvaluesb_405_instances, &monitorrings_424_instances, &monitorinvincibility_425_instances, &monitorcrate_426_instances, &monitor1up_427_instances, &yellowspringupleft_449_instances, &yellowspringupright_450_instances, &yellowspringup_451_instances, &yellowspringright_452_instances, &yellowspringleft_453_instances, &yellowspringdown_454_instances, &redspringupright_455_instances, &redspringupleft_456_instances, &redspringup_457_instances, &redspringright_458_instances, &redspringleft_459_instances, &redspringdown_460_instances, &monitorkeystone_581_instances, &monitorbomb_582_instances, &gimmickcollapsingplatformleftbrick02_688_instances, &hazardspikesup_577_instances, &hazardspikesdown_578_instances, &hazardspikesleft_579_instances, &hazardspikesright_580_instances, &gimmickswingplatform_786_instances, &levelaxelplatform1_674_instances, &levelaxelplatform2_675_instances, NULL};
    qualifier_9.set(36, &qualifier_9_instances[0]);
    static ObjectList* qualifier_20_instances[] = {&enemyslime_759_instances, &enemyfirefly_760_instances, &enemygansekijr_834_instances, NULL};
    qualifier_20.set(3, &qualifier_20_instances[0]);
    static ObjectList* qualifier_0_instances[] = {&levelparallaxpiece6_530_instances, &levelparallaxpiece8_780_instances, &levelparallaxpiece7_782_instances, NULL};
    qualifier_0.set(3, &qualifier_0_instances[0]);
    static ObjectList* qualifier_6_instances[] = {&sparkle5_262_instances, &sparkle1_317_instances, &sparkle2_351_instances, &sparkle3_352_instances, &sparkle4_353_instances, NULL};
    qualifier_6.set(5, &qualifier_6_instances[0]);
    static ObjectList* qualifier_7_instances[] = {&monitorcrystals_341_instances, &monitorwoodshield_342_instances, &monitorearthshield_343_instances, &monitorwatershield_344_instances, &monitorfireshield_345_instances, &monitormetalshield_346_instances, &mastergroupsa_401_instances, &playeractionvaluesa_404_instances, &playeractionvaluesb_405_instances, &monitorrings_424_instances, &monitorinvincibility_425_instances, &monitorcrate_426_instances, &monitor1up_427_instances, &yellowspringright_452_instances, &yellowspringleft_453_instances, &yellowspringdown_454_instances, &redspringup_457_instances, &redspringright_458_instances, &redspringleft_459_instances, &redspringdown_460_instances, &monitorkeystone_581_instances, &monitorbomb_582_instances, &jellyspring_757_instances, &breakableaquabrick_761_instances, &hazardspikesup_577_instances, &hazardspikesdown_578_instances, &hazardspikesleft_579_instances, &hazardspikesright_580_instances, &gimmickrotatingpipe_819_instances, &gimmickrotatingpipebase_822_instances, &levelcrusher1_850_instances, &levelcrusher2_851_instances, NULL};
    qualifier_7.set(32, &qualifier_7_instances[0]);
    static ObjectList* qualifier_4_instances[] = {&objectcrystal_296_instances, &objectpetal_319_instances, &objectextralife_321_instances, &effectsexplosion01_326_instances, &objectkeystone_328_instances, &effectsexplosion06_329_instances, &effectsdebris_336_instances, &effectsspadeimage_338_instances, &monitorcrystals_341_instances, &monitorwoodshield_342_instances, &monitorearthshield_343_instances, &monitorwatershield_344_instances, &monitorfireshield_345_instances, &monitormetalshield_346_instances, &objectcodec_371_instances, &effectshade_373_instances, &playerskinmillatail_398_instances, &playerskincarolbike_399_instances, &monitorrings_424_instances, &monitorinvincibility_425_instances, &monitorcrate_426_instances, &monitor1up_427_instances, &playerskinsashhair_434_instances, &playerskinsash_435_instances, &playerskinspade_436_instances, &playerskincaroltail_461_instances, &playerskincarol_462_instances, &playerskinmilla_463_instances, &playerskintorquearm_466_instances, &playerskintorque_467_instances, &guiicon_471_instances, &objectfuel_547_instances, &monitorkeystone_581_instances, &monitorbomb_582_instances, &enemygansekijr_834_instances, NULL};
    qualifier_4.set(35, &qualifier_4_instances[0]);
    static ObjectList* qualifier_25_instances[] = {&gimmickswingplatform_786_instances, NULL};
    qualifier_25.set(1, &qualifier_25_instances[0]);
    static ObjectList* qualifier_24_instances[] = {&gimmickswingchain_785_instances, &gimmickswingplatform_786_instances, NULL};
    qualifier_24.set(2, &qualifier_24_instances[0]);
    static ObjectList* qualifier_21_instances[] = {&shieldwood_330_instances, &shieldearth_331_instances, &shieldflameback_332_instances, &shieldflamefront_333_instances, &shieldmagnetic_334_instances, &shieldwater_335_instances, NULL};
    qualifier_21.set(6, &qualifier_21_instances[0]);
    static ObjectList* qualifier_18_instances[] = {&mastergroupsb_402_instances, &generalanglechanger75_403_instances, NULL};
    qualifier_18.set(2, &qualifier_18_instances[0]);
    static ObjectList* qualifier_19_instances[] = {&monitorcrystals_341_instances, &monitorwoodshield_342_instances, &monitorearthshield_343_instances, &monitorwatershield_344_instances, &monitorfireshield_345_instances, &monitormetalshield_346_instances, &monitorrings_424_instances, &monitorinvincibility_425_instances, &monitorcrate_426_instances, &monitor1up_427_instances, &monitorkeystone_581_instances, &monitorbomb_582_instances, NULL};
    qualifier_19.set(12, &qualifier_19_instances[0]);
    static ObjectList* qualifier_14_instances[] = {&mastergroupsb_402_instances, NULL};
    qualifier_14.set(1, &qualifier_14_instances[0]);
    static ObjectList* qualifier_15_instances[] = {&laddertop_374_instances, &mastergroupsb_402_instances, NULL};
    qualifier_15.set(2, &qualifier_15_instances[0]);
    static ObjectList* qualifier_16_instances[] = {&mastergroupsb_402_instances, NULL};
    qualifier_16.set(1, &qualifier_16_instances[0]);
    static ObjectList* qualifier_17_instances[] = {&mastergroupsb_402_instances, NULL};
    qualifier_17.set(1, &qualifier_17_instances[0]);
    static ObjectList* qualifier_10_instances[] = {&mastergroupsa_401_instances, &playeractionvaluesa_404_instances, &playeractionvaluesb_405_instances, NULL};
    qualifier_10.set(3, &qualifier_10_instances[0]);
    static ObjectList* qualifier_11_instances[] = {&mastergroupsa_401_instances, &playeractionvaluesa_404_instances, &playeractionvaluesb_405_instances, NULL};
    qualifier_11.set(3, &qualifier_11_instances[0]);
    static ObjectList* qualifier_12_instances[] = {&mastergroupsa_401_instances, &redspringupright_455_instances, &levelaxelplatform1_674_instances, &levelaxelplatform2_675_instances, NULL};
    qualifier_12.set(4, &qualifier_12_instances[0]);
    static ObjectList* qualifier_13_instances[] = {&mastergroupsa_401_instances, &levelaxelplatform1_674_instances, &levelaxelplatform2_675_instances, NULL};
    qualifier_13.set(3, &qualifier_13_instances[0]);
    add_background_object(create_levelparallaxpiece6_843(0, 0), 0);
    add_background_object(create_levelparallaxpiece8_844(0, 0), 0);
    add_background_object(create_levelparallaxpiece7_845(0, 0), 0);
    add_background_object(create_aquabrickback2_788(0, 1336), 1);
    add_background_object(create_aquabrickback2_788(128, 1336), 1);
    add_background_object(create_aquabrickback2_788(256, 1336), 1);
    add_background_object(create_aquabrickback2_788(384, 1336), 1);
    add_background_object(create_aquabrickback2_788(0, 1208), 1);
    add_background_object(create_aquabrickback2_788(128, 1208), 1);
    add_background_object(create_aquabrickback2_788(256, 1208), 1);
    add_background_object(create_aquabrickback2_788(384, 1208), 1);
    add_background_object(create_aquabrickback2_788(0, 1080), 1);
    add_background_object(create_aquabrickback2_788(128, 1080), 1);
    add_background_object(create_aquabrickback2_788(256, 1080), 1);
    add_background_object(create_aquabrickback2_788(384, 1080), 1);
    add_background_object(create_aquabrickback2_788(0, 952), 1);
    add_background_object(create_aquabrickback2_788(128, 952), 1);
    add_background_object(create_aquabrickback2_788(256, 952), 1);
    add_background_object(create_aquabrickback2_788(384, 952), 1);
    add_background_object(create_aquabrickback2_788(0, 824), 1);
    add_background_object(create_aquabrickback2_788(128, 824), 1);
    add_background_object(create_aquabrickback2_788(256, 824), 1);
    add_background_object(create_aquabrickback2_788(384, 824), 1);
    add_object(create_enemylimiter_367(-491, 114), 2);
    add_object(create_link_369(88, -96), 2);
    add_object(create_objectcrystal_296(-275, 82), 2);
    add_object(create_objectcodec_371(-295, 108), 2);
    add_object(create_shieldearth_331(-140, 348), 2);
    add_object(create_shieldflameback_332(-96, 344), 2);
    add_object(create_shieldwood_330(-148, 340), 2);
    add_object(create_shieldmagnetic_334(-132, 348), 2);
    add_object(create_shieldwater_335(-84, 348), 2);
    add_object(create_shieldflamefront_333(-100, 348), 2);
    add_object(create_objectfuel_547(-284, 132), 2);
    add_object(create_objectjumppad_549(-384, 288), 2);
    add_object(create_waterjetright_694(-512, 1592), 2);
    add_object(create_savedata_28(-104, 16), 2);
    add_object(create_windowcontrol_27(-432, 200), 2);
    add_background_object(create_atwaterfaucet3_705(192, 928), 3);
    add_background_object(create_atwaterfaucet3_705(104, 960), 3);
    add_background_object(create_atwaterfaucet3_705(192, 224), 3);
    add_background_object(create_atwaterfaucet3_705(192, 288), 3);
    add_background_object(create_atwaterfaucet3_705(192, 352), 3);
    add_background_object(create_sewerpipe12_813(-24, 1504), 3);
    add_background_object(create_sewerpipe13_814(328, 1504), 3);
    add_background_object(create_atsewerpipe6_693(264, 2496), 3);
    add_background_object(create_atsewerpipe6_693(328, 2488), 3);
    add_background_object(create_sewerpipe13_814(264, 2576), 3);
    add_background_object(create_atsewerpipe6_693(200, 312), 3);
    add_background_object(create_atsewerpipe1_692(216, 208), 3);
    add_background_object(create_atsewerpipe1_692(344, 208), 3);
    add_background_object(create_atsewerpipe9_689(104, 984), 3);
    add_background_object(create_atsewerpipe9_689(-24, 984), 3);
    add_background_object(create_atsewerpipe9_689(232, 984), 3);
    add_background_object(create_atsewerpipe9_689(360, 984), 3);
    add_background_object(create_aquabrick5_706(-104, 1984), 3);
    add_background_object(create_aqualargepipe4_794(333, 2835), 3);
    add_background_object(create_aqualargepipe4_794(336, 2512), 3);
    add_background_object(create_aqualargepipe4_794(-16, 2672), 3);
    add_background_object(create_aquabrick5_706(-104, 2880), 3);
    add_background_object(create_aquabrick3_714(-104, 3136), 3);
    add_background_object(create_aquabrick10_701(152, 3168), 3);
    add_background_object(create_aquabrick3_714(24, 3136), 3);
    add_background_object(create_atladder_729(-152, 968), 3);
    add_background_object(create_aquabrickslope1_719(24, 3088), 3);
    add_background_object(create_aquabrickslope2_720(152, 3120), 3);
    add_background_object(create_atsewerpipe9_689(272, 1752), 3);
    add_background_object(create_switchbase_811(376, 2784), 3);
    add_background_object(create_aquabrick34_808(-552, 1552), 3);
    add_background_object(create_aqualargepipe15_795(192, 2512), 3);
    add_background_object(create_aqualargepipe4_794(48, 2672), 3);
    add_background_object(create_aquabrick2_728(280, 3152), 3);
    add_background_object(create_aquabrick11_711(280, 3168), 3);
    add_background_object(create_aquabrick1_700(344, 3168), 3);
    add_background_object(create_aquabrick21_698(408, 3072), 3);
    add_background_object(create_aquabrick14_715(392, 3072), 3);
    add_background_object(create_aquabrick15_708(392, 3136), 3);
    add_background_object(create_aquabrick2_728(344, 3152), 3);
    add_background_object(create_aquabrick21_698(408, 2944), 3);
    add_background_object(create_aquabrick14_715(392, 3008), 3);
    add_background_object(create_aquabrick16_707(16, 2976), 3);
    add_background_object(create_aquabrick4_699(16, 2912), 3);
    add_background_object(create_aquabrick1_700(-40, 3104), 3);
    add_background_object(create_aquabrick2_728(-40, 3088), 3);
    add_background_object(create_aquabrick5_706(-104, 2752), 3);
    add_background_object(create_aquabrick5_706(-104, 2624), 3);
    add_background_object(create_aquabrick4_699(16, 2848), 3);
    add_background_object(create_aquabrick4_699(16, 2784), 3);
    add_background_object(create_aquabrick4_699(16, 2720), 3);
    add_background_object(create_aquabrick4_699(16, 2656), 3);
    add_background_object(create_aquabrick21_698(408, 2816), 3);
    add_background_object(create_aquabrick14_715(392, 2880), 3);
    add_background_object(create_aquabrick14_715(392, 2816), 3);
    add_background_object(create_aquabrick21_698(408, 2688), 3);
    add_background_object(create_aquabrick14_715(392, 2752), 3);
    add_background_object(create_aquabrick14_715(392, 2688), 3);
    add_background_object(create_aqualargepipe17_815(197, 2787), 3);
    add_background_object(create_aquabrick5_706(-104, 2496), 3);
    add_background_object(create_aquabrick4_699(16, 2592), 3);
    add_background_object(create_aquabrick4_699(16, 2528), 3);
    add_background_object(create_aquabrick21_698(408, 2560), 3);
    add_background_object(create_aquabrick14_715(392, 2624), 3);
    add_background_object(create_aquabrick14_715(392, 2560), 3);
    add_background_object(create_aquabrick21_698(408, 2432), 3);
    add_background_object(create_aquabrick14_715(392, 2496), 3);
    add_background_object(create_aquabrick14_715(392, 2432), 3);
    add_background_object(create_aquabrick5_706(-104, 2368), 3);
    add_background_object(create_aquabrick4_699(16, 2464), 3);
    add_background_object(create_aquabrick4_699(16, 2400), 3);
    add_background_object(create_aquabrick5_706(-104, 2240), 3);
    add_background_object(create_aquabrick4_699(16, 2336), 3);
    add_background_object(create_aquabrick4_699(16, 2272), 3);
    add_background_object(create_aquabrick21_698(408, 2368), 3);
    add_background_object(create_aquabrick21_698(408, 2112), 3);
    add_background_object(create_aquabrick14_715(392, 2176), 3);
    add_background_object(create_aquabrick14_715(392, 2112), 3);
    add_background_object(create_aquabrick4_699(16, 2240), 3);
    add_background_object(create_atladder_729(40, 2576), 3);
    add_background_object(create_atladder_729(40, 2544), 3);
    add_background_object(create_atladder_729(40, 2512), 3);
    add_background_object(create_atladder_729(40, 2480), 3);
    add_background_object(create_atladder_729(40, 2448), 3);
    add_background_object(create_atladder_729(40, 2416), 3);
    add_background_object(create_atladder_729(40, 2384), 3);
    add_background_object(create_atladder_729(40, 2352), 3);
    add_background_object(create_aquabrick11_711(344, 2368), 3);
    add_background_object(create_aquabrick1_700(344, 2400), 3);
    add_background_object(create_aquabrick11_711(216, 2368), 3);
    add_background_object(create_aquabrick1_700(280, 2400), 3);
    add_background_object(create_aquabrick1_700(280, 2368), 3);
    add_background_object(create_aquabrick1_700(216, 2400), 3);
    add_background_object(create_aquabrick1_700(152, 2400), 3);
    add_background_object(create_aquabrick1_700(152, 2368), 3);
    add_background_object(create_aquabrick11_711(88, 2368), 3);
    add_background_object(create_aquabrick1_700(88, 2400), 3);
    add_background_object(create_aquabrick2_728(344, 2352), 3);
    add_background_object(create_aquabrick2_728(280, 2352), 3);
    add_background_object(create_aquabrick2_728(216, 2352), 3);
    add_background_object(create_aquabrick2_728(152, 2352), 3);
    add_background_object(create_aquabrick2_728(88, 2352), 3);
    add_background_object(create_aquabrick13_733(80, 2352), 3);
    add_background_object(create_aquabrick15_708(80, 2368), 3);
    add_background_object(create_aquabrick15_708(80, 2400), 3);
    add_background_object(create_aquabrick2_728(472, 2352), 3);
    add_background_object(create_aquabrick2_728(408, 2352), 3);
    add_background_object(create_aquabrick6_730(24, 2224), 3);
    add_background_object(create_aquabrick2_728(-40, 2224), 3);
    add_background_object(create_aquabrick2_728(-104, 2224), 3);
    add_background_object(create_aquabrick1_700(-104, 2112), 3);
    add_background_object(create_aquabrick1_700(-40, 2112), 3);
    add_background_object(create_aquabrick4_699(16, 1984), 3);
    add_background_object(create_aquabrick4_699(16, 2048), 3);
    add_background_object(create_aquabrick1_700(472, 2240), 3);
    add_background_object(create_aquabrick1_700(408, 2240), 3);
    add_background_object(create_aquabrick15_708(392, 2240), 3);
    add_background_object(create_aquabrick16_707(16, 2112), 3);
    add_background_object(create_aquabrick2_728(408, 2096), 3);
    add_background_object(create_aquabrick13_733(392, 2096), 3);
    add_background_object(create_aquabrick2_728(472, 2096), 3);
    add_background_object(create_aquabrick21_698(408, 1088), 3);
    add_background_object(create_aquabrick14_715(392, 1152), 3);
    add_background_object(create_aquabrick1_700(472, 1984), 3);
    add_background_object(create_aquabrick1_700(408, 1984), 3);
    add_background_object(create_aquabrick15_708(392, 1984), 3);
    add_background_object(create_aquabrick5_706(-104, 1856), 3);
    add_background_object(create_aquabrick4_699(16, 1920), 3);
    add_background_object(create_aquabrick11_711(24, 1856), 3);
    add_background_object(create_aquabrick1_700(88, 1888), 3);
    add_background_object(create_aquabrick1_700(88, 1856), 3);
    add_background_object(create_aquabrick1_700(24, 1888), 3);
    add_background_object(create_aquabrick1_700(216, 1888), 3);
    add_background_object(create_aquabrick1_700(152, 1888), 3);
    add_background_object(create_aquabrick5_706(152, 1760), 3);
    add_background_object(create_aquabrick1_700(216, 1856), 3);
    add_background_object(create_aquabrick11_711(152, 1856), 3);
    add_background_object(create_aquabrick3_714(24, 1792), 3);
    add_background_object(create_aquabrick3_714(24, 1760), 3);
    add_background_object(create_aquabrick3_714(-104, 1760), 3);
    add_background_object(create_aquabrick3_714(-104, 1792), 3);
    add_background_object(create_aquabrick16_707(272, 1888), 3);
    add_background_object(create_aquabrick4_699(272, 1824), 3);
    add_background_object(create_aquabrick21_698(408, 1856), 3);
    add_background_object(create_aquabrick14_715(392, 1920), 3);
    add_background_object(create_aquabrick14_715(392, 1856), 3);
    add_background_object(create_aquabrick21_698(408, 1728), 3);
    add_background_object(create_aquabrick14_715(392, 1792), 3);
    add_background_object(create_aquabrick14_715(392, 1728), 3);
    add_background_object(create_aquabrick21_698(408, 1600), 3);
    add_background_object(create_aquabrick14_715(392, 1664), 3);
    add_background_object(create_aquabrick14_715(392, 1600), 3);
    add_background_object(create_atladder_729(352, 1744), 3);
    add_background_object(create_atladder_729(352, 1776), 3);
    add_background_object(create_atladder_729(352, 1808), 3);
    add_background_object(create_atladder_729(352, 1840), 3);
    add_background_object(create_atladder_729(352, 1872), 3);
    add_background_object(create_atladder_729(352, 1904), 3);
    add_background_object(create_aquabrick6_730(280, 1744), 3);
    add_background_object(create_aquabrick2_728(152, 1744), 3);
    add_background_object(create_aquabrick2_728(216, 1744), 3);
    add_background_object(create_aquabrick2_728(88, 1744), 3);
    add_background_object(create_aquabrick1_700(216, 1760), 3);
    add_background_object(create_aquabrick4_699(272, 1760), 3);
    add_background_object(create_aquabrick1_700(152, 1760), 3);
    add_background_object(create_aquabrick11_711(88, 1760), 3);
    add_background_object(create_aquabrick1_700(24, 1760), 3);
    add_background_object(create_aquabrick1_700(-40, 1760), 3);
    add_background_object(create_aquabrick5_706(-104, 1632), 3);
    add_background_object(create_aquabrick4_699(16, 1696), 3);
    add_background_object(create_aquabrick4_699(16, 1632), 3);
    add_background_object(create_aquabrick2_728(24, 1744), 3);
    add_background_object(create_aquabrick5_706(-104, 1504), 3);
    add_background_object(create_aquabrick4_699(16, 1568), 3);
    add_background_object(create_aquabrick4_699(16, 1504), 3);
    add_background_object(create_aquabrick5_706(-104, 1376), 3);
    add_background_object(create_aquabrick1_700(24, 1472), 3);
    add_background_object(create_aquabrick4_699(16, 1376), 3);
    add_background_object(create_aquabrick6_730(88, 1456), 3);
    add_background_object(create_aquabrick16_707(80, 1472), 3);
    add_background_object(create_aquabrick5_706(-104, 1248), 3);
    add_background_object(create_aquabrick4_699(16, 1312), 3);
    add_background_object(create_aquabrick4_699(16, 1248), 3);
    add_background_object(create_aquabrick21_698(408, 1472), 3);
    add_background_object(create_aquabrick14_715(392, 1536), 3);
    add_background_object(create_aquabrick14_715(392, 1504), 3);
    add_background_object(create_aquabrick21_698(408, 1344), 3);
    add_background_object(create_aquabrick14_715(392, 1408), 3);
    add_background_object(create_aquabrick14_715(392, 1344), 3);
    add_background_object(create_aquabrick1_700(344, 1472), 3);
    add_background_object(create_aquabrick15_708(328, 1472), 3);
    add_background_object(create_aquabrick2_728(344, 1456), 3);
    add_background_object(create_aquabrick13_733(328, 1456), 3);
    add_background_object(create_aquabrick5_706(-104, 1120), 3);
    add_background_object(create_aquabrick4_699(16, 1184), 3);
    add_background_object(create_aquabrick4_699(16, 1120), 3);
    add_background_object(create_aquabrick21_698(408, 1216), 3);
    add_background_object(create_aquabrick14_715(392, 1280), 3);
    add_background_object(create_aquabrick14_715(392, 1216), 3);
    add_background_object(create_aquabrick14_715(392, 1088), 3);
    add_background_object(create_aquabrick15_708(264, 1120), 3);
    add_background_object(create_aquabrick14_715(264, 1056), 3);
    add_background_object(create_aquabrick13_733(392, 1072), 3);
    add_background_object(create_aquabrick2_728(408, 1072), 3);
    add_background_object(create_aquabrick14_715(232, 1792), 3);
    add_background_object(create_aquabrick4_699(176, 1792), 3);
    add_background_object(create_watervent_746(184, 1856), 3);
    add_background_object(create_aquabrick14_715(264, 992), 3);
    add_background_object(create_aquabrick13_733(264, 976), 3);
    add_background_object(create_aquabrick2_728(280, 976), 3);
    add_background_object(create_aquabrick6_730(24, 1104), 3);
    add_background_object(create_aquabrick21_698(408, 864), 3);
    add_background_object(create_aquabrick14_715(392, 928), 3);
    add_background_object(create_aquabrick14_715(392, 864), 3);
    add_background_object(create_aquabrick2_728(344, 976), 3);
    add_background_object(create_aquabrick21_698(408, 736), 3);
    add_background_object(create_aquabrick14_715(392, 800), 3);
    add_background_object(create_aquabrick14_715(392, 736), 3);
    add_background_object(create_aquabrick5_706(-104, 864), 3);
    add_background_object(create_aquabrick4_699(16, 896), 3);
    add_background_object(create_aquabrick16_707(16, 960), 3);
    add_background_object(create_aquabrick5_706(-104, 736), 3);
    add_background_object(create_aquabrick4_699(16, 832), 3);
    add_background_object(create_aquabrick4_699(16, 768), 3);
    add_background_object(create_aquabrick5_706(-104, 608), 3);
    add_background_object(create_aquabrick4_699(16, 704), 3);
    add_background_object(create_aquabrick4_699(16, 640), 3);
    add_background_object(create_aquabrick21_698(408, 608), 3);
    add_background_object(create_aquabrick14_715(392, 672), 3);
    add_background_object(create_aquabrick14_715(392, 608), 3);
    add_background_object(create_aquabrick5_706(-104, 480), 3);
    add_background_object(create_aquabrick4_699(16, 576), 3);
    add_background_object(create_aquabrick4_699(16, 512), 3);
    add_background_object(create_atladder_729(352, 800), 3);
    add_background_object(create_atladder_729(352, 832), 3);
    add_background_object(create_atladder_729(352, 864), 3);
    add_background_object(create_aquabrick5_706(-104, 352), 3);
    add_background_object(create_aquabrick4_699(16, 448), 3);
    add_background_object(create_aquabrick4_699(16, 384), 3);
    add_background_object(create_aquabrick5_706(-104, 224), 3);
    add_background_object(create_aquabrick4_699(16, 320), 3);
    add_background_object(create_aquabrick4_699(16, 256), 3);
    add_background_object(create_aquabrick21_698(408, 480), 3);
    add_background_object(create_aquabrick14_715(392, 544), 3);
    add_background_object(create_aquabrick14_715(392, 480), 3);
    add_background_object(create_aquabrick21_698(408, 352), 3);
    add_background_object(create_aquabrick14_715(392, 416), 3);
    add_background_object(create_aquabrick1_700(344, 352), 3);
    add_background_object(create_aquabrick11_711(280, 352), 3);
    add_background_object(create_aquabrick1_700(216, 352), 3);
    add_background_object(create_aquabrick1_700(280, 384), 3);
    add_background_object(create_aquabrick1_700(216, 384), 3);
    add_background_object(create_aquabrick1_700(344, 384), 3);
    add_background_object(create_aquabrick14_715(200, 352), 3);
    add_background_object(create_aquabrick13_733(200, 336), 3);
    add_background_object(create_aquabrick2_728(216, 336), 3);
    add_background_object(create_aquabrick2_728(280, 336), 3);
    add_background_object(create_aquabrick2_728(344, 336), 3);
    add_background_object(create_aquabrick2_728(408, 336), 3);
    add_background_object(create_aquabrick1_700(24, 224), 3);
    add_background_object(create_aquabrick1_700(88, 224), 3);
    add_background_object(create_aquabrick1_700(152, 224), 3);
    add_background_object(create_aquabrick1_700(216, 224), 3);
    add_background_object(create_aquabrick1_700(280, 224), 3);
    add_background_object(create_aquabrick1_700(344, 224), 3);
    add_background_object(create_aquabrick1_700(408, 224), 3);
    add_background_object(create_aquabrick3_714(344, 160), 3);
    add_background_object(create_aquabrick3_714(216, 160), 3);
    add_background_object(create_aquabrick3_714(88, 160), 3);
    add_background_object(create_aquabrick3_714(-40, 160), 3);
    add_background_object(create_atsewerpipe6_693(200, 256), 3);
    add_background_object(create_atsewerpipe6_693(200, 280), 3);
    add_background_object(create_sewerpipe13_814(264, 416), 3);
    add_background_object(create_sewerpipe12_813(40, 256), 3);
    add_background_object(create_sewerpipe12_813(40, 1920), 3);
    add_background_object(create_atsewerpipe5_741(328, 2456), 3);
    add_background_object(create_atsewerpipe3_739(360, 2456), 3);
    add_background_object(create_atsewerpipe6_693(264, 2464), 3);
    add_background_object(create_atsewerpipe6_693(264, 2432), 3);
    add_background_object(create_sewerpipe13_814(264, 1152), 3);
    add_background_object(create_atwaterfaucet3_705(280, 416), 3);
    add_background_object(create_atwaterfaucet3_705(280, 480), 3);
    add_background_object(create_atwaterfaucet3_705(280, 544), 3);
    add_background_object(create_atwaterfaucet3_705(280, 608), 3);
    add_background_object(create_atwaterfaucet3_705(280, 672), 3);
    add_background_object(create_atwaterfaucet3_705(280, 736), 3);
    add_background_object(create_atwaterfaucet3_705(280, 800), 3);
    add_background_object(create_atwaterfaucet3_705(280, 864), 3);
    add_background_object(create_atwaterfaucet3_705(280, 912), 3);
    add_background_object(create_atwaterfaucet3_705(192, 416), 3);
    add_background_object(create_atwaterfaucet3_705(192, 480), 3);
    add_background_object(create_atwaterfaucet3_705(192, 544), 3);
    add_background_object(create_atwaterfaucet3_705(192, 608), 3);
    add_background_object(create_atwaterfaucet3_705(192, 672), 3);
    add_background_object(create_atwaterfaucet3_705(192, 736), 3);
    add_background_object(create_atwaterfaucet3_705(192, 800), 3);
    add_background_object(create_atwaterfaucet3_705(192, 864), 3);
    add_background_object(create_atwaterfaucet3_705(104, 256), 3);
    add_background_object(create_atwaterfaucet3_705(104, 320), 3);
    add_background_object(create_atwaterfaucet3_705(104, 384), 3);
    add_background_object(create_atwaterfaucet3_705(104, 448), 3);
    add_background_object(create_atwaterfaucet3_705(104, 512), 3);
    add_background_object(create_atwaterfaucet3_705(104, 576), 3);
    add_background_object(create_atwaterfaucet3_705(104, 640), 3);
    add_background_object(create_atwaterfaucet3_705(104, 704), 3);
    add_background_object(create_atwaterfaucet3_705(104, 768), 3);
    add_background_object(create_atwaterfaucet3_705(104, 832), 3);
    add_background_object(create_atwaterfaucet3_705(104, 896), 3);
    add_background_object(create_aquabrick14_715(392, 2944), 3);
    add_background_object(create_lightray1_680(144, 256), 3);
    add_background_object(create_lightray1_680(128, 288), 3);
    add_background_object(create_lightray2_687(112, 320), 3);
    add_background_object(create_lightray2_687(272, 256), 3);
    add_background_object(create_lightray2_687(400, 256), 3);
    add_background_object(create_aquabrick2_728(472, 336), 3);
    add_background_object(create_aquabrick16_707(16, 1440), 3);
    add_background_object(create_aquabrick2_728(24, 1456), 3);
    add_background_object(create_aquabrick4_699(-16, 992), 3);
    add_background_object(create_aquabrick4_699(-16, 1056), 3);
    add_background_object(create_aquabrick2_728(-40, 1104), 3);
    add_background_object(create_aquabrick3_714(344, 96), 3);
    add_background_object(create_aquabrick3_714(216, 96), 3);
    add_background_object(create_aquabrick3_714(88, 96), 3);
    add_background_object(create_aquabrick3_714(-40, 96), 3);
    add_background_object(create_aquabrick3_714(344, 32), 3);
    add_background_object(create_aquabrick3_714(216, 32), 3);
    add_background_object(create_aquabrick3_714(88, 32), 3);
    add_background_object(create_aquabrick3_714(-40, 32), 3);
    add_background_object(create_aquabrick3_714(344, -32), 3);
    add_background_object(create_aquabrick3_714(216, -32), 3);
    add_background_object(create_aquabrick3_714(88, -32), 3);
    add_background_object(create_aquabrick3_714(-40, -32), 3);
    add_background_object(create_aquabrick1_700(432, 1056), 3);
    add_background_object(create_aquabrick1_700(432, 1024), 3);
    add_background_object(create_aquabrick1_700(432, 992), 3);
    add_background_object(create_edgeoverlay_818(240, 2584), 3);
    add_object(create_gimmickrotatingpipe_819(111, 2704), 3);
    add_object(create_playerstartingpoint_375(21, 3069), 3);
    add_object(create_laddertop_374(-132, 991), 3);
    add_object(create_levelaxelplatform1_846(296, 720), 3);
    add_object(create_levelaxelplatform2_847(208, 576), 3);
    add_object(create_jellyspring_757(-512, 823), 3);
    add_object(create_breakableaquabrick_761(-424, 1608), 3);
    add_object(create_waterjetback_767(-480, 1616), 3);
    add_object(create_cameratriggerboss_441(768, 1808), 3);
    add_object(create_waterjet_766(584, 1216), 3);
    add_object(create_switchwallplate_832(376, 2784), 3);
    add_object(create_gimmickrotatingpipebase_822(112, 2704), 3);
    add_object(create_enemygansekijr_834(815, 1308), 3);
    add_object(create_gimmickswingspawner1_848(208, 1568), 3);
    add_object(create_gimmickswingspawner2_849(216, 1424), 3);
    add_object(create_redspringupleft_456(360, 3120), 3);
    add_object(create_yellowspringupright_450(40, 2872), 3);
    add_object(create_laddertop_374(60, 2375), 3);
    add_object(create_levelcrusher1_850(264, 2272), 3);
    add_object(create_levelcrusher2_851(264, 2016), 3);
    add_object(create_levelcrusher1_850(-120, 2144), 3);
    add_object(create_laddertop_374(372, 1767), 3);
    add_object(create_yellowspringup_451(40, 1440), 3);
    add_object(create_gimmickswingspawner1_848(232, 1216), 3);
    add_object(create_yellowspringup_451(360, 1440), 3);
    add_object(create_objectcrystal_296(277, 2250), 3);
    add_object(create_objectcrystal_296(309, 2250), 3);
    add_object(create_objectcrystal_296(341, 2250), 3);
    add_object(create_objectcrystal_296(373, 2250), 3);
    add_object(create_objectcrystal_296(245, 2250), 3);
    add_object(create_objectcrystal_296(213, 2250), 3);
    add_object(create_objectcrystal_296(125, 2122), 3);
    add_object(create_objectcrystal_296(157, 2122), 3);
    add_object(create_objectcrystal_296(189, 2122), 3);
    add_object(create_objectcrystal_296(221, 2122), 3);
    add_object(create_objectcrystal_296(93, 2122), 3);
    add_object(create_objectcrystal_296(61, 2122), 3);
    add_object(create_objectcrystal_296(277, 1994), 3);
    add_object(create_objectcrystal_296(309, 1994), 3);
    add_object(create_objectcrystal_296(341, 1994), 3);
    add_object(create_objectcrystal_296(373, 1994), 3);
    add_object(create_objectcrystal_296(245, 1994), 3);
    add_object(create_objectcrystal_296(213, 1994), 3);
    add_object(create_enemyslime_759(167, 1733), 3);
    add_object(create_enemylimiter_367(301, 1730), 3);
    add_object(create_enemylimiter_367(269, 1730), 3);
    add_object(create_enemylimiter_367(61, 1730), 3);
    add_object(create_enemylimiter_367(93, 1730), 3);
    add_object(create_enemyfirefly_760(159, 1682), 3);
    add_object(create_objectcrystal_296(373, 2458), 3);
    add_object(create_objectcrystal_296(373, 2490), 3);
    add_object(create_objectcrystal_296(341, 2458), 3);
    add_object(create_objectcrystal_296(341, 2490), 3);
    add_object(create_waterjetback_767(216, 1792), 3);
    add_object(create_objectcrystal_296(309, 1018), 3);
    add_object(create_objectcrystal_296(333, 1018), 3);
    add_object(create_objectcrystal_296(309, 1050), 3);
    add_object(create_objectcrystal_296(333, 1050), 3);
    add_object(create_objectcrystal_296(309, 1082), 3);
    add_object(create_objectcrystal_296(333, 1082), 3);
    add_object(create_objectcrystal_296(357, 2474), 3);
    add_object(create_objectcrystal_296(309, 2458), 3);
    add_object(create_objectcrystal_296(309, 2490), 3);
    add_object(create_objectcrystal_296(325, 2474), 3);
    add_object(create_yellowspringupright_450(8, 1072), 3);
    add_object(create_laddertop_374(372, 823), 3);
    add_object(create_levelaxelplatform1_846(120, 432), 3);
    add_object(create_objectcodec_371(402, 1045), 3);
    add_object(create_sign_789(856, -83), 3);
    add_object(create_gimmickrotatingpipebase2_833(112, 2704), 3);
    add_object(create_mapdata2_32(-432, 240), 3);
    add_background_object(create_teetertotteraxle_842(704, 1536), 4);
    add_background_object(create_aquabrick1_700(344, 1120), 4);
    add_background_object(create_aquabrick1_700(280, 1120), 4);
    add_background_object(create_aquabrick15_708(264, 1120), 4);
    add_background_object(create_aquabrick1_700(280, 1088), 4);
    add_background_object(create_aquabrick1_700(280, 1056), 4);
    add_background_object(create_aquabrick14_715(264, 1056), 4);
    add_background_object(create_aquabrick1_700(280, 1024), 4);
    add_background_object(create_aquabrick1_700(280, 992), 4);
    add_background_object(create_aquabrick14_715(264, 992), 4);
    add_background_object(create_aquabrick1_700(344, 992), 4);
    add_background_object(create_aquabrick1_700(408, 992), 4);
    add_background_object(create_aquabrick1_700(408, 1120), 4);
    add_background_object(create_aquabrick4_699(336, 1024), 4);
    add_background_object(create_aquabrick16_707(336, 1088), 4);
    add_background_object(create_aquabrick2_728(344, 1104), 4);
    add_background_object(create_aquabrick13_733(264, 976), 4);
    add_background_object(create_aquabrick2_728(280, 976), 4);
    add_background_object(create_aquabrick2_728(344, 976), 4);
    add_background_object(create_separatormasterobjects_389(-176, -32), 5);
    add_background_object(create_separatormasterobjects2_12(-480, 152), 5);
    add_background_object(create_separatorplayerobjects_390(-176, 112), 5);
    add_background_object(create_separatorlayerchange_391(-320, -32), 5);
    add_background_object(create_separatorsprings_392(-344, 152), 5);
    add_background_object(create_separatoreffects_393(-544, -32), 5);
    add_background_object(create_separatorwater_394(-593, 352), 5);
    add_background_object(create_separatormonitors_395(-248, -32), 5);
    add_background_object(create_separatorrings_396(-312, 56), 5);
    add_background_object(create_separatorspikes_575(-216, 376), 5);
    add_object(create_addtimebonus_397(-288, -72), 5);
    add_object(create_playerskinmillatail_398(-91, 273), 5);
    add_object(create_playerskincarolbike_399(-104, 264), 5);
    add_object(create_playerskinmilla_463(-91, 273), 5);
    add_object(create_playerskincaroltail_461(-112, 273), 5);
    add_object(create_playerskincarol_462(-108, 273), 5);
    add_object(create_playerskinspade_436(-122, 273), 5);
    add_object(create_playercharactersensor_400(-155, 188), 5);
    add_object(create_mastergroupsa_401(-168, -8), 5);
    add_object(create_mastergroupsb_402(-152, -8), 5);
    add_object(create_generalanglechanger75_403(-168, 48), 5);
    add_object(create_playermovementvalues_245(-168, 136), 5);
    add_object(create_playeractionvaluesa_404(-144, 136), 5);
    add_object(create_playeractionvaluesb_405(-144, 144), 5);
    add_object(create_playerothers_128(-120, 136), 5);
    add_object(create_playerinput_19(-440, 176), 5);
    add_object(create_player_406(-123, 213), 5);
    add_object(create_playersensorleft_407(-116, 172), 5);
    add_object(create_playersensorleftbig_408(-107, 173), 5);
    add_object(create_playersensorright_409(-92, 172), 5);
    add_object(create_playersensorrightbig_410(-83, 173), 5);
    add_object(create_playersensortop_411(-116, 188), 5);
    add_object(create_playersensortopbig_412(-107, 189), 5);
    add_object(create_playersensorbottom_413(-92, 188), 5);
    add_object(create_playersensorbottombig_414(-83, 189), 5);
    add_object(create_playersensorslopes_415(-67, 173), 5);
    add_object(create_playersensorplatform_416(-67, 189), 5);
    add_object(create_playersensorleftangle_417(-159, 241), 5);
    add_object(create_playersensorrightangle_418(-151, 241), 5);
    add_object(create_playersensorleftedge_419(-159, 209), 5);
    add_object(create_playersensorrightedge_420(-151, 209), 5);
    add_object(create_layerchangeswitch_421(-312, -8), 5);
    add_object(create_layerchangeto0_422(-296, -8), 5);
    add_object(create_layerchangeto1_423(-280, -8), 5);
    add_object(create_objectpetal_319(-295, 81), 5);
    add_object(create_monitorbroken_348(-248, -16), 5);
    add_object(create_monitorrings_424(-248, 16), 5);
    add_object(create_monitorcrystals_341(-248, 48), 5);
    add_object(create_monitorfireshield_345(-248, 80), 5);
    add_object(create_monitormetalshield_346(-248, 112), 5);
    add_object(create_monitorwatershield_344(-248, 144), 5);
    add_object(create_monitorinvincibility_425(-248, 176), 5);
    add_object(create_monitoricon_349(-248, -13), 5);
    add_object(create_monitorcrate_426(-248, 208), 5);
    add_object(create_monitor1up_427(-248, 240), 5);
    add_object(create_monitorbomb_582(-248, 272), 5);
    add_object(create_effectsdust01_350(-383, 25), 5);
    add_object(create_hazardspikesup_773(-208, 392), 5);
    add_object(create_hazardspikesdown_774(-168, 392), 5);
    add_object(create_hazardspikesleft_775(-128, 392), 5);
    add_object(create_hazardspikesright_776(-88, 392), 5);
    add_object(create_playergimmickactions_430(-96, 136), 5);
    add_object(create_generalwater_431(-585, 384), 5);
    add_object(create_generalwaterhorizon_432(-585, 383), 5);
    add_object(create_effectswatersplash_433(-360, 25), 5);
    add_object(create_playerskinsashhair_434(-145, 273), 5);
    add_object(create_playerskinsash_435(-147, 275), 5);
    add_object(create_cameralimitbossbottom_437(216, 3191), 5);
    add_object(create_cameralimitbossleft_438(0, 2904), 5);
    add_object(create_cameralimitbossright_439(423, 2904), 5);
    add_object(create_cameralimitbosstop_440(216, 192), 5);
    add_object(create_scorevalues_442(-376, -72), 5);
    add_object(create_obj1up_354(-528, 45), 5);
    add_object(create_obj200pts_355(-512, 45), 5);
    add_object(create_obj500pts_443(-488, 45), 5);
    add_object(create_ringsparkle_193(-433, 50), 5);
    add_object(create_sparkle1_317(-433, 103), 5);
    add_object(create_sparkle5_262(-433, 134), 5);
    add_object(create_sparkle2_351(-401, 103), 5);
    add_object(create_sparkle3_352(-369, 103), 5);
    add_object(create_sparkle4_353(-337, 103), 5);
    add_object(create_controllermusic_133(-192, -88), 5);
    add_object(create_stringparser_444(-72, -88), 5);
    add_object(create_bubblenumbers_446(-464, 87), 5);
    add_object(create_mastercamera_447(-136, -8), 5);
    add_object(create_masterinput_20(-464, 176), 5);
    add_object(create_masterlevel_37(-120, -8), 5);
    add_object(create_masterringloss_448(-104, -8), 5);
    add_object(create_thunderspark_356(-400, 40), 5);
    add_object(create_yellowspringupleft_449(-296, 304), 5);
    add_object(create_yellowspringupright_450(-296, 264), 5);
    add_object(create_yellowspringup_451(-296, 184), 5);
    add_object(create_yellowspringright_452(-280, 224), 5);
    add_object(create_yellowspringleft_453(-296, 224), 5);
    add_object(create_yellowspringdown_454(-296, 200), 5);
    add_object(create_redspringupright_455(-336, 264), 5);
    add_object(create_redspringupleft_456(-336, 304), 5);
    add_object(create_redspringup_457(-336, 184), 5);
    add_object(create_redspringright_458(-320, 224), 5);
    add_object(create_redspringleft_459(-336, 224), 5);
    add_object(create_redspringdown_460(-336, 200), 5);
    add_object(create_monitorwoodshield_342(-216, 112), 5);
    add_object(create_monitorearthshield_343(-216, 144), 5);
    add_object(create_inputsp1_21(-416, 176), 5);
    add_object(create_globalinputdata_22(-392, 176), 5);
    add_object(create_objectbike_339(-216, 320), 5);
    add_object(create_playerreflect_464(-72, 224), 5);
    add_object(create_playerdig_465(-56, 234), 5);
    add_object(create_playerskintorquearm_466(-96, 224), 5);
    add_object(create_playerskintorque_467(-68, 273), 5);
    add_object(create_monitorkeystone_581(-216, 80), 5);
    add_object(create_functionmusic_231(-152, -88), 5);
    add_object(create_queuemusic_232(-112, -88), 5);
    add_object(create_mapdata_30(-432, 232), 5);
    add_object(create_recorddata_34(-432, 248), 5);
    add_object(create_guiscoretimerings_470(8, 8), 6);
    add_object(create_guienergy_129(16, 10), 6);
    add_object(create_guitimermilli_377(309, 19), 6);
    add_object(create_guitimermilli2_378(299, 19), 6);
    add_object(create_guitimers_379(283, 19), 6);
    add_object(create_guitimers2_380(273, 19), 6);
    add_object(create_guitimerm_381(257, 19), 6);
    add_object(create_guitimerm2_382(247, 19), 6);
    add_object(create_guirings_127(8, 19), 6);
    add_object(create_guiicon_471(135, 12), 6);
    add_object(create_guipause_472(0, 101), 6);
    add_object(create_guilives_473(164, 19), 6);
    add_object(create_crystal_474(-53, 141), 6);
    add_object(create_guipowercard_475(91, 7), 6);
    add_object(create_guipowercard_475(75, 7), 6);
    add_object(create_guipowercard_475(59, 7), 6);
    add_object(create_guipowercard_475(43, 7), 6);
    add_object(create_guipowercard_475(27, 7), 6);
    add_object(create_guicrystal_126(206, 19), 6);
    add_object(create_guitimer_583(216, 0), 6);
    add_object(create_guiair_777(-16, 96), 6);
    add_object(create_guiweaponslot_478(392, -32), 6);
    add_object(create_guiweaponslot_478(368, -32), 6);
    add_object(create_guiweaponslot_478(336, -32), 6);
    add_object(create_guiweaponslot_478(312, -32), 6);
    add_object(create_guiweaponslot_478(280, -32), 6);
    add_object(create_guiweaponslot_478(256, -32), 6);
    add_object(create_guiweaponslot_478(224, -32), 6);
    add_object(create_guiweaponslot_478(200, -32), 6);
    add_object(create_timebonustotal_479(-256, -72), 7);
    add_object(create_levelcardfade_480(0, 0), 7);
    add_object(create_levelcardfade2_24(-328, -336), 7);
    add_object(create_levelcardgameover_481(0, 256), 7);
    add_object(create_guilifebasemeter_130(0, 0), 7);
    add_object(create_levelcardintro1_483(16, -240), 7);
    add_object(create_levelcardintro3_778(0, 248), 7);
    add_object(create_levelcardintro2_779(0, 248), 7);
    loop_itm_running = false;
    loop_itm_index = 0;
    loop_sound_kick1_running = false;
    loop_sound_kick1_index = 0;
    loop_sound_kick0_running = false;
    loop_sound_kick0_index = 0;
    loop_spawn_swing_base_running = false;
    loop_spawn_swing_base_index = 0;
    loop_sound_kick2_running = false;
    loop_sound_kick2_index = 0;
    loop_sound_idle3_running = false;
    loop_sound_idle3_index = 0;
    loop_sound_idle5_running = false;
    loop_sound_idle5_index = 0;
    loop_sound_idle7_running = false;
    loop_sound_idle7_index = 0;
    loop_spawn_rings_running = false;
    loop_spawn_rings_index = 0;
    loop_player01slopesup_running = false;
    loop_player01slopesup_index = 0;
    loop_iterate_pushables_running = false;
    loop_iterate_pushables_index = 0;
    loop_death_running = false;
    loop_death_index = 0;
    loop_player01slopesdown_running = false;
    loop_player01slopesdown_index = 0;
    loop_player01detectsensoredges_running = false;
    loop_player01detectsensoredges_index = 0;
    loop_gui_shiftdown_running = false;
    loop_gui_shiftdown_index = 0;
    loop_rings_ringloss_step_running = false;
    loop_rings_ringloss_step_index = 0;
    loop_return_running = false;
    loop_return_index = 0;
    loop_restart_running = false;
    loop_restart_index = 0;
    loop_spawn_swing_link_running = false;
    loop_spawn_swing_link_index = 0;
    loop_woodbomb_running = false;
    loop_woodbomb_index = 0;
    loop_spawn_swing_platform_running = false;
    loop_spawn_swing_platform_index = 0;
    loop_process_call_unlock_music_running = false;
    loop_process_call_unlock_music_index = 0;
    loop_player01detectsensorbottom_running = false;
    loop_player01detectsensorbottom_index = 0;
    loop_monitorsunstuckfromceiling_running = false;
    loop_monitorsunstuckfromceiling_index = 0;
    loop_spawndebris_running = false;
    loop_spawndebris_index = 0;
    loop_order_swing_running = false;
    loop_order_swing_index = 0;
    loop_process_call_fadeout_music_running = false;
    loop_process_call_fadeout_music_index = 0;
    loop_spawn_swing_running = false;
    loop_spawn_swing_index = 0;
    loop_sound_help_running = false;
    loop_sound_help_index = 0;
    loop_process_call_reset_music_running = false;
    loop_process_call_reset_music_index = 0;
    loop_petal_loss_running = false;
    loop_petal_loss_index = 0;
    loop_player01_interruption_action_running = false;
    loop_player01_interruption_action_index = 0;
    loop_dig_crystals_running = false;
    loop_dig_crystals_index = 0;
    loop_collect_item_running = false;
    loop_collect_item_index = 0;
    loop_iterate_query_me_stop_running = false;
    loop_iterate_query_me_stop_index = 0;
    loop_record_inputs_running = false;
    loop_record_inputs_index = 0;
    loop_reposition_skin_running = false;
    loop_reposition_skin_index = 0;
    loop_water_running = false;
    loop_water_index = 0;
    loop_sound_explode8_running = false;
    loop_sound_explode8_index = 0;
    loop_bs_running = false;
    loop_bs_index = 0;
    loop_earthflyer_running = false;
    loop_earthflyer_index = 0;
    loop_sound_pounce_running = false;
    loop_sound_pounce_index = 0;
    loop_process_call_fadein_music_running = false;
    loop_process_call_fadein_music_index = 0;
    loop_process_call_lock_music_running = false;
    loop_process_call_lock_music_index = 0;
    loop_process_call_unqueue_music_running = false;
    loop_process_call_unqueue_music_index = 0;
    loop_sound_hurt2_running = false;
    loop_sound_hurt2_index = 0;
    loop_sound_cyclone0_running = false;
    loop_sound_cyclone0_index = 0;
    loop_sound_hurt3_running = false;
    loop_sound_hurt3_index = 0;
    loop_player01detectsensortop_running = false;
    loop_player01detectsensortop_index = 0;
    loop_sound_explode1_running = false;
    loop_sound_explode1_index = 0;
    loop_ammo_running = false;
    loop_ammo_index = 0;
    loop_sound_hurt1_running = false;
    loop_sound_hurt1_index = 0;
    loop_process_call_play_music_running = false;
    loop_process_call_play_music_index = 0;
    loop_stop_voices_running = false;
    loop_stop_voices_index = 0;
    loop_sound_stoppush_running = false;
    loop_sound_stoppush_index = 0;
    loop_sound_jump_running = false;
    loop_sound_jump_index = 0;
    loop_cp_running = false;
    loop_cp_index = 0;
    loop_player01detectcharactersensor_running = false;
    loop_player01detectcharactersensor_index = 0;
    loop_player01detectangle_running = false;
    loop_player01detectangle_index = 0;
    loop_sound_explode3_running = false;
    loop_sound_explode3_index = 0;
    loop_sound_explode2_running = false;
    loop_sound_explode2_index = 0;
    loop_import_deadzones_running = false;
    loop_import_deadzones_index = 0;
    loop_sound_explode0_running = false;
    loop_sound_explode0_index = 0;
    loop_sound_explode7_running = false;
    loop_sound_explode7_index = 0;
    loop_sound_explode6_running = false;
    loop_sound_explode6_index = 0;
    loop_sound_explode5_running = false;
    loop_sound_explode5_index = 0;
    loop_sound_explode4_running = false;
    loop_sound_explode4_index = 0;
    loop_sound_die_running = false;
    loop_sound_die_index = 0;
    loop_player01allsensors_running = false;
    loop_player01allsensors_index = 0;
    loop_sound_cantmoveit_running = false;
    loop_sound_cantmoveit_index = 0;
    loop_create_links_1_running = false;
    loop_create_links_1_index = 0;
    loop_player01detectsensormain_running = false;
    loop_player01detectsensormain_index = 0;
    loop_sound_attack1_running = false;
    loop_sound_attack1_index = 0;
    loop_sound_attack0_running = false;
    loop_sound_attack0_index = 0;
    loop_sound_attack3_running = false;
    loop_sound_attack3_index = 0;
    loop_sound_attack2_running = false;
    loop_sound_attack2_index = 0;
    loop_link_objects_1_running = false;
    loop_link_objects_1_index = 0;
    loop_rings_ringloss_running = false;
    loop_rings_ringloss_index = 0;
    loop_play_music_0_running = false;
    loop_play_music_0_index = 0;
    loop_play_music_1_running = false;
    loop_play_music_1_index = 0;
    loop_play_music_2_running = false;
    loop_play_music_2_index = 0;
    loop_play_music_3_running = false;
    loop_play_music_3_index = 0;
    loop_play_music_4_running = false;
    loop_play_music_4_index = 0;
    loop_play_music_5_running = false;
    loop_play_music_5_index = 0;
    loop_play_music_6_running = false;
    loop_play_music_6_index = 0;
    loop_play_music_7_running = false;
    loop_play_music_7_index = 0;
    loop_play_music_8_running = false;
    loop_play_music_8_index = 0;
    loop_process_call_me_running = false;
    loop_process_call_me_index = 0;
    loop_gansekijr_floor_running = false;
    loop_gansekijr_floor_index = 0;
    loop_player01detectsensorangles_running = false;
    loop_player01detectsensorangles_index = 0;
    loop_iterate_query_me_reset_running = false;
    loop_iterate_query_me_reset_index = 0;
    loop_sound_hurt0_running = false;
    loop_sound_hurt0_index = 0;
    loop_player01_interruption_control_running = false;
    loop_player01_interruption_control_index = 0;
    loop_color_dots_running = false;
    loop_color_dots_index = 0;
    loop_player01up_running = false;
    loop_player01up_index = 0;
    loop_process_call_resume_music_running = false;
    loop_process_call_resume_music_index = 0;
    loop_sound_dig2_running = false;
    loop_sound_dig2_index = 0;
    loop_sound_dig3_running = false;
    loop_sound_dig3_index = 0;
    loop_sound_dig0_running = false;
    loop_sound_dig0_index = 0;
    loop_sound_dig1_running = false;
    loop_sound_dig1_index = 0;
    loop_spawn_crystals_running = false;
    loop_spawn_crystals_index = 0;
    loop_player01detectsensorslope_running = false;
    loop_player01detectsensorslope_index = 0;
    loop_start_player_running = false;
    loop_start_player_index = 0;
    loop_cutscene_start_running = false;
    loop_cutscene_start_index = 0;
    loop_player01down_running = false;
    loop_player01down_index = 0;
    loop_camera_mode2_running = false;
    loop_camera_mode2_index = 0;
    loop_camera_mode1_running = false;
    loop_camera_mode1_index = 0;
    loop_camera_mode0_running = false;
    loop_camera_mode0_index = 0;
    loop_toolsanglecalculator_running = false;
    loop_toolsanglecalculator_index = 0;
    loop_monitorsunstuckfromground_running = false;
    loop_monitorsunstuckfromground_index = 0;
    loop_player01detectsensorleft_running = false;
    loop_player01detectsensorleft_index = 0;
    loop_action_land_running = false;
    loop_action_land_index = 0;
    loop_check_death_running = false;
    loop_check_death_index = 0;
    loop_plaftorms_updateposition_running = false;
    loop_plaftorms_updateposition_index = 0;
    loop_shift_query_me_running = false;
    loop_shift_query_me_index = 0;
    loop_extralife_floor_running = false;
    loop_extralife_floor_index = 0;
    loop_stop_player_running = false;
    loop_stop_player_index = 0;
    loop_gui_shiftup_running = false;
    loop_gui_shiftup_index = 0;
    loop_player01wallcollision_running = false;
    loop_player01wallcollision_index = 0;
    loop_rings_ringloss_creation_running = false;
    loop_rings_ringloss_creation_index = 0;
    loop_sound_uppercut3_running = false;
    loop_sound_uppercut3_index = 0;
    loop_sound_uppercut1_running = false;
    loop_sound_uppercut1_index = 0;
    loop_sound_uppercut0_running = false;
    loop_sound_uppercut0_index = 0;
    loop_sound_go0_running = false;
    loop_sound_go0_index = 0;
    loop_weapon_running = false;
    loop_weapon_index = 0;
    loop_player01detectsensorright_running = false;
    loop_player01detectsensorright_index = 0;
    loop_process_call_stop_music_running = false;
    loop_process_call_stop_music_index = 0;
    static DynamicLoops frame_loops;
    loops = &frame_loops;
    static bool loops_initialized = false;
    if (!loops_initialized) {
        frame_loops[std::string("sound_kick1", 11)].set(&loop_wrapper_sound_kick1_18, &loop_sound_kick1_running, &loop_sound_kick1_index);
        frame_loops[std::string("sound_kick0", 11)].set(&loop_wrapper_sound_kick0_18, &loop_sound_kick0_running, &loop_sound_kick0_index);
        frame_loops[std::string("sound_kick2", 11)].set(&loop_wrapper_sound_kick2_18, &loop_sound_kick2_running, &loop_sound_kick2_index);
        frame_loops[std::string("sound_idle3", 11)].set(&loop_wrapper_sound_idle3_18, &loop_sound_idle3_running, &loop_sound_idle3_index);
        frame_loops[std::string("sound_idle5", 11)].set(&loop_wrapper_sound_idle5_18, &loop_sound_idle5_running, &loop_sound_idle5_index);
        frame_loops[std::string("sound_idle7", 11)].set(&loop_wrapper_sound_idle7_18, &loop_sound_idle7_running, &loop_sound_idle7_index);
        frame_loops[std::string("play_music.8", 12)].set(&loop_wrapper_play_music_8_18, &loop_play_music_8_running, &loop_play_music_8_index);
        frame_loops[std::string("sound_dig2", 10)].set(&loop_wrapper_sound_dig2_18, &loop_sound_dig2_running, &loop_sound_dig2_index);
        frame_loops[std::string("sound_dig3", 10)].set(&loop_wrapper_sound_dig3_18, &loop_sound_dig3_running, &loop_sound_dig3_index);
        frame_loops[std::string("sound_dig0", 10)].set(&loop_wrapper_sound_dig0_18, &loop_sound_dig0_running, &loop_sound_dig0_index);
        frame_loops[std::string("sound_dig1", 10)].set(&loop_wrapper_sound_dig1_18, &loop_sound_dig1_running, &loop_sound_dig1_index);
        frame_loops[std::string("process_call.unlock_music", 25)].set(&loop_wrapper_process_call_unlock_music_18, &loop_process_call_unlock_music_running, &loop_process_call_unlock_music_index);
        frame_loops[std::string("process_call.fadeout_music", 26)].set(&loop_wrapper_process_call_fadeout_music_18, &loop_process_call_fadeout_music_running, &loop_process_call_fadeout_music_index);
        frame_loops[std::string("process_call.reset_music", 24)].set(&loop_wrapper_process_call_reset_music_18, &loop_process_call_reset_music_running, &loop_process_call_reset_music_index);
        frame_loops[std::string("sound_hurt2", 11)].set(&loop_wrapper_sound_hurt2_18, &loop_sound_hurt2_running, &loop_sound_hurt2_index);
        frame_loops[std::string("sound_hurt3", 11)].set(&loop_wrapper_sound_hurt3_18, &loop_sound_hurt3_running, &loop_sound_hurt3_index);
        frame_loops[std::string("sound_hurt0", 11)].set(&loop_wrapper_sound_hurt0_18, &loop_sound_hurt0_running, &loop_sound_hurt0_index);
        frame_loops[std::string("sound_hurt1", 11)].set(&loop_wrapper_sound_hurt1_18, &loop_sound_hurt1_running, &loop_sound_hurt1_index);
        frame_loops[std::string("camera_mode2", 12)].set(&loop_wrapper_camera_mode2_18, &loop_camera_mode2_running, &loop_camera_mode2_index);
        frame_loops[std::string("camera_mode1", 12)].set(&loop_wrapper_camera_mode1_18, &loop_camera_mode1_running, &loop_camera_mode1_index);
        frame_loops[std::string("camera_mode0", 12)].set(&loop_wrapper_camera_mode0_18, &loop_camera_mode0_running, &loop_camera_mode0_index);
        frame_loops[std::string("process_call.play_music", 23)].set(&loop_wrapper_process_call_play_music_18, &loop_process_call_play_music_running, &loop_process_call_play_music_index);
        frame_loops[std::string("play_music.2", 12)].set(&loop_wrapper_play_music_2_18, &loop_play_music_2_running, &loop_play_music_2_index);
        frame_loops[std::string("sound_attack1", 13)].set(&loop_wrapper_sound_attack1_18, &loop_sound_attack1_running, &loop_sound_attack1_index);
        frame_loops[std::string("sound_attack0", 13)].set(&loop_wrapper_sound_attack0_18, &loop_sound_attack0_running, &loop_sound_attack0_index);
        frame_loops[std::string("sound_attack3", 13)].set(&loop_wrapper_sound_attack3_18, &loop_sound_attack3_running, &loop_sound_attack3_index);
        frame_loops[std::string("sound_attack2", 13)].set(&loop_wrapper_sound_attack2_18, &loop_sound_attack2_running, &loop_sound_attack2_index);
        frame_loops[std::string("sound_uppercut3", 15)].set(&loop_wrapper_sound_uppercut3_18, &loop_sound_uppercut3_running, &loop_sound_uppercut3_index);
        frame_loops[std::string("sound_uppercut1", 15)].set(&loop_wrapper_sound_uppercut1_18, &loop_sound_uppercut1_running, &loop_sound_uppercut1_index);
        frame_loops[std::string("sound_uppercut0", 15)].set(&loop_wrapper_sound_uppercut0_18, &loop_sound_uppercut0_running, &loop_sound_uppercut0_index);
        frame_loops[std::string("process_call.fadein_music", 25)].set(&loop_wrapper_process_call_fadein_music_18, &loop_process_call_fadein_music_running, &loop_process_call_fadein_music_index);
        frame_loops[std::string("play_music.0", 12)].set(&loop_wrapper_play_music_0_18, &loop_play_music_0_running, &loop_play_music_0_index);
        frame_loops[std::string("play_music.1", 12)].set(&loop_wrapper_play_music_1_18, &loop_play_music_1_running, &loop_play_music_1_index);
        frame_loops[std::string("process_call.lock_music", 23)].set(&loop_wrapper_process_call_lock_music_18, &loop_process_call_lock_music_running, &loop_process_call_lock_music_index);
        frame_loops[std::string("play_music.3", 12)].set(&loop_wrapper_play_music_3_18, &loop_play_music_3_running, &loop_play_music_3_index);
        frame_loops[std::string("play_music.4", 12)].set(&loop_wrapper_play_music_4_18, &loop_play_music_4_running, &loop_play_music_4_index);
        frame_loops[std::string("play_music.5", 12)].set(&loop_wrapper_play_music_5_18, &loop_play_music_5_running, &loop_play_music_5_index);
        frame_loops[std::string("play_music.6", 12)].set(&loop_wrapper_play_music_6_18, &loop_play_music_6_running, &loop_play_music_6_index);
        frame_loops[std::string("sound_go0", 9)].set(&loop_wrapper_sound_go0_18, &loop_sound_go0_running, &loop_sound_go0_index);
        frame_loops[std::string("process_call.resume_music", 25)].set(&loop_wrapper_process_call_resume_music_18, &loop_process_call_resume_music_running, &loop_process_call_resume_music_index);
        frame_loops[std::string("process_call.ME", 15)].set(&loop_wrapper_process_call_me_18, &loop_process_call_me_running, &loop_process_call_me_index);
        frame_loops[std::string("play_music.7", 12)].set(&loop_wrapper_play_music_7_18, &loop_play_music_7_running, &loop_play_music_7_index);
        frame_loops[std::string("process_call.unqueue_music", 26)].set(&loop_wrapper_process_call_unqueue_music_18, &loop_process_call_unqueue_music_running, &loop_process_call_unqueue_music_index);
        frame_loops[std::string("sound_cyclone0", 14)].set(&loop_wrapper_sound_cyclone0_18, &loop_sound_cyclone0_running, &loop_sound_cyclone0_index);
        frame_loops[std::string("process_call.stop_music", 23)].set(&loop_wrapper_process_call_stop_music_18, &loop_process_call_stop_music_running, &loop_process_call_stop_music_index);
        loops_initialized = true;
    }
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_00_common_1 = false;
    group_main_engine_global_methods_player_player_control_actions_carol_actions_carol_s_bike_driving_1 = false;
    not_always_454_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_46_ladder_1 = false;
    not_always_1032_13 = loop_count;
    not_always_1138_13 = loop_count;
    not_always_44_13 = loop_count;
    not_always_1663_16 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_20_summon_block_1 = false;
    not_always_1258_14 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_torque_actions_actions_37_torque_s_form_switch_1 = false;
    not_always_840_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_38_wall_running_1 = false;
    not_always_830_13 = loop_count;
    not_always_179_8 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_spade_actions_power_cards_1 = false;
    group_sound_events_spade_1 = false;
    not_always_1942_16 = loop_count;
    group_sound_events_milla_1 = false;
    group_main_engine_global_methods_common_objects_collectables_tao_stone_1 = true;
    once_condition_1939_16 = false;
    not_always_1015_13 = loop_count;
    not_always_97_0 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_charge_attack_1 = false;
    group_pc_controls_input_management_record_input_record_input_keyboard_mouse_1 = false;
    group_main_engine_global_methods_player_player_movement_1 = true;
    not_always_68_13 = loop_count;
    not_always_1139_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_spade_actions_actions_21_flash_jump_1 = false;
    group_main_engine_global_methods_player_player_control_actions_milla_actions_milla_s_abilities_1 = false;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_03_crouch_down_1 = false;
    not_always_1533_13 = loop_count;
    once_condition_36_13 = false;
    once_condition_568_13 = false;
    not_always_167_0 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_death_actions_actions_09_die_1 = false;
    group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_26_dragon_cyclone_1 = false;
    not_always_1848_14 = loop_count;
    not_always_1141_13 = loop_count;
    not_always_1140_13 = loop_count;
    not_always_43_13 = loop_count;
    not_always_102_0 = loop_count;
    not_always_1562_13 = loop_count;
    not_always_828_13 = loop_count;
    not_always_40_13 = loop_count;
    not_always_565_13 = loop_count;
    not_always_1502_13 = loop_count;
    not_always_100_0 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_21_rising_slash_1 = false;
    not_always_1943_16 = loop_count;
    not_always_1536_18 = loop_count;
    once_condition_60_14 = false;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_04_skidding_1 = false;
    not_always_1536_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_19_dive_kick_1 = false;
    not_always_120_0 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_50_cutscene_poses_1 = false;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_11_pushing_1 = false;
    group_main_engine_global_methods_player_player_movement_initial_movement_1 = false;
    not_always_96_0 = loop_count;
    not_always_1683_13 = loop_count;
    not_always_95_0 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_32_air_boost_1 = false;
    group_main_engine_global_methods_player_player_control_actions_spade_actions_actions_20_card_throw_1 = false;
    not_always_1367_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_39_sitting_1 = false;
    group_main_engine_global_methods_player_player_control_actions_torque_actions_1 = true;
    not_always_1257_14 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_death_actions_actions_10_drown_1 = false;
    not_always_1216_13 = loop_count;
    not_always_46_13 = loop_count;
    group_main_engine_global_methods_common_objects_shields_1_wood_shield_1 = false;
    not_always_99_0 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_48_jump_pads_1 = false;
    group_main_engine_interface_and_post_processing_methods_ccs_classic_camera_system_1 = true;
    not_always_53_13 = loop_count;
    not_always_98_0 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_torque_actions_actions_36_torque_hover_1 = false;
    group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_27_digging_pick_up_1 = false;
    not_always_1641_13 = loop_count;
    not_always_1849_14 = loop_count;
    group_main_engine_global_methods_common_objects_shields_5_earth_shield_1 = false;
    group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_05_dragon_boost_1 = false;
    not_always_52_13 = loop_count;
    not_always_101_0 = loop_count;
    not_always_1407_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_20_punch_combo_1 = false;
    not_always_758_13 = loop_count;
    not_always_65_0 = loop_count;
    not_always_1560_13 = loop_count;
    not_always_1559_13 = loop_count;
    once_condition_238_13 = false;
    not_always_1505_13 = loop_count;
    once_condition_64_13 = false;
    group_main_engine_global_methods_player_player_control_control_1 = true;
    not_always_63_0 = loop_count;
    not_always_1612_18 = loop_count;
    not_always_1682_13 = loop_count;
    group_main_engine_global_methods_player_player_control_invincibility_and_speed_sneakers_1 = true;
    once_condition_38_13 = false;
    group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_20_hair_whip_1 = false;
    not_always_841_13 = loop_count;
    group_sound_events_torque_1 = false;
    not_always_51_13 = loop_count;
    not_always_1644_13 = loop_count;
    not_always_175_8 = loop_count;
    not_always_633_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_25_pull_up_from_ladder_1 = false;
    group_debug_mode_debugging_1 = false;
    not_always_920_13 = loop_count;
    not_always_1537_13 = loop_count;
    not_always_1534_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_lilac_actions_1 = true;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_08_hurt_1 = false;
    group_main_engine_global_methods_common_objects_shields_4_water_shield_1 = false;
    not_always_45_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_41_hanging_1 = false;
    not_always_689_13 = loop_count;
    not_always_57_13 = loop_count;
    not_always_803_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_45_halfpipe_1 = false;
    not_always_39_13 = loop_count;
    not_always_177_8 = loop_count;
    group_sound_events_lilac_1 = false;
    group_main_engine_global_methods_player_player_control_check_for_being_hurt_1 = true;
    not_always_235_13 = loop_count;
    once_condition_61_14 = false;
    not_always_1158_13 = loop_count;
    group_mac_controls_1 = false;
    not_always_1568_13 = loop_count;
    once_condition_47_13 = false;
    group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_28_wild_slash_unused_1 = false;
    not_always_1532_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_carol_actions_1 = true;
    group_main_engine_global_methods_player_player_control_actions_common_actions_1 = true;
    not_always_58_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_22_float_1 = false;
    not_always_234_13 = loop_count;
    not_always_823_13 = loop_count;
    not_always_424_13 = loop_count;
    not_always_64_0 = loop_count;
    not_always_549_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_40_springs_1 = false;
    once_condition_49_13 = false;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_12_stunned_1 = false;
    group_main_engine_level_specific_methods_cutscenes_from_previous_frame_1 = false;
    group_pause_1 = false;
    not_always_41_13 = loop_count;
    not_always_569_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_43_forced_ball_mode_1 = false;
    group_pc_controls_input_management_record_input_1 = false;
    not_always_933_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_06_rolling_1 = false;
    not_always_597_13 = loop_count;
    not_always_1561_13 = loop_count;
    once_condition_242_14 = false;
    not_always_70_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_spade_actions_1 = true;
    once_condition_548_13 = false;
    group_pc_controls_input_management_record_input_record_input_controller_1 = false;
    once_condition_63_13 = false;
    not_always_564_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_44_kick_combo_1 = false;
    not_always_507_13 = loop_count;
    not_always_1640_13 = loop_count;
    once_condition_62_0 = false;
    group_main_engine_global_methods_common_objects_shields_3_magnetic_shield_1 = false;
    not_always_1143_13 = loop_count;
    not_always_612_13 = loop_count;
    not_always_453_13 = loop_count;
    once_condition_66_13 = false;
    group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_31_reflection_shield_1 = false;
    not_always_69_13 = loop_count;
    not_always_139_0 = loop_count;
    once_condition_137_0 = false;
    group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_30_carry_object_1 = false;
    once_condition_59_14 = false;
    once_condition_48_13 = false;
    not_always_550_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_02_stand_up_1 = false;
    group_sound_events_carol_1 = false;
    group_main_engine_global_methods_common_objects_shields_2_flame_shield_1 = false;
    not_always_1144_13 = loop_count;
    group_main_engine_interface_and_post_processing_methods_timer_1 = false;
    group_main_engine_1 = true;
    group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_47_wall_cling_1 = false;
    not_always_42_13 = loop_count;
    not_always_311_13 = loop_count;
    not_always_1142_13 = loop_count;
    not_always_236_13 = loop_count;
    group_debug_mode_1 = false;
    not_always_94_0 = loop_count;
    not_always_829_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_01_jump_1 = false;
    group_main_engine_interface_and_post_processing_methods_titlecard_1 = true;
    not_always_1827_17 = loop_count;
    not_always_532_13 = loop_count;
    not_always_149_0 = loop_count;
    once_condition_50_13 = false;
    once_condition_37_13 = false;
    not_always_129_0 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_torque_actions_torque_weapon_system_1 = false;
    not_always_176_8 = loop_count;
    once_condition_35_13 = false;
    group_main_engine_global_methods_player_player_control_actions_spade_actions_actions_42_dual_crash_1 = false;
    not_always_67_13 = loop_count;
    every_834_13 = 0.0f;
    group_main_engine_global_methods_player_1 = true;
    once_condition_65_13 = false;
    not_always_59_13 = loop_count;
    not_always_759_13 = loop_count;
    not_always_178_8 = loop_count;
}
void Frames::event_func_4571()
{
    // event 1641_19
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_stage_clear_1 && group_main_engine_level_specific_methods_stage_clear_score_count_end_of_level_1)) goto event_1641_19_end;
        if (!((((Active*)get_instance(scorevalues_442_instances))->alterables->values.get(0)) == (1))) goto event_1641_19_end;
        if (!((((Active*)get_instance(scorevalues_442_instances))->alterables->values.get(1)) >= (120))) goto event_1641_19_end;
        if (!((((Counter*)get_instance(levelcardbonus1_868_instances))->value) > (0))) goto event_1641_19_end;
        ((Counter*)get_instance(levelcardbonus1_868_instances))->subtract(1);
        set_score(manager.score + (1));
    }
    event_1641_19_end: ;
}
void Frames::loop_tally_19()
{
    event_func_4571();
}
void Frames::event_func_4572()
{
    // event 1969_19
    {
        if (!(group_main_engine_1)) goto event_1969_19_end;
        controllermusic_133_instances.clear_selection();
        for (ObjectIterator it(controllermusic_133_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, 0);
            ((Active*)*it)->alterables->values.set(1, 0);
        }
        media.play(str_data_bgm_m_boss2_ogg_130, 32-1, ((Active*)get_single(controllermusic_133_instances, default_active_instance))->alterables->values.get(2));
    }
    event_1969_19_end: ;
}
void Frames::loop_play_music_4_19()
{
    event_func_4572();
}
void Frames::loop_wrapper_sound_hurt1_19(void * frame)
{
    ((Frames*)frame)->loop_sound_hurt1_8();
}
void Frames::loop_wrapper_sound_kick1_19(void * frame)
{
    ((Frames*)frame)->loop_sound_kick1_0();
}
void Frames::loop_wrapper_sound_kick0_19(void * frame)
{
    ((Frames*)frame)->loop_sound_kick0_0();
}
void Frames::loop_wrapper_sound_kick2_19(void * frame)
{
    ((Frames*)frame)->loop_sound_kick2_0();
}
void Frames::loop_wrapper_sound_idle3_19(void * frame)
{
    ((Frames*)frame)->loop_sound_idle3_0();
}
void Frames::loop_wrapper_sound_idle5_19(void * frame)
{
    ((Frames*)frame)->loop_sound_idle5_0();
}
void Frames::loop_wrapper_process_call_resume_music_19(void * frame)
{
    ((Frames*)frame)->loop_process_call_resume_music_13();
}
void Frames::loop_wrapper_sound_idle7_19(void * frame)
{
    ((Frames*)frame)->loop_sound_idle7_0();
}
void Frames::loop_wrapper_camera_mode2_19(void * frame)
{
    ((Frames*)frame)->loop_camera_mode2_13();
}
void Frames::loop_wrapper_sound_dig2_19(void * frame)
{
    ((Frames*)frame)->loop_sound_dig2_0();
}
void Frames::loop_wrapper_sound_dig3_19(void * frame)
{
    ((Frames*)frame)->loop_sound_dig3_0();
}
void Frames::loop_wrapper_sound_dig0_19(void * frame)
{
    ((Frames*)frame)->loop_sound_dig0_0();
}
void Frames::loop_wrapper_sound_dig1_19(void * frame)
{
    ((Frames*)frame)->loop_sound_dig1_0();
}
void Frames::loop_wrapper_sound_explode5_19(void * frame)
{
    ((Frames*)frame)->loop_sound_explode5_0();
}
void Frames::loop_wrapper_sound_explode4_19(void * frame)
{
    ((Frames*)frame)->loop_sound_explode4_0();
}
void Frames::loop_wrapper_process_call_unlock_music_19(void * frame)
{
    ((Frames*)frame)->loop_process_call_unlock_music_13();
}
void Frames::loop_wrapper_process_call_fadeout_music_19(void * frame)
{
    ((Frames*)frame)->loop_process_call_fadeout_music_13();
}
void Frames::loop_wrapper_sound_explode8_19(void * frame)
{
    ((Frames*)frame)->loop_sound_explode8_0();
}
void Frames::loop_wrapper_process_call_reset_music_19(void * frame)
{
    ((Frames*)frame)->loop_process_call_reset_music_14();
}
void Frames::loop_wrapper_sound_hurt2_19(void * frame)
{
    ((Frames*)frame)->loop_sound_hurt2_8();
}
void Frames::loop_wrapper_sound_hurt3_19(void * frame)
{
    ((Frames*)frame)->loop_sound_hurt3_8();
}
void Frames::loop_wrapper_sound_hurt0_19(void * frame)
{
    ((Frames*)frame)->loop_sound_hurt0_8();
}
