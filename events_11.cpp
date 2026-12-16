#include "events.h"
#include "framedata.h"
#include "lists.h"
#include "media.h"
#include "objects.h"
#include "bitarray.h"

void Frames::event_func_903()
{
    // event 1_6
    {
        set_display_center(320, -1);
        ((ArrayObject*)get_instance(savedata_28_instances))->load(str_save_37+number_to_string(global_values->get(10))+str_dat_38);
        ((TextBlitter*)get_instance(helpmessage_214_instances))->load(str_data_font_bmp_7);
    }
    event_1_6_end: ;
}
void Frames::event_func_904()
{
    // event 2_6
    {
        if (!(!media.is_channel_playing(32-1))) goto event_2_6_end;
        if (!((global_values->get(0)) > (0))) goto event_2_6_end;
        media.stop_samples();
        media.set_channel_volume(32-1, 100);
        media.play(str_data_bgm_m_results_ogg_39, 32-1, 0);
    }
    event_2_6_end: ;
}
void Frames::event_func_905()
{
    // event 3_6
    {
        if (!(!media.is_channel_playing(32-1))) goto event_3_6_end;
        if (!((global_values->get(0)) <= (0))) goto event_3_6_end;
        media.stop_samples();
        media.set_channel_volume(32-1, 100);
        media.play(str_data_bgm_m_menu1_ogg_36, 32-1, 0);
    }
    event_3_6_end: ;
}
void Frames::event_func_906()
{
    // event 12_6
    {
        characterslot_216_instances.clear_selection();
        spread_value(characterslot_216_instances, 0, 0);
    }
    event_12_6_end: ;
}
void Frames::event_func_907()
{
    // event 13_6
    {
        // group: Set Initial X/Y positions
        if (!((global_values->get(1)) == (0))) goto event_13_6_end;
        ((Active*)get_instance(crystalcursor_78_instances))->alterables->values.set(0, 0);
    }
    event_13_6_end: ;
}
void Frames::event_func_908()
{
    // event 14_6
    {
        // group: Set Initial X/Y positions
        if (!((global_values->get(1)) >= (2))) goto event_14_6_end;
        if (!((global_values->get(1)) <= (3))) goto event_14_6_end;
        ((Active*)get_instance(crystalcursor_78_instances))->alterables->values.set(0, 1);
    }
    event_14_6_end: ;
}
void Frames::event_func_909()
{
    // event 15_6
    {
        // group: Set Initial X/Y positions
        if (!((global_values->get(1)) == (4))) goto event_15_6_end;
        ((Active*)get_instance(crystalcursor_78_instances))->alterables->values.set(0, 3);
    }
    event_15_6_end: ;
}
void Frames::event_func_910()
{
    // event 16_6
    {
        // group: Set Initial X/Y positions
        if (!((global_values->get(1)) == (5))) goto event_16_6_end;
        ((Active*)get_instance(crystalcursor_78_instances))->alterables->values.set(0, 4);
    }
    event_16_6_end: ;
}
void Frames::event_func_911()
{
    // event 17_6
    {
        // group: Set Initial X/Y positions
        characterslot_216_instances.clear_selection();
        for (ObjectIterator it(characterslot_216_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (2))) { it.deselect(); continue; }
        }
        if (!characterslot_216_instances.has_selection()) goto event_17_6_end;
        for (ObjectIterator it(characterslot_216_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
        }
        ((Active*)get_instance(character4_221_instances))->set_visible(false);
        charname4_226_instances.clear_selection();
        for (ObjectIterator it(charname4_226_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_17_6_end: ;
}
void Frames::event_func_912()
{
    // event 18_6
    {
        // group: Unlockable characters
        if (!((((ArrayObject*)get_instance(recorddata_34_instances))->get_value(2, 42)) < (2))) goto event_18_6_end;
        if (!((((Active*)get_instance(character5_222_instances))->alterables->values.get(1)) != (1))) goto event_18_6_end;
        ((Active*)get_instance(charname3_225_instances))->set_visible(false);
        ((Active*)get_instance(character3_220_instances))->force_animation(5);
        ((Active*)get_instance(character3_220_instances))->alterables->flags.enable(0);
    }
    event_18_6_end: ;
}
void Frames::event_func_913()
{
    // event 19_6
    {
        // group: Unlockable characters
        if (!((((ArrayObject*)get_instance(recorddata_34_instances))->get_value(2, 65)) < (2))) goto event_19_6_end;
        if (!((((Active*)get_instance(character5_222_instances))->alterables->values.get(1)) != (1))) goto event_19_6_end;
        charname4_226_instances.clear_selection();
        for (ObjectIterator it(charname4_226_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
        }
        ((Active*)get_instance(character4_221_instances))->force_animation(5);
        ((Active*)get_instance(character4_221_instances))->alterables->flags.enable(0);
    }
    event_19_6_end: ;
}
void Frames::event_func_914()
{
    // event 20_6
    {
        charname4_226_instances.clear_selection();
        for (ObjectIterator it(charname4_226_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_20_6_end: ;
}
void Frames::event_func_915()
{
    // event 21_6
    {
        // group: Unlockable characters
        if (!((global_values->get(0)) > (0))) goto event_21_6_end;
        charname5_227_instances.clear_selection();
        for (ObjectIterator it(charname5_227_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
        }
        ((Active*)get_instance(character5_222_instances))->force_animation(5);
        ((Active*)get_instance(character5_222_instances))->alterables->flags.enable(0);
    }
    event_21_6_end: ;
}
void Frames::event_func_916()
{
    // event 22_6
    {
        // group: Unlockable characters
        characterslot_216_instances.clear_selection();
        for (ObjectIterator it(characterslot_216_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (3))) { it.deselect(); continue; }
        }
        if (!characterslot_216_instances.has_selection()) goto event_22_6_end;
        for (ObjectIterator it(characterslot_216_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->get_x()-72);
        }
        ((Active*)get_instance(character3_220_instances))->set_x(((Active*)get_instance(character3_220_instances))->get_x()-72);
        ((Active*)get_instance(charname3_225_instances))->set_x(((Active*)get_instance(charname3_225_instances))->get_x()-72);
    }
    event_22_6_end: ;
}
void Frames::event_func_917()
{
    // event 23_6
    {
        // group: Unlockable characters
        characterslot_216_instances.clear_selection();
        for (ObjectIterator it(characterslot_216_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (4))) { it.deselect(); continue; }
        }
        if (!characterslot_216_instances.has_selection()) goto event_23_6_end;
        for (ObjectIterator it(characterslot_216_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->get_x()-72);
        }
        ((Active*)get_instance(character5_222_instances))->set_x(((Active*)get_instance(character5_222_instances))->get_x()-72);
        charname5_227_instances.clear_selection();
        for (ObjectIterator it(charname5_227_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->get_x()-72);
        }
    }
    event_23_6_end: ;
}
void Frames::on_frame_7_start_events()
{
    event_func_903();
    event_func_904();
    event_func_905();
    event_func_841();
    event_func_906();
    event_func_907();
    event_func_908();
    event_func_909();
    event_func_910();
    event_func_911();
    event_func_912();
    event_func_913();
    event_func_914();
    event_func_915();
    event_func_916();
    event_func_917();
    event_func_237();
    event_func_238();
    event_func_239();
    event_func_240();
}
void Frames::on_frame_7_init()
{
    index = 6;
    width = 644;
    height = 320;
    virtual_width = 644;
    virtual_height = 320;
    background_color = Color(8, 0, 0);
    timer_base = 0;
    reset_image_cache();
    load_frame_7_images();
    flush_image_cache();
    layers.resize(3);
    layers[0].init(0, 1.0, 1.0, true, false, false);
    layers[1].init(1, 1.0, 1.0, true, false, false);
    layers[2].init(2, 1.0, 1.0, true, false, false);
    #ifdef CHOWDREN_HAS_MRT
    #endif
    #ifdef CHOWDREN_IS_3DS
    #endif
    static ObjectList* qualifier_1_instances[] = {&return_116_instances, &charname1_223_instances, &charname2_224_instances, &charname3_225_instances, &charname4_226_instances, &charname5_227_instances, NULL};
    qualifier_1.set(6, &qualifier_1_instances[0]);
    static ObjectList* qualifier_5_instances[] = {&character1_218_instances, &character2_219_instances, &character3_220_instances, &character4_221_instances, &character5_222_instances, NULL};
    qualifier_5.set(5, &qualifier_5_instances[0]);
    add_background_object(create_separatormasterobjects2_12(-192, -24), 1);
    add_background_object(create_checkerpattern_215(240, 0), 1);
    add_object(create_characterslot_216(391, 112), 1);
    add_object(create_characterslot_216(255, 112), 1);
    add_object(create_characterslot_216(119, 112), 1);
    add_object(create_characterslot_216(319, 56), 1);
    add_object(create_characterslot_216(183, 56), 1);
    add_object(create_playerinput_19(-176, 0), 1);
    add_object(create_masterinput_20(-152, 0), 1);
    add_object(create_inputsp1_21(-128, 0), 1);
    add_object(create_globalinputdata_22(-104, 0), 1);
    add_object(create_ringsparkle_193(-73, 167), 1);
    add_object(create_crystalcursor_217(387, 189), 1);
    add_object(create_return_116(439, 191), 1);
    add_object(create_character1_218(191, 64), 1);
    add_object(create_character2_219(327, 64), 1);
    add_object(create_character3_220(263, 120), 1);
    add_object(create_character4_221(127, 120), 1);
    add_object(create_character5_222(399, 120), 1);
    add_object(create_charname1_223(216, 111), 1);
    add_object(create_charname2_224(353, 111), 1);
    add_object(create_charname3_225(289, 167), 1);
    add_object(create_charname4_226(153, 167), 1);
    add_object(create_charname5_227(436, 168), 1);
    add_object(create_listhelpmessage_208(-144, 192), 1);
    add_object(create_mapdata_30(-144, 56), 1);
    add_object(create_savedata_28(-144, 152), 1);
    add_object(create_windowcontrol_27(-144, 24), 1);
    add_object(create_mapdata2_32(-144, 64), 1);
    add_object(create_recorddata_228(-144, 120), 1);
    add_background_object(create_backgroundsystembox_229(0, 0), 2);
    add_background_object(create_backdrop_210(0, 200), 2);
    add_background_object(create_backdrop_210(176, 200), 2);
    add_background_object(create_backdrop_210(352, 200), 2);
    add_background_object(create_backdrop_210(528, 200), 2);
    add_object(create_helpmessage_214(112, 216), 2);
    add_object(create_characterselect_230(308, 27), 2);
    add_object(create_fade_55(48, -376), 2);
    add_object(create_fadein_211(176, 0), 2);
    add_object(create_fadein_211(208, 0), 2);
    add_object(create_fadein_211(240, 0), 2);
    add_object(create_fadein_211(272, 0), 2);
    add_object(create_fadein_211(304, 0), 2);
    add_object(create_fadein_211(336, 0), 2);
    add_object(create_fadein_211(368, 0), 2);
    add_object(create_fadein_211(400, 0), 2);
    add_object(create_fadein_211(432, 0), 2);
    add_object(create_fadein_211(464, 0), 2);
    add_object(create_fadein_211(176, 32), 2);
    add_object(create_fadein_211(208, 32), 2);
    add_object(create_fadein_211(240, 32), 2);
    add_object(create_fadein_211(272, 32), 2);
    add_object(create_fadein_211(304, 32), 2);
    add_object(create_fadein_211(336, 32), 2);
    add_object(create_fadein_211(368, 32), 2);
    add_object(create_fadein_211(400, 32), 2);
    add_object(create_fadein_211(432, 32), 2);
    add_object(create_fadein_211(464, 32), 2);
    add_object(create_fadein_211(176, 64), 2);
    add_object(create_fadein_211(208, 64), 2);
    add_object(create_fadein_211(240, 64), 2);
    add_object(create_fadein_211(272, 64), 2);
    add_object(create_fadein_211(304, 64), 2);
    add_object(create_fadein_211(336, 64), 2);
    add_object(create_fadein_211(368, 64), 2);
    add_object(create_fadein_211(400, 64), 2);
    add_object(create_fadein_211(432, 64), 2);
    add_object(create_fadein_211(464, 64), 2);
    add_object(create_fadein_211(176, 96), 2);
    add_object(create_fadein_211(208, 96), 2);
    add_object(create_fadein_211(240, 96), 2);
    add_object(create_fadein_211(272, 96), 2);
    add_object(create_fadein_211(304, 96), 2);
    add_object(create_fadein_211(336, 96), 2);
    add_object(create_fadein_211(368, 96), 2);
    add_object(create_fadein_211(400, 96), 2);
    add_object(create_fadein_211(432, 96), 2);
    add_object(create_fadein_211(464, 96), 2);
    add_object(create_fadein_211(176, 128), 2);
    add_object(create_fadein_211(208, 128), 2);
    add_object(create_fadein_211(240, 128), 2);
    add_object(create_fadein_211(272, 128), 2);
    add_object(create_fadein_211(304, 128), 2);
    add_object(create_fadein_211(336, 128), 2);
    add_object(create_fadein_211(368, 128), 2);
    add_object(create_fadein_211(400, 128), 2);
    add_object(create_fadein_211(432, 128), 2);
    add_object(create_icona_213(127, 223), 2);
    add_object(create_iconb_212(447, 223), 2);
    add_object(create_fadein_211(464, 128), 2);
    add_object(create_fadein_211(176, 160), 2);
    add_object(create_fadein_211(208, 160), 2);
    add_object(create_fadein_211(240, 160), 2);
    add_object(create_fadein_211(272, 160), 2);
    add_object(create_fadein_211(304, 160), 2);
    add_object(create_fadein_211(336, 160), 2);
    add_object(create_fadein_211(368, 160), 2);
    add_object(create_fadein_211(400, 160), 2);
    add_object(create_fadein_211(432, 160), 2);
    add_object(create_fadein_211(464, 160), 2);
    add_object(create_fadein_211(176, 192), 2);
    add_object(create_fadein_211(208, 192), 2);
    add_object(create_fadein_211(240, 192), 2);
    add_object(create_fadein_211(272, 192), 2);
    add_object(create_fadein_211(304, 192), 2);
    add_object(create_fadein_211(336, 192), 2);
    add_object(create_fadein_211(368, 192), 2);
    add_object(create_fadein_211(400, 192), 2);
    add_object(create_fadein_211(432, 192), 2);
    add_object(create_fadein_211(464, 192), 2);
    add_object(create_fadein_211(176, 224), 2);
    add_object(create_fadein_211(208, 224), 2);
    add_object(create_fadein_211(240, 224), 2);
    add_object(create_fadein_211(272, 224), 2);
    add_object(create_fadein_211(304, 224), 2);
    add_object(create_fadein_211(336, 224), 2);
    add_object(create_fadein_211(368, 224), 2);
    add_object(create_fadein_211(400, 224), 2);
    add_object(create_fadein_211(432, 224), 2);
    add_object(create_fadein_211(464, 224), 2);
    add_object(create_fadein_211(144, 0), 2);
    add_object(create_fadein_211(144, 32), 2);
    add_object(create_fadein_211(144, 64), 2);
    add_object(create_fadein_211(144, 96), 2);
    add_object(create_fadein_211(144, 128), 2);
    add_object(create_fadein_211(144, 160), 2);
    add_object(create_fadein_211(144, 192), 2);
    add_object(create_fadein_211(144, 224), 2);
    add_object(create_fadein_211(496, 0), 2);
    add_object(create_fadein_211(496, 32), 2);
    add_object(create_fadein_211(496, 64), 2);
    add_object(create_fadein_211(496, 96), 2);
    add_object(create_fadein_211(496, 128), 2);
    add_object(create_fadein_211(496, 160), 2);
    add_object(create_fadein_211(496, 192), 2);
    add_object(create_fadein_211(496, 224), 2);
    add_object(create_fadein_211(112, 0), 2);
    add_object(create_fadein_211(112, 32), 2);
    add_object(create_fadein_211(112, 64), 2);
    add_object(create_fadein_211(112, 96), 2);
    add_object(create_fadein_211(112, 128), 2);
    add_object(create_fadein_211(112, 160), 2);
    add_object(create_fadein_211(112, 192), 2);
    add_object(create_fadein_211(112, 224), 2);
    loop_sound_hurt1_running = false;
    loop_sound_hurt1_index = 0;
    loop_sound_kick1_running = false;
    loop_sound_kick1_index = 0;
    loop_sound_kick0_running = false;
    loop_sound_kick0_index = 0;
    loop_stop_voices_running = false;
    loop_stop_voices_index = 0;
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
    loop_sound_hurt3_running = false;
    loop_sound_hurt3_index = 0;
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
    loop_sound_kick2_running = false;
    loop_sound_kick2_index = 0;
    loop_sound_stoppush_running = false;
    loop_sound_stoppush_index = 0;
    loop_sound_explode1_running = false;
    loop_sound_explode1_index = 0;
    loop_return_running = false;
    loop_return_index = 0;
    loop_record_inputs_running = false;
    loop_record_inputs_index = 0;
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
    loop_sound_explode2_running = false;
    loop_sound_explode2_index = 0;
    loop_sound_hurt0_running = false;
    loop_sound_hurt0_index = 0;
    loops = NULL;
    group_character_selected_1 = false;
    not_always_100_0 = loop_count;
    group_transition_1 = false;
    not_always_59_6 = loop_count;
    not_always_58_6 = loop_count;
    group_pc_controls_input_management_record_input_record_input_controller_1 = false;
    not_always_99_0 = loop_count;
    not_always_129_0 = loop_count;
    group_debug_mode_debugging_1 = false;
    once_condition_62_0 = false;
    once_condition_137_0 = false;
    group_sound_events_spade_1 = false;
    not_always_95_0 = loop_count;
    group_pc_controls_input_management_record_input_record_input_keyboard_mouse_1 = false;
    group_fade_in_1 = true;
    not_always_120_0 = loop_count;
    group_sound_events_milla_1 = false;
    group_sound_events_carol_1 = false;
    group_sound_events_lilac_1 = false;
    not_always_57_6 = loop_count;
    not_always_96_0 = loop_count;
    not_always_60_6 = loop_count;
    not_always_98_0 = loop_count;
    not_always_167_0 = loop_count;
    not_always_61_6 = loop_count;
    not_always_94_0 = loop_count;
    group_debug_mode_1 = false;
    not_always_139_0 = loop_count;
    not_always_149_0 = loop_count;
    not_always_97_0 = loop_count;
    group_sound_events_torque_1 = false;
    not_always_101_0 = loop_count;
    not_always_64_6 = loop_count;
    not_always_64_0 = loop_count;
    group_select_1 = false;
    not_always_65_0 = loop_count;
    group_mac_controls_1 = false;
    not_always_11_6 = loop_count;
    not_always_102_0 = loop_count;
    group_pc_controls_input_management_record_input_1 = false;
    not_always_63_0 = loop_count;
}
void Frames::event_func_918()
{
    // event 2_7
    {
        // group: Check for achievements
        if (!((((ArrayObject*)get_instance(recorddata_34_instances))->get_value(2, loop_check_index)) == (1))) goto event_2_7_end;
        global_values->set(0, -4);
        next_frame = 9 + 0;    
    
    }
    event_2_7_end: ;
}
void Frames::loop_check_7()
{
    event_func_918();
}
void Frames::event_func_919()
{
    // event 187_7
    {
        ((Active*)get_instance(controllermusic_133_instances))->alterables->values.set(11, 0);
        ((Active*)get_instance(controllermusic_133_instances))->alterables->values.set(3, -1);
        ((Active*)get_instance(controllermusic_133_instances))->alterables->values.set(6, 0);
        ((Active*)get_instance(controllermusic_133_instances))->alterables->values.set(10, 0);
        ((Active*)get_instance(controllermusic_133_instances))->alterables->values.set(9, 0);
        ((Active*)get_instance(controllermusic_133_instances))->alterables->values.set(7, 3);
        ((Active*)get_instance(controllermusic_133_instances))->alterables->values.set(5, 0);
        ((Active*)get_instance(controllermusic_133_instances))->alterables->values.set(4, 0);
        media.resume_samples();
        media.stop_samples();
        set_lives(get_max(global_values->get(28)-1, 1));
        global_values->set(23, 1);
    }
    event_187_7_end: ;
}
void Frames::loop_restart_7()
{
    event_func_86();
    event_func_919();
}
void Frames::test_collisions_7()
{
    ObjectList::iterator it1, it2;
}
void Frames::event_func_920()
{
    // event 4_7
    {
        if (!(frame_time >= 0.1)) goto event_4_7_end;
        if (!((global_values->get(0)) <= (0))) goto event_4_7_end;
        if (not_always_4_7 > loop_count) {
            not_always_4_7 = loop_count + 2;
            goto event_4_7_end;
        }
        not_always_4_7 = loop_count + 2;
        next_frame = 5 + 0;    
    
        media.stop_channel(32-1);
    }
    event_4_7_end: ;
}
void Frames::event_func_921()
{
    // event 5_7
    {
        if (!(frame_time >= 0.1)) goto event_5_7_end;
        if (!((global_values->get(0)) > (0))) goto event_5_7_end;
        if (not_always_5_7 > loop_count) {
            not_always_5_7 = loop_count + 2;
            goto event_5_7_end;
        }
        not_always_5_7 = loop_count + 2;
        next_frame = 3 + 0;    
    
        media.stop_channel(32-1);
        ((Active*)get_instance(controllermusic_133_instances))->alterables->values.set(3, 0);
        ((Active*)get_instance(controllermusic_133_instances))->alterables->values.set(10, 0);
        ((ArrayObject*)get_instance(functionmusic_231_instances))->clear();
        ((ArrayObject*)get_instance(queuemusic_232_instances))->clear();
    }
    event_5_7_end: ;
}
void Frames::event_func_922()
{
    // event 189_7
    {
        // group: Screen size
        if (!(is_key_pressed_once(SDLK_F5))) goto event_189_7_end;
        manager.set_scale_type(2);
        manager.set_window_scale(1.0);
        manager.set_window(false);
        global_values->set(24, 1);
    }
    event_189_7_end: ;
}
void Frames::event_func_923()
{
    // event 190_7
    {
        // group: Screen size
        if (!(is_key_pressed_once(SDLK_F6))) goto event_190_7_end;
        manager.set_scale_type(2);
        manager.set_window_scale(2.0);
        manager.set_window(false);
        global_values->set(24, 2);
    }
    event_190_7_end: ;
}
void Frames::event_func_924()
{
    // event 191_7
    {
        // group: Screen size
        if (!(is_key_pressed_once(SDLK_F7))) goto event_191_7_end;
        manager.set_scale_type(2);
        manager.set_window_scale(3.0);
        manager.set_window(false);
        global_values->set(24, 3);
    }
    event_191_7_end: ;
}
void Frames::handle_frame_8_events()
{
    test_collisions_7();
    event_func_920();
    event_func_921();
    if (next_frame != -1) return;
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
    event_func_222();
    if (!group_debug_mode_debugging_1) goto group_debug_mode_debugging_1_end;
    event_func_223();
    group_debug_mode_debugging_1_end: ;
    group_debug_mode_1_end: ;
    event_func_922();
    event_func_923();
    event_func_924();
    event_func_227();
}
void Frames::handle_frame_8_pre_events()
{
}
void Frames::event_func_925()
{
    // event 1_7
    {
        {
            loop_check_running = true;
            int times = int(99);
            loop_check_index = 0;
            while (loop_check_index < times) {
                loop_check_7();
                if (!loop_check_running) break;
                loop_check_index++;
            }
        }
        // {}
        // {}
    }
    event_1_7_end: ;
}
void Frames::event_func_926()
{
    // event 3_7
    {
        ((ArrayObject*)get_instance(recorddata_34_instances))->save(str_records_dat_9);
        ((SteamObject*)get_instance(sarassteampluginfreedomplanet_26_instances))->upload("./records.dat");
    }
    event_3_7_end: ;
}
void Frames::on_frame_8_start_events()
{
    event_func_925();
    event_func_926();
    event_func_237();
    event_func_238();
    event_func_239();
    event_func_240();
}
void Frames::on_frame_8_init()
{
    index = 7;
    width = 426;
    height = 240;
    virtual_width = 426;
    virtual_height = 240;
    background_color = Color(0, 0, 0);
    timer_base = 0;
    load_frame_8_images();
    layers.resize(1);
    layers[0].init(0, 1.0, 1.0, true, false, false);
    #ifdef CHOWDREN_HAS_MRT
    #endif
    #ifdef CHOWDREN_IS_3DS
    #endif
    add_background_object(create_separatormasterobjects2_12(-208, 0), 0);
    add_object(create_playerinput_19(-192, 24), 0);
    add_object(create_masterinput_20(-168, 24), 0);
    add_object(create_inputsp1_21(-144, 24), 0);
    add_object(create_globalinputdata_22(-120, 24), 0);
    add_object(create_sarassteampluginfreedomplanet_26(-192, 144), 0);
    add_object(create_controllermusic_133(-208, -40), 0);
    add_object(create_mapdata_30(-160, 80), 0);
    add_object(create_mapdata2_32(-160, 88), 0);
    add_object(create_recorddata_34(-160, 144), 0);
    add_object(create_functionmusic_231(-168, -40), 0);
    add_object(create_queuemusic_232(-128, -40), 0);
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
    loop_check_running = false;
    loop_check_index = 0;
    loop_sound_explode8_running = false;
    loop_sound_explode8_index = 0;
    loop_sound_explode3_running = false;
    loop_sound_explode3_index = 0;
    loop_sound_hurt3_running = false;
    loop_sound_hurt3_index = 0;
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
    loop_import_deadzones_running = false;
    loop_import_deadzones_index = 0;
    loop_sound_stoppush_running = false;
    loop_sound_stoppush_index = 0;
    loop_stop_voices_running = false;
    loop_stop_voices_index = 0;
    loop_return_running = false;
    loop_return_index = 0;
    loop_record_inputs_running = false;
    loop_record_inputs_index = 0;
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
    loop_sound_explode2_running = false;
    loop_sound_explode2_index = 0;
    loop_sound_hurt0_running = false;
    loop_sound_hurt0_index = 0;
    loops = NULL;
    group_sound_events_torque_1 = false;
    not_always_129_0 = loop_count;
    group_debug_mode_debugging_1 = false;
    not_always_99_0 = loop_count;
    once_condition_137_0 = false;
    group_sound_events_spade_1 = false;
    not_always_4_7 = loop_count;
    not_always_95_0 = loop_count;
    group_pc_controls_input_management_record_input_record_input_keyboard_mouse_1 = false;
    not_always_5_7 = loop_count;
    not_always_120_0 = loop_count;
    group_sound_events_milla_1 = false;
    group_sound_events_carol_1 = false;
    group_sound_events_lilac_1 = false;
    once_condition_62_0 = false;
    not_always_96_0 = loop_count;
    group_mac_controls_1 = false;
    not_always_98_0 = loop_count;
    not_always_167_0 = loop_count;
    group_debug_mode_1 = false;
    not_always_94_0 = loop_count;
    not_always_139_0 = loop_count;
    not_always_149_0 = loop_count;
    not_always_97_0 = loop_count;
    group_pc_controls_input_management_record_input_record_input_controller_1 = false;
    not_always_101_0 = loop_count;
    not_always_64_0 = loop_count;
    not_always_100_0 = loop_count;
    not_always_65_0 = loop_count;
    not_always_102_0 = loop_count;
    group_pc_controls_input_management_record_input_1 = false;
    not_always_63_0 = loop_count;
}
void Frames::event_func_927()
{
    // event 203_8
    {
        if (!(group_sound_events_spade_1)) goto event_203_8_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(0)) == (1))) goto event_203_8_end;
        media.play_id(SOUND_SPADE_HURT1_104, -1, 1);
    }
    event_203_8_end: ;
}
void Frames::loop_sound_hurt1_8()
{
    event_func_1();
    event_func_927();
    event_func_2();
    event_func_3();
    event_func_4();
}
void Frames::event_func_928()
{
    // event 212_8
    {
        if (!(group_sound_events_carol_1)) goto event_212_8_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(0)) == (2))) goto event_212_8_end;
        media.play_id(SOUND_COMMON_JUMP_8, -1, 1);
    }
    event_212_8_end: ;
}
void Frames::event_func_929()
{
    // event 213_8
    {
        if (!(group_sound_events_carol_1)) goto event_213_8_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(0)) == (3))) goto event_213_8_end;
        media.play_id(SOUND_JUMP_LO_232, -1, 1);
    }
    event_213_8_end: ;
}
void Frames::loop_sound_jump_8()
{
    event_func_17();
    event_func_18();
    event_func_928();
    event_func_929();
    event_func_19();
    event_func_20();
}
void Frames::event_func_930()
{
    // event 4_8
    {
        // group: Check for achievements
        if (!((((ArrayObject*)get_instance(recorddata_34_instances))->get_value(2, loop_check_index)) == (1))) goto event_4_8_end;
            group_check_stage_1 = false;
    
        ((ArrayObject*)get_instance(recorddata_34_instances))->save(str_records_dat_9);
        ((SteamObject*)get_instance(sarassteampluginfreedomplanet_26_instances))->upload("./records.dat");
        next_frame = 9 + 0;    
    
    }
    event_4_8_end: ;
}
void Frames::loop_check_8()
{
    event_func_930();
}
void Frames::event_func_931()
{
    // event 205_8
    {
        if (!(group_sound_events_spade_1)) goto event_205_8_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(0)) == (1))) goto event_205_8_end;
        media.play_id(SOUND_SPADE_HURT3_106, -1, 1);
    }
    event_205_8_end: ;
}
void Frames::loop_sound_hurt3_8()
{
    event_func_29();
    event_func_931();
    event_func_30();
    event_func_31();
    event_func_4();
}
void Frames::event_func_932()
{
    // event 209_8
    {
        if (!(group_sound_events_spade_1)) goto event_209_8_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(0)) == (1))) goto event_209_8_end;
        media.play_id(SOUND_SPADE_DIE_156, -1, 1);
    }
    event_209_8_end: ;
}
void Frames::loop_sound_die_8()
{
    event_func_37();
    event_func_932();
    event_func_38();
    event_func_39();
    event_func_40();
}
void Frames::event_func_933()
{
    // event 211_8
    {
        if (!(group_sound_events_spade_1)) goto event_211_8_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(0)) == (1))) goto event_211_8_end;
        media.stop_sample(SOUND_SPADE_HURT0_103);
        media.stop_sample(SOUND_SPADE_HURT1_104);
        media.stop_sample(SOUND_SPADE_HURT2_105);
        media.stop_sample(SOUND_SPADE_HURT3_106);
        media.stop_sample(SOUND_SPADE_ATTACK0_107);
        media.stop_sample(SOUND_SPADE_ATTACK1_108);
        media.stop_sample(SOUND_SPADE_WHYWONTMOVE_109);
    }
    event_211_8_end: ;
}
void Frames::loop_stop_voices_8()
{
    event_func_7();
    event_func_933();
    event_func_8();
    event_func_9();
    event_func_10();
}
void Frames::event_func_934()
{
    // event 207_8
    {
        if (!(group_sound_events_spade_1)) goto event_207_8_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(0)) == (1))) goto event_207_8_end;
        media.play_id(SOUND_SPADE_ATTACK1_108, -1, 1);
    }
    event_207_8_end: ;
}
void Frames::loop_sound_attack1_8()
{
    event_func_67();
    event_func_934();
    event_func_68();
}
void Frames::event_func_935()
{
    // event 206_8
    {
        if (!(group_sound_events_spade_1)) goto event_206_8_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(0)) == (1))) goto event_206_8_end;
        media.play_id(SOUND_SPADE_ATTACK0_107, -1, 1);
    }
    event_206_8_end: ;
}
void Frames::loop_sound_attack0_8()
{
    event_func_69();
    event_func_935();
    event_func_70();
    event_func_71();
}
void Frames::event_func_936()
{
    // event 208_8
    {
        if (!(group_sound_events_spade_1)) goto event_208_8_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(0)) == (1))) goto event_208_8_end;
        media.play_id(SOUND_SPADE_WHYWONTMOVE_109, -1, 1);
    }
    event_208_8_end: ;
}
void Frames::loop_sound_cantmoveit_8()
{
    event_func_79();
    event_func_936();
    event_func_80();
    event_func_81();
    event_func_82();
}
void Frames::event_func_937()
{
    // event 13_8
    {
        if (!(group_check_stage_1)) goto event_13_8_end;
        if (!((((Active*)get_instance(masterlevel_37_instances))->alterables->values.get(16)) == (string_to_number(((Text*)get_instance(stageidlist_132_instances))->get_paragraph(loop_stage_index))))) goto event_13_8_end;
        ((Active*)get_instance(menusequence_244_instances))->alterables->values.set(8, loop_stage_index);
    }
    event_13_8_end: ;
}
void Frames::loop_stage_8()
{
    event_func_937();
}
void Frames::event_func_938()
{
    // event 204_8
    {
        if (!(group_sound_events_spade_1)) goto event_204_8_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(0)) == (1))) goto event_204_8_end;
        media.play_id(SOUND_SPADE_HURT2_105, -1, 1);
    }
    event_204_8_end: ;
}
void Frames::loop_sound_hurt2_8()
{
    event_func_89();
    event_func_938();
    event_func_90();
    event_func_91();
    event_func_92();
}
void Frames::event_func_939()
{
    // event 202_8
    {
        if (!(group_sound_events_spade_1)) goto event_202_8_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(0)) == (1))) goto event_202_8_end;
        media.play_id(SOUND_SPADE_HURT0_103, -1, 1);
    }
    event_202_8_end: ;
}
void Frames::loop_sound_hurt0_8()
{
    event_func_95();
    event_func_939();
    event_func_96();
    event_func_97();
    event_func_92();
}
void Frames::test_collisions_8()
{
    ObjectList::iterator it1, it2;
}
void Frames::event_func_940()
{
    // event 8_8
    {
        // group: Check Character
        if (!((global_values->get(1)) < (3))) goto event_8_8_end;
        ((Active*)get_instance(menusequence_244_instances))->alterables->values.set(9, global_values->get(1));
    }
    event_8_8_end: ;
}
void Frames::event_func_941()
{
    // event 9_8
    {
        // group: Check Character
        if (!((global_values->get(1)) == (3))) goto event_9_8_end;
        ((Active*)get_instance(menusequence_244_instances))->alterables->values.set(9, 2);
    }
    event_9_8_end: ;
}
void Frames::event_func_942()
{
    // event 10_8
    {
        // group: Check Character
        if (!((global_values->get(1)) > (3))) goto event_10_8_end;
        ((Active*)get_instance(menusequence_244_instances))->alterables->values.set(9, global_values->get(1)-1);
    }
    event_10_8_end: ;
}
void Frames::event_func_943()
{
    // event 11_8
    {
        if (!(group_check_stage_1)) goto event_11_8_end;
        if (!((((Active*)get_instance(masterlevel_37_instances))->alterables->values.get(16)) == (99))) goto event_11_8_end;
        if (not_always_11_8 > loop_count) {
            not_always_11_8 = loop_count + 2;
            goto event_11_8_end;
        }
        not_always_11_8 = loop_count + 2;
        ((ArrayObject*)get_instance(recorddata_34_instances))->save(str_file_14+number_to_string(global_values->get(10))+str_sav_15);
        ((SteamObject*)get_instance(sarassteampluginfreedomplanet_26_instances))->upload("./records.dat");
    }
    event_11_8_end: ;
}
void Frames::event_func_944()
{
    // event 12_8
    {
        if (!(group_check_stage_1)) goto event_12_8_end;
        if (!((((Active*)get_instance(masterlevel_37_instances))->alterables->values.get(16)) == (99))) goto event_12_8_end;
        next_frame = 5 + 0;    
    
    }
    event_12_8_end: ;
}
void Frames::event_func_945()
{
    // event 14_8
    {
        if (!(group_check_stage_1)) goto event_14_8_end;
        if (not_always_14_8 > loop_count) {
            not_always_14_8 = loop_count + 2;
            goto event_14_8_end;
        }
        not_always_14_8 = loop_count + 2;
        ((Active*)get_instance(menusequence_244_instances))->alterables->flags.enable(0);
    }
    event_14_8_end: ;
}
void Frames::event_func_946()
{
    // event 15_8
    bool or_result_15_8 = false;
    bool or_temp_result_15_8_0 = false;
    {
        if (!(group_check_stage_1)) goto or_event_15_8_0_end;
        menusequence_244_instances.clear_selection();
        for (ObjectIterator it(menusequence_244_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(0))) { it.deselect(); continue; }
        }
        if (!menusequence_244_instances.has_selection()) goto or_event_15_8_0_end;
        masterlevel_37_instances.clear_selection();
        for (ObjectIterator it(masterlevel_37_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(25)) > (10000))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(25)) < (((ArrayObject*)get_instance(recorddata_34_instances))->get_value(3+((Active*)get_single(menusequence_244_instances, default_active_instance))->alterables->values.get(9), ((Active*)get_single(menusequence_244_instances, default_active_instance))->alterables->values.get(8)*2+1)))) { it.deselect(); continue; }
        }
        if (!masterlevel_37_instances.has_selection()) goto or_event_15_8_0_end;
        or_result_15_8 = true;
        or_temp_result_15_8_0 = true;
    }
    or_event_15_8_0_end: ;
    menusequence_244_instances.clear_saved_selection();
    masterlevel_37_instances.clear_saved_selection();
    if (or_temp_result_15_8_0) {
        menusequence_244_instances.save_selection();
        masterlevel_37_instances.save_selection();
    }
    // event 15_8
    bool or_temp_result_15_8_1 = false;
    {
        if (!(group_check_stage_1)) goto or_event_15_8_1_end;
        menusequence_244_instances.clear_selection();
        for (ObjectIterator it(menusequence_244_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(0))) { it.deselect(); continue; }
        }
        if (!menusequence_244_instances.has_selection()) goto or_event_15_8_1_end;
        masterlevel_37_instances.clear_selection();
        for (ObjectIterator it(masterlevel_37_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(25)) > (10000))) { it.deselect(); continue; }
        }
        if (!masterlevel_37_instances.has_selection()) goto or_event_15_8_1_end;
        if (!((((ArrayObject*)get_instance(recorddata_34_instances))->get_value(3+((Active*)get_single(menusequence_244_instances, default_active_instance))->alterables->values.get(9), ((Active*)get_single(menusequence_244_instances, default_active_instance))->alterables->values.get(8)*2+1)) <= (0))) goto or_event_15_8_1_end;
        or_result_15_8 = true;
        or_temp_result_15_8_1 = true;
        or_event_15_8_1_end: ;
        if (or_temp_result_15_8_1) {
            menusequence_244_instances.save_selection();
            masterlevel_37_instances.save_selection();
        }
        if (!or_result_15_8) goto or_final_or_event_15_8_1_end;
        masterlevel_37_instances.empty_selection();
        menusequence_244_instances.empty_selection();
        if (or_temp_result_15_8_0 || or_temp_result_15_8_1) {
            menusequence_244_instances.restore_selection();
        }
        if (or_temp_result_15_8_0 || or_temp_result_15_8_1) {
            masterlevel_37_instances.restore_selection();
        }
        recorddata_34_instances.clear_selection();
        for (ObjectIterator it(recorddata_34_instances); !it.end(); ++it) {
            ((ArrayObject*)*it)->set_value(int(((Active*)get_single(masterlevel_37_instances, it.current_index, default_active_instance))->alterables->values.get(25)), 3+((Active*)get_single(menusequence_244_instances, it.current_index, default_active_instance))->alterables->values.get(9), ((Active*)get_single(menusequence_244_instances, it.current_index, default_active_instance))->alterables->values.get(8)*2+1);
        }
    }
    or_final_or_event_15_8_1_end: ;
}
void Frames::event_func_947()
{
    // event 16_8
    {
        if (!(group_check_stage_1)) goto event_16_8_end;
        if (!(((Active*)get_instance(menusequence_244_instances))->alterables->flags.is_on(0))) goto event_16_8_end;
        if (!((((Active*)get_instance(masterlevel_37_instances))->alterables->values.get(9)) > (((ArrayObject*)get_instance(recorddata_34_instances))->get_value(3+((Active*)get_instance(menusequence_244_instances))->alterables->values.get(9), ((Active*)get_instance(menusequence_244_instances))->alterables->values.get(8)*2+2)))) goto event_16_8_end;
        ((ArrayObject*)get_instance(recorddata_34_instances))->set_value(((Active*)get_instance(masterlevel_37_instances))->alterables->values.get(9), 3+((Active*)get_instance(menusequence_244_instances))->alterables->values.get(9), ((Active*)get_instance(menusequence_244_instances))->alterables->values.get(8)*2+2);
    }
    event_16_8_end: ;
}
void Frames::event_func_948()
{
    // event 17_8
    {
        if (!(group_check_stage_1)) goto event_17_8_end;
        if (!(((Active*)get_instance(menusequence_244_instances))->alterables->flags.is_on(0))) goto event_17_8_end;
        ((ArrayObject*)get_instance(recorddata_34_instances))->save(str_records_dat_9);
        ((SteamObject*)get_instance(sarassteampluginfreedomplanet_26_instances))->upload("./records.dat");
    }
    event_17_8_end: ;
}
void Frames::event_func_949()
{
    // event 18_8
    {
        // group: Game Reset
        if (!(((Active*)get_instance(menusequence_244_instances))->alterables->flags.is_on(0))) goto event_18_8_end;
        if (not_always_18_8 > loop_count) {
            not_always_18_8 = loop_count + 2;
            goto event_18_8_end;
        }
        not_always_18_8 = loop_count + 2;
        global_values->set(13, 0);
        global_values->set(3, 0);
        global_values->set(14, 0);
        global_values->set(15, 0);
        ((Active*)get_instance(masterlevel_37_instances))->alterables->values.set(9, 0);
        ((Active*)get_instance(masterlevel_37_instances))->alterables->values.set(11, 0);
        ((Active*)get_instance(masterlevel_37_instances))->alterables->flags.disable(1);
        ((Active*)get_instance(masterlevel_37_instances))->alterables->flags.disable(2);
        ((Active*)get_instance(guilifebasemeter_130_instances))->alterables->values.set(1, 0);
        ((Active*)get_instance(controllermusic_133_instances))->alterables->values.set(11, 0);
        ((Active*)get_instance(controllermusic_133_instances))->alterables->values.set(3, -1);
        ((Active*)get_instance(controllermusic_133_instances))->alterables->values.set(6, 0);
        ((Active*)get_instance(controllermusic_133_instances))->alterables->values.set(10, 0);
        ((Active*)get_instance(playerothers_128_instances))->alterables->values.set(3, 0);
        ((Active*)get_instance(playerothers_128_instances))->alterables->values.set(4, 0);
        ((Active*)get_instance(playerothers_128_instances))->alterables->values.set(5, 0);
        ((Active*)get_instance(playerothers_128_instances))->alterables->values.set(6, 0);
        ((Active*)get_instance(guienergy_129_instances))->alterables->values.set(0, 0);
        global_values->set(4, 0);
        ((Active*)get_instance(playerothers_128_instances))->alterables->values.set(7, 0);
        ((Active*)get_instance(playerothers_128_instances))->alterables->values.set(9, 0);
        ((Active*)get_instance(masterlevel_37_instances))->alterables->flags.disable(3);
        ((Active*)get_instance(masterlevel_37_instances))->alterables->flags.disable(4);
        ((Active*)get_instance(masterlevel_37_instances))->alterables->flags.disable(5);
        ((Active*)get_instance(masterlevel_37_instances))->alterables->flags.disable(6);
        ((Active*)get_instance(masterlevel_37_instances))->alterables->flags.disable(7);
        ((Active*)get_instance(masterlevel_37_instances))->alterables->flags.disable(8);
        ((Active*)get_instance(masterlevel_37_instances))->alterables->flags.disable(9);
        ((Active*)get_instance(playerothers_128_instances))->alterables->values.set(24, 0);
        global_values->set(5, 0);
        global_values->set(6, 0);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(12, 0);
    }
    event_18_8_end: ;
}
void Frames::event_func_950()
{
    // event 19_8
    {
        // group: Game Reset
        if (!(((Active*)get_instance(menusequence_244_instances))->alterables->flags.is_on(0))) goto event_19_8_end;
        if (!((global_values->get(0)) <= (0))) goto event_19_8_end;
        if (not_always_19_8 > loop_count) {
            not_always_19_8 = loop_count + 2;
            goto event_19_8_end;
        }
        not_always_19_8 = loop_count + 2;
        ((Active*)get_instance(playerothers_128_instances))->alterables->values.set(1, 0);
        ((Active*)get_instance(playerothers_128_instances))->alterables->values.set(2, 0);
    }
    event_19_8_end: ;
}
void Frames::event_func_951()
{
    // event 20_8
    {
        // group: Game Reset
        if (!(((Active*)get_instance(menusequence_244_instances))->alterables->flags.is_on(0))) goto event_20_8_end;
        if (!((global_values->get(1)) == (3))) goto event_20_8_end;
        if (not_always_20_8 > loop_count) {
            not_always_20_8 = loop_count + 2;
            goto event_20_8_end;
        }
        not_always_20_8 = loop_count + 2;
        global_values->set(1, 2);
    }
    event_20_8_end: ;
}
void Frames::event_func_952()
{
    // event 21_8
    {
        if (!(group_stage_transitions_1)) goto event_21_8_end;
        if (!(((Active*)get_instance(menusequence_244_instances))->alterables->flags.is_on(0))) goto event_21_8_end;
        if (!((global_values->get(12)) >= (1))) goto event_21_8_end;
        ((Counter*)get_instance(guirings_127_instances))->set(14);
    }
    event_21_8_end: ;
}
void Frames::event_func_953()
{
    // event 22_8
    {
        if (!(group_stage_transitions_1)) goto event_22_8_end;
        if (!(((Active*)get_instance(menusequence_244_instances))->alterables->flags.is_on(0))) goto event_22_8_end;
        if (!((global_values->get(0)) == (1))) goto event_22_8_end;
        ((Active*)get_instance(masterlevel_37_instances))->alterables->values.set(25, 0);
    }
    event_22_8_end: ;
}
void Frames::event_func_954()
{
    // event 23_8
    {
        if (!(group_stage_transitions_1)) goto event_23_8_end;
        if (!(((Active*)get_instance(menusequence_244_instances))->alterables->flags.is_on(0))) goto event_23_8_end;
        if (!((global_values->get(0)) == (1))) goto event_23_8_end;
        if (!((((Active*)get_instance(menusequence_244_instances))->alterables->values.get(8)) == (0))) goto event_23_8_end;
        next_frame = 24 + 0;    
    
    }
    event_23_8_end: ;
}
void Frames::event_func_955()
{
    // event 24_8
    {
        if (!(group_stage_transitions_1)) goto event_24_8_end;
        if (!(((Active*)get_instance(menusequence_244_instances))->alterables->flags.is_on(0))) goto event_24_8_end;
        if (!((global_values->get(0)) == (1))) goto event_24_8_end;
        if (!((((Active*)get_instance(menusequence_244_instances))->alterables->values.get(8)) == (1))) goto event_24_8_end;
        next_frame = 24 + 0;    
    
    }
    event_24_8_end: ;
}
void Frames::event_func_956()
{
    // event 25_8
    {
        if (!(group_stage_transitions_1)) goto event_25_8_end;
        if (!(((Active*)get_instance(menusequence_244_instances))->alterables->flags.is_on(0))) goto event_25_8_end;
        if (!((global_values->get(0)) == (1))) goto event_25_8_end;
        if (!((((Active*)get_instance(menusequence_244_instances))->alterables->values.get(8)) == (2))) goto event_25_8_end;
        next_frame = 29 + 0;    
    
    }
    event_25_8_end: ;
}
void Frames::event_func_957()
{
    // event 26_8
    {
        if (!(group_stage_transitions_1)) goto event_26_8_end;
        if (!(((Active*)get_instance(menusequence_244_instances))->alterables->flags.is_on(0))) goto event_26_8_end;
        if (!((global_values->get(0)) == (1))) goto event_26_8_end;
        if (!((((Active*)get_instance(menusequence_244_instances))->alterables->values.get(8)) == (3))) goto event_26_8_end;
        next_frame = 35 + 0;    
    
    }
    event_26_8_end: ;
}
void Frames::event_func_958()
{
    // event 27_8
    {
        if (!(group_stage_transitions_1)) goto event_27_8_end;
        if (!(((Active*)get_instance(menusequence_244_instances))->alterables->flags.is_on(0))) goto event_27_8_end;
        if (!((global_values->get(0)) == (1))) goto event_27_8_end;
        if (!((((Active*)get_instance(menusequence_244_instances))->alterables->values.get(8)) == (4))) goto event_27_8_end;
        next_frame = 39 + 0;    
    
    }
    event_27_8_end: ;
}
void Frames::event_func_959()
{
    // event 28_8
    {
        if (!(group_stage_transitions_1)) goto event_28_8_end;
        if (!(((Active*)get_instance(menusequence_244_instances))->alterables->flags.is_on(0))) goto event_28_8_end;
        if (!((global_values->get(0)) == (1))) goto event_28_8_end;
        if (!((((Active*)get_instance(menusequence_244_instances))->alterables->values.get(8)) == (5))) goto event_28_8_end;
        if (!((global_values->get(1)) == (0))) goto event_28_8_end;
        next_frame = 44 + 0;    
    
    }
    event_28_8_end: ;
}
void Frames::event_func_960()
{
    // event 29_8
    {
        if (!(group_stage_transitions_1)) goto event_29_8_end;
        if (!(((Active*)get_instance(menusequence_244_instances))->alterables->flags.is_on(0))) goto event_29_8_end;
        if (!((global_values->get(0)) == (1))) goto event_29_8_end;
        if (!((((Active*)get_instance(menusequence_244_instances))->alterables->values.get(8)) == (5))) goto event_29_8_end;
        if (!((global_values->get(1)) != (0))) goto event_29_8_end;
        next_frame = 56 + 0;    
    
    }
    event_29_8_end: ;
}
void Frames::event_func_961()
{
    // event 30_8
    {
        if (!(group_stage_transitions_1)) goto event_30_8_end;
        if (!(((Active*)get_instance(menusequence_244_instances))->alterables->flags.is_on(0))) goto event_30_8_end;
        if (!((global_values->get(0)) == (1))) goto event_30_8_end;
        if (!((((Active*)get_instance(menusequence_244_instances))->alterables->values.get(8)) == (6))) goto event_30_8_end;
        if (!((global_values->get(1)) == (0))) goto event_30_8_end;
        next_frame = 50 + 0;    
    
    }
    event_30_8_end: ;
}
void Frames::event_func_962()
{
    // event 31_8
    {
        if (!(group_stage_transitions_1)) goto event_31_8_end;
        if (!(((Active*)get_instance(menusequence_244_instances))->alterables->flags.is_on(0))) goto event_31_8_end;
        if (!((global_values->get(0)) == (1))) goto event_31_8_end;
        if (!((((Active*)get_instance(menusequence_244_instances))->alterables->values.get(8)) == (6))) goto event_31_8_end;
        if (!((global_values->get(1)) != (0))) goto event_31_8_end;
        next_frame = 87 + 0;    
    
    }
    event_31_8_end: ;
}
void Frames::event_func_963()
{
    // event 32_8
    {
        if (!(group_stage_transitions_1)) goto event_32_8_end;
        if (!(((Active*)get_instance(menusequence_244_instances))->alterables->flags.is_on(0))) goto event_32_8_end;
        if (!((global_values->get(0)) == (1))) goto event_32_8_end;
        if (!((((Active*)get_instance(menusequence_244_instances))->alterables->values.get(8)) == (7))) goto event_32_8_end;
        if (!((global_values->get(1)) == (0))) goto event_32_8_end;
        next_frame = 87 + 0;    
    
    }
    event_32_8_end: ;
}
void Frames::event_func_964()
{
    // event 33_8
    {
        if (!(group_stage_transitions_1)) goto event_33_8_end;
        if (!(((Active*)get_instance(menusequence_244_instances))->alterables->flags.is_on(0))) goto event_33_8_end;
        if (!((global_values->get(0)) == (1))) goto event_33_8_end;
        if (!((((Active*)get_instance(menusequence_244_instances))->alterables->values.get(8)) == (7))) goto event_33_8_end;
        if (!((global_values->get(1)) != (0))) goto event_33_8_end;
        next_frame = 56 + 0;    
    
    }
    event_33_8_end: ;
}
void Frames::event_func_965()
{
    // event 34_8
    {
        if (!(group_stage_transitions_1)) goto event_34_8_end;
        if (!(((Active*)get_instance(menusequence_244_instances))->alterables->flags.is_on(0))) goto event_34_8_end;
        if (!((global_values->get(0)) == (1))) goto event_34_8_end;
        if (!((((Active*)get_instance(menusequence_244_instances))->alterables->values.get(8)) == (8))) goto event_34_8_end;
        if (!((global_values->get(1)) != (0))) goto event_34_8_end;
        next_frame = 44 + 0;    
    
    }
    event_34_8_end: ;
}
void Frames::event_func_966()
{
    // event 35_8
    {
        if (!(group_stage_transitions_1)) goto event_35_8_end;
        if (!(((Active*)get_instance(menusequence_244_instances))->alterables->flags.is_on(0))) goto event_35_8_end;
        if (!((global_values->get(0)) == (1))) goto event_35_8_end;
        if (!((((Active*)get_instance(menusequence_244_instances))->alterables->values.get(8)) == (8))) goto event_35_8_end;
        if (!((global_values->get(1)) == (0))) goto event_35_8_end;
        next_frame = 87 + 0;    
    
    }
    event_35_8_end: ;
}
void Frames::event_func_967()
{
    // event 36_8
    {
        if (!(group_stage_transitions_1)) goto event_36_8_end;
        if (!(((Active*)get_instance(menusequence_244_instances))->alterables->flags.is_on(0))) goto event_36_8_end;
        if (!((global_values->get(0)) == (1))) goto event_36_8_end;
        if (!((((Active*)get_instance(menusequence_244_instances))->alterables->values.get(8)) == (9))) goto event_36_8_end;
        next_frame = 65 + 0;    
    
    }
    event_36_8_end: ;
}
void Frames::event_func_968()
{
    // event 37_8
    {
        if (!(group_stage_transitions_1)) goto event_37_8_end;
        if (!(((Active*)get_instance(menusequence_244_instances))->alterables->flags.is_on(0))) goto event_37_8_end;
        if (!((global_values->get(0)) == (1))) goto event_37_8_end;
        if (!((((Active*)get_instance(menusequence_244_instances))->alterables->values.get(8)) == (10))) goto event_37_8_end;
        next_frame = 67 + 0;    
    
    }
    event_37_8_end: ;
}
void Frames::event_func_969()
{
    // event 38_8
    {
        if (!(group_stage_transitions_1)) goto event_38_8_end;
        if (!(((Active*)get_instance(menusequence_244_instances))->alterables->flags.is_on(0))) goto event_38_8_end;
        if (!((global_values->get(0)) == (1))) goto event_38_8_end;
        if (!((((Active*)get_instance(menusequence_244_instances))->alterables->values.get(8)) == (11))) goto event_38_8_end;
        next_frame = 69 + 0;    
    
    }
    event_38_8_end: ;
}
void Frames::event_func_970()
{
    // event 39_8
    {
        if (!(group_stage_transitions_1)) goto event_39_8_end;
        if (!(((Active*)get_instance(menusequence_244_instances))->alterables->flags.is_on(0))) goto event_39_8_end;
        if (!((global_values->get(0)) == (1))) goto event_39_8_end;
        if (!((((Active*)get_instance(menusequence_244_instances))->alterables->values.get(8)) == (12))) goto event_39_8_end;
        next_frame = 71 + 0;    
    
    }
    event_39_8_end: ;
}
void Frames::event_func_971()
{
    // event 40_8
    {
        if (!(group_stage_transitions_1)) goto event_40_8_end;
        if (!(((Active*)get_instance(menusequence_244_instances))->alterables->flags.is_on(0))) goto event_40_8_end;
        if (!((global_values->get(0)) == (1))) goto event_40_8_end;
        if (!((((Active*)get_instance(menusequence_244_instances))->alterables->values.get(8)) == (13))) goto event_40_8_end;
        next_frame = 86 + 0;    
    
    }
    event_40_8_end: ;
}
void Frames::event_func_972()
{
    // event 41_8
    {
        if (!(group_stage_transitions_1)) goto event_41_8_end;
        if (!(((Active*)get_instance(menusequence_244_instances))->alterables->flags.is_on(0))) goto event_41_8_end;
        if (!((global_values->get(0)) == (2))) goto event_41_8_end;
        ((Active*)get_instance(masterlevel_37_instances))->alterables->values.set(25, 0);
    }
    event_41_8_end: ;
}
void Frames::event_func_973()
{
    // event 42_8
    {
        if (!(group_stage_transitions_1)) goto event_42_8_end;
        if (!(((Active*)get_instance(menusequence_244_instances))->alterables->flags.is_on(0))) goto event_42_8_end;
        if (!((global_values->get(0)) == (2))) goto event_42_8_end;
        if (!((((Active*)get_instance(menusequence_244_instances))->alterables->values.get(8)) == (0))) goto event_42_8_end;
        next_frame = 85 + 0;    
    
        global_values->set(4, 23);
    }
    event_42_8_end: ;
}
void Frames::event_func_974()
{
    // event 43_8
    {
        if (!(group_stage_transitions_1)) goto event_43_8_end;
        if (!(((Active*)get_instance(menusequence_244_instances))->alterables->flags.is_on(0))) goto event_43_8_end;
        if (!((global_values->get(0)) == (2))) goto event_43_8_end;
        if (!((((Active*)get_instance(menusequence_244_instances))->alterables->values.get(8)) == (1))) goto event_43_8_end;
        next_frame = 78 + 0;    
    
        global_values->set(4, 1);
    }
    event_43_8_end: ;
}
void Frames::event_func_975()
{
    // event 44_8
    {
        if (!(group_stage_transitions_1)) goto event_44_8_end;
        if (!(((Active*)get_instance(menusequence_244_instances))->alterables->flags.is_on(0))) goto event_44_8_end;
        if (!((global_values->get(0)) == (2))) goto event_44_8_end;
        if (!((((Active*)get_instance(menusequence_244_instances))->alterables->values.get(8)) == (2))) goto event_44_8_end;
        if (!((global_values->get(1)) != (2))) goto event_44_8_end;
        if (!((global_values->get(1)) != (4))) goto event_44_8_end;
        next_frame = 79 + 0;    
    
        global_values->set(4, 2);
    }
    event_44_8_end: ;
}
void Frames::event_func_976()
{
    // event 45_8
    {
        if (!(group_stage_transitions_1)) goto event_45_8_end;
        if (!(((Active*)get_instance(menusequence_244_instances))->alterables->flags.is_on(0))) goto event_45_8_end;
        if (!((global_values->get(0)) == (2))) goto event_45_8_end;
        if (!((((Active*)get_instance(menusequence_244_instances))->alterables->values.get(8)) == (2))) goto event_45_8_end;
        if (!((global_values->get(1)) == (2))) goto event_45_8_end;
        next_frame = 79 + 0;    
    
        global_values->set(4, 3);
    }
    event_45_8_end: ;
}
void Frames::event_func_977()
{
    // event 46_8
    {
        if (!(group_stage_transitions_1)) goto event_46_8_end;
        if (!(((Active*)get_instance(menusequence_244_instances))->alterables->flags.is_on(0))) goto event_46_8_end;
        if (!((global_values->get(0)) == (2))) goto event_46_8_end;
        if (!((((Active*)get_instance(menusequence_244_instances))->alterables->values.get(8)) == (2))) goto event_46_8_end;
        if (!((global_values->get(1)) == (4))) goto event_46_8_end;
        next_frame = 79 + 0;    
    
        global_values->set(4, 3);
    }
    event_46_8_end: ;
}
void Frames::event_func_978()
{
    // event 47_8
    {
        if (!(group_stage_transitions_1)) goto event_47_8_end;
        if (!(((Active*)get_instance(menusequence_244_instances))->alterables->flags.is_on(0))) goto event_47_8_end;
        if (!((global_values->get(0)) == (2))) goto event_47_8_end;
        if (!((((Active*)get_instance(menusequence_244_instances))->alterables->values.get(8)) == (3))) goto event_47_8_end;
        global_values->set(4, 1);
        next_frame = 81 + 0;    
    
    }
    event_47_8_end: ;
}
void Frames::event_func_979()
{
    // event 48_8
    {
        if (!(group_stage_transitions_1)) goto event_48_8_end;
        if (!(((Active*)get_instance(menusequence_244_instances))->alterables->flags.is_on(0))) goto event_48_8_end;
        if (!((global_values->get(0)) == (2))) goto event_48_8_end;
        if (!((((Active*)get_instance(menusequence_244_instances))->alterables->values.get(8)) == (4))) goto event_48_8_end;
        next_frame = 36 + 0;    
    
        global_values->set(4, 99);
    }
    event_48_8_end: ;
}
void Frames::event_func_980()
{
    // event 49_8
    {
        if (!(group_stage_transitions_1)) goto event_49_8_end;
        if (!(((Active*)get_instance(menusequence_244_instances))->alterables->flags.is_on(0))) goto event_49_8_end;
        if (!((global_values->get(0)) == (2))) goto event_49_8_end;
        if (!((((Active*)get_instance(menusequence_244_instances))->alterables->values.get(8)) == (5))) goto event_49_8_end;
        next_frame = 85 + 0;    
    
        global_values->set(4, 13);
    }
    event_49_8_end: ;
}
