#include "events.h"
#include "framedata.h"
#include "lists.h"
#include "media.h"
#include "objects.h"
#include "bitarray.h"

void Frames::event_func_1163()
{
    // event 150_10
    {
        if (!(group_gallery_1 && group_gallery_transition_1)) goto event_150_10_end;
        fade_55_instances.clear_selection();
        for (ObjectIterator it(fade_55_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_directions(256))) { it.deselect(); continue; }
        }
        if (!fade_55_instances.has_selection()) goto event_150_10_end;
        for (ObjectIterator it(fade_55_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(get_min(((Active*)*it)->get_x()+32, frame_left()));
            ((Active*)*it)->alterables->values.add(5, 1);
            ((Active*)*it)->set_layer(4-1);
        }
        fadeedge_58_instances.clear_selection();
        for (ObjectIterator it(fadeedge_58_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)get_single(fade_55_instances, it.current_index, default_active_instance))->get_x()+global_values->get(16)+120);
            ((Active*)*it)->set_layer(4-1);
        }
    }
    event_150_10_end: ;
}
void Frames::event_func_1164()
{
    // event 151_10
    {
        if (!(group_gallery_1 && group_gallery_transition_1)) goto event_151_10_end;
        fade_55_instances.clear_selection();
        for (ObjectIterator it(fade_55_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) > (50))) { it.deselect(); continue; }
        }
        if (!fade_55_instances.has_selection()) goto event_151_10_end;
        next_frame = 3 + 0;    
    
    }
    event_151_10_end: ;
}
void Frames::event_func_1165()
{
    // event 152_10
    {
        if (!(group_gallery_1)) goto event_152_10_end;
        qualifier_1.clear_selection();
        for (QualifierIterator it(qualifier_1); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(25)) > (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(23)) == (0))) { it.deselect(); continue; }
        }
        if (!qualifier_1.has_selection()) goto event_152_10_end;
        for (QualifierIterator it(qualifier_1); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(23, ((Active*)*it)->get_x());
            ((Active*)*it)->alterables->values.set(24, ((Active*)*it)->get_y());
        }
    }
    event_152_10_end: ;
}
void Frames::event_func_1166()
{
    // event 153_10
    {
        if (!(group_gallery_1)) goto event_153_10_end;
        qualifier_1.clear_selection();
        for (QualifierIterator it(qualifier_1); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(25)) > (0))) { it.deselect(); continue; }
        }
        if (!qualifier_1.has_selection()) goto event_153_10_end;
        for (QualifierIterator it(qualifier_1); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->alterables->values.get(23)+cos_deg(((Active*)*it)->alterables->values.get(25)*200)*((Active*)*it)->alterables->values.get(25));
            ((Active*)*it)->set_y(((Active*)*it)->alterables->values.get(24)+sin_deg(((Active*)*it)->alterables->values.get(25)*200)*((Active*)*it)->alterables->values.get(25)*0.5);
            ((Active*)*it)->alterables->values.set(25, get_max(((Active*)*it)->alterables->values.get(25)-0.4, 0));
        }
    }
    event_153_10_end: ;
}
void Frames::event_func_1167()
{
    // event 154_10
    {
        ((Active*)get_instance(charname1_223_instances))->alterables->flags.disable(0);
    }
    event_154_10_end: ;
}
void Frames::handle_frame_11_events()
{
    test_collisions_10();
    if (next_frame != -1) return;
    if (!group_gallery_1) goto group_gallery_1_end;
    event_func_1041();
    if (!group_gallery_fade_in_1) goto group_gallery_fade_in_1_end;
    event_func_1042();
    event_func_1042();
    event_func_1042();
    event_func_1042();
    event_func_1043();
    event_func_1044();
    group_gallery_fade_in_1_end: ;
    event_func_1045();
    if (!group_gallery_content_display_1) goto group_gallery_content_display_1_end;
    event_func_1046();
    event_func_1047();
    event_func_1048();
    event_func_1049();
    event_func_1050();
    event_func_1051();
    event_func_1052();
    event_func_1053();
    event_func_1054();
    event_func_1055();
    event_func_1056();
    event_func_1057();
    event_func_1058();
    event_func_1059();
    event_func_1060();
    event_func_1061();
    group_gallery_content_display_1_end: ;
    event_func_1062();
    event_func_1063();
    if (!group_gallery_main_menu_select_1) goto group_gallery_main_menu_select_1_end;
    event_func_1064();
    event_func_1065();
    event_func_1066();
    event_func_1067();
    event_func_1068();
    event_func_1069();
    event_func_1070();
    event_func_1071();
    event_func_1072();
    event_func_1073();
    event_func_1074();
    event_func_1075();
    event_func_1076();
    event_func_1077();
    event_func_1078();
    event_func_1079();
    event_func_1080();
    event_func_1081();
    event_func_1082();
    event_func_1083();
    event_func_1084();
    event_func_1085();
    event_func_1086();
    event_func_1087();
    event_func_1088();
    event_func_1089();
    event_func_1090();
    event_func_1091();
    event_func_1092();
    event_func_1093();
    event_func_1094();
    event_func_1095();
    event_func_1096();
    event_func_1097();
    event_func_1098();
    event_func_1099();
    event_func_1100();
    event_func_1101();
    event_func_1102();
    event_func_1103();
    event_func_1104();
    event_func_1105();
    event_func_1106();
    event_func_1107();
    event_func_1108();
    event_func_1109();
    event_func_1110();
    event_func_1111();
    event_func_1112();
    event_func_1113();
    event_func_1114();
    event_func_1115();
    event_func_1116();
    event_func_1117();
    event_func_1118();
    event_func_1119();
    event_func_1120();
    event_func_1121();
    event_func_1122();
    event_func_1123();
    group_gallery_main_menu_select_1_end: ;
    event_func_1124();
    event_func_1125();
    event_func_1126();
    event_func_1127();
    event_func_1128();
    event_func_1129();
    event_func_1130();
    event_func_1131();
    event_func_1132();
    event_func_1133();
    event_func_1134();
    event_func_1135();
    event_func_1136();
    event_func_1137();
    event_func_1138();
    event_func_1139();
    event_func_1140();
    event_func_1141();
    event_func_1142();
    event_func_1143();
    event_func_1144();
    event_func_1145();
    event_func_1146();
    event_func_1147();
    event_func_1148();
    event_func_1149();
    event_func_1150();
    event_func_1151();
    event_func_1152();
    event_func_1153();
    event_func_1154();
    event_func_1155();
    event_func_1156();
    if (!group_gallery_character_selected_1) goto group_gallery_character_selected_1_end;
    event_func_1157();
    group_gallery_character_selected_1_end: ;
    if (!group_gallery_transition_1) goto group_gallery_transition_1_end;
    event_func_1158();
    event_func_1159();
    event_func_1160();
    event_func_1161();
    event_func_1162();
    event_func_1163();
    event_func_1164();
    group_gallery_transition_1_end: ;
    event_func_1165();
    event_func_1166();
    group_gallery_1_end: ;
    event_func_1167();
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
    event_func_224();
    event_func_225();
    event_func_226();
    event_func_227();
}
void Frames::handle_frame_11_pre_events()
{
}
void Frames::event_func_1168()
{
    // event 1_10
    {
        ((SteamObject*)get_instance(sarassteampluginfreedomplanet_26_instances))->download("./records.dat");
        ((ArrayObject*)get_instance(recorddata_34_instances))->load(str_records_dat_9);
        ((Active*)get_instance(npcstofficer_283_instances))->set_visible(false);
    }
    event_1_10_end: ;
}
void Frames::event_func_1169()
{
    // event 2_10
    {
        {
            loop_check_a_running = true;
            int times = int(10);
            loop_check_a_index = 0;
            while (loop_check_a_index < times) {
                loop_check_a_10();
                if (!loop_check_a_running) break;
                loop_check_a_index++;
            }
        }
        // {}
        // {}
    }
    event_2_10_end: ;
}
void Frames::event_func_1170()
{
    // event 4_10
    {
        // group: Check cards
        if (!(((Active*)get_instance(arrow1_274_instances))->alterables->flags.is_on(5))) goto event_4_10_end;
        ((ArrayObject*)get_instance(recorddata_34_instances))->save(str_records_dat_9);
        ((SteamObject*)get_instance(sarassteampluginfreedomplanet_26_instances))->upload("./records.dat");
    }
    event_4_10_end: ;
}
void Frames::event_func_1171()
{
    // event 5_10
    {
        // group: Check cards
        if (!(((Active*)get_instance(arrow1_274_instances))->alterables->flags.is_on(5))) goto event_5_10_end;
            group_gallery_1 = false;
    
        next_frame = 9 + 0;    
    
        global_values->set(0, -3);
    }
    event_5_10_end: ;
}
void Frames::event_func_1172()
{
    // event 6_10
    {
        if (!(group_gallery_1)) goto event_6_10_end;
        set_display_center(320+(106-global_values->get(19)*53), -1);
        ((Active*)get_instance(crystalcursor_78_instances))->alterables->values.set(3, -1);
        ((Active*)get_instance(crystalcursor_78_instances))->alterables->flags.enable(3);
        ((TextBlitter*)get_instance(achievementdescription_277_instances))->load(str_data_font_bmp_7);
        ((TextBlitter*)get_instance(helpmessage_214_instances))->load(str_data_font_bmp_7);
        stageicon1_200_instances.clear_selection();
        spread_value(stageicon1_200_instances, 0, 0);
        spread_value(stageicon1_200_instances, 4, 0);
        mapicon_267_instances.clear_selection();
        spread_value(mapicon_267_instances, 0, 1);
        global_values->set(3, 0);
        for (ObjectIterator it(mapicon_267_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, (((Active*)*it)->alterables->values.get(0)*123)%MathHelper()%300);
        }
        ((Active*)get_instance(arrow1_274_instances))->alterables->values.set(0, ((Active*)get_instance(arrow1_274_instances))->get_x());
        ((Active*)get_instance(arrow2_275_instances))->alterables->values.set(0, ((Active*)get_instance(arrow2_275_instances))->get_x());
        achievement_257_instances.clear_selection();
        spread_value(achievement_257_instances, 0, 1);
        for (ObjectIterator it(achievement_257_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((Active*)*it)->alterables->values.get(0));
            ((Active*)*it)->set_visible(false);
        }
        ((Active*)get_instance(blackborder_276_instances))->set_x_scale(322);
        ((Active*)get_instance(crystalcursor_78_instances))->set_visible(true);
    }
    event_6_10_end: ;
}
void Frames::event_func_1173()
{
    // event 8_10
    {
        if (!(group_gallery_1)) goto event_8_10_end;
        if (!(!media.is_channel_playing(32-1))) goto event_8_10_end;
        media.stop_samples();
        media.set_channel_volume(32-1, 100);
        media.play(str_data_bgm_m_results_ogg_39, 32-1, 0);
    }
    event_8_10_end: ;
}
void Frames::event_func_1174()
{
    // event 15_10
    {
        if (!(group_gallery_1)) goto event_15_10_end;
        qualifier_3.clear_selection();
        for (QualifierIterator it(qualifier_3); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(23, ((Active*)*it)->get_x());
            ((Active*)*it)->alterables->values.set(24, ((Active*)*it)->get_y());
            ((Active*)*it)->alterables->values.set(21, ((Active*)*it)->get_x());
            ((Active*)*it)->alterables->values.set(22, ((Active*)*it)->get_y());
        }
    }
    event_15_10_end: ;
}
void Frames::event_func_1175()
{
    // event 78_10
    {
        if (!(group_gallery_1 && group_gallery_main_menu_select_1)) goto event_78_10_end;
        if (!((global_values->get(32)) == (0))) goto event_78_10_end;
        iconb_212_instances.clear_selection();
        for (ObjectIterator it(iconb_212_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        icona_213_instances.clear_selection();
        for (ObjectIterator it(icona_213_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        iconx_285_instances.clear_selection();
        for (ObjectIterator it(iconx_285_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        icony_286_instances.clear_selection();
        for (ObjectIterator it(icony_286_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        icona2_284_instances.clear_selection();
        for (ObjectIterator it(icona2_284_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_78_10_end: ;
}
void Frames::event_func_1176()
{
    // event 79_10
    {
        if (!(group_gallery_1 && group_gallery_main_menu_select_1)) goto event_79_10_end;
        if (!((global_values->get(32)) == (1))) goto event_79_10_end;
        iconb_212_instances.clear_selection();
        for (ObjectIterator it(iconb_212_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(true);
        }
        ((Active*)get_instance(icondpad_290_instances))->set_visible(true);
        ((TextBlitter*)get_instance(helpmessage_214_instances))->set_text(((Text*)get_instance(listhelpmessage_208_instances))->get_paragraph(1));
    }
    event_79_10_end: ;
}
void Frames::on_frame_11_start_events()
{
    event_func_1168();
    event_func_1169();
    event_func_1170();
    event_func_1171();
    event_func_1172();
    event_func_1173();
    event_func_1174();
    event_func_1175();
    event_func_1176();
    event_func_237();
    event_func_238();
    event_func_239();
    event_func_240();
}
void Frames::on_frame_11_init()
{
    index = 10;
    width = 644;
    height = 1600;
    virtual_width = 644;
    virtual_height = 1600;
    background_color = Color(8, 0, 0);
    timer_base = 0;
    reset_image_cache();
    load_frame_11_images();
    flush_image_cache();
    layers.resize(4);
    layers[0].init(0, 1.0, 1.0, true, false, false);
    layers[1].init(1, 1.0, 1.0, true, false, false);
    layers[2].init(2, 1.0, 1.0, true, false, false);
    layers[3].init(3, 1.0, 1.0, true, false, false);
    #ifdef CHOWDREN_HAS_MRT
    #endif
    #ifdef CHOWDREN_IS_3DS
    #endif
    static ObjectList* qualifier_3_instances[] = {&stageicon1_200_instances, &achievement_257_instances, &mapicon_267_instances, &header_268_instances, &arrow1_274_instances, &arrow2_275_instances, NULL};
    qualifier_3.set(6, &qualifier_3_instances[0]);
    static ObjectList* qualifier_1_instances[] = {&return_116_instances, &charname1_223_instances, &return2_278_instances, &return3_279_instances, &return4_280_instances, &return5_281_instances, NULL};
    qualifier_1.set(6, &qualifier_1_instances[0]);
    static ObjectList* qualifier_6_instances[] = {&sparkle5_262_instances, NULL};
    qualifier_6.set(1, &qualifier_6_instances[0]);
    add_background_object(create_quickbackdrop_263(0, 0), 1);
    add_background_object(create_checkerpattern_264(472, 0), 1);
    add_background_object(create_checkerpattern_264(8, 0), 1);
    add_object(create_achievement_257(444, 382), 1);
    add_object(create_achievement_257(404, 382), 1);
    add_object(create_achievement_257(364, 382), 1);
    add_object(create_achievement_257(324, 382), 1);
    add_object(create_achievement_257(284, 382), 1);
    add_object(create_achievement_257(244, 382), 1);
    add_object(create_achievement_257(204, 382), 1);
    add_object(create_achievement_257(164, 382), 1);
    add_object(create_achievement_257(444, 342), 1);
    add_object(create_achievement_257(404, 342), 1);
    add_object(create_achievement_257(364, 342), 1);
    add_object(create_achievement_257(324, 342), 1);
    add_object(create_achievement_257(284, 342), 1);
    add_object(create_achievement_257(244, 342), 1);
    add_object(create_achievement_257(204, 342), 1);
    add_object(create_achievement_257(164, 342), 1);
    add_object(create_achievement_257(444, 302), 1);
    add_object(create_achievement_257(404, 302), 1);
    add_object(create_achievement_257(364, 302), 1);
    add_object(create_achievement_257(324, 302), 1);
    add_object(create_achievement_257(284, 302), 1);
    add_object(create_achievement_257(244, 302), 1);
    add_object(create_achievement_257(204, 302), 1);
    add_object(create_achievement_257(164, 302), 1);
    add_object(create_achievement_257(444, 262), 1);
    add_object(create_achievement_257(404, 262), 1);
    add_object(create_achievement_257(364, 262), 1);
    add_object(create_achievement_257(324, 262), 1);
    add_object(create_achievement_257(284, 262), 1);
    add_object(create_achievement_257(244, 262), 1);
    add_object(create_achievement_257(204, 262), 1);
    add_object(create_achievement_257(164, 262), 1);
    add_object(create_achievement_257(444, 222), 1);
    add_object(create_achievement_257(404, 222), 1);
    add_object(create_achievement_257(364, 222), 1);
    add_object(create_achievement_257(324, 222), 1);
    add_object(create_achievement_257(284, 222), 1);
    add_object(create_achievement_257(244, 222), 1);
    add_object(create_achievement_257(204, 222), 1);
    add_object(create_achievement_257(164, 222), 1);
    add_object(create_achievement_257(444, 182), 1);
    add_object(create_achievement_257(404, 182), 1);
    add_object(create_achievement_257(364, 182), 1);
    add_object(create_achievement_257(324, 182), 1);
    add_object(create_achievement_257(284, 182), 1);
    add_object(create_achievement_257(244, 182), 1);
    add_object(create_achievement_257(204, 182), 1);
    add_object(create_achievement_257(164, 182), 1);
    add_object(create_achievement_257(444, 142), 1);
    add_object(create_achievement_257(404, 142), 1);
    add_object(create_achievement_257(364, 142), 1);
    add_object(create_achievement_257(324, 142), 1);
    add_object(create_achievement_257(284, 142), 1);
    add_object(create_achievement_257(244, 142), 1);
    add_object(create_achievement_257(204, 142), 1);
    add_object(create_achievement_257(164, 142), 1);
    add_object(create_achievement_257(444, 103), 1);
    add_object(create_achievement_257(404, 103), 1);
    add_object(create_achievement_257(364, 103), 1);
    add_object(create_achievement_257(324, 103), 1);
    add_object(create_achievement_257(284, 103), 1);
    add_object(create_achievement_257(244, 103), 1);
    add_object(create_achievement_257(204, 103), 1);
    add_object(create_achievement_257(164, 103), 1);
    add_background_object(create_separatormasterobjects2_12(-192, -24), 2);
    add_object(create_playerinput_19(-176, 0), 2);
    add_object(create_masterinput_20(-152, 0), 2);
    add_object(create_inputsp1_21(-128, 0), 2);
    add_object(create_globalinputdata_22(-104, 0), 2);
    add_object(create_ringsparkle_193(-73, 167), 2);
    add_object(create_charname1_265(40, 335), 2);
    add_object(create_active2_266(-8, -280), 2);
    add_object(create_mapicon_267(454, 475), 2);
    add_object(create_mapicon_267(430, 475), 2);
    add_object(create_mapicon_267(406, 475), 2);
    add_object(create_mapicon_267(382, 475), 2);
    add_object(create_mapicon_267(358, 475), 2);
    add_object(create_mapicon_267(334, 475), 2);
    add_object(create_mapicon_267(310, 475), 2);
    add_object(create_mapicon_267(286, 475), 2);
    add_object(create_mapicon_267(262, 475), 2);
    add_object(create_mapicon_267(238, 475), 2);
    add_object(create_mapicon_267(454, 435), 2);
    add_object(create_mapicon_267(430, 435), 2);
    add_object(create_mapicon_267(406, 435), 2);
    add_object(create_mapicon_267(382, 435), 2);
    add_object(create_mapicon_267(358, 435), 2);
    add_object(create_mapicon_267(334, 435), 2);
    add_object(create_mapicon_267(310, 435), 2);
    add_object(create_mapicon_267(286, 435), 2);
    add_object(create_mapicon_267(262, 435), 2);
    add_object(create_mapicon_267(238, 435), 2);
    add_object(create_mapicon_267(454, 395), 2);
    add_object(create_mapicon_267(430, 395), 2);
    add_object(create_mapicon_267(406, 395), 2);
    add_object(create_mapicon_267(382, 395), 2);
    add_object(create_mapicon_267(358, 395), 2);
    add_object(create_mapicon_267(334, 395), 2);
    add_object(create_mapicon_267(310, 395), 2);
    add_object(create_mapicon_267(286, 395), 2);
    add_object(create_mapicon_267(262, 395), 2);
    add_object(create_mapicon_267(238, 395), 2);
    add_object(create_mapicon_267(454, 355), 2);
    add_object(create_mapicon_267(430, 355), 2);
    add_object(create_mapicon_267(406, 355), 2);
    add_object(create_mapicon_267(382, 355), 2);
    add_object(create_mapicon_267(358, 355), 2);
    add_object(create_mapicon_267(334, 355), 2);
    add_object(create_mapicon_267(310, 355), 2);
    add_object(create_mapicon_267(286, 355), 2);
    add_object(create_mapicon_267(262, 355), 2);
    add_object(create_mapicon_267(238, 355), 2);
    add_object(create_mapicon_267(454, 315), 2);
    add_object(create_mapicon_267(430, 315), 2);
    add_object(create_mapicon_267(406, 315), 2);
    add_object(create_mapicon_267(382, 315), 2);
    add_object(create_mapicon_267(358, 315), 2);
    add_object(create_mapicon_267(334, 315), 2);
    add_object(create_mapicon_267(310, 315), 2);
    add_object(create_mapicon_267(286, 315), 2);
    add_object(create_mapicon_267(262, 315), 2);
    add_object(create_mapicon_267(238, 315), 2);
    add_object(create_mapicon_267(454, 275), 2);
    add_object(create_mapicon_267(430, 275), 2);
    add_object(create_mapicon_267(406, 275), 2);
    add_object(create_mapicon_267(382, 275), 2);
    add_object(create_mapicon_267(358, 275), 2);
    add_object(create_mapicon_267(334, 275), 2);
    add_object(create_mapicon_267(310, 275), 2);
    add_object(create_mapicon_267(286, 275), 2);
    add_object(create_mapicon_267(262, 275), 2);
    add_object(create_mapicon_267(238, 275), 2);
    add_object(create_mapicon_267(454, 235), 2);
    add_object(create_mapicon_267(430, 235), 2);
    add_object(create_mapicon_267(406, 235), 2);
    add_object(create_mapicon_267(382, 235), 2);
    add_object(create_mapicon_267(358, 235), 2);
    add_object(create_mapicon_267(334, 235), 2);
    add_object(create_mapicon_267(310, 235), 2);
    add_object(create_mapicon_267(286, 235), 2);
    add_object(create_mapicon_267(262, 235), 2);
    add_object(create_mapicon_267(238, 235), 2);
    add_object(create_mapicon_267(454, 195), 2);
    add_object(create_mapicon_267(430, 195), 2);
    add_object(create_mapicon_267(406, 195), 2);
    add_object(create_mapicon_267(382, 195), 2);
    add_object(create_mapicon_267(358, 195), 2);
    add_object(create_mapicon_267(334, 195), 2);
    add_object(create_mapicon_267(310, 195), 2);
    add_object(create_mapicon_267(286, 195), 2);
    add_object(create_mapicon_267(262, 195), 2);
    add_object(create_mapicon_267(238, 195), 2);
    add_object(create_mapicon_267(454, 155), 2);
    add_object(create_mapicon_267(430, 155), 2);
    add_object(create_mapicon_267(406, 155), 2);
    add_object(create_mapicon_267(382, 155), 2);
    add_object(create_mapicon_267(358, 155), 2);
    add_object(create_mapicon_267(334, 155), 2);
    add_object(create_mapicon_267(310, 155), 2);
    add_object(create_mapicon_267(286, 155), 2);
    add_object(create_mapicon_267(262, 155), 2);
    add_object(create_mapicon_267(238, 155), 2);
    add_object(create_mapicon_267(454, 115), 2);
    add_object(create_mapicon_267(430, 115), 2);
    add_object(create_mapicon_267(406, 115), 2);
    add_object(create_mapicon_267(382, 115), 2);
    add_object(create_mapicon_267(358, 115), 2);
    add_object(create_mapicon_267(334, 115), 2);
    add_object(create_mapicon_267(310, 115), 2);
    add_object(create_mapicon_267(286, 115), 2);
    add_object(create_mapicon_267(262, 115), 2);
    add_object(create_mapicon_267(238, 115), 2);
    add_object(create_stageicon1_200(172, 462), 2);
    add_object(create_stageicon1_200(172, 422), 2);
    add_object(create_stageicon1_200(172, 382), 2);
    add_object(create_stageicon1_200(172, 342), 2);
    add_object(create_stageicon1_200(172, 302), 2);
    add_object(create_stageicon1_200(172, 262), 2);
    add_object(create_stageicon1_200(172, 222), 2);
    add_object(create_stageicon1_200(172, 182), 2);
    add_object(create_stageicon1_200(172, 142), 2);
    add_object(create_stageicon1_200(172, 102), 2);
    add_object(create_return_116(327, 45), 2);
    add_object(create_sarassteampluginfreedomplanet_26(64, -40), 2);
    add_object(create_header_268(325, 76), 2);
    add_object(create_listnames_269(-176, 112), 2);
    add_object(create_listdescriptions_270(-176, 144), 2);
    add_object(create_listwarnings_271(-176, 176), 2);
    add_object(create_listsongs_272(-176, 208), 2);
    add_object(create_listsongfilenames_273(-176, 240), 2);
    add_object(create_crystalcursor_217(147, 115), 2);
    add_object(create_arrow1_274(200, 78), 2);
    add_object(create_arrow2_275(440, 78), 2);
    add_object(create_blackborder_276(0, 36), 2);
    add_object(create_achievementdescription_277(120, 8), 2);
    add_object(create_return2_278(304, 117), 2);
    add_object(create_return3_279(304, 142), 2);
    add_object(create_return4_280(304, 165), 2);
    add_object(create_return5_281(304, 189), 2);
    add_object(create_cardselector_282(-156, 352), 2);
    add_object(create_sparkle5_262(-208, 256), 2);
    add_object(create_npcstofficer_283(482, 175), 2);
    add_object(create_icona_213(135, 55), 2);
    add_object(create_icona2_284(275, 19), 2);
    add_object(create_iconx_285(399, 55), 2);
    add_object(create_icony_286(-154, 470), 2);
    add_object(create_mapdata_30(-144, 56), 2);
    add_object(create_savedata_28(128, -40), 2);
    add_object(create_windowcontrol_27(-144, 24), 2);
    add_object(create_mapdata2_32(-144, 64), 2);
    add_object(create_recorddata_34(96, -40), 2);
    add_background_object(create_backgroundsystembox_229(0, 0), 3);
    add_background_object(create_backdrop_287(96, 200), 3);
    add_background_object(create_backdrop_287(272, 200), 3);
    add_background_object(create_backdrop_287(448, 200), 3);
    add_object(create_artwork_288(322, 0), 3);
    add_object(create_helpmessage_289(112, 216), 3);
    add_object(create_fade_55(48, -376), 3);
    add_object(create_fadein_211(192, 0), 3);
    add_object(create_fadein_211(224, 0), 3);
    add_object(create_fadein_211(256, 0), 3);
    add_object(create_fadein_211(288, 0), 3);
    add_object(create_fadein_211(320, 0), 3);
    add_object(create_fadein_211(352, 0), 3);
    add_object(create_fadein_211(384, 0), 3);
    add_object(create_fadein_211(416, 0), 3);
    add_object(create_fadein_211(448, 0), 3);
    add_object(create_fadein_211(480, 0), 3);
    add_object(create_fadein_211(192, 32), 3);
    add_object(create_fadein_211(224, 32), 3);
    add_object(create_fadein_211(256, 32), 3);
    add_object(create_fadein_211(288, 32), 3);
    add_object(create_fadein_211(320, 32), 3);
    add_object(create_fadein_211(352, 32), 3);
    add_object(create_fadein_211(384, 32), 3);
    add_object(create_fadein_211(416, 32), 3);
    add_object(create_fadein_211(448, 32), 3);
    add_object(create_fadein_211(480, 32), 3);
    add_object(create_fadein_211(192, 64), 3);
    add_object(create_fadein_211(224, 64), 3);
    add_object(create_fadein_211(256, 64), 3);
    add_object(create_fadein_211(288, 64), 3);
    add_object(create_fadein_211(320, 64), 3);
    add_object(create_fadein_211(352, 64), 3);
    add_object(create_fadein_211(384, 64), 3);
    add_object(create_fadein_211(416, 64), 3);
    add_object(create_fadein_211(448, 64), 3);
    add_object(create_fadein_211(480, 64), 3);
    add_object(create_fadein_211(192, 96), 3);
    add_object(create_fadein_211(224, 96), 3);
    add_object(create_fadein_211(256, 96), 3);
    add_object(create_fadein_211(288, 96), 3);
    add_object(create_fadein_211(320, 96), 3);
    add_object(create_fadein_211(352, 96), 3);
    add_object(create_fadein_211(384, 96), 3);
    add_object(create_fadein_211(416, 96), 3);
    add_object(create_fadein_211(448, 96), 3);
    add_object(create_fadein_211(480, 96), 3);
    add_object(create_fadein_211(192, 128), 3);
    add_object(create_fadein_211(224, 128), 3);
    add_object(create_fadein_211(256, 128), 3);
    add_object(create_fadein_211(288, 128), 3);
    add_object(create_fadein_211(320, 128), 3);
    add_object(create_fadein_211(352, 128), 3);
    add_object(create_fadein_211(384, 128), 3);
    add_object(create_fadein_211(416, 128), 3);
    add_object(create_fadein_211(448, 128), 3);
    add_object(create_fadein_211(480, 128), 3);
    add_object(create_fadein_211(192, 160), 3);
    add_object(create_fadein_211(224, 160), 3);
    add_object(create_fadein_211(256, 160), 3);
    add_object(create_fadein_211(288, 160), 3);
    add_object(create_fadein_211(320, 160), 3);
    add_object(create_fadein_211(352, 160), 3);
    add_object(create_fadein_211(384, 160), 3);
    add_object(create_fadein_211(416, 160), 3);
    add_object(create_fadein_211(448, 160), 3);
    add_object(create_fadein_211(480, 160), 3);
    add_object(create_fadein_211(192, 192), 3);
    add_object(create_fadein_211(224, 192), 3);
    add_object(create_fadein_211(256, 192), 3);
    add_object(create_icondpad_290(152, 216), 3);
    add_object(create_iconb_212(447, 223), 3);
    add_object(create_fadein_211(288, 192), 3);
    add_object(create_fadein_211(320, 192), 3);
    add_object(create_fadein_211(352, 192), 3);
    add_object(create_fadein_211(384, 192), 3);
    add_object(create_fadein_211(416, 192), 3);
    add_object(create_fadein_211(448, 192), 3);
    add_object(create_fadein_211(480, 192), 3);
    add_object(create_fadein_211(192, 224), 3);
    add_object(create_fadein_211(224, 224), 3);
    add_object(create_fadein_211(256, 224), 3);
    add_object(create_fadein_211(288, 224), 3);
    add_object(create_fadein_211(320, 224), 3);
    add_object(create_fadein_211(352, 224), 3);
    add_object(create_fadein_211(384, 224), 3);
    add_object(create_fadein_211(416, 224), 3);
    add_object(create_fadein_211(448, 224), 3);
    add_object(create_fadein_211(480, 224), 3);
    add_object(create_fadein_211(160, 0), 3);
    add_object(create_fadein_211(160, 32), 3);
    add_object(create_fadein_211(160, 64), 3);
    add_object(create_fadein_211(160, 96), 3);
    add_object(create_fadein_211(160, 128), 3);
    add_object(create_fadein_211(160, 160), 3);
    add_object(create_fadein_211(160, 192), 3);
    add_object(create_fadein_211(160, 224), 3);
    add_object(create_fadein_211(512, 0), 3);
    add_object(create_fadein_211(512, 32), 3);
    add_object(create_fadein_211(512, 64), 3);
    add_object(create_fadein_211(512, 96), 3);
    add_object(create_fadein_211(512, 128), 3);
    add_object(create_fadein_211(512, 160), 3);
    add_object(create_fadein_211(512, 192), 3);
    add_object(create_fadein_211(512, 224), 3);
    add_object(create_fadein_211(128, 0), 3);
    add_object(create_fadein_211(128, 32), 3);
    add_object(create_fadein_211(128, 64), 3);
    add_object(create_fadein_211(128, 96), 3);
    add_object(create_fadein_211(128, 128), 3);
    add_object(create_fadein_211(128, 160), 3);
    add_object(create_fadein_211(128, 192), 3);
    add_object(create_fadein_211(128, 224), 3);
    add_object(create_fadein_211(96, 0), 3);
    add_object(create_fadein_211(96, 32), 3);
    add_object(create_fadein_211(96, 64), 3);
    add_object(create_fadein_211(96, 96), 3);
    add_object(create_fadein_211(96, 128), 3);
    add_object(create_fadein_211(96, 160), 3);
    add_object(create_fadein_211(96, 192), 3);
    add_object(create_fadein_211(96, 224), 3);
    add_object(create_listhelpmessage_291(-176, 272), 3);
    loop_ac_running = false;
    loop_ac_index = 0;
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
    loop_clearcards_running = false;
    loop_clearcards_index = 0;
    loop_sound_dig2_running = false;
    loop_sound_dig2_index = 0;
    loop_sound_dig3_running = false;
    loop_sound_dig3_index = 0;
    loop_sound_dig0_running = false;
    loop_sound_dig0_index = 0;
    loop_sound_dig1_running = false;
    loop_sound_dig1_index = 0;
    loop_cleartimes_running = false;
    loop_cleartimes_index = 0;
    loop_sound_explode4_running = false;
    loop_sound_explode4_index = 0;
    loop_sound_explode8_running = false;
    loop_sound_explode8_index = 0;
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
    loop_clearcrystals_running = false;
    loop_clearcrystals_index = 0;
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
    loop_sound_help_running = false;
    loop_sound_help_index = 0;
    loop_record_inputs_running = false;
    loop_record_inputs_index = 0;
    loop_sound_idle7_running = false;
    loop_sound_idle7_index = 0;
    loop_sound_attack1_running = false;
    loop_sound_attack1_index = 0;
    loop_sound_attack0_running = false;
    loop_sound_attack0_index = 0;
    loop_sound_attack3_running = false;
    loop_sound_attack3_index = 0;
    loop_sound_attack2_running = false;
    loop_sound_attack2_index = 0;
    loop_sound_jump_running = false;
    loop_sound_jump_index = 0;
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
    loop_check_a_running = false;
    loop_check_a_index = 0;
    loop_sound_go0_running = false;
    loop_sound_go0_index = 0;
    loop_sound_hurt2_running = false;
    loop_sound_hurt2_index = 0;
    loop_sound_cyclone0_running = false;
    loop_sound_cyclone0_index = 0;
    loop_sound_hurt3_running = false;
    loop_sound_hurt3_index = 0;
    loop_cards_running = false;
    loop_cards_index = 0;
    loop_sound_hurt0_running = false;
    loop_sound_hurt0_index = 0;
    loop_clearach_running = false;
    loop_clearach_index = 0;
    loops = NULL;
    once_condition_137_0 = false;
    not_always_7_10 = loop_count;
    group_gallery_1 = true;
    not_always_139_10 = loop_count;
    group_pc_controls_input_management_record_input_record_input_controller_1 = false;
    once_condition_146_10 = false;
    not_always_112_10 = loop_count;
    not_always_111_10 = loop_count;
    not_always_99_0 = loop_count;
    group_gallery_character_selected_1 = false;
    group_gallery_content_display_1 = true;
    not_always_129_0 = loop_count;
    group_debug_mode_debugging_1 = false;
    not_always_110_10 = loop_count;
    once_condition_62_0 = false;
    not_always_14_10 = loop_count;
    not_always_128_10 = loop_count;
    group_sound_events_spade_1 = false;
    once_condition_142_10 = false;
    not_always_95_0 = loop_count;
    group_mac_controls_1 = false;
    not_always_120_0 = loop_count;
    once_condition_25_10 = false;
    group_sound_events_milla_1 = false;
    group_gallery_transition_1 = false;
    not_always_32_10 = loop_count;
    not_always_31_10 = loop_count;
    group_sound_events_carol_1 = false;
    not_always_97_0 = loop_count;
    once_condition_149_10 = false;
    group_sound_events_lilac_1 = false;
    not_always_102_0 = loop_count;
    not_always_124_10 = loop_count;
    not_always_28_10 = loop_count;
    not_always_96_0 = loop_count;
    group_pc_controls_input_management_record_input_record_input_keyboard_mouse_1 = false;
    once_condition_140_10 = false;
    not_always_126_10 = loop_count;
    not_always_98_0 = loop_count;
    not_always_167_0 = loop_count;
    group_debug_mode_1 = false;
    not_always_94_0 = loop_count;
    group_gallery_main_menu_select_1 = true;
    not_always_139_0 = loop_count;
    not_always_149_0 = loop_count;
    once_condition_144_10 = false;
    group_sound_events_torque_1 = false;
    not_always_101_0 = loop_count;
    not_always_122_10 = loop_count;
    not_always_64_0 = loop_count;
    not_always_30_10 = loop_count;
    not_always_100_0 = loop_count;
    not_always_65_0 = loop_count;
    once_condition_17_10 = false;
    group_gallery_fade_in_1 = true;
    not_always_29_10 = loop_count;
    group_pc_controls_input_management_record_input_1 = false;
    not_always_63_0 = loop_count;
}
void Frames::test_collisions_11()
{
    ObjectList::iterator it1, it2;
}
void Frames::event_func_1177()
{
    // event 3_11
    {
        checkerpattern_190_instances.clear_selection();
        for (ObjectIterator it(checkerpattern_190_instances); !it.end(); ++it) {
            ((SystemBox*)*it)->set_global_position(((SystemBox*)*it)->get_x(), 0-((SystemBox*)*it)->alterables->values.get(0));
            ((SystemBox*)*it)->alterables->values.set(0, (((SystemBox*)*it)->alterables->values.get(0)+0.5)%MathHelper()%64);
        }
    }
    event_3_11_end: ;
}
void Frames::event_func_1178()
{
    // event 9_11
    {
        if (!(group_fade_in_1)) goto event_9_11_end;
        if (!((fadein_211_instances.size()) == (0))) goto event_9_11_end;
            group_fade_in_1 = false;
    
        if (!group_main_menu_select_1) {
            group_main_menu_select_1 = true;
        }
    }
    event_9_11_end: ;
}
void Frames::event_func_1179()
{
    // event 15_11
    {
        // group: Stage IDs
        ((Active*)get_instance(stageicon1_200_instances))->alterables->values.set(4, ((Active*)get_instance(stageicon1_200_instances))->alterables->values.get(0)+1);
    }
    event_15_11_end: ;
}
void Frames::event_func_1180()
{
    // event 16_11
    {
        // group: Stage IDs
        if (!((global_values->get(1)) == (0))) goto event_16_11_end;
        if (!((((Active*)get_instance(stageicon1_200_instances))->alterables->values.get(0)) >= (7))) goto event_16_11_end;
        ((Active*)get_instance(stageicon1_200_instances))->alterables->values.set(4, ((Active*)get_instance(stageicon1_200_instances))->alterables->values.get(0)+2);
    }
    event_16_11_end: ;
}
void Frames::event_func_1181()
{
    // event 17_11
    {
        // group: Stage IDs
        if (!((global_values->get(1)) == (4))) goto event_17_11_end;
        if (!((((Active*)get_instance(stageicon1_200_instances))->alterables->values.get(0)) == (0))) goto event_17_11_end;
        ((Active*)get_instance(stageicon1_200_instances))->alterables->values.set(4, 0);
    }
    event_17_11_end: ;
}
void Frames::event_func_1182()
{
    // event 18_11
    {
        // group: Stage IDs
        if (!((global_values->get(1)) >= (2))) goto event_18_11_end;
        if (!((global_values->get(1)) <= (4))) goto event_18_11_end;
        if (!((((Active*)get_instance(stageicon1_200_instances))->alterables->values.get(0)) == (5))) goto event_18_11_end;
        ((Active*)get_instance(stageicon1_200_instances))->alterables->values.set(4, 8);
    }
    event_18_11_end: ;
}
void Frames::event_func_1183()
{
    // event 19_11
    {
        // group: Stage IDs
        if (!((global_values->get(1)) >= (2))) goto event_19_11_end;
        if (!((global_values->get(1)) <= (4))) goto event_19_11_end;
        if (!((((Active*)get_instance(stageicon1_200_instances))->alterables->values.get(0)) == (6))) goto event_19_11_end;
        ((Active*)get_instance(stageicon1_200_instances))->alterables->values.set(4, 6);
    }
    event_19_11_end: ;
}
void Frames::event_func_1184()
{
    // event 20_11
    {
        // group: Stage IDs
        if (!((global_values->get(1)) >= (2))) goto event_20_11_end;
        if (!((global_values->get(1)) <= (4))) goto event_20_11_end;
        if (!((((Active*)get_instance(stageicon1_200_instances))->alterables->values.get(0)) >= (7))) goto event_20_11_end;
        ((Active*)get_instance(stageicon1_200_instances))->alterables->values.set(4, ((Active*)get_instance(stageicon1_200_instances))->alterables->values.get(0)+2);
    }
    event_20_11_end: ;
}
void Frames::event_func_1185()
{
    // event 21_11
    {
        if (!(group_main_menu_select_1)) goto event_21_11_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(6)) == (1))) goto event_21_11_end;
        if (!((((Active*)get_instance(crystalcursor_78_instances))->alterables->values.get(3)) > (0))) goto event_21_11_end;
        media.play_id(SOUND_UI_MOVE_64, -1, 1);
        ((Active*)get_instance(crystalcursor_78_instances))->alterables->values.sub(3, 1);
        ((Active*)get_instance(crystalcursor_78_instances))->alterables->flags.enable(3);
        ((Active*)get_instance(crystalcursor_78_instances))->alterables->values.set(1, -1);
    }
    event_21_11_end: ;
}
void Frames::event_func_1186()
{
    // event 22_11
    {
        if (!(group_main_menu_select_1)) goto event_22_11_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(7)) == (1))) goto event_22_11_end;
        if (!((((Active*)get_instance(crystalcursor_78_instances))->alterables->values.get(3)) < (1))) goto event_22_11_end;
        media.play_id(SOUND_UI_MOVE_64, -1, 1);
        ((Active*)get_instance(crystalcursor_78_instances))->alterables->values.add(3, 1);
        ((Active*)get_instance(crystalcursor_78_instances))->alterables->flags.enable(3);
        ((Active*)get_instance(crystalcursor_78_instances))->alterables->values.set(1, 1);
    }
    event_22_11_end: ;
}
void Frames::event_func_1187()
{
    // event 23_11
    bool or_result_23_11 = false;
    bool or_temp_result_23_11_0 = false;
    {
        if (!(group_main_menu_select_1)) goto or_event_23_11_0_end;
        playerinput_19_instances.clear_selection();
        for (ObjectIterator it(playerinput_19_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(10)) == (1))) { it.deselect(); continue; }
        }
        if (!playerinput_19_instances.has_selection()) goto or_event_23_11_0_end;
        or_result_23_11 = true;
        or_temp_result_23_11_0 = true;
    }
    or_event_23_11_0_end: ;
    playerinput_19_instances.clear_saved_selection();
    if (or_temp_result_23_11_0) {
        playerinput_19_instances.save_selection();
    }
    // event 23_11
    bool or_temp_result_23_11_1 = false;
    {
        if (!(group_main_menu_select_1)) goto or_event_23_11_1_end;
        inputsp1_21_instances.clear_selection();
        for (ObjectIterator it(inputsp1_21_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(15)) == (1))) { it.deselect(); continue; }
        }
        if (!inputsp1_21_instances.has_selection()) goto or_event_23_11_1_end;
        or_result_23_11 = true;
        or_temp_result_23_11_1 = true;
        or_event_23_11_1_end: ;
        inputsp1_21_instances.clear_saved_selection();
        if (or_temp_result_23_11_1) {
            inputsp1_21_instances.save_selection();
        }
        if (!or_result_23_11) goto or_final_or_event_23_11_1_end;
        inputsp1_21_instances.empty_selection();
        playerinput_19_instances.empty_selection();
        if (or_temp_result_23_11_0) {
            playerinput_19_instances.restore_selection();
        }
        if (or_temp_result_23_11_1) {
            inputsp1_21_instances.restore_selection();
        }
        charname1_223_instances.clear_selection();
        for (ObjectIterator it(charname1_223_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(0);
        }
    }
    or_final_or_event_23_11_1_end: ;
}
void Frames::event_func_1188()
{
    // event 24_11
    {
        if (!(group_main_menu_select_1)) goto event_24_11_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(9)) == (1))) goto event_24_11_end;
        if (!((((Active*)get_instance(crystalcursor_78_instances))->alterables->values.get(3)) == (0))) goto event_24_11_end;
        ((Active*)get_instance(stageicon1_200_instances))->alterables->values.set(0, (((Active*)get_instance(stageicon1_200_instances))->alterables->values.get(0)+1)%MathHelper()%12);
        media.play_id(SOUND_UI_MOVE_64, -1, 1);
        ((Active*)get_instance(stagename_201_instances))->alterables->values.set(25, 3);
    }
    event_24_11_end: ;
}
void Frames::event_func_1189()
{
    // event 25_11
    {
        if (!(group_main_menu_select_1)) goto event_25_11_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(8)) == (1))) goto event_25_11_end;
        if (!((((Active*)get_instance(crystalcursor_78_instances))->alterables->values.get(3)) == (0))) goto event_25_11_end;
        ((Active*)get_instance(stageicon1_200_instances))->alterables->values.set(0, (((Active*)get_instance(stageicon1_200_instances))->alterables->values.get(0)+11)%MathHelper()%12);
        media.play_id(SOUND_UI_MOVE_64, -1, 1);
        ((Active*)get_instance(stagename_201_instances))->alterables->values.set(25, 3);
    }
    event_25_11_end: ;
}
void Frames::event_func_1190()
{
    // event 26_11
    {
        if (!(group_main_menu_select_1)) goto event_26_11_end;
        if (!((((Active*)get_instance(crystalcursor_78_instances))->alterables->values.get(18)) > (10))) goto event_26_11_end;
        set_display_center(320+randrange_event((((Active*)get_instance(crystalcursor_78_instances))->alterables->values.get_int(18)-10)*0.1), -1);
        set_display_center(-1, 120+randrange_event((((Active*)get_instance(crystalcursor_78_instances))->alterables->values.get_int(18)-10)*0.1));
        ((Active*)get_instance(crystalcursor_78_instances))->alterables->values.set(18, get_min(((Active*)get_instance(crystalcursor_78_instances))->alterables->values.get_int(18), 50));
    }
    event_26_11_end: ;
}
void Frames::event_func_1191()
{
    // event 27_11
    {
        if (!(group_main_menu_select_1)) goto event_27_11_end;
        ((Active*)get_instance(crystalcursor_78_instances))->alterables->values.set(18, get_max(((Active*)get_instance(crystalcursor_78_instances))->alterables->values.get_int(18)-1, 0));
    }
    event_27_11_end: ;
}
void Frames::event_func_1192()
{
    // event 28_11
    bool or_result_28_11 = false;
    bool or_temp_result_28_11_0 = false;
    {
        if (!(group_main_menu_select_1)) goto or_event_28_11_0_end;
        charname1_223_instances.clear_selection();
        for (ObjectIterator it(charname1_223_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(0))) { it.deselect(); continue; }
        }
        if (!charname1_223_instances.has_selection()) goto or_event_28_11_0_end;
        or_result_28_11 = true;
        or_temp_result_28_11_0 = true;
    }
    or_event_28_11_0_end: ;
    charname1_223_instances.clear_saved_selection();
    if (or_temp_result_28_11_0) {
        charname1_223_instances.save_selection();
    }
    // event 28_11
    bool or_temp_result_28_11_1 = false;
    {
        if (!(group_main_menu_select_1)) goto or_event_28_11_1_end;
        playerinput_19_instances.clear_selection();
        for (ObjectIterator it(playerinput_19_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(11)) == (1))) { it.deselect(); continue; }
        }
        if (!playerinput_19_instances.has_selection()) goto or_event_28_11_1_end;
        crystalcursor_78_instances.clear_selection();
        for (ObjectIterator it(crystalcursor_78_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (1))) { it.deselect(); continue; }
        }
        if (!crystalcursor_78_instances.has_selection()) goto or_event_28_11_1_end;
        or_result_28_11 = true;
        or_temp_result_28_11_1 = true;
        or_event_28_11_1_end: ;
        crystalcursor_78_instances.clear_saved_selection();
        playerinput_19_instances.clear_saved_selection();
        if (or_temp_result_28_11_1) {
            crystalcursor_78_instances.save_selection();
            playerinput_19_instances.save_selection();
        }
        if (!or_result_28_11) goto or_final_or_event_28_11_1_end;
        charname1_223_instances.empty_selection();
        crystalcursor_78_instances.empty_selection();
        playerinput_19_instances.empty_selection();
        if (or_temp_result_28_11_0) {
            charname1_223_instances.restore_selection();
        }
        if (or_temp_result_28_11_1) {
            crystalcursor_78_instances.restore_selection();
        }
        if (or_temp_result_28_11_1) {
            playerinput_19_instances.restore_selection();
        }
        media.play_id(SOUND_UI_NEXT_56, -1, 1);
            group_main_menu_select_1 = false;
    
        if (!group_transition_1) {
            group_transition_1 = true;
        }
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
    or_final_or_event_28_11_1_end: ;
}
void Frames::event_func_1193()
{
    // event 29_11
    {
        if (!(group_main_menu_select_1)) goto event_29_11_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(11)) == (1))) goto event_29_11_end;
        if (!((((Active*)get_instance(crystalcursor_78_instances))->alterables->values.get(3)) != (1))) goto event_29_11_end;
        ((Active*)get_instance(crystalcursor_78_instances))->alterables->values.set(3, 1);
        ((Active*)get_instance(crystalcursor_78_instances))->alterables->flags.enable(3);
        ((Active*)get_instance(crystalcursor_78_instances))->alterables->values.set(1, 1);
        media.play_id(SOUND_UI_MOVE_64, -1, 1);
    }
    event_29_11_end: ;
}
void Frames::event_func_1194()
{
    // event 30_11
    {
        // group: Selected options
        ((Active*)get_instance(stageicon1_200_instances))->force_frame(((Active*)get_instance(stageicon1_200_instances))->alterables->values.get(4));
        ((TextBlitter*)get_instance(filemessage_122_instances))->set_text(((Text*)get_instance(stagelist_38_instances))->get_paragraph(((Active*)get_instance(stageicon1_200_instances))->alterables->values.get(4)));
        ((Active*)get_instance(masterlevel_37_instances))->alterables->values.set(16, string_to_number(((Text*)get_instance(stageidlist_132_instances))->get_paragraph(((Active*)get_instance(stageicon1_200_instances))->alterables->values.get(4)-1)));
        ((Active*)get_instance(stagename_201_instances))->force_frame(((Active*)get_instance(stageicon1_200_instances))->alterables->values.get(4));
    }
    event_30_11_end: ;
}
void Frames::event_func_1195()
{
    // event 31_11
    {
        // group: Selected options
        if (!((((Active*)get_instance(stageicon1_200_instances))->alterables->values.get(4)) == (6))) goto event_31_11_end;
        if (!((global_values->get(1)) != (0))) goto event_31_11_end;
        ((Active*)get_instance(masterlevel_37_instances))->alterables->values.set(16, string_to_number(((Text*)get_instance(stageidlist_132_instances))->get_paragraph(8)));
    }
    event_31_11_end: ;
}
void Frames::event_func_1196()
{
    // event 32_11
    {
        // group: Selected options
        if (!((((Active*)get_instance(stageicon1_200_instances))->alterables->values.get(4)) == (9))) goto event_32_11_end;
        if (!((global_values->get(1)) != (0))) goto event_32_11_end;
        ((Active*)get_instance(masterlevel_37_instances))->alterables->values.set(16, string_to_number(((Text*)get_instance(stageidlist_132_instances))->get_paragraph(6)));
    }
    event_32_11_end: ;
}
void Frames::event_func_1197()
{
    // event 33_11
    {
        // group: Selected options
        if (!((((Active*)get_instance(crystalcursor_78_instances))->alterables->values.get(3)) == (0))) goto event_33_11_end;
        {
            FrameObject * parent = ((Active*)get_instance(stageicon1_200_instances));
            if (parent == NULL) goto pos_end_33_11_0;
            ((Active*)get_instance(crystalcursor_78_instances))->set_global_position(parent->get_x() + 24, parent->get_y() + -8);
            pos_end_33_11_0: ;
        }
        ((Active*)get_instance(arrow1_274_instances))->set_x(((Active*)get_instance(arrow1_274_instances))->alterables->values.get(0)-((Active*)get_instance(arrow1_274_instances))->alterables->values.get(3));
        {
            ((Active*)get_instance(arrow1_274_instances))->blend_color.set_semi_transparency(((Active*)get_instance(arrow1_274_instances))->alterables->values.get(3)*2);
        }
        ((Active*)get_instance(arrow1_274_instances))->alterables->values.set(3, (((Active*)get_instance(arrow1_274_instances))->alterables->values.get(3)+2)%MathHelper()%48);
        ((Active*)get_instance(arrow2_275_instances))->set_x(((Active*)get_instance(arrow2_275_instances))->alterables->values.get(0)+((Active*)get_instance(arrow1_274_instances))->alterables->values.get(3));
        {
            ((Active*)get_instance(arrow2_275_instances))->blend_color.set_semi_transparency(((Active*)get_instance(arrow1_274_instances))->alterables->values.get(3)*2);
        }
        ((Active*)get_instance(crystalcursor_78_instances))->set_direction(8);
    }
    event_33_11_end: ;
}
void Frames::event_func_1198()
{
    // event 34_11
    {
        // group: Selected options
        if (!((((Active*)get_instance(crystalcursor_78_instances))->alterables->values.get(3)) == (1))) goto event_34_11_end;
        {
            FrameObject * parent = ((Active*)get_instance(return_116_instances));
            if (parent == NULL) goto pos_end_34_11_0;
            ((Active*)get_instance(crystalcursor_78_instances))->set_global_position(parent->get_action_x() + 0, parent->get_action_y() + 0);
            pos_end_34_11_0: ;
        }
        ((Active*)get_instance(arrow1_274_instances))->set_x(((Active*)get_instance(arrow1_274_instances))->alterables->values.get(0));
        ((Active*)get_instance(arrow1_274_instances))->alterables->values.set(3, 0);
        {
            ((Active*)get_instance(arrow1_274_instances))->blend_color.set_semi_transparency(0);
        }
        ((Active*)get_instance(arrow2_275_instances))->set_x(((Active*)get_instance(arrow2_275_instances))->alterables->values.get(0));
        {
            ((Active*)get_instance(arrow2_275_instances))->blend_color.set_semi_transparency(0);
        }
        ((Active*)get_instance(crystalcursor_78_instances))->set_direction(0);
    }
    event_34_11_end: ;
}
void Frames::event_func_1199()
{
    // event 35_11
    {
        // group: Selected options
        if (!(((Active*)get_instance(crystalcursor_78_instances))->alterables->flags.is_on(3))) goto event_35_11_end;
        if (!((((Active*)get_instance(crystalcursor_78_instances))->alterables->values.get(3)) == (1))) goto event_35_11_end;
        ((Active*)get_instance(return_116_instances))->alterables->values.set(25, 4);
    }
    event_35_11_end: ;
}
void Frames::event_func_1200()
{
    // event 36_11
    {
        // group: Selected options
        if (!(((Active*)get_instance(crystalcursor_78_instances))->alterables->flags.is_on(3))) goto event_36_11_end;
        ((Active*)get_instance(crystalcursor_78_instances))->alterables->flags.disable(3);
        ((Active*)get_instance(crystalcursor_78_instances))->alterables->values.add(18, 7);
    }
    event_36_11_end: ;
}
void Frames::event_func_1201()
{
    // event 38_11
    {
        if (!(group_transition_1)) goto event_38_11_end;
        fade_55_instances.clear_selection();
        for (ObjectIterator it(fade_55_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) > (50))) { it.deselect(); continue; }
        }
        if (!fade_55_instances.has_selection()) goto event_38_11_end;
        if (!((((Active*)get_instance(crystalcursor_78_instances))->alterables->values.get(3)) == (0))) goto event_38_11_end;
        if (!((((Active*)get_instance(stageicon1_200_instances))->alterables->values.get(0)) == (0))) goto event_38_11_end;
        if (!((global_values->get(1)) != (4))) goto event_38_11_end;
        next_frame = 20 + 0;    
    
        global_values->set(4, 0);
    }
    event_38_11_end: ;
}
void Frames::event_func_1202()
{
    // event 39_11
    {
        if (!(group_transition_1)) goto event_39_11_end;
        fade_55_instances.clear_selection();
        for (ObjectIterator it(fade_55_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) > (50))) { it.deselect(); continue; }
        }
        if (!fade_55_instances.has_selection()) goto event_39_11_end;
        if (!((((Active*)get_instance(crystalcursor_78_instances))->alterables->values.get(3)) == (0))) goto event_39_11_end;
        if (!((((Active*)get_instance(stageicon1_200_instances))->alterables->values.get(0)) == (0))) goto event_39_11_end;
        if (!((global_values->get(1)) == (4))) goto event_39_11_end;
        next_frame = 16 + 0;    
    
        global_values->set(4, 0);
    }
    event_39_11_end: ;
}
void Frames::event_func_1203()
{
    // event 40_11
    {
        if (!(group_transition_1)) goto event_40_11_end;
        fade_55_instances.clear_selection();
        for (ObjectIterator it(fade_55_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) > (50))) { it.deselect(); continue; }
        }
        if (!fade_55_instances.has_selection()) goto event_40_11_end;
        if (!((((Active*)get_instance(stageicon1_200_instances))->alterables->values.get(0)) > (0))) goto event_40_11_end;
        if (!((((Active*)get_instance(crystalcursor_78_instances))->alterables->values.get(3)) == (0))) goto event_40_11_end;
        next_frame = 8 + 0;    
    
    }
    event_40_11_end: ;
}
void Frames::event_func_1204()
{
    // event 41_11
    {
        if (!(group_transition_1)) goto event_41_11_end;
        fade_55_instances.clear_selection();
        for (ObjectIterator it(fade_55_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) > (50))) { it.deselect(); continue; }
        }
        if (!fade_55_instances.has_selection()) goto event_41_11_end;
        if (!((((Active*)get_instance(crystalcursor_78_instances))->alterables->values.get(3)) == (1))) goto event_41_11_end;
        next_frame = 3 + 0;    
    
    }
    event_41_11_end: ;
}
void Frames::handle_frame_12_events()
{
    test_collisions_11();
    if (next_frame != -1) return;
    event_func_1177();
    if (!group_fade_in_1) goto group_fade_in_1_end;
    event_func_716();
    event_func_716();
    event_func_716();
    event_func_716();
    event_func_1178();
    event_func_854();
    group_fade_in_1_end: ;
    event_func_1179();
    event_func_1180();
    event_func_1181();
    event_func_1182();
    event_func_1183();
    event_func_1184();
    if (!group_main_menu_select_1) goto group_main_menu_select_1_end;
    event_func_1185();
    event_func_1186();
    event_func_1187();
    event_func_1188();
    event_func_1189();
    event_func_1190();
    event_func_1191();
    event_func_1192();
    event_func_1193();
    group_main_menu_select_1_end: ;
    event_func_1194();
    event_func_1195();
    event_func_1196();
    event_func_1197();
    event_func_1198();
    event_func_1199();
    event_func_1200();
    if (!group_transition_1) goto group_transition_1_end;
    event_func_672();
    event_func_1201();
    event_func_1202();
    event_func_1203();
    event_func_1204();
    group_transition_1_end: ;
    event_func_422();
    event_func_423();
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
    event_func_224();
    event_func_225();
    event_func_226();
    event_func_227();
}
void Frames::handle_frame_12_pre_events()
{
}
void Frames::event_func_1205()
{
    // event 1_11
    {
        set_display_center(320+(106-global_values->get(19)*53), -1);
        ((Active*)get_instance(crystalcursor_78_instances))->alterables->values.set(3, 0);
        ((Active*)get_instance(crystalcursor_78_instances))->alterables->flags.enable(3);
        ((TextBlitter*)get_instance(filemessage_122_instances))->load(str_data_font_bmp_7);
        ((TextBlitter*)get_instance(helpmessage_214_instances))->load(str_data_font_bmp_7);
        ((Active*)get_instance(crystalcursor_78_instances))->set_visible(true);
        ((Active*)get_instance(arrow1_274_instances))->alterables->values.set(0, ((Active*)get_instance(arrow1_274_instances))->get_x());
        ((Active*)get_instance(arrow2_275_instances))->alterables->values.set(0, ((Active*)get_instance(arrow2_275_instances))->get_x());
        global_values->set(31, 1);
    }
    event_1_11_end: ;
}
void Frames::event_func_1206()
{
    // event 11_11
    {
        // group: Set Initial X/Y positions
        if (!((global_values->get(1)) == (1))) goto event_11_11_end;
        ((Active*)get_instance(crystalcursor_78_instances))->alterables->values.set(0, 3);
    }
    event_11_11_end: ;
}
void Frames::event_func_1207()
{
    // event 12_11
    {
        // group: Set Initial X/Y positions
        if (!((global_values->get(1)) == (2))) goto event_12_11_end;
        ((Active*)get_instance(crystalcursor_78_instances))->alterables->values.set(0, 1);
    }
    event_12_11_end: ;
}
void Frames::event_func_1208()
{
    // event 13_11
    {
        // group: Set Initial X/Y positions
        if (!((global_values->get(1)) == (4))) goto event_13_11_end;
        ((Active*)get_instance(crystalcursor_78_instances))->alterables->values.set(0, 2);
    }
    event_13_11_end: ;
}
void Frames::on_frame_12_start_events()
{
    event_func_1205();
    event_func_840();
    event_func_841();
    event_func_1206();
    event_func_1207();
    event_func_1208();
    event_func_910();
    event_func_237();
    event_func_238();
    event_func_239();
    event_func_240();
}
void Frames::on_frame_12_init()
{
    index = 11;
    width = 644;
    height = 244;
    virtual_width = 644;
    virtual_height = 244;
    background_color = Color(8, 0, 0);
    timer_base = 0;
    reset_image_cache();
    load_frame_12_images();
    flush_image_cache();
    layers.resize(3);
    layers[0].init(0, 1.0, 1.0, true, false, false);
    layers[1].init(1, 1.0, 1.0, true, false, false);
    layers[2].init(2, 1.0, 1.0, true, false, false);
    #ifdef CHOWDREN_HAS_MRT
    #endif
    #ifdef CHOWDREN_IS_3DS
    #endif
    static ObjectList* qualifier_3_instances[] = {&stageicon1_200_instances, &arrow1_274_instances, &arrow2_275_instances, NULL};
    qualifier_3.set(3, &qualifier_3_instances[0]);
    static ObjectList* qualifier_1_instances[] = {&return_116_instances, &stagename_201_instances, &charname1_223_instances, NULL};
    qualifier_1.set(3, &qualifier_1_instances[0]);
    add_background_object(create_separatormasterobjects2_12(-192, -24), 1);
    add_background_object(create_quickbackdrop_263(0, 0), 1);
    add_background_object(create_checkerpattern_264(472, 0), 1);
    add_background_object(create_checkerpattern_264(8, 0), 1);
    add_object(create_stageselect_203(324, 27), 1);
    add_object(create_playerinput_19(-176, 0), 1);
    add_object(create_masterinput_20(-152, 0), 1);
    add_object(create_inputsp1_21(-128, 0), 1);
    add_object(create_globalinputdata_22(-104, 0), 1);
    add_object(create_ringsparkle_193(-73, 167), 1);
    add_object(create_return_116(479, 183), 1);
    add_object(create_charname1_265(192, 303), 1);
    add_object(create_filemessage_292(272, -88), 1);
    add_object(create_active2_266(-8, -280), 1);
    add_object(create_stageicon1_200(296, 80), 1);
    add_object(create_stagelist_293(-152, 144), 1);
    add_object(create_masterlevel_37(-144, 176), 1);
    add_object(create_arrow1_274(248, 96), 1);
    add_object(create_arrow2_275(392, 96), 1);
    add_object(create_crystalcursor_217(422, 184), 1);
    add_object(create_stageidlist_132(-184, 144), 1);
    add_object(create_stagename_201(322, 128), 1);
    add_object(create_listhelpmessage_208(-184, 208), 1);
    add_object(create_mapdata_30(-144, 56), 1);
    add_object(create_savedata_28(128, -40), 1);
    add_object(create_windowcontrol_27(-144, 24), 1);
    add_object(create_mapdata2_32(-144, 64), 1);
    add_background_object(create_backgroundsystembox_229(0, 0), 2);
    add_background_object(create_backdrop_287(0, 200), 2);
    add_background_object(create_backdrop_287(176, 200), 2);
    add_background_object(create_backdrop_287(352, 200), 2);
    add_background_object(create_backdrop_287(528, 200), 2);
    add_object(create_helpmessage_214(112, 216), 2);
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
    add_object(create_icona_213(135, 223), 2);
    add_object(create_iconb_212(439, 223), 2);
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
    group_transition_1 = false;
    group_sound_events_torque_1 = false;
    not_always_129_0 = loop_count;
    group_debug_mode_debugging_1 = false;
    not_always_99_0 = loop_count;
    once_condition_137_0 = false;
    group_sound_events_spade_1 = false;
    not_always_95_0 = loop_count;
    group_pc_controls_input_management_record_input_record_input_keyboard_mouse_1 = false;
    group_fade_in_1 = true;
    not_always_120_0 = loop_count;
    group_sound_events_milla_1 = false;
    group_sound_events_carol_1 = false;
    not_always_97_0 = loop_count;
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
    group_main_menu_select_1 = false;
    group_pc_controls_input_management_record_input_record_input_controller_1 = false;
    not_always_101_0 = loop_count;
    not_always_64_0 = loop_count;
    not_always_100_0 = loop_count;
    not_always_65_0 = loop_count;
    not_always_11_6 = loop_count;
    not_always_102_0 = loop_count;
    group_pc_controls_input_management_record_input_1 = false;
    not_always_63_0 = loop_count;
}
void Frames::event_func_1209()
{
    // event 36_12
    {
        if (!(group_shuffle_tiles_1 && group_shuffle_tiles_add_tile_1)) goto event_36_12_end;
        if (!((((ArrayObject*)get_instance(addtile_299_instances))->get_value(((Active*)get_instance(discardpile_310_instances))->alterables->values.get(13))) == (1))) goto event_36_12_end;
        ((Active*)get_instance(discardpile_310_instances))->alterables->values.sub(0, 1);
    }
    event_36_12_end: ;
}
void Frames::event_func_1210()
{
    // event 37_12
    {
        if (!(group_shuffle_tiles_1 && group_shuffle_tiles_add_tile_1)) goto event_37_12_end;
        if (!((((ArrayObject*)get_instance(addtile_299_instances))->get_value(((Active*)get_instance(discardpile_310_instances))->alterables->values.get(13))) == (2))) goto event_37_12_end;
        ((Active*)get_instance(discardpile_310_instances))->alterables->values.sub(1, 1);
    }
    event_37_12_end: ;
}
void Frames::event_func_1211()
{
    // event 38_12
    {
        if (!(group_shuffle_tiles_1 && group_shuffle_tiles_add_tile_1)) goto event_38_12_end;
        if (!((((ArrayObject*)get_instance(addtile_299_instances))->get_value(((Active*)get_instance(discardpile_310_instances))->alterables->values.get(13))) == (3))) goto event_38_12_end;
        ((Active*)get_instance(discardpile_310_instances))->alterables->values.sub(2, 1);
    }
    event_38_12_end: ;
}
void Frames::event_func_1212()
{
    // event 39_12
    {
        if (!(group_shuffle_tiles_1 && group_shuffle_tiles_add_tile_1)) goto event_39_12_end;
        if (!((((ArrayObject*)get_instance(addtile_299_instances))->get_value(((Active*)get_instance(discardpile_310_instances))->alterables->values.get(13))) == (4))) goto event_39_12_end;
        ((Active*)get_instance(discardpile_310_instances))->alterables->values.sub(3, 1);
    }
    event_39_12_end: ;
}
void Frames::event_func_1213()
{
    // event 40_12
    {
        if (!(group_shuffle_tiles_1 && group_shuffle_tiles_add_tile_1)) goto event_40_12_end;
        if (!((((ArrayObject*)get_instance(addtile_299_instances))->get_value(((Active*)get_instance(discardpile_310_instances))->alterables->values.get(13))) == (5))) goto event_40_12_end;
        ((Active*)get_instance(discardpile_310_instances))->alterables->values.sub(4, 1);
    }
    event_40_12_end: ;
}
void Frames::event_func_1214()
{
    // event 41_12
    {
        if (!(group_shuffle_tiles_1 && group_shuffle_tiles_add_tile_1)) goto event_41_12_end;
        if (!((((ArrayObject*)get_instance(addtile_299_instances))->get_value(((Active*)get_instance(discardpile_310_instances))->alterables->values.get(13))) == (6))) goto event_41_12_end;
        ((Active*)get_instance(discardpile_310_instances))->alterables->values.sub(5, 1);
    }
    event_41_12_end: ;
}
void Frames::event_func_1215()
{
    // event 42_12
    {
        if (!(group_shuffle_tiles_1 && group_shuffle_tiles_add_tile_1)) goto event_42_12_end;
        ((ArrayObject*)get_instance(mahjongboard_298_instances))->set_value(((ArrayObject*)get_instance(addtile_299_instances))->get_value(((Active*)get_instance(discardpile_310_instances))->alterables->values.get(13)), ((ArrayObject*)get_instance(mahjongboard_298_instances))->data.x_pos, ((ArrayObject*)get_instance(mahjongboard_298_instances))->data.y_pos, ((ArrayObject*)get_instance(mahjongboard_298_instances))->data.z_pos);
            group_shuffle_tiles_add_tile_1 = false;
    
        ((Active*)get_instance(discardpile_310_instances))->alterables->values.set(7, 0);
        ((Active*)get_instance(discardpile_310_instances))->alterables->values.set(8, 0);
        ((Active*)get_instance(discardpile_310_instances))->alterables->values.set(9, 0);
        ((Active*)get_instance(discardpile_310_instances))->alterables->values.set(10, 0);
        ((Active*)get_instance(discardpile_310_instances))->alterables->values.set(11, 0);
        ((Active*)get_instance(discardpile_310_instances))->alterables->values.set(12, 0);
    }
    event_42_12_end: ;
}
void Frames::loop_pick_tile_12()
{
    event_func_1209();
    event_func_1210();
    event_func_1211();
    event_func_1212();
    event_func_1213();
    event_func_1214();
    event_func_1215();
}
void Frames::event_func_1216()
{
    // event 29_12
    {
        if (!(group_shuffle_tiles_1 && group_shuffle_tiles_add_tile_1)) goto event_29_12_end;
        if (!((((Active*)get_instance(discardpile_310_instances))->alterables->values.get(7)) < (((Active*)get_instance(discardpile_310_instances))->alterables->values.get(0)))) goto event_29_12_end;
        ((ArrayObject*)get_instance(addtile_299_instances))->set_value(1);
        ((ArrayObject*)get_instance(addtile_299_instances))->data.x_pos++;
        ((Active*)get_instance(discardpile_310_instances))->alterables->values.add(7, 1);
    }
    event_29_12_end: ;
}
void Frames::event_func_1217()
{
    // event 30_12
    {
        if (!(group_shuffle_tiles_1 && group_shuffle_tiles_add_tile_1)) goto event_30_12_end;
        if (!((((Active*)get_instance(discardpile_310_instances))->alterables->values.get(7)) >= (((Active*)get_instance(discardpile_310_instances))->alterables->values.get(0)))) goto event_30_12_end;
        if (!((((Active*)get_instance(discardpile_310_instances))->alterables->values.get(8)) < (((Active*)get_instance(discardpile_310_instances))->alterables->values.get(1)))) goto event_30_12_end;
        ((ArrayObject*)get_instance(addtile_299_instances))->set_value(2);
        ((ArrayObject*)get_instance(addtile_299_instances))->data.x_pos++;
        ((Active*)get_instance(discardpile_310_instances))->alterables->values.add(8, 1);
    }
    event_30_12_end: ;
}
void Frames::event_func_1218()
{
    // event 31_12
    {
        if (!(group_shuffle_tiles_1 && group_shuffle_tiles_add_tile_1)) goto event_31_12_end;
        if (!((((Active*)get_instance(discardpile_310_instances))->alterables->values.get(7)) >= (((Active*)get_instance(discardpile_310_instances))->alterables->values.get(0)))) goto event_31_12_end;
        if (!((((Active*)get_instance(discardpile_310_instances))->alterables->values.get(8)) >= (((Active*)get_instance(discardpile_310_instances))->alterables->values.get(1)))) goto event_31_12_end;
        if (!((((Active*)get_instance(discardpile_310_instances))->alterables->values.get(9)) < (((Active*)get_instance(discardpile_310_instances))->alterables->values.get(2)))) goto event_31_12_end;
        ((ArrayObject*)get_instance(addtile_299_instances))->set_value(3);
        ((ArrayObject*)get_instance(addtile_299_instances))->data.x_pos++;
        ((Active*)get_instance(discardpile_310_instances))->alterables->values.add(9, 1);
    }
    event_31_12_end: ;
}
void Frames::event_func_1219()
{
    // event 32_12
    {
        if (!(group_shuffle_tiles_1 && group_shuffle_tiles_add_tile_1)) goto event_32_12_end;
        if (!((((Active*)get_instance(discardpile_310_instances))->alterables->values.get(7)) >= (((Active*)get_instance(discardpile_310_instances))->alterables->values.get(0)))) goto event_32_12_end;
        if (!((((Active*)get_instance(discardpile_310_instances))->alterables->values.get(8)) >= (((Active*)get_instance(discardpile_310_instances))->alterables->values.get(1)))) goto event_32_12_end;
        if (!((((Active*)get_instance(discardpile_310_instances))->alterables->values.get(9)) >= (((Active*)get_instance(discardpile_310_instances))->alterables->values.get(2)))) goto event_32_12_end;
        if (!((((Active*)get_instance(discardpile_310_instances))->alterables->values.get(10)) < (((Active*)get_instance(discardpile_310_instances))->alterables->values.get(3)))) goto event_32_12_end;
        ((ArrayObject*)get_instance(addtile_299_instances))->set_value(4);
        ((ArrayObject*)get_instance(addtile_299_instances))->data.x_pos++;
        ((Active*)get_instance(discardpile_310_instances))->alterables->values.add(10, 1);
    }
    event_32_12_end: ;
}
void Frames::event_func_1220()
{
    // event 33_12
    {
        if (!(group_shuffle_tiles_1 && group_shuffle_tiles_add_tile_1)) goto event_33_12_end;
        if (!((((Active*)get_instance(discardpile_310_instances))->alterables->values.get(7)) >= (((Active*)get_instance(discardpile_310_instances))->alterables->values.get(0)))) goto event_33_12_end;
        if (!((((Active*)get_instance(discardpile_310_instances))->alterables->values.get(8)) >= (((Active*)get_instance(discardpile_310_instances))->alterables->values.get(1)))) goto event_33_12_end;
        if (!((((Active*)get_instance(discardpile_310_instances))->alterables->values.get(9)) >= (((Active*)get_instance(discardpile_310_instances))->alterables->values.get(2)))) goto event_33_12_end;
        if (!((((Active*)get_instance(discardpile_310_instances))->alterables->values.get(10)) >= (((Active*)get_instance(discardpile_310_instances))->alterables->values.get(3)))) goto event_33_12_end;
        if (!((((Active*)get_instance(discardpile_310_instances))->alterables->values.get(11)) < (((Active*)get_instance(discardpile_310_instances))->alterables->values.get(4)))) goto event_33_12_end;
        ((ArrayObject*)get_instance(addtile_299_instances))->set_value(5);
        ((ArrayObject*)get_instance(addtile_299_instances))->data.x_pos++;
        ((Active*)get_instance(discardpile_310_instances))->alterables->values.add(11, 1);
    }
    event_33_12_end: ;
}
void Frames::event_func_1221()
{
    // event 34_12
    {
        if (!(group_shuffle_tiles_1 && group_shuffle_tiles_add_tile_1)) goto event_34_12_end;
        if (!((((Active*)get_instance(discardpile_310_instances))->alterables->values.get(7)) >= (((Active*)get_instance(discardpile_310_instances))->alterables->values.get(0)))) goto event_34_12_end;
        if (!((((Active*)get_instance(discardpile_310_instances))->alterables->values.get(8)) >= (((Active*)get_instance(discardpile_310_instances))->alterables->values.get(1)))) goto event_34_12_end;
        if (!((((Active*)get_instance(discardpile_310_instances))->alterables->values.get(9)) >= (((Active*)get_instance(discardpile_310_instances))->alterables->values.get(2)))) goto event_34_12_end;
        if (!((((Active*)get_instance(discardpile_310_instances))->alterables->values.get(10)) >= (((Active*)get_instance(discardpile_310_instances))->alterables->values.get(3)))) goto event_34_12_end;
        if (!((((Active*)get_instance(discardpile_310_instances))->alterables->values.get(11)) >= (((Active*)get_instance(discardpile_310_instances))->alterables->values.get(4)))) goto event_34_12_end;
        if (!((((Active*)get_instance(discardpile_310_instances))->alterables->values.get(12)) < (((Active*)get_instance(discardpile_310_instances))->alterables->values.get(5)))) goto event_34_12_end;
        ((ArrayObject*)get_instance(addtile_299_instances))->set_value(6);
        ((ArrayObject*)get_instance(addtile_299_instances))->data.x_pos++;
        ((Active*)get_instance(discardpile_310_instances))->alterables->values.add(12, 1);
    }
    event_34_12_end: ;
}
void Frames::event_func_1222()
{
    // event 35_12
    {
        if (!(group_shuffle_tiles_1 && group_shuffle_tiles_add_tile_1)) goto event_35_12_end;
        if (!((((Active*)get_instance(discardpile_310_instances))->alterables->values.get(7)) >= (((Active*)get_instance(discardpile_310_instances))->alterables->values.get(0)))) goto event_35_12_end;
        if (!((((Active*)get_instance(discardpile_310_instances))->alterables->values.get(8)) >= (((Active*)get_instance(discardpile_310_instances))->alterables->values.get(1)))) goto event_35_12_end;
        if (!((((Active*)get_instance(discardpile_310_instances))->alterables->values.get(9)) >= (((Active*)get_instance(discardpile_310_instances))->alterables->values.get(2)))) goto event_35_12_end;
        if (!((((Active*)get_instance(discardpile_310_instances))->alterables->values.get(10)) >= (((Active*)get_instance(discardpile_310_instances))->alterables->values.get(3)))) goto event_35_12_end;
        if (!((((Active*)get_instance(discardpile_310_instances))->alterables->values.get(11)) >= (((Active*)get_instance(discardpile_310_instances))->alterables->values.get(4)))) goto event_35_12_end;
        if (!((((Active*)get_instance(discardpile_310_instances))->alterables->values.get(12)) >= (((Active*)get_instance(discardpile_310_instances))->alterables->values.get(5)))) goto event_35_12_end;
            loop_add_tile_running = false;
    
        ((Active*)get_instance(discardpile_310_instances))->alterables->values.set(13, randrange_event(((ArrayObject*)get_instance(addtile_299_instances))->data.x_pos-1)+1);
        {
            loop_pick_tile_running = true;
            int times = int(1);
            loop_pick_tile_index = 0;
            while (loop_pick_tile_index < times) {
                loop_pick_tile_12();
                if (!loop_pick_tile_running) break;
                loop_pick_tile_index++;
            }
        }
        // {}
        // {}
    }
    event_35_12_end: ;
}
void Frames::loop_add_tile_12()
{
    event_func_1216();
    event_func_1217();
    event_func_1218();
    event_func_1219();
    event_func_1220();
    event_func_1221();
    event_func_1222();
}
void Frames::event_func_1223()
{
    // event 20_12
    {
        if (!(group_shuffle_tiles_1)) goto event_20_12_end;
        ((Active*)get_instance(discardpile_310_instances))->alterables->values.add(6, 1);
    }
    event_20_12_end: ;
}
void Frames::event_func_1224()
{
    // event 21_12
    {
        if (!(group_shuffle_tiles_1)) goto event_21_12_end;
        if (!((((Active*)get_instance(discardpile_310_instances))->alterables->values.get(6)) <= (47))) goto event_21_12_end;
        ((ArrayObject*)get_instance(mahjongboard_298_instances))->data.x_pos = (((Active*)get_instance(discardpile_310_instances))->alterables->values.get(6)%MathHelper()%48)%MathHelper()%8+1;
        ((ArrayObject*)get_instance(mahjongboard_298_instances))->data.y_pos = (((Active*)get_instance(discardpile_310_instances))->alterables->values.get(6)%MathHelper()%48)/MathHelper()/8+1;
        ((ArrayObject*)get_instance(mahjongboard_298_instances))->data.z_pos = 1;
    }
    event_21_12_end: ;
}
void Frames::event_func_1225()
{
    // event 22_12
    {
        if (!(group_shuffle_tiles_1)) goto event_22_12_end;
        if (!((((Active*)get_instance(discardpile_310_instances))->alterables->values.get(6)) >= (48))) goto event_22_12_end;
        if (!((((Active*)get_instance(discardpile_310_instances))->alterables->values.get(6)) <= (49))) goto event_22_12_end;
        ((ArrayObject*)get_instance(mahjongboard_298_instances))->data.x_pos = ((Active*)get_instance(discardpile_310_instances))->alterables->values.get(6)-44;
        ((ArrayObject*)get_instance(mahjongboard_298_instances))->data.y_pos = 2;
        ((ArrayObject*)get_instance(mahjongboard_298_instances))->data.z_pos = 2;
    }
    event_22_12_end: ;
}
void Frames::event_func_1226()
{
    // event 23_12
    {
        if (!(group_shuffle_tiles_1)) goto event_23_12_end;
        if (!((((Active*)get_instance(discardpile_310_instances))->alterables->values.get(6)) >= (50))) goto event_23_12_end;
        if (!((((Active*)get_instance(discardpile_310_instances))->alterables->values.get(6)) <= (53))) goto event_23_12_end;
        ((ArrayObject*)get_instance(mahjongboard_298_instances))->data.x_pos = ((Active*)get_instance(discardpile_310_instances))->alterables->values.get(6)-47;
        ((ArrayObject*)get_instance(mahjongboard_298_instances))->data.y_pos = 3;
        ((ArrayObject*)get_instance(mahjongboard_298_instances))->data.z_pos = 2;
    }
    event_23_12_end: ;
}
void Frames::event_func_1227()
{
    // event 24_12
    {
        if (!(group_shuffle_tiles_1)) goto event_24_12_end;
        if (!((((Active*)get_instance(discardpile_310_instances))->alterables->values.get(6)) >= (54))) goto event_24_12_end;
        if (!((((Active*)get_instance(discardpile_310_instances))->alterables->values.get(6)) <= (57))) goto event_24_12_end;
        ((ArrayObject*)get_instance(mahjongboard_298_instances))->data.x_pos = ((Active*)get_instance(discardpile_310_instances))->alterables->values.get(6)-51;
        ((ArrayObject*)get_instance(mahjongboard_298_instances))->data.y_pos = 4;
        ((ArrayObject*)get_instance(mahjongboard_298_instances))->data.z_pos = 2;
    }
    event_24_12_end: ;
}
void Frames::event_func_1228()
{
    // event 25_12
    {
        if (!(group_shuffle_tiles_1)) goto event_25_12_end;
        if (!((((Active*)get_instance(discardpile_310_instances))->alterables->values.get(6)) >= (58))) goto event_25_12_end;
        if (!((((Active*)get_instance(discardpile_310_instances))->alterables->values.get(6)) <= (59))) goto event_25_12_end;
        ((ArrayObject*)get_instance(mahjongboard_298_instances))->data.x_pos = ((Active*)get_instance(discardpile_310_instances))->alterables->values.get(6)-54;
        ((ArrayObject*)get_instance(mahjongboard_298_instances))->data.y_pos = 5;
        ((ArrayObject*)get_instance(mahjongboard_298_instances))->data.z_pos = 2;
    }
    event_25_12_end: ;
}
void Frames::event_func_1229()
{
    // event 26_12
    {
        if (!(group_shuffle_tiles_1)) goto event_26_12_end;
        if (!((((Active*)get_instance(discardpile_310_instances))->alterables->values.get(6)) >= (60))) goto event_26_12_end;
        if (!((((Active*)get_instance(discardpile_310_instances))->alterables->values.get(6)) <= (61))) goto event_26_12_end;
        ((ArrayObject*)get_instance(mahjongboard_298_instances))->data.x_pos = ((Active*)get_instance(discardpile_310_instances))->alterables->values.get(6)-56;
        ((ArrayObject*)get_instance(mahjongboard_298_instances))->data.y_pos = 3;
        ((ArrayObject*)get_instance(mahjongboard_298_instances))->data.z_pos = 3;
    }
    event_26_12_end: ;
}
void Frames::event_func_1230()
{
    // event 27_12
    {
        if (!(group_shuffle_tiles_1)) goto event_27_12_end;
        if (!((((Active*)get_instance(discardpile_310_instances))->alterables->values.get(6)) >= (62))) goto event_27_12_end;
        if (!((((Active*)get_instance(discardpile_310_instances))->alterables->values.get(6)) <= (63))) goto event_27_12_end;
        ((ArrayObject*)get_instance(mahjongboard_298_instances))->data.x_pos = ((Active*)get_instance(discardpile_310_instances))->alterables->values.get(6)-58;
        ((ArrayObject*)get_instance(mahjongboard_298_instances))->data.y_pos = 4;
        ((ArrayObject*)get_instance(mahjongboard_298_instances))->data.z_pos = 3;
    }
    event_27_12_end: ;
}
void Frames::event_func_1231()
{
    // event 28_12
    {
        if (!(group_shuffle_tiles_1)) goto event_28_12_end;
        if (!((((ArrayObject*)get_instance(mahjongboard_298_instances))->get_value()) != (-1))) goto event_28_12_end;
        ((ArrayObject*)get_instance(addtile_299_instances))->clear();
        ((ArrayObject*)get_instance(addtile_299_instances))->data.x_pos = 1;
        if (!group_shuffle_tiles_add_tile_1) {
            group_shuffle_tiles_add_tile_1 = true;
        }
        {
            loop_add_tile_running = true;
            loop_add_tile_index = 0;
            while (true) {
                loop_add_tile_12();
                if (!loop_add_tile_running) break;
                loop_add_tile_index++;
            }
        }
        // {}
        // {}
    }
    event_28_12_end: ;
}
void Frames::loop_shuffle_12()
{
    event_func_1223();
    event_func_1224();
    event_func_1225();
    event_func_1226();
    event_func_1227();
    event_func_1228();
    event_func_1229();
    event_func_1230();
    event_func_1231();
}
void Frames::test_collisions_12()
{
    ObjectList::iterator it1, it2;
}
void Frames::event_func_1232()
{
    // event 3_12
    {
        // group: Checker pattern
        ((Active*)get_instance(active_246_instances))->alterables->values.set(0, (((Active*)get_instance(active_246_instances))->alterables->values.get(0)+0.5)%MathHelper()%64);
        ((SystemBox*)get_instance(backgroundsystembox_229_instances))->set_global_position(160-((Active*)get_instance(active_246_instances))->alterables->values.get(0), 0-((Active*)get_instance(active_246_instances))->alterables->values.get(0));
    }
    event_3_12_end: ;
}
void Frames::event_func_1233()
{
    // event 5_12
    bool or_result_5_12 = false;
    bool or_temp_result_5_12_0 = false;
    {
        // group: Selection
        playerinput_19_instances.clear_selection();
        for (ObjectIterator it(playerinput_19_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(4)) == (1))) { it.deselect(); continue; }
        }
        if (!playerinput_19_instances.has_selection()) goto or_event_5_12_0_end;
        hand_309_instances.clear_selection();
        for (ObjectIterator it(hand_309_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(25)) <= (0))) { it.deselect(); continue; }
        }
        if (!hand_309_instances.has_selection()) goto or_event_5_12_0_end;
        or_result_5_12 = true;
        or_temp_result_5_12_0 = true;
    }
    or_event_5_12_0_end: ;
    playerinput_19_instances.clear_saved_selection();
    hand_309_instances.clear_saved_selection();
    if (or_temp_result_5_12_0) {
        playerinput_19_instances.save_selection();
        hand_309_instances.save_selection();
    }
    // event 5_12
    bool or_temp_result_5_12_1 = false;
    {
        // group: Selection
        playerinput_19_instances.clear_selection();
        for (ObjectIterator it(playerinput_19_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) == (1))) { it.deselect(); continue; }
        }
        if (!playerinput_19_instances.has_selection()) goto or_event_5_12_1_end;
        hand_309_instances.clear_selection();
        for (ObjectIterator it(hand_309_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(25)) <= (0))) { it.deselect(); continue; }
        }
        if (!hand_309_instances.has_selection()) goto or_event_5_12_1_end;
        or_result_5_12 = true;
        or_temp_result_5_12_1 = true;
    }
    or_event_5_12_1_end: ;
    if (or_temp_result_5_12_1) {
        playerinput_19_instances.save_selection();
        hand_309_instances.save_selection();
    }
    // event 5_12
    bool or_temp_result_5_12_2 = false;
    {
        // group: Selection
        inputsp1_21_instances.clear_selection();
        for (ObjectIterator it(inputsp1_21_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(15)) == (1))) { it.deselect(); continue; }
        }
        if (!inputsp1_21_instances.has_selection()) goto or_event_5_12_2_end;
        hand_309_instances.clear_selection();
        for (ObjectIterator it(hand_309_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(25)) <= (0))) { it.deselect(); continue; }
        }
        if (!hand_309_instances.has_selection()) goto or_event_5_12_2_end;
        or_result_5_12 = true;
        or_temp_result_5_12_2 = true;
        or_event_5_12_2_end: ;
        inputsp1_21_instances.clear_saved_selection();
        if (or_temp_result_5_12_2) {
            hand_309_instances.save_selection();
            inputsp1_21_instances.save_selection();
        }
        if (!or_result_5_12) goto or_final_or_event_5_12_2_end;
        inputsp1_21_instances.empty_selection();
        hand_309_instances.empty_selection();
        playerinput_19_instances.empty_selection();
        if (or_temp_result_5_12_2) {
            inputsp1_21_instances.restore_selection();
        }
        if (or_temp_result_5_12_0 || or_temp_result_5_12_1) {
            playerinput_19_instances.restore_selection();
        }
        if (or_temp_result_5_12_0 || or_temp_result_5_12_1 || or_temp_result_5_12_2) {
            hand_309_instances.restore_selection();
        }
        for (ObjectIterator it(hand_309_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(0);
        }
    }
    or_final_or_event_5_12_2_end: ;
}
void Frames::event_func_1234()
{
    // event 6_12
    {
        // group: Selection
        if (!((((Active*)get_instance(hand_309_instances))->alterables->values.get(25)) > (0))) goto event_6_12_end;
        ((Active*)get_instance(hand_309_instances))->alterables->values.sub(25, 1);
    }
    event_6_12_end: ;
}
void Frames::event_func_1235()
{
    // event 7_12
    {
        if (!(group_main_menu_1)) goto event_7_12_end;
        global_values->add(3, 1);
        ((Active*)get_instance(jukebox_301_instances))->force_frame((global_values->get_int(3)%MathHelper()%60)/MathHelper()/30);
    }
    event_7_12_end: ;
}
void Frames::event_func_1236()
{
    // event 8_12
    {
        if (!(group_main_menu_1)) goto event_8_12_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(9)) == (1))) goto event_8_12_end;
        if (!((((Active*)get_instance(crystalcursor_78_instances))->alterables->values.get(0)) == (0))) goto event_8_12_end;
        ((Active*)get_instance(crystalcursor_78_instances))->alterables->values.set(0, 1);
        media.play_id(SOUND_UI_MOVE_64, -1, 1);
        ((Active*)get_instance(option2_315_instances))->alterables->values.set(25, 4);
    }
    event_8_12_end: ;
}
void Frames::event_func_1237()
{
    // event 9_12
    {
        if (!(group_main_menu_1)) goto event_9_12_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(8)) == (1))) goto event_9_12_end;
        if (!((((Active*)get_instance(crystalcursor_78_instances))->alterables->values.get(0)) == (1))) goto event_9_12_end;
        ((Active*)get_instance(crystalcursor_78_instances))->alterables->values.set(0, 0);
        media.play_id(SOUND_UI_MOVE_64, -1, 1);
        ((Active*)get_instance(option1_314_instances))->alterables->values.set(25, 4);
    }
    event_9_12_end: ;
}
void Frames::event_func_1238()
{
    // event 10_12
    {
        if (!(group_main_menu_1)) goto event_10_12_end;
        if (!((((Active*)get_instance(crystalcursor_78_instances))->alterables->values.get(0)) == (0))) goto event_10_12_end;
        {
            FrameObject * parent = ((Active*)get_instance(option1_314_instances));
            if (parent == NULL) goto pos_end_10_12_0;
            ((Active*)get_instance(crystalcursor_78_instances))->set_global_position(parent->get_action_x() + 0, parent->get_action_y() + 0);
            pos_end_10_12_0: ;
        }
    }
    event_10_12_end: ;
}
void Frames::event_func_1239()
{
    // event 11_12
    {
        if (!(group_main_menu_1)) goto event_11_12_end;
        if (!((((Active*)get_instance(crystalcursor_78_instances))->alterables->values.get(0)) == (1))) goto event_11_12_end;
        {
            FrameObject * parent = ((Active*)get_instance(option2_315_instances));
            if (parent == NULL) goto pos_end_11_12_0;
            ((Active*)get_instance(crystalcursor_78_instances))->set_global_position(parent->get_action_x() + 0, parent->get_action_y() + 0);
            pos_end_11_12_0: ;
        }
    }
    event_11_12_end: ;
}
void Frames::event_func_1240()
{
    // event 12_12
    {
        if (!(group_main_menu_1)) goto event_12_12_end;
        if (!(((Active*)get_instance(hand_309_instances))->alterables->flags.is_on(0))) goto event_12_12_end;
        if (!((((Active*)get_instance(crystalcursor_78_instances))->alterables->values.get(0)) == (0))) goto event_12_12_end;
        media.play_id(SOUND_UI_PAUSE_63, -1, 1);
            group_main_menu_1 = false;
    
        if (!group_get_ready_1) {
            group_get_ready_1 = true;
        }
        global_values->set(3, -200);
        ((Active*)get_instance(active7_312_instances))->get_movement()->start();
        ((Active*)get_instance(active7_312_instances))->get_movement()->set_speed(20);
        ((Active*)get_instance(option1_314_instances))->set_visible(false);
        ((Active*)get_instance(crystalcursor_78_instances))->set_visible(false);
        ((Active*)get_instance(option2_315_instances))->set_visible(false);
        ((Active*)get_instance(hand_309_instances))->set_visible(true);
        ((Active*)get_instance(handshadow_308_instances))->set_visible(true);
        ((Active*)get_instance(active7_312_instances))->set_direction(24);
        ((Active*)get_instance(active2_56_instances))->set_visible(false);
        ((Active*)get_instance(hand_309_instances))->alterables->flags.disable(0);
    }
    event_12_12_end: ;
}
void Frames::event_func_1241()
{
    // event 13_12
    {
        if (!(group_main_menu_1)) goto event_13_12_end;
        if (!(((Active*)get_instance(hand_309_instances))->alterables->flags.is_on(0))) goto event_13_12_end;
        if (!((((Active*)get_instance(crystalcursor_78_instances))->alterables->values.get(0)) == (1))) goto event_13_12_end;
        media.play_id(SOUND_UI_NEXT_56, -1, 1);
        media.stop_channel(32-1);
            group_main_menu_1 = false;
    
        if (!group_transition_1) {
            group_transition_1 = true;
        }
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
    event_13_12_end: ;
}
void Frames::event_func_1242()
{
    // event 14_12
    {
        if (!(group_get_ready_1)) goto event_14_12_end;
        global_values->add(3, 1);
        ((Active*)get_instance(jukebox_301_instances))->force_frame((global_values->get_int(3)%MathHelper()%60)/MathHelper()/30);
    }
    event_14_12_end: ;
}
void Frames::event_func_1243()
{
    // event 15_12
    {
        if (!(group_get_ready_1)) goto event_15_12_end;
        if (!((global_values->get(3)) == (-150))) goto event_15_12_end;
        ((Counter*)get_instance(countdown_304_instances))->set(3);
        ((Counter*)get_instance(countdown_304_instances))->set_visible(true);
        media.play_id(SOUND_ITEM_HIDDEN_58, -1, 1);
    }
    event_15_12_end: ;
}
void Frames::event_func_1244()
{
    // event 16_12
    {
        if (!(group_get_ready_1)) goto event_16_12_end;
        if (!((global_values->get(3)) == (-100))) goto event_16_12_end;
        media.play_id(SOUND_ITEM_HIDDEN_58, -1, 1);
        ((Counter*)get_instance(countdown_304_instances))->set(2);
    }
    event_16_12_end: ;
}
void Frames::event_func_1245()
{
    // event 17_12
    {
        if (!(group_get_ready_1)) goto event_17_12_end;
        if (!((global_values->get(3)) == (-50))) goto event_17_12_end;
        media.play_id(SOUND_ITEM_HIDDEN_58, -1, 1);
        ((Counter*)get_instance(countdown_304_instances))->set(1);
    }
    event_17_12_end: ;
}
void Frames::event_func_1246()
{
    // event 18_12
    {
        if (!(group_get_ready_1)) goto event_18_12_end;
        if (!((global_values->get(3)) == (0))) goto event_18_12_end;
        media.play_id(SOUND_ITEM_SHIELDWOOD_2_0, -1, 1);
        ((Counter*)get_instance(countdown_304_instances))->set_visible(false);
            group_get_ready_1 = false;
    
        if (!group_shuffle_tiles_1) {
            group_shuffle_tiles_1 = true;
        }
        if (!group_main_game_1) {
            group_main_game_1 = true;
        }
        ((Active*)get_instance(active7_312_instances))->set_visible(false);
        ((Active*)get_instance(active5_238_instances))->set_direction(1);
    }
    event_18_12_end: ;
}
void Frames::event_func_1247()
{
    // event 19_12
    {
        if (!(group_shuffle_tiles_1)) goto event_19_12_end;
        if (not_always_19_12 > loop_count) {
            not_always_19_12 = loop_count + 2;
            goto event_19_12_end;
        }
        not_always_19_12 = loop_count + 2;
        ((Active*)get_instance(discardpile_310_instances))->alterables->values.set(0, 10);
        ((Active*)get_instance(discardpile_310_instances))->alterables->values.set(1, 10);
        ((Active*)get_instance(discardpile_310_instances))->alterables->values.set(2, 10);
        ((Active*)get_instance(discardpile_310_instances))->alterables->values.set(3, 10);
        ((Active*)get_instance(discardpile_310_instances))->alterables->values.set(4, 10);
        ((Active*)get_instance(discardpile_310_instances))->alterables->values.set(5, 10);
        ((Active*)get_instance(discardpile_310_instances))->alterables->values.set(6, -1);
        {
            loop_shuffle_running = true;
            int times = int(64);
            loop_shuffle_index = 0;
            while (loop_shuffle_index < times) {
                loop_shuffle_12();
                if (!loop_shuffle_running) break;
                loop_shuffle_index++;
            }
        }
        // {}
        // {}
    }
    event_19_12_end: ;
}
void Frames::event_func_1248()
{
    // event 43_12
    {
        if (!(group_shuffle_tiles_1)) goto event_43_12_end;
        tile_302_instances.clear_selection();
        for (ObjectIterator it(tile_302_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(2, ((ArrayObject*)get_instance(mahjongboard_298_instances))->get_value(((Active*)*it)->alterables->values.get(0)%MathHelper()%8+1, ((Active*)*it)->alterables->values.get(0)/MathHelper()/8+1, 1));
            ((Active*)*it)->alterables->values.set(3, ((ArrayObject*)get_instance(mahjongboard_298_instances))->get_value(((Active*)*it)->alterables->values.get(0)%MathHelper()%8+1, ((Active*)*it)->alterables->values.get(0)/MathHelper()/8+1, 2));
            ((Active*)*it)->alterables->values.set(4, ((ArrayObject*)get_instance(mahjongboard_298_instances))->get_value(((Active*)*it)->alterables->values.get(0)%MathHelper()%8+1, ((Active*)*it)->alterables->values.get(0)/MathHelper()/8+1, 3));
            ((Active*)*it)->set_visible(false);
        }
    }
    event_43_12_end: ;
}
void Frames::event_func_1249()
{
    // event 44_12
    {
        if (!(group_shuffle_tiles_1)) goto event_44_12_end;
        tile_302_instances.clear_selection();
        for (ObjectIterator it(tile_302_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) > (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) <= (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(4)) <= (0))) { it.deselect(); continue; }
        }
        if (!tile_302_instances.has_selection()) goto event_44_12_end;
        for (ObjectIterator it(tile_302_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(((Active*)*it)->alterables->values.get(2));
            ((Active*)*it)->force_frame(0);
            ((Active*)*it)->set_visible(true);
        }
    }
    event_44_12_end: ;
}
