#include "events.h"
#include "framedata.h"
#include "lists.h"
#include "media.h"
#include "objects.h"
#include "bitarray.h"

void Frames::event_func_6479()
{
    // event 1555_28
    {
        if (!(group_main_engine_1)) goto event_1555_28_end;
        objectbluepot_1580_instances.clear_selection();
        for (ObjectIterator it(objectbluepot_1580_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) < (5))) { it.deselect(); continue; }
        }
        if (!objectbluepot_1580_instances.has_selection()) goto event_1555_28_end;
        FrameObject * single_instance_1555_28_0; single_instance_1555_28_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(objectbluepot_1580_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsdebris_336(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1555_28_0 == NULL)
                    single_instance_1555_28_0 = new_obj;
            }
        }
        if (single_instance_1555_28_0 == NULL) {
            single_instance_1555_28_0 = add_object(create_effectsdebris_336(0, 0), 0);
            single_instance_1555_28_0->destroy();
        }
        ((Active*)((Active*)single_instance_1555_28_0))->get_movement()->set_speed(40+randrange_event(30));
        ((Active*)((Active*)single_instance_1555_28_0))->force_frame(51+(((Active*)get_single(objectbluepot_1580_instances, default_active_instance))->alterables->values.get(3)%MathHelper()%2));
        ((Active*)((Active*)single_instance_1555_28_0))->set_direction(4+((Active*)get_single(objectbluepot_1580_instances, default_active_instance))->alterables->values.get(3)*2);
        for (ObjectIterator it(objectbluepot_1580_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(3, 1);
        }
    }
    event_1555_28_end: ;
}
void Frames::loop_pot_28()
{
    event_func_6479();
}
void Frames::event_func_6480()
{
    // event 2384_28
    {
        if (!(group_main_engine_1)) goto event_2384_28_end;
        controllermusic_133_instances.clear_selection();
        for (ObjectIterator it(controllermusic_133_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, 0);
            ((Active*)*it)->alterables->values.set(1, 0);
        }
        media.play(str_data_bgm_m_trouble_ogg_147, 32-1, ((Active*)get_single(controllermusic_133_instances, default_active_instance))->alterables->values.get(2));
    }
    event_2384_28_end: ;
}
void Frames::loop_play_music_6_28()
{
    event_func_6480();
}
void Frames::event_func_6481()
{
    // event 1761_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_encounter_with_spade_1 && group_main_engine_level_specific_methods_cutscenes_encounter_with_spade_dialog_system_dialog_voices_voice_acting_1)) goto event_1761_28_end;
        if (!((global_values->get(26)) == (0))) goto event_1761_28_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(8)) == (0))) goto event_1761_28_end;
        media.play(str_data_voices_42+global_strings->get(11)+str__43+mid_string(((Active*)get_instance(dialogbox_585_instances))->alterables->strings.get(0), 6, 2)+str__43+mid_string(((Active*)get_instance(dialogbox_585_instances))->alterables->strings.get(0), 6, 8)+str_ogg_41, 20-1);
    }
    event_1761_28_end: ;
}
void Frames::event_func_6482()
{
    // event 1762_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_encounter_with_spade_1 && group_main_engine_level_specific_methods_cutscenes_encounter_with_spade_dialog_system_dialog_voices_voice_acting_1)) goto event_1762_28_end;
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(9, 0);
    }
    event_1762_28_end: ;
}
void Frames::event_func_6483()
{
    // event 1763_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_encounter_with_spade_1 && group_main_engine_level_specific_methods_cutscenes_encounter_with_spade_dialog_system_dialog_voices_voice_acting_1)) goto event_1763_28_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(1)) < (6))) goto event_1763_28_end;
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(9, 1);
    }
    event_1763_28_end: ;
}
void Frames::event_func_6484()
{
    // event 1795_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_encounter_with_spade_1)) goto event_1795_28_end;
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(6, string_to_number(mid_string(((Active*)get_instance(dialogbox_585_instances))->alterables->strings.get(0), 3, 2)));
    }
    event_1795_28_end: ;
}
void Frames::loop_voice_28()
{
    event_func_6481();
    event_func_6482();
    event_func_6483();
    event_func_6484();
}
void Frames::loop_wrapper_sound_hurt1_28(void * frame)
{
    ((Frames*)frame)->loop_sound_hurt1_8();
}
void Frames::loop_wrapper_sound_kick1_28(void * frame)
{
    ((Frames*)frame)->loop_sound_kick1_0();
}
void Frames::loop_wrapper_sound_kick0_28(void * frame)
{
    ((Frames*)frame)->loop_sound_kick0_0();
}
void Frames::loop_wrapper_sound_kick2_28(void * frame)
{
    ((Frames*)frame)->loop_sound_kick2_0();
}
void Frames::loop_wrapper_sound_idle3_28(void * frame)
{
    ((Frames*)frame)->loop_sound_idle3_0();
}
void Frames::loop_wrapper_sound_idle5_28(void * frame)
{
    ((Frames*)frame)->loop_sound_idle5_0();
}
void Frames::loop_wrapper_process_call_resume_music_28(void * frame)
{
    ((Frames*)frame)->loop_process_call_resume_music_13();
}
void Frames::loop_wrapper_sound_idle7_28(void * frame)
{
    ((Frames*)frame)->loop_sound_idle7_0();
}
void Frames::loop_wrapper_camera_mode2_28(void * frame)
{
    ((Frames*)frame)->loop_camera_mode2_13();
}
void Frames::loop_wrapper_sound_dig2_28(void * frame)
{
    ((Frames*)frame)->loop_sound_dig2_0();
}
void Frames::loop_wrapper_sound_dig3_28(void * frame)
{
    ((Frames*)frame)->loop_sound_dig3_0();
}
void Frames::loop_wrapper_sound_dig0_28(void * frame)
{
    ((Frames*)frame)->loop_sound_dig0_0();
}
void Frames::loop_wrapper_sound_dig1_28(void * frame)
{
    ((Frames*)frame)->loop_sound_dig1_0();
}
void Frames::loop_wrapper_sound_explode5_28(void * frame)
{
    ((Frames*)frame)->loop_sound_explode5_0();
}
void Frames::loop_wrapper_sound_explode4_28(void * frame)
{
    ((Frames*)frame)->loop_sound_explode4_0();
}
void Frames::loop_wrapper_process_call_unlock_music_28(void * frame)
{
    ((Frames*)frame)->loop_process_call_unlock_music_13();
}
void Frames::loop_wrapper_process_call_fadeout_music_28(void * frame)
{
    ((Frames*)frame)->loop_process_call_fadeout_music_13();
}
void Frames::loop_wrapper_sound_explode8_28(void * frame)
{
    ((Frames*)frame)->loop_sound_explode8_0();
}
void Frames::loop_wrapper_process_call_reset_music_28(void * frame)
{
    ((Frames*)frame)->loop_process_call_reset_music_14();
}
void Frames::loop_wrapper_sound_hurt2_28(void * frame)
{
    ((Frames*)frame)->loop_sound_hurt2_8();
}
void Frames::loop_wrapper_sound_hurt3_28(void * frame)
{
    ((Frames*)frame)->loop_sound_hurt3_8();
}
void Frames::loop_wrapper_sound_hurt0_28(void * frame)
{
    ((Frames*)frame)->loop_sound_hurt0_8();
}
void Frames::loop_wrapper_sound_explode0_28(void * frame)
{
    ((Frames*)frame)->loop_sound_explode3_0();
}
void Frames::loop_wrapper_sound_explode7_28(void * frame)
{
    ((Frames*)frame)->loop_sound_explode7_0();
}
void Frames::loop_wrapper_sound_explode6_28(void * frame)
{
    ((Frames*)frame)->loop_sound_explode6_0();
}
void Frames::loop_wrapper_camera_mode1_28(void * frame)
{
    ((Frames*)frame)->loop_camera_mode1_13();
}
void Frames::loop_wrapper_camera_mode0_28(void * frame)
{
    ((Frames*)frame)->loop_camera_mode0_13();
}
void Frames::loop_wrapper_process_call_play_music_28(void * frame)
{
    ((Frames*)frame)->loop_process_call_play_music_14();
}
void Frames::loop_wrapper_play_music_2_28(void * frame)
{
    ((Frames*)frame)->loop_play_music_2_13();
}
void Frames::loop_wrapper_sound_attack1_28(void * frame)
{
    ((Frames*)frame)->loop_sound_attack1_8();
}
void Frames::loop_wrapper_sound_attack0_28(void * frame)
{
    ((Frames*)frame)->loop_sound_attack0_8();
}
void Frames::loop_wrapper_sound_attack3_28(void * frame)
{
    ((Frames*)frame)->loop_sound_attack3_0();
}
void Frames::loop_wrapper_sound_attack2_28(void * frame)
{
    ((Frames*)frame)->loop_sound_attack2_0();
}
void Frames::loop_wrapper_play_music_8_28(void * frame)
{
    ((Frames*)frame)->loop_play_music_8_13();
}
void Frames::loop_wrapper_sound_uppercut3_28(void * frame)
{
    ((Frames*)frame)->loop_sound_uppercut3_0();
}
void Frames::loop_wrapper_sound_uppercut1_28(void * frame)
{
    ((Frames*)frame)->loop_sound_uppercut1_0();
}
void Frames::loop_wrapper_sound_uppercut0_28(void * frame)
{
    ((Frames*)frame)->loop_sound_uppercut0_0();
}
void Frames::loop_wrapper_process_call_fadein_music_28(void * frame)
{
    ((Frames*)frame)->loop_process_call_fadein_music_13();
}
void Frames::loop_wrapper_play_music_0_28(void * frame)
{
    ((Frames*)frame)->loop_play_music_0_13();
}
void Frames::loop_wrapper_play_music_1_28(void * frame)
{
    ((Frames*)frame)->loop_play_music_1_13();
}
void Frames::loop_wrapper_process_call_lock_music_28(void * frame)
{
    ((Frames*)frame)->loop_process_call_lock_music_13();
}
void Frames::loop_wrapper_play_music_3_28(void * frame)
{
    ((Frames*)frame)->loop_play_music_3_13();
}
void Frames::loop_wrapper_play_music_4_28(void * frame)
{
    ((Frames*)frame)->loop_play_music_4_23();
}
void Frames::loop_wrapper_play_music_5_28(void * frame)
{
    ((Frames*)frame)->loop_play_music_5_27();
}
void Frames::loop_wrapper_play_music_6_28(void * frame)
{
    ((Frames*)frame)->loop_play_music_6_28();
}
void Frames::loop_wrapper_sound_go0_28(void * frame)
{
    ((Frames*)frame)->loop_sound_go0_0();
}
void Frames::loop_wrapper_process_call_unqueue_music_28(void * frame)
{
    ((Frames*)frame)->loop_process_call_unqueue_music_13();
}
void Frames::loop_wrapper_process_call_me_28(void * frame)
{
    ((Frames*)frame)->loop_process_call_me_13();
}
void Frames::loop_wrapper_play_music_7_28(void * frame)
{
    ((Frames*)frame)->loop_play_music_5_27();
}
void Frames::loop_wrapper_sound_explode3_28(void * frame)
{
    ((Frames*)frame)->loop_sound_explode3_0();
}
void Frames::loop_wrapper_sound_cyclone0_28(void * frame)
{
    ((Frames*)frame)->loop_sound_cyclone0_0();
}
void Frames::loop_wrapper_sound_explode2_28(void * frame)
{
    ((Frames*)frame)->loop_sound_explode2_0();
}
void Frames::loop_wrapper_sound_explode1_28(void * frame)
{
    ((Frames*)frame)->loop_sound_explode1_0();
}
void Frames::loop_wrapper_process_call_stop_music_28(void * frame)
{
    ((Frames*)frame)->loop_process_call_stop_music_14();
}
void Frames::event_func_6485()
{
    // event 2202_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1)) goto event_2202_28_end;
        FrameObject * single_instance_2202_28_0; single_instance_2202_28_0 = NULL;
        // select single: true false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_monitorbroken_348(((Active*)col_instance_1)->x + 0, ((Active*)col_instance_1)->y + 0), ((Active*)col_instance_1)->layer);
            if (single_instance_2202_28_0 == NULL)
                single_instance_2202_28_0 = new_obj;
        }
        FrameObject * single_instance_2202_28_1; single_instance_2202_28_1 = NULL;
        // select single: true false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_monitoricon_349(((Active*)col_instance_1)->x + 0, ((Active*)col_instance_1)->y + 0), ((Active*)col_instance_1)->layer);
            if (single_instance_2202_28_1 == NULL)
                single_instance_2202_28_1 = new_obj;
        }
        ((Active*)((Active*)col_instance_1))->alterables->flags.disable(0);
        ((Active*)((Active*)col_instance_1))->destroy();
        ((Active*)((Active*)single_instance_2202_28_1))->force_frame(((Active*)col_instance_1)->alterables->values.get(2));
        media.play_id(SOUND_ITEM_ITEMBOX_12, -1, 1);
        ((Active*)((Active*)single_instance_2202_28_0))->set_direction(((Active*)col_instance_1)->alterables->values.get(3));
        ((Active*)((Active*)single_instance_2202_28_0))->move_back();
        ((Active*)((Active*)single_instance_2202_28_1))->alterables->values.set(1, ((Active*)get_instance(minibossflame_1215_instances, default_active_instance))->alterables->values.get(4));
    }
    event_2202_28_end: ;
}
void Frames::col_1_28()
{
    event_func_6485();
}
void Frames::event_func_6486()
{
    // event 1695_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_encounter_with_spade_1)) goto event_1695_28_end;
        ((Active*)((Active*)col_instance_1))->alterables->flags.enable(6);
    }
    event_1695_28_end: ;
}
void Frames::col_3_28()
{
    event_func_6486();
}
void Frames::event_func_6487()
{
    // event 1991_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_mantalith_1 && group_main_engine_level_specific_methods_bosses_boss_mantalith_boss_mantalith_core_actions_1)) goto event_1991_28_end;
        FrameObject * single_instance_1991_28_0; single_instance_1991_28_0 = NULL;
        // select single: true false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_monitorbroken_348(((Active*)col_instance_1)->x + 0, ((Active*)col_instance_1)->y + 0), ((Active*)col_instance_1)->layer);
            if (single_instance_1991_28_0 == NULL)
                single_instance_1991_28_0 = new_obj;
        }
        FrameObject * single_instance_1991_28_1; single_instance_1991_28_1 = NULL;
        // select single: true false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_monitoricon_349(((Active*)col_instance_1)->x + 0, ((Active*)col_instance_1)->y + 0), ((Active*)col_instance_1)->layer);
            if (single_instance_1991_28_1 == NULL)
                single_instance_1991_28_1 = new_obj;
        }
        ((Active*)((Active*)col_instance_1))->alterables->flags.disable(0);
        ((Active*)((Active*)col_instance_1))->destroy();
        ((Active*)((Active*)single_instance_1991_28_1))->force_frame(((Active*)col_instance_1)->alterables->values.get(2));
        media.play_id(SOUND_ITEM_ITEMBOX_12, -1, 1);
        ((Active*)((Active*)single_instance_1991_28_0))->set_direction(((Active*)col_instance_1)->alterables->values.get(3));
        ((Active*)((Active*)single_instance_1991_28_0))->move_back();
        ((Active*)((Active*)single_instance_1991_28_1))->alterables->values.set(1, ((Active*)get_instance(minibossflame_1215_instances, default_active_instance))->alterables->values.get(4));
    }
    event_1991_28_end: ;
}
void Frames::col_11_28()
{
    event_func_6487();
}
void Frames::event_func_6488()
{
    // event 1990_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_mantalith_1 && group_main_engine_level_specific_methods_bosses_boss_mantalith_boss_mantalith_core_actions_1)) goto event_1990_28_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(17)) == (0))) goto event_1990_28_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(4)) <= (0))) goto event_1990_28_end;
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(17, 1);
        ((Active*)get_instance(guilifebasemeter_130_instances))->alterables->values.add(1, 5);
        enemyrock_678_instances.clear_selection();
        for (ObjectIterator it(enemyrock_678_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(0);
            ((Active*)*it)->force_animation(7);
            ((Active*)*it)->advance_movement(+1);
            ((Active*)*it)->set_scale(1);
        }
    }
    event_1990_28_end: ;
}
void Frames::col_12_28()
{
    event_func_6488();
}
void Frames::event_func_6489()
{
    // event 2137_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_mantalith_1)) goto event_2137_28_end;
        if (!(((Active*)col_instance_2)->alterables->flags.is_off(0))) goto event_2137_28_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(17)) == (0))) goto event_2137_28_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(4)) <= (0))) goto event_2137_28_end;
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(17, 1);
        ((Active*)get_instance(guilifebasemeter_130_instances))->alterables->values.add(1, 5);
        ((Active*)((Active*)col_instance_2))->alterables->flags.enable(0);
        ((Active*)((Active*)col_instance_2))->force_animation(7);
        ((Active*)((Active*)col_instance_2))->advance_movement(+1);
        ((Active*)((Active*)col_instance_2))->set_scale(1);
    }
    event_2137_28_end: ;
}
void Frames::col_15_28()
{
    event_func_6489();
}
void Frames::event_func_6490()
{
    // event 2139_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_mantalith_1)) goto event_2139_28_end;
        if (!((((Active*)col_instance_2)->alterables->values.get(0)) > (10))) goto event_2139_28_end;
        if (!(((Active*)col_instance_2)->alterables->flags.is_off(0))) goto event_2139_28_end;
        ((Active*)((Active*)col_instance_2))->alterables->flags.enable(0);
        ((Active*)((Active*)col_instance_2))->force_animation(7);
        ((Active*)((Active*)col_instance_2))->advance_movement(+1);
        ((Active*)((Active*)col_instance_2))->set_scale(1);
    }
    event_2139_28_end: ;
}
void Frames::col_19_28()
{
    event_func_6490();
}
void Frames::event_func_6491()
{
    // event 2099_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_mantalith_1)) goto event_2099_28_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(17)) == (0))) goto event_2099_28_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(4)) <= (0))) goto event_2099_28_end;
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(17, 1);
        ((Active*)get_instance(guilifebasemeter_130_instances))->alterables->values.add(1, 5);
        enemyrock_678_instances.clear_selection();
        for (ObjectIterator it(enemyrock_678_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(0);
            ((Active*)*it)->force_animation(7);
            ((Active*)*it)->advance_movement(+1);
            ((Active*)*it)->set_scale(1);
        }
    }
    event_2099_28_end: ;
}
void Frames::col_20_28()
{
    event_func_6491();
}
void Frames::event_func_6492()
{
    // event 2035_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_mantalith_1 && group_main_engine_level_specific_methods_bosses_boss_mantalith_boss_mantalith_core_actions_1)) goto event_2035_28_end;
        if (!(((Active*)col_instance_2)->flags & VISIBLE)) goto event_2035_28_end;
        if (!((((Active*)get_instance(bossmantalithbody_1544_instances))->alterables->values.get(6)) > (180))) goto event_2035_28_end;
        if (!((((Active*)get_instance(bossmantalithbody_1544_instances))->alterables->values.get(6)) < (360))) goto event_2035_28_end;
        FrameObject * single_instance_2035_28_0; single_instance_2035_28_0 = NULL;
        // select single: true false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_monitorbroken_348(((Active*)col_instance_1)->x + 0, ((Active*)col_instance_1)->y + 0), ((Active*)col_instance_1)->layer);
            if (single_instance_2035_28_0 == NULL)
                single_instance_2035_28_0 = new_obj;
        }
        FrameObject * single_instance_2035_28_1; single_instance_2035_28_1 = NULL;
        // select single: true false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_monitoricon_349(((Active*)col_instance_1)->x + 0, ((Active*)col_instance_1)->y + 0), ((Active*)col_instance_1)->layer);
            if (single_instance_2035_28_1 == NULL)
                single_instance_2035_28_1 = new_obj;
        }
        ((Active*)((Active*)col_instance_1))->alterables->flags.disable(0);
        ((Active*)((Active*)col_instance_1))->destroy();
        ((Active*)((Active*)single_instance_2035_28_1))->force_frame(((Active*)col_instance_1)->alterables->values.get(2));
        media.play_id(SOUND_ITEM_ITEMBOX_12, -1, 1);
        ((Active*)((Active*)single_instance_2035_28_0))->set_direction(((Active*)col_instance_1)->alterables->values.get(3));
        ((Active*)((Active*)single_instance_2035_28_0))->move_back();
        ((Active*)((Active*)single_instance_2035_28_1))->alterables->values.set(1, ((Active*)get_instance(minibossflame_1215_instances, default_active_instance))->alterables->values.get(4));
    }
    event_2035_28_end: ;
}
void Frames::col_23_28()
{
    event_func_6492();
}
void Frames::event_func_6493()
{
    // event 2033_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_mantalith_1 && group_main_engine_level_specific_methods_bosses_boss_mantalith_boss_mantalith_core_actions_1)) goto event_2033_28_end;
        if (!(((Active*)col_instance_2)->flags & VISIBLE)) goto event_2033_28_end;
        if (!((((Active*)get_instance(bossmantalithbody_1544_instances))->alterables->values.get(7)) >= (1))) goto event_2033_28_end;
        if (!((((Active*)get_instance(bossmantalithbody_1544_instances))->alterables->values.get(6)) > (180))) goto event_2033_28_end;
        if (!((((Active*)get_instance(bossmantalithbody_1544_instances))->alterables->values.get(6)) < (360))) goto event_2033_28_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(17)) == (0))) goto event_2033_28_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(4)) <= (0))) goto event_2033_28_end;
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(17, 1);
        ((Active*)get_instance(guilifebasemeter_130_instances))->alterables->values.add(1, 5);
        enemyrock_678_instances.clear_selection();
        for (ObjectIterator it(enemyrock_678_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(0);
            ((Active*)*it)->force_animation(7);
            ((Active*)*it)->advance_movement(+1);
            ((Active*)*it)->set_scale(1);
        }
    }
    event_2033_28_end: ;
}
void Frames::col_24_28()
{
    event_func_6493();
}
void Frames::event_func_6494()
{
    // event 2034_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_mantalith_1 && group_main_engine_level_specific_methods_bosses_boss_mantalith_boss_mantalith_core_actions_1)) goto event_2034_28_end;
        if (!(((Active*)col_instance_2)->flags & VISIBLE)) goto event_2034_28_end;
        if (!((((Active*)get_instance(bossmantalithbody_1544_instances))->alterables->values.get(7)) != (1))) goto event_2034_28_end;
        if (!((((Active*)get_instance(bossmantalithbody_1544_instances))->alterables->values.get(6)) > (180))) goto event_2034_28_end;
        if (!((((Active*)get_instance(bossmantalithbody_1544_instances))->alterables->values.get(6)) < (360))) goto event_2034_28_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(17)) == (0))) goto event_2034_28_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(4)) <= (0))) goto event_2034_28_end;
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(17, 1);
        ((Active*)get_instance(guilifebasemeter_130_instances))->alterables->values.add(1, 5);
        enemyrock_678_instances.clear_selection();
        for (ObjectIterator it(enemyrock_678_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(0);
            ((Active*)*it)->force_animation(7);
            ((Active*)*it)->advance_movement(+1);
            ((Active*)*it)->set_scale(1);
        }
    }
    event_2034_28_end: ;
}
void Frames::col_25_28()
{
    event_func_6494();
}
void Frames::event_func_6495()
{
    // event 2100_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_mantalith_1)) goto event_2100_28_end;
        FrameObject * single_instance_2100_28_0; single_instance_2100_28_0 = NULL;
        // select single: true false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_monitorbroken_348(((Active*)col_instance_1)->x + 0, ((Active*)col_instance_1)->y + 0), ((Active*)col_instance_1)->layer);
            if (single_instance_2100_28_0 == NULL)
                single_instance_2100_28_0 = new_obj;
        }
        FrameObject * single_instance_2100_28_1; single_instance_2100_28_1 = NULL;
        // select single: true false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_monitoricon_349(((Active*)col_instance_1)->x + 0, ((Active*)col_instance_1)->y + 0), ((Active*)col_instance_1)->layer);
            if (single_instance_2100_28_1 == NULL)
                single_instance_2100_28_1 = new_obj;
        }
        ((Active*)((Active*)col_instance_1))->alterables->flags.disable(0);
        ((Active*)((Active*)col_instance_1))->destroy();
        ((Active*)((Active*)single_instance_2100_28_1))->force_frame(((Active*)col_instance_1)->alterables->values.get(2));
        media.play_id(SOUND_ITEM_ITEMBOX_12, -1, 1);
        ((Active*)((Active*)single_instance_2100_28_0))->set_direction(((Active*)col_instance_1)->alterables->values.get(3));
        ((Active*)((Active*)single_instance_2100_28_0))->move_back();
        ((Active*)((Active*)single_instance_2100_28_1))->alterables->values.set(1, ((Active*)get_instance(minibossflame_1215_instances, default_active_instance))->alterables->values.get(4));
    }
    event_2100_28_end: ;
}
void Frames::col_29_28()
{
    event_func_6495();
}
void Frames::event_func_6496()
{
    // event 2138_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_mantalith_1)) goto event_2138_28_end;
        if (!((((Active*)col_instance_1)->alterables->values.get(0)) > (10))) goto event_2138_28_end;
        if (!(((Active*)col_instance_1)->alterables->flags.is_off(0))) goto event_2138_28_end;
        ((Active*)((Active*)col_instance_1))->alterables->flags.enable(0);
        ((Active*)((Active*)col_instance_1))->force_animation(7);
        ((Active*)((Active*)col_instance_1))->advance_movement(+1);
        ((Active*)((Active*)col_instance_1))->set_scale(1);
    }
    event_2138_28_end: ;
}
void Frames::col_32_28()
{
    event_func_6496();
}
void Frames::event_func_6497()
{
    // event 2176_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_cave_in_1)) goto event_2176_28_end;
        bossmantalithhead_1613_instances.clear_selection();
        for (ObjectIterator it(bossmantalithhead_1613_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(9)) >= (40))) { it.deselect(); continue; }
        }
        if (!bossmantalithhead_1613_instances.has_selection()) goto event_2176_28_end;
        ((Active*)((Active*)col_instance_1))->alterables->flags.enable(6);
    }
    event_2176_28_end: ;
}
void Frames::col_34_28()
{
    event_func_6497();
}
void Frames::test_collisions_28()
{
    test_collisions(qualifier_19, qualifier_19, 2147483648, 2147483648, (EventFunction)&Frames::col_1_13);
    test_collisions(qualifier_19, hazardshockwave_1539_instances, 1073741824, 1, (EventFunction)&Frames::col_1_28);
    test_collisions(qualifier_7, playerprojectile_337_instances, 536870912, 1, (EventFunction)&Frames::col_4_13);
    test_collisions(playerprojectile_337_instances, shieldinstashield_376_instances, 2, 1, (EventFunction)&Frames::col_3_28);
    test_collisions(enemylimiter_367_instances, enemyfirespitter_1401_instances, 1, 1, (EventFunction)&Frames::col_7_26);
    test_collisions(qualifier_8, playerreflect_464_instances, 2147483648, 1, (EventFunction)&Frames::col_3_13);
    test_collisions(qualifier_7, objectcrystal_296_instances, 268435456, 1, (EventFunction)&Frames::col_8_13);
    test_collisions(shieldearth_331_instances, enemysentinelspike_1445_instances, 1, 1, (EventFunction)&Frames::col_9_27);
    test_collisions(qualifier_8, objectcrystal_296_instances, 1073741824, 2, (EventFunction)&Frames::col_8_13);
    test_collisions(monitoricon_349_instances, player_406_instances, 1, 1, (EventFunction)&Frames::col_2_13);
    test_collisions(qualifier_19, minibossflame_1215_instances, 134217728, 1, (EventFunction)&Frames::col_12_26);
    test_collisions(qualifier_19, bosschomp_1541_instances, 67108864, 1, (EventFunction)&Frames::col_11_28);
    test_collisions(playercharactersensor_400_instances, bosschomp_1541_instances, 1, 2, (EventFunction)&Frames::col_12_28);
    test_collisions(qualifier_20, playerprojectile_337_instances, 134217728, 4, (EventFunction)&Frames::col_5_13);
    test_collisions(qualifier_8, effectsdebris_336_instances, 67108864, 1, (EventFunction)&Frames::col_0_13);
    test_collisions(playercharactersensor_400_instances, enemyrock_678_instances, 2, 1, (EventFunction)&Frames::col_15_28);
    test_collisions(qualifier_19, enemysentinelspike_1445_instances, 33554432, 2, (EventFunction)&Frames::col_19_27);
    test_collisions(qualifier_7, playerreflect_464_instances, 16777216, 2, (EventFunction)&Frames::col_3_13);
    test_collisions(playercharactersensor_400_instances, enemysentinelspike_1445_instances, 4, 4, (EventFunction)&Frames::col_21_27);
    test_collisions(qualifier_7, enemyrock_678_instances, 8388608, 2, (EventFunction)&Frames::col_19_28);
    test_collisions(playercharactersensor_400_instances, bossslash_1542_instances, 8, 1, (EventFunction)&Frames::col_20_28);
    test_collisions(qualifier_19, enemyiris_1199_instances, 4194304, 1, (EventFunction)&Frames::col_22_24);
    test_collisions(qualifier_7, effectsdebris_336_instances, 2097152, 2, (EventFunction)&Frames::col_0_13);
    test_collisions(qualifier_19, bossmantalitharm6_1614_instances, 1048576, 1, (EventFunction)&Frames::col_23_28);
    test_collisions(playercharactersensor_400_instances, bossmantalitharm6_1614_instances, 16, 2, (EventFunction)&Frames::col_24_28);
    test_collisions(playercharactersensor_400_instances, bossmantalitharm3_1615_instances, 32, 1, (EventFunction)&Frames::col_25_28);
    test_collisions(qualifier_20, objectcrystal_296_instances, 33554432, 4, (EventFunction)&Frames::col_6_13);
    test_collisions(qualifier_19, bossmantalitharm3_1615_instances, 524288, 2, (EventFunction)&Frames::col_23_28);
    test_collisions(enemyiris_1199_instances, objectbluepot_1580_instances, 2, 1, (EventFunction)&Frames::col_17_24);
    test_collisions(qualifier_19, bossslash_1542_instances, 262144, 2, (EventFunction)&Frames::col_29_28);
    ObjectList::iterator it1, it2;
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
    for (it1 = enemyrock_678_instances.begin(); it1 != enemyrock_678_instances.end(); ++it1) {
        col_instance_1 = it1->obj;
        if (!col_instance_1->overlaps_background()) {
            col_instance_1->flags &= ~REPEAT_BACK_COLLISION;
            continue;
        }
        if (col_instance_1->flags & REPEAT_BACK_COLLISION) continue;
        col_instance_1->flags |= REPEAT_BACK_COLLISION;
        col_32_28();
    }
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
    for (it1 = breakableruins_1200_instances.begin(); it1 != breakableruins_1200_instances.end(); ++it1) {
        col_instance_1 = it1->obj;
        if (!col_instance_1->overlaps_background()) {
            col_instance_1->flags &= ~REPEAT_BACK_COLLISION;
            continue;
        }
        if (col_instance_1->flags & REPEAT_BACK_COLLISION) continue;
        col_instance_1->flags |= REPEAT_BACK_COLLISION;
        col_34_28();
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
}
void Frames::event_func_6498()
{
    // event 536_28
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_actions_46_ladder_1)) goto event_536_28_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(24)) != (47))) goto event_536_28_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(24)) != (28))) goto event_536_28_end;
        laddertop_374_instances.clear_selection();
        for (ObjectIterator it(laddertop_374_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, ((Active*)get_instance(playerskinsash_435_instances, it.current_index, default_active_instance))->get_frame());
        }
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(24, ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(24)+((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(6));
    }
    event_536_28_end: ;
}
void Frames::event_func_6499()
{
    // event 537_28
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_actions_46_ladder_1)) goto event_537_28_end;
        playersensorbottombig_414_instances.clear_selection();
        laddertop_374_instances.clear_selection();
        if (!check_overlap(playersensorbottombig_414_instances, laddertop_374_instances)) goto event_537_28_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(0)) == (1))) goto event_537_28_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(24)) != (47))) goto event_537_28_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(24)) != (28))) goto event_537_28_end;
        ((Active*)get_instance(playerothers_128_instances))->alterables->values.set(24, 28);
        for (ObjectIterator it(laddertop_374_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(1);
        }
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(14, 0);
        }
    }
    event_537_28_end: ;
}
void Frames::event_func_6500()
{
    // event 539_28
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_actions_46_ladder_1)) goto event_539_28_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(14)) > (7))) { it.deselect(); continue; }
        }
        if (!playerskinsash_435_instances.has_selection()) goto event_539_28_end;
        laddertop_374_instances.clear_selection();
        for (ObjectIterator it(laddertop_374_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(1))) { it.deselect(); continue; }
        }
        if (!laddertop_374_instances.has_selection()) goto event_539_28_end;
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(12, 0);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(20, 1);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(19, 1);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(6, 0);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(24, ((Active*)get_single(laddertop_374_instances, default_active_instance))->get_y()-36);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.add(7, 24);
        ((Active*)get_instance(playerothers_128_instances))->alterables->values.set(24, 0);
        for (ObjectIterator it(laddertop_374_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.disable(1);
        }
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(14, 0);
        }
    }
    event_539_28_end: ;
}
void Frames::event_func_6501()
{
    // event 545_28
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_death_actions_actions_09_die_1)) goto event_545_28_end;
            group_main_engine_global_methods_player_player_control_actions_common_actions_1 = false;
    
            group_main_engine_global_methods_player_player_control_actions_lilac_actions_1 = false;
    
            group_main_engine_global_methods_player_player_control_actions_carol_actions_1 = false;
    
            group_main_engine_global_methods_player_player_control_actions_spade_actions_1 = false;
    
            group_main_engine_global_methods_player_player_control_actions_torque_actions_1 = false;
    
            group_main_engine_global_methods_player_player_control_invincibility_and_speed_sneakers_1 = false;
    
            group_main_engine_global_methods_player_player_control_check_for_being_hurt_1 = false;
    
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(18, 0);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(20, 1);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(19, 1);
        ((Active*)get_instance(playerothers_128_instances))->alterables->values.set(1, 0);
        ((Active*)get_instance(playerothers_128_instances))->alterables->values.set(3, 0);
        ((Active*)get_instance(playerothers_128_instances))->alterables->values.set(4, 0);
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.disable(8);
        }
        ((Active*)get_instance(guiscoretimerings_470_instances))->force_frame(1);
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
        // {(435, 2): 'playerskinsash_435_instances'}
        qualifier_23.clear_selection();
        for (QualifierIterator it(qualifier_23); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(16, 0);
        }
        playerskintorquearm_466_instances.clear_selection();
        for (ObjectIterator it(playerskintorquearm_466_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
        }
    }
    event_545_28_end: ;
}
void Frames::event_func_6502()
{
    // event 1427_28
    {
        if (!(group_main_engine_1)) goto event_1427_28_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(1)) == (1))) goto event_1427_28_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(0)) == (0))) goto event_1427_28_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(12)) != (8))) goto event_1427_28_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(12)) != (9))) goto event_1427_28_end;
        playersensorbottombig_414_instances.clear_selection();
        laddertop_374_instances.clear_selection();
        if (!check_overlap(playersensorbottombig_414_instances, laddertop_374_instances)) goto event_1427_28_end;
        if (!((get_abs(((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(1))) < (4))) goto event_1427_28_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(12)) != (46))) goto event_1427_28_end;
        if (!((((Active*)get_instance(playerreflect_464_instances))->alterables->values.get(0)) < (4))) goto event_1427_28_end;
        ((Active*)get_instance(playerothers_128_instances))->alterables->values.set(24, 28);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(12, 25);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(23, ((Active*)get_single(laddertop_374_instances, default_active_instance))->get_x());
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(24, ((Active*)get_single(laddertop_374_instances, default_active_instance))->get_y()+8);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(12, 4);
        media.stop_sample(SOUND_COMMON_ROLLING_2_7);
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(14, 0);
        }
    }
    event_1427_28_end: ;
}
void Frames::event_func_6503()
{
    // event 1482_28
    {
        if (!(group_main_engine_1)) goto event_1482_28_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(25)) == (1))) goto event_1482_28_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(12)) == (5))) goto event_1482_28_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(8))) { it.deselect(); continue; }
        }
        if (!playerskinsash_435_instances.has_selection()) goto event_1482_28_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(13)) >= (30))) goto event_1482_28_end;
        player_406_instances.clear_selection();
        qualifier_20.clear_selection();
        if (!check_overlap(player_406_instances, qualifier_20)) goto event_1482_28_end;
        for (QualifierIterator it(qualifier_20); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) == (5))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(5))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(6))) { it.deselect(); continue; }
        }
        if (!qualifier_20.has_selection()) goto event_1482_28_end;
        media.play_id(SOUND_COMMON_EXPLODE7B_2_314, -1, 1);
        for (QualifierIterator it(qualifier_20); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.sub(0, 20);
        }
    }
    event_1482_28_end: ;
}
void Frames::event_func_6504()
{
    // event 1506_28
    {
        if (!(group_main_engine_1)) goto event_1506_28_end;
        objectjumppad_549_instances.clear_selection();
        for (ObjectIterator it(objectjumppad_549_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (1))) { it.deselect(); continue; }
        }
        if (!objectjumppad_549_instances.has_selection()) goto event_1506_28_end;
        if (not_always_1506_28 > loop_count) {
            not_always_1506_28 = loop_count + 2;
            goto event_1506_28_end;
        }
        not_always_1506_28 = loop_count + 2;
        for (ObjectIterator it(objectjumppad_549_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, 1);
        }
    }
    event_1506_28_end: ;
}
void Frames::event_func_6505()
{
    // event 1507_28
    {
        if (!(group_main_engine_1)) goto event_1507_28_end;
        objectjumppad_549_instances.clear_selection();
        for (ObjectIterator it(objectjumppad_549_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (2))) { it.deselect(); continue; }
        }
        if (!objectjumppad_549_instances.has_selection()) goto event_1507_28_end;
        if (not_always_1507_28 > loop_count) {
            not_always_1507_28 = loop_count + 2;
            goto event_1507_28_end;
        }
        not_always_1507_28 = loop_count + 2;
        for (ObjectIterator it(objectjumppad_549_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(4, 1);
            ((Active*)*it)->alterables->values.set(1, 270);
        }
    }
    event_1507_28_end: ;
}
void Frames::event_func_6506()
{
    // event 1508_28
    {
        if (!(group_main_engine_1)) goto event_1508_28_end;
        objectjumppad_549_instances.clear_selection();
        for (ObjectIterator it(objectjumppad_549_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (3))) { it.deselect(); continue; }
        }
        if (!objectjumppad_549_instances.has_selection()) goto event_1508_28_end;
        if (not_always_1508_28 > loop_count) {
            not_always_1508_28 = loop_count + 2;
            goto event_1508_28_end;
        }
        not_always_1508_28 = loop_count + 2;
        for (ObjectIterator it(objectjumppad_549_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, 1);
            ((Active*)*it)->alterables->values.set(1, 270);
        }
    }
    event_1508_28_end: ;
}
void Frames::event_func_6507()
{
    // event 1509_28
    {
        if (!(group_main_engine_1)) goto event_1509_28_end;
        objectjumppad_549_instances.clear_selection();
        for (ObjectIterator it(objectjumppad_549_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (4))) { it.deselect(); continue; }
        }
        if (!objectjumppad_549_instances.has_selection()) goto event_1509_28_end;
        if (not_always_1509_28 > loop_count) {
            not_always_1509_28 = loop_count + 2;
            goto event_1509_28_end;
        }
        not_always_1509_28 = loop_count + 2;
        for (ObjectIterator it(objectjumppad_549_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(4, 1);
            ((Active*)*it)->alterables->values.set(1, 270);
        }
    }
    event_1509_28_end: ;
}
