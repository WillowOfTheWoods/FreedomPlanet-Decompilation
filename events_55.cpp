#include "events.h"
#include "framedata.h"
#include "lists.h"
#include "media.h"
#include "objects.h"
#include "bitarray.h"

void Frames::event_func_4727()
{
    // event 1665_20
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_intro_cutscene_1 && group_main_engine_level_specific_methods_cutscenes_intro_cutscene_snake_emerge_1)) goto event_1665_20_end;
        bossserpentinehead_966_instances.clear_selection();
        for (ObjectIterator it(bossserpentinehead_966_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) > (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(0)) >= (110))) { it.deselect(); continue; }
        }
        if (!bossserpentinehead_966_instances.has_selection()) goto event_1665_20_end;
        for (ObjectIterator it(bossserpentinehead_966_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.sub(3, get_abs(sin_deg(((Active*)*it)->alterables->values.get(0)*4))+(((Active*)*it)->alterables->values.get(0)*0.01)*0.25);
        }
    }
    event_1665_20_end: ;
}
void Frames::event_func_4728()
{
    // event 1666_20
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_intro_cutscene_1 && group_main_engine_level_specific_methods_cutscenes_intro_cutscene_snake_emerge_1)) goto event_1666_20_end;
        bossserpentinebody_964_instances.clear_selection();
        for (ObjectIterator it(bossserpentinebody_964_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) > (0))) { it.deselect(); continue; }
        }
        if (!bossserpentinebody_964_instances.has_selection()) goto event_1666_20_end;
        bossserpentinehead_966_instances.clear_selection();
        for (ObjectIterator it(bossserpentinehead_966_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) >= (110))) { it.deselect(); continue; }
        }
        if (!bossserpentinehead_966_instances.has_selection()) goto event_1666_20_end;
        for (ObjectIterator it(bossserpentinebody_964_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.sub(3, get_abs(sin_deg(((Active*)*it)->alterables->values.get(0)*4))+(((Active*)*it)->alterables->values.get(0)*0.01)*0.25);
        }
    }
    event_1666_20_end: ;
}
void Frames::loop_serpent_step_20()
{
    event_func_4723();
    event_func_4724();
    event_func_4725();
    event_func_4726();
    event_func_4727();
    event_func_4728();
}
void Frames::event_func_4729()
{
    // event 1674_20
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_intro_cutscene_1 && group_main_engine_level_specific_methods_cutscenes_intro_cutscene_snake_emerge_1)) goto event_1674_20_end;
        bossserpentinebody_964_instances.clear_selection();
        for (ObjectIterator it(bossserpentinebody_964_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) == (loop_serpent_segments_index+1))) { it.deselect(); continue; }
        }
        if (!bossserpentinebody_964_instances.has_selection()) goto event_1674_20_end;
        frontrock1_963_instances.clear_selection();
        for (ObjectIterator it(frontrock1_963_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (2))) { it.deselect(); continue; }
        }
        if (!frontrock1_963_instances.has_selection()) goto event_1674_20_end;
        for (ObjectIterator it(bossserpentinebody_964_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_y()) < (((Active*)get_single(frontrock1_963_instances, default_active_instance))->get_y()))) { it.deselect(); continue; }
        }
        if (!bossserpentinebody_964_instances.has_selection()) goto event_1674_20_end;
        {
            ObjectIterator other_it(frontrock1_963_instances);
            for (ObjectIterator it(bossserpentinebody_964_instances); !it.end(); ++it) {
                if (other_it.end()) goto action_1674_20_0_end;
                ((Active*)*it)->move_back(*other_it);
                ++other_it;
            }
        }
        action_1674_20_0_end: ;
    }
    event_1674_20_end: ;
}
void Frames::loop_serpent_segments_20()
{
    event_func_4729();
}
void Frames::loop_wrapper_sound_hurt1_20(void * frame)
{
    ((Frames*)frame)->loop_sound_hurt1_8();
}
void Frames::loop_wrapper_sound_kick1_20(void * frame)
{
    ((Frames*)frame)->loop_sound_kick1_0();
}
void Frames::loop_wrapper_sound_kick0_20(void * frame)
{
    ((Frames*)frame)->loop_sound_kick0_0();
}
void Frames::loop_wrapper_sound_kick2_20(void * frame)
{
    ((Frames*)frame)->loop_sound_kick2_0();
}
void Frames::loop_wrapper_sound_idle3_20(void * frame)
{
    ((Frames*)frame)->loop_sound_idle3_0();
}
void Frames::loop_wrapper_sound_idle5_20(void * frame)
{
    ((Frames*)frame)->loop_sound_idle5_0();
}
void Frames::loop_wrapper_process_call_resume_music_20(void * frame)
{
    ((Frames*)frame)->loop_process_call_resume_music_13();
}
void Frames::loop_wrapper_sound_idle7_20(void * frame)
{
    ((Frames*)frame)->loop_sound_idle7_0();
}
void Frames::loop_wrapper_camera_mode2_20(void * frame)
{
    ((Frames*)frame)->loop_camera_mode2_13();
}
void Frames::loop_wrapper_sound_dig2_20(void * frame)
{
    ((Frames*)frame)->loop_sound_dig2_0();
}
void Frames::loop_wrapper_sound_dig3_20(void * frame)
{
    ((Frames*)frame)->loop_sound_dig3_0();
}
void Frames::loop_wrapper_sound_dig0_20(void * frame)
{
    ((Frames*)frame)->loop_sound_dig0_0();
}
void Frames::loop_wrapper_sound_dig1_20(void * frame)
{
    ((Frames*)frame)->loop_sound_dig1_0();
}
void Frames::loop_wrapper_sound_explode5_20(void * frame)
{
    ((Frames*)frame)->loop_sound_explode5_0();
}
void Frames::loop_wrapper_sound_explode4_20(void * frame)
{
    ((Frames*)frame)->loop_sound_explode4_0();
}
void Frames::loop_wrapper_process_call_unlock_music_20(void * frame)
{
    ((Frames*)frame)->loop_process_call_unlock_music_13();
}
void Frames::loop_wrapper_process_call_fadeout_music_20(void * frame)
{
    ((Frames*)frame)->loop_process_call_fadeout_music_13();
}
void Frames::loop_wrapper_sound_explode8_20(void * frame)
{
    ((Frames*)frame)->loop_sound_explode8_0();
}
void Frames::loop_wrapper_process_call_reset_music_20(void * frame)
{
    ((Frames*)frame)->loop_process_call_reset_music_14();
}
void Frames::loop_wrapper_sound_hurt2_20(void * frame)
{
    ((Frames*)frame)->loop_sound_hurt2_8();
}
void Frames::loop_wrapper_sound_hurt3_20(void * frame)
{
    ((Frames*)frame)->loop_sound_hurt3_8();
}
void Frames::loop_wrapper_sound_hurt0_20(void * frame)
{
    ((Frames*)frame)->loop_sound_hurt0_8();
}
void Frames::loop_wrapper_sound_explode0_20(void * frame)
{
    ((Frames*)frame)->loop_sound_explode3_0();
}
void Frames::loop_wrapper_sound_explode7_20(void * frame)
{
    ((Frames*)frame)->loop_sound_explode7_0();
}
void Frames::loop_wrapper_sound_explode6_20(void * frame)
{
    ((Frames*)frame)->loop_sound_explode6_0();
}
void Frames::loop_wrapper_camera_mode1_20(void * frame)
{
    ((Frames*)frame)->loop_camera_mode1_13();
}
void Frames::loop_wrapper_camera_mode0_20(void * frame)
{
    ((Frames*)frame)->loop_camera_mode0_13();
}
void Frames::loop_wrapper_process_call_play_music_20(void * frame)
{
    ((Frames*)frame)->loop_process_call_play_music_14();
}
void Frames::loop_wrapper_play_music_2_20(void * frame)
{
    ((Frames*)frame)->loop_play_music_2_13();
}
void Frames::loop_wrapper_sound_attack1_20(void * frame)
{
    ((Frames*)frame)->loop_sound_attack1_8();
}
void Frames::loop_wrapper_sound_attack0_20(void * frame)
{
    ((Frames*)frame)->loop_sound_attack0_8();
}
void Frames::loop_wrapper_sound_attack3_20(void * frame)
{
    ((Frames*)frame)->loop_sound_attack3_0();
}
void Frames::loop_wrapper_sound_attack2_20(void * frame)
{
    ((Frames*)frame)->loop_sound_attack2_0();
}
void Frames::loop_wrapper_play_music_8_20(void * frame)
{
    ((Frames*)frame)->loop_play_music_8_13();
}
void Frames::loop_wrapper_sound_uppercut3_20(void * frame)
{
    ((Frames*)frame)->loop_sound_uppercut3_0();
}
void Frames::loop_wrapper_sound_uppercut1_20(void * frame)
{
    ((Frames*)frame)->loop_sound_uppercut1_0();
}
void Frames::loop_wrapper_sound_uppercut0_20(void * frame)
{
    ((Frames*)frame)->loop_sound_uppercut0_0();
}
void Frames::loop_wrapper_process_call_fadein_music_20(void * frame)
{
    ((Frames*)frame)->loop_process_call_fadein_music_13();
}
void Frames::loop_wrapper_play_music_0_20(void * frame)
{
    ((Frames*)frame)->loop_play_music_0_13();
}
void Frames::loop_wrapper_play_music_1_20(void * frame)
{
    ((Frames*)frame)->loop_play_music_1_13();
}
void Frames::loop_wrapper_process_call_lock_music_20(void * frame)
{
    ((Frames*)frame)->loop_process_call_lock_music_13();
}
void Frames::loop_wrapper_play_music_3_20(void * frame)
{
    ((Frames*)frame)->loop_play_music_3_13();
}
void Frames::loop_wrapper_play_music_4_20(void * frame)
{
    ((Frames*)frame)->loop_play_music_4_13();
}
void Frames::loop_wrapper_play_music_5_20(void * frame)
{
    ((Frames*)frame)->loop_play_music_5_20();
}
void Frames::loop_wrapper_play_music_6_20(void * frame)
{
    ((Frames*)frame)->loop_play_music_5_20();
}
void Frames::loop_wrapper_sound_go0_20(void * frame)
{
    ((Frames*)frame)->loop_sound_go0_0();
}
void Frames::loop_wrapper_process_call_unqueue_music_20(void * frame)
{
    ((Frames*)frame)->loop_process_call_unqueue_music_13();
}
void Frames::loop_wrapper_process_call_me_20(void * frame)
{
    ((Frames*)frame)->loop_process_call_me_13();
}
void Frames::loop_wrapper_play_music_7_20(void * frame)
{
    ((Frames*)frame)->loop_play_music_5_20();
}
void Frames::loop_wrapper_sound_explode3_20(void * frame)
{
    ((Frames*)frame)->loop_sound_explode3_0();
}
void Frames::loop_wrapper_sound_cyclone0_20(void * frame)
{
    ((Frames*)frame)->loop_sound_cyclone0_0();
}
void Frames::loop_wrapper_sound_explode2_20(void * frame)
{
    ((Frames*)frame)->loop_sound_explode2_0();
}
void Frames::loop_wrapper_sound_explode1_20(void * frame)
{
    ((Frames*)frame)->loop_sound_explode1_0();
}
void Frames::loop_wrapper_process_call_stop_music_20(void * frame)
{
    ((Frames*)frame)->loop_process_call_stop_music_14();
}
void Frames::event_func_4730()
{
    // event 1566_20
    {
        if (!(group_main_engine_1)) goto event_1566_20_end;
        ((Active*)((Active*)col_instance_1))->destroy();
        ((Active*)((Active*)col_instance_2))->alterables->values.add(1, 256);
    }
    event_1566_20_end: ;
}
void Frames::col_4_20()
{
    event_func_4730();
}
void Frames::event_func_4731()
{
    // event 1565_20
    {
        if (!(group_main_engine_1)) goto event_1565_20_end;
        ((Active*)((Active*)col_instance_2))->alterables->values.add(1, 256);
        ((Active*)((Active*)col_instance_1))->destroy();
    }
    event_1565_20_end: ;
}
void Frames::col_5_20()
{
    event_func_4731();
}
void Frames::event_func_4732()
{
    // event 1595_20
    {
        if (!(group_main_engine_1)) goto event_1595_20_end;
        if (!(((Active*)col_instance_2)->alterables->flags.is_off(1))) goto event_1595_20_end;
        ((Active*)((Active*)col_instance_2))->destroy();
        FrameObject * single_instance_1595_20_0; single_instance_1595_20_0 = NULL;
        // select single: true false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_effectsexplosion02_428(((Active*)col_instance_2)->x + 0, ((Active*)col_instance_2)->y + 0), ((Active*)col_instance_2)->layer);
            if (single_instance_1595_20_0 == NULL)
                single_instance_1595_20_0 = new_obj;
        }
        media.play_id(SOUND_COMMON_EXPLODE_8_17, -1, 1);
    }
    event_1595_20_end: ;
}
void Frames::col_8_20()
{
    event_func_4732();
}
void Frames::event_func_4733()
{
    // event 1596_20
    {
        if (!(group_main_engine_1)) goto event_1596_20_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(17)) == (0))) goto event_1596_20_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(4)) <= (0))) goto event_1596_20_end;
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(17, 1);
        ((Active*)get_instance(guilifebasemeter_130_instances))->alterables->values.add(1, 10);
        ((Active*)((Active*)col_instance_2))->destroy();
        FrameObject * single_instance_1596_20_0; single_instance_1596_20_0 = NULL;
        // select single: true false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_effectsexplosion02_428(((Active*)col_instance_2)->x + 0, ((Active*)col_instance_2)->y + 0), ((Active*)col_instance_2)->layer);
            if (single_instance_1596_20_0 == NULL)
                single_instance_1596_20_0 = new_obj;
        }
        media.play_id(SOUND_COMMON_EXPLODE_8_17, -1, 1);
    }
    event_1596_20_end: ;
}
void Frames::col_11_20()
{
    event_func_4733();
}
void Frames::event_func_4734()
{
    // event 1594_20
    {
        if (!(group_main_engine_1)) goto event_1594_20_end;
        ((Active*)((Active*)col_instance_1))->destroy();
        FrameObject * single_instance_1594_20_0; single_instance_1594_20_0 = NULL;
        // select single: true false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_effectsexplosion02_428(((Active*)col_instance_1)->x + 0, ((Active*)col_instance_1)->y + 0), ((Active*)col_instance_1)->layer);
            if (single_instance_1594_20_0 == NULL)
                single_instance_1594_20_0 = new_obj;
        }
        media.play_id(SOUND_COMMON_EXPLODE_8_17, -1, 1);
    }
    event_1594_20_end: ;
}
void Frames::col_18_20()
{
    event_func_4734();
}
void Frames::test_collisions_20()
{
    test_collisions(qualifier_7, playerprojectile_337_instances, 2147483648, 1, (EventFunction)&Frames::col_4_13);
    test_collisions(qualifier_8, effectsdebris_336_instances, 1073741824, 1, (EventFunction)&Frames::col_0_13);
    test_collisions(qualifier_19, qualifier_19, 1073741824, 1073741824, (EventFunction)&Frames::col_1_13);
    test_collisions(monitoricon_349_instances, player_406_instances, 1, 1, (EventFunction)&Frames::col_2_13);
    test_collisions(layerchangeswitch_421_instances, halfcorkscrewright_960_instances, 1, 1, (EventFunction)&Frames::col_4_20);
    test_collisions(layerchangeswitch_421_instances, halfcorkscrewleft_959_instances, 2, 1, (EventFunction)&Frames::col_5_20);
    test_collisions(playersensorleftbig_408_instances, breakablerock_969_instances, 1, 1, (EventFunction)&Frames::col_11_16);
    test_collisions(qualifier_7, playerreflect_464_instances, 536870912, 1, (EventFunction)&Frames::col_3_13);
    test_collisions(qualifier_7, enemypellet_881_instances, 268435456, 1, (EventFunction)&Frames::col_8_20);
    test_collisions(qualifier_20, playerprojectile_337_instances, 134217728, 2, (EventFunction)&Frames::col_5_13);
    test_collisions(qualifier_20, objectcrystal_296_instances, 67108864, 1, (EventFunction)&Frames::col_6_13);
    test_collisions(playercharactersensor_400_instances, enemypellet_881_instances, 1, 2, (EventFunction)&Frames::col_11_20);
    test_collisions(qualifier_8, playerreflect_464_instances, 33554432, 2, (EventFunction)&Frames::col_3_13);
    test_collisions(qualifier_7, objectcrystal_296_instances, 16777216, 2, (EventFunction)&Frames::col_8_13);
    test_collisions(playersensorrightbig_410_instances, breakablerock_969_instances, 1, 2, (EventFunction)&Frames::col_1_16);
    test_collisions(qualifier_7, effectsdebris_336_instances, 8388608, 2, (EventFunction)&Frames::col_0_13);
    test_collisions(qualifier_8, objectcrystal_296_instances, 4194304, 4, (EventFunction)&Frames::col_8_13);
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
    for (it1 = enemypellet_881_instances.begin(); it1 != enemypellet_881_instances.end(); ++it1) {
        col_instance_1 = it1->obj;
        if (!col_instance_1->overlaps_background()) {
            col_instance_1->flags &= ~REPEAT_BACK_COLLISION;
            continue;
        }
        if (col_instance_1->flags & REPEAT_BACK_COLLISION) continue;
        col_instance_1->flags |= REPEAT_BACK_COLLISION;
        col_18_20();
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
void Frames::event_func_4735()
{
    // event 510_20
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_actions_45_halfpipe_1)) goto event_510_20_end;
        halfcorkscrewleft_959_instances.clear_selection();
        for (ObjectIterator it(halfcorkscrewleft_959_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(4)) > (0.25))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(4)) < (1.5))) { it.deselect(); continue; }
        }
        if (!halfcorkscrewleft_959_instances.has_selection()) goto event_510_20_end;
        ((Active*)get_instance(playerothers_128_instances))->alterables->values.set(24, 46);
    }
    event_510_20_end: ;
}
void Frames::event_func_4736()
{
    // event 511_20
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_actions_45_halfpipe_1)) goto event_511_20_end;
        halfcorkscrewright_960_instances.clear_selection();
        for (ObjectIterator it(halfcorkscrewright_960_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(4)) > (0.25))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(4)) < (1.5))) { it.deselect(); continue; }
        }
        if (!halfcorkscrewright_960_instances.has_selection()) goto event_511_20_end;
        ((Active*)get_instance(playerothers_128_instances))->alterables->values.set(24, 46);
    }
    event_511_20_end: ;
}
void Frames::event_func_4737()
{
    // event 512_20
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_actions_45_halfpipe_1)) goto event_512_20_end;
        halfcorkscrewleft_959_instances.clear_selection();
        for (ObjectIterator it(halfcorkscrewleft_959_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(4)) < (1))) { it.deselect(); continue; }
        }
        if (!halfcorkscrewleft_959_instances.has_selection()) goto event_512_20_end;
        for (ObjectIterator it(halfcorkscrewleft_959_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(4, (((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(23)-((Active*)*it)->get_x())/MathHelper()/((Active*)*it)->alterables->values.get(3));
        }
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(24, ((Active*)get_single(halfcorkscrewleft_959_instances, default_active_instance))->alterables->values.get(2)+(cos_deg(((Active*)get_single(halfcorkscrewleft_959_instances, default_active_instance))->alterables->values.get(4)*180)*((Active*)get_single(halfcorkscrewleft_959_instances, default_active_instance))->alterables->values.get(5)*0.5)-(((Active*)get_single(halfcorkscrewleft_959_instances, default_active_instance))->alterables->values.get(5)*0.5));
    }
    event_512_20_end: ;
}
void Frames::event_func_4738()
{
    // event 513_20
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_actions_45_halfpipe_1)) goto event_513_20_end;
        halfcorkscrewleft_959_instances.clear_selection();
        for (ObjectIterator it(halfcorkscrewleft_959_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(4)) >= (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(0)) < (((Active*)get_single(halfcorkscrewleft_959_instances, default_active_instance))->alterables->values.get(1)+((Active*)get_single(halfcorkscrewleft_959_instances, default_active_instance))->alterables->values.get(3)))) { it.deselect(); continue; }
        }
        if (!halfcorkscrewleft_959_instances.has_selection()) goto event_513_20_end;
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(24, ((Active*)get_single(halfcorkscrewleft_959_instances, default_active_instance))->alterables->values.get(2)-((Active*)get_single(halfcorkscrewleft_959_instances, default_active_instance))->alterables->values.get(5));
        for (ObjectIterator it(halfcorkscrewleft_959_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(4, (((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(23)-((Active*)*it)->get_x())/MathHelper()/(((Active*)*it)->alterables->values.get(3)*2));
            ((Active*)*it)->alterables->values.set(0, ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(23)-((Active*)*it)->get_x());
        }
    }
    event_513_20_end: ;
}
void Frames::event_func_4739()
{
    // event 514_20
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_actions_45_halfpipe_1)) goto event_514_20_end;
        halfcorkscrewleft_959_instances.clear_selection();
        for (ObjectIterator it(halfcorkscrewleft_959_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(4)) >= (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(0)) >= (((Active*)get_single(halfcorkscrewleft_959_instances, default_active_instance))->alterables->values.get(1)+((Active*)get_single(halfcorkscrewleft_959_instances, default_active_instance))->alterables->values.get(3)))) { it.deselect(); continue; }
        }
        if (!halfcorkscrewleft_959_instances.has_selection()) goto event_514_20_end;
        for (ObjectIterator it(halfcorkscrewleft_959_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(4, (((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(23)-((Active*)*it)->get_x()-((Active*)*it)->alterables->values.get(1))/MathHelper()/((Active*)*it)->alterables->values.get(3));
        }
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(24, ((Active*)get_single(halfcorkscrewleft_959_instances, default_active_instance))->alterables->values.get(2)+(cos_deg(((Active*)get_single(halfcorkscrewleft_959_instances, default_active_instance))->alterables->values.get(4)*180)*((Active*)get_single(halfcorkscrewleft_959_instances, default_active_instance))->alterables->values.get(5)*0.5)-(((Active*)get_single(halfcorkscrewleft_959_instances, default_active_instance))->alterables->values.get(5)*0.5));
    }
    event_514_20_end: ;
}
void Frames::event_func_4740()
{
    // event 515_20
    bool or_result_515_20 = false;
    bool or_temp_result_515_20_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_actions_45_halfpipe_1)) goto or_event_515_20_0_end;
        halfcorkscrewleft_959_instances.clear_selection();
        for (ObjectIterator it(halfcorkscrewleft_959_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(0))) { it.deselect(); continue; }
        }
        if (!halfcorkscrewleft_959_instances.has_selection()) goto or_event_515_20_0_end;
        playermovementvalues_245_instances.clear_selection();
        for (ObjectIterator it(playermovementvalues_245_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) < (3))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_245_instances.has_selection()) goto or_event_515_20_0_end;
        or_result_515_20 = true;
        or_temp_result_515_20_0 = true;
    }
    or_event_515_20_0_end: ;
    playermovementvalues_245_instances.clear_saved_selection();
    halfcorkscrewleft_959_instances.clear_saved_selection();
    if (or_temp_result_515_20_0) {
        playermovementvalues_245_instances.save_selection();
        halfcorkscrewleft_959_instances.save_selection();
    }
    // event 515_20
    bool or_temp_result_515_20_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_actions_45_halfpipe_1)) goto or_event_515_20_1_end;
        halfcorkscrewleft_959_instances.clear_selection();
        for (ObjectIterator it(halfcorkscrewleft_959_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(0))) { it.deselect(); continue; }
        }
        if (!halfcorkscrewleft_959_instances.has_selection()) goto or_event_515_20_1_end;
        playersensorbottombig_414_instances.clear_selection();
        halfcorkscrewright_960_instances.clear_selection();
        if (!check_overlap(playersensorbottombig_414_instances, halfcorkscrewright_960_instances)) goto or_event_515_20_1_end;
        playermovementvalues_245_instances.clear_selection();
        for (ObjectIterator it(playermovementvalues_245_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(23)) > (((Active*)get_single(halfcorkscrewright_960_instances, default_active_instance))->get_x()))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_245_instances.has_selection()) goto or_event_515_20_1_end;
        or_result_515_20 = true;
        or_temp_result_515_20_1 = true;
        or_event_515_20_1_end: ;
        playersensorbottombig_414_instances.clear_saved_selection();
        halfcorkscrewright_960_instances.clear_saved_selection();
        if (or_temp_result_515_20_1) {
            playersensorbottombig_414_instances.save_selection();
            playermovementvalues_245_instances.save_selection();
            halfcorkscrewright_960_instances.save_selection();
            halfcorkscrewleft_959_instances.save_selection();
        }
        if (!or_result_515_20) goto or_final_or_event_515_20_1_end;
        halfcorkscrewright_960_instances.empty_selection();
        playermovementvalues_245_instances.empty_selection();
        halfcorkscrewleft_959_instances.empty_selection();
        playersensorbottombig_414_instances.empty_selection();
        if (or_temp_result_515_20_1) {
            playersensorbottombig_414_instances.restore_selection();
        }
        if (or_temp_result_515_20_0 || or_temp_result_515_20_1) {
            playermovementvalues_245_instances.restore_selection();
        }
        if (or_temp_result_515_20_1) {
            halfcorkscrewright_960_instances.restore_selection();
        }
        if (or_temp_result_515_20_0 || or_temp_result_515_20_1) {
            halfcorkscrewleft_959_instances.restore_selection();
        }
        for (ObjectIterator it(playermovementvalues_245_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(12, 1);
        }
            group_main_engine_global_methods_player_player_control_actions_common_actions_actions_45_halfpipe_1 = false;
    
        for (ObjectIterator it(playermovementvalues_245_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(20, 1);
            ((Active*)*it)->alterables->values.set(6, 0);
        }
        for (ObjectIterator it(halfcorkscrewleft_959_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.disable(0);
            ((Active*)*it)->alterables->values.set(4, 0);
            ((Active*)*it)->alterables->values.set(0, 0);
        }
        for (ObjectIterator it(halfcorkscrewright_960_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.disable(0);
            ((Active*)*it)->alterables->values.set(4, 0);
            ((Active*)*it)->alterables->values.set(0, 0);
        }
    }
    or_final_or_event_515_20_1_end: ;
}
void Frames::event_func_4741()
{
    // event 516_20
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_actions_45_halfpipe_1)) goto event_516_20_end;
        halfcorkscrewright_960_instances.clear_selection();
        for (ObjectIterator it(halfcorkscrewright_960_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(4)) < (1))) { it.deselect(); continue; }
        }
        if (!halfcorkscrewright_960_instances.has_selection()) goto event_516_20_end;
        for (ObjectIterator it(halfcorkscrewright_960_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(4, (((Active*)*it)->get_x()-((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(23))/MathHelper()/((Active*)*it)->alterables->values.get(3));
        }
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(24, ((Active*)get_single(halfcorkscrewright_960_instances, default_active_instance))->alterables->values.get(2)+(cos_deg(((Active*)get_single(halfcorkscrewright_960_instances, default_active_instance))->alterables->values.get(4)*180)*((Active*)get_single(halfcorkscrewright_960_instances, default_active_instance))->alterables->values.get(5)*0.5)-(((Active*)get_single(halfcorkscrewright_960_instances, default_active_instance))->alterables->values.get(5)*0.5));
    }
    event_516_20_end: ;
}
void Frames::event_func_4742()
{
    // event 517_20
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_actions_45_halfpipe_1)) goto event_517_20_end;
        halfcorkscrewright_960_instances.clear_selection();
        for (ObjectIterator it(halfcorkscrewright_960_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(4)) >= (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(0)) < (((Active*)get_single(halfcorkscrewright_960_instances, default_active_instance))->alterables->values.get(1)+((Active*)get_single(halfcorkscrewright_960_instances, default_active_instance))->alterables->values.get(3)))) { it.deselect(); continue; }
        }
        if (!halfcorkscrewright_960_instances.has_selection()) goto event_517_20_end;
        for (ObjectIterator it(halfcorkscrewright_960_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(4, (((Active*)*it)->get_x()-((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(23))/MathHelper()/(((Active*)*it)->alterables->values.get(3)*2));
            ((Active*)*it)->alterables->values.set(0, ((Active*)*it)->get_x()-((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(23));
        }
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(24, ((Active*)get_single(halfcorkscrewright_960_instances, default_active_instance))->alterables->values.get(2)-((Active*)get_single(halfcorkscrewright_960_instances, default_active_instance))->alterables->values.get(5));
    }
    event_517_20_end: ;
}
void Frames::event_func_4743()
{
    // event 518_20
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_actions_45_halfpipe_1)) goto event_518_20_end;
        halfcorkscrewright_960_instances.clear_selection();
        for (ObjectIterator it(halfcorkscrewright_960_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(4)) >= (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(0)) >= (((Active*)get_single(halfcorkscrewright_960_instances, default_active_instance))->alterables->values.get(1)+((Active*)get_single(halfcorkscrewright_960_instances, default_active_instance))->alterables->values.get(3)))) { it.deselect(); continue; }
        }
        if (!halfcorkscrewright_960_instances.has_selection()) goto event_518_20_end;
        for (ObjectIterator it(halfcorkscrewright_960_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(4, (((Active*)*it)->get_x()-((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(23)-((Active*)*it)->alterables->values.get(1))/MathHelper()/((Active*)*it)->alterables->values.get(3));
        }
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(24, ((Active*)get_single(halfcorkscrewright_960_instances, default_active_instance))->alterables->values.get(2)+(cos_deg(((Active*)get_single(halfcorkscrewright_960_instances, default_active_instance))->alterables->values.get(4)*180)*((Active*)get_single(halfcorkscrewright_960_instances, default_active_instance))->alterables->values.get(5)*0.5)-(((Active*)get_single(halfcorkscrewright_960_instances, default_active_instance))->alterables->values.get(5)*0.5));
    }
    event_518_20_end: ;
}
void Frames::event_func_4744()
{
    // event 519_20
    bool or_result_519_20 = false;
    bool or_temp_result_519_20_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_actions_45_halfpipe_1)) goto or_event_519_20_0_end;
        halfcorkscrewright_960_instances.clear_selection();
        for (ObjectIterator it(halfcorkscrewright_960_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(0))) { it.deselect(); continue; }
        }
        if (!halfcorkscrewright_960_instances.has_selection()) goto or_event_519_20_0_end;
        playermovementvalues_245_instances.clear_selection();
        for (ObjectIterator it(playermovementvalues_245_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) > (-3))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_245_instances.has_selection()) goto or_event_519_20_0_end;
        or_result_519_20 = true;
        or_temp_result_519_20_0 = true;
    }
    or_event_519_20_0_end: ;
    playermovementvalues_245_instances.clear_saved_selection();
    halfcorkscrewright_960_instances.clear_saved_selection();
    if (or_temp_result_519_20_0) {
        playermovementvalues_245_instances.save_selection();
        halfcorkscrewright_960_instances.save_selection();
    }
    // event 519_20
    bool or_temp_result_519_20_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_actions_45_halfpipe_1)) goto or_event_519_20_1_end;
        halfcorkscrewright_960_instances.clear_selection();
        for (ObjectIterator it(halfcorkscrewright_960_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(0))) { it.deselect(); continue; }
        }
        if (!halfcorkscrewright_960_instances.has_selection()) goto or_event_519_20_1_end;
        playersensorbottombig_414_instances.clear_selection();
        halfcorkscrewleft_959_instances.clear_selection();
        if (!check_overlap(playersensorbottombig_414_instances, halfcorkscrewleft_959_instances)) goto or_event_519_20_1_end;
        playermovementvalues_245_instances.clear_selection();
        for (ObjectIterator it(playermovementvalues_245_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(23)) < (((Active*)get_single(halfcorkscrewleft_959_instances, default_active_instance))->get_x()))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_245_instances.has_selection()) goto or_event_519_20_1_end;
        or_result_519_20 = true;
        or_temp_result_519_20_1 = true;
        or_event_519_20_1_end: ;
        playersensorbottombig_414_instances.clear_saved_selection();
        halfcorkscrewleft_959_instances.clear_saved_selection();
        if (or_temp_result_519_20_1) {
            playersensorbottombig_414_instances.save_selection();
            playermovementvalues_245_instances.save_selection();
            halfcorkscrewright_960_instances.save_selection();
            halfcorkscrewleft_959_instances.save_selection();
        }
        if (!or_result_519_20) goto or_final_or_event_519_20_1_end;
        halfcorkscrewright_960_instances.empty_selection();
        playermovementvalues_245_instances.empty_selection();
        halfcorkscrewleft_959_instances.empty_selection();
        playersensorbottombig_414_instances.empty_selection();
        if (or_temp_result_519_20_1) {
            playersensorbottombig_414_instances.restore_selection();
        }
        if (or_temp_result_519_20_0 || or_temp_result_519_20_1) {
            playermovementvalues_245_instances.restore_selection();
        }
        if (or_temp_result_519_20_0 || or_temp_result_519_20_1) {
            halfcorkscrewright_960_instances.restore_selection();
        }
        if (or_temp_result_519_20_1) {
            halfcorkscrewleft_959_instances.restore_selection();
        }
        for (ObjectIterator it(playermovementvalues_245_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(12, 1);
        }
            group_main_engine_global_methods_player_player_control_actions_common_actions_actions_45_halfpipe_1 = false;
    
        for (ObjectIterator it(playermovementvalues_245_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(20, 1);
            ((Active*)*it)->alterables->values.set(6, 0);
        }
        for (ObjectIterator it(halfcorkscrewright_960_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.disable(0);
            ((Active*)*it)->alterables->values.set(4, 0);
            ((Active*)*it)->alterables->values.set(0, 0);
        }
        for (ObjectIterator it(halfcorkscrewleft_959_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.disable(0);
            ((Active*)*it)->alterables->values.set(4, 0);
            ((Active*)*it)->alterables->values.set(0, 0);
        }
    }
    or_final_or_event_519_20_1_end: ;
}
void Frames::event_func_4745()
{
    // event 557_20
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_death_actions_actions_09_die_1)) goto event_557_20_end;
        objectbike_339_instances.clear_selection();
        for (ObjectIterator it(objectbike_339_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
        }
        if (!objectbike_339_instances.has_selection()) goto event_557_20_end;
        FrameObject * single_instance_557_20_0; single_instance_557_20_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(objectbike_339_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion01_326(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_557_20_0 == NULL)
                    single_instance_557_20_0 = new_obj;
            }
        }
        if (single_instance_557_20_0 == NULL) {
            single_instance_557_20_0 = add_object(create_effectsexplosion01_326(0, 0), 0);
            single_instance_557_20_0->destroy();
        }
        media.play_id(SOUND_ENEMY_BOTKILL_2_29, -1, 1);
        for (ObjectIterator it(objectbike_339_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, -5);
        }
        {
            loop_spawndebris_running = true;
            int times = int(5);
            loop_spawndebris_index = 0;
            while (loop_spawndebris_index < times) {
                loop_spawndebris_20();
                if (!loop_spawndebris_running) break;
                loop_spawndebris_index++;
            }
        }
        // {}
        // {(339, 2): 'objectbike_339_instances'}
    }
    event_557_20_end: ;
}
void Frames::event_func_4746()
{
    // event 571_20
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_death_actions_actions_09_die_1)) goto event_571_20_end;
        if (!((((Active*)get_instance(player_406_instances))->alterables->values.get(4)) == (210))) goto event_571_20_end;
        if (!((global_values->get(1)) == (5))) goto event_571_20_end;
        ((Counter*)get_instance(guirings_127_instances))->set(14);
        ((Active*)get_instance(guilifebasemeter_130_instances))->alterables->values.set(2, 0);
        controllermusic_133_instances.clear_selection();
        for (ObjectIterator it(controllermusic_133_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(11, 0);
            ((Active*)*it)->alterables->values.set(3, -1);
            ((Active*)*it)->alterables->values.set(6, 0);
        }
        ((Active*)get_instance(masterlevel_37_instances))->alterables->values.set(24, 0);
        ((Active*)get_instance(playerothers_128_instances))->alterables->values.set(24, 0);
        for (ObjectIterator it(controllermusic_133_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(10, 0);
            ((Active*)*it)->alterables->values.set(9, 0);
            ((Active*)*it)->alterables->values.set(7, 3);
            ((Active*)*it)->alterables->values.set(5, 0);
            ((Active*)*it)->alterables->values.set(4, 0);
        }
        media.stop_samples();
        functionmusic_231_instances.clear_selection();
        for (ObjectIterator it(functionmusic_231_instances); !it.end(); ++it) {
            ((ArrayObject*)*it)->clear();
        }
        queuemusic_232_instances.clear_selection();
        for (ObjectIterator it(queuemusic_232_instances); !it.end(); ++it) {
            ((ArrayObject*)*it)->clear();
        }
        playerskintorquearm_466_instances.clear_selection();
        for (ObjectIterator it(playerskintorquearm_466_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(6, string_to_number(mid_string(global_strings->get(12), (((ArrayObject*)get_instance(savedata_28_instances))->get_value(1, 26)*3+((ArrayObject*)get_instance(savedata_28_instances))->get_value(1, 27))*3, 3)));
            ((Active*)*it)->alterables->values.set(7, string_to_number(mid_string(global_strings->get(12), (((ArrayObject*)get_instance(savedata_28_instances))->get_value(1, 28)*3+((ArrayObject*)get_instance(savedata_28_instances))->get_value(1, 29))*3, 3)));
            ((Active*)*it)->alterables->values.set(8, string_to_number(mid_string(global_strings->get(12), (((ArrayObject*)get_instance(savedata_28_instances))->get_value(1, 30)*3+((ArrayObject*)get_instance(savedata_28_instances))->get_value(1, 31))*3, 3)));
            ((Active*)*it)->alterables->values.set(9, ((Active*)*it)->alterables->values.get(6)*0.1);
            ((Active*)*it)->alterables->values.set(10, ((Active*)*it)->alterables->values.get(7)*0.1);
            ((Active*)*it)->alterables->values.set(11, ((Active*)*it)->alterables->values.get(8)*0.1);
        }
        {
            loop_weaponpause_running = true;
            int times = int(1);
            loop_weaponpause_index = 0;
            while (loop_weaponpause_index < times) {
                loop_weaponpause_20();
                if (!loop_weaponpause_running) break;
                loop_weaponpause_index++;
            }
        }
        // {}
        // {(231, 32): 'functionmusic_231_instances', (232, 32): 'queuemusic_232_instances', (133, 2): 'controllermusic_133_instances', (466, 2): 'playerskintorquearm_466_instances'}
    }
    event_571_20_end: ;
}
void Frames::event_func_4747()
{
    // event 575_20
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_death_actions_actions_10_drown_1)) goto event_575_20_end;
        objectbike_339_instances.clear_selection();
        for (ObjectIterator it(objectbike_339_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
        }
        if (!objectbike_339_instances.has_selection()) goto event_575_20_end;
        FrameObject * single_instance_575_20_0; single_instance_575_20_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(objectbike_339_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion01_326(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_575_20_0 == NULL)
                    single_instance_575_20_0 = new_obj;
            }
        }
        if (single_instance_575_20_0 == NULL) {
            single_instance_575_20_0 = add_object(create_effectsexplosion01_326(0, 0), 0);
            single_instance_575_20_0->destroy();
        }
        media.play_id(SOUND_ENEMY_BOTKILL_2_29, -1, 1);
        for (ObjectIterator it(objectbike_339_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, -5);
        }
        {
            loop_spawndebris_running = true;
            int times = int(5);
            loop_spawndebris_index = 0;
            while (loop_spawndebris_index < times) {
                loop_spawndebris_20();
                if (!loop_spawndebris_running) break;
                loop_spawndebris_index++;
            }
        }
        // {}
        // {(339, 2): 'objectbike_339_instances'}
    }
    event_575_20_end: ;
}
void Frames::event_func_4748()
{
    // event 590_20
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_death_actions_actions_10_drown_1)) goto event_590_20_end;
        if (!((((Active*)get_instance(player_406_instances))->alterables->values.get(4)) == (220))) goto event_590_20_end;
        if (!((global_values->get(1)) == (5))) goto event_590_20_end;
        ((Counter*)get_instance(guirings_127_instances))->set(14);
        ((Active*)get_instance(guilifebasemeter_130_instances))->alterables->values.set(2, 0);
        ((Active*)get_instance(playerothers_128_instances))->alterables->values.set(24, 0);
        controllermusic_133_instances.clear_selection();
        for (ObjectIterator it(controllermusic_133_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(11, 0);
            ((Active*)*it)->alterables->values.set(3, -1);
            ((Active*)*it)->alterables->values.set(6, 0);
            ((Active*)*it)->alterables->values.set(10, 0);
            ((Active*)*it)->alterables->values.set(9, 0);
            ((Active*)*it)->alterables->values.set(7, 3);
            ((Active*)*it)->alterables->values.set(5, 0);
            ((Active*)*it)->alterables->values.set(4, 0);
        }
        media.stop_samples();
        playerskintorquearm_466_instances.clear_selection();
        for (ObjectIterator it(playerskintorquearm_466_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(6, string_to_number(mid_string(global_strings->get(12), (((ArrayObject*)get_instance(savedata_28_instances))->get_value(1, 26)*3+((ArrayObject*)get_instance(savedata_28_instances))->get_value(1, 27))*3, 3)));
            ((Active*)*it)->alterables->values.set(7, string_to_number(mid_string(global_strings->get(12), (((ArrayObject*)get_instance(savedata_28_instances))->get_value(1, 28)*3+((ArrayObject*)get_instance(savedata_28_instances))->get_value(1, 29))*3, 3)));
            ((Active*)*it)->alterables->values.set(8, string_to_number(mid_string(global_strings->get(12), (((ArrayObject*)get_instance(savedata_28_instances))->get_value(1, 30)*3+((ArrayObject*)get_instance(savedata_28_instances))->get_value(1, 31))*3, 3)));
            ((Active*)*it)->alterables->values.set(9, ((Active*)*it)->alterables->values.get(6)*0.1);
            ((Active*)*it)->alterables->values.set(10, ((Active*)*it)->alterables->values.get(7)*0.1);
            ((Active*)*it)->alterables->values.set(11, ((Active*)*it)->alterables->values.get(8)*0.1);
        }
        {
            loop_weaponpause_running = true;
            int times = int(1);
            loop_weaponpause_index = 0;
            while (loop_weaponpause_index < times) {
                loop_weaponpause_20();
                if (!loop_weaponpause_running) break;
                loop_weaponpause_index++;
            }
        }
        // {}
        // {(133, 2): 'controllermusic_133_instances', (466, 2): 'playerskintorquearm_466_instances'}
    }
    event_590_20_end: ;
}
void Frames::event_func_4749()
{
    // event 712_20
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_carol_actions_1)) goto event_712_20_end;
        objectbike_339_instances.clear_selection();
        for (ObjectIterator it(objectbike_339_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
        }
        if (!objectbike_339_instances.has_selection()) goto event_712_20_end;
        FrameObject * single_instance_712_20_0; single_instance_712_20_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(objectbike_339_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion01_326(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_712_20_0 == NULL)
                    single_instance_712_20_0 = new_obj;
            }
        }
        if (single_instance_712_20_0 == NULL) {
            single_instance_712_20_0 = add_object(create_effectsexplosion01_326(0, 0), 0);
            single_instance_712_20_0->destroy();
        }
        media.play_id(SOUND_ENEMY_BOTKILL_2_29, -1, 1);
        for (ObjectIterator it(objectbike_339_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, -5);
        }
        {
            loop_spawndebris_running = true;
            int times = int(5);
            loop_spawndebris_index = 0;
            while (loop_spawndebris_index < times) {
                loop_spawndebris_20();
                if (!loop_spawndebris_running) break;
                loop_spawndebris_index++;
            }
        }
        // {}
        // {(339, 2): 'objectbike_339_instances'}
    }
    event_712_20_end: ;
}
void Frames::event_func_4750()
{
    // event 989_20
    bool or_result_989_20 = false;
    bool or_temp_result_989_20_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_torque_actions_1 && group_main_engine_global_methods_player_player_control_actions_torque_actions_torque_weapon_system_1)) goto or_event_989_20_0_end;
        playerprojectile_337_instances.clear_selection();
        for (ObjectIterator it(playerprojectile_337_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(9)) == (6))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->overlaps_background())) { it.deselect(); continue; }
        }
        if (!playerprojectile_337_instances.has_selection()) goto or_event_989_20_0_end;
        or_result_989_20 = true;
        or_temp_result_989_20_0 = true;
    }
    or_event_989_20_0_end: ;
    playerprojectile_337_instances.clear_saved_selection();
    if (or_temp_result_989_20_0) {
        playerprojectile_337_instances.save_selection();
    }
    // event 989_20
    bool or_temp_result_989_20_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_torque_actions_1 && group_main_engine_global_methods_player_player_control_actions_torque_actions_torque_weapon_system_1)) goto or_event_989_20_1_end;
        playerprojectile_337_instances.clear_selection();
        for (ObjectIterator it(playerprojectile_337_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(9)) == (6))) { it.deselect(); continue; }
        }
        if (!playerprojectile_337_instances.has_selection()) goto or_event_989_20_1_end;
        qualifier_7.clear_selection();
        if (!check_overlap(playerprojectile_337_instances, qualifier_7)) goto or_event_989_20_1_end;
        for (QualifierIterator it(qualifier_7); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(0))) { it.deselect(); continue; }
        }
        if (!qualifier_7.has_selection()) goto or_event_989_20_1_end;
        or_result_989_20 = true;
        or_temp_result_989_20_1 = true;
    }
    or_event_989_20_1_end: ;
    qualifier_7.clear_saved_selection();
    if (or_temp_result_989_20_1) {
        qualifier_7.save_selection();
        playerprojectile_337_instances.save_selection();
    }
    // event 989_20
    bool or_temp_result_989_20_2 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_torque_actions_1 && group_main_engine_global_methods_player_player_control_actions_torque_actions_torque_weapon_system_1)) goto or_event_989_20_2_end;
        playerprojectile_337_instances.clear_selection();
        for (ObjectIterator it(playerprojectile_337_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(9)) == (6))) { it.deselect(); continue; }
        }
        if (!playerprojectile_337_instances.has_selection()) goto or_event_989_20_2_end;
        qualifier_20.clear_selection();
        if (!check_overlap(playerprojectile_337_instances, qualifier_20)) goto or_event_989_20_2_end;
        or_result_989_20 = true;
        or_temp_result_989_20_2 = true;
        or_event_989_20_2_end: ;
        qualifier_20.clear_saved_selection();
        if (or_temp_result_989_20_2) {
            qualifier_20.save_selection();
            playerprojectile_337_instances.save_selection();
        }
        if (!or_result_989_20) goto or_final_or_event_989_20_2_end;
        qualifier_7.clear_selection();
        playerprojectile_337_instances.clear_selection();
        qualifier_20.clear_selection();
        if (or_temp_result_989_20_0 || or_temp_result_989_20_1 || or_temp_result_989_20_2) {
            playerprojectile_337_instances.restore_selection();
        }
        if (or_temp_result_989_20_2) {
            qualifier_20.restore_selection();
        }
        if (or_temp_result_989_20_1) {
            qualifier_7.restore_selection();
        }
        for (ObjectIterator it(playerprojectile_337_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(7, 0);
        }
    }
    or_final_or_event_989_20_2_end: ;
}
void Frames::event_func_4751()
{
    // event 995_20
    bool or_result_995_20 = false;
    bool or_temp_result_995_20_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_torque_actions_1 && group_main_engine_global_methods_player_player_control_actions_torque_actions_torque_weapon_system_1)) goto or_event_995_20_0_end;
        playerprojectile_337_instances.clear_selection();
        for (ObjectIterator it(playerprojectile_337_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(9)) == (7))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(7)) > (-50))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->overlaps_background())) { it.deselect(); continue; }
        }
        if (!playerprojectile_337_instances.has_selection()) goto or_event_995_20_0_end;
        or_result_995_20 = true;
        or_temp_result_995_20_0 = true;
    }
    or_event_995_20_0_end: ;
    playerprojectile_337_instances.clear_saved_selection();
    if (or_temp_result_995_20_0) {
        playerprojectile_337_instances.save_selection();
    }
    // event 995_20
    bool or_temp_result_995_20_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_torque_actions_1 && group_main_engine_global_methods_player_player_control_actions_torque_actions_torque_weapon_system_1)) goto or_event_995_20_1_end;
        playerprojectile_337_instances.clear_selection();
        for (ObjectIterator it(playerprojectile_337_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(9)) == (7))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(7)) > (-50))) { it.deselect(); continue; }
        }
        if (!playerprojectile_337_instances.has_selection()) goto or_event_995_20_1_end;
        qualifier_7.clear_selection();
        if (!check_overlap(playerprojectile_337_instances, qualifier_7)) goto or_event_995_20_1_end;
        for (QualifierIterator it(qualifier_7); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(0))) { it.deselect(); continue; }
        }
        if (!qualifier_7.has_selection()) goto or_event_995_20_1_end;
        or_result_995_20 = true;
        or_temp_result_995_20_1 = true;
    }
    or_event_995_20_1_end: ;
    qualifier_7.clear_saved_selection();
    if (or_temp_result_995_20_1) {
        qualifier_7.save_selection();
        playerprojectile_337_instances.save_selection();
    }
    // event 995_20
    bool or_temp_result_995_20_2 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_torque_actions_1 && group_main_engine_global_methods_player_player_control_actions_torque_actions_torque_weapon_system_1)) goto or_event_995_20_2_end;
        playerprojectile_337_instances.clear_selection();
        for (ObjectIterator it(playerprojectile_337_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(9)) == (7))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(7)) > (-50))) { it.deselect(); continue; }
        }
        if (!playerprojectile_337_instances.has_selection()) goto or_event_995_20_2_end;
        qualifier_8.clear_selection();
        if (!check_overlap(playerprojectile_337_instances, qualifier_8)) goto or_event_995_20_2_end;
        or_result_995_20 = true;
        or_temp_result_995_20_2 = true;
    }
    or_event_995_20_2_end: ;
    qualifier_8.clear_saved_selection();
    if (or_temp_result_995_20_2) {
        playerprojectile_337_instances.save_selection();
        qualifier_8.save_selection();
    }
    // event 995_20
    bool or_temp_result_995_20_3 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_torque_actions_1 && group_main_engine_global_methods_player_player_control_actions_torque_actions_torque_weapon_system_1)) goto or_event_995_20_3_end;
        playerprojectile_337_instances.clear_selection();
        for (ObjectIterator it(playerprojectile_337_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(9)) == (7))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(7)) > (-50))) { it.deselect(); continue; }
        }
        if (!playerprojectile_337_instances.has_selection()) goto or_event_995_20_3_end;
        qualifier_20.clear_selection();
        if (!check_overlap(playerprojectile_337_instances, qualifier_20)) goto or_event_995_20_3_end;
        or_result_995_20 = true;
        or_temp_result_995_20_3 = true;
        or_event_995_20_3_end: ;
        qualifier_20.clear_saved_selection();
        if (or_temp_result_995_20_3) {
            qualifier_20.save_selection();
            playerprojectile_337_instances.save_selection();
        }
        if (!or_result_995_20) goto or_final_or_event_995_20_3_end;
        qualifier_8.clear_selection();
        qualifier_7.clear_selection();
        playerprojectile_337_instances.clear_selection();
        qualifier_20.clear_selection();
        if (or_temp_result_995_20_0 || or_temp_result_995_20_1 || or_temp_result_995_20_2 || or_temp_result_995_20_3) {
            playerprojectile_337_instances.restore_selection();
        }
        if (or_temp_result_995_20_3) {
            qualifier_20.restore_selection();
        }
        if (or_temp_result_995_20_1) {
            qualifier_7.restore_selection();
        }
        if (or_temp_result_995_20_2) {
            qualifier_8.restore_selection();
        }
        for (ObjectIterator it(playerprojectile_337_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        media.play_id(SOUND_TORQUE_WATERBUSTER_2_475, -1, 1);
        media.set_sample_frequency(SOUND_TORQUE_WATERBUSTER_2_475, 44100-10000+randrange_event(20001));
        FrameObject * single_instance_995_20_0; single_instance_995_20_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(playerprojectile_337_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectswhiteburst_5(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_995_20_0 == NULL)
                    single_instance_995_20_0 = new_obj;
            }
        }
        if (single_instance_995_20_0 == NULL) {
            single_instance_995_20_0 = add_object(create_effectswhiteburst_5(0, 0), 0);
            single_instance_995_20_0->destroy();
        }
        ((Active*)((Active*)single_instance_995_20_0))->set_scale(0.6);
        ((Active*)((Active*)single_instance_995_20_0))->set_x(((Active*)single_instance_995_20_0)->get_x()-4+randrange_event(9));
        ((Active*)((Active*)single_instance_995_20_0))->set_y(((Active*)single_instance_995_20_0)->get_y()-4+randrange_event(9));
    }
    or_final_or_event_995_20_3_end: ;
}
void Frames::event_func_4752()
{
    // event 1524_20
    {
        if (!(group_main_engine_1)) goto event_1524_20_end;
        qualifier_12.clear_selection();
        for (QualifierIterator it(qualifier_12); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.disable(0);
            ((Active*)*it)->alterables->flags.disable(6);
        }
    }
    event_1524_20_end: ;
}
void Frames::event_func_4753()
{
    // event 1525_20
    {
        if (!(group_main_engine_1)) goto event_1525_20_end;
        qualifier_12.clear_selection();
        for (QualifierIterator it(qualifier_12); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_y()) < (((Active*)get_instance(player_406_instances))->get_y()))) { it.deselect(); continue; }
        }
        if (!qualifier_12.has_selection()) goto event_1525_20_end;
        for (QualifierIterator it(qualifier_12); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(0);
            ((Active*)*it)->alterables->flags.enable(6);
        }
    }
    event_1525_20_end: ;
}
void Frames::event_func_4754()
{
    // event 1544_20
    {
        if (!(group_main_engine_1)) goto event_1544_20_end;
        playersensorbottombig_414_instances.clear_selection();
        qualifier_27.clear_selection();
        if (!check_overlap(playersensorbottombig_414_instances, qualifier_27)) goto event_1544_20_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(12)) != (6))) goto event_1544_20_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(11)) == (1))) goto event_1544_20_end;
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(12, 6);
        media.stop_sample(SOUND_COMMON_ROLLING_2_7);
        media.play_id(SOUND_COMMON_ROLLING_2_7, -1, 1);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(19, 1);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(20, 1);
        ((Active*)get_instance(playeractionvaluesa_404_instances))->alterables->values.set(24, 1);
    }
    event_1544_20_end: ;
}
void Frames::event_func_4755()
{
    // event 1545_20
    {
        if (!(group_main_engine_1)) goto event_1545_20_end;
        playersensorbottombig_414_instances.clear_selection();
        qualifier_27.clear_selection();
        if (!check_overlap(playersensorbottombig_414_instances, qualifier_27)) goto event_1545_20_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(11)) == (1))) goto event_1545_20_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(1)) == (0))) goto event_1545_20_end;
        if (not_always_1545_20 > loop_count) {
            not_always_1545_20 = loop_count + 2;
            goto event_1545_20_end;
        }
        not_always_1545_20 = loop_count + 2;
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(12, 6);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(1, sin_deg(((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(13))*-10);
        media.stop_sample(SOUND_COMMON_ROLLING_2_7);
        media.play_id(SOUND_COMMON_ROLLING_2_7, -1, 1);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(19, 1);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(20, 1);
        ((Active*)get_instance(playeractionvaluesa_404_instances))->alterables->values.set(24, 1);
    }
    event_1545_20_end: ;
}
void Frames::event_func_4756()
{
    // event 1546_20
    {
        if (!(group_main_engine_1)) goto event_1546_20_end;
        playersensorbottombig_414_instances.clear_selection();
        qualifier_27.clear_selection();
        if (!check_overlap(playersensorbottombig_414_instances, qualifier_27)) goto event_1546_20_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(11)) == (1))) goto event_1546_20_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(1)) == (0))) goto event_1546_20_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(3)) == (1))) goto event_1546_20_end;
        if (not_always_1546_20 > loop_count) {
            not_always_1546_20 = loop_count + 2;
            goto event_1546_20_end;
        }
        not_always_1546_20 = loop_count + 2;
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(12, 6);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(1, sin_deg(((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(13))*-10);
        media.stop_sample(SOUND_COMMON_ROLLING_2_7);
        media.play_id(SOUND_COMMON_ROLLING_2_7, -1, 1);
        ((Active*)get_instance(playeractionvaluesa_404_instances))->alterables->values.set(24, 1);
    }
    event_1546_20_end: ;
}
void Frames::event_func_4757()
{
    // event 1547_20
    {
        if (!(group_main_engine_1)) goto event_1547_20_end;
        playersensorbottombig_414_instances.clear_selection();
        qualifier_27.clear_selection();
        if (!check_overlap(playersensorbottombig_414_instances, qualifier_27)) goto event_1547_20_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(11)) == (1))) goto event_1547_20_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(1)) == (0))) goto event_1547_20_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(2)) == (1))) goto event_1547_20_end;
        if (not_always_1547_20 > loop_count) {
            not_always_1547_20 = loop_count + 2;
            goto event_1547_20_end;
        }
        not_always_1547_20 = loop_count + 2;
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(12, 6);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(1, sin_deg(((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(13))*-10);
        media.stop_sample(SOUND_COMMON_ROLLING_2_7);
        media.play_id(SOUND_COMMON_ROLLING_2_7, -1, 1);
        ((Active*)get_instance(playeractionvaluesa_404_instances))->alterables->values.set(24, 1);
    }
    event_1547_20_end: ;
}
void Frames::event_func_4758()
{
    // event 1548_20
    {
        if (!(group_main_engine_1)) goto event_1548_20_end;
        playersensorbottombig_414_instances.clear_selection();
        qualifier_27.clear_selection();
        if (!check_overlap(playersensorbottombig_414_instances, qualifier_27)) goto event_1548_20_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(11)) == (1))) goto event_1548_20_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(1)) == (0))) goto event_1548_20_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(16)) == (1))) goto event_1548_20_end;
        if (not_always_1548_20 > loop_count) {
            not_always_1548_20 = loop_count + 2;
            goto event_1548_20_end;
        }
        not_always_1548_20 = loop_count + 2;
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(12, 6);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(1, 3.5);
        media.stop_sample(SOUND_COMMON_ROLLING_2_7);
        media.play_id(SOUND_COMMON_ROLLING_2_7, -1, 1);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(19, 1);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(20, 1);
        ((Active*)get_instance(playeractionvaluesa_404_instances))->alterables->values.set(24, 1);
    }
    event_1548_20_end: ;
}
void Frames::event_func_4759()
{
    // event 1549_20
    {
        if (!(group_main_engine_1)) goto event_1549_20_end;
        playersensorbottombig_414_instances.clear_selection();
        qualifier_27.clear_selection();
        if (!check_overlap(playersensorbottombig_414_instances, qualifier_27)) goto event_1549_20_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(11)) == (1))) goto event_1549_20_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(1)) == (0))) goto event_1549_20_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(16)) == (-1))) goto event_1549_20_end;
        if (not_always_1549_20 > loop_count) {
            not_always_1549_20 = loop_count + 2;
            goto event_1549_20_end;
        }
        not_always_1549_20 = loop_count + 2;
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(12, 6);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(1, -3.5);
        media.stop_sample(SOUND_COMMON_ROLLING_2_7);
        media.play_id(SOUND_COMMON_ROLLING_2_7, -1, 1);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(19, 1);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(20, 1);
        ((Active*)get_instance(playeractionvaluesa_404_instances))->alterables->values.set(24, 1);
    }
    event_1549_20_end: ;
}
void Frames::event_func_4760()
{
    // event 1550_20
    {
        if (!(group_main_engine_1)) goto event_1550_20_end;
        if (!((((Active*)get_instance(playeractionvaluesa_404_instances))->alterables->values.get(24)) == (1))) goto event_1550_20_end;
        playersensorbottombig_414_instances.clear_selection();
        if (!check_not_overlap(playersensorbottombig_414_instances, qualifier_27)) goto event_1550_20_end;
        ((Active*)get_instance(playeractionvaluesa_404_instances))->alterables->values.set(24, 0);
    }
    event_1550_20_end: ;
}
void Frames::event_func_4761()
{
    // event 1551_20
    {
        if (!(group_main_engine_1)) goto event_1551_20_end;
        playersensorbottombig_414_instances.clear_selection();
        spiraltunnelmask_976_instances.clear_selection();
        if (!check_overlap(playersensorbottombig_414_instances, spiraltunnelmask_976_instances)) goto event_1551_20_end;
        if (!(((Active*)get_instance(spiraltunnelmask_976_instances))->alterables->flags.is_off(0))) goto event_1551_20_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(1)) > (0))) goto event_1551_20_end;
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(1, get_max(3, ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(1)));
    }
    event_1551_20_end: ;
}
void Frames::event_func_4762()
{
    // event 1552_20
    {
        if (!(group_main_engine_1)) goto event_1552_20_end;
        playersensorbottombig_414_instances.clear_selection();
        spiraltunnelmask_976_instances.clear_selection();
        if (!check_overlap(playersensorbottombig_414_instances, spiraltunnelmask_976_instances)) goto event_1552_20_end;
        if (!(((Active*)get_instance(spiraltunnelmask_976_instances))->alterables->flags.is_off(0))) goto event_1552_20_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(1)) < (0))) goto event_1552_20_end;
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(1, get_min(-3, ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(1)));
    }
    event_1552_20_end: ;
}
void Frames::event_func_4763()
{
    // event 1553_20
    {
        if (!(group_main_engine_1)) goto event_1553_20_end;
        player_406_instances.clear_selection();
        spiraltunneltop_974_instances.clear_selection();
        if (!check_overlap(player_406_instances, spiraltunneltop_974_instances)) goto event_1553_20_end;
        if (!((((Active*)get_instance(spiraltunneltop_974_instances))->alterables->values.get(0)) == (0))) goto event_1553_20_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(1)) >= (0))) goto event_1553_20_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(12)) != (9))) goto event_1553_20_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(23)) >= (((Active*)get_instance(spiraltunneltop_974_instances))->get_x()))) goto event_1553_20_end;
        ((Active*)get_instance(spiraltunneltop_974_instances))->alterables->values.set(0, 1);
        ((Active*)get_instance(spiraltunneltop_974_instances))->alterables->values.set(1, ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(1));
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(12, 6);
    }
    event_1553_20_end: ;
}
void Frames::event_func_4764()
{
    // event 1554_20
    {
        if (!(group_main_engine_1)) goto event_1554_20_end;
        if (!((((Active*)get_instance(spiraltunneltop_974_instances))->alterables->values.get(0)) == (1))) goto event_1554_20_end;
        ((Active*)get_instance(spiraltunneltop_974_instances))->alterables->values.add(2, ((Active*)get_instance(spiraltunneltop_974_instances))->alterables->values.get(1));
        ((Active*)get_instance(spiraltunneltop_974_instances))->alterables->values.set(1, get_min(((Active*)get_instance(spiraltunneltop_974_instances))->alterables->values.get(1)+0.1, 12));
        ((Active*)get_instance(spiraltunnelfront_973_instances))->set_visible(false);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(19, 0);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(20, 0);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(23, ((Active*)get_instance(spiraltunneltop_974_instances))->get_x()+sin_deg(((Active*)get_instance(spiraltunneltop_974_instances))->alterables->values.get(2))*72);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(24, ((Active*)get_instance(spiraltunneltop_974_instances))->get_y()+((Active*)get_instance(spiraltunneltop_974_instances))->alterables->values.get(2)*0.3);
        qualifier_27.clear_selection();
        for (QualifierIterator it(qualifier_27); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(0);
        }
        ((Active*)get_instance(playerinput_19_instances))->alterables->values.set(12, 1);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(1, ((Active*)get_instance(spiraltunneltop_974_instances))->alterables->values.get(1));
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(12, 6);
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
        // {(2280, 2): 'levelballtunnel2_2280_instances', (2281, 2): 'levelballtunnel3_2281_instances', (1278, 2): 'gimmickaxletunnel_1278_instances', (976, 2): 'spiraltunnelmask_976_instances', (32866, 2): 'qualifier_27', (1049, 2): 'levelballtunnel1_1049_instances'}
    }
    event_1554_20_end: ;
}
