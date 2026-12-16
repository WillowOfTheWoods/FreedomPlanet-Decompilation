#include "events.h"
#include "framedata.h"
#include "lists.h"
#include "media.h"
#include "objects.h"
#include "bitarray.h"

void Frames::event_func_22586()
{
    // event 150_89
    {
        // group: Torque's Bullets
        playerprojectile_337_instances.clear_selection();
        for (ObjectIterator it(playerprojectile_337_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(9)) == (15))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) > (frame_right()-20))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(2)) > (0))) { it.deselect(); continue; }
        }
        if (!playerprojectile_337_instances.has_selection()) goto event_150_89_end;
        media.play_id(SOUND_TORQUE_METALFLYER3_480, -1, 1);
        for (ObjectIterator it(playerprojectile_337_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(2, 0-((Active*)*it)->alterables->values.get(2));
        }
    }
    event_150_89_end: ;
}
void Frames::event_func_22587()
{
    // event 151_89
    {
        // group: Screen Shake
        if (!((((Active*)get_instance(active_98_instances))->alterables->values.get(0)) == (0))) goto event_151_89_end;
        set_display_center(-1, 120);
    }
    event_151_89_end: ;
}
void Frames::event_func_22588()
{
    // event 152_89
    {
        // group: Screen Shake
        if (!((((Active*)get_instance(active_98_instances))->alterables->values.get(0)) > (0))) goto event_152_89_end;
        set_display_center(-1, 120+randrange_event(((Active*)get_instance(active_98_instances))->alterables->values.get(0)));
        ((Active*)get_instance(active_98_instances))->alterables->values.sub(0, 0.1);
    }
    event_152_89_end: ;
}
void Frames::event_func_22589()
{
    // event 153_89
    {
        if (!(group_start_stage_1)) goto event_153_89_end;
        if (!((((Active*)get_instance(cursorweapon_4322_instances))->alterables->values.get(10)) == (1))) goto event_153_89_end;
        if (!((((Active*)get_instance(torque3_4314_instances))->alterables->values.get(0)) < (1))) goto event_153_89_end;
        ((Active*)get_instance(cursorweapon_4322_instances))->alterables->values.set(10, 0);
        media.play(str_data_voices_42+global_strings->get(11)+str_to_torque_letsdothis_ogg_382, 20-1);
    }
    event_153_89_end: ;
}
void Frames::event_func_22590()
{
    // event 154_89
    {
        if (!(group_start_stage_1)) goto event_154_89_end;
        if (!((((Active*)get_instance(cursorweapon_4322_instances))->alterables->values.get(10)) == (2))) goto event_154_89_end;
        if (!((((Active*)get_instance(torque3_4314_instances))->alterables->values.get(0)) < (1))) goto event_154_89_end;
        ((Active*)get_instance(cursorweapon_4322_instances))->alterables->values.set(10, 0);
        media.play(str_data_voices_42+global_strings->get(11)+str_to_torque_letsmoveout_ogg_383, 20-1);
    }
    event_154_89_end: ;
}
void Frames::event_func_22591()
{
    // event 155_89
    {
        if (!(group_start_stage_1)) goto event_155_89_end;
        if (!((((Active*)get_instance(torque3_4314_instances))->alterables->values.get(0)) == (1))) goto event_155_89_end;
        if (!((((Active*)get_instance(active_98_instances))->alterables->values.get(1)) == (0))) goto event_155_89_end;
        media.play(str_data_voices_42+global_strings->get(11)+str_to_torque_herewego_ogg_384, 20-1);
        ((Active*)get_instance(torque3_4314_instances))->alterables->values.set(0, 2);
        {
            FrameObject * parent = ((Active*)get_instance(playerskintorque_467_instances));
            if (parent == NULL) goto pos_end_155_89_0;
            ((Active*)get_instance(torque3_4314_instances))->set_global_position(parent->get_x() + 0, parent->get_y() + 0);
            pos_end_155_89_0: ;
        }
        ((Active*)get_instance(playerskintorque_467_instances))->set_y(-40);
        ((Active*)get_instance(torque3_4314_instances))->set_direction(1);
    }
    event_155_89_end: ;
}
void Frames::event_func_22592()
{
    // event 156_89
    {
        if (!(group_start_stage_1)) goto event_156_89_end;
        if (!((((Active*)get_instance(torque3_4314_instances))->alterables->values.get(0)) == (2))) goto event_156_89_end;
        if (!((((Active*)get_instance(torque3_4314_instances))->get_frame()) >= (6))) goto event_156_89_end;
        ((Active*)get_instance(torque1_4313_instances))->set_x(((Active*)get_instance(torque3_4314_instances))->get_x()-1+randrange_event(3));
        ((Active*)get_instance(torque1_4313_instances))->set_y(((Active*)get_instance(torque3_4314_instances))->get_y()-((Active*)get_instance(torque3_4314_instances))->alterables->values.get(1)-1+randrange_event(3));
        {
            FrameObject * parent = ((Active*)get_instance(torque3_4314_instances));
            if (parent == NULL) goto pos_end_156_89_0;
            ((Active*)get_instance(torque2_4312_instances))->set_global_position(parent->get_x() + 0, parent->get_y() + -8);
            pos_end_156_89_0: ;
        }
        ((Active*)get_instance(torque2_4312_instances))->set_y_scale(1+((Active*)get_instance(torque3_4314_instances))->alterables->values.get(1)*0.1);
        ((Active*)get_instance(torque3_4314_instances))->alterables->values.set(1, get_min(get_max(1, ((Active*)get_instance(torque3_4314_instances))->alterables->values.get(1)*1.1), 300));
    }
    event_156_89_end: ;
}
void Frames::event_func_22593()
{
    // event 157_89
    {
        if (!(group_start_stage_1)) goto event_157_89_end;
        ((Active*)get_instance(cursorweapon_4322_instances))->alterables->values.add(11, 1);
        media.set_channel_volume(32-1, global_values->get(25)*((get_max(50-((Active*)get_instance(cursorweapon_4322_instances))->alterables->values.get(11), 0))/MathHelper()/50.0));
    }
    event_157_89_end: ;
}
void Frames::event_func_22594()
{
    // event 158_89
    bool or_result_158_89 = false;
    bool or_temp_result_158_89_0 = false;
    {
        if (!(group_start_stage_1)) goto or_event_158_89_0_end;
        cursorweapon_4322_instances.clear_selection();
        for (ObjectIterator it(cursorweapon_4322_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(11)) > (60))) { it.deselect(); continue; }
        }
        if (!cursorweapon_4322_instances.has_selection()) goto or_event_158_89_0_end;
        torque3_4314_instances.clear_selection();
        for (ObjectIterator it(torque3_4314_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) < (1))) { it.deselect(); continue; }
        }
        if (!torque3_4314_instances.has_selection()) goto or_event_158_89_0_end;
        or_result_158_89 = true;
        or_temp_result_158_89_0 = true;
    }
    or_event_158_89_0_end: ;
    cursorweapon_4322_instances.clear_saved_selection();
    torque3_4314_instances.clear_saved_selection();
    if (or_temp_result_158_89_0) {
        torque3_4314_instances.save_selection();
        cursorweapon_4322_instances.save_selection();
    }
    // event 158_89
    bool or_temp_result_158_89_1 = false;
    {
        if (!(group_start_stage_1)) goto or_event_158_89_1_end;
        cursorweapon_4322_instances.clear_selection();
        for (ObjectIterator it(cursorweapon_4322_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(11)) > (120))) { it.deselect(); continue; }
        }
        if (!cursorweapon_4322_instances.has_selection()) goto or_event_158_89_1_end;
        torque3_4314_instances.clear_selection();
        for (ObjectIterator it(torque3_4314_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) >= (1))) { it.deselect(); continue; }
        }
        if (!torque3_4314_instances.has_selection()) goto or_event_158_89_1_end;
        or_result_158_89 = true;
        or_temp_result_158_89_1 = true;
        or_event_158_89_1_end: ;
        if (or_temp_result_158_89_1) {
            torque3_4314_instances.save_selection();
            cursorweapon_4322_instances.save_selection();
        }
        if (!or_result_158_89) goto or_final_or_event_158_89_1_end;
        cursorweapon_4322_instances.empty_selection();
        torque3_4314_instances.empty_selection();
        if (or_temp_result_158_89_0 || or_temp_result_158_89_1) {
            torque3_4314_instances.restore_selection();
        }
        if (or_temp_result_158_89_0 || or_temp_result_158_89_1) {
            cursorweapon_4322_instances.restore_selection();
        }
        next_frame = global_values->get(11)-1 + 0;    
    
        media.stop_samples();
    }
    or_final_or_event_158_89_1_end: ;
}
void Frames::event_func_22595()
{
    // event 338_89
    {
        if (!(group_debug_mode_1)) goto event_338_89_end;
        if (!((global_values->get(22)) == (3))) goto event_338_89_end;
            group_debug_mode_debugging_1 = false;
    
        media.play_id(SOUND_MENU_SCROLL_142, -1, 1);
        global_values->set(22, 0);
        ((Counter*)get_instance(guitimerm2_382_instances))->set_visible(true);
    }
    event_338_89_end: ;
}
void Frames::event_func_22596()
{
    // event 339_89
    {
        if (!(group_debug_mode_1 && group_debug_mode_debugging_1)) goto event_339_89_end;
        ((Counter*)get_instance(guitimerm2_382_instances))->set_visible(false);
    }
    event_339_89_end: ;
}
void Frames::handle_frame_90_events()
{
    test_collisions_89();
    if (next_frame != -1) return;
    event_func_22463();
    event_func_22464();
    if (!group_fade_in_1) goto group_fade_in_1_end;
    event_func_716();
    event_func_716();
    event_func_716();
    event_func_716();
    event_func_22465();
    group_fade_in_1_end: ;
    event_func_22466();
    event_func_22467();
    event_func_22468();
    event_func_22469();
    event_func_22470();
    event_func_22471();
    event_func_22472();
    event_func_22473();
    event_func_22474();
    event_func_22475();
    event_func_22476();
    event_func_22477();
    event_func_22478();
    event_func_22479();
    event_func_22480();
    event_func_22481();
    event_func_22482();
    event_func_22483();
    event_func_22484();
    event_func_22485();
    event_func_22486();
    event_func_22487();
    event_func_22488();
    event_func_22489();
    if (!group_selections_1) goto group_selections_1_end;
    if (!group_selections_weapon_select_1) goto group_selections_weapon_select_1_end;
    event_func_22490();
    event_func_22491();
    event_func_22492();
    event_func_22493();
    event_func_22494();
    event_func_22495();
    event_func_22496();
    event_func_22497();
    event_func_22498();
    event_func_22499();
    event_func_22500();
    event_func_22501();
    group_selections_weapon_select_1_end: ;
    if (!group_selections_element_select_1) goto group_selections_element_select_1_end;
    event_func_22502();
    event_func_22503();
    event_func_22504();
    event_func_22505();
    event_func_22506();
    event_func_22507();
    event_func_22508();
    group_selections_element_select_1_end: ;
    if (!group_selections_type_select_1) goto group_selections_type_select_1_end;
    event_func_22509();
    event_func_22510();
    event_func_22511();
    event_func_22512();
    event_func_22513();
    event_func_22514();
    event_func_22515();
    group_selections_type_select_1_end: ;
    group_selections_1_end: ;
    event_func_22516();
    event_func_22517();
    event_func_22518();
    event_func_22519();
    event_func_22520();
    event_func_22521();
    event_func_22522();
    event_func_22523();
    event_func_22524();
    event_func_22525();
    event_func_22526();
    event_func_22527();
    event_func_22528();
    event_func_22529();
    event_func_22530();
    event_func_22531();
    event_func_22532();
    event_func_22533();
    event_func_22534();
    event_func_22535();
    event_func_22536();
    event_func_22537();
    event_func_22538();
    event_func_22539();
    event_func_22540();
    event_func_22541();
    event_func_22542();
    event_func_22543();
    event_func_22544();
    event_func_22545();
    event_func_22546();
    event_func_22547();
    event_func_22548();
    event_func_22549();
    event_func_22550();
    event_func_22551();
    event_func_22552();
    event_func_22553();
    event_func_22554();
    event_func_22555();
    event_func_22556();
    event_func_22557();
    event_func_22558();
    event_func_22559();
    event_func_22560();
    event_func_22561();
    event_func_22562();
    event_func_22563();
    event_func_22564();
    event_func_22565();
    event_func_22566();
    event_func_22567();
    event_func_22568();
    event_func_22569();
    event_func_22570();
    event_func_22571();
    event_func_22572();
    event_func_22573();
    event_func_22574();
    event_func_22575();
    event_func_22576();
    event_func_22577();
    event_func_22578();
    event_func_22579();
    event_func_22580();
    event_func_22581();
    event_func_22582();
    event_func_22583();
    event_func_22584();
    event_func_22585();
    event_func_22586();
    event_func_22587();
    event_func_22588();
    if (!group_start_stage_1) goto group_start_stage_1_end;
    event_func_22589();
    event_func_22590();
    event_func_22591();
    event_func_22592();
    event_func_22593();
    event_func_22594();
    group_start_stage_1_end: ;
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
    event_func_22595();
    if (!group_debug_mode_debugging_1) goto group_debug_mode_debugging_1_end;
    event_func_22596();
    event_func_692();
    event_func_22359();
    event_func_223();
    event_func_696();
    group_debug_mode_debugging_1_end: ;
    group_debug_mode_1_end: ;
    event_func_224();
    event_func_225();
    event_func_226();
    event_func_227();
}
void Frames::handle_frame_90_pre_events()
{
    event_func_2962();
}
void Frames::event_func_22597()
{
    // event 1_89
    {
        media.stop_samples();
        media.set_channel_volume(32-1, 100);
        media.play(str_data_bgm_m_results_ogg_39, 32-1, 0);
        ((Active*)get_instance(controllermusic_133_instances))->alterables->values.set(10, 0);
        ((Active*)get_instance(controllermusic_133_instances))->alterables->values.set(3, -1);
        ((Active*)get_instance(controllermusic_133_instances))->alterables->values.set(11, 0);
    }
    event_1_89_end: ;
}
void Frames::event_func_22598()
{
    // event 2_89
    {
        set_display_center(320, -1);
        global_values->set(3, 0);
        ((Active*)get_instance(playerskintorque_467_instances))->set_visible(true);
        ((Active*)get_instance(playerskintorquearm_466_instances))->set_visible(true);
        ((Active*)get_instance(cursorweapon_4322_instances))->alterables->values.set(2, ((ArrayObject*)get_instance(savedata_28_instances))->get_value(1, 26));
        ((Active*)get_instance(cursorweapon_4322_instances))->alterables->values.set(3, ((ArrayObject*)get_instance(savedata_28_instances))->get_value(1, 27));
        ((TextBlitter*)get_instance(helpmessage_214_instances))->load(str_data_font_bmp_7);
        ((TextBlitter*)get_instance(helpmessage2_4324_instances))->load(str_data_font_bmp_7);
        ((Active*)get_instance(cursorweapon_4322_instances))->alterables->values.set(4, ((ArrayObject*)get_instance(savedata_28_instances))->get_value(1, 28));
        ((Active*)get_instance(cursorweapon_4322_instances))->alterables->values.set(5, ((ArrayObject*)get_instance(savedata_28_instances))->get_value(1, 29));
        ((Active*)get_instance(cursorweapon_4322_instances))->alterables->values.set(6, ((ArrayObject*)get_instance(savedata_28_instances))->get_value(1, 30));
        ((Active*)get_instance(cursorweapon_4322_instances))->alterables->values.set(7, ((ArrayObject*)get_instance(savedata_28_instances))->get_value(1, 31));
        ((Counter*)get_instance(guilives_473_instances))->set(manager.lives);
    }
    event_2_89_end: ;
}
void Frames::event_func_22599()
{
    // event 3_89
    {
        if (!((((Active*)get_instance(cursorweapon_4322_instances))->alterables->values.get(2)) == (0))) goto event_3_89_end;
        if (!((((Active*)get_instance(cursorweapon_4322_instances))->alterables->values.get(3)) == (0))) goto event_3_89_end;
        if (!((((Active*)get_instance(cursorweapon_4322_instances))->alterables->values.get(4)) == (0))) goto event_3_89_end;
        if (!((((Active*)get_instance(cursorweapon_4322_instances))->alterables->values.get(5)) == (0))) goto event_3_89_end;
        if (!((((Active*)get_instance(cursorweapon_4322_instances))->alterables->values.get(6)) == (0))) goto event_3_89_end;
        if (!((((Active*)get_instance(cursorweapon_4322_instances))->alterables->values.get(7)) == (0))) goto event_3_89_end;
        ((Active*)get_instance(cursorweapon_4322_instances))->alterables->values.set(5, 1);
        ((Active*)get_instance(cursorweapon_4322_instances))->alterables->values.set(7, 2);
    }
    event_3_89_end: ;
}
void Frames::event_func_22600()
{
    // event 11_89
    {
        ((Active*)get_instance(guienergy_129_instances))->set_x_scale(0);
        ((Active*)get_instance(guiscoretimerings_470_instances))->set_direction(5);
        ((Active*)get_instance(guiicon_471_instances))->set_direction(5);
        ((Active*)get_instance(guiicon_471_instances))->set_x(((Active*)get_instance(guiicon_471_instances))->get_x()-40);
        ((Counter*)get_instance(guilives_473_instances))->set_x(((Counter*)get_instance(guilives_473_instances))->get_x()-40);
        ((Counter*)get_instance(guicrystal_126_instances))->set_x(((Counter*)get_instance(guicrystal_126_instances))->get_x()-40);
        ((Counter*)get_instance(guirings_127_instances))->set(8);
        guiweaponslot_478_instances.clear_selection();
        spread_value(guiweaponslot_478_instances, 0, 0);
        for (ObjectIterator it(guiweaponslot_478_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(true);
        }
        ((Counter*)get_instance(guicrystal_126_instances))->set(200);
        ((Counter*)get_instance(guilives_473_instances))->set(5);
        for (ObjectIterator it(guiweaponslot_478_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(1);
        }
    }
    event_11_89_end: ;
}
void Frames::event_func_22601()
{
    // event 12_89
    {
        {
            loop_ammo_running = true;
            int times = int(3);
            loop_ammo_index = 0;
            while (loop_ammo_index < times) {
                loop_ammo_89();
                if (!loop_ammo_running) break;
                loop_ammo_index++;
            }
        }
        // {}
        // {}
    }
    event_12_89_end: ;
}
void Frames::event_func_22602()
{
    // event 25_89
    {
        // group: Setup HUD
        if (!((((Active*)get_instance(active_98_instances))->alterables->values.get(1)) == (1))) goto event_25_89_end;
        ((Active*)get_instance(playertorqueship_4315_instances))->set_visible(true);
        ((Active*)get_instance(playerthrusterflame_4311_instances))->set_visible(true);
        {
            FrameObject * parent = ((Active*)get_instance(playertorqueship_4315_instances));
            if (parent == NULL) goto pos_end_25_89_0;
            ((Active*)get_instance(playerthrusterflame_4311_instances))->set_global_position(parent->get_action_x() + 0, parent->get_action_y() + 0);
            pos_end_25_89_0: ;
        }
        ((Active*)get_instance(playertorqueship_4315_instances))->force_frame(0);
        ((Active*)get_instance(playerskintorque_467_instances))->set_visible(false);
        ((Active*)get_instance(playerskintorquearm_466_instances))->set_visible(false);
        {
            ((Active*)get_instance(playerskintorquearm_466_instances))->blend_color.set_semi_transparency(128);
        }
    }
    event_25_89_end: ;
}
void Frames::event_func_22603()
{
    // event 26_89
    {
        // group: Setup HUD
        if (!((((Active*)get_instance(active_98_instances))->alterables->values.get(1)) == (2))) goto event_26_89_end;
        ((Active*)get_instance(playertorqueplane_4316_instances))->set_visible(true);
        ((Active*)get_instance(playerskintorque_467_instances))->set_visible(false);
        ((Active*)get_instance(playerskintorquearm_466_instances))->set_visible(false);
        {
            ((Active*)get_instance(playerskintorquearm_466_instances))->blend_color.set_semi_transparency(128);
        }
    }
    event_26_89_end: ;
}
void Frames::event_func_22604()
{
    // event 27_89
    {
        weapontype_4320_instances.clear_selection();
        spread_value(weapontype_4320_instances, 1, 0);
        ((Active*)get_instance(cursorweapon_4322_instances))->alterables->values.set(8, ((Active*)get_instance(cursorweapon_4322_instances))->get_x());
        ((Active*)get_instance(cursorelement_4326_instances))->alterables->values.set(8, ((Active*)get_instance(cursorelement_4326_instances))->get_x());
        ((Active*)get_instance(cursortype_4327_instances))->alterables->values.set(8, ((Active*)get_instance(cursortype_4327_instances))->get_x());
    }
    event_27_89_end: ;
}
void Frames::event_func_22605()
{
    // event 28_89
    {
        weaponelement_4321_instances.clear_selection();
        spread_value(weaponelement_4321_instances, 1, 0);
    }
    event_28_89_end: ;
}
void Frames::event_func_22606()
{
    // event 29_89
    {
        // group: Setup Weapon Slots
        weapontype_4320_instances.clear_selection();
        for (ObjectIterator it(weapontype_4320_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_y()) < (80))) { it.deselect(); continue; }
        }
        if (!weapontype_4320_instances.has_selection()) goto event_29_89_end;
        for (ObjectIterator it(weapontype_4320_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, 1);
        }
    }
    event_29_89_end: ;
}
void Frames::event_func_22607()
{
    // event 30_89
    {
        // group: Setup Weapon Slots
        weaponelement_4321_instances.clear_selection();
        for (ObjectIterator it(weaponelement_4321_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_y()) < (80))) { it.deselect(); continue; }
        }
        if (!weaponelement_4321_instances.has_selection()) goto event_30_89_end;
        for (ObjectIterator it(weaponelement_4321_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, 1);
        }
    }
    event_30_89_end: ;
}
void Frames::event_func_22608()
{
    // event 31_89
    {
        // group: Setup Weapon Slots
        weapontype_4320_instances.clear_selection();
        for (ObjectIterator it(weapontype_4320_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (0))) { it.deselect(); continue; }
        }
        if (!weapontype_4320_instances.has_selection()) goto event_31_89_end;
        for (ObjectIterator it(weapontype_4320_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((Active*)*it)->alterables->values.get(1));
        }
    }
    event_31_89_end: ;
}
void Frames::event_func_22609()
{
    // event 32_89
    {
        // group: Setup Weapon Slots
        weaponelement_4321_instances.clear_selection();
        for (ObjectIterator it(weaponelement_4321_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (0))) { it.deselect(); continue; }
        }
        if (!weaponelement_4321_instances.has_selection()) goto event_32_89_end;
        for (ObjectIterator it(weaponelement_4321_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((Active*)*it)->alterables->values.get(1));
        }
    }
    event_32_89_end: ;
}
void Frames::on_frame_90_start_events()
{
    event_func_22597();
    event_func_22598();
    event_func_22599();
    event_func_22600();
    event_func_22601();
    event_func_22602();
    event_func_22603();
    event_func_22604();
    event_func_22605();
    event_func_22606();
    event_func_22607();
    event_func_22608();
    event_func_22609();
    event_func_237();
    event_func_238();
    event_func_239();
    event_func_240();
}
void Frames::on_frame_90_init()
{
    index = 89;
    width = 640;
    height = 248;
    virtual_width = 640;
    virtual_height = 248;
    background_color = Color(0, 0, 0);
    timer_base = 0;
    reset_image_cache();
    load_frame_90_images();
    flush_image_cache();
    layers.resize(4);
    layers[0].init(0, 1.0, 1.0, true, false, false);
    layers[1].init(1, 1.0, 1.0, true, false, false);
    layers[2].init(2, 0.0, 0.0, true, false, false);
    layers[3].init(3, 1.0, 1.0, true, false, false);
    #ifdef CHOWDREN_HAS_MRT
    #endif
    #ifdef CHOWDREN_IS_3DS
    #endif
    static ObjectList* qualifier_4_instances[] = {&effectsexplosion06_329_instances, &playerskintorquearm_466_instances, &playerskintorque_467_instances, &guiicon_471_instances, NULL};
    qualifier_4.set(4, &qualifier_4_instances[0]);
    add_background_object(create_parallaxgrid1_4309(0, 0), 0);
    add_background_object(create_parallaxgrid2_4310(0, 0), 0);
    add_object(create_playerthrusterflame_4311(-97, 261), 0);
    add_object(create_torque2_4312(107, -55), 0);
    add_object(create_playerskintorquearm_466(224, 203), 0);
    add_object(create_playerskintorque_467(220, 209), 0);
    add_object(create_torque1_4313(68, -55), 0);
    add_object(create_torque3_4314(140, -55), 0);
    add_object(create_playertorqueship_4315(231, 192), 0);
    add_object(create_playertorqueplane_4316(229, 193), 0);
    add_background_object(create_separatormasterobjects2_12(-176, 0), 1);
    add_object(create_active6_4317(776, 104), 1);
    add_object(create_active3_4318(200, 64), 1);
    add_object(create_playerinput_19(-160, 24), 1);
    add_object(create_masterinput_20(-136, 24), 1);
    add_object(create_inputsp1_21(-112, 24), 1);
    add_object(create_globalinputdata_22(-88, 24), 1);
    add_object(create_active_4319(152, 24), 1);
    add_object(create_weapontype_4320(392, 64), 1);
    add_object(create_weapontype_4320(320, 64), 1);
    add_object(create_weapontype_4320(248, 64), 1);
    add_object(create_weaponelement_4321(360, 64), 1);
    add_object(create_weaponelement_4321(288, 64), 1);
    add_object(create_weaponelement_4321(216, 64), 1);
    add_object(create_weaponelement_4321(424, 104), 1);
    add_object(create_weaponelement_4321(376, 104), 1);
    add_object(create_weaponelement_4321(328, 104), 1);
    add_object(create_weaponelement_4321(280, 104), 1);
    add_object(create_weapontype_4320(904, 144), 1);
    add_object(create_weapontype_4320(856, 144), 1);
    add_object(create_weapontype_4320(808, 144), 1);
    add_object(create_weaponelement_4321(232, 104), 1);
    add_object(create_cursorweapon_4322(176, 64), 1);
    add_object(create_helpmessage_4323(248, 216), 1);
    add_object(create_helpmessage2_4324(248, 192), 1);
    add_object(create_weapondata_4325(-80, 144), 1);
    add_object(create_cursorelement_4326(232, 104), 1);
    add_object(create_cursortype_4327(808, 144), 1);
    add_object(create_controllermusic_133(-168, 144), 1);
    add_object(create_mapdata_30(-128, 80), 1);
    add_object(create_savedata_28(-40, 8), 1);
    add_object(create_windowcontrol_27(-128, 48), 1);
    add_object(create_mapdata2_32(-128, 88), 1);
    add_object(create_guiscoretimerings_470(8, 8), 2);
    add_object(create_guienergy_129(16, 10), 2);
    add_object(create_guirings_127(8, 19), 2);
    add_object(create_guiicon_471(135, 12), 2);
    add_object(create_guilives_473(164, 19), 2);
    add_object(create_guicrystal_126(206, 19), 2);
    add_object(create_guitimerm2_382(282, -85), 2);
    add_object(create_guiweaponslot_478(392, 8), 2);
    add_object(create_guiweaponslot_478(368, 8), 2);
    add_object(create_guiweaponslot_478(336, 8), 2);
    add_object(create_guiweaponslot_478(312, 8), 2);
    add_object(create_guiweaponslot_478(280, 8), 2);
    add_object(create_guiweaponslot_478(256, 8), 2);
    add_object(create_guiweaponslot_478(224, 8), 2);
    add_object(create_guiweaponslot_478(200, 8), 2);
    add_object(create_thunderspark_356(-80, 216), 2);
    add_object(create_fadein_211(176, 0), 3);
    add_object(create_fadein_211(208, 0), 3);
    add_object(create_fadein_211(240, 0), 3);
    add_object(create_fadein_211(272, 0), 3);
    add_object(create_fadein_211(304, 0), 3);
    add_object(create_fadein_211(336, 0), 3);
    add_object(create_fadein_211(368, 0), 3);
    add_object(create_fadein_211(400, 0), 3);
    add_object(create_fadein_211(432, 0), 3);
    add_object(create_fadein_211(464, 0), 3);
    add_object(create_fadein_211(176, 32), 3);
    add_object(create_fadein_211(208, 32), 3);
    add_object(create_fadein_211(240, 32), 3);
    add_object(create_fadein_211(272, 32), 3);
    add_object(create_fadein_211(304, 32), 3);
    add_object(create_fadein_211(336, 32), 3);
    add_object(create_fadein_211(368, 32), 3);
    add_object(create_fadein_211(400, 32), 3);
    add_object(create_fadein_211(432, 32), 3);
    add_object(create_fadein_211(464, 32), 3);
    add_object(create_fadein_211(176, 64), 3);
    add_object(create_fadein_211(208, 64), 3);
    add_object(create_fadein_211(240, 64), 3);
    add_object(create_fadein_211(272, 64), 3);
    add_object(create_fadein_211(304, 64), 3);
    add_object(create_fadein_211(336, 64), 3);
    add_object(create_fadein_211(368, 64), 3);
    add_object(create_fadein_211(400, 64), 3);
    add_object(create_fadein_211(432, 64), 3);
    add_object(create_fadein_211(464, 64), 3);
    add_object(create_fadein_211(176, 96), 3);
    add_object(create_fadein_211(208, 96), 3);
    add_object(create_fadein_211(240, 96), 3);
    add_object(create_fadein_211(272, 96), 3);
    add_object(create_fadein_211(304, 96), 3);
    add_object(create_fadein_211(336, 96), 3);
    add_object(create_fadein_211(368, 96), 3);
    add_object(create_fadein_211(400, 96), 3);
    add_object(create_fadein_211(432, 96), 3);
    add_object(create_fadein_211(464, 96), 3);
    add_object(create_fadein_211(176, 128), 3);
    add_object(create_fadein_211(208, 128), 3);
    add_object(create_fadein_211(240, 128), 3);
    add_object(create_fadein_211(272, 128), 3);
    add_object(create_fadein_211(304, 128), 3);
    add_object(create_fadein_211(336, 128), 3);
    add_object(create_fadein_211(368, 128), 3);
    add_object(create_fadein_211(400, 128), 3);
    add_object(create_fadein_211(432, 128), 3);
    add_object(create_fadein_211(464, 128), 3);
    add_object(create_fadein_211(176, 160), 3);
    add_object(create_fadein_211(208, 160), 3);
    add_object(create_fadein_211(240, 160), 3);
    add_object(create_fadein_211(272, 160), 3);
    add_object(create_fadein_211(304, 160), 3);
    add_object(create_fadein_211(336, 160), 3);
    add_object(create_fadein_211(368, 160), 3);
    add_object(create_fadein_211(400, 160), 3);
    add_object(create_fadein_211(432, 160), 3);
    add_object(create_fadein_211(464, 160), 3);
    add_object(create_fadein_211(176, 192), 3);
    add_object(create_fadein_211(208, 192), 3);
    add_object(create_fadein_211(240, 192), 3);
    add_object(create_fadein_211(272, 192), 3);
    add_object(create_fadein_211(304, 192), 3);
    add_object(create_fadein_211(336, 192), 3);
    add_object(create_fadein_211(368, 192), 3);
    add_object(create_fadein_211(400, 192), 3);
    add_object(create_fadein_211(432, 192), 3);
    add_object(create_fadein_211(464, 192), 3);
    add_object(create_fadein_211(176, 224), 3);
    add_object(create_fadein_211(208, 224), 3);
    add_object(create_fadein_211(240, 224), 3);
    add_object(create_fadein_211(272, 224), 3);
    add_object(create_fadein_211(304, 224), 3);
    add_object(create_fadein_211(336, 224), 3);
    add_object(create_fadein_211(368, 224), 3);
    add_object(create_fadein_211(400, 224), 3);
    add_object(create_fadein_211(432, 224), 3);
    add_object(create_fadein_211(464, 224), 3);
    add_object(create_fadein_211(144, 0), 3);
    add_object(create_fadein_211(144, 32), 3);
    add_object(create_fadein_211(144, 64), 3);
    add_object(create_fadein_211(144, 96), 3);
    add_object(create_fadein_211(144, 128), 3);
    add_object(create_fadein_211(144, 160), 3);
    add_object(create_fadein_211(144, 192), 3);
    add_object(create_fadein_211(144, 224), 3);
    add_object(create_fadein_211(496, 0), 3);
    add_object(create_fadein_211(496, 32), 3);
    add_object(create_fadein_211(496, 64), 3);
    add_object(create_fadein_211(496, 96), 3);
    add_object(create_fadein_211(496, 128), 3);
    add_object(create_fadein_211(496, 160), 3);
    add_object(create_fadein_211(496, 192), 3);
    add_object(create_fadein_211(496, 224), 3);
    add_object(create_fadein_211(112, 0), 3);
    add_object(create_fadein_211(112, 32), 3);
    add_object(create_fadein_211(112, 64), 3);
    add_object(create_fadein_211(112, 96), 3);
    add_object(create_fadein_211(112, 128), 3);
    add_object(create_fadein_211(112, 160), 3);
    add_object(create_fadein_211(112, 192), 3);
    add_object(create_fadein_211(112, 224), 3);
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
    loop_sound_uppercut3_running = false;
    loop_sound_uppercut3_index = 0;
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
    loop_sound_dig3_running = false;
    loop_sound_dig3_index = 0;
    loop_sound_explode1_running = false;
    loop_sound_explode1_index = 0;
    loop_return_running = false;
    loop_return_index = 0;
    loop_record_inputs_running = false;
    loop_record_inputs_index = 0;
    loop_water_running = false;
    loop_water_index = 0;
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
    loop_earthflyer_running = false;
    loop_earthflyer_index = 0;
    loop_sound_uppercut1_running = false;
    loop_sound_uppercut1_index = 0;
    loop_sound_uppercut0_running = false;
    loop_sound_uppercut0_index = 0;
    loop_restart_running = false;
    loop_restart_index = 0;
    loop_sound_attack1_running = false;
    loop_sound_attack1_index = 0;
    loop_woodbomb_running = false;
    loop_woodbomb_index = 0;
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
    loop_ammo_running = false;
    loop_ammo_index = 0;
    loops = NULL;
    group_pc_controls_input_management_record_input_record_input_controller_1 = false;
    not_always_99_0 = loop_count;
    not_always_129_0 = loop_count;
    group_debug_mode_debugging_1 = false;
    group_start_stage_1 = false;
    once_condition_137_0 = false;
    group_sound_events_spade_1 = false;
    not_always_95_0 = loop_count;
    group_selections_1 = true;
    group_mac_controls_1 = false;
    group_fade_in_1 = true;
    not_always_120_0 = loop_count;
    group_sound_events_milla_1 = false;
    group_sound_events_carol_1 = false;
    group_sound_events_lilac_1 = false;
    not_always_102_0 = loop_count;
    once_condition_62_0 = false;
    not_always_96_0 = loop_count;
    group_pc_controls_input_management_record_input_record_input_keyboard_mouse_1 = false;
    not_always_75_89 = loop_count;
    group_selections_weapon_select_1 = true;
    not_always_98_0 = loop_count;
    not_always_167_0 = loop_count;
    group_debug_mode_1 = false;
    group_selections_type_select_1 = false;
    not_always_139_0 = loop_count;
    not_always_149_0 = loop_count;
    not_always_97_0 = loop_count;
    group_sound_events_torque_1 = false;
    not_always_101_0 = loop_count;
    not_always_94_0 = loop_count;
    not_always_64_0 = loop_count;
    not_always_100_0 = loop_count;
    not_always_65_0 = loop_count;
    group_selections_element_select_1 = false;
    group_pc_controls_input_management_record_input_1 = false;
    not_always_63_0 = loop_count;
}
void Frames::event_func_22610()
{
    // event 187_90
    {
        if (!(group_main_engine_1)) goto event_187_90_end;
        enemyspaceorb_4349_instances.clear_selection();
        for (ObjectIterator it(enemyspaceorb_4349_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
        }
        if (!enemyspaceorb_4349_instances.has_selection()) goto event_187_90_end;
        FrameObject * single_instance_187_90_0; single_instance_187_90_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemyspaceorb_4349_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectstinyexplosion_3761(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_187_90_0 == NULL)
                    single_instance_187_90_0 = new_obj;
            }
        }
        if (single_instance_187_90_0 == NULL) {
            single_instance_187_90_0 = add_object(create_effectstinyexplosion_3761(0, 0), 0);
            single_instance_187_90_0->destroy();
        }
        ((Active*)((Active*)single_instance_187_90_0))->set_direction(((Active*)get_single(enemyspaceorb_4349_instances, default_active_instance))->alterables->values.get(25)*4);
        for (ObjectIterator it(enemyspaceorb_4349_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(25, 1);
        }
    }
    event_187_90_end: ;
}
void Frames::event_func_22611()
{
    // event 196_90
    {
        if (!(group_main_engine_1)) goto event_196_90_end;
        enemyasteroid_4332_instances.clear_selection();
        for (ObjectIterator it(enemyasteroid_4332_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
        }
        if (!enemyasteroid_4332_instances.has_selection()) goto event_196_90_end;
        FrameObject * single_instance_196_90_0; single_instance_196_90_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemyasteroid_4332_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectstinyexplosion_3761(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_196_90_0 == NULL)
                    single_instance_196_90_0 = new_obj;
            }
        }
        if (single_instance_196_90_0 == NULL) {
            single_instance_196_90_0 = add_object(create_effectstinyexplosion_3761(0, 0), 0);
            single_instance_196_90_0->destroy();
        }
        ((Active*)((Active*)single_instance_196_90_0))->set_direction(((Active*)get_single(enemyasteroid_4332_instances, default_active_instance))->alterables->values.get(25)*4);
        for (ObjectIterator it(enemyasteroid_4332_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(25, 1);
        }
    }
    event_196_90_end: ;
}
void Frames::event_func_22612()
{
    // event 205_90
    {
        if (!(group_main_engine_1)) goto event_205_90_end;
        enemybigasteroid_4350_instances.clear_selection();
        for (ObjectIterator it(enemybigasteroid_4350_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
        }
        if (!enemybigasteroid_4350_instances.has_selection()) goto event_205_90_end;
        FrameObject * single_instance_205_90_0; single_instance_205_90_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemybigasteroid_4350_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectstinyexplosion_3761(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_205_90_0 == NULL)
                    single_instance_205_90_0 = new_obj;
            }
        }
        if (single_instance_205_90_0 == NULL) {
            single_instance_205_90_0 = add_object(create_effectstinyexplosion_3761(0, 0), 0);
            single_instance_205_90_0->destroy();
        }
        ((Active*)((Active*)single_instance_205_90_0))->set_direction(((Active*)get_single(enemybigasteroid_4350_instances, default_active_instance))->alterables->values.get(25)*4);
        for (ObjectIterator it(enemybigasteroid_4350_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(25, 1);
        }
    }
    event_205_90_end: ;
}
void Frames::event_func_22613()
{
    // event 206_90
    {
        if (!(group_main_engine_1)) goto event_206_90_end;
        enemybigasteroid_4350_instances.clear_selection();
        for (ObjectIterator it(enemybigasteroid_4350_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(25)) == (3))) { it.deselect(); continue; }
        }
        if (!enemybigasteroid_4350_instances.has_selection()) goto event_206_90_end;
        FrameObject * single_instance_206_90_0; single_instance_206_90_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemybigasteroid_4350_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_enemyasteroid_4332(parent->x + -12, parent->y + -12), parent->layer);
                if (single_instance_206_90_0 == NULL)
                    single_instance_206_90_0 = new_obj;
            }
        }
        if (single_instance_206_90_0 == NULL) {
            single_instance_206_90_0 = add_object(create_enemyasteroid_4332(0, 0), 0);
            single_instance_206_90_0->destroy();
        }
        ((Active*)((Active*)single_instance_206_90_0))->alterables->values.set(3, ((Active*)single_instance_206_90_0)->get_x());
        ((Active*)((Active*)single_instance_206_90_0))->alterables->values.set(4, ((Active*)single_instance_206_90_0)->get_y());
        ((Active*)((Active*)single_instance_206_90_0))->set_angle(randrange_event(4)*90, 0);
        ((Active*)((Active*)single_instance_206_90_0))->alterables->values.set(7, -0.5);
        ((Active*)((Active*)single_instance_206_90_0))->alterables->values.set(2, 5);
    }
    event_206_90_end: ;
}
void Frames::event_func_22614()
{
    // event 207_90
    {
        if (!(group_main_engine_1)) goto event_207_90_end;
        enemybigasteroid_4350_instances.clear_selection();
        for (ObjectIterator it(enemybigasteroid_4350_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(25)) == (4))) { it.deselect(); continue; }
        }
        if (!enemybigasteroid_4350_instances.has_selection()) goto event_207_90_end;
        FrameObject * single_instance_207_90_0; single_instance_207_90_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemybigasteroid_4350_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_enemyasteroid_4332(parent->x + 12, parent->y + -12), parent->layer);
                if (single_instance_207_90_0 == NULL)
                    single_instance_207_90_0 = new_obj;
            }
        }
        if (single_instance_207_90_0 == NULL) {
            single_instance_207_90_0 = add_object(create_enemyasteroid_4332(0, 0), 0);
            single_instance_207_90_0->destroy();
        }
        ((Active*)((Active*)single_instance_207_90_0))->alterables->values.set(3, ((Active*)single_instance_207_90_0)->get_x());
        ((Active*)((Active*)single_instance_207_90_0))->alterables->values.set(4, ((Active*)single_instance_207_90_0)->get_y());
        ((Active*)((Active*)single_instance_207_90_0))->set_angle(randrange_event(4)*90, 0);
        ((Active*)((Active*)single_instance_207_90_0))->alterables->values.set(6, 0);
        ((Active*)((Active*)single_instance_207_90_0))->alterables->values.set(7, -0.5);
        ((Active*)((Active*)single_instance_207_90_0))->alterables->values.set(2, 5);
    }
    event_207_90_end: ;
}
void Frames::event_func_22615()
{
    // event 208_90
    {
        if (!(group_main_engine_1)) goto event_208_90_end;
        enemybigasteroid_4350_instances.clear_selection();
        for (ObjectIterator it(enemybigasteroid_4350_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(25)) == (5))) { it.deselect(); continue; }
        }
        if (!enemybigasteroid_4350_instances.has_selection()) goto event_208_90_end;
        FrameObject * single_instance_208_90_0; single_instance_208_90_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemybigasteroid_4350_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_enemyasteroid_4332(parent->x + 12, parent->y + 12), parent->layer);
                if (single_instance_208_90_0 == NULL)
                    single_instance_208_90_0 = new_obj;
            }
        }
        if (single_instance_208_90_0 == NULL) {
            single_instance_208_90_0 = add_object(create_enemyasteroid_4332(0, 0), 0);
            single_instance_208_90_0->destroy();
        }
        ((Active*)((Active*)single_instance_208_90_0))->alterables->values.set(3, ((Active*)single_instance_208_90_0)->get_x());
        ((Active*)((Active*)single_instance_208_90_0))->alterables->values.set(4, ((Active*)single_instance_208_90_0)->get_y());
        ((Active*)((Active*)single_instance_208_90_0))->set_angle(randrange_event(4)*90, 0);
        ((Active*)((Active*)single_instance_208_90_0))->alterables->values.set(7, 0.5);
        ((Active*)((Active*)single_instance_208_90_0))->alterables->values.set(2, 5);
    }
    event_208_90_end: ;
}
void Frames::event_func_22616()
{
    // event 209_90
    {
        if (!(group_main_engine_1)) goto event_209_90_end;
        enemybigasteroid_4350_instances.clear_selection();
        for (ObjectIterator it(enemybigasteroid_4350_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(25)) == (6))) { it.deselect(); continue; }
        }
        if (!enemybigasteroid_4350_instances.has_selection()) goto event_209_90_end;
        FrameObject * single_instance_209_90_0; single_instance_209_90_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemybigasteroid_4350_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_enemyasteroid_4332(parent->x + -12, parent->y + 12), parent->layer);
                if (single_instance_209_90_0 == NULL)
                    single_instance_209_90_0 = new_obj;
            }
        }
        if (single_instance_209_90_0 == NULL) {
            single_instance_209_90_0 = add_object(create_enemyasteroid_4332(0, 0), 0);
            single_instance_209_90_0->destroy();
        }
        ((Active*)((Active*)single_instance_209_90_0))->alterables->values.set(3, ((Active*)single_instance_209_90_0)->get_x());
        ((Active*)((Active*)single_instance_209_90_0))->alterables->values.set(4, ((Active*)single_instance_209_90_0)->get_y());
        ((Active*)((Active*)single_instance_209_90_0))->set_angle(randrange_event(4)*90, 0);
        ((Active*)((Active*)single_instance_209_90_0))->alterables->values.set(6, 0);
        ((Active*)((Active*)single_instance_209_90_0))->alterables->values.set(7, 0.5);
        ((Active*)((Active*)single_instance_209_90_0))->alterables->values.set(2, 5);
    }
    event_209_90_end: ;
}
void Frames::event_func_22617()
{
    // event 243_90
    {
        if (!(group_main_engine_1)) goto event_243_90_end;
        enemybladewormhead_4352_instances.clear_selection();
        for (ObjectIterator it(enemybladewormhead_4352_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(11)) > (54))) { it.deselect(); continue; }
        }
        if (!enemybladewormhead_4352_instances.has_selection()) goto event_243_90_end;
        FrameObject * single_instance_243_90_0; single_instance_243_90_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemybladewormhead_4352_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectstinyexplosion_3761(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_243_90_0 == NULL)
                    single_instance_243_90_0 = new_obj;
            }
        }
        if (single_instance_243_90_0 == NULL) {
            single_instance_243_90_0 = add_object(create_effectstinyexplosion_3761(0, 0), 0);
            single_instance_243_90_0->destroy();
        }
        ((Active*)((Active*)single_instance_243_90_0))->set_direction(((Active*)get_single(enemybladewormhead_4352_instances, default_active_instance))->alterables->values.get(25)*4);
        for (ObjectIterator it(enemybladewormhead_4352_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(25, 1);
        }
    }
    event_243_90_end: ;
}
void Frames::event_func_22618()
{
    // event 261_90
    {
        if (!(group_main_engine_1)) goto event_261_90_end;
        enemysweeper_4351_instances.clear_selection();
        for (ObjectIterator it(enemysweeper_4351_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(7))) { it.deselect(); continue; }
        }
        if (!enemysweeper_4351_instances.has_selection()) goto event_261_90_end;
        FrameObject * single_instance_261_90_0; single_instance_261_90_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemysweeper_4351_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectstinyexplosion_3761(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_261_90_0 == NULL)
                    single_instance_261_90_0 = new_obj;
            }
        }
        if (single_instance_261_90_0 == NULL) {
            single_instance_261_90_0 = add_object(create_effectstinyexplosion_3761(0, 0), 0);
            single_instance_261_90_0->destroy();
        }
        ((Active*)((Active*)single_instance_261_90_0))->set_direction(((Active*)get_single(enemysweeper_4351_instances, default_active_instance))->alterables->values.get(25)*4);
        for (ObjectIterator it(enemysweeper_4351_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(25, 1);
        }
    }
    event_261_90_end: ;
}
void Frames::event_func_22619()
{
    // event 278_90
    {
        if (!(group_main_engine_1)) goto event_278_90_end;
        enemydaggervessel_4361_instances.clear_selection();
        for (ObjectIterator it(enemydaggervessel_4361_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
        }
        if (!enemydaggervessel_4361_instances.has_selection()) goto event_278_90_end;
        FrameObject * single_instance_278_90_0; single_instance_278_90_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemydaggervessel_4361_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectstinyexplosion_3761(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_278_90_0 == NULL)
                    single_instance_278_90_0 = new_obj;
            }
        }
        if (single_instance_278_90_0 == NULL) {
            single_instance_278_90_0 = add_object(create_effectstinyexplosion_3761(0, 0), 0);
            single_instance_278_90_0->destroy();
        }
        ((Active*)((Active*)single_instance_278_90_0))->set_direction(((Active*)get_single(enemydaggervessel_4361_instances, default_active_instance))->alterables->values.get(25)*4);
        for (ObjectIterator it(enemydaggervessel_4361_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(25, 1);
        }
    }
    event_278_90_end: ;
}
void Frames::event_func_22620()
{
    // event 310_90
    {
        if (!(group_main_engine_1 && group_main_engine_bosses_boss_bwmaster_1)) goto event_310_90_end;
        bossbwmastertopclaw_4356_instances.clear_selection();
        for (ObjectIterator it(bossbwmastertopclaw_4356_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(11)) > (54))) { it.deselect(); continue; }
        }
        if (!bossbwmastertopclaw_4356_instances.has_selection()) goto event_310_90_end;
        FrameObject * single_instance_310_90_0; single_instance_310_90_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(bossbwmastertopclaw_4356_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectstinyexplosion_3761(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_310_90_0 == NULL)
                    single_instance_310_90_0 = new_obj;
            }
        }
        if (single_instance_310_90_0 == NULL) {
            single_instance_310_90_0 = add_object(create_effectstinyexplosion_3761(0, 0), 0);
            single_instance_310_90_0->destroy();
        }
        ((Active*)((Active*)single_instance_310_90_0))->set_direction(((Active*)get_single(bossbwmastertopclaw_4356_instances, default_active_instance))->alterables->values.get(25)*4);
        for (ObjectIterator it(bossbwmastertopclaw_4356_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(25, 1);
        }
    }
    event_310_90_end: ;
}
void Frames::event_func_22621()
{
    // event 318_90
    {
        if (!(group_main_engine_1 && group_main_engine_bosses_boss_bwmaster_1)) goto event_318_90_end;
        bossbwmasterbottomclaw_4357_instances.clear_selection();
        for (ObjectIterator it(bossbwmasterbottomclaw_4357_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(11)) > (54))) { it.deselect(); continue; }
        }
        if (!bossbwmasterbottomclaw_4357_instances.has_selection()) goto event_318_90_end;
        FrameObject * single_instance_318_90_0; single_instance_318_90_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(bossbwmasterbottomclaw_4357_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectstinyexplosion_3761(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_318_90_0 == NULL)
                    single_instance_318_90_0 = new_obj;
            }
        }
        if (single_instance_318_90_0 == NULL) {
            single_instance_318_90_0 = add_object(create_effectstinyexplosion_3761(0, 0), 0);
            single_instance_318_90_0->destroy();
        }
        ((Active*)((Active*)single_instance_318_90_0))->set_direction(((Active*)get_single(bossbwmasterbottomclaw_4357_instances, default_active_instance))->alterables->values.get(25)*4);
        for (ObjectIterator it(bossbwmasterbottomclaw_4357_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(25, 1);
        }
    }
    event_318_90_end: ;
}
void Frames::loop_xplode_90()
{
    event_func_22610();
    event_func_22611();
    event_func_22612();
    event_func_22613();
    event_func_22614();
    event_func_22615();
    event_func_22616();
    event_func_22617();
    event_func_22618();
    event_func_22619();
    event_func_22620();
    event_func_22621();
}
void Frames::loop_weaponpause_90()
{
    event_func_4717();
}
void Frames::event_func_22622()
{
    // event 353_90
    {
        if (!(group_main_engine_1)) goto event_353_90_end;
        objectpetal_319_instances.clear_selection();
        for (ObjectIterator it(objectpetal_319_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_x()) > (((Active*)get_instance(playerhitbox_4348_instances))->get_x()-20))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) < (((Active*)get_instance(playerhitbox_4348_instances))->get_x()+20))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_y()) > (((Active*)get_instance(playerhitbox_4348_instances))->get_y()-32))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_y()) < (((Active*)get_instance(playerhitbox_4348_instances))->get_y()+20))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(0)) == (0))) { it.deselect(); continue; }
        }
        if (!objectpetal_319_instances.has_selection()) goto event_353_90_end;
        FrameObject * single_instance_353_90_0; single_instance_353_90_0 = pick_random(objectpetal_319_instances);
        if (single_instance_353_90_0 == NULL) goto event_353_90_end;
        ((Active*)get_instance(playerhitbox_4348_instances))->alterables->flags.enable(0);
        media.play_id(SOUND_ITEM_PETALGET_2_37, -1, 1);
        ((Active*)((Active*)single_instance_353_90_0))->alterables->values.set(0, 3);
        ((Active*)((Active*)single_instance_353_90_0))->set_layer(5-1);
        ((Active*)((Active*)single_instance_353_90_0))->alterables->values.set(8, get_min((((Counter*)get_instance(guirings_127_instances))->get_x()-((Active*)single_instance_353_90_0)->get_x())*0.03, -1));
        ((Active*)((Active*)single_instance_353_90_0))->alterables->values.set(9, get_min((((Counter*)get_instance(guirings_127_instances))->get_y()-((Active*)single_instance_353_90_0)->get_y())*0.03, -1));
    }
    event_353_90_end: ;
}
void Frames::event_func_22623()
{
    // event 371_90
    {
        if (!(group_main_engine_1)) goto event_371_90_end;
        objectcrystal_296_instances.clear_selection();
        for (ObjectIterator it(objectcrystal_296_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_x()) > (((Active*)get_instance(playerhitbox_4348_instances))->get_x()-40))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) < (((Active*)get_instance(playerhitbox_4348_instances))->get_x()+40))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_y()) > (((Active*)get_instance(playerhitbox_4348_instances))->get_y()-20))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_y()) < (((Active*)get_instance(playerhitbox_4348_instances))->get_y()+20))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(5)) == (0))) { it.deselect(); continue; }
        }
        if (!objectcrystal_296_instances.has_selection()) goto event_371_90_end;
        FrameObject * single_instance_371_90_0; single_instance_371_90_0 = pick_random(objectcrystal_296_instances);
        if (single_instance_371_90_0 == NULL) goto event_371_90_end;
        ((Active*)((Active*)single_instance_371_90_0))->alterables->values.set(5, 1);
        ((Active*)get_instance(playerhitbox_4348_instances))->alterables->flags.enable(0);
        ((Active*)get_instance(guienergy_129_instances))->alterables->values.set(0, get_min(((Active*)get_instance(guienergy_129_instances))->alterables->values.get(0)+5, 100));
        ((Active*)get_instance(guienergy_129_instances))->alterables->flags.enable(1);
        ((Active*)get_instance(masterlevel_37_instances))->alterables->values.add(9, 1);
        ((Counter*)get_instance(guicrystal_126_instances))->subtract(1);
    }
    event_371_90_end: ;
}
void Frames::event_func_22624()
{
    // event 389_90
    {
        if (!(group_main_engine_1)) goto event_389_90_end;
        objectkeystone_328_instances.clear_selection();
        for (ObjectIterator it(objectkeystone_328_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_x()) > (((Active*)get_instance(playerhitbox_4348_instances))->get_x()-20))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) < (((Active*)get_instance(playerhitbox_4348_instances))->get_x()+20))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_y()) > (((Active*)get_instance(playerhitbox_4348_instances))->get_y()-32))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_y()) < (((Active*)get_instance(playerhitbox_4348_instances))->get_y()+20))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(1)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(4)) == (0))) { it.deselect(); continue; }
        }
        if (!objectkeystone_328_instances.has_selection()) goto event_389_90_end;
        FrameObject * single_instance_389_90_0; single_instance_389_90_0 = pick_random(objectkeystone_328_instances);
        if (single_instance_389_90_0 == NULL) goto event_389_90_end;
        FrameObject * single_instance_389_90_1; single_instance_389_90_1 = NULL;
        // select single: true false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_ringsparkle_193(((Active*)single_instance_389_90_0)->x + 0, ((Active*)single_instance_389_90_0)->y + 0), ((Active*)single_instance_389_90_0)->layer);
            if (single_instance_389_90_1 == NULL)
                single_instance_389_90_1 = new_obj;
        }
        ((Active*)((Active*)single_instance_389_90_0))->alterables->values.set(4, 1);
        ((Active*)get_instance(playerhitbox_4348_instances))->alterables->flags.enable(0);
    }
    event_389_90_end: ;
}
void Frames::event_func_22625()
{
    // event 425_90
    {
        if (!(group_main_engine_1)) goto event_425_90_end;
        if (!(((Active*)get_instance(playerhitbox_4348_instances))->alterables->flags.is_off(0))) goto event_425_90_end;
            loop_collect_item_running = false;
    
    }
    event_425_90_end: ;
}
void Frames::event_func_22626()
{
    // event 426_90
    {
        if (!(group_main_engine_1)) goto event_426_90_end;
        ((Active*)get_instance(playerhitbox_4348_instances))->alterables->flags.disable(0);
    }
    event_426_90_end: ;
}
void Frames::loop_collect_item_90()
{
    event_func_22622();
    event_func_22623();
    event_func_22624();
    event_func_22625();
    event_func_22626();
}
void Frames::event_func_22627()
{
    // event 114_90
    {
        if (!(group_main_engine_1)) goto event_114_90_end;
        playerprojectile_337_instances.empty_selection();
        // select single: false false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_playerprojectile_337(-32, -32), 0);
            playerprojectile_337_instances.add_back();
        }
        for (ObjectIterator it(playerprojectile_337_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)get_instance(playerskintorquearm_466_instances))->alterables->values.get(23));
            ((Active*)*it)->set_y(((Active*)get_instance(playerskintorquearm_466_instances))->alterables->values.get(24));
            ((Active*)*it)->alterables->values.set(3, loop_water_index*-0.6);
            ((Active*)*it)->alterables->values.set(2, sin_deg(loop_water_index*135)*(2-loop_water_index*0.1));
            ((Active*)*it)->force_animation(10);
            ((Active*)*it)->force_frame(9);
            ((Active*)*it)->alterables->values.set(0, ((Active*)*it)->get_x());
            ((Active*)*it)->alterables->values.set(1, ((Active*)*it)->get_y());
            ((Active*)*it)->alterables->values.set(9, 7);
            ((Active*)*it)->alterables->values.set(7, -60);
            ((Active*)*it)->alterables->values.set(10, 1);
            ((Active*)*it)->set_layer(((Active*)get_instance(playertorqueship_4315_instances))->layer->index+1-1);
            ((Active*)*it)->alterables->flags.enable(1);
            ((Active*)*it)->alterables->values.set(8, 1);
        }
    }
    event_114_90_end: ;
}
void Frames::loop_water_90()
{
    event_func_22627();
}
void Frames::event_func_22628()
{
    // event 107_90
    {
        if (!(group_main_engine_1)) goto event_107_90_end;
        playerprojectile_337_instances.empty_selection();
        // select single: false false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_playerprojectile_337(-32, -32), 0);
            playerprojectile_337_instances.add_back();
        }
        for (ObjectIterator it(playerprojectile_337_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(10);
            ((Active*)*it)->force_frame(8);
            ((Active*)*it)->alterables->values.set(0, ((Active*)get_instance(playerskintorquearm_466_instances))->alterables->values.get(23));
            ((Active*)*it)->alterables->values.set(1, ((Active*)get_instance(playerskintorquearm_466_instances))->alterables->values.get(24));
            ((Active*)*it)->alterables->values.set(3, 12);
            ((Active*)*it)->alterables->values.set(9, 4);
            ((Active*)*it)->set_angle(270, 0);
            ((Active*)*it)->alterables->flags.enable(1);
            ((Active*)*it)->alterables->values.set(10, 1);
            ((Active*)*it)->set_layer(((Active*)get_instance(playertorqueship_4315_instances))->layer->index+1-1);
            ((Active*)*it)->alterables->values.set(8, 8);
        }
    }
    event_107_90_end: ;
}
void Frames::event_func_22629()
{
    // event 108_90
    {
        if (!(group_main_engine_1)) goto event_108_90_end;
        playerprojectile_337_instances.empty_selection();
        // select single: false false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_playerprojectile_337(-32, -32), 0);
            playerprojectile_337_instances.add_back();
        }
        for (ObjectIterator it(playerprojectile_337_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(10);
            ((Active*)*it)->force_frame(8);
            ((Active*)*it)->alterables->values.set(0, ((Active*)get_instance(playerskintorquearm_466_instances))->alterables->values.get(23));
            ((Active*)*it)->alterables->values.set(1, ((Active*)get_instance(playerskintorquearm_466_instances))->alterables->values.get(24));
            ((Active*)*it)->alterables->values.set(3, -12);
            ((Active*)*it)->alterables->values.set(9, 4);
            ((Active*)*it)->set_angle(90, 0);
            ((Active*)*it)->alterables->flags.enable(1);
            ((Active*)*it)->alterables->values.set(10, 1);
            ((Active*)*it)->set_layer(((Active*)get_instance(playertorqueship_4315_instances))->layer->index+1-1);
            ((Active*)*it)->alterables->values.set(8, 8);
        }
    }
    event_108_90_end: ;
}
void Frames::loop_earthflyer_90()
{
    event_func_22628();
    event_func_22629();
}
void Frames::event_func_22630()
{
    // event 720_90
    {
        media.resume_samples();
        media.stop_samples();
        ((Counter*)get_instance(guicrystal_126_instances))->set(global_values->get(29));
        ((Active*)get_instance(masterlevel_37_instances))->alterables->values.set(9, global_values->get(14));
        ((Active*)get_instance(masterlevel_37_instances))->alterables->values.set(14, global_values->get(15));
        ((Active*)get_instance(playerothers_128_instances))->alterables->values.set(1, 0);
        ((Active*)get_instance(playerothers_128_instances))->alterables->values.set(3, 0);
        ((Active*)get_instance(playerothers_128_instances))->alterables->values.set(4, 0);
        set_lives(get_max(global_values->get(28)-1, 1));
        ((ArrayObject*)get_instance(savedata_28_instances))->set_value(((ArrayObject*)get_instance(savedata_28_instances))->get_value(1, 7)+1, 1, 7);
        ((ArrayObject*)get_instance(savedata_28_instances))->set_value(((ArrayObject*)get_instance(savedata_28_instances))->get_value(3, 3)+1, 3, 3);
        global_values->set(23, 1);
    }
    event_720_90_end: ;
}
void Frames::loop_restart_90()
{
    event_func_4049();
    event_func_4719();
    event_func_86();
    event_func_22630();
}
void Frames::event_func_22631()
{
    // event 87_90
    {
        if (!(group_main_engine_1)) goto event_87_90_end;
        playerprojectile_337_instances.empty_selection();
        // select single: false false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_playerprojectile_337(-32, -32), 0);
            playerprojectile_337_instances.add_back();
        }
        for (ObjectIterator it(playerprojectile_337_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)get_instance(playerskintorquearm_466_instances))->alterables->values.get(23));
            ((Active*)*it)->set_y(((Active*)get_instance(playerskintorquearm_466_instances))->alterables->values.get(24));
            ((Active*)*it)->force_animation(10);
            ((Active*)*it)->force_frame(2);
            ((Active*)*it)->alterables->values.set(0, ((Active*)*it)->get_x());
            ((Active*)*it)->alterables->values.set(1, ((Active*)*it)->get_y());
            ((Active*)*it)->alterables->values.set(2, cos_deg(loop_woodbomb_index*30)*7);
            ((Active*)*it)->alterables->values.set(9, 1);
            ((Active*)*it)->alterables->values.set(7, 5);
            ((Active*)*it)->alterables->values.set(3, sin_deg(loop_woodbomb_index*30)*-7);
            ((Active*)*it)->set_layer(((Active*)get_instance(playertorqueship_4315_instances))->layer->index+1-1);
            ((Active*)*it)->alterables->flags.enable(1);
            ((Active*)*it)->alterables->values.set(10, 1);
            ((Active*)*it)->alterables->values.set(8, 2);
        }
    }
    event_87_90_end: ;
}
void Frames::loop_woodbomb_90()
{
    event_func_22631();
}
void Frames::event_func_22632()
{
    // event 62_90
    {
        if (!(group_main_engine_1)) goto event_62_90_end;
        if (!((((Active*)get_instance(playerskintorquearm_466_instances))->alterables->values.get(2)) <= (0))) goto event_62_90_end;
        if (!((((Active*)get_instance(playerskintorque_467_instances))->alterables->values.get(3)) == (0))) goto event_62_90_end;
        media.play_id(SOUND_TORQUE_LASER_460, -1, 1);
        ((Active*)get_instance(playerskintorquearm_466_instances))->alterables->values.set(0, 30);
        ((Active*)get_instance(playerskintorquearm_466_instances))->alterables->values.set(2, 10);
        FrameObject * single_instance_62_90_0; single_instance_62_90_0 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(playerskintorquearm_466_instances));
            {
                int x_off; x_off = 8;
                int y_off; y_off = 0;
                transform_pos(x_off, y_off, parent);
                FrameObject * new_obj;
                new_obj = add_object(create_playerprojectile_337(parent->get_action_x() - parent->layer->off_x + x_off, parent->get_action_y() - parent->layer->off_y + y_off), parent->layer);
                if (single_instance_62_90_0 == NULL)
                    single_instance_62_90_0 = new_obj;
            }
        }
        if (single_instance_62_90_0 == NULL) {
            single_instance_62_90_0 = add_object(create_playerprojectile_337(0, 0), 0);
            single_instance_62_90_0->destroy();
        }
        FrameObject * single_instance_62_90_1; single_instance_62_90_1 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(playerskintorquearm_466_instances));
            {
                int x_off; x_off = 8;
                int y_off; y_off = 0;
                transform_pos(x_off, y_off, parent);
                FrameObject * new_obj;
                new_obj = add_object(create_effectswhiteburst_5(parent->get_action_x() - parent->layer->off_x + x_off, parent->get_action_y() - parent->layer->off_y + y_off), parent->layer);
                if (single_instance_62_90_1 == NULL)
                    single_instance_62_90_1 = new_obj;
            }
        }
        if (single_instance_62_90_1 == NULL) {
            single_instance_62_90_1 = add_object(create_effectswhiteburst_5(0, 0), 0);
            single_instance_62_90_1->destroy();
        }
        ((Active*)((Active*)single_instance_62_90_1))->set_x_scale(0.25);
        ((Active*)((Active*)single_instance_62_90_1))->set_y_scale(0.75);
        ((Active*)((Active*)single_instance_62_90_0))->force_animation(10);
        ((Active*)((Active*)single_instance_62_90_0))->force_frame(0);
        ((Active*)((Active*)single_instance_62_90_0))->alterables->values.set(0, ((Active*)single_instance_62_90_0)->get_x());
        ((Active*)((Active*)single_instance_62_90_0))->alterables->values.set(1, ((Active*)single_instance_62_90_0)->get_y());
        ((Active*)((Active*)single_instance_62_90_0))->alterables->values.set(2, cos_deg(((Active*)get_instance(playerskintorquearm_466_instances))->alterables->values.get(3))*12+cos_deg(((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(14))*((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(1)*0.5);
        ((Active*)((Active*)single_instance_62_90_0))->alterables->values.set(7, -10);
        ((Active*)((Active*)single_instance_62_90_0))->alterables->values.set(3, sin_deg(((Active*)get_instance(playerskintorquearm_466_instances))->alterables->values.get(3))*-12-sin_deg(((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(14))*((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(1)*0.5);
        ((Active*)((Active*)single_instance_62_90_0))->set_angle(((Active*)get_instance(playerskintorquearm_466_instances))->alterables->values.get(3), 0);
        ((Active*)((Active*)single_instance_62_90_1))->set_angle(((Active*)get_instance(playerskintorquearm_466_instances))->alterables->values.get(3), 0);
        ((Active*)((Active*)single_instance_62_90_1))->alterables->values.set(7, ((Active*)single_instance_62_90_1)->get_x()-((Active*)get_instance(playerskintorque_467_instances))->get_x());
        ((Active*)((Active*)single_instance_62_90_1))->alterables->values.set(8, ((Active*)single_instance_62_90_1)->get_y()-((Active*)get_instance(playerskintorque_467_instances))->get_y());
        ((Active*)((Active*)single_instance_62_90_0))->alterables->flags.enable(1);
        ((Active*)((Active*)single_instance_62_90_0))->alterables->values.set(8, 2);
        ((Active*)((Active*)single_instance_62_90_0))->alterables->values.set(9, 20);
    }
    event_62_90_end: ;
}
void Frames::event_func_22633()
{
    // event 63_90
    {
        if (!(group_main_engine_1)) goto event_63_90_end;
        if (!((((Active*)get_instance(playerskintorquearm_466_instances))->alterables->values.get(2)) <= (0))) goto event_63_90_end;
        if (!((((Active*)get_instance(playerskintorquearm_466_instances))->alterables->values.get(5+((Active*)get_instance(playerskintorque_467_instances))->alterables->values.get(3))) > (0))) goto event_63_90_end;
        if (!((((ArrayObject*)get_instance(savedata_28_instances))->get_value(1, 24+((Active*)get_instance(playerskintorque_467_instances))->alterables->values.get(3)*2)) == (0))) goto event_63_90_end;
        if (!((((ArrayObject*)get_instance(savedata_28_instances))->get_value(1, 25+((Active*)get_instance(playerskintorque_467_instances))->alterables->values.get(3)*2)) == (0))) goto event_63_90_end;
        FrameObject * single_instance_63_90_0; single_instance_63_90_0 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(playerskintorquearm_466_instances));
            {
                int x_off; x_off = 8;
                int y_off; y_off = 0;
                transform_pos(x_off, y_off, parent);
                FrameObject * new_obj;
                new_obj = add_object(create_playerprojectile_337(parent->get_action_x() - parent->layer->off_x + x_off, parent->get_action_y() - parent->layer->off_y + y_off), parent->layer);
                if (single_instance_63_90_0 == NULL)
                    single_instance_63_90_0 = new_obj;
            }
        }
        if (single_instance_63_90_0 == NULL) {
            single_instance_63_90_0 = add_object(create_playerprojectile_337(0, 0), 0);
            single_instance_63_90_0->destroy();
        }
        ((Active*)((Active*)single_instance_63_90_0))->force_animation(10);
        ((Active*)((Active*)single_instance_63_90_0))->force_frame(2);
        ((Active*)((Active*)single_instance_63_90_0))->alterables->values.set(0, ((Active*)single_instance_63_90_0)->get_x());
        ((Active*)((Active*)single_instance_63_90_0))->alterables->values.set(1, ((Active*)single_instance_63_90_0)->get_y());
        ((Active*)((Active*)single_instance_63_90_0))->alterables->values.set(2, cos_deg(((Active*)get_instance(playerskintorquearm_466_instances))->alterables->values.get(3)-20)*10+cos_deg(((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(14))*((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(1)*0.5);
        ((Active*)((Active*)single_instance_63_90_0))->alterables->values.set(9, 1);
        ((Active*)((Active*)single_instance_63_90_0))->alterables->values.set(7, -15);
        ((Active*)((Active*)single_instance_63_90_0))->alterables->values.set(3, sin_deg(((Active*)get_instance(playerskintorquearm_466_instances))->alterables->values.get(3)-20)*-10-sin_deg(((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(14))*((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(1)*0.5);
        ((Active*)((Active*)single_instance_63_90_0))->alterables->flags.enable(1);
        ((Active*)((Active*)single_instance_63_90_0))->alterables->values.set(8, 3);
    }
    event_63_90_end: ;
}
void Frames::event_func_22634()
{
    // event 64_90
    {
        if (!(group_main_engine_1)) goto event_64_90_end;
        if (!((((Active*)get_instance(playerskintorquearm_466_instances))->alterables->values.get(2)) <= (0))) goto event_64_90_end;
        if (!((((Active*)get_instance(playerskintorquearm_466_instances))->alterables->values.get(5+((Active*)get_instance(playerskintorque_467_instances))->alterables->values.get(3))) > (0))) goto event_64_90_end;
        if (!((((ArrayObject*)get_instance(savedata_28_instances))->get_value(1, 24+((Active*)get_instance(playerskintorque_467_instances))->alterables->values.get(3)*2)) == (0))) goto event_64_90_end;
        if (!((((ArrayObject*)get_instance(savedata_28_instances))->get_value(1, 25+((Active*)get_instance(playerskintorque_467_instances))->alterables->values.get(3)*2)) == (0))) goto event_64_90_end;
        FrameObject * single_instance_64_90_0; single_instance_64_90_0 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(playerskintorquearm_466_instances));
            {
                int x_off; x_off = 8;
                int y_off; y_off = 0;
                transform_pos(x_off, y_off, parent);
                FrameObject * new_obj;
                new_obj = add_object(create_playerprojectile_337(parent->get_action_x() - parent->layer->off_x + x_off, parent->get_action_y() - parent->layer->off_y + y_off), parent->layer);
                if (single_instance_64_90_0 == NULL)
                    single_instance_64_90_0 = new_obj;
            }
        }
        if (single_instance_64_90_0 == NULL) {
            single_instance_64_90_0 = add_object(create_playerprojectile_337(0, 0), 0);
            single_instance_64_90_0->destroy();
        }
        ((Active*)((Active*)single_instance_64_90_0))->force_animation(10);
        ((Active*)((Active*)single_instance_64_90_0))->force_frame(2);
        ((Active*)((Active*)single_instance_64_90_0))->alterables->values.set(0, ((Active*)single_instance_64_90_0)->get_x());
        ((Active*)((Active*)single_instance_64_90_0))->alterables->values.set(1, ((Active*)single_instance_64_90_0)->get_y());
        ((Active*)((Active*)single_instance_64_90_0))->alterables->values.set(2, cos_deg(((Active*)get_instance(playerskintorquearm_466_instances))->alterables->values.get(3))*10+cos_deg(((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(14))*((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(1)*0.5);
        ((Active*)((Active*)single_instance_64_90_0))->alterables->values.set(9, 1);
        ((Active*)((Active*)single_instance_64_90_0))->alterables->values.set(7, -15);
        ((Active*)((Active*)single_instance_64_90_0))->set_angle(((Active*)get_instance(playerskintorquearm_466_instances))->alterables->values.get(3), 0);
        ((Active*)((Active*)single_instance_64_90_0))->alterables->values.set(3, sin_deg(((Active*)get_instance(playerskintorquearm_466_instances))->alterables->values.get(3))*-10-sin_deg(((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(14))*((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(1)*0.5);
        ((Active*)((Active*)single_instance_64_90_0))->alterables->flags.enable(1);
        ((Active*)((Active*)single_instance_64_90_0))->alterables->values.set(8, 3);
    }
    event_64_90_end: ;
}
void Frames::event_func_22635()
{
    // event 65_90
    {
        if (!(group_main_engine_1)) goto event_65_90_end;
        if (!((((Active*)get_instance(playerskintorquearm_466_instances))->alterables->values.get(2)) <= (0))) goto event_65_90_end;
        if (!((((Active*)get_instance(playerskintorquearm_466_instances))->alterables->values.get(5+((Active*)get_instance(playerskintorque_467_instances))->alterables->values.get(3))) > (0))) goto event_65_90_end;
        if (!((((ArrayObject*)get_instance(savedata_28_instances))->get_value(1, 24+((Active*)get_instance(playerskintorque_467_instances))->alterables->values.get(3)*2)) == (0))) goto event_65_90_end;
        if (!((((ArrayObject*)get_instance(savedata_28_instances))->get_value(1, 25+((Active*)get_instance(playerskintorque_467_instances))->alterables->values.get(3)*2)) == (0))) goto event_65_90_end;
        media.play_id(SOUND_TORQUE_WOODBUSTER_461, -1, 1);
        ((Active*)get_instance(playerskintorquearm_466_instances))->alterables->values.set(0, 30);
        ((Active*)get_instance(playerskintorquearm_466_instances))->alterables->values.set(2, 12);
        FrameObject * single_instance_65_90_0; single_instance_65_90_0 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(playerskintorquearm_466_instances));
            {
                int x_off; x_off = 8;
                int y_off; y_off = 0;
                transform_pos(x_off, y_off, parent);
                FrameObject * new_obj;
                new_obj = add_object(create_playerprojectile_337(parent->get_action_x() - parent->layer->off_x + x_off, parent->get_action_y() - parent->layer->off_y + y_off), parent->layer);
                if (single_instance_65_90_0 == NULL)
                    single_instance_65_90_0 = new_obj;
            }
        }
        if (single_instance_65_90_0 == NULL) {
            single_instance_65_90_0 = add_object(create_playerprojectile_337(0, 0), 0);
            single_instance_65_90_0->destroy();
        }
        FrameObject * single_instance_65_90_1; single_instance_65_90_1 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(playerskintorquearm_466_instances));
            {
                int x_off; x_off = 8;
                int y_off; y_off = 0;
                transform_pos(x_off, y_off, parent);
                FrameObject * new_obj;
                new_obj = add_object(create_effectswhiteburst_5(parent->get_action_x() - parent->layer->off_x + x_off, parent->get_action_y() - parent->layer->off_y + y_off), parent->layer);
                if (single_instance_65_90_1 == NULL)
                    single_instance_65_90_1 = new_obj;
            }
        }
        if (single_instance_65_90_1 == NULL) {
            single_instance_65_90_1 = add_object(create_effectswhiteburst_5(0, 0), 0);
            single_instance_65_90_1->destroy();
        }
        ((Active*)((Active*)single_instance_65_90_1))->set_x_scale(0.25);
        ((Active*)((Active*)single_instance_65_90_1))->set_y_scale(0.75);
        ((Active*)((Active*)single_instance_65_90_0))->force_animation(10);
        ((Active*)((Active*)single_instance_65_90_0))->force_frame(2);
        ((Active*)((Active*)single_instance_65_90_0))->alterables->values.set(0, ((Active*)single_instance_65_90_0)->get_x());
        ((Active*)((Active*)single_instance_65_90_0))->alterables->values.set(1, ((Active*)single_instance_65_90_0)->get_y());
        ((Active*)((Active*)single_instance_65_90_0))->alterables->values.set(2, cos_deg(((Active*)get_instance(playerskintorquearm_466_instances))->alterables->values.get(3)+20)*10+cos_deg(((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(14))*((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(1)*0.5);
        ((Active*)((Active*)single_instance_65_90_0))->alterables->values.set(9, 1);
        ((Active*)((Active*)single_instance_65_90_0))->alterables->values.set(7, -15);
        ((Active*)((Active*)single_instance_65_90_0))->alterables->values.set(3, sin_deg(((Active*)get_instance(playerskintorquearm_466_instances))->alterables->values.get(3)+20)*-10-sin_deg(((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(14))*((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(1)*0.5);
        ((Active*)((Active*)single_instance_65_90_1))->set_angle(((Active*)get_instance(playerskintorquearm_466_instances))->alterables->values.get(3), 0);
        ((Active*)((Active*)single_instance_65_90_1))->alterables->values.set(7, ((Active*)single_instance_65_90_1)->get_x()-((Active*)get_instance(playerskintorque_467_instances))->get_x());
        ((Active*)((Active*)single_instance_65_90_1))->alterables->values.set(8, ((Active*)single_instance_65_90_1)->get_y()-((Active*)get_instance(playerskintorque_467_instances))->get_y());
        ((Active*)((Active*)single_instance_65_90_0))->alterables->flags.enable(1);
        ((Active*)((Active*)single_instance_65_90_0))->alterables->values.set(8, 3);
        ((Active*)get_instance(playerskintorquearm_466_instances))->alterables->values.sub(5+((Active*)get_instance(playerskintorque_467_instances))->alterables->values.get(3), 1);
    }
    event_65_90_end: ;
}
void Frames::event_func_22636()
{
    // event 66_90
    {
        if (!(group_main_engine_1)) goto event_66_90_end;
        if (!((((Active*)get_instance(playerskintorquearm_466_instances))->alterables->values.get(2)) <= (0))) goto event_66_90_end;
        if (!((((Active*)get_instance(playerskintorquearm_466_instances))->alterables->values.get(5+((Active*)get_instance(playerskintorque_467_instances))->alterables->values.get(3))) > (0))) goto event_66_90_end;
        if (!((((ArrayObject*)get_instance(savedata_28_instances))->get_value(1, 24+((Active*)get_instance(playerskintorque_467_instances))->alterables->values.get(3)*2)) == (0))) goto event_66_90_end;
        if (!((((ArrayObject*)get_instance(savedata_28_instances))->get_value(1, 25+((Active*)get_instance(playerskintorque_467_instances))->alterables->values.get(3)*2)) == (1))) goto event_66_90_end;
        ((Active*)get_instance(playerskintorquearm_466_instances))->alterables->values.set(0, 30);
        ((Active*)get_instance(playerskintorquearm_466_instances))->alterables->values.set(2, 30);
        FrameObject * single_instance_66_90_0; single_instance_66_90_0 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(playerskintorquearm_466_instances));
            {
                int x_off; x_off = 8;
                int y_off; y_off = 0;
                transform_pos(x_off, y_off, parent);
                FrameObject * new_obj;
                new_obj = add_object(create_playerprojectile_337(parent->get_action_x() - parent->layer->off_x + x_off, parent->get_action_y() - parent->layer->off_y + y_off), parent->layer);
                if (single_instance_66_90_0 == NULL)
                    single_instance_66_90_0 = new_obj;
            }
        }
        if (single_instance_66_90_0 == NULL) {
            single_instance_66_90_0 = add_object(create_playerprojectile_337(0, 0), 0);
            single_instance_66_90_0->destroy();
        }
        FrameObject * single_instance_66_90_1; single_instance_66_90_1 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(playerskintorquearm_466_instances));
            {
                int x_off; x_off = 8;
                int y_off; y_off = 0;
                transform_pos(x_off, y_off, parent);
                FrameObject * new_obj;
                new_obj = add_object(create_effectswhiteburst_5(parent->get_action_x() - parent->layer->off_x + x_off, parent->get_action_y() - parent->layer->off_y + y_off), parent->layer);
                if (single_instance_66_90_1 == NULL)
                    single_instance_66_90_1 = new_obj;
            }
        }
        if (single_instance_66_90_1 == NULL) {
            single_instance_66_90_1 = add_object(create_effectswhiteburst_5(0, 0), 0);
            single_instance_66_90_1->destroy();
        }
        ((Active*)((Active*)single_instance_66_90_1))->set_x_scale(0.25);
        ((Active*)((Active*)single_instance_66_90_1))->set_y_scale(0.75);
        ((Active*)((Active*)single_instance_66_90_0))->force_animation(10);
        ((Active*)((Active*)single_instance_66_90_0))->force_frame(1);
        ((Active*)((Active*)single_instance_66_90_0))->alterables->values.set(0, ((Active*)single_instance_66_90_0)->get_x());
        ((Active*)((Active*)single_instance_66_90_0))->alterables->values.set(1, ((Active*)single_instance_66_90_0)->get_y());
        ((Active*)((Active*)single_instance_66_90_0))->alterables->values.set(2, cos_deg(((Active*)get_instance(playerskintorquearm_466_instances))->alterables->values.get(3))*8+cos_deg(((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(14))*((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(1)*0.5);
        ((Active*)((Active*)single_instance_66_90_0))->alterables->values.set(9, 2);
        ((Active*)((Active*)single_instance_66_90_0))->alterables->values.set(7, -20);
        media.play_id(SOUND_TORQUE_WOODBOMB_2_462, -1, 1);
        ((Active*)((Active*)single_instance_66_90_1))->set_angle(((Active*)get_instance(playerskintorquearm_466_instances))->alterables->values.get(3), 0);
        ((Active*)((Active*)single_instance_66_90_1))->alterables->values.set(7, ((Active*)single_instance_66_90_1)->get_x()-((Active*)get_instance(playerskintorque_467_instances))->get_x());
        ((Active*)((Active*)single_instance_66_90_1))->alterables->values.set(8, ((Active*)single_instance_66_90_1)->get_y()-((Active*)get_instance(playerskintorque_467_instances))->get_y());
        ((Active*)((Active*)single_instance_66_90_0))->alterables->flags.enable(1);
        ((Active*)((Active*)single_instance_66_90_0))->alterables->values.set(3, sin_deg(((Active*)get_instance(playerskintorquearm_466_instances))->alterables->values.get(3))*-8-sin_deg(((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(14))*((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(1)*0.5);
        ((Active*)((Active*)single_instance_66_90_0))->alterables->values.set(10, 1);
        ((Active*)((Active*)single_instance_66_90_0))->alterables->values.set(8, 6);
        ((Active*)get_instance(playerskintorquearm_466_instances))->alterables->values.sub(5+((Active*)get_instance(playerskintorque_467_instances))->alterables->values.get(3), 1);
    }
    event_66_90_end: ;
}
void Frames::event_func_22637()
{
    // event 67_90
    {
        if (!(group_main_engine_1)) goto event_67_90_end;
        if (!((((Active*)get_instance(playerskintorquearm_466_instances))->alterables->values.get(2)) <= (0))) goto event_67_90_end;
        if (!((((Active*)get_instance(playerskintorquearm_466_instances))->alterables->values.get(5+((Active*)get_instance(playerskintorque_467_instances))->alterables->values.get(3))) > (0))) goto event_67_90_end;
        if (!((((ArrayObject*)get_instance(savedata_28_instances))->get_value(1, 24+((Active*)get_instance(playerskintorque_467_instances))->alterables->values.get(3)*2)) == (0))) goto event_67_90_end;
        if (!((((ArrayObject*)get_instance(savedata_28_instances))->get_value(1, 25+((Active*)get_instance(playerskintorque_467_instances))->alterables->values.get(3)*2)) == (2))) goto event_67_90_end;
        ((Active*)get_instance(playerskintorquearm_466_instances))->alterables->values.set(0, 30);
        ((Active*)get_instance(playerskintorquearm_466_instances))->alterables->values.set(2, 30);
        FrameObject * single_instance_67_90_0; single_instance_67_90_0 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(playerskintorquearm_466_instances));
            {
                int x_off; x_off = 8;
                int y_off; y_off = 0;
                transform_pos(x_off, y_off, parent);
                FrameObject * new_obj;
                new_obj = add_object(create_playerprojectile_337(parent->get_action_x() - parent->layer->off_x + x_off, parent->get_action_y() - parent->layer->off_y + y_off), parent->layer);
                if (single_instance_67_90_0 == NULL)
                    single_instance_67_90_0 = new_obj;
            }
        }
        if (single_instance_67_90_0 == NULL) {
            single_instance_67_90_0 = add_object(create_playerprojectile_337(0, 0), 0);
            single_instance_67_90_0->destroy();
        }
        FrameObject * single_instance_67_90_1; single_instance_67_90_1 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(playerskintorquearm_466_instances));
            {
                int x_off; x_off = 8;
                int y_off; y_off = 0;
                transform_pos(x_off, y_off, parent);
                FrameObject * new_obj;
                new_obj = add_object(create_effectswhiteburst_5(parent->get_action_x() - parent->layer->off_x + x_off, parent->get_action_y() - parent->layer->off_y + y_off), parent->layer);
                if (single_instance_67_90_1 == NULL)
                    single_instance_67_90_1 = new_obj;
            }
        }
        if (single_instance_67_90_1 == NULL) {
            single_instance_67_90_1 = add_object(create_effectswhiteburst_5(0, 0), 0);
            single_instance_67_90_1->destroy();
        }
        ((Active*)((Active*)single_instance_67_90_1))->set_x_scale(0.25);
        ((Active*)((Active*)single_instance_67_90_1))->set_y_scale(0.75);
        ((Active*)((Active*)single_instance_67_90_0))->force_animation(10);
        ((Active*)((Active*)single_instance_67_90_0))->force_frame(4);
        ((Active*)((Active*)single_instance_67_90_0))->alterables->values.set(0, ((Active*)single_instance_67_90_0)->get_x());
        ((Active*)((Active*)single_instance_67_90_0))->alterables->values.set(1, ((Active*)single_instance_67_90_0)->get_y());
        ((Active*)((Active*)single_instance_67_90_0))->alterables->values.set(9, 3);
        ((Active*)((Active*)single_instance_67_90_0))->alterables->values.set(7, -90);
        media.play_id(SOUND_TORQUE_WOODFLYER_463, -1, 1);
        ((Active*)((Active*)single_instance_67_90_1))->set_angle(((Active*)get_instance(playerskintorquearm_466_instances))->alterables->values.get(3), 0);
        ((Active*)((Active*)single_instance_67_90_1))->alterables->values.set(7, ((Active*)single_instance_67_90_1)->get_x()-((Active*)get_instance(playerskintorque_467_instances))->get_x());
        ((Active*)((Active*)single_instance_67_90_1))->alterables->values.set(8, ((Active*)single_instance_67_90_1)->get_y()-((Active*)get_instance(playerskintorque_467_instances))->get_y());
        ((Active*)((Active*)single_instance_67_90_0))->alterables->flags.enable(1);
        ((Active*)((Active*)single_instance_67_90_0))->alterables->values.set(10, 1);
        ((Active*)((Active*)single_instance_67_90_0))->alterables->values.set(13, ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(16));
        ((Active*)((Active*)single_instance_67_90_0))->alterables->values.set(14, ((Active*)get_instance(playerskintorquearm_466_instances))->alterables->values.get(3)+(((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(16)-1)*90);
        ((Active*)((Active*)single_instance_67_90_0))->alterables->values.set(8, 3);
        ((Active*)get_instance(playerskintorquearm_466_instances))->alterables->values.sub(5+((Active*)get_instance(playerskintorque_467_instances))->alterables->values.get(3), 1);
    }
    event_67_90_end: ;
}
void Frames::event_func_22638()
{
    // event 68_90
    {
        if (!(group_main_engine_1)) goto event_68_90_end;
        if (!((((Active*)get_instance(playerskintorquearm_466_instances))->alterables->values.get(2)) <= (0))) goto event_68_90_end;
        if (!((((Active*)get_instance(playerskintorquearm_466_instances))->alterables->values.get(5+((Active*)get_instance(playerskintorque_467_instances))->alterables->values.get(3))) > (0))) goto event_68_90_end;
        if (!((((ArrayObject*)get_instance(savedata_28_instances))->get_value(1, 24+((Active*)get_instance(playerskintorque_467_instances))->alterables->values.get(3)*2)) == (1))) goto event_68_90_end;
        if (!((((ArrayObject*)get_instance(savedata_28_instances))->get_value(1, 25+((Active*)get_instance(playerskintorque_467_instances))->alterables->values.get(3)*2)) == (0))) goto event_68_90_end;
        media.play_id(SOUND_TORQUE_EARTHBUSTER_2_464, -1, 1);
        ((Active*)get_instance(playerskintorquearm_466_instances))->alterables->values.set(0, 30);
        ((Active*)get_instance(playerskintorquearm_466_instances))->alterables->values.set(2, 30);
        FrameObject * single_instance_68_90_0; single_instance_68_90_0 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(playerskintorquearm_466_instances));
            {
                int x_off; x_off = 8;
                int y_off; y_off = 0;
                transform_pos(x_off, y_off, parent);
                FrameObject * new_obj;
                new_obj = add_object(create_playerprojectile_337(parent->get_action_x() - parent->layer->off_x + x_off, parent->get_action_y() - parent->layer->off_y + y_off), parent->layer);
                if (single_instance_68_90_0 == NULL)
                    single_instance_68_90_0 = new_obj;
            }
        }
        if (single_instance_68_90_0 == NULL) {
            single_instance_68_90_0 = add_object(create_playerprojectile_337(0, 0), 0);
            single_instance_68_90_0->destroy();
        }
        FrameObject * single_instance_68_90_1; single_instance_68_90_1 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(playerskintorquearm_466_instances));
            {
                int x_off; x_off = 8;
                int y_off; y_off = 0;
                transform_pos(x_off, y_off, parent);
                FrameObject * new_obj;
                new_obj = add_object(create_effectswhiteburst_5(parent->get_action_x() - parent->layer->off_x + x_off, parent->get_action_y() - parent->layer->off_y + y_off), parent->layer);
                if (single_instance_68_90_1 == NULL)
                    single_instance_68_90_1 = new_obj;
            }
        }
        if (single_instance_68_90_1 == NULL) {
            single_instance_68_90_1 = add_object(create_effectswhiteburst_5(0, 0), 0);
            single_instance_68_90_1->destroy();
        }
        ((Active*)((Active*)single_instance_68_90_1))->set_x_scale(0.25);
        ((Active*)((Active*)single_instance_68_90_1))->set_y_scale(0.75);
        ((Active*)((Active*)single_instance_68_90_0))->force_animation(10);
        ((Active*)((Active*)single_instance_68_90_0))->force_frame(8);
        ((Active*)((Active*)single_instance_68_90_0))->alterables->values.set(0, ((Active*)single_instance_68_90_0)->get_x());
        ((Active*)((Active*)single_instance_68_90_0))->alterables->values.set(1, ((Active*)single_instance_68_90_0)->get_y());
        ((Active*)((Active*)single_instance_68_90_0))->alterables->values.set(2, cos_deg(((Active*)get_instance(playerskintorquearm_466_instances))->alterables->values.get(3))*15+cos_deg(((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(14))*((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(1)*0.5);
        ((Active*)((Active*)single_instance_68_90_0))->alterables->values.set(9, 4);
        ((Active*)((Active*)single_instance_68_90_1))->set_angle(((Active*)get_instance(playerskintorquearm_466_instances))->alterables->values.get(3), 0);
        ((Active*)((Active*)single_instance_68_90_1))->alterables->values.set(7, ((Active*)single_instance_68_90_1)->get_x()-((Active*)get_instance(playerskintorque_467_instances))->get_x());
        ((Active*)((Active*)single_instance_68_90_1))->alterables->values.set(8, ((Active*)single_instance_68_90_1)->get_y()-((Active*)get_instance(playerskintorque_467_instances))->get_y());
        ((Active*)((Active*)single_instance_68_90_0))->set_angle(((Active*)get_instance(playerskintorquearm_466_instances))->alterables->values.get(3), 0);
        ((Active*)((Active*)single_instance_68_90_0))->alterables->flags.enable(1);
        ((Active*)((Active*)single_instance_68_90_0))->alterables->values.set(3, sin_deg(((Active*)get_instance(playerskintorquearm_466_instances))->alterables->values.get(3))*-15-sin_deg(((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(14))*((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(1)*0.5);
        ((Active*)((Active*)single_instance_68_90_0))->alterables->values.set(10, 1);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(25, get_max(((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(25), 3));
        ((Active*)((Active*)single_instance_68_90_0))->alterables->values.set(8, 10);
        ((Active*)get_instance(playerskintorquearm_466_instances))->alterables->values.sub(5+((Active*)get_instance(playerskintorque_467_instances))->alterables->values.get(3), 1);
    }
    event_68_90_end: ;
}
void Frames::event_func_22639()
{
    // event 69_90
    {
        if (!(group_main_engine_1)) goto event_69_90_end;
        if (!((((Active*)get_instance(playerskintorquearm_466_instances))->alterables->values.get(2)) <= (0))) goto event_69_90_end;
        if (!((((Active*)get_instance(playerskintorquearm_466_instances))->alterables->values.get(5+((Active*)get_instance(playerskintorque_467_instances))->alterables->values.get(3))) > (0))) goto event_69_90_end;
        if (!((((ArrayObject*)get_instance(savedata_28_instances))->get_value(1, 24+((Active*)get_instance(playerskintorque_467_instances))->alterables->values.get(3)*2)) == (1))) goto event_69_90_end;
        if (!((((ArrayObject*)get_instance(savedata_28_instances))->get_value(1, 25+((Active*)get_instance(playerskintorque_467_instances))->alterables->values.get(3)*2)) == (1))) goto event_69_90_end;
        FrameObject * single_instance_69_90_0; single_instance_69_90_0 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(playerskintorquearm_466_instances));
            {
                int x_off; x_off = 8;
                int y_off; y_off = 0;
                transform_pos(x_off, y_off, parent);
                FrameObject * new_obj;
                new_obj = add_object(create_playerprojectile_337(parent->get_action_x() - parent->layer->off_x + x_off, parent->get_action_y() - parent->layer->off_y + y_off), parent->layer);
                if (single_instance_69_90_0 == NULL)
                    single_instance_69_90_0 = new_obj;
            }
        }
        if (single_instance_69_90_0 == NULL) {
            single_instance_69_90_0 = add_object(create_playerprojectile_337(0, 0), 0);
            single_instance_69_90_0->destroy();
        }
        ((Active*)get_instance(playerskintorquearm_466_instances))->alterables->values.set(0, 30);
        ((Active*)get_instance(playerskintorquearm_466_instances))->alterables->values.set(2, 50);
        ((Active*)((Active*)single_instance_69_90_0))->force_animation(10);
        ((Active*)((Active*)single_instance_69_90_0))->force_frame(30);
        ((Active*)((Active*)single_instance_69_90_0))->alterables->values.set(0, ((Active*)single_instance_69_90_0)->get_x());
        ((Active*)((Active*)single_instance_69_90_0))->alterables->values.set(1, ((Active*)single_instance_69_90_0)->get_y());
        ((Active*)((Active*)single_instance_69_90_0))->alterables->values.set(2, cos_deg(((Active*)get_instance(playerskintorquearm_466_instances))->alterables->values.get(3))*8+cos_deg(((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(14))*((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(1)*0.5);
        ((Active*)((Active*)single_instance_69_90_0))->alterables->values.set(9, 5);
        media.play_id(SOUND_TORQUE_EARTHBOMB_2_465, -1, 1);
        ((Active*)((Active*)single_instance_69_90_0))->alterables->flags.enable(1);
        ((Active*)((Active*)single_instance_69_90_0))->alterables->values.set(3, sin_deg(((Active*)get_instance(playerskintorquearm_466_instances))->alterables->values.get(3))*-8-sin_deg(((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(14))*((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(1)*0.5);
        ((Active*)((Active*)single_instance_69_90_0))->alterables->values.set(8, 1);
        ((Active*)((Active*)single_instance_69_90_0))->alterables->values.set(10, 1);
        ((Active*)get_instance(playerskintorquearm_466_instances))->alterables->values.sub(5+((Active*)get_instance(playerskintorque_467_instances))->alterables->values.get(3), 1);
    }
    event_69_90_end: ;
}
void Frames::event_func_22640()
{
    // event 70_90
    {
        if (!(group_main_engine_1)) goto event_70_90_end;
        if (!((((Active*)get_instance(playerskintorquearm_466_instances))->alterables->values.get(2)) <= (0))) goto event_70_90_end;
        if (!((((Active*)get_instance(playerskintorquearm_466_instances))->alterables->values.get(5+((Active*)get_instance(playerskintorque_467_instances))->alterables->values.get(3))) > (0))) goto event_70_90_end;
        if (!((((ArrayObject*)get_instance(savedata_28_instances))->get_value(1, 24+((Active*)get_instance(playerskintorque_467_instances))->alterables->values.get(3)*2)) == (1))) goto event_70_90_end;
        if (!((((ArrayObject*)get_instance(savedata_28_instances))->get_value(1, 25+((Active*)get_instance(playerskintorque_467_instances))->alterables->values.get(3)*2)) == (2))) goto event_70_90_end;
        ((Active*)get_instance(playerskintorquearm_466_instances))->alterables->values.set(0, 30);
        ((Active*)get_instance(playerskintorquearm_466_instances))->alterables->values.set(2, 35);
        FrameObject * single_instance_70_90_0; single_instance_70_90_0 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(playerskintorquearm_466_instances));
            {
                int x_off; x_off = 8;
                int y_off; y_off = 0;
                transform_pos(x_off, y_off, parent);
                FrameObject * new_obj;
                new_obj = add_object(create_playerprojectile_337(parent->get_action_x() - parent->layer->off_x + x_off, parent->get_action_y() - parent->layer->off_y + y_off), parent->layer);
                if (single_instance_70_90_0 == NULL)
                    single_instance_70_90_0 = new_obj;
            }
        }
        if (single_instance_70_90_0 == NULL) {
            single_instance_70_90_0 = add_object(create_playerprojectile_337(0, 0), 0);
            single_instance_70_90_0->destroy();
        }
        FrameObject * single_instance_70_90_1; single_instance_70_90_1 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(playerskintorquearm_466_instances));
            {
                int x_off; x_off = 8;
                int y_off; y_off = 0;
                transform_pos(x_off, y_off, parent);
                FrameObject * new_obj;
                new_obj = add_object(create_effectswhiteburst_5(parent->get_action_x() - parent->layer->off_x + x_off, parent->get_action_y() - parent->layer->off_y + y_off), parent->layer);
                if (single_instance_70_90_1 == NULL)
                    single_instance_70_90_1 = new_obj;
            }
        }
        if (single_instance_70_90_1 == NULL) {
            single_instance_70_90_1 = add_object(create_effectswhiteburst_5(0, 0), 0);
            single_instance_70_90_1->destroy();
        }
        ((Active*)((Active*)single_instance_70_90_1))->set_x_scale(0.25);
        ((Active*)((Active*)single_instance_70_90_1))->set_y_scale(0.75);
        ((Active*)((Active*)single_instance_70_90_0))->force_animation(10);
        ((Active*)((Active*)single_instance_70_90_0))->force_frame(6);
        ((Active*)((Active*)single_instance_70_90_0))->alterables->values.set(0, ((Active*)single_instance_70_90_0)->get_x());
        ((Active*)((Active*)single_instance_70_90_0))->alterables->values.set(1, ((Active*)single_instance_70_90_0)->get_y());
        ((Active*)((Active*)single_instance_70_90_0))->alterables->values.set(2, cos_deg(((Active*)get_instance(playerskintorquearm_466_instances))->alterables->values.get(3))*12+cos_deg(((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(14))*((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(1)*0.5);
        ((Active*)((Active*)single_instance_70_90_0))->alterables->values.set(9, 6);
        ((Active*)((Active*)single_instance_70_90_0))->alterables->values.set(7, -30);
        media.play_id(SOUND_TORQUE_EARTHBOMB_2_465, -1, 1);
        ((Active*)((Active*)single_instance_70_90_1))->set_angle(((Active*)get_instance(playerskintorquearm_466_instances))->alterables->values.get(3), 0);
        ((Active*)((Active*)single_instance_70_90_1))->alterables->values.set(7, ((Active*)single_instance_70_90_1)->get_x()-((Active*)get_instance(playerskintorque_467_instances))->get_x());
        ((Active*)((Active*)single_instance_70_90_1))->alterables->values.set(8, ((Active*)single_instance_70_90_1)->get_y()-((Active*)get_instance(playerskintorque_467_instances))->get_y());
        ((Active*)((Active*)single_instance_70_90_0))->alterables->flags.enable(1);
        ((Active*)((Active*)single_instance_70_90_0))->alterables->values.set(3, sin_deg(((Active*)get_instance(playerskintorquearm_466_instances))->alterables->values.get(3))*-12-sin_deg(((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(14))*((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(1)*0.5);
        ((Active*)((Active*)single_instance_70_90_0))->set_angle(((Active*)get_instance(playerskintorquearm_466_instances))->alterables->values.get(3), 0);
        ((Active*)((Active*)single_instance_70_90_0))->alterables->values.set(10, 1);
        ((Active*)((Active*)single_instance_70_90_0))->alterables->values.set(8, 8);
        ((Active*)get_instance(playerskintorquearm_466_instances))->alterables->values.sub(5+((Active*)get_instance(playerskintorque_467_instances))->alterables->values.get(3), 1);
    }
    event_70_90_end: ;
}
void Frames::event_func_22641()
{
    // event 71_90
    {
        if (!(group_main_engine_1)) goto event_71_90_end;
        if (!((((Active*)get_instance(playerskintorquearm_466_instances))->alterables->values.get(2)) <= (0))) goto event_71_90_end;
        if (!((((Active*)get_instance(playerskintorquearm_466_instances))->alterables->values.get(5+((Active*)get_instance(playerskintorque_467_instances))->alterables->values.get(3))) > (0))) goto event_71_90_end;
        if (!((((ArrayObject*)get_instance(savedata_28_instances))->get_value(1, 24+((Active*)get_instance(playerskintorque_467_instances))->alterables->values.get(3)*2)) == (2))) goto event_71_90_end;
        if (!((((ArrayObject*)get_instance(savedata_28_instances))->get_value(1, 25+((Active*)get_instance(playerskintorque_467_instances))->alterables->values.get(3)*2)) == (0))) goto event_71_90_end;
        ((Active*)get_instance(playerskintorquearm_466_instances))->alterables->values.set(0, 15);
        ((Active*)get_instance(playerskintorquearm_466_instances))->alterables->values.set(2, 4);
        FrameObject * single_instance_71_90_0; single_instance_71_90_0 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(playerskintorquearm_466_instances));
            {
                int x_off; x_off = 8;
                int y_off; y_off = 0;
                transform_pos(x_off, y_off, parent);
                FrameObject * new_obj;
                new_obj = add_object(create_playerprojectile_337(parent->get_action_x() - parent->layer->off_x + x_off, parent->get_action_y() - parent->layer->off_y + y_off), parent->layer);
                if (single_instance_71_90_0 == NULL)
                    single_instance_71_90_0 = new_obj;
            }
        }
        if (single_instance_71_90_0 == NULL) {
            single_instance_71_90_0 = add_object(create_playerprojectile_337(0, 0), 0);
            single_instance_71_90_0->destroy();
        }
        ((Active*)get_instance(playerskintorquearm_466_instances))->alterables->values.set(4, get_min(((Active*)get_instance(playerskintorquearm_466_instances))->alterables->values.get(4)+3, 20));
        ((Active*)((Active*)single_instance_71_90_0))->force_animation(10);
        ((Active*)((Active*)single_instance_71_90_0))->force_frame(9);
        ((Active*)((Active*)single_instance_71_90_0))->alterables->values.set(0, ((Active*)single_instance_71_90_0)->get_x());
        ((Active*)((Active*)single_instance_71_90_0))->alterables->values.set(1, ((Active*)single_instance_71_90_0)->get_y());
        ((Active*)((Active*)single_instance_71_90_0))->alterables->values.set(2, cos_deg(((Active*)get_instance(playerskintorquearm_466_instances))->alterables->values.get(3))*(2+((Active*)get_instance(playerskintorquearm_466_instances))->alterables->values.get(4)*0.4)+cos_deg(((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(14))*((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(1)*0.5);
        ((Active*)((Active*)single_instance_71_90_0))->alterables->values.set(9, 7);
        ((Active*)((Active*)single_instance_71_90_0))->alterables->values.set(7, -50);
        ((Active*)((Active*)single_instance_71_90_0))->alterables->flags.enable(1);
        ((Active*)((Active*)single_instance_71_90_0))->alterables->values.set(10, 1);
        ((Active*)((Active*)single_instance_71_90_0))->alterables->values.set(3, sin_deg(((Active*)get_instance(playerskintorquearm_466_instances))->alterables->values.get(3))*(2+((Active*)get_instance(playerskintorquearm_466_instances))->alterables->values.get(4)*0.4)*-1-sin_deg(((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(14))*((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(1)*0.5);
        ((Active*)((Active*)single_instance_71_90_0))->alterables->values.set(8, 2);
        ((Active*)get_instance(playerskintorquearm_466_instances))->alterables->values.sub(5+((Active*)get_instance(playerskintorque_467_instances))->alterables->values.get(3), 1);
    }
    event_71_90_end: ;
}
void Frames::event_func_22642()
{
    // event 72_90
    {
        if (!(group_main_engine_1)) goto event_72_90_end;
        if (!((((Active*)get_instance(playerskintorquearm_466_instances))->alterables->values.get(2)) <= (0))) goto event_72_90_end;
        if (!((((Active*)get_instance(playerskintorquearm_466_instances))->alterables->values.get(5+((Active*)get_instance(playerskintorque_467_instances))->alterables->values.get(3))) > (0))) goto event_72_90_end;
        if (!((((ArrayObject*)get_instance(savedata_28_instances))->get_value(1, 24+((Active*)get_instance(playerskintorque_467_instances))->alterables->values.get(3)*2)) == (2))) goto event_72_90_end;
        if (!((((ArrayObject*)get_instance(savedata_28_instances))->get_value(1, 25+((Active*)get_instance(playerskintorque_467_instances))->alterables->values.get(3)*2)) == (1))) goto event_72_90_end;
        FrameObject * single_instance_72_90_0; single_instance_72_90_0 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(playerskintorquearm_466_instances));
            {
                int x_off; x_off = 8;
                int y_off; y_off = 0;
                transform_pos(x_off, y_off, parent);
                FrameObject * new_obj;
                new_obj = add_object(create_playerprojectile_337(parent->get_action_x() - parent->layer->off_x + x_off, parent->get_action_y() - parent->layer->off_y + y_off), parent->layer);
                if (single_instance_72_90_0 == NULL)
                    single_instance_72_90_0 = new_obj;
            }
        }
        if (single_instance_72_90_0 == NULL) {
            single_instance_72_90_0 = add_object(create_playerprojectile_337(0, 0), 0);
            single_instance_72_90_0->destroy();
        }
        ((Active*)get_instance(playerskintorquearm_466_instances))->alterables->values.set(0, 30);
        ((Active*)get_instance(playerskintorquearm_466_instances))->alterables->values.set(2, 50);
        ((Active*)((Active*)single_instance_72_90_0))->force_animation(10);
        ((Active*)((Active*)single_instance_72_90_0))->force_frame(7);
        ((Active*)((Active*)single_instance_72_90_0))->alterables->values.set(0, ((Active*)single_instance_72_90_0)->get_x());
        ((Active*)((Active*)single_instance_72_90_0))->alterables->values.set(1, ((Active*)single_instance_72_90_0)->get_y());
        ((Active*)((Active*)single_instance_72_90_0))->alterables->values.set(2, cos_deg(((Active*)get_instance(playerskintorquearm_466_instances))->alterables->values.get(3))*6+cos_deg(((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(14))*((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(1)*0.5);
        ((Active*)((Active*)single_instance_72_90_0))->alterables->values.set(9, 8);
        media.play_id(SOUND_TORQUE_WATERBOMB_2_466, -1, 1);
        ((Active*)((Active*)single_instance_72_90_0))->alterables->flags.enable(1);
        ((Active*)((Active*)single_instance_72_90_0))->alterables->values.set(3, sin_deg(((Active*)get_instance(playerskintorquearm_466_instances))->alterables->values.get(3))*-6-sin_deg(((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(14))*((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(1)*0.5);
        ((Active*)((Active*)single_instance_72_90_0))->alterables->values.set(10, 1);
        ((Active*)((Active*)single_instance_72_90_0))->alterables->values.set(7, -60);
        ((Active*)((Active*)single_instance_72_90_0))->alterables->values.set(8, 8);
        ((Active*)get_instance(playerskintorquearm_466_instances))->alterables->values.sub(5+((Active*)get_instance(playerskintorque_467_instances))->alterables->values.get(3), 1);
    }
    event_72_90_end: ;
}
void Frames::event_func_22643()
{
    // event 73_90
    {
        if (!(group_main_engine_1)) goto event_73_90_end;
        if (!((((Active*)get_instance(playerskintorquearm_466_instances))->alterables->values.get(2)) <= (0))) goto event_73_90_end;
        if (!((((Active*)get_instance(playerskintorquearm_466_instances))->alterables->values.get(5+((Active*)get_instance(playerskintorque_467_instances))->alterables->values.get(3))) > (0))) goto event_73_90_end;
        if (!((((ArrayObject*)get_instance(savedata_28_instances))->get_value(1, 24+((Active*)get_instance(playerskintorque_467_instances))->alterables->values.get(3)*2)) == (2))) goto event_73_90_end;
        if (!((((ArrayObject*)get_instance(savedata_28_instances))->get_value(1, 25+((Active*)get_instance(playerskintorque_467_instances))->alterables->values.get(3)*2)) == (2))) goto event_73_90_end;
        ((Active*)get_instance(playerskintorquearm_466_instances))->alterables->values.set(0, 15);
        ((Active*)get_instance(playerskintorquearm_466_instances))->alterables->values.set(2, 5);
        FrameObject * single_instance_73_90_0; single_instance_73_90_0 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(playerskintorquearm_466_instances));
            {
                int x_off; x_off = 8;
                int y_off; y_off = 0;
                transform_pos(x_off, y_off, parent);
                FrameObject * new_obj;
                new_obj = add_object(create_playerprojectile_337(parent->get_action_x() - parent->layer->off_x + x_off, parent->get_action_y() - parent->layer->off_y + y_off), parent->layer);
                if (single_instance_73_90_0 == NULL)
                    single_instance_73_90_0 = new_obj;
            }
        }
        if (single_instance_73_90_0 == NULL) {
            single_instance_73_90_0 = add_object(create_playerprojectile_337(0, 0), 0);
            single_instance_73_90_0->destroy();
        }
        ((Active*)((Active*)single_instance_73_90_0))->force_animation(10);
        ((Active*)((Active*)single_instance_73_90_0))->force_frame(11);
        ((Active*)((Active*)single_instance_73_90_0))->alterables->values.set(0, ((Active*)single_instance_73_90_0)->get_x());
        ((Active*)((Active*)single_instance_73_90_0))->alterables->values.set(1, ((Active*)single_instance_73_90_0)->get_y());
        ((Active*)((Active*)single_instance_73_90_0))->alterables->values.set(14, 4+randrange_event(20)*0.1);
        ((Active*)((Active*)single_instance_73_90_0))->alterables->values.set(13, 0-randrange_event(20)*0.1*((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(16));
        ((Active*)((Active*)single_instance_73_90_0))->alterables->values.set(9, 9);
        ((Active*)((Active*)single_instance_73_90_0))->alterables->values.set(7, -40);
        ((Active*)((Active*)single_instance_73_90_0))->alterables->flags.enable(1);
        ((Active*)((Active*)single_instance_73_90_0))->alterables->values.set(2, cos_deg(((Active*)get_instance(playerskintorquearm_466_instances))->alterables->values.get(3))*((Active*)single_instance_73_90_0)->alterables->values.get(14)-sin_deg(((Active*)get_instance(playerskintorquearm_466_instances))->alterables->values.get(3))*((Active*)single_instance_73_90_0)->alterables->values.get(13)+cos_deg(((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(14))*((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(1)*0.5);
        ((Active*)((Active*)single_instance_73_90_0))->alterables->values.set(3, cos_deg(((Active*)get_instance(playerskintorquearm_466_instances))->alterables->values.get(3))*((Active*)single_instance_73_90_0)->alterables->values.get(13)+sin_deg(((Active*)get_instance(playerskintorquearm_466_instances))->alterables->values.get(3))*((Active*)single_instance_73_90_0)->alterables->values.get(14)*-1-sin_deg(((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(14))*((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(1)*0.5);
        ((Active*)((Active*)single_instance_73_90_0))->alterables->values.set(8, 2);
        ((Active*)get_instance(playerskintorquearm_466_instances))->alterables->values.sub(5+((Active*)get_instance(playerskintorque_467_instances))->alterables->values.get(3), 1);
        media.play_id(SOUND_TORQUE_WATERFLYER2_467, -1, 1);
    }
    event_73_90_end: ;
}
void Frames::event_func_22644()
{
    // event 75_90
    {
        if (!(group_main_engine_1)) goto event_75_90_end;
        if (!((((Active*)get_instance(playerskintorquearm_466_instances))->alterables->values.get(2)) <= (0))) goto event_75_90_end;
        if (!((((Active*)get_instance(playerskintorquearm_466_instances))->alterables->values.get(5+((Active*)get_instance(playerskintorque_467_instances))->alterables->values.get(3))) > (0))) goto event_75_90_end;
        if (!((((ArrayObject*)get_instance(savedata_28_instances))->get_value(1, 24+((Active*)get_instance(playerskintorque_467_instances))->alterables->values.get(3)*2)) == (3))) goto event_75_90_end;
        if (!((((ArrayObject*)get_instance(savedata_28_instances))->get_value(1, 25+((Active*)get_instance(playerskintorque_467_instances))->alterables->values.get(3)*2)) == (0))) goto event_75_90_end;
        ((Active*)get_instance(playerskintorquearm_466_instances))->alterables->values.set(0, 10);
        ((Active*)get_instance(playerskintorquearm_466_instances))->alterables->values.set(2, 3);
        FrameObject * single_instance_75_90_0; single_instance_75_90_0 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(playerskintorquearm_466_instances));
            {
                int x_off; x_off = 8;
                int y_off; y_off = 0;
                transform_pos(x_off, y_off, parent);
                FrameObject * new_obj;
                new_obj = add_object(create_playerprojectile_337(parent->get_action_x() - parent->layer->off_x + x_off, parent->get_action_y() - parent->layer->off_y + y_off), parent->layer);
                if (single_instance_75_90_0 == NULL)
                    single_instance_75_90_0 = new_obj;
            }
        }
        if (single_instance_75_90_0 == NULL) {
            single_instance_75_90_0 = add_object(create_playerprojectile_337(0, 0), 0);
            single_instance_75_90_0->destroy();
        }
        ((Active*)((Active*)single_instance_75_90_0))->force_animation(10);
        ((Active*)((Active*)single_instance_75_90_0))->force_frame(12);
        ((Active*)((Active*)single_instance_75_90_0))->alterables->values.set(0, ((Active*)single_instance_75_90_0)->get_x());
        ((Active*)((Active*)single_instance_75_90_0))->alterables->values.set(1, ((Active*)single_instance_75_90_0)->get_y());
        ((Active*)((Active*)single_instance_75_90_0))->alterables->values.set(2, cos_deg(((Active*)get_instance(playerskintorquearm_466_instances))->alterables->values.get(3))*(cos_deg(sin_deg(global_values->get_int(3)*12)*20)*7)+sin_deg(((Active*)get_instance(playerskintorquearm_466_instances))->alterables->values.get(3))*(sin_deg(sin_deg(global_values->get_int(3)*12)*20)*7)+cos_deg(((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(14))*((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(1)*0.7);
        ((Active*)((Active*)single_instance_75_90_0))->alterables->values.set(3, cos_deg(((Active*)get_instance(playerskintorquearm_466_instances))->alterables->values.get(3))*(sin_deg(sin_deg(global_values->get_int(3)*12)*20)*7)-sin_deg(((Active*)get_instance(playerskintorquearm_466_instances))->alterables->values.get(3))*(cos_deg(sin_deg(global_values->get_int(3)*12)*20)*7)-sin_deg(((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(14))*((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(1)*0.7);
        ((Active*)((Active*)single_instance_75_90_0))->alterables->values.set(9, 10);
        ((Active*)((Active*)single_instance_75_90_0))->alterables->values.set(7, -20);
        ((Active*)((Active*)single_instance_75_90_0))->alterables->flags.enable(1);
        ((Active*)((Active*)single_instance_75_90_0))->alterables->values.set(10, 1);
        ((Active*)((Active*)single_instance_75_90_0))->alterables->values.set(8, 2);
        ((Active*)get_instance(playerskintorquearm_466_instances))->alterables->values.sub(5+((Active*)get_instance(playerskintorque_467_instances))->alterables->values.get(3), 1);
    }
    event_75_90_end: ;
}
void Frames::event_func_22645()
{
    // event 76_90
    {
        if (!(group_main_engine_1)) goto event_76_90_end;
        if (!((((Active*)get_instance(playerskintorquearm_466_instances))->alterables->values.get(2)) <= (0))) goto event_76_90_end;
        if (!((((Active*)get_instance(playerskintorquearm_466_instances))->alterables->values.get(5+((Active*)get_instance(playerskintorque_467_instances))->alterables->values.get(3))) > (0))) goto event_76_90_end;
        if (!((((ArrayObject*)get_instance(savedata_28_instances))->get_value(1, 24+((Active*)get_instance(playerskintorque_467_instances))->alterables->values.get(3)*2)) == (3))) goto event_76_90_end;
        if (!((((ArrayObject*)get_instance(savedata_28_instances))->get_value(1, 25+((Active*)get_instance(playerskintorque_467_instances))->alterables->values.get(3)*2)) == (1))) goto event_76_90_end;
        ((Active*)get_instance(playerskintorquearm_466_instances))->alterables->values.set(0, 30);
        ((Active*)get_instance(playerskintorquearm_466_instances))->alterables->values.set(2, 60);
        FrameObject * single_instance_76_90_0; single_instance_76_90_0 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(playerskintorquearm_466_instances));
            {
                int x_off; x_off = 8;
                int y_off; y_off = 0;
                transform_pos(x_off, y_off, parent);
                FrameObject * new_obj;
                new_obj = add_object(create_playerprojectile_337(parent->get_action_x() - parent->layer->off_x + x_off, parent->get_action_y() - parent->layer->off_y + y_off), parent->layer);
                if (single_instance_76_90_0 == NULL)
                    single_instance_76_90_0 = new_obj;
            }
        }
        if (single_instance_76_90_0 == NULL) {
            single_instance_76_90_0 = add_object(create_playerprojectile_337(0, 0), 0);
            single_instance_76_90_0->destroy();
        }
        FrameObject * single_instance_76_90_1; single_instance_76_90_1 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(playerskintorquearm_466_instances));
            {
                int x_off; x_off = 8;
                int y_off; y_off = 0;
                transform_pos(x_off, y_off, parent);
                FrameObject * new_obj;
                new_obj = add_object(create_effectswhiteburst_5(parent->get_action_x() - parent->layer->off_x + x_off, parent->get_action_y() - parent->layer->off_y + y_off), parent->layer);
                if (single_instance_76_90_1 == NULL)
                    single_instance_76_90_1 = new_obj;
            }
        }
        if (single_instance_76_90_1 == NULL) {
            single_instance_76_90_1 = add_object(create_effectswhiteburst_5(0, 0), 0);
            single_instance_76_90_1->destroy();
        }
        ((Active*)((Active*)single_instance_76_90_1))->set_x_scale(0.25);
        ((Active*)((Active*)single_instance_76_90_1))->set_y_scale(0.75);
        ((Active*)((Active*)single_instance_76_90_0))->force_animation(10);
        ((Active*)((Active*)single_instance_76_90_0))->force_frame(5);
        ((Active*)((Active*)single_instance_76_90_0))->alterables->values.set(0, ((Active*)single_instance_76_90_0)->get_x());
        ((Active*)((Active*)single_instance_76_90_0))->alterables->values.set(1, ((Active*)single_instance_76_90_0)->get_y());
        ((Active*)((Active*)single_instance_76_90_0))->alterables->values.set(2, cos_deg(((Active*)get_instance(playerskintorquearm_466_instances))->alterables->values.get(3))*8+cos_deg(((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(14))*((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(1)*0.5);
        ((Active*)((Active*)single_instance_76_90_0))->alterables->values.set(9, 11);
        ((Active*)((Active*)single_instance_76_90_0))->alterables->values.set(7, -40);
        media.play_id(SOUND_TORQUE_FIREBOMB_2_468, -1, 1);
        ((Active*)((Active*)single_instance_76_90_1))->set_angle(((Active*)get_instance(playerskintorquearm_466_instances))->alterables->values.get(3), 0);
        ((Active*)((Active*)single_instance_76_90_1))->alterables->values.set(7, ((Active*)single_instance_76_90_1)->get_x()-((Active*)get_instance(playerskintorque_467_instances))->get_x());
        ((Active*)((Active*)single_instance_76_90_1))->alterables->values.set(8, ((Active*)single_instance_76_90_1)->get_y()-((Active*)get_instance(playerskintorque_467_instances))->get_y());
        ((Active*)((Active*)single_instance_76_90_0))->alterables->flags.enable(1);
        ((Active*)((Active*)single_instance_76_90_0))->alterables->values.set(10, 1);
        ((Active*)((Active*)single_instance_76_90_0))->alterables->values.set(3, sin_deg(((Active*)get_instance(playerskintorquearm_466_instances))->alterables->values.get(3))*-8-sin_deg(((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(14))*((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(1)*0.5);
        ((Active*)((Active*)single_instance_76_90_0))->set_angle(((Active*)get_instance(playerskintorquearm_466_instances))->alterables->values.get(3), 0);
        ((Active*)((Active*)single_instance_76_90_0))->alterables->values.set(8, 2);
        ((Active*)get_instance(playerskintorquearm_466_instances))->alterables->values.sub(5+((Active*)get_instance(playerskintorque_467_instances))->alterables->values.get(3), 1);
    }
    event_76_90_end: ;
}
void Frames::event_func_22646()
{
    // event 77_90
    {
        if (!(group_main_engine_1)) goto event_77_90_end;
        if (!((((Active*)get_instance(playerskintorquearm_466_instances))->alterables->values.get(2)) <= (0))) goto event_77_90_end;
        if (!((((Active*)get_instance(playerskintorquearm_466_instances))->alterables->values.get(5+((Active*)get_instance(playerskintorque_467_instances))->alterables->values.get(3))) > (0))) goto event_77_90_end;
        if (!((((ArrayObject*)get_instance(savedata_28_instances))->get_value(1, 24+((Active*)get_instance(playerskintorque_467_instances))->alterables->values.get(3)*2)) == (3))) goto event_77_90_end;
        if (!((((ArrayObject*)get_instance(savedata_28_instances))->get_value(1, 25+((Active*)get_instance(playerskintorque_467_instances))->alterables->values.get(3)*2)) == (2))) goto event_77_90_end;
        ((Active*)get_instance(playerskintorquearm_466_instances))->alterables->values.set(0, 10);
        ((Active*)get_instance(playerskintorquearm_466_instances))->alterables->values.set(2, 25);
        media.play_id(SOUND_TORQUE_FIREFLYER_2_469, -1, 1);
        ((Active*)get_instance(playerskintorquearm_466_instances))->alterables->values.sub(5+((Active*)get_instance(playerskintorque_467_instances))->alterables->values.get(3), 1);
    }
    event_77_90_end: ;
}
void Frames::event_func_22647()
{
    // event 79_90
    {
        if (!(group_main_engine_1)) goto event_79_90_end;
        if (!((((Active*)get_instance(playerskintorquearm_466_instances))->alterables->values.get(2)) <= (0))) goto event_79_90_end;
        if (!((((Active*)get_instance(playerskintorquearm_466_instances))->alterables->values.get(5+((Active*)get_instance(playerskintorque_467_instances))->alterables->values.get(3))) > (0))) goto event_79_90_end;
        if (!((((ArrayObject*)get_instance(savedata_28_instances))->get_value(1, 24+((Active*)get_instance(playerskintorque_467_instances))->alterables->values.get(3)*2)) == (4))) goto event_79_90_end;
        if (!((((ArrayObject*)get_instance(savedata_28_instances))->get_value(1, 25+((Active*)get_instance(playerskintorque_467_instances))->alterables->values.get(3)*2)) == (0))) goto event_79_90_end;
        ((Active*)get_instance(playerskintorquearm_466_instances))->alterables->values.set(0, 30);
        ((Active*)get_instance(playerskintorquearm_466_instances))->alterables->values.set(2, 15);
        FrameObject * single_instance_79_90_0; single_instance_79_90_0 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(playerskintorquearm_466_instances));
            {
                int x_off; x_off = 8;
                int y_off; y_off = 0;
                transform_pos(x_off, y_off, parent);
                FrameObject * new_obj;
                new_obj = add_object(create_playerprojectile_337(parent->get_action_x() - parent->layer->off_x + x_off, parent->get_action_y() - parent->layer->off_y + y_off), parent->layer);
                if (single_instance_79_90_0 == NULL)
                    single_instance_79_90_0 = new_obj;
            }
        }
        if (single_instance_79_90_0 == NULL) {
            single_instance_79_90_0 = add_object(create_playerprojectile_337(0, 0), 0);
            single_instance_79_90_0->destroy();
        }
        FrameObject * single_instance_79_90_1; single_instance_79_90_1 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(playerskintorquearm_466_instances));
            {
                int x_off; x_off = 8;
                int y_off; y_off = 0;
                transform_pos(x_off, y_off, parent);
                FrameObject * new_obj;
                new_obj = add_object(create_effectswhiteburst_5(parent->get_action_x() - parent->layer->off_x + x_off, parent->get_action_y() - parent->layer->off_y + y_off), parent->layer);
                if (single_instance_79_90_1 == NULL)
                    single_instance_79_90_1 = new_obj;
            }
        }
        if (single_instance_79_90_1 == NULL) {
            single_instance_79_90_1 = add_object(create_effectswhiteburst_5(0, 0), 0);
            single_instance_79_90_1->destroy();
        }
        ((Active*)((Active*)single_instance_79_90_1))->set_x_scale(0.25);
        ((Active*)((Active*)single_instance_79_90_1))->set_y_scale(0.75);
        ((Active*)((Active*)single_instance_79_90_0))->force_animation(10);
        ((Active*)((Active*)single_instance_79_90_0))->force_frame(3);
        ((Active*)((Active*)single_instance_79_90_0))->alterables->values.set(0, ((Active*)single_instance_79_90_0)->get_x());
        ((Active*)((Active*)single_instance_79_90_0))->alterables->values.set(1, ((Active*)single_instance_79_90_0)->get_y());
        ((Active*)((Active*)single_instance_79_90_0))->alterables->values.set(9, 13);
        ((Active*)((Active*)single_instance_79_90_0))->alterables->values.set(7, -20);
        media.play_id(SOUND_TORQUE_METALBUSTER_2_470, -1, 1);
        ((Active*)((Active*)single_instance_79_90_1))->set_angle(((Active*)get_instance(playerskintorquearm_466_instances))->alterables->values.get(3), 0);
        ((Active*)((Active*)single_instance_79_90_1))->alterables->values.set(7, ((Active*)single_instance_79_90_1)->get_x()-((Active*)get_instance(playerskintorque_467_instances))->get_x());
        ((Active*)((Active*)single_instance_79_90_1))->alterables->values.set(8, ((Active*)single_instance_79_90_1)->get_y()-((Active*)get_instance(playerskintorque_467_instances))->get_y());
        ((Active*)((Active*)single_instance_79_90_0))->set_angle(((Active*)get_instance(playerskintorquearm_466_instances))->alterables->values.get(3), 0);
        ((Active*)((Active*)single_instance_79_90_0))->alterables->flags.enable(1);
        ((Active*)((Active*)single_instance_79_90_0))->alterables->values.set(10, 1);
        ((Active*)((Active*)single_instance_79_90_0))->alterables->values.set(8, 3);
        ((Active*)get_instance(playerskintorquearm_466_instances))->alterables->values.sub(5+((Active*)get_instance(playerskintorque_467_instances))->alterables->values.get(3), 1);
    }
    event_79_90_end: ;
}
void Frames::event_func_22648()
{
    // event 80_90
    {
        if (!(group_main_engine_1)) goto event_80_90_end;
        if (!((((Active*)get_instance(playerskintorquearm_466_instances))->alterables->values.get(2)) <= (0))) goto event_80_90_end;
        if (!((((Active*)get_instance(playerskintorquearm_466_instances))->alterables->values.get(5+((Active*)get_instance(playerskintorque_467_instances))->alterables->values.get(3))) > (0))) goto event_80_90_end;
        if (!((((ArrayObject*)get_instance(savedata_28_instances))->get_value(1, 24+((Active*)get_instance(playerskintorque_467_instances))->alterables->values.get(3)*2)) == (4))) goto event_80_90_end;
        if (!((((ArrayObject*)get_instance(savedata_28_instances))->get_value(1, 25+((Active*)get_instance(playerskintorque_467_instances))->alterables->values.get(3)*2)) == (1))) goto event_80_90_end;
        ((Active*)get_instance(playerskintorquearm_466_instances))->alterables->values.set(0, 30);
        ((Active*)get_instance(playerskintorquearm_466_instances))->alterables->values.set(2, 65);
        FrameObject * single_instance_80_90_0; single_instance_80_90_0 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(playerskintorquearm_466_instances));
            {
                int x_off; x_off = 8;
                int y_off; y_off = 0;
                transform_pos(x_off, y_off, parent);
                FrameObject * new_obj;
                new_obj = add_object(create_playerprojectile_337(parent->get_action_x() - parent->layer->off_x + x_off, parent->get_action_y() - parent->layer->off_y + y_off), parent->layer);
                if (single_instance_80_90_0 == NULL)
                    single_instance_80_90_0 = new_obj;
            }
        }
        if (single_instance_80_90_0 == NULL) {
            single_instance_80_90_0 = add_object(create_playerprojectile_337(0, 0), 0);
            single_instance_80_90_0->destroy();
        }
        FrameObject * single_instance_80_90_1; single_instance_80_90_1 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(playerskintorquearm_466_instances));
            {
                int x_off; x_off = 8;
                int y_off; y_off = 0;
                transform_pos(x_off, y_off, parent);
                FrameObject * new_obj;
                new_obj = add_object(create_effectswhiteburst_5(parent->get_action_x() - parent->layer->off_x + x_off, parent->get_action_y() - parent->layer->off_y + y_off), parent->layer);
                if (single_instance_80_90_1 == NULL)
                    single_instance_80_90_1 = new_obj;
            }
        }
        if (single_instance_80_90_1 == NULL) {
            single_instance_80_90_1 = add_object(create_effectswhiteburst_5(0, 0), 0);
            single_instance_80_90_1->destroy();
        }
        ((Active*)((Active*)single_instance_80_90_1))->set_x_scale(0.25);
        ((Active*)((Active*)single_instance_80_90_1))->set_y_scale(0.75);
        ((Active*)((Active*)single_instance_80_90_0))->force_animation(10);
        ((Active*)((Active*)single_instance_80_90_0))->force_frame(31);
        ((Active*)((Active*)single_instance_80_90_0))->alterables->values.set(0, ((Active*)single_instance_80_90_0)->get_x());
        ((Active*)((Active*)single_instance_80_90_0))->alterables->values.set(1, ((Active*)single_instance_80_90_0)->get_y());
        ((Active*)((Active*)single_instance_80_90_0))->alterables->values.set(11, ((Active*)get_instance(playerskintorquearm_466_instances))->alterables->values.get(3));
        ((Active*)((Active*)single_instance_80_90_0))->alterables->values.set(9, 14);
        ((Active*)((Active*)single_instance_80_90_0))->alterables->values.set(7, -45);
        media.play_id(SOUND_TORQUE_METALBOMB_471, -1, 1);
        media.play_id(SOUND_TORQUE_METALBOMB2_472, -1, 1);
        ((Active*)((Active*)single_instance_80_90_1))->set_angle(((Active*)get_instance(playerskintorquearm_466_instances))->alterables->values.get(3), 0);
        ((Active*)((Active*)single_instance_80_90_1))->alterables->values.set(7, ((Active*)single_instance_80_90_1)->get_x()-((Active*)get_instance(playerskintorque_467_instances))->get_x());
        ((Active*)((Active*)single_instance_80_90_1))->alterables->values.set(8, ((Active*)single_instance_80_90_1)->get_y()-((Active*)get_instance(playerskintorque_467_instances))->get_y());
        ((Active*)((Active*)single_instance_80_90_0))->alterables->flags.enable(1);
        ((Active*)((Active*)single_instance_80_90_0))->alterables->values.set(10, 1);
        ((Active*)((Active*)single_instance_80_90_0))->alterables->values.set(8, 3);
        ((Active*)get_instance(playerskintorquearm_466_instances))->alterables->values.sub(5+((Active*)get_instance(playerskintorque_467_instances))->alterables->values.get(3), 1);
    }
    event_80_90_end: ;
}
void Frames::event_func_22649()
{
    // event 81_90
    {
        if (!(group_main_engine_1)) goto event_81_90_end;
        if (!((((Active*)get_instance(playerskintorquearm_466_instances))->alterables->values.get(2)) <= (0))) goto event_81_90_end;
        if (!((((Active*)get_instance(playerskintorquearm_466_instances))->alterables->values.get(5+((Active*)get_instance(playerskintorque_467_instances))->alterables->values.get(3))) > (0))) goto event_81_90_end;
        if (!((((ArrayObject*)get_instance(savedata_28_instances))->get_value(1, 24+((Active*)get_instance(playerskintorque_467_instances))->alterables->values.get(3)*2)) == (4))) goto event_81_90_end;
        if (!((((ArrayObject*)get_instance(savedata_28_instances))->get_value(1, 25+((Active*)get_instance(playerskintorque_467_instances))->alterables->values.get(3)*2)) == (2))) goto event_81_90_end;
        media.play_id(SOUND_WEAPON_METALFLYER_449, -1, 1);
        ((Active*)get_instance(playerskintorquearm_466_instances))->alterables->values.set(0, 30);
        ((Active*)get_instance(playerskintorquearm_466_instances))->alterables->values.set(2, 30);
        FrameObject * single_instance_81_90_0; single_instance_81_90_0 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(playerskintorquearm_466_instances));
            {
                int x_off; x_off = 8;
                int y_off; y_off = 0;
                transform_pos(x_off, y_off, parent);
                FrameObject * new_obj;
                new_obj = add_object(create_playerprojectile_337(parent->get_action_x() - parent->layer->off_x + x_off, parent->get_action_y() - parent->layer->off_y + y_off), parent->layer);
                if (single_instance_81_90_0 == NULL)
                    single_instance_81_90_0 = new_obj;
            }
        }
        if (single_instance_81_90_0 == NULL) {
            single_instance_81_90_0 = add_object(create_playerprojectile_337(0, 0), 0);
            single_instance_81_90_0->destroy();
        }
        FrameObject * single_instance_81_90_1; single_instance_81_90_1 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(playerskintorquearm_466_instances));
            {
                int x_off; x_off = 8;
                int y_off; y_off = 0;
                transform_pos(x_off, y_off, parent);
                FrameObject * new_obj;
                new_obj = add_object(create_effectswhiteburst_5(parent->get_action_x() - parent->layer->off_x + x_off, parent->get_action_y() - parent->layer->off_y + y_off), parent->layer);
                if (single_instance_81_90_1 == NULL)
                    single_instance_81_90_1 = new_obj;
            }
        }
        if (single_instance_81_90_1 == NULL) {
            single_instance_81_90_1 = add_object(create_effectswhiteburst_5(0, 0), 0);
            single_instance_81_90_1->destroy();
        }
        ((Active*)((Active*)single_instance_81_90_1))->set_x_scale(0.25);
        ((Active*)((Active*)single_instance_81_90_1))->set_y_scale(0.75);
        ((Active*)((Active*)single_instance_81_90_0))->force_animation(10);
        ((Active*)((Active*)single_instance_81_90_0))->force_frame(22);
        ((Active*)((Active*)single_instance_81_90_0))->alterables->values.set(0, ((Active*)single_instance_81_90_0)->get_x());
        ((Active*)((Active*)single_instance_81_90_0))->alterables->values.set(1, ((Active*)single_instance_81_90_0)->get_y());
        ((Active*)((Active*)single_instance_81_90_0))->alterables->values.set(2, cos_deg(((Active*)get_instance(playerskintorquearm_466_instances))->alterables->values.get(3))*8+cos_deg(((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(14))*((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(1)*0.5);
        ((Active*)((Active*)single_instance_81_90_0))->alterables->values.set(9, 15);
        ((Active*)((Active*)single_instance_81_90_0))->alterables->values.set(7, -60);
        ((Active*)((Active*)single_instance_81_90_1))->set_angle(((Active*)get_instance(playerskintorquearm_466_instances))->alterables->values.get(3), 0);
        ((Active*)((Active*)single_instance_81_90_1))->alterables->values.set(7, ((Active*)single_instance_81_90_1)->get_x()-((Active*)get_instance(playerskintorque_467_instances))->get_x());
        ((Active*)((Active*)single_instance_81_90_1))->alterables->values.set(8, ((Active*)single_instance_81_90_1)->get_y()-((Active*)get_instance(playerskintorque_467_instances))->get_y());
        ((Active*)((Active*)single_instance_81_90_0))->alterables->flags.enable(1);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(25, get_max(((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(25), 3));
        ((Active*)((Active*)single_instance_81_90_0))->alterables->values.set(3, sin_deg(((Active*)get_instance(playerskintorquearm_466_instances))->alterables->values.get(3))*-8-sin_deg(((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(14))*((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(1)*0.5);
        ((Active*)((Active*)single_instance_81_90_0))->alterables->values.set(10, 1);
        ((Active*)((Active*)single_instance_81_90_0))->alterables->values.set(8, 4);
        ((Active*)get_instance(playerskintorquearm_466_instances))->alterables->values.sub(5+((Active*)get_instance(playerskintorque_467_instances))->alterables->values.get(3), 1);
        media.play_id(SOUND_TORQUE_METALFLYER2_473, -1, 1);
    }
    event_81_90_end: ;
}
void Frames::loop_weapon_90()
{
    event_func_22632();
    event_func_22633();
    event_func_22634();
    event_func_22635();
    event_func_22636();
    event_func_22637();
    event_func_22638();
    event_func_22639();
    event_func_22640();
    event_func_22641();
    event_func_22642();
    event_func_22643();
    event_func_22644();
    event_func_22645();
    event_func_22646();
    event_func_22647();
    event_func_22648();
    event_func_22649();
}
void Frames::event_func_22650()
{
    // event 153_90
    {
        if (!(group_main_engine_1)) goto event_153_90_end;
        FrameObject * single_instance_153_90_0; single_instance_153_90_0 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(guiicon_471_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_guiammo_347(parent->x + 200, parent->y + 24), parent->layer);
                if (single_instance_153_90_0 == NULL)
                    single_instance_153_90_0 = new_obj;
            }
        }
        if (single_instance_153_90_0 == NULL) {
            single_instance_153_90_0 = add_object(create_guiammo_347(0, 0), 0);
            single_instance_153_90_0->destroy();
        }
        ((Counter*)((Counter*)single_instance_153_90_0))->set_direction(loop_ammo_index);
        ((Counter*)((Counter*)single_instance_153_90_0))->set_x(((Counter*)single_instance_153_90_0)->get_x()+loop_ammo_index*56);
    }
    event_153_90_end: ;
}
void Frames::loop_ammo_90()
{
    event_func_22650();
}
void Frames::loop_wrapper_sound_explode8_90(void * frame)
{
    ((Frames*)frame)->loop_sound_explode8_0();
}
void Frames::loop_wrapper_sound_explode3_90(void * frame)
{
    ((Frames*)frame)->loop_sound_explode3_0();
}
void Frames::loop_wrapper_sound_explode2_90(void * frame)
{
    ((Frames*)frame)->loop_sound_explode2_0();
}
void Frames::loop_wrapper_sound_explode1_90(void * frame)
{
    ((Frames*)frame)->loop_sound_explode1_0();
}
void Frames::loop_wrapper_sound_explode0_90(void * frame)
{
    ((Frames*)frame)->loop_sound_explode3_0();
}
void Frames::loop_wrapper_sound_explode7_90(void * frame)
{
    ((Frames*)frame)->loop_sound_explode7_0();
}
void Frames::loop_wrapper_sound_explode6_90(void * frame)
{
    ((Frames*)frame)->loop_sound_explode6_0();
}
void Frames::loop_wrapper_sound_explode5_90(void * frame)
{
    ((Frames*)frame)->loop_sound_explode5_0();
}
void Frames::loop_wrapper_sound_explode4_90(void * frame)
{
    ((Frames*)frame)->loop_sound_explode4_0();
}
void Frames::event_func_22651()
{
    // event 480_90
    {
        if (!(group_main_engine_1)) goto event_480_90_end;
        if (!((((Active*)col_instance_2)->alterables->values.get(6)) == (1))) goto event_480_90_end;
        if (!(((Active*)col_instance_1)->alterables->flags.is_off(6))) goto event_480_90_end;
        ((Active*)((Active*)col_instance_2))->alterables->flags.enable(6);
    }
    event_480_90_end: ;
}
void Frames::col_0_90()
{
    event_func_22651();
}
void Frames::test_collisions_90()
{
    test_collisions(qualifier_20, playerprojectile_337_instances, 2147483648, 1, (EventFunction)&Frames::col_0_90);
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
}
void Frames::event_func_22652()
{
    // event 3_90
    {
        // group: Torque Weapon Debug
        if (!(is_key_pressed_once(SDLK_SPACE))) goto event_3_90_end;
        ((ArrayObject*)get_instance(savedata_28_instances))->set_value((((ArrayObject*)get_instance(savedata_28_instances))->get_value(1, 26)+1)%MathHelper()%5, 1, 26);
        ((ArrayObject*)get_instance(savedata_28_instances))->set_value((((ArrayObject*)get_instance(savedata_28_instances))->get_value(1, 28)+1)%MathHelper()%5, 1, 28);
        ((ArrayObject*)get_instance(savedata_28_instances))->set_value((((ArrayObject*)get_instance(savedata_28_instances))->get_value(1, 30)+1)%MathHelper()%5, 1, 30);
        ((Active*)get_instance(playerskintorquearm_466_instances))->alterables->values.set(6, string_to_number(mid_string(global_strings->get(12), (((ArrayObject*)get_instance(savedata_28_instances))->get_value(1, 26)*3+((ArrayObject*)get_instance(savedata_28_instances))->get_value(1, 27))*3, 3)));
        ((Active*)get_instance(playerskintorquearm_466_instances))->alterables->values.set(7, string_to_number(mid_string(global_strings->get(12), (((ArrayObject*)get_instance(savedata_28_instances))->get_value(1, 28)*3+((ArrayObject*)get_instance(savedata_28_instances))->get_value(1, 29))*3, 3)));
        ((Active*)get_instance(playerskintorquearm_466_instances))->alterables->values.set(8, string_to_number(mid_string(global_strings->get(12), (((ArrayObject*)get_instance(savedata_28_instances))->get_value(1, 30)*3+((ArrayObject*)get_instance(savedata_28_instances))->get_value(1, 31))*3, 3)));
        ((Active*)get_instance(playerskintorquearm_466_instances))->alterables->values.set(9, ((Active*)get_instance(playerskintorquearm_466_instances))->alterables->values.get(6)*0.1);
        ((Active*)get_instance(playerskintorquearm_466_instances))->alterables->values.set(10, ((Active*)get_instance(playerskintorquearm_466_instances))->alterables->values.get(7)*0.1);
        ((Active*)get_instance(playerskintorquearm_466_instances))->alterables->values.set(11, ((Active*)get_instance(playerskintorquearm_466_instances))->alterables->values.get(8)*0.1);
    }
    event_3_90_end: ;
}
void Frames::event_func_22653()
{
    // event 10_90
    {
        if (!(group_main_engine_1 && group_main_engine_startup_1)) goto event_10_90_end;
        levelcardfade_480_instances.clear_selection();
        for (ObjectIterator it(levelcardfade_480_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) >= (128))) { it.deselect(); continue; }
        }
        if (!levelcardfade_480_instances.has_selection()) goto event_10_90_end;
        for (ObjectIterator it(levelcardfade_480_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
            group_main_engine_startup_1 = false;
    
        if (!group_pause_1) {
            group_pause_1 = true;
        }
    }
    event_10_90_end: ;
}
void Frames::event_func_22654()
{
    // event 15_90
    {
        if (!(group_main_engine_1)) goto event_15_90_end;
        if (!((global_values->get_int(3)%MathHelper()%2) == (0))) goto event_15_90_end;
        titlestar_50_instances.clear_selection();
        for (ObjectIterator it(titlestar_50_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, (((Active*)*it)->alterables->values.get(0)+1)%MathHelper()%40);
            ((Active*)*it)->force_frame(((Active*)*it)->alterables->values.get(0));
        }
    }
    event_15_90_end: ;
}
void Frames::event_func_22655()
{
    // event 16_90
    {
        if (!(group_main_engine_1)) goto event_16_90_end;
        titlestar_50_instances.clear_selection();
        for (ObjectIterator it(titlestar_50_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) < (frame_left()-8))) { it.deselect(); continue; }
        }
        if (!titlestar_50_instances.has_selection()) goto event_16_90_end;
        for (ObjectIterator it(titlestar_50_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, frame_right()+8);
        }
    }
    event_16_90_end: ;
}
void Frames::event_func_22656()
{
    // event 17_90
    {
        if (!(group_main_engine_1)) goto event_17_90_end;
        titlestar2_4331_instances.clear_selection();
        for (ObjectIterator it(titlestar2_4331_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) < (frame_left()-8))) { it.deselect(); continue; }
        }
        if (!titlestar2_4331_instances.has_selection()) goto event_17_90_end;
        for (ObjectIterator it(titlestar2_4331_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, frame_right()+8);
            ((Active*)*it)->set_y(frame_top()+randrange_event(240));
        }
    }
    event_17_90_end: ;
}
void Frames::event_func_22657()
{
    // event 18_90
    {
        if (!(group_main_engine_1)) goto event_18_90_end;
        titlestar_50_instances.clear_selection();
        for (ObjectIterator it(titlestar_50_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(frame_left()+((Active*)*it)->alterables->values.get(1));
            ((Active*)*it)->alterables->values.add(1, ((Active*)*it)->alterables->values.get(2));
        }
        titlestar2_4331_instances.clear_selection();
        for (ObjectIterator it(titlestar2_4331_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(frame_left()+((Active*)*it)->alterables->values.get(1));
            ((Active*)*it)->alterables->values.add(1, ((Active*)*it)->alterables->values.get(2));
        }
    }
    event_18_90_end: ;
}
void Frames::event_func_22658()
{
    // event 19_90
    {
        if (!(group_main_engine_1)) goto event_19_90_end;
        ((Active*)get_instance(playertorqueship_4315_instances))->alterables->values.set(0, get_max(frame_left()+40, ((Active*)get_instance(playertorqueship_4315_instances))->alterables->values.get(0)));
        ((Active*)get_instance(playertorqueship_4315_instances))->alterables->values.set(1, get_max(40, get_min(((Active*)get_instance(playertorqueship_4315_instances))->alterables->values.get(1), height-10)));
    }
    event_19_90_end: ;
}
void Frames::event_func_22659()
{
    // event 20_90
    {
        if (!(group_main_engine_1)) goto event_20_90_end;
        ((Active*)get_instance(playertorqueship_4315_instances))->set_x(((Active*)get_instance(playertorqueship_4315_instances))->alterables->values.get(0));
        ((Active*)get_instance(playertorqueship_4315_instances))->set_y(((Active*)get_instance(playertorqueship_4315_instances))->alterables->values.get(1));
        ((Active*)get_instance(playertorqueship_4315_instances))->alterables->values.add(0, ((Active*)get_instance(playertorqueship_4315_instances))->alterables->values.get(5));
        ((Active*)get_instance(playertorqueship_4315_instances))->alterables->values.add(1, ((Active*)get_instance(playertorqueship_4315_instances))->alterables->values.get(6));
        ((Active*)get_instance(playerskintorquearm_466_instances))->set_visible(false);
        {
            FrameObject * parent = ((Active*)get_instance(playertorqueship_4315_instances));
            if (parent == NULL) goto pos_end_20_90_0;
            ((Active*)get_instance(playerskintorquearm_466_instances))->set_global_position(parent->get_x() + -2, parent->get_y() + 6);
            pos_end_20_90_0: ;
        }
        ((Active*)get_instance(playerskintorque_467_instances))->set_visible(false);
        {
            FrameObject * parent = ((Active*)get_instance(playertorqueship_4315_instances));
            if (parent == NULL) goto pos_end_20_90_1;
            ((Active*)get_instance(playerskintorque_467_instances))->set_global_position(parent->get_x() + -2, parent->get_y() + 6);
            pos_end_20_90_1: ;
        }
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(16, 1);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(23, ((Active*)get_instance(playertorqueship_4315_instances))->get_x());
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(24, ((Active*)get_instance(playertorqueship_4315_instances))->get_y());
        ((Active*)get_instance(playerskintorquearm_466_instances))->alterables->values.set(4, 20);
    }
    event_20_90_end: ;
}
void Frames::event_func_22660()
{
    // event 21_90
    {
        if (!(group_main_engine_1)) goto event_21_90_end;
        if (!((((Active*)get_instance(playertorqueship_4315_instances))->alterables->values.get(0)) <= (240))) goto event_21_90_end;
        qualifier_0.clear_selection();
        for (QualifierIterator it(qualifier_0); !it.end(); ++it) {
            ((SystemBox*)*it)->alterables->values.add(5, get_min(((Active*)get_instance(playertorqueship_4315_instances))->alterables->values.get(5)*((SystemBox*)*it)->alterables->values.get(6)*0.1, 0));
        }
        qualifier_20.clear_selection();
        for (QualifierIterator it(qualifier_20); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.sub(3, get_max(((Active*)get_instance(playertorqueship_4315_instances))->alterables->values.get(5)*0.1, 0));
        }
        qualifier_17.clear_selection();
        for (QualifierIterator it(qualifier_17); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.sub(3, get_max(((Active*)get_instance(playertorqueship_4315_instances))->alterables->values.get(5)*0.1, 0));
        }
        titlestar_50_instances.clear_selection();
        for (ObjectIterator it(titlestar_50_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(1, get_min(((Active*)get_instance(playertorqueship_4315_instances))->alterables->values.get(5)*((Active*)*it)->alterables->values.get(2)*0.1, 0));
        }
        titlestar2_4331_instances.clear_selection();
        for (ObjectIterator it(titlestar2_4331_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(1, get_min(((Active*)get_instance(playertorqueship_4315_instances))->alterables->values.get(5)*((Active*)*it)->alterables->values.get(2)*0.1, 0));
        }
        objectcrystal_296_instances.clear_selection();
        for (ObjectIterator it(objectcrystal_296_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.sub(1, get_max(((Active*)get_instance(playertorqueship_4315_instances))->alterables->values.get(5)*0.1, 0));
        }
        objectpetal_319_instances.clear_selection();
        for (ObjectIterator it(objectpetal_319_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.sub(1, get_max(((Active*)get_instance(playertorqueship_4315_instances))->alterables->values.get(5)*0.1, 0));
        }
    }
    event_21_90_end: ;
}
void Frames::event_func_22661()
{
    // event 22_90
    {
        if (!(group_main_engine_1)) goto event_22_90_end;
        if (!((((Active*)get_instance(playertorqueship_4315_instances))->alterables->values.get(0)) > (240))) goto event_22_90_end;
        if (!(group_main_engine_1 && group_main_engine_player_player_ship_movement_1)) goto event_22_90_end;
        ((Active*)get_instance(playertorqueship_4315_instances))->alterables->values.sub(0, ((Active*)get_instance(playertorqueship_4315_instances))->alterables->values.get(5));
        qualifier_0.clear_selection();
        for (QualifierIterator it(qualifier_0); !it.end(); ++it) {
            ((SystemBox*)*it)->alterables->values.add(5, ((Active*)get_instance(playertorqueship_4315_instances))->alterables->values.get(5)*((SystemBox*)*it)->alterables->values.get(6)*0.1);
        }
        qualifier_20.clear_selection();
        for (QualifierIterator it(qualifier_20); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.sub(3, get_max(((Active*)get_instance(playertorqueship_4315_instances))->alterables->values.get(5)*0.1, 0));
        }
        qualifier_17.clear_selection();
        for (QualifierIterator it(qualifier_17); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.sub(3, get_max(((Active*)get_instance(playertorqueship_4315_instances))->alterables->values.get(5)*0.1, 0));
        }
        titlestar_50_instances.clear_selection();
        for (ObjectIterator it(titlestar_50_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(1, ((Active*)get_instance(playertorqueship_4315_instances))->alterables->values.get(5)*((Active*)*it)->alterables->values.get(2)*0.1);
        }
        titlestar2_4331_instances.clear_selection();
        for (ObjectIterator it(titlestar2_4331_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(1, ((Active*)get_instance(playertorqueship_4315_instances))->alterables->values.get(5)*((Active*)*it)->alterables->values.get(2)*0.1);
        }
        objectcrystal_296_instances.clear_selection();
        for (ObjectIterator it(objectcrystal_296_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.sub(1, get_max(((Active*)get_instance(playertorqueship_4315_instances))->alterables->values.get(5)*0.1, 0));
        }
        objectpetal_319_instances.clear_selection();
        for (ObjectIterator it(objectpetal_319_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.sub(1, get_max(((Active*)get_instance(playertorqueship_4315_instances))->alterables->values.get(5)*0.1, 0));
        }
    }
    event_22_90_end: ;
}
