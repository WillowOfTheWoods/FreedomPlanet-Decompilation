#include "events.h"
#include "framedata.h"
#include "lists.h"
#include "media.h"
#include "objects.h"
#include "bitarray.h"

void Frames::on_frame_5_init()
{
    index = 4;
    width = 640;
    height = 240;
    virtual_width = 640;
    virtual_height = 240;
    background_color = Color(0, 0, 0);
    timer_base = 0;
    reset_image_cache();
    load_frame_5_images();
    flush_image_cache();
    layers.resize(1);
    layers[0].init(0, 1.0, 1.0, true, false, false);
    #ifdef CHOWDREN_HAS_MRT
    #endif
    #ifdef CHOWDREN_IS_3DS
    #endif
    loop_sound_hurt1_running = false;
    loop_sound_hurt1_index = 0;
    loop_sound_kick1_running = false;
    loop_sound_kick1_index = 0;
    loop_sound_kick0_running = false;
    loop_sound_kick0_index = 0;
    loop_sound_kick2_running = false;
    loop_sound_kick2_index = 0;
    loop_sound_idle3_running = false;
    loop_sound_idle3_index = 0;
    loop_sound_idle5_running = false;
    loop_sound_idle5_index = 0;
    loop_sound_jump_running = false;
    loop_sound_jump_index = 0;
    loop_sound_dig2_running = false;
    loop_sound_dig2_index = 0;
    loop_sound_dig3_running = false;
    loop_sound_dig3_index = 0;
    loop_sound_dig0_running = false;
    loop_sound_dig0_index = 0;
    loop_sound_dig1_running = false;
    loop_sound_dig1_index = 0;
    loop_sound_help_running = false;
    loop_sound_help_index = 0;
    loop_sound_explode8_running = false;
    loop_sound_explode8_index = 0;
    loop_sound_explode3_running = false;
    loop_sound_explode3_index = 0;
    loop_sound_explode2_running = false;
    loop_sound_explode2_index = 0;
    loop_sound_explode1_running = false;
    loop_sound_explode1_index = 0;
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
    loop_sound_stoppush_running = false;
    loop_sound_stoppush_index = 0;
    loop_stop_voices_running = false;
    loop_stop_voices_index = 0;
    loop_return_running = false;
    loop_return_index = 0;
    loop_sound_attack1_running = false;
    loop_sound_attack1_index = 0;
    loop_sound_attack0_running = false;
    loop_sound_attack0_index = 0;
    loop_sound_attack3_running = false;
    loop_sound_attack3_index = 0;
    loop_sound_attack2_running = false;
    loop_sound_attack2_index = 0;
    loop_sound_idle7_running = false;
    loop_sound_idle7_index = 0;
    loop_sound_cantmoveit_running = false;
    loop_sound_cantmoveit_index = 0;
    loop_sound_uppercut3_running = false;
    loop_sound_uppercut3_index = 0;
    loop_sound_uppercut1_running = false;
    loop_sound_uppercut1_index = 0;
    loop_sound_uppercut0_running = false;
    loop_sound_uppercut0_index = 0;
    loop_restart_running = false;
    loop_restart_index = 0;
    loop_sound_go0_running = false;
    loop_sound_go0_index = 0;
    loop_sound_hurt2_running = false;
    loop_sound_hurt2_index = 0;
    loop_sound_cyclone0_running = false;
    loop_sound_cyclone0_index = 0;
    loop_sound_hurt3_running = false;
    loop_sound_hurt3_index = 0;
    loop_sound_hurt0_running = false;
    loop_sound_hurt0_index = 0;
    loops = NULL;
    group_pc_controls_input_management_record_input_record_input_controller_1 = false;
    once_condition_137_0 = false;
    group_sound_events_spade_1 = false;
    group_pc_controls_input_management_record_input_record_input_keyboard_mouse_1 = false;
    group_mac_controls_1 = false;
    not_always_167_0 = loop_count;
    group_debug_mode_1 = false;
    group_sound_events_torque_1 = false;
    group_sound_events_milla_1 = false;
    group_pc_controls_input_management_record_input_1 = false;
    group_sound_events_carol_1 = false;
    group_debug_mode_debugging_1 = false;
    group_sound_events_lilac_1 = false;
}
void Frames::loop_game_reset_5()
{
    event_func_704();
    event_func_705();
}
void Frames::test_collisions_5()
{
    ObjectList::iterator it1, it2;
}
void Frames::event_func_713()
{
    // event 7_5
    {
        // group: Backgrounds
        if (((Active*)get_instance(stagename_201_instances))->test_directions(1)) goto event_7_5_end;
        qualifier_0.clear_selection();
        for (QualifierIterator it(qualifier_0); !it.end(); ++it) {
            ((SystemBox*)*it)->set_global_position(((SystemBox*)*it)->alterables->values.get(2)-(((SystemBox*)*it)->alterables->values.get(1)%MathHelper()%((SystemBox*)*it)->alterables->values.get(0)), ((SystemBox*)*it)->alterables->values.get(4)+50);
        }
    }
    event_7_5_end: ;
}
void Frames::event_func_714()
{
    // event 8_5
    {
        // group: Backgrounds
        if (!(((Active*)get_instance(stagename_201_instances))->test_directions(1))) goto event_8_5_end;
        qualifier_0.clear_selection();
        for (QualifierIterator it(qualifier_0); !it.end(); ++it) {
            ((SystemBox*)*it)->set_global_position(((SystemBox*)*it)->alterables->values.get(2)-(((SystemBox*)*it)->alterables->values.get(1)%MathHelper()%((SystemBox*)*it)->alterables->values.get(0)), ((SystemBox*)*it)->alterables->values.get(4)-((Active*)get_instance(stagename_201_instances))->get_frame()*48);
            ((SystemBox*)*it)->alterables->values.add(1, 1-((SystemBox*)*it)->alterables->values.get(3));
        }
    }
    event_8_5_end: ;
}
void Frames::event_func_715()
{
    // event 9_5
    {
        // group: Backgrounds
        if (!(((Active*)get_instance(stagename_201_instances))->test_directions(1))) goto event_9_5_end;
        ((SystemBox*)get_instance(bg14layer1_182_instances))->set_global_position(208, ((SystemBox*)get_instance(bg14layer1_182_instances))->get_y());
        ((SystemBox*)get_instance(bg13layer1_186_instances))->set_global_position(88-((((SystemBox*)get_instance(bg13layer1_186_instances))->alterables->values.get_int(0)/MathHelper()/8)%MathHelper()%4)*512, ((SystemBox*)get_instance(bg13layer1_186_instances))->get_y());
        ((SystemBox*)get_instance(bg13layer1_186_instances))->alterables->values.set(0, (((SystemBox*)get_instance(bg13layer1_186_instances))->alterables->values.get_int(0)+1)%MathHelper()%32);
        ((SystemBox*)get_instance(bg13layer2_187_instances))->set_global_position(208, ((SystemBox*)get_instance(bg13layer2_187_instances))->get_y());
    }
    event_9_5_end: ;
}
void Frames::event_func_716()
{
    // event 17_5
    {
        if (!(group_fade_in_1)) goto event_17_5_end;
        fadein_211_instances.clear_selection();
        FrameObject * single_instance_17_5_0; single_instance_17_5_0 = pick_random(fadein_211_instances);
        if (single_instance_17_5_0 == NULL) goto event_17_5_end;
        ((Active*)((Active*)single_instance_17_5_0))->destroy();
    }
    event_17_5_end: ;
}
void Frames::event_func_717()
{
    // event 21_5
    {
        if (!(group_fade_in_1)) goto event_21_5_end;
        if (!((fadein_211_instances.size()) == (0))) goto event_21_5_end;
            group_fade_in_1 = false;
    
        if (!group_stage_selection_1) {
            group_stage_selection_1 = true;
        }
    }
    event_21_5_end: ;
}
void Frames::event_func_718()
{
    // event 22_5
    {
        if (!(group_fade_in_1)) goto event_22_5_end;
        if (!((((ArrayObject*)get_instance(recorddata_34_instances))->get_value(1, 24)) > (0))) goto event_22_5_end;
        ((Active*)get_instance(mahjong_195_instances))->set_visible(true);
    }
    event_22_5_end: ;
}
void Frames::event_func_719()
{
    // event 23_5
    {
        if (!(group_fade_in_1)) goto event_23_5_end;
        fadein_211_instances.clear_selection();
        for (ObjectIterator it(fadein_211_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_frame()) > (1))) { it.deselect(); continue; }
        }
        if (!fadein_211_instances.has_selection()) goto event_23_5_end;
        if (not_always_23_5 > loop_count) {
            not_always_23_5 = loop_count + 2;
            goto event_23_5_end;
        }
        not_always_23_5 = loop_count + 2;
        backgroundsystembox2_61_instances.clear_selection();
        for (ObjectIterator it(backgroundsystembox2_61_instances); !it.end(); ++it) {
            ((SystemBox*)*it)->destroy();
        }
    }
    event_23_5_end: ;
}
void Frames::event_func_720()
{
    // event 24_5
    {
        if (!(group_fade_in_1)) goto event_24_5_end;
        if (!((((Active*)get_instance(crystalcursor_78_instances))->alterables->values.get(4)) <= (0))) goto event_24_5_end;
        ((Active*)get_instance(recordlabel_198_instances))->set_direction(8);
        recordcolon2_197_instances.clear_selection();
        for (ObjectIterator it(recordcolon2_197_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(true);
        }
        ((Active*)get_instance(active11_199_instances))->set_visible(true);
        ((Counter*)get_instance(crystalrecord_205_instances))->set_visible(true);
        ((Counter*)get_instance(timerecordmin_207_instances))->set_visible(false);
        ((Counter*)get_instance(timerecordsec_206_instances))->set_visible(false);
        ((Counter*)get_instance(timerecordmil_204_instances))->set_visible(false);
        ((Active*)get_instance(recordback_191_instances))->set_visible(true);
    }
    event_24_5_end: ;
}
void Frames::event_func_721()
{
    // event 25_5
    {
        if (!(group_fade_in_1)) goto event_25_5_end;
        if (!((((Active*)get_instance(crystalcursor_78_instances))->alterables->values.get(4)) > (0))) goto event_25_5_end;
        recordcolon2_197_instances.clear_selection();
        for (ObjectIterator it(recordcolon2_197_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(true);
        }
        ((Active*)get_instance(recordlabel_198_instances))->set_direction(0);
        ((Counter*)get_instance(timerecordmin_207_instances))->set_visible(true);
        ((Counter*)get_instance(timerecordsec_206_instances))->set_visible(true);
        ((Counter*)get_instance(timerecordmil_204_instances))->set_visible(true);
        ((Counter*)get_instance(crystalrecord_205_instances))->set_visible(true);
        ((Active*)get_instance(active11_199_instances))->set_visible(true);
        ((Active*)get_instance(recordback_191_instances))->set_visible(true);
    }
    event_25_5_end: ;
}
void Frames::event_func_722()
{
    // event 26_5
    {
        if (!(group_fade_in_1)) goto event_26_5_end;
        if (!((((Active*)get_instance(crystalcursor_78_instances))->alterables->values.get(3)) == (0))) goto event_26_5_end;
        recordcolon2_197_instances.clear_selection();
        for (ObjectIterator it(recordcolon2_197_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
        }
        ((Counter*)get_instance(timerecordmin_207_instances))->set_visible(false);
        ((Counter*)get_instance(timerecordsec_206_instances))->set_visible(false);
        ((Counter*)get_instance(timerecordmil_204_instances))->set_visible(false);
        ((Counter*)get_instance(crystalrecord_205_instances))->set_visible(false);
        ((Active*)get_instance(active11_199_instances))->set_visible(false);
        ((Active*)get_instance(recordlabel_198_instances))->set_visible(false);
        ((Active*)get_instance(recordback_191_instances))->set_visible(false);
    }
    event_26_5_end: ;
}
void Frames::event_func_723()
{
    // event 28_5
    {
        ((Active*)get_instance(stagename_201_instances))->set_x(((Active*)get_instance(stagename_201_instances))->alterables->values.get(21));
        ((Active*)get_instance(stagename_201_instances))->set_y(((Active*)get_instance(stagename_201_instances))->alterables->values.get(22));
        qualifier_3.clear_selection();
        for (QualifierIterator it(qualifier_3); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->alterables->values.get(21));
            ((Active*)*it)->set_y(((Active*)*it)->alterables->values.get(22));
        }
        ((SystemBox*)get_instance(checkerpattern_190_instances))->set_global_position(((SystemBox*)get_instance(checkerpattern_190_instances))->get_x(), 0-((SystemBox*)get_instance(checkerpattern_190_instances))->alterables->values.get(0));
        ((SystemBox*)get_instance(checkerpattern_190_instances))->alterables->values.set(0, (((SystemBox*)get_instance(checkerpattern_190_instances))->alterables->values.get(0)+0.5)%MathHelper()%64);
    }
    event_28_5_end: ;
}
void Frames::event_func_724()
{
    // event 31_5
    bool or_result_31_5 = false;
    bool or_temp_result_31_5_0 = false;
    {
        if (!(group_setup_stage_ids_normal_1)) goto or_event_31_5_0_end;
        if (!((global_values->get(1)) == (1))) goto or_event_31_5_0_end;
        stageicon1_200_instances.clear_selection();
        for (ObjectIterator it(stageicon1_200_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(4)) == (1))) { it.deselect(); continue; }
        }
        if (!stageicon1_200_instances.has_selection()) goto or_event_31_5_0_end;
        or_result_31_5 = true;
        or_temp_result_31_5_0 = true;
    }
    or_event_31_5_0_end: ;
    stageicon1_200_instances.clear_saved_selection();
    if (or_temp_result_31_5_0) {
        stageicon1_200_instances.save_selection();
    }
    // event 31_5
    bool or_temp_result_31_5_1 = false;
    {
        if (!(group_setup_stage_ids_normal_1)) goto or_event_31_5_1_end;
        if (!((global_values->get(1)) == (4))) goto or_event_31_5_1_end;
        stageicon1_200_instances.clear_selection();
        for (ObjectIterator it(stageicon1_200_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(4)) == (1))) { it.deselect(); continue; }
        }
        if (!stageicon1_200_instances.has_selection()) goto or_event_31_5_1_end;
        or_result_31_5 = true;
        or_temp_result_31_5_1 = true;
        or_event_31_5_1_end: ;
        if (or_temp_result_31_5_1) {
            stageicon1_200_instances.save_selection();
        }
        if (!or_result_31_5) goto or_final_or_event_31_5_1_end;
        stageicon1_200_instances.empty_selection();
        if (or_temp_result_31_5_0 || or_temp_result_31_5_1) {
            stageicon1_200_instances.restore_selection();
        }
        for (ObjectIterator it(stageicon1_200_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(4, 0);
        }
    }
    or_final_or_event_31_5_1_end: ;
}
void Frames::event_func_725()
{
    // event 32_5
    bool or_result_32_5 = false;
    bool or_temp_result_32_5_0 = false;
    {
        if (!(group_setup_stage_ids_normal_1)) goto or_event_32_5_0_end;
        if (!((global_values->get(1)) == (2))) goto or_event_32_5_0_end;
        stageicon1_200_instances.clear_selection();
        for (ObjectIterator it(stageicon1_200_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (6))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(4)) == (6))) { it.deselect(); continue; }
        }
        if (!stageicon1_200_instances.has_selection()) goto or_event_32_5_0_end;
        or_result_32_5 = true;
        or_temp_result_32_5_0 = true;
    }
    or_event_32_5_0_end: ;
    stageicon1_200_instances.clear_saved_selection();
    if (or_temp_result_32_5_0) {
        stageicon1_200_instances.save_selection();
    }
    // event 32_5
    bool or_temp_result_32_5_1 = false;
    {
        if (!(group_setup_stage_ids_normal_1)) goto or_event_32_5_1_end;
        if (!((global_values->get(1)) == (4))) goto or_event_32_5_1_end;
        stageicon1_200_instances.clear_selection();
        for (ObjectIterator it(stageicon1_200_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (6))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(4)) == (6))) { it.deselect(); continue; }
        }
        if (!stageicon1_200_instances.has_selection()) goto or_event_32_5_1_end;
        or_result_32_5 = true;
        or_temp_result_32_5_1 = true;
        or_event_32_5_1_end: ;
        if (or_temp_result_32_5_1) {
            stageicon1_200_instances.save_selection();
        }
        if (!or_result_32_5) goto or_final_or_event_32_5_1_end;
        stageicon1_200_instances.empty_selection();
        if (or_temp_result_32_5_0 || or_temp_result_32_5_1) {
            stageicon1_200_instances.restore_selection();
        }
        for (ObjectIterator it(stageicon1_200_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(4, 8);
        }
    }
    or_final_or_event_32_5_1_end: ;
}
void Frames::event_func_726()
{
    // event 33_5
    bool or_result_33_5 = false;
    bool or_temp_result_33_5_0 = false;
    {
        if (!(group_setup_stage_ids_normal_1)) goto or_event_33_5_0_end;
        if (!((global_values->get(1)) == (2))) goto or_event_33_5_0_end;
        stageicon1_200_instances.clear_selection();
        for (ObjectIterator it(stageicon1_200_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (7))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(4)) == (7))) { it.deselect(); continue; }
        }
        if (!stageicon1_200_instances.has_selection()) goto or_event_33_5_0_end;
        or_result_33_5 = true;
        or_temp_result_33_5_0 = true;
    }
    or_event_33_5_0_end: ;
    stageicon1_200_instances.clear_saved_selection();
    if (or_temp_result_33_5_0) {
        stageicon1_200_instances.save_selection();
    }
    // event 33_5
    bool or_temp_result_33_5_1 = false;
    {
        if (!(group_setup_stage_ids_normal_1)) goto or_event_33_5_1_end;
        if (!((global_values->get(1)) == (4))) goto or_event_33_5_1_end;
        stageicon1_200_instances.clear_selection();
        for (ObjectIterator it(stageicon1_200_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (7))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(4)) == (7))) { it.deselect(); continue; }
        }
        if (!stageicon1_200_instances.has_selection()) goto or_event_33_5_1_end;
        or_result_33_5 = true;
        or_temp_result_33_5_1 = true;
        or_event_33_5_1_end: ;
        if (or_temp_result_33_5_1) {
            stageicon1_200_instances.save_selection();
        }
        if (!or_result_33_5) goto or_final_or_event_33_5_1_end;
        stageicon1_200_instances.empty_selection();
        if (or_temp_result_33_5_0 || or_temp_result_33_5_1) {
            stageicon1_200_instances.restore_selection();
        }
        for (ObjectIterator it(stageicon1_200_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(4, 6);
        }
    }
    or_final_or_event_33_5_1_end: ;
}
void Frames::event_func_727()
{
    // event 34_5
    {
        if (!(group_setup_stage_ids_normal_1)) goto event_34_5_end;
        stageicon1_200_instances.clear_selection();
        for (ObjectIterator it(stageicon1_200_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (8))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(4)) != (9))) { it.deselect(); continue; }
        }
        if (!stageicon1_200_instances.has_selection()) goto event_34_5_end;
        for (ObjectIterator it(stageicon1_200_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(4, 9);
        }
    }
    event_34_5_end: ;
}
void Frames::event_func_728()
{
    // event 35_5
    {
        if (!(group_setup_stage_ids_normal_1)) goto event_35_5_end;
        stageicon1_200_instances.clear_selection();
        for (ObjectIterator it(stageicon1_200_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (9))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(4)) != (10))) { it.deselect(); continue; }
        }
        if (!stageicon1_200_instances.has_selection()) goto event_35_5_end;
        for (ObjectIterator it(stageicon1_200_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(4, 10);
        }
    }
    event_35_5_end: ;
}
void Frames::event_func_729()
{
    // event 36_5
    {
        if (!(group_setup_stage_ids_normal_1)) goto event_36_5_end;
        stageicon1_200_instances.clear_selection();
        for (ObjectIterator it(stageicon1_200_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (10))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(4)) != (11))) { it.deselect(); continue; }
        }
        if (!stageicon1_200_instances.has_selection()) goto event_36_5_end;
        for (ObjectIterator it(stageicon1_200_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(4, 11);
        }
    }
    event_36_5_end: ;
}
void Frames::event_func_730()
{
    // event 37_5
    {
        if (!(group_setup_stage_ids_normal_1)) goto event_37_5_end;
        stageicon1_200_instances.clear_selection();
        for (ObjectIterator it(stageicon1_200_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (11))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(4)) != (12))) { it.deselect(); continue; }
        }
        if (!stageicon1_200_instances.has_selection()) goto event_37_5_end;
        for (ObjectIterator it(stageicon1_200_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(4, 12);
        }
    }
    event_37_5_end: ;
}
void Frames::event_func_731()
{
    // event 38_5
    {
        if (!(group_setup_stage_ids_normal_1)) goto event_38_5_end;
        stageicon1_200_instances.clear_selection();
        for (ObjectIterator it(stageicon1_200_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (12))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(4)) != (13))) { it.deselect(); continue; }
        }
        if (!stageicon1_200_instances.has_selection()) goto event_38_5_end;
        for (ObjectIterator it(stageicon1_200_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(4, 13);
        }
    }
    event_38_5_end: ;
}
void Frames::event_func_732()
{
    // event 39_5
    {
        if (!(group_setup_stage_ids_normal_1)) goto event_39_5_end;
        stageicon1_200_instances.clear_selection();
        for (ObjectIterator it(stageicon1_200_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(4)) != (14))) { it.deselect(); continue; }
        }
        if (!stageicon1_200_instances.has_selection()) goto event_39_5_end;
        for (ObjectIterator it(stageicon1_200_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(4, 14);
        }
    }
    event_39_5_end: ;
}
void Frames::event_func_733()
{
    // event 40_5
    {
        if (!(group_setup_stage_ids_normal_1)) goto event_40_5_end;
        if (!((global_values->get(1)) == (5))) goto event_40_5_end;
        stageicon1_200_instances.clear_selection();
        for (ObjectIterator it(stageicon1_200_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (1))) { it.deselect(); continue; }
        }
        if (!stageicon1_200_instances.has_selection()) goto event_40_5_end;
        for (ObjectIterator it(stageicon1_200_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(4, 99);
        }
    }
    event_40_5_end: ;
}
void Frames::event_func_734()
{
    // event 41_5
    {
        if (!(group_setup_stage_ids_normal_1)) goto event_41_5_end;
        if (!((global_values->get(1)) == (5))) goto event_41_5_end;
        stageicon1_200_instances.clear_selection();
        for (ObjectIterator it(stageicon1_200_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (2))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(4)) != (1))) { it.deselect(); continue; }
        }
        if (!stageicon1_200_instances.has_selection()) goto event_41_5_end;
        for (ObjectIterator it(stageicon1_200_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(4, 1);
        }
    }
    event_41_5_end: ;
}
void Frames::event_func_735()
{
    // event 42_5
    {
        if (!(group_setup_stage_ids_normal_1)) goto event_42_5_end;
        if (!((global_values->get(1)) == (5))) goto event_42_5_end;
        stageicon1_200_instances.clear_selection();
        for (ObjectIterator it(stageicon1_200_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (3))) { it.deselect(); continue; }
        }
        if (!stageicon1_200_instances.has_selection()) goto event_42_5_end;
        for (ObjectIterator it(stageicon1_200_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(4, 99);
        }
    }
    event_42_5_end: ;
}
void Frames::event_func_736()
{
    // event 43_5
    {
        if (!(group_setup_stage_ids_normal_1)) goto event_43_5_end;
        if (!((global_values->get(1)) == (5))) goto event_43_5_end;
        stageicon1_200_instances.clear_selection();
        for (ObjectIterator it(stageicon1_200_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (4))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(4)) != (3))) { it.deselect(); continue; }
        }
        if (!stageicon1_200_instances.has_selection()) goto event_43_5_end;
        for (ObjectIterator it(stageicon1_200_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(4, 3);
        }
    }
    event_43_5_end: ;
}
void Frames::event_func_737()
{
    // event 44_5
    {
        if (!(group_setup_stage_ids_normal_1)) goto event_44_5_end;
        if (!((global_values->get(1)) == (5))) goto event_44_5_end;
        stageicon1_200_instances.clear_selection();
        for (ObjectIterator it(stageicon1_200_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (5))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(4)) != (4))) { it.deselect(); continue; }
        }
        if (!stageicon1_200_instances.has_selection()) goto event_44_5_end;
        for (ObjectIterator it(stageicon1_200_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(4, 4);
        }
    }
    event_44_5_end: ;
}
void Frames::event_func_738()
{
    // event 45_5
    {
        if (!(group_setup_stage_ids_normal_1)) goto event_45_5_end;
        if (!((global_values->get(1)) == (5))) goto event_45_5_end;
        stageicon1_200_instances.clear_selection();
        for (ObjectIterator it(stageicon1_200_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(4)) == (6))) { it.deselect(); continue; }
        }
        if (!stageicon1_200_instances.has_selection()) goto event_45_5_end;
        for (ObjectIterator it(stageicon1_200_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(4, 99);
        }
    }
    event_45_5_end: ;
}
void Frames::event_func_739()
{
    // event 46_5
    {
        if (!(group_setup_stage_ids_normal_1)) goto event_46_5_end;
        if (!((global_values->get(1)) == (5))) goto event_46_5_end;
        stageicon1_200_instances.clear_selection();
        for (ObjectIterator it(stageicon1_200_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (7))) { it.deselect(); continue; }
        }
        if (!stageicon1_200_instances.has_selection()) goto event_46_5_end;
        for (ObjectIterator it(stageicon1_200_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(4, 99);
        }
    }
    event_46_5_end: ;
}
void Frames::event_func_740()
{
    // event 47_5
    {
        if (!(group_setup_stage_ids_normal_1)) goto event_47_5_end;
        if (!((global_values->get(1)) == (5))) goto event_47_5_end;
        stageicon1_200_instances.clear_selection();
        for (ObjectIterator it(stageicon1_200_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (12))) { it.deselect(); continue; }
        }
        if (!stageicon1_200_instances.has_selection()) goto event_47_5_end;
        for (ObjectIterator it(stageicon1_200_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(4, 99);
        }
    }
    event_47_5_end: ;
}
void Frames::event_func_741()
{
    // event 48_5
    bool or_result_48_5 = false;
    bool or_temp_result_48_5_0 = false;
    {
        if (!(group_setup_stage_ids_normal_1)) goto or_event_48_5_0_end;
        if (!((global_values->get(1)) == (1))) goto or_event_48_5_0_end;
        stageicon1_200_instances.clear_selection();
        for (ObjectIterator it(stageicon1_200_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(4)) >= (2))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(4)) <= (5))) { it.deselect(); continue; }
        }
        if (!stageicon1_200_instances.has_selection()) goto or_event_48_5_0_end;
        or_result_48_5 = true;
        or_temp_result_48_5_0 = true;
    }
    or_event_48_5_0_end: ;
    stageicon1_200_instances.clear_saved_selection();
    if (or_temp_result_48_5_0) {
        stageicon1_200_instances.save_selection();
    }
    // event 48_5
    bool or_temp_result_48_5_1 = false;
    {
        if (!(group_setup_stage_ids_normal_1)) goto or_event_48_5_1_end;
        if (!((global_values->get(1)) == (1))) goto or_event_48_5_1_end;
        stageicon1_200_instances.clear_selection();
        for (ObjectIterator it(stageicon1_200_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(4)) == (7))) { it.deselect(); continue; }
        }
        if (!stageicon1_200_instances.has_selection()) goto or_event_48_5_1_end;
        or_result_48_5 = true;
        or_temp_result_48_5_1 = true;
    }
    or_event_48_5_1_end: ;
    if (or_temp_result_48_5_1) {
        stageicon1_200_instances.save_selection();
    }
    // event 48_5
    bool or_temp_result_48_5_2 = false;
    {
        if (!(group_setup_stage_ids_normal_1)) goto or_event_48_5_2_end;
        if (!((global_values->get(1)) == (1))) goto or_event_48_5_2_end;
        stageicon1_200_instances.clear_selection();
        for (ObjectIterator it(stageicon1_200_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(4)) >= (10))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(4)) < (14))) { it.deselect(); continue; }
        }
        if (!stageicon1_200_instances.has_selection()) goto or_event_48_5_2_end;
        or_result_48_5 = true;
        or_temp_result_48_5_2 = true;
        or_event_48_5_2_end: ;
        if (or_temp_result_48_5_2) {
            stageicon1_200_instances.save_selection();
        }
        if (!or_result_48_5) goto or_final_or_event_48_5_2_end;
        stageicon1_200_instances.empty_selection();
        if (or_temp_result_48_5_0 || or_temp_result_48_5_1 || or_temp_result_48_5_2) {
            stageicon1_200_instances.restore_selection();
        }
        for (ObjectIterator it(stageicon1_200_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(4, 99);
        }
    }
    or_final_or_event_48_5_2_end: ;
}
void Frames::event_func_742()
{
    // event 49_5
    {
        if (!(group_setup_stage_ids_normal_1)) goto event_49_5_end;
        if (!((global_values->get(1)) < (2))) goto event_49_5_end;
        stageicon1_200_instances.clear_selection();
        for (ObjectIterator it(stageicon1_200_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) > (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(4)) > (((ArrayObject*)get_instance(recorddata_34_instances))->get_value(1, 40+global_values->get(1))))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(4)) != (14))) { it.deselect(); continue; }
        }
        if (!stageicon1_200_instances.has_selection()) goto event_49_5_end;
        for (ObjectIterator it(stageicon1_200_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(4, 99);
        }
    }
    event_49_5_end: ;
}
void Frames::event_func_743()
{
    // event 50_5
    {
        if (!(group_setup_stage_ids_normal_1)) goto event_50_5_end;
        if (!((global_values->get(1)) >= (2))) goto event_50_5_end;
        if (!((global_values->get(1)) <= (3))) goto event_50_5_end;
        stageicon1_200_instances.clear_selection();
        for (ObjectIterator it(stageicon1_200_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) > (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(4)) > (((ArrayObject*)get_instance(recorddata_34_instances))->get_value(1, 42)))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(4)) != (14))) { it.deselect(); continue; }
        }
        if (!stageicon1_200_instances.has_selection()) goto event_50_5_end;
        for (ObjectIterator it(stageicon1_200_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(4, 99);
        }
    }
    event_50_5_end: ;
}
void Frames::event_func_744()
{
    // event 51_5
    {
        if (!(group_setup_stage_ids_normal_1)) goto event_51_5_end;
        if (!((global_values->get(1)) > (3))) goto event_51_5_end;
        if (!((global_values->get(1)) < (5))) goto event_51_5_end;
        stageicon1_200_instances.clear_selection();
        for (ObjectIterator it(stageicon1_200_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) > (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(4)) > (((ArrayObject*)get_instance(recorddata_34_instances))->get_value(1, 39+global_values->get(1))))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(4)) != (14))) { it.deselect(); continue; }
        }
        if (!stageicon1_200_instances.has_selection()) goto event_51_5_end;
        for (ObjectIterator it(stageicon1_200_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(4, 99);
        }
    }
    event_51_5_end: ;
}
void Frames::event_func_745()
{
    // event 52_5
    {
        if (!(group_setup_stage_ids_demo_mode_1)) goto event_52_5_end;
        stageicon1_200_instances.clear_selection();
        for (ObjectIterator it(stageicon1_200_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (0))) { it.deselect(); continue; }
        }
        if (!stageicon1_200_instances.has_selection()) goto event_52_5_end;
        for (ObjectIterator it(stageicon1_200_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(4, 14);
        }
    }
    event_52_5_end: ;
}
void Frames::event_func_746()
{
    // event 53_5
    {
        if (!(group_setup_stage_ids_demo_mode_1)) goto event_53_5_end;
        stageicon1_200_instances.clear_selection();
        for (ObjectIterator it(stageicon1_200_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (0))) { it.deselect(); continue; }
        }
        if (!stageicon1_200_instances.has_selection()) goto event_53_5_end;
        if (!((global_values->get(1)) == (5))) goto event_53_5_end;
        for (ObjectIterator it(stageicon1_200_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(4, 99);
        }
    }
    event_53_5_end: ;
}
void Frames::event_func_747()
{
    // event 54_5
    {
        if (!(group_setup_stage_ids_demo_mode_1)) goto event_54_5_end;
        stageicon1_200_instances.clear_selection();
        for (ObjectIterator it(stageicon1_200_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (1))) { it.deselect(); continue; }
        }
        if (!stageicon1_200_instances.has_selection()) goto event_54_5_end;
        for (ObjectIterator it(stageicon1_200_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(4, 1);
        }
    }
    event_54_5_end: ;
}
void Frames::event_func_748()
{
    // event 55_5
    {
        if (!(group_setup_stage_ids_demo_mode_1)) goto event_55_5_end;
        stageicon1_200_instances.clear_selection();
        for (ObjectIterator it(stageicon1_200_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (2))) { it.deselect(); continue; }
        }
        if (!stageicon1_200_instances.has_selection()) goto event_55_5_end;
        for (ObjectIterator it(stageicon1_200_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(4, 3);
        }
    }
    event_55_5_end: ;
}
void Frames::event_func_749()
{
    // event 56_5
    {
        if (!(group_setup_stage_ids_demo_mode_1)) goto event_56_5_end;
        stageicon1_200_instances.clear_selection();
        for (ObjectIterator it(stageicon1_200_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) > (2))) { it.deselect(); continue; }
        }
        if (!stageicon1_200_instances.has_selection()) goto event_56_5_end;
        for (ObjectIterator it(stageicon1_200_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
        }
    }
    event_56_5_end: ;
}
void Frames::event_func_750()
{
    // event 57_5
    {
        // group: Setup stage IDs
        stageicon1_200_instances.clear_selection();
        for (ObjectIterator it(stageicon1_200_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(31);
            ((Active*)*it)->force_frame(((Active*)*it)->alterables->values.get(4));
        }
    }
    event_57_5_end: ;
}
void Frames::event_func_751()
{
    // event 59_5
    {
        if (!(group_demo_mode_1)) goto event_59_5_end;
        stageicon1_200_instances.clear_selection();
        for (ObjectIterator it(stageicon1_200_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) != (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(0)) != (2))) { it.deselect(); continue; }
        }
        if (!stageicon1_200_instances.has_selection()) goto event_59_5_end;
        for (ObjectIterator it(stageicon1_200_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_59_5_end: ;
}
void Frames::event_func_752()
{
    // event 60_5
    {
        if (!(group_demo_mode_1)) goto event_60_5_end;
        stageicon1_200_instances.clear_selection();
        for (ObjectIterator it(stageicon1_200_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (1))) { it.deselect(); continue; }
        }
        if (!stageicon1_200_instances.has_selection()) goto event_60_5_end;
        if (!((global_values->get(1)) != (1))) goto event_60_5_end;
        if (!((global_values->get(1)) != (4))) goto event_60_5_end;
        for (ObjectIterator it(stageicon1_200_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(4, 1);
        }
    }
    event_60_5_end: ;
}
void Frames::event_func_753()
{
    // event 61_5
    bool or_result_61_5 = false;
    bool or_temp_result_61_5_0 = false;
    {
        if (!(group_demo_mode_1)) goto or_event_61_5_0_end;
        stageicon1_200_instances.clear_selection();
        for (ObjectIterator it(stageicon1_200_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (1))) { it.deselect(); continue; }
        }
        if (!stageicon1_200_instances.has_selection()) goto or_event_61_5_0_end;
        if (!((global_values->get(1)) == (1))) goto or_event_61_5_0_end;
        or_result_61_5 = true;
        or_temp_result_61_5_0 = true;
    }
    or_event_61_5_0_end: ;
    stageicon1_200_instances.clear_saved_selection();
    if (or_temp_result_61_5_0) {
        stageicon1_200_instances.save_selection();
    }
    // event 61_5
    bool or_temp_result_61_5_1 = false;
    {
        if (!(group_demo_mode_1)) goto or_event_61_5_1_end;
        stageicon1_200_instances.clear_selection();
        for (ObjectIterator it(stageicon1_200_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (1))) { it.deselect(); continue; }
        }
        if (!stageicon1_200_instances.has_selection()) goto or_event_61_5_1_end;
        if (!((global_values->get(1)) == (4))) goto or_event_61_5_1_end;
        or_result_61_5 = true;
        or_temp_result_61_5_1 = true;
        or_event_61_5_1_end: ;
        if (or_temp_result_61_5_1) {
            stageicon1_200_instances.save_selection();
        }
        if (!or_result_61_5) goto or_final_or_event_61_5_1_end;
        stageicon1_200_instances.empty_selection();
        if (or_temp_result_61_5_0 || or_temp_result_61_5_1) {
            stageicon1_200_instances.restore_selection();
        }
        for (ObjectIterator it(stageicon1_200_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(4, 0);
        }
    }
    or_final_or_event_61_5_1_end: ;
}
void Frames::event_func_754()
{
    // event 62_5
    {
        if (!(group_demo_mode_1)) goto event_62_5_end;
        stageicon1_200_instances.clear_selection();
        for (ObjectIterator it(stageicon1_200_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (2))) { it.deselect(); continue; }
        }
        if (!stageicon1_200_instances.has_selection()) goto event_62_5_end;
        for (ObjectIterator it(stageicon1_200_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(4, 3);
        }
    }
    event_62_5_end: ;
}
void Frames::event_func_755()
{
    // event 63_5
    {
        if (!(group_demo_mode_1)) goto event_63_5_end;
        if (!((((Active*)get_instance(crystalcursor_78_instances))->alterables->values.get(3)) < (1))) goto event_63_5_end;
        ((Active*)get_instance(crystalcursor_78_instances))->alterables->values.set(3, 1);
    }
    event_63_5_end: ;
}
void Frames::event_func_756()
{
    // event 64_5
    {
        if (!(group_demo_mode_1)) goto event_64_5_end;
        if (!((((Active*)get_instance(crystalcursor_78_instances))->alterables->values.get(0)) == (0))) goto event_64_5_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(8)) == (1))) goto event_64_5_end;
        ((Active*)get_instance(crystalcursor_78_instances))->alterables->values.set(3, 1);
    }
    event_64_5_end: ;
}
void Frames::event_func_757()
{
    // event 65_5
    {
        if (!(group_demo_mode_1)) goto event_65_5_end;
        if (!((((Active*)get_instance(crystalcursor_78_instances))->alterables->values.get(0)) == (0))) goto event_65_5_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(9)) == (1))) goto event_65_5_end;
        ((Active*)get_instance(crystalcursor_78_instances))->alterables->values.set(3, 2);
    }
    event_65_5_end: ;
}
void Frames::event_func_758()
{
    // event 66_5
    {
        // group: Load Records
        if (!((global_values->get(1)) < (3))) goto event_66_5_end;
        ((Active*)get_instance(crystalcursor_78_instances))->alterables->values.set(4, ((ArrayObject*)get_instance(recorddata_34_instances))->get_value(3+global_values->get(1), ((Active*)get_instance(stagename_201_instances))->alterables->values.get(0)*2+1));
        ((Active*)get_instance(crystalcursor_78_instances))->alterables->values.set(5, ((ArrayObject*)get_instance(recorddata_34_instances))->get_value(3+global_values->get(1), ((Active*)get_instance(stagename_201_instances))->alterables->values.get(0)*2+2));
        ((Active*)get_instance(crystalcursor_78_instances))->alterables->flags.disable(3);
    }
    event_66_5_end: ;
}
void Frames::event_func_759()
{
    // event 67_5
    {
        // group: Load Records
        if (!((global_values->get(1)) == (3))) goto event_67_5_end;
        global_values->set(1, 2);
    }
    event_67_5_end: ;
}
void Frames::event_func_760()
{
    // event 68_5
    {
        // group: Load Records
        if (!((global_values->get(1)) > (3))) goto event_68_5_end;
        ((Active*)get_instance(crystalcursor_78_instances))->alterables->values.set(4, ((ArrayObject*)get_instance(recorddata_34_instances))->get_value(2+global_values->get(1), ((Active*)get_instance(stagename_201_instances))->alterables->values.get(0)*2+1));
        ((Active*)get_instance(crystalcursor_78_instances))->alterables->values.set(5, ((ArrayObject*)get_instance(recorddata_34_instances))->get_value(2+global_values->get(1), ((Active*)get_instance(stagename_201_instances))->alterables->values.get(0)*2+2));
        ((Active*)get_instance(crystalcursor_78_instances))->alterables->flags.disable(3);
    }
    event_68_5_end: ;
}
void Frames::event_func_761()
{
    // event 69_5
    {
        if (!(group_stage_selection_1)) goto event_69_5_end;
        if (not_always_69_5 > loop_count) {
            not_always_69_5 = loop_count + 2;
            goto event_69_5_end;
        }
        not_always_69_5 = loop_count + 2;
        stageicon1_200_instances.clear_selection();
        for (ObjectIterator it(stageicon1_200_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.disable(0);
        }
    }
    event_69_5_end: ;
}
void Frames::event_func_762()
{
    // event 70_5
    {
        if (!(group_stage_selection_1)) goto event_70_5_end;
        ((Active*)get_instance(stagename_201_instances))->alterables->values.set(1, ((Active*)get_instance(stagename_201_instances))->alterables->values.get(23));
        ((Active*)get_instance(stagename_201_instances))->alterables->values.set(2, ((Active*)get_instance(stagename_201_instances))->alterables->values.get(24));
        ((Active*)get_instance(stagename_201_instances))->alterables->values.set(21, (((Active*)get_instance(stagename_201_instances))->alterables->values.get(21)*7+((Active*)get_instance(stagename_201_instances))->alterables->values.get(1))*0.125);
        ((Active*)get_instance(stagename_201_instances))->alterables->values.set(22, (((Active*)get_instance(stagename_201_instances))->alterables->values.get(22)*7+((Active*)get_instance(stagename_201_instances))->alterables->values.get(2))*0.125);
        ((Counter*)get_instance(crystalrecord_205_instances))->set(((Active*)get_instance(crystalcursor_78_instances))->alterables->values.get_int(5));
        ((Counter*)get_instance(timerecordmin_207_instances))->set(((Active*)get_instance(crystalcursor_78_instances))->alterables->values.get_int(4)/MathHelper()/60000);
        ((Counter*)get_instance(timerecordsec_206_instances))->set((((Active*)get_instance(crystalcursor_78_instances))->alterables->values.get_int(4)/MathHelper()/1000)%MathHelper()%60);
        ((Counter*)get_instance(timerecordmil_204_instances))->set((((Active*)get_instance(crystalcursor_78_instances))->alterables->values.get_int(4)/MathHelper()/10)%MathHelper()%100);
        ((Active*)get_instance(crystalcursor_78_instances))->alterables->flags.disable(3);
    }
    event_70_5_end: ;
}
void Frames::event_func_763()
{
    // event 71_5
    {
        if (!(group_stage_selection_1)) goto event_71_5_end;
        if (!((((Active*)get_instance(recordback_191_instances))->alterables->values.get(0)) == (0))) goto event_71_5_end;
        qualifier_3.clear_selection();
        for (QualifierIterator it(qualifier_3); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, ((Active*)*it)->alterables->values.get(23));
            ((Active*)*it)->alterables->values.set(2, ((Active*)*it)->alterables->values.get(24));
            ((Active*)*it)->alterables->values.set(21, (((Active*)*it)->alterables->values.get(21)*7+((Active*)*it)->alterables->values.get(1))*0.125);
            ((Active*)*it)->alterables->values.set(22, (((Active*)*it)->alterables->values.get(22)*7+((Active*)*it)->alterables->values.get(2))*0.125);
        }
    }
    event_71_5_end: ;
}
void Frames::event_func_764()
{
    // event 72_5
    {
        if (!(group_stage_selection_1)) goto event_72_5_end;
        if (!((((Active*)get_instance(crystalcursor_78_instances))->alterables->values.get(0)) == (0))) goto event_72_5_end;
        ((Active*)get_instance(crystalcursor_78_instances))->set_y(72);
        ((Active*)get_instance(crystalcursor_78_instances))->set_direction(8);
    }
    event_72_5_end: ;
}
void Frames::event_func_765()
{
    // event 73_5
    {
        if (!(group_stage_selection_1)) goto event_73_5_end;
        if (!((((Active*)get_instance(crystalcursor_78_instances))->alterables->values.get(0)) == (0))) goto event_73_5_end;
        qualifier_3.clear_selection();
        for (QualifierIterator it(qualifier_3); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (((Active*)get_instance(crystalcursor_78_instances))->alterables->values.get_int(3)))) { it.deselect(); continue; }
        }
        if (!qualifier_3.has_selection()) goto event_73_5_end;
        ((Active*)get_instance(crystalcursor_78_instances))->set_x(((Active*)get_single(qualifier_3, default_active_instance))->get_x()+24);
        ((Active*)get_instance(crystalcursor_78_instances))->set_y(((Active*)get_single(qualifier_3, default_active_instance))->get_y());
    }
    event_73_5_end: ;
}
void Frames::event_func_766()
{
    // event 74_5
    {
        if (!(group_stage_selection_1)) goto event_74_5_end;
        if (!((((Active*)get_instance(crystalcursor_78_instances))->alterables->values.get(0)) == (0))) goto event_74_5_end;
        stageicon1_200_instances.clear_selection();
        for (ObjectIterator it(stageicon1_200_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (((Active*)get_instance(crystalcursor_78_instances))->alterables->values.get_int(3)))) { it.deselect(); continue; }
        }
        if (!stageicon1_200_instances.has_selection()) goto event_74_5_end;
        for (ObjectIterator it(stageicon1_200_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(0);
        }
    }
    event_74_5_end: ;
}
void Frames::event_func_767()
{
    // event 75_5
    {
        if (!(group_stage_selection_1)) goto event_75_5_end;
        if (!((((Active*)get_instance(crystalcursor_78_instances))->alterables->values.get(4)) <= (0))) goto event_75_5_end;
        ((Active*)get_instance(recordlabel_198_instances))->set_direction(8);
        recordcolon2_197_instances.clear_selection();
        for (ObjectIterator it(recordcolon2_197_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(true);
        }
        ((Active*)get_instance(active11_199_instances))->set_visible(true);
        ((Counter*)get_instance(crystalrecord_205_instances))->set_visible(true);
        ((Counter*)get_instance(timerecordmin_207_instances))->set_visible(false);
        ((Counter*)get_instance(timerecordsec_206_instances))->set_visible(false);
        ((Counter*)get_instance(timerecordmil_204_instances))->set_visible(false);
        ((Active*)get_instance(recordlabel_198_instances))->set_visible(true);
        ((Active*)get_instance(recordback_191_instances))->set_visible(true);
    }
    event_75_5_end: ;
}
void Frames::event_func_768()
{
    // event 76_5
    {
        if (!(group_stage_selection_1)) goto event_76_5_end;
        if (!((((Active*)get_instance(crystalcursor_78_instances))->alterables->values.get(4)) > (0))) goto event_76_5_end;
        recordcolon2_197_instances.clear_selection();
        for (ObjectIterator it(recordcolon2_197_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(true);
        }
        ((Active*)get_instance(recordlabel_198_instances))->set_direction(0);
        ((Counter*)get_instance(timerecordmin_207_instances))->set_visible(true);
        ((Counter*)get_instance(timerecordsec_206_instances))->set_visible(true);
        ((Counter*)get_instance(timerecordmil_204_instances))->set_visible(true);
        ((Counter*)get_instance(crystalrecord_205_instances))->set_visible(true);
        ((Active*)get_instance(active11_199_instances))->set_visible(true);
        ((Active*)get_instance(recordlabel_198_instances))->set_visible(true);
        ((Active*)get_instance(recordback_191_instances))->set_visible(true);
    }
    event_76_5_end: ;
}
void Frames::event_func_769()
{
    // event 77_5
    {
        if (!(group_stage_selection_1)) goto event_77_5_end;
        if (!((((Active*)get_instance(crystalcursor_78_instances))->alterables->values.get(3)) == (0))) goto event_77_5_end;
        recordcolon2_197_instances.clear_selection();
        for (ObjectIterator it(recordcolon2_197_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
        }
        ((Counter*)get_instance(timerecordmin_207_instances))->set_visible(false);
        ((Counter*)get_instance(timerecordsec_206_instances))->set_visible(false);
        ((Counter*)get_instance(timerecordmil_204_instances))->set_visible(false);
        ((Counter*)get_instance(crystalrecord_205_instances))->set_visible(false);
        ((Active*)get_instance(active11_199_instances))->set_visible(false);
        ((Active*)get_instance(recordlabel_198_instances))->set_visible(false);
        ((Active*)get_instance(recordback_191_instances))->set_visible(false);
    }
    event_77_5_end: ;
}
void Frames::event_func_770()
{
    // event 78_5
    bool or_result_78_5 = false;
    bool or_temp_result_78_5_0 = false;
    {
        if (!(group_stage_selection_1)) goto or_event_78_5_0_end;
        crystalcursor_78_instances.clear_selection();
        for (ObjectIterator it(crystalcursor_78_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) > (12))) { it.deselect(); continue; }
        }
        if (!crystalcursor_78_instances.has_selection()) goto or_event_78_5_0_end;
        if (!((((ArrayObject*)get_instance(recorddata_34_instances))->get_value(3, ((Active*)get_single(crystalcursor_78_instances, default_active_instance))->alterables->values.get_int(4))) != (0))) goto or_event_78_5_0_end;
        or_result_78_5 = true;
        or_temp_result_78_5_0 = true;
    }
    or_event_78_5_0_end: ;
    crystalcursor_78_instances.clear_saved_selection();
    if (or_temp_result_78_5_0) {
        crystalcursor_78_instances.save_selection();
    }
    // event 78_5
    bool or_temp_result_78_5_1 = false;
    {
        if (!(group_stage_selection_1)) goto or_event_78_5_1_end;
        crystalcursor_78_instances.clear_selection();
        for (ObjectIterator it(crystalcursor_78_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) <= (12))) { it.deselect(); continue; }
        }
        if (!crystalcursor_78_instances.has_selection()) goto or_event_78_5_1_end;
        or_result_78_5 = true;
        or_temp_result_78_5_1 = true;
        or_event_78_5_1_end: ;
        if (or_temp_result_78_5_1) {
            crystalcursor_78_instances.save_selection();
        }
        if (!or_result_78_5) goto or_final_or_event_78_5_1_end;
        crystalcursor_78_instances.empty_selection();
        if (or_temp_result_78_5_0 || or_temp_result_78_5_1) {
            crystalcursor_78_instances.restore_selection();
        }
        stagename_201_instances.clear_selection();
        for (ObjectIterator it(stagename_201_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(0);
        }
    }
    or_final_or_event_78_5_1_end: ;
}
void Frames::event_func_771()
{
    // event 79_5
    {
        if (!(group_stage_selection_1)) goto event_79_5_end;
        if (!((((Active*)get_instance(crystalcursor_78_instances))->alterables->values.get(0)) == (0))) goto event_79_5_end;
        if (!((((Active*)get_instance(crystalcursor_78_instances))->alterables->values.get(3)) > (12))) goto event_79_5_end;
        if (!((((ArrayObject*)get_instance(recorddata_34_instances))->get_value(3, ((Active*)get_instance(crystalcursor_78_instances))->alterables->values.get_int(4))) == (0))) goto event_79_5_end;
        ((Active*)get_instance(stagename_201_instances))->set_direction(1);
    }
    event_79_5_end: ;
}
void Frames::event_func_772()
{
    // event 80_5
    {
        if (!(group_stage_selection_1)) goto event_80_5_end;
        if (!((((Active*)get_instance(crystalcursor_78_instances))->alterables->values.get(0)) == (1))) goto event_80_5_end;
        if (!(((Active*)get_instance(mahjong_195_instances))->flags & VISIBLE)) goto event_80_5_end;
        {
            FrameObject * parent = ((Active*)get_instance(mahjong_195_instances));
            if (parent == NULL) goto pos_end_80_5_0;
            ((Active*)get_instance(crystalcursor_78_instances))->set_global_position(parent->get_action_x() + 0, parent->get_action_y() + 0);
            pos_end_80_5_0: ;
        }
        ((Active*)get_instance(crystalcursor_78_instances))->set_direction(0);
    }
    event_80_5_end: ;
}
void Frames::event_func_773()
{
    // event 81_5
    {
        if (!(group_stage_selection_1)) goto event_81_5_end;
        if (!((((Active*)get_instance(crystalcursor_78_instances))->alterables->values.get(0)) == (2))) goto event_81_5_end;
        {
            FrameObject * parent = ((Active*)get_instance(return_116_instances));
            if (parent == NULL) goto pos_end_81_5_0;
            ((Active*)get_instance(crystalcursor_78_instances))->set_global_position(parent->get_action_x() + 0, parent->get_action_y() + 0);
            pos_end_81_5_0: ;
        }
        ((Active*)get_instance(crystalcursor_78_instances))->set_direction(0);
    }
    event_81_5_end: ;
}
void Frames::event_func_774()
{
    // event 82_5
    {
        if (!(group_stage_selection_1)) goto event_82_5_end;
        if (!((((Active*)get_instance(crystalcursor_78_instances))->alterables->values.get(0)) == (1))) goto event_82_5_end;
        if (!(((Active*)get_instance(mahjong_195_instances))->flags & VISIBLE)) goto event_82_5_end;
        if (not_always_82_5 > loop_count) {
            not_always_82_5 = loop_count + 2;
            goto event_82_5_end;
        }
        not_always_82_5 = loop_count + 2;
        ((Active*)get_instance(mahjong_195_instances))->alterables->values.set(25, 4);
    }
    event_82_5_end: ;
}
void Frames::event_func_775()
{
    // event 83_5
    {
        if (!(group_stage_selection_1)) goto event_83_5_end;
        if (!((((Active*)get_instance(crystalcursor_78_instances))->alterables->values.get(0)) == (2))) goto event_83_5_end;
        if (not_always_83_5 > loop_count) {
            not_always_83_5 = loop_count + 2;
            goto event_83_5_end;
        }
        not_always_83_5 = loop_count + 2;
        ((Active*)get_instance(return_116_instances))->alterables->values.set(25, 4);
    }
    event_83_5_end: ;
}
void Frames::event_func_776()
{
    // event 84_5
    bool or_result_84_5 = false;
    bool or_temp_result_84_5_0 = false;
    {
        if (!(group_stage_selection_1)) goto or_event_84_5_0_end;
        playerinput_19_instances.clear_selection();
        for (ObjectIterator it(playerinput_19_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(6)) == (1))) { it.deselect(); continue; }
        }
        if (!playerinput_19_instances.has_selection()) goto or_event_84_5_0_end;
        crystalcursor_78_instances.clear_selection();
        for (ObjectIterator it(crystalcursor_78_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) > (0))) { it.deselect(); continue; }
        }
        if (!crystalcursor_78_instances.has_selection()) goto or_event_84_5_0_end;
        recordback_191_instances.clear_selection();
        for (ObjectIterator it(recordback_191_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) != (1))) { it.deselect(); continue; }
        }
        if (!recordback_191_instances.has_selection()) goto or_event_84_5_0_end;
        or_result_84_5 = true;
        or_temp_result_84_5_0 = true;
    }
    or_event_84_5_0_end: ;
    playerinput_19_instances.clear_saved_selection();
    recordback_191_instances.clear_saved_selection();
    crystalcursor_78_instances.clear_saved_selection();
    if (or_temp_result_84_5_0) {
        playerinput_19_instances.save_selection();
        recordback_191_instances.save_selection();
        crystalcursor_78_instances.save_selection();
    }
    // event 84_5
    bool or_temp_result_84_5_1 = false;
    {
        if (!(group_stage_selection_1)) goto or_event_84_5_1_end;
        playerinput_19_instances.clear_selection();
        for (ObjectIterator it(playerinput_19_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(6)) == (1))) { it.deselect(); continue; }
        }
        if (!playerinput_19_instances.has_selection()) goto or_event_84_5_1_end;
        crystalcursor_78_instances.clear_selection();
        for (ObjectIterator it(crystalcursor_78_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) > (1))) { it.deselect(); continue; }
        }
        if (!crystalcursor_78_instances.has_selection()) goto or_event_84_5_1_end;
        recordback_191_instances.clear_selection();
        for (ObjectIterator it(recordback_191_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (1))) { it.deselect(); continue; }
        }
        if (!recordback_191_instances.has_selection()) goto or_event_84_5_1_end;
        or_result_84_5 = true;
        or_temp_result_84_5_1 = true;
        or_event_84_5_1_end: ;
        if (or_temp_result_84_5_1) {
            playerinput_19_instances.save_selection();
            recordback_191_instances.save_selection();
            crystalcursor_78_instances.save_selection();
        }
        if (!or_result_84_5) goto or_final_or_event_84_5_1_end;
        recordback_191_instances.empty_selection();
        crystalcursor_78_instances.empty_selection();
        playerinput_19_instances.empty_selection();
        if (or_temp_result_84_5_0 || or_temp_result_84_5_1) {
            playerinput_19_instances.restore_selection();
        }
        if (or_temp_result_84_5_0 || or_temp_result_84_5_1) {
            recordback_191_instances.restore_selection();
        }
        if (or_temp_result_84_5_0 || or_temp_result_84_5_1) {
            crystalcursor_78_instances.restore_selection();
        }
        for (ObjectIterator it(crystalcursor_78_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.sub(3, 1);
        }
        media.play_id(SOUND_UI_MOVE_64, -1, 1);
        stagename_201_instances.clear_selection();
        for (ObjectIterator it(stagename_201_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(25, 4);
        }
        for (ObjectIterator it(crystalcursor_78_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(18, 7);
        }
        qualifier_3.clear_selection();
        for (QualifierIterator it(qualifier_3); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(24, 30);
        }
    }
    or_final_or_event_84_5_1_end: ;
}
void Frames::event_func_777()
{
    // event 85_5
    bool or_result_85_5 = false;
    bool or_temp_result_85_5_0 = false;
    {
        if (!(group_stage_selection_1)) goto or_event_85_5_0_end;
        playerinput_19_instances.clear_selection();
        for (ObjectIterator it(playerinput_19_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(7)) == (1))) { it.deselect(); continue; }
        }
        if (!playerinput_19_instances.has_selection()) goto or_event_85_5_0_end;
        crystalcursor_78_instances.clear_selection();
        for (ObjectIterator it(crystalcursor_78_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) < (12))) { it.deselect(); continue; }
        }
        if (!crystalcursor_78_instances.has_selection()) goto or_event_85_5_0_end;
        recordback_191_instances.clear_selection();
        for (ObjectIterator it(recordback_191_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) != (1))) { it.deselect(); continue; }
        }
        if (!recordback_191_instances.has_selection()) goto or_event_85_5_0_end;
        or_result_85_5 = true;
        or_temp_result_85_5_0 = true;
    }
    or_event_85_5_0_end: ;
    playerinput_19_instances.clear_saved_selection();
    recordback_191_instances.clear_saved_selection();
    crystalcursor_78_instances.clear_saved_selection();
    if (or_temp_result_85_5_0) {
        playerinput_19_instances.save_selection();
        recordback_191_instances.save_selection();
        crystalcursor_78_instances.save_selection();
    }
    // event 85_5
    bool or_temp_result_85_5_1 = false;
    {
        if (!(group_stage_selection_1)) goto or_event_85_5_1_end;
        playerinput_19_instances.clear_selection();
        for (ObjectIterator it(playerinput_19_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(7)) == (1))) { it.deselect(); continue; }
        }
        if (!playerinput_19_instances.has_selection()) goto or_event_85_5_1_end;
        crystalcursor_78_instances.clear_selection();
        for (ObjectIterator it(crystalcursor_78_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) < (2))) { it.deselect(); continue; }
        }
        if (!crystalcursor_78_instances.has_selection()) goto or_event_85_5_1_end;
        recordback_191_instances.clear_selection();
        for (ObjectIterator it(recordback_191_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (1))) { it.deselect(); continue; }
        }
        if (!recordback_191_instances.has_selection()) goto or_event_85_5_1_end;
        or_result_85_5 = true;
        or_temp_result_85_5_1 = true;
        or_event_85_5_1_end: ;
        if (or_temp_result_85_5_1) {
            playerinput_19_instances.save_selection();
            recordback_191_instances.save_selection();
            crystalcursor_78_instances.save_selection();
        }
        if (!or_result_85_5) goto or_final_or_event_85_5_1_end;
        recordback_191_instances.empty_selection();
        crystalcursor_78_instances.empty_selection();
        playerinput_19_instances.empty_selection();
        if (or_temp_result_85_5_0 || or_temp_result_85_5_1) {
            playerinput_19_instances.restore_selection();
        }
        if (or_temp_result_85_5_0 || or_temp_result_85_5_1) {
            recordback_191_instances.restore_selection();
        }
        if (or_temp_result_85_5_0 || or_temp_result_85_5_1) {
            crystalcursor_78_instances.restore_selection();
        }
        for (ObjectIterator it(crystalcursor_78_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(3, 1);
        }
        media.play_id(SOUND_UI_MOVE_64, -1, 1);
        stagename_201_instances.clear_selection();
        for (ObjectIterator it(stagename_201_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(25, 4);
        }
        for (ObjectIterator it(crystalcursor_78_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(18, 7);
        }
        qualifier_3.clear_selection();
        for (QualifierIterator it(qualifier_3); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.sub(24, 30);
        }
    }
    or_final_or_event_85_5_1_end: ;
}
void Frames::event_func_778()
{
    // event 86_5
    {
        if (!(group_stage_selection_1)) goto event_86_5_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(9)) == (1))) goto event_86_5_end;
        if (!((((Active*)get_instance(crystalcursor_78_instances))->alterables->values.get(0)) == (0))) goto event_86_5_end;
        ((Active*)get_instance(crystalcursor_78_instances))->alterables->values.add(0, 1);
        media.play_id(SOUND_UI_MOVE_64, -1, 1);
        ((Active*)get_instance(crystalcursor_78_instances))->alterables->values.add(18, 7);
        ((Active*)get_instance(crystalcursor_78_instances))->alterables->values.add(19, 5);
    }
    event_86_5_end: ;
}
void Frames::event_func_779()
{
    // event 87_5
    {
        if (!(group_stage_selection_1)) goto event_87_5_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(8)) == (1))) goto event_87_5_end;
        if (!((((Active*)get_instance(crystalcursor_78_instances))->alterables->values.get(0)) > (0))) goto event_87_5_end;
        ((Active*)get_instance(crystalcursor_78_instances))->alterables->values.sub(0, 1);
        media.play_id(SOUND_UI_MOVE_64, -1, 1);
        ((Active*)get_instance(crystalcursor_78_instances))->alterables->values.add(18, 7);
    }
    event_87_5_end: ;
}
void Frames::event_func_780()
{
    // event 88_5
    {
        if (!(group_stage_selection_1)) goto event_88_5_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(8)) == (0))) goto event_88_5_end;
        if (!((((Active*)get_instance(crystalcursor_78_instances))->alterables->values.get(0)) == (1))) goto event_88_5_end;
        if (((Active*)get_instance(mahjong_195_instances))->flags & VISIBLE) goto event_88_5_end;
        ((Active*)get_instance(crystalcursor_78_instances))->alterables->values.add(0, 1);
    }
    event_88_5_end: ;
}
void Frames::event_func_781()
{
    // event 89_5
    {
        if (!(group_stage_selection_1)) goto event_89_5_end;
        if (!((((Active*)get_instance(crystalcursor_78_instances))->alterables->values.get(19)) > (0))) goto event_89_5_end;
        ((Active*)get_instance(crystalcursor_78_instances))->alterables->values.sub(19, 1);
    }
    event_89_5_end: ;
}
void Frames::event_func_782()
{
    // event 90_5
    {
        if (!(group_stage_selection_1)) goto event_90_5_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(7)) == (1))) goto event_90_5_end;
        if (!((((Active*)get_instance(crystalcursor_78_instances))->alterables->values.get(0)) == (1))) goto event_90_5_end;
        if (!((((Active*)get_instance(crystalcursor_78_instances))->alterables->values.get(19)) <= (0))) goto event_90_5_end;
        ((Active*)get_instance(crystalcursor_78_instances))->alterables->values.add(0, 1);
        media.play_id(SOUND_UI_MOVE_64, -1, 1);
    }
    event_90_5_end: ;
}
void Frames::event_func_783()
{
    // event 91_5
    {
        if (!(group_stage_selection_1)) goto event_91_5_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(6)) == (1))) goto event_91_5_end;
        if (!((((Active*)get_instance(crystalcursor_78_instances))->alterables->values.get(0)) == (2))) goto event_91_5_end;
        if (!(((Active*)get_instance(mahjong_195_instances))->flags & VISIBLE)) goto event_91_5_end;
        media.play_id(SOUND_UI_MOVE_64, -1, 1);
        ((Active*)get_instance(crystalcursor_78_instances))->alterables->values.sub(0, 1);
    }
    event_91_5_end: ;
}
void Frames::event_func_784()
{
    // event 92_5
    {
        if (!(group_stage_selection_1)) goto event_92_5_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(8)) == (1))) goto event_92_5_end;
        if (!((((Active*)get_instance(crystalcursor_78_instances))->alterables->values.get(0)) == (1))) goto event_92_5_end;
        if (((Active*)get_instance(mahjong_195_instances))->flags & VISIBLE) goto event_92_5_end;
        ((Active*)get_instance(crystalcursor_78_instances))->alterables->values.sub(0, 1);
    }
    event_92_5_end: ;
}
void Frames::event_func_785()
{
    // event 93_5
    bool or_result_93_5 = false;
    bool or_temp_result_93_5_0 = false;
    {
        if (!(group_stage_selection_1)) goto or_event_93_5_0_end;
        playerinput_19_instances.clear_selection();
        for (ObjectIterator it(playerinput_19_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(10)) == (1))) { it.deselect(); continue; }
        }
        if (!playerinput_19_instances.has_selection()) goto or_event_93_5_0_end;
        or_result_93_5 = true;
        or_temp_result_93_5_0 = true;
    }
    or_event_93_5_0_end: ;
    playerinput_19_instances.clear_saved_selection();
    if (or_temp_result_93_5_0) {
        playerinput_19_instances.save_selection();
    }
    // event 93_5
    bool or_temp_result_93_5_1 = false;
    {
        if (!(group_stage_selection_1)) goto or_event_93_5_1_end;
        inputsp1_21_instances.clear_selection();
        for (ObjectIterator it(inputsp1_21_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(15)) == (1))) { it.deselect(); continue; }
        }
        if (!inputsp1_21_instances.has_selection()) goto or_event_93_5_1_end;
        or_result_93_5 = true;
        or_temp_result_93_5_1 = true;
        or_event_93_5_1_end: ;
        inputsp1_21_instances.clear_saved_selection();
        if (or_temp_result_93_5_1) {
            inputsp1_21_instances.save_selection();
        }
        if (!or_result_93_5) goto or_final_or_event_93_5_1_end;
        inputsp1_21_instances.empty_selection();
        playerinput_19_instances.empty_selection();
        if (or_temp_result_93_5_0) {
            playerinput_19_instances.restore_selection();
        }
        if (or_temp_result_93_5_1) {
            inputsp1_21_instances.restore_selection();
        }
        stagename_201_instances.clear_selection();
        for (ObjectIterator it(stagename_201_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(0);
        }
    }
    or_final_or_event_93_5_1_end: ;
}
void Frames::event_func_786()
{
    // event 94_5
    {
        if (!(group_stage_selection_1)) goto event_94_5_end;
        if (!((((Active*)get_instance(crystalcursor_78_instances))->alterables->values.get(3)) <= (12))) goto event_94_5_end;
        qualifier_3.clear_selection();
        for (QualifierIterator it(qualifier_3); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (((Active*)get_instance(crystalcursor_78_instances))->alterables->values.get_int(3)))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(4)) < (99))) { it.deselect(); continue; }
        }
        if (!qualifier_3.has_selection()) goto event_94_5_end;
        ((Active*)get_instance(crystalcursor_78_instances))->alterables->flags.enable(3);
    }
    event_94_5_end: ;
}
void Frames::event_func_787()
{
    // event 95_5
    bool or_result_95_5 = false;
    bool or_temp_result_95_5_0 = false;
    {
        if (!(group_stage_selection_1)) goto or_event_95_5_0_end;
        crystalcursor_78_instances.clear_selection();
        for (ObjectIterator it(crystalcursor_78_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) > (12))) { it.deselect(); continue; }
        }
        if (!crystalcursor_78_instances.has_selection()) goto or_event_95_5_0_end;
        if (!((global_values->get(1)) < (3))) goto or_event_95_5_0_end;
        if (!((((ArrayObject*)get_instance(recorddata_34_instances))->get_value(3+global_values->get(1), ((Active*)get_single(crystalcursor_78_instances, default_active_instance))->alterables->values.get_int(4))) != (0))) goto or_event_95_5_0_end;
        or_result_95_5 = true;
        or_temp_result_95_5_0 = true;
    }
    or_event_95_5_0_end: ;
    crystalcursor_78_instances.clear_saved_selection();
    if (or_temp_result_95_5_0) {
        crystalcursor_78_instances.save_selection();
    }
    // event 95_5
    bool or_temp_result_95_5_1 = false;
    {
        if (!(group_stage_selection_1)) goto or_event_95_5_1_end;
        crystalcursor_78_instances.clear_selection();
        for (ObjectIterator it(crystalcursor_78_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) > (12))) { it.deselect(); continue; }
        }
        if (!crystalcursor_78_instances.has_selection()) goto or_event_95_5_1_end;
        if (!((global_values->get(1)) > (3))) goto or_event_95_5_1_end;
        if (!((((ArrayObject*)get_instance(recorddata_34_instances))->get_value(2+global_values->get(1), ((Active*)get_single(crystalcursor_78_instances, default_active_instance))->alterables->values.get_int(4))) != (0))) goto or_event_95_5_1_end;
        or_result_95_5 = true;
        or_temp_result_95_5_1 = true;
        or_event_95_5_1_end: ;
        if (or_temp_result_95_5_1) {
            crystalcursor_78_instances.save_selection();
        }
        if (!or_result_95_5) goto or_final_or_event_95_5_1_end;
        crystalcursor_78_instances.empty_selection();
        if (or_temp_result_95_5_0 || or_temp_result_95_5_1) {
            crystalcursor_78_instances.restore_selection();
        }
        for (ObjectIterator it(crystalcursor_78_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(3);
        }
    }
    or_final_or_event_95_5_1_end: ;
}
void Frames::event_func_788()
{
    // event 96_5
    {
        if (!(group_stage_selection_1)) goto event_96_5_end;
        if (!(((Active*)get_instance(stagename_201_instances))->alterables->flags.is_on(0))) goto event_96_5_end;
        if (((Active*)get_instance(stagename_201_instances))->test_directions(2)) goto event_96_5_end;
        if (!((((Active*)get_instance(crystalcursor_78_instances))->alterables->values.get(0)) == (0))) goto event_96_5_end;
        if (!(((Active*)get_instance(crystalcursor_78_instances))->alterables->flags.is_on(3))) goto event_96_5_end;
        qualifier_3.clear_selection();
        for (QualifierIterator it(qualifier_3); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (((Active*)get_instance(crystalcursor_78_instances))->alterables->values.get_int(3)))) { it.deselect(); continue; }
        }
        if (!qualifier_3.has_selection()) goto event_96_5_end;
        for (QualifierIterator it(qualifier_3); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(0);
        }
        media.play_id(SOUND_UI_PAUSE_63, -1, 1);
            group_stage_selection_1 = false;
    
        if (!group_confirm_selection_1) {
            group_confirm_selection_1 = true;
        }
        ((Active*)get_instance(crystalcursor_78_instances))->set_visible(false);
        ((Active*)get_instance(stagename_201_instances))->alterables->flags.disable(0);
        ((Active*)get_instance(return_116_instances))->set_x(frame_right()+80);
        ((Active*)get_instance(return_116_instances))->set_direction(8);
        ((Active*)get_instance(crystalcursor_78_instances))->set_direction(0);
        ((Active*)get_instance(recordlabel_198_instances))->alterables->values.set(0, 0);
        ((Active*)get_instance(active11_199_instances))->alterables->values.set(0, 0);
        ((Active*)get_instance(mahjong_195_instances))->set_visible(false);
        ((Active*)get_instance(stageselect_203_instances))->set_visible(false);
    }
    event_96_5_end: ;
}
void Frames::event_func_789()
{
    // event 97_5
    {
        if (!(group_stage_selection_1)) goto event_97_5_end;
        if (!(((Active*)get_instance(stagename_201_instances))->alterables->flags.is_on(0))) goto event_97_5_end;
        if (!((((Active*)get_instance(crystalcursor_78_instances))->alterables->values.get(0)) == (0))) goto event_97_5_end;
        ((Active*)get_instance(stagename_201_instances))->alterables->flags.disable(0);
    }
    event_97_5_end: ;
}
void Frames::event_func_790()
{
    // event 98_5
    {
        if (!(group_stage_selection_1)) goto event_98_5_end;
        if (!(((Active*)get_instance(stagename_201_instances))->alterables->flags.is_on(0))) goto event_98_5_end;
        if (!((((Active*)get_instance(crystalcursor_78_instances))->alterables->values.get(0)) == (1))) goto event_98_5_end;
        if (!(((Active*)get_instance(mahjong_195_instances))->flags & VISIBLE)) goto event_98_5_end;
            group_stage_selection_1 = false;
    
        if (!group_transition_1) {
            group_transition_1 = true;
        }
        media.play_id(SOUND_UI_NEXT_56, -1, 1);
        media.stop_channel(32-1);
        fade_55_instances.empty_selection();
        // select single: false false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_fade_55(0, 0), 3);
            fade_55_instances.add_back();
        }
        fadeedge_58_instances.empty_selection();
        // select single: false false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_fadeedge_58(0, 0), 3);
            fadeedge_58_instances.add_back();
        }
        for (ObjectIterator it(fade_55_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(frame_left()-global_values->get(16)-120);
            ((Active*)*it)->set_y(frame_top());
            ((Active*)*it)->set_direction(8);
            ((Active*)*it)->set_x_scale(global_values->get(16));
            ((Active*)*it)->set_y_scale(240);
        }
        for (ObjectIterator it(fadeedge_58_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(frame_left());
            ((Active*)*it)->set_y(frame_top());
            ((Active*)*it)->set_direction(8);
        }
    }
    event_98_5_end: ;
}
void Frames::event_func_791()
{
    // event 99_5
    bool or_result_99_5 = false;
    bool or_temp_result_99_5_0 = false;
    {
        if (!(group_stage_selection_1)) goto or_event_99_5_0_end;
        stagename_201_instances.clear_selection();
        for (ObjectIterator it(stagename_201_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(0))) { it.deselect(); continue; }
        }
        if (!stagename_201_instances.has_selection()) goto or_event_99_5_0_end;
        crystalcursor_78_instances.clear_selection();
        for (ObjectIterator it(crystalcursor_78_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (2))) { it.deselect(); continue; }
        }
        if (!crystalcursor_78_instances.has_selection()) goto or_event_99_5_0_end;
        or_result_99_5 = true;
        or_temp_result_99_5_0 = true;
    }
    or_event_99_5_0_end: ;
    stagename_201_instances.clear_saved_selection();
    crystalcursor_78_instances.clear_saved_selection();
    if (or_temp_result_99_5_0) {
        stagename_201_instances.save_selection();
        crystalcursor_78_instances.save_selection();
    }
    // event 99_5
    bool or_temp_result_99_5_1 = false;
    {
        if (!(group_stage_selection_1)) goto or_event_99_5_1_end;
        playerinput_19_instances.clear_selection();
        for (ObjectIterator it(playerinput_19_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(11)) == (1))) { it.deselect(); continue; }
        }
        if (!playerinput_19_instances.has_selection()) goto or_event_99_5_1_end;
        crystalcursor_78_instances.clear_selection();
        for (ObjectIterator it(crystalcursor_78_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (2))) { it.deselect(); continue; }
        }
        if (!crystalcursor_78_instances.has_selection()) goto or_event_99_5_1_end;
        or_result_99_5 = true;
        or_temp_result_99_5_1 = true;
        or_event_99_5_1_end: ;
        playerinput_19_instances.clear_saved_selection();
        if (or_temp_result_99_5_1) {
            playerinput_19_instances.save_selection();
            crystalcursor_78_instances.save_selection();
        }
        if (!or_result_99_5) goto or_final_or_event_99_5_1_end;
        playerinput_19_instances.empty_selection();
        crystalcursor_78_instances.empty_selection();
        stagename_201_instances.empty_selection();
        if (or_temp_result_99_5_0) {
            stagename_201_instances.restore_selection();
        }
        if (or_temp_result_99_5_1) {
            playerinput_19_instances.restore_selection();
        }
        if (or_temp_result_99_5_0 || or_temp_result_99_5_1) {
            crystalcursor_78_instances.restore_selection();
        }
            group_stage_selection_1 = false;
    
        if (!group_transition_1) {
            group_transition_1 = true;
        }
        media.play_id(SOUND_UI_PAUSE_63, -1, 1);
        fade_55_instances.empty_selection();
        // select single: false false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_fade_55(0, 0), 3);
            fade_55_instances.add_back();
        }
        fadeedge_58_instances.empty_selection();
        // select single: false false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_fadeedge_58(0, 0), 3);
            fadeedge_58_instances.add_back();
        }
        for (ObjectIterator it(fade_55_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(frame_left()-global_values->get(16)-120);
            ((Active*)*it)->set_y(frame_top());
            ((Active*)*it)->set_direction(8);
            ((Active*)*it)->set_x_scale(global_values->get(16));
            ((Active*)*it)->set_y_scale(240);
        }
        for (ObjectIterator it(fadeedge_58_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(frame_left());
            ((Active*)*it)->set_y(frame_top());
            ((Active*)*it)->set_direction(8);
        }
    }
    or_final_or_event_99_5_1_end: ;
}
void Frames::event_func_792()
{
    // event 100_5
    {
        if (!(group_stage_selection_1)) goto event_100_5_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(11)) == (1))) goto event_100_5_end;
        if (!((((Active*)get_instance(crystalcursor_78_instances))->alterables->values.get(0)) != (2))) goto event_100_5_end;
        media.play_id(SOUND_UI_MOVE_64, -1, 1);
        ((Active*)get_instance(crystalcursor_78_instances))->alterables->values.add(18, 7);
        ((Active*)get_instance(crystalcursor_78_instances))->alterables->values.add(19, 5);
        ((Active*)get_instance(crystalcursor_78_instances))->alterables->values.set(0, 2);
    }
    event_100_5_end: ;
}
void Frames::event_func_793()
{
    // event 101_5
    {
        if (!(group_confirm_selection_1)) goto event_101_5_end;
        if (not_always_101_5 > loop_count) {
            not_always_101_5 = loop_count + 2;
            goto event_101_5_end;
        }
        not_always_101_5 = loop_count + 2;
        recordcolon2_197_instances.clear_selection();
        for (ObjectIterator it(recordcolon2_197_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
        }
        ((Counter*)get_instance(timerecordmin_207_instances))->set_visible(false);
        ((Counter*)get_instance(timerecordsec_206_instances))->set_visible(false);
        ((Counter*)get_instance(timerecordmil_204_instances))->set_visible(false);
        ((Counter*)get_instance(crystalrecord_205_instances))->set_visible(false);
        ((Active*)get_instance(active11_199_instances))->set_visible(false);
        ((Active*)get_instance(recordlabel_198_instances))->set_visible(false);
        ((Active*)get_instance(recordback_191_instances))->set_visible(false);
    }
    event_101_5_end: ;
}
void Frames::event_func_794()
{
    // event 102_5
    {
        if (!(group_confirm_selection_1)) goto event_102_5_end;
        qualifier_3.clear_selection();
        for (QualifierIterator it(qualifier_3); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(0))) { it.deselect(); continue; }
        }
        if (!qualifier_3.has_selection()) goto event_102_5_end;
        for (QualifierIterator it(qualifier_3); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, 184);
            ((Active*)*it)->alterables->values.set(2, 16);
        }
        ((Active*)get_instance(stagename_201_instances))->alterables->values.set(1, 336);
        ((Active*)get_instance(stagename_201_instances))->alterables->values.set(2, 32);
        ((Active*)get_instance(stagename_201_instances))->alterables->values.set(21, (((Active*)get_instance(stagename_201_instances))->alterables->values.get(21)*9+((Active*)get_instance(stagename_201_instances))->alterables->values.get(1))*0.1);
        ((Active*)get_instance(stagename_201_instances))->alterables->values.set(22, (((Active*)get_instance(stagename_201_instances))->alterables->values.get(22)*9+((Active*)get_instance(stagename_201_instances))->alterables->values.get(2))*0.1);
        for (QualifierIterator it(qualifier_3); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(21, (((Active*)*it)->alterables->values.get(21)*9+((Active*)*it)->alterables->values.get(1))*0.1);
            ((Active*)*it)->alterables->values.set(22, (((Active*)*it)->alterables->values.get(22)*9+((Active*)*it)->alterables->values.get(2))*0.1);
            ((Active*)*it)->set_direction(0);
        }
    }
    event_102_5_end: ;
}
void Frames::event_func_795()
{
    // event 103_5
    {
        if (!(group_confirm_selection_1)) goto event_103_5_end;
        qualifier_3.clear_selection();
        for (QualifierIterator it(qualifier_3); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(0))) { it.deselect(); continue; }
        }
        if (!qualifier_3.has_selection()) goto event_103_5_end;
        for (QualifierIterator it(qualifier_3); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, -80);
            ((Active*)*it)->alterables->values.set(2, ((Active*)*it)->get_y());
            ((Active*)*it)->alterables->values.set(21, (((Active*)*it)->alterables->values.get(21)*9+((Active*)*it)->alterables->values.get(1))*0.1);
            ((Active*)*it)->alterables->values.set(22, (((Active*)*it)->alterables->values.get(22)*9+((Active*)*it)->alterables->values.get(2))*0.1);
        }
    }
    event_103_5_end: ;
}
void Frames::event_func_796()
{
    // event 104_5
    {
        if (!(group_confirm_selection_1)) goto event_104_5_end;
        if (!((((Active*)get_instance(stagename_201_instances))->get_y()) <= (((Active*)get_instance(stagename_201_instances))->alterables->values.get(2)+5))) goto event_104_5_end;
        ((Active*)get_instance(start_196_instances))->set_x(get_max(((Active*)get_instance(start_196_instances))->get_x()-20, 320));
    }
    event_104_5_end: ;
}
void Frames::event_func_797()
{
    // event 105_5
    {
        if (!(group_confirm_selection_1)) goto event_105_5_end;
        if (!((((Active*)get_instance(start_196_instances))->get_x()) <= (320))) goto event_105_5_end;
        ((Active*)get_instance(yes_120_instances))->set_x(get_max(((Active*)get_instance(yes_120_instances))->get_x()-20, 320));
    }
    event_105_5_end: ;
}
void Frames::event_func_798()
{
    // event 106_5
    {
        if (!(group_confirm_selection_1)) goto event_106_5_end;
        if (!((((Active*)get_instance(yes_120_instances))->get_x()) <= (320))) goto event_106_5_end;
        ((Active*)get_instance(return_116_instances))->set_x(get_max(((Active*)get_instance(return_116_instances))->get_x()-20, 320));
    }
    event_106_5_end: ;
}
void Frames::event_func_799()
{
    // event 107_5
    {
        if (!(group_confirm_selection_1)) goto event_107_5_end;
        if (!((((Active*)get_instance(return_116_instances))->get_x()) <= (320))) goto event_107_5_end;
            group_confirm_selection_1 = false;
    
        if (!group_start_1) {
            group_start_1 = true;
        }
        {
            FrameObject * parent = ((Active*)get_instance(yes_120_instances));
            if (parent == NULL) goto pos_end_107_5_0;
            ((Active*)get_instance(crystalcursor_78_instances))->set_global_position(parent->get_action_x() + 0, parent->get_action_y() + 0);
            pos_end_107_5_0: ;
        }
        ((Active*)get_instance(crystalcursor_78_instances))->set_visible(true);
        ((Active*)get_instance(crystalcursor_78_instances))->alterables->values.set(0, 2);
        ((Active*)get_instance(return_116_instances))->alterables->values.set(23, 0);
    }
    event_107_5_end: ;
}
void Frames::event_func_800()
{
    // event 108_5
    {
        if (!(group_start_1)) goto event_108_5_end;
        stageicon1_200_instances.clear_selection();
        for (ObjectIterator it(stageicon1_200_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(0);
        }
    }
    event_108_5_end: ;
}
void Frames::event_func_801()
{
    // event 109_5
    bool or_result_109_5 = false;
    bool or_temp_result_109_5_0 = false;
    {
        if (!(group_start_1)) goto or_event_109_5_0_end;
        playerinput_19_instances.clear_selection();
        for (ObjectIterator it(playerinput_19_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(10)) == (1))) { it.deselect(); continue; }
        }
        if (!playerinput_19_instances.has_selection()) goto or_event_109_5_0_end;
        or_result_109_5 = true;
        or_temp_result_109_5_0 = true;
    }
    or_event_109_5_0_end: ;
    playerinput_19_instances.clear_saved_selection();
    if (or_temp_result_109_5_0) {
        playerinput_19_instances.save_selection();
    }
    // event 109_5
    bool or_temp_result_109_5_1 = false;
    {
        if (!(group_start_1)) goto or_event_109_5_1_end;
        inputsp1_21_instances.clear_selection();
        for (ObjectIterator it(inputsp1_21_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(15)) == (1))) { it.deselect(); continue; }
        }
        if (!inputsp1_21_instances.has_selection()) goto or_event_109_5_1_end;
        or_result_109_5 = true;
        or_temp_result_109_5_1 = true;
        or_event_109_5_1_end: ;
        inputsp1_21_instances.clear_saved_selection();
        if (or_temp_result_109_5_1) {
            inputsp1_21_instances.save_selection();
        }
        if (!or_result_109_5) goto or_final_or_event_109_5_1_end;
        inputsp1_21_instances.empty_selection();
        playerinput_19_instances.empty_selection();
        if (or_temp_result_109_5_0) {
            playerinput_19_instances.restore_selection();
        }
        if (or_temp_result_109_5_1) {
            inputsp1_21_instances.restore_selection();
        }
        stagename_201_instances.clear_selection();
        for (ObjectIterator it(stagename_201_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(0);
        }
    }
    or_final_or_event_109_5_1_end: ;
}
void Frames::event_func_802()
{
    // event 110_5
    {
        if (!(group_start_1)) goto event_110_5_end;
        if (!((((Active*)get_instance(crystalcursor_78_instances))->alterables->values.get(0)) == (2))) goto event_110_5_end;
        {
            FrameObject * parent = ((Active*)get_instance(yes_120_instances));
            if (parent == NULL) goto pos_end_110_5_0;
            ((Active*)get_instance(crystalcursor_78_instances))->set_global_position(parent->get_action_x() + 0, parent->get_action_y() + 0);
            pos_end_110_5_0: ;
        }
    }
    event_110_5_end: ;
}
void Frames::event_func_803()
{
    // event 111_5
    {
        if (!(group_start_1)) goto event_111_5_end;
        if (!((((Active*)get_instance(crystalcursor_78_instances))->alterables->values.get(0)) == (3))) goto event_111_5_end;
        {
            FrameObject * parent = ((Active*)get_instance(return_116_instances));
            if (parent == NULL) goto pos_end_111_5_0;
            ((Active*)get_instance(crystalcursor_78_instances))->set_global_position(parent->get_action_x() + 0, parent->get_action_y() + 0);
            pos_end_111_5_0: ;
        }
    }
    event_111_5_end: ;
}
void Frames::event_func_804()
{
    // event 112_5
    {
        if (!(group_start_1)) goto event_112_5_end;
        if (!(((Active*)get_instance(stagename_201_instances))->alterables->flags.is_on(0))) goto event_112_5_end;
        if (!((((Active*)get_instance(crystalcursor_78_instances))->alterables->values.get(0)) == (2))) goto event_112_5_end;
        media.play_id(SOUND_UI_NEXT_56, -1, 1);
        media.stop_channel(32-1);
            group_start_1 = false;
    
        if (!group_transition_1) {
            group_transition_1 = true;
        }
        ((Active*)get_instance(crystalcursor_78_instances))->alterables->values.set(0, 9);
        fade_55_instances.empty_selection();
        // select single: false false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_fade_55(0, 0), 3);
            fade_55_instances.add_back();
        }
        fadeedge_58_instances.empty_selection();
        // select single: false false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_fadeedge_58(0, 0), 3);
            fadeedge_58_instances.add_back();
        }
        for (ObjectIterator it(fade_55_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(frame_left()-global_values->get(16)-120);
            ((Active*)*it)->set_y(frame_top());
            ((Active*)*it)->set_direction(8);
            ((Active*)*it)->set_x_scale(global_values->get(16));
            ((Active*)*it)->set_y_scale(240);
        }
        for (ObjectIterator it(fadeedge_58_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(frame_left());
            ((Active*)*it)->set_y(frame_top());
            ((Active*)*it)->set_direction(8);
        }
    }
    event_112_5_end: ;
}
void Frames::event_func_805()
{
    // event 113_5
    {
        if (!(group_start_1)) goto event_113_5_end;
        if (!(((Active*)get_instance(stagename_201_instances))->alterables->flags.is_on(0))) goto event_113_5_end;
        if (!((((Active*)get_instance(crystalcursor_78_instances))->alterables->values.get(0)) == (3))) goto event_113_5_end;
        if (!((((ArrayObject*)get_instance(recorddata_34_instances))->get_value(1, 24)) > (0))) goto event_113_5_end;
        ((Active*)get_instance(mahjong_195_instances))->set_visible(true);
    }
    event_113_5_end: ;
}
void Frames::event_func_806()
{
    // event 114_5
    bool or_result_114_5 = false;
    bool or_temp_result_114_5_0 = false;
    {
        if (!(group_start_1)) goto or_event_114_5_0_end;
        stagename_201_instances.clear_selection();
        for (ObjectIterator it(stagename_201_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(0))) { it.deselect(); continue; }
        }
        if (!stagename_201_instances.has_selection()) goto or_event_114_5_0_end;
        crystalcursor_78_instances.clear_selection();
        for (ObjectIterator it(crystalcursor_78_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (3))) { it.deselect(); continue; }
        }
        if (!crystalcursor_78_instances.has_selection()) goto or_event_114_5_0_end;
        or_result_114_5 = true;
        or_temp_result_114_5_0 = true;
    }
    or_event_114_5_0_end: ;
    stagename_201_instances.clear_saved_selection();
    crystalcursor_78_instances.clear_saved_selection();
    if (or_temp_result_114_5_0) {
        stagename_201_instances.save_selection();
        crystalcursor_78_instances.save_selection();
    }
    // event 114_5
    bool or_temp_result_114_5_1 = false;
    {
        if (!(group_start_1)) goto or_event_114_5_1_end;
        playerinput_19_instances.clear_selection();
        for (ObjectIterator it(playerinput_19_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(11)) == (1))) { it.deselect(); continue; }
        }
        if (!playerinput_19_instances.has_selection()) goto or_event_114_5_1_end;
        crystalcursor_78_instances.clear_selection();
        for (ObjectIterator it(crystalcursor_78_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (3))) { it.deselect(); continue; }
        }
        if (!crystalcursor_78_instances.has_selection()) goto or_event_114_5_1_end;
        or_result_114_5 = true;
        or_temp_result_114_5_1 = true;
        or_event_114_5_1_end: ;
        playerinput_19_instances.clear_saved_selection();
        if (or_temp_result_114_5_1) {
            playerinput_19_instances.save_selection();
            crystalcursor_78_instances.save_selection();
        }
        if (!or_result_114_5) goto or_final_or_event_114_5_1_end;
        playerinput_19_instances.empty_selection();
        crystalcursor_78_instances.empty_selection();
        stagename_201_instances.empty_selection();
        if (or_temp_result_114_5_0) {
            stagename_201_instances.restore_selection();
        }
        if (or_temp_result_114_5_1) {
            playerinput_19_instances.restore_selection();
        }
        if (or_temp_result_114_5_0 || or_temp_result_114_5_1) {
            crystalcursor_78_instances.restore_selection();
        }
            group_start_1 = false;
    
        if (!group_return_to_stage_selection_1) {
            group_return_to_stage_selection_1 = true;
        }
        start_196_instances.clear_selection();
        for (ObjectIterator it(start_196_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(frame_right()+80);
        }
        yes_120_instances.clear_selection();
        for (ObjectIterator it(yes_120_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(frame_right()+80);
        }
        for (ObjectIterator it(crystalcursor_78_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
            ((Active*)*it)->set_direction(8);
        }
        for (ObjectIterator it(stagename_201_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.disable(0);
        }
        stageselect_203_instances.clear_selection();
        for (ObjectIterator it(stageselect_203_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(true);
        }
        return_116_instances.clear_selection();
        for (ObjectIterator it(return_116_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(479);
            ((Active*)*it)->set_direction(0);
        }
    }
    or_final_or_event_114_5_1_end: ;
}
void Frames::event_func_807()
{
    // event 115_5
    {
        if (!(group_start_1)) goto event_115_5_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(6)) == (1))) goto event_115_5_end;
        if (!((((Active*)get_instance(crystalcursor_78_instances))->alterables->values.get(0)) > (2))) goto event_115_5_end;
        ((Active*)get_instance(crystalcursor_78_instances))->alterables->values.sub(0, 1);
        media.play_id(SOUND_UI_MOVE_64, -1, 1);
        ((Active*)get_instance(yes_120_instances))->alterables->values.set(25, 4);
        ((Active*)get_instance(crystalcursor_78_instances))->alterables->values.add(18, 7);
    }
    event_115_5_end: ;
}
void Frames::event_func_808()
{
    // event 116_5
    bool or_result_116_5 = false;
    bool or_temp_result_116_5_0 = false;
    {
        if (!(group_start_1)) goto or_event_116_5_0_end;
        playerinput_19_instances.clear_selection();
        for (ObjectIterator it(playerinput_19_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(7)) == (1))) { it.deselect(); continue; }
        }
        if (!playerinput_19_instances.has_selection()) goto or_event_116_5_0_end;
        crystalcursor_78_instances.clear_selection();
        for (ObjectIterator it(crystalcursor_78_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) < (3))) { it.deselect(); continue; }
        }
        if (!crystalcursor_78_instances.has_selection()) goto or_event_116_5_0_end;
        or_result_116_5 = true;
        or_temp_result_116_5_0 = true;
    }
    or_event_116_5_0_end: ;
    playerinput_19_instances.clear_saved_selection();
    crystalcursor_78_instances.clear_saved_selection();
    if (or_temp_result_116_5_0) {
        playerinput_19_instances.save_selection();
        crystalcursor_78_instances.save_selection();
    }
    // event 116_5
    bool or_temp_result_116_5_1 = false;
    {
        if (!(group_start_1)) goto or_event_116_5_1_end;
        playerinput_19_instances.clear_selection();
        for (ObjectIterator it(playerinput_19_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(11)) == (1))) { it.deselect(); continue; }
        }
        if (!playerinput_19_instances.has_selection()) goto or_event_116_5_1_end;
        crystalcursor_78_instances.clear_selection();
        for (ObjectIterator it(crystalcursor_78_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) < (3))) { it.deselect(); continue; }
        }
        if (!crystalcursor_78_instances.has_selection()) goto or_event_116_5_1_end;
        or_result_116_5 = true;
        or_temp_result_116_5_1 = true;
        or_event_116_5_1_end: ;
        if (or_temp_result_116_5_1) {
            playerinput_19_instances.save_selection();
            crystalcursor_78_instances.save_selection();
        }
        if (!or_result_116_5) goto or_final_or_event_116_5_1_end;
        crystalcursor_78_instances.empty_selection();
        playerinput_19_instances.empty_selection();
        if (or_temp_result_116_5_0 || or_temp_result_116_5_1) {
            playerinput_19_instances.restore_selection();
        }
        if (or_temp_result_116_5_0 || or_temp_result_116_5_1) {
            crystalcursor_78_instances.restore_selection();
        }
        for (ObjectIterator it(crystalcursor_78_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(0, 1);
        }
        media.play_id(SOUND_UI_MOVE_64, -1, 1);
        return_116_instances.clear_selection();
        for (ObjectIterator it(return_116_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(25, 4);
        }
        for (ObjectIterator it(crystalcursor_78_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(18, 7);
        }
    }
    or_final_or_event_116_5_1_end: ;
}
void Frames::event_func_809()
{
    // event 117_5
    {
        if (!(group_return_to_stage_selection_1)) goto event_117_5_end;
        if (not_always_117_5 > loop_count) {
            not_always_117_5 = loop_count + 2;
            goto event_117_5_end;
        }
        not_always_117_5 = loop_count + 2;
        ((Active*)get_instance(recordlabel_198_instances))->set_visible(true);
        ((Active*)get_instance(return_116_instances))->set_x(479);
        ((Active*)get_instance(return_116_instances))->set_direction(0);
    }
    event_117_5_end: ;
}
