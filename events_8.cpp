#include "events.h"
#include "framedata.h"
#include "lists.h"
#include "media.h"
#include "objects.h"
#include "bitarray.h"

void Frames::event_func_621()
{
    // event 198_3
    {
        if (!(group_controls_1 && group_controls_controls_select_options_1)) goto event_198_3_end;
        if (!(((Active*)get_instance(mainoption1_73_instances))->alterables->flags.is_on(0))) goto event_198_3_end;
        if (!((((Active*)get_instance(crystalcursor_78_instances))->alterables->values.get(0)) >= (1))) goto event_198_3_end;
        if (!((((Active*)get_instance(crystalcursor_78_instances))->alterables->values.get(0)) <= (8))) goto event_198_3_end;
        if (!((global_values->get(7)) == (1))) goto event_198_3_end;
        if (!(frame_time >= 0.15)) goto event_198_3_end;
            group_controls_controls_select_options_1 = false;
    
        if (!group_controls_controls_assign_controller_1) {
            group_controls_controls_assign_controller_1 = true;
        }
        set_timer((0) / 1000.0);
        ((Active*)get_instance(mainoption1_73_instances))->alterables->flags.disable(0);
        ((Active*)get_instance(okay2_81_instances))->alterables->values.set(0, 0);
    }
    event_198_3_end: ;
}
void Frames::event_func_622()
{
    // event 199_3
    {
        if (!(group_controls_1 && group_controls_controls_select_options_1)) goto event_199_3_end;
        if (!(((Active*)get_instance(mainoption1_73_instances))->alterables->flags.is_on(0))) goto event_199_3_end;
        if (!((((Active*)get_instance(crystalcursor_78_instances))->alterables->values.get(0)) == (9))) goto event_199_3_end;
        {
            loop_save_array_running = true;
            int times = int(8);
            loop_save_array_index = 0;
            while (loop_save_array_index < times) {
                loop_save_array_3();
                if (!loop_save_array_running) break;
                loop_save_array_index++;
            }
        }
        // {}
        // {}
        ((Active*)get_instance(globalinputdata_22_instances))->alterables->values.set(0, 1);
        ((ArrayObject*)get_instance(mapdatatemporary_135_instances))->save(str_control_keyboard_cfg_12);
        ((ArrayObject*)get_instance(mapdatatemporary2_136_instances))->save(str_control_gamepad_cfg_13);
        ((SteamObject*)get_instance(sarassteampluginfreedomplanet_26_instances))->upload("./control_gamepad.cfg");
        ((SteamObject*)get_instance(sarassteampluginfreedomplanet_26_instances))->upload("./control_keyboard.cfg");
    }
    event_199_3_end: ;
}
void Frames::event_func_623()
{
    // event 200_3
    {
        if (!(group_controls_1 && group_controls_controls_select_options_1)) goto event_200_3_end;
        if (!(((Active*)get_instance(mainoption1_73_instances))->alterables->flags.is_on(0))) goto event_200_3_end;
        if (!((((Active*)get_instance(crystalcursor_78_instances))->alterables->values.get(0)) == (9))) goto event_200_3_end;
        ((Active*)get_instance(mainoption1_73_instances))->alterables->flags.disable(0);
        media.play_id(SOUND_UI_PAUSE_63, -1, 1);
            group_controls_controls_select_options_1 = false;
    
        if (!group_controls_controls_zoom_out_1) {
            group_controls_controls_zoom_out_1 = true;
        }
    }
    event_200_3_end: ;
}
void Frames::event_func_624()
{
    // event 201_3
    {
        if (!(group_controls_1 && group_controls_controls_assign_key_1)) goto event_201_3_end;
        controlbox_72_instances.clear_selection();
        for (ObjectIterator it(controlbox_72_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(0);
        }
        controlboxname_71_instances.clear_selection();
        for (ObjectIterator it(controlboxname_71_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(0);
        }
    }
    event_201_3_end: ;
}
void Frames::event_func_625()
{
    // event 202_3
    {
        if (!(group_controls_1 && group_controls_controls_assign_key_1)) goto event_202_3_end;
        controlboxname_71_instances.clear_selection();
        for (ObjectIterator it(controlboxname_71_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) != (((Active*)get_instance(crystalcursor_78_instances))->alterables->values.get_int(0)-1))) { it.deselect(); continue; }
        }
        if (!controlboxname_71_instances.has_selection()) goto event_202_3_end;
        for (ObjectIterator it(controlboxname_71_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(64);
        }
    }
    event_202_3_end: ;
}
void Frames::event_func_626()
{
    // event 203_3
    {
        if (!(group_controls_1 && group_controls_controls_assign_key_1)) goto event_203_3_end;
        controlbox_72_instances.clear_selection();
        for (ObjectIterator it(controlbox_72_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) != (((Active*)get_instance(crystalcursor_78_instances))->alterables->values.get_int(0)-1))) { it.deselect(); continue; }
        }
        if (!controlbox_72_instances.has_selection()) goto event_203_3_end;
        for (ObjectIterator it(controlbox_72_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(64);
        }
    }
    event_203_3_end: ;
}
void Frames::event_func_627()
{
    // event 204_3
    {
        if (!(group_controls_1 && group_controls_controls_assign_key_1)) goto event_204_3_end;
        if (not_always_204_3 > loop_count) {
            not_always_204_3 = loop_count + 2;
            goto event_204_3_end;
        }
        not_always_204_3 = loop_count + 2;
        ((Active*)get_instance(crystalcursor_78_instances))->alterables->values.set(3, ((ArrayObject*)get_instance(mapdatatemporary_135_instances))->get_value(((Active*)get_instance(crystalcursor_78_instances))->alterables->values.get_int(0), 1));
    }
    event_204_3_end: ;
}
void Frames::event_func_628()
{
    // event 205_3
    {
        if (!(group_controls_1 && group_controls_controls_assign_key_1)) goto event_205_3_end;
        if (!(is_any_key_pressed_once())) goto event_205_3_end;
        if (is_key_pressed(SDLK_ESCAPE)) goto event_205_3_end;
        if (!(frame_time >= 0.15)) goto event_205_3_end;
        ((Active*)get_instance(okay2_81_instances))->alterables->values.set(0, get_last_key_pressed());
        media.play_id(SOUND_UI_PAUSE_63, -1, 1);
        {
            loop_check_keys_running = true;
            int times = int(9);
            loop_check_keys_index = 0;
            while (loop_check_keys_index < times) {
                loop_check_keys_3();
                if (!loop_check_keys_running) break;
                loop_check_keys_index++;
            }
        }
        // {}
        // {}
    }
    event_205_3_end: ;
}
void Frames::event_func_629()
{
    // event 208_3
    {
        if (!(group_controls_1 && group_controls_controls_assign_key_1)) goto event_208_3_end;
        if (!(is_key_pressed_once(SDLK_ESCAPE))) goto event_208_3_end;
        if (!(frame_time >= 0.15)) goto event_208_3_end;
            group_controls_controls_assign_key_1 = false;
    
        if (!group_controls_controls_select_options_1) {
            group_controls_controls_select_options_1 = true;
        }
        set_timer((0) / 1000.0);
    }
    event_208_3_end: ;
}
void Frames::event_func_630()
{
    // event 209_3
    {
        if (!(group_controls_1 && group_controls_controls_assign_controller_1)) goto event_209_3_end;
        controlbox_72_instances.clear_selection();
        for (ObjectIterator it(controlbox_72_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(0);
        }
        controlboxname_71_instances.clear_selection();
        for (ObjectIterator it(controlboxname_71_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(0);
        }
    }
    event_209_3_end: ;
}
void Frames::event_func_631()
{
    // event 210_3
    {
        if (!(group_controls_1 && group_controls_controls_assign_controller_1)) goto event_210_3_end;
        controlboxname_71_instances.clear_selection();
        for (ObjectIterator it(controlboxname_71_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) != (((Active*)get_instance(crystalcursor_78_instances))->alterables->values.get_int(0)-1))) { it.deselect(); continue; }
        }
        if (!controlboxname_71_instances.has_selection()) goto event_210_3_end;
        for (ObjectIterator it(controlboxname_71_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(64);
        }
    }
    event_210_3_end: ;
}
void Frames::event_func_632()
{
    // event 211_3
    {
        if (!(group_controls_1 && group_controls_controls_assign_controller_1)) goto event_211_3_end;
        controlbox_72_instances.clear_selection();
        for (ObjectIterator it(controlbox_72_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) != (((Active*)get_instance(crystalcursor_78_instances))->alterables->values.get_int(0)-1))) { it.deselect(); continue; }
        }
        if (!controlbox_72_instances.has_selection()) goto event_211_3_end;
        for (ObjectIterator it(controlbox_72_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(64);
        }
    }
    event_211_3_end: ;
}
void Frames::event_func_633()
{
    // event 212_3
    {
        if (!(group_controls_1 && group_controls_controls_assign_controller_1)) goto event_212_3_end;
        if (not_always_212_3 > loop_count) {
            not_always_212_3 = loop_count + 2;
            goto event_212_3_end;
        }
        not_always_212_3 = loop_count + 2;
            group_controls_controls_assign_controller_p1_waiting_for_input_1 = false;
    
    }
    event_212_3_end: ;
}
void Frames::event_func_634()
{
    // event 213_3
    {
        if (!(group_controls_1 && group_controls_controls_assign_controller_1)) goto event_213_3_end;
        if (!(frame_time >= 0.15)) goto event_213_3_end;
        if (!group_controls_controls_assign_controller_p1_waiting_for_input_1) {
            group_controls_controls_assign_controller_p1_waiting_for_input_1 = true;
        }
    }
    event_213_3_end: ;
}
void Frames::event_func_635()
{
    // event 214_3
    {
        if (!(group_controls_1 && group_controls_controls_assign_controller_1 && group_controls_controls_assign_controller_p1_waiting_for_input_1)) goto event_214_3_end;
        joystick2_29_instances.clear_selection();
        for (ObjectIterator it(joystick2_29_instances); !it.end(); ++it) {
            ((FrameObject*)*it)->alterables->values.set(1, 0);
            ((FrameObject*)*it)->alterables->values.set(2, 0);
            ((FrameObject*)*it)->alterables->values.set(3, 0);
            ((FrameObject*)*it)->alterables->values.set(4, 0);
            ((FrameObject*)*it)->alterables->values.set(5, 0);
            ((FrameObject*)*it)->alterables->values.set(6, 0);
            ((FrameObject*)*it)->alterables->values.set(7, 0);
            ((FrameObject*)*it)->alterables->values.set(8, 0);
        }
    }
    event_214_3_end: ;
}
void Frames::event_func_636()
{
    // event 215_3
    {
        if (!(group_controls_1 && group_controls_controls_assign_controller_1 && group_controls_controls_assign_controller_p1_waiting_for_input_1)) goto event_215_3_end;
        if (!((get_joystick_dpad_degrees(((ArrayObject*)get_instance(mapdatatemporary2_136_instances))->get_value(0, 0, 0))) > (-1))) goto event_215_3_end;
        if (not_always_215_3 > loop_count) {
            not_always_215_3 = loop_count + 2;
            goto event_215_3_end;
        }
        not_always_215_3 = loop_count + 2;
        joystick2_29_instances.clear_selection();
        for (ObjectIterator it(joystick2_29_instances); !it.end(); ++it) {
            ((FrameObject*)*it)->alterables->values.set(1, 1);
        }
    }
    event_215_3_end: ;
}
void Frames::event_func_637()
{
    // event 216_3
    bool or_result_216_3 = false;
    bool or_temp_result_216_3_0 = false;
    {
        if (!(group_controls_1 && group_controls_controls_assign_controller_1 && group_controls_controls_assign_controller_p1_waiting_for_input_1)) goto or_event_216_3_0_end;
        if (!((get_joystick_x(((ArrayObject*)get_instance(mapdatatemporary2_136_instances))->get_value(0, 0, 0))) == (get_event_dummy(1000.0f, ((ArrayObject*)get_instance(mapdatatemporary2_136_instances))->get_value(0, 0, 0))))) goto or_event_216_3_0_end;
        if (not_always_216_3 > loop_count) {
            not_always_216_3 = loop_count + 2;
            goto or_event_216_3_0_end;
        }
        not_always_216_3 = loop_count + 2;
        or_result_216_3 = true;
        or_temp_result_216_3_0 = true;
    }
    or_event_216_3_0_end: ;
    // event 216_3
    bool or_temp_result_216_3_1 = false;
    {
        if (!(group_controls_1 && group_controls_controls_assign_controller_1 && group_controls_controls_assign_controller_p1_waiting_for_input_1)) goto or_event_216_3_1_end;
        if (!((get_joystick_x(((ArrayObject*)get_instance(mapdatatemporary2_136_instances))->get_value(0, 0, 0))) == (get_event_dummy(-1000.0f, ((ArrayObject*)get_instance(mapdatatemporary2_136_instances))->get_value(0, 0, 0))))) goto or_event_216_3_1_end;
        if (not_always_216_3 > loop_count) {
            not_always_216_3 = loop_count + 2;
            goto or_event_216_3_1_end;
        }
        not_always_216_3 = loop_count + 2;
        or_result_216_3 = true;
        or_temp_result_216_3_1 = true;
        or_event_216_3_1_end: ;
        if (!or_result_216_3) goto or_final_or_event_216_3_1_end;
        joystick2_29_instances.clear_selection();
        for (ObjectIterator it(joystick2_29_instances); !it.end(); ++it) {
            ((FrameObject*)*it)->alterables->values.set(2, 1);
        }
    }
    or_final_or_event_216_3_1_end: ;
}
void Frames::event_func_638()
{
    // event 217_3
    bool or_result_217_3 = false;
    bool or_temp_result_217_3_0 = false;
    {
        if (!(group_controls_1 && group_controls_controls_assign_controller_1 && group_controls_controls_assign_controller_p1_waiting_for_input_1)) goto or_event_217_3_0_end;
        if (!((get_joystick_y(((ArrayObject*)get_instance(mapdatatemporary2_136_instances))->get_value(0, 0, 0))) == (get_event_dummy(1000.0f, ((ArrayObject*)get_instance(mapdatatemporary2_136_instances))->get_value(0, 0, 0))))) goto or_event_217_3_0_end;
        if (not_always_217_3 > loop_count) {
            not_always_217_3 = loop_count + 2;
            goto or_event_217_3_0_end;
        }
        not_always_217_3 = loop_count + 2;
        or_result_217_3 = true;
        or_temp_result_217_3_0 = true;
    }
    or_event_217_3_0_end: ;
    // event 217_3
    bool or_temp_result_217_3_1 = false;
    {
        if (!(group_controls_1 && group_controls_controls_assign_controller_1 && group_controls_controls_assign_controller_p1_waiting_for_input_1)) goto or_event_217_3_1_end;
        if (!((get_joystick_y(((ArrayObject*)get_instance(mapdatatemporary2_136_instances))->get_value(0, 0, 0))) == (get_event_dummy(-1000.0f, ((ArrayObject*)get_instance(mapdatatemporary2_136_instances))->get_value(0, 0, 0))))) goto or_event_217_3_1_end;
        if (not_always_217_3 > loop_count) {
            not_always_217_3 = loop_count + 2;
            goto or_event_217_3_1_end;
        }
        not_always_217_3 = loop_count + 2;
        or_result_217_3 = true;
        or_temp_result_217_3_1 = true;
        or_event_217_3_1_end: ;
        if (!or_result_217_3) goto or_final_or_event_217_3_1_end;
        joystick2_29_instances.clear_selection();
        for (ObjectIterator it(joystick2_29_instances); !it.end(); ++it) {
            ((FrameObject*)*it)->alterables->values.set(3, 1);
        }
    }
    or_final_or_event_217_3_1_end: ;
}
void Frames::event_func_639()
{
    // event 218_3
    bool or_result_218_3 = false;
    bool or_temp_result_218_3_0 = false;
    {
        if (!(group_controls_1 && group_controls_controls_assign_controller_1 && group_controls_controls_assign_controller_p1_waiting_for_input_1)) goto or_event_218_3_0_end;
        if (!((get_joystick_z(((ArrayObject*)get_instance(mapdatatemporary2_136_instances))->get_value(0, 0, 0))) == (get_event_dummy(0.0f, ((ArrayObject*)get_instance(mapdatatemporary2_136_instances))->get_value(0, 0, 0))))) goto or_event_218_3_0_end;
        if (not_always_218_3 > loop_count) {
            not_always_218_3 = loop_count + 2;
            goto or_event_218_3_0_end;
        }
        not_always_218_3 = loop_count + 2;
        or_result_218_3 = true;
        or_temp_result_218_3_0 = true;
    }
    or_event_218_3_0_end: ;
    // event 218_3
    bool or_temp_result_218_3_1 = false;
    {
        if (!(group_controls_1 && group_controls_controls_assign_controller_1 && group_controls_controls_assign_controller_p1_waiting_for_input_1)) goto or_event_218_3_1_end;
        if (!((get_joystick_z(((ArrayObject*)get_instance(mapdatatemporary2_136_instances))->get_value(0, 0, 0))) == (get_event_dummy(0.0f, ((ArrayObject*)get_instance(mapdatatemporary2_136_instances))->get_value(0, 0, 0))))) goto or_event_218_3_1_end;
        if (not_always_218_3 > loop_count) {
            not_always_218_3 = loop_count + 2;
            goto or_event_218_3_1_end;
        }
        not_always_218_3 = loop_count + 2;
        or_result_218_3 = true;
        or_temp_result_218_3_1 = true;
        or_event_218_3_1_end: ;
        if (!or_result_218_3) goto or_final_or_event_218_3_1_end;
        joystick2_29_instances.clear_selection();
        for (ObjectIterator it(joystick2_29_instances); !it.end(); ++it) {
            ((FrameObject*)*it)->alterables->values.set(4, 1);
        }
    }
    or_final_or_event_218_3_1_end: ;
}
void Frames::event_func_640()
{
    // event 219_3
    bool or_result_219_3 = false;
    bool or_temp_result_219_3_0 = false;
    {
        if (!(group_controls_1 && group_controls_controls_assign_controller_1 && group_controls_controls_assign_controller_p1_waiting_for_input_1)) goto or_event_219_3_0_end;
        if (!((get_event_dummy(0.0f, ((ArrayObject*)get_instance(mapdatatemporary2_136_instances))->get_value(0, 0, 0))) == (get_event_dummy(0.0f, ((ArrayObject*)get_instance(mapdatatemporary2_136_instances))->get_value(0, 0, 0))))) goto or_event_219_3_0_end;
        if (not_always_219_3 > loop_count) {
            not_always_219_3 = loop_count + 2;
            goto or_event_219_3_0_end;
        }
        not_always_219_3 = loop_count + 2;
        or_result_219_3 = true;
        or_temp_result_219_3_0 = true;
    }
    or_event_219_3_0_end: ;
    // event 219_3
    bool or_temp_result_219_3_1 = false;
    {
        if (!(group_controls_1 && group_controls_controls_assign_controller_1 && group_controls_controls_assign_controller_p1_waiting_for_input_1)) goto or_event_219_3_1_end;
        if (!((get_event_dummy(0.0f, ((ArrayObject*)get_instance(mapdatatemporary2_136_instances))->get_value(0, 0, 0))) == (get_event_dummy(0.0f, ((ArrayObject*)get_instance(mapdatatemporary2_136_instances))->get_value(0, 0, 0))))) goto or_event_219_3_1_end;
        if (not_always_219_3 > loop_count) {
            not_always_219_3 = loop_count + 2;
            goto or_event_219_3_1_end;
        }
        not_always_219_3 = loop_count + 2;
        or_result_219_3 = true;
        or_temp_result_219_3_1 = true;
        or_event_219_3_1_end: ;
        if (!or_result_219_3) goto or_final_or_event_219_3_1_end;
        joystick2_29_instances.clear_selection();
        for (ObjectIterator it(joystick2_29_instances); !it.end(); ++it) {
            ((FrameObject*)*it)->alterables->values.set(5, 1);
        }
    }
    or_final_or_event_219_3_1_end: ;
}
void Frames::event_func_641()
{
    // event 220_3
    bool or_result_220_3 = false;
    bool or_temp_result_220_3_0 = false;
    {
        if (!(group_controls_1 && group_controls_controls_assign_controller_1 && group_controls_controls_assign_controller_p1_waiting_for_input_1)) goto or_event_220_3_0_end;
        if (!((get_event_dummy(0.0f, ((ArrayObject*)get_instance(mapdatatemporary2_136_instances))->get_value(0, 0, 0))) == (get_event_dummy(0.0f, ((ArrayObject*)get_instance(mapdatatemporary2_136_instances))->get_value(0, 0, 0))))) goto or_event_220_3_0_end;
        if (not_always_220_3 > loop_count) {
            not_always_220_3 = loop_count + 2;
            goto or_event_220_3_0_end;
        }
        not_always_220_3 = loop_count + 2;
        or_result_220_3 = true;
        or_temp_result_220_3_0 = true;
    }
    or_event_220_3_0_end: ;
    // event 220_3
    bool or_temp_result_220_3_1 = false;
    {
        if (!(group_controls_1 && group_controls_controls_assign_controller_1 && group_controls_controls_assign_controller_p1_waiting_for_input_1)) goto or_event_220_3_1_end;
        if (!((get_event_dummy(0.0f, ((ArrayObject*)get_instance(mapdatatemporary2_136_instances))->get_value(0, 0, 0))) == (get_event_dummy(0.0f, ((ArrayObject*)get_instance(mapdatatemporary2_136_instances))->get_value(0, 0, 0))))) goto or_event_220_3_1_end;
        if (not_always_220_3 > loop_count) {
            not_always_220_3 = loop_count + 2;
            goto or_event_220_3_1_end;
        }
        not_always_220_3 = loop_count + 2;
        or_result_220_3 = true;
        or_temp_result_220_3_1 = true;
        or_event_220_3_1_end: ;
        if (!or_result_220_3) goto or_final_or_event_220_3_1_end;
        joystick2_29_instances.clear_selection();
        for (ObjectIterator it(joystick2_29_instances); !it.end(); ++it) {
            ((FrameObject*)*it)->alterables->values.set(6, 1);
        }
    }
    or_final_or_event_220_3_1_end: ;
}
void Frames::event_func_642()
{
    // event 221_3
    bool or_result_221_3 = false;
    bool or_temp_result_221_3_0 = false;
    {
        if (!(group_controls_1 && group_controls_controls_assign_controller_1 && group_controls_controls_assign_controller_p1_waiting_for_input_1)) goto or_event_221_3_0_end;
        if (!((get_event_dummy(0.0f, ((ArrayObject*)get_instance(mapdatatemporary2_136_instances))->get_value(0, 0, 0))) == (get_event_dummy(0.0f, ((ArrayObject*)get_instance(mapdatatemporary2_136_instances))->get_value(0, 0, 0))))) goto or_event_221_3_0_end;
        if (not_always_221_3 > loop_count) {
            not_always_221_3 = loop_count + 2;
            goto or_event_221_3_0_end;
        }
        not_always_221_3 = loop_count + 2;
        or_result_221_3 = true;
        or_temp_result_221_3_0 = true;
    }
    or_event_221_3_0_end: ;
    // event 221_3
    bool or_temp_result_221_3_1 = false;
    {
        if (!(group_controls_1 && group_controls_controls_assign_controller_1 && group_controls_controls_assign_controller_p1_waiting_for_input_1)) goto or_event_221_3_1_end;
        if (!((get_event_dummy(0.0f, ((ArrayObject*)get_instance(mapdatatemporary2_136_instances))->get_value(0, 0, 0))) == (get_event_dummy(0.0f, ((ArrayObject*)get_instance(mapdatatemporary2_136_instances))->get_value(0, 0, 0))))) goto or_event_221_3_1_end;
        if (not_always_221_3 > loop_count) {
            not_always_221_3 = loop_count + 2;
            goto or_event_221_3_1_end;
        }
        not_always_221_3 = loop_count + 2;
        or_result_221_3 = true;
        or_temp_result_221_3_1 = true;
        or_event_221_3_1_end: ;
        if (!or_result_221_3) goto or_final_or_event_221_3_1_end;
        joystick2_29_instances.clear_selection();
        for (ObjectIterator it(joystick2_29_instances); !it.end(); ++it) {
            ((FrameObject*)*it)->alterables->values.set(7, 1);
        }
    }
    or_final_or_event_221_3_1_end: ;
}
void Frames::event_func_643()
{
    // event 222_3
    bool or_result_222_3 = false;
    bool or_temp_result_222_3_0 = false;
    {
        if (!(group_controls_1 && group_controls_controls_assign_controller_1 && group_controls_controls_assign_controller_p1_waiting_for_input_1)) goto or_event_222_3_0_end;
        if (!((get_event_dummy(0.0f, ((ArrayObject*)get_instance(mapdatatemporary2_136_instances))->get_value(0, 0, 0))) == (get_event_dummy(0.0f, ((ArrayObject*)get_instance(mapdatatemporary2_136_instances))->get_value(0, 0, 0))))) goto or_event_222_3_0_end;
        if (not_always_222_3 > loop_count) {
            not_always_222_3 = loop_count + 2;
            goto or_event_222_3_0_end;
        }
        not_always_222_3 = loop_count + 2;
        or_result_222_3 = true;
        or_temp_result_222_3_0 = true;
    }
    or_event_222_3_0_end: ;
    // event 222_3
    bool or_temp_result_222_3_1 = false;
    {
        if (!(group_controls_1 && group_controls_controls_assign_controller_1 && group_controls_controls_assign_controller_p1_waiting_for_input_1)) goto or_event_222_3_1_end;
        if (!((get_event_dummy(0.0f, ((ArrayObject*)get_instance(mapdatatemporary2_136_instances))->get_value(0, 0, 0))) == (get_event_dummy(0.0f, ((ArrayObject*)get_instance(mapdatatemporary2_136_instances))->get_value(0, 0, 0))))) goto or_event_222_3_1_end;
        if (not_always_222_3 > loop_count) {
            not_always_222_3 = loop_count + 2;
            goto or_event_222_3_1_end;
        }
        not_always_222_3 = loop_count + 2;
        or_result_222_3 = true;
        or_temp_result_222_3_1 = true;
        or_event_222_3_1_end: ;
        if (!or_result_222_3) goto or_final_or_event_222_3_1_end;
        joystick2_29_instances.clear_selection();
        for (ObjectIterator it(joystick2_29_instances); !it.end(); ++it) {
            ((FrameObject*)*it)->alterables->values.set(8, 1);
        }
    }
    or_final_or_event_222_3_1_end: ;
}
void Frames::event_func_644()
{
    // event 223_3
    {
        if (!(group_controls_1 && group_controls_controls_assign_controller_1 && group_controls_controls_assign_controller_p1_waiting_for_input_1)) goto event_223_3_end;
        if (not_always_223_3 > loop_count) {
            not_always_223_3 = loop_count + 2;
            goto event_223_3_end;
        }
        not_always_223_3 = loop_count + 2;
        joystick2_29_instances.clear_selection();
        for (ObjectIterator it(joystick2_29_instances); !it.end(); ++it) {
            ((FrameObject*)*it)->alterables->values.set(1, 0);
            ((FrameObject*)*it)->alterables->values.set(2, 0);
            ((FrameObject*)*it)->alterables->values.set(3, 0);
            ((FrameObject*)*it)->alterables->values.set(4, 0);
            ((FrameObject*)*it)->alterables->values.set(5, 0);
            ((FrameObject*)*it)->alterables->values.set(6, 0);
            ((FrameObject*)*it)->alterables->values.set(7, 0);
            ((FrameObject*)*it)->alterables->values.set(8, 0);
        }
            group_controls_controls_assign_controller_p1_waiting_for_input_p1_waiting_for_input_controller_1 = false;
    
    }
    event_223_3_end: ;
}
void Frames::event_func_645()
{
    // event 224_3
    {
        if (!(group_controls_1 && group_controls_controls_assign_controller_1 && group_controls_controls_assign_controller_p1_waiting_for_input_1)) goto event_224_3_end;
        if (not_always_224_3 > loop_count) {
            not_always_224_3 = loop_count + 2;
            goto event_224_3_end;
        }
        not_always_224_3 = loop_count + 2;
        if (!group_controls_controls_assign_controller_p1_waiting_for_input_p1_waiting_for_input_controller_1) {
            group_controls_controls_assign_controller_p1_waiting_for_input_p1_waiting_for_input_controller_1 = true;
        }
    }
    event_224_3_end: ;
}
void Frames::event_func_646()
{
    // event 225_3
    {
        if (!(group_controls_1 && group_controls_controls_assign_controller_1 && group_controls_controls_assign_controller_p1_waiting_for_input_1 && group_controls_controls_assign_controller_p1_waiting_for_input_p1_waiting_for_input_controller_1)) goto event_225_3_end;
        if (!(is_key_pressed_once(SDLK_BACKSPACE))) goto event_225_3_end;
        joystick2_29_instances.clear_selection();
        for (ObjectIterator it(joystick2_29_instances); !it.end(); ++it) {
            ((FrameObject*)*it)->alterables->values.set(9, 1);
        }
        ((Active*)get_instance(iconjoypad_91_instances))->alterables->values.set(24, 0);
        ((Active*)get_instance(iconjoypad_91_instances))->alterables->values.set(25, 0);
        {
            loop_save_input_running = true;
            int times = int(1);
            loop_save_input_index = 0;
            while (loop_save_input_index < times) {
                loop_save_input_3();
                if (!loop_save_input_running) break;
                loop_save_input_index++;
            }
        }
        // {}
        // {(29, 42): 'joystick2_29_instances'}
    }
    event_225_3_end: ;
}
void Frames::event_func_647()
{
    // event 226_3
    {
        if (!(group_controls_1 && group_controls_controls_assign_controller_1 && group_controls_controls_assign_controller_p1_waiting_for_input_1 && group_controls_controls_assign_controller_p1_waiting_for_input_p1_waiting_for_input_controller_1)) goto event_226_3_end;
        if (!(any_joystick_pressed_once(((ArrayObject*)get_instance(mapdatatemporary2_136_instances))->get_value(0, 0, 0)))) goto event_226_3_end;
        joystick2_29_instances.clear_selection();
        for (ObjectIterator it(joystick2_29_instances); !it.end(); ++it) {
            ((FrameObject*)*it)->alterables->values.set(9, 1);
        }
        ((Active*)get_instance(iconjoypad_91_instances))->alterables->values.set(24, 0);
        ((Active*)get_instance(iconjoypad_91_instances))->alterables->values.set(25, get_joystick_last_press(((ArrayObject*)get_instance(mapdatatemporary2_136_instances))->get_value(0, 0, 0)));
        {
            loop_save_input_running = true;
            int times = int(1);
            loop_save_input_index = 0;
            while (loop_save_input_index < times) {
                loop_save_input_3();
                if (!loop_save_input_running) break;
                loop_save_input_index++;
            }
        }
        // {}
        // {(29, 42): 'joystick2_29_instances'}
    }
    event_226_3_end: ;
}
void Frames::event_func_648()
{
    // event 227_3
    bool or_result_227_3 = false;
    bool or_temp_result_227_3_0 = false;
    {
        if (!(group_controls_1 && group_controls_controls_assign_controller_1 && group_controls_controls_assign_controller_p1_waiting_for_input_1 && group_controls_controls_assign_controller_p1_waiting_for_input_p1_waiting_for_input_controller_1)) goto or_event_227_3_0_end;
        if (!((get_joystick_dpad_degrees(((ArrayObject*)get_instance(mapdatatemporary2_136_instances))->get_value(0, 0, 0))) == (0))) goto or_event_227_3_0_end;
        or_result_227_3 = true;
        or_temp_result_227_3_0 = true;
    }
    or_event_227_3_0_end: ;
    // event 227_3
    bool or_temp_result_227_3_1 = false;
    {
        if (!(group_controls_1 && group_controls_controls_assign_controller_1 && group_controls_controls_assign_controller_p1_waiting_for_input_1 && group_controls_controls_assign_controller_p1_waiting_for_input_p1_waiting_for_input_controller_1)) goto or_event_227_3_1_end;
        if (!((get_joystick_dpad_degrees(((ArrayObject*)get_instance(mapdatatemporary2_136_instances))->get_value(0, 0, 0))) == (90))) goto or_event_227_3_1_end;
        or_result_227_3 = true;
        or_temp_result_227_3_1 = true;
    }
    or_event_227_3_1_end: ;
    // event 227_3
    bool or_temp_result_227_3_2 = false;
    {
        if (!(group_controls_1 && group_controls_controls_assign_controller_1 && group_controls_controls_assign_controller_p1_waiting_for_input_1 && group_controls_controls_assign_controller_p1_waiting_for_input_p1_waiting_for_input_controller_1)) goto or_event_227_3_2_end;
        if (!((get_joystick_dpad_degrees(((ArrayObject*)get_instance(mapdatatemporary2_136_instances))->get_value(0, 0, 0))) == (180))) goto or_event_227_3_2_end;
        or_result_227_3 = true;
        or_temp_result_227_3_2 = true;
    }
    or_event_227_3_2_end: ;
    // event 227_3
    bool or_temp_result_227_3_3 = false;
    {
        if (!(group_controls_1 && group_controls_controls_assign_controller_1 && group_controls_controls_assign_controller_p1_waiting_for_input_1 && group_controls_controls_assign_controller_p1_waiting_for_input_p1_waiting_for_input_controller_1)) goto or_event_227_3_3_end;
        if (!((get_joystick_dpad_degrees(((ArrayObject*)get_instance(mapdatatemporary2_136_instances))->get_value(0, 0, 0))) == (270))) goto or_event_227_3_3_end;
        or_result_227_3 = true;
        or_temp_result_227_3_3 = true;
        or_event_227_3_3_end: ;
        if (!or_result_227_3) goto or_final_or_event_227_3_3_end;
        joystick2_29_instances.clear_selection();
        for (ObjectIterator it(joystick2_29_instances); !it.end(); ++it) {
            ((FrameObject*)*it)->alterables->values.set(9, 1);
        }
        iconjoypad_91_instances.clear_selection();
        for (ObjectIterator it(iconjoypad_91_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(24, 1);
            ((Active*)*it)->alterables->values.set(25, get_joystick_dpad_degrees(((ArrayObject*)get_instance(mapdatatemporary2_136_instances, it.current_index))->get_value(0, 0, 0)));
        }
        {
            loop_save_input_running = true;
            int times = int(1);
            loop_save_input_index = 0;
            while (loop_save_input_index < times) {
                loop_save_input_3();
                if (!loop_save_input_running) break;
                loop_save_input_index++;
            }
        }
        // {}
        // {(91, 2): 'iconjoypad_91_instances', (29, 42): 'joystick2_29_instances'}
    }
    or_final_or_event_227_3_3_end: ;
}
void Frames::event_func_649()
{
    // event 228_3
    {
        if (!(group_controls_1 && group_controls_controls_assign_controller_1 && group_controls_controls_assign_controller_p1_waiting_for_input_1 && group_controls_controls_assign_controller_p1_waiting_for_input_p1_waiting_for_input_controller_1)) goto event_228_3_end;
        joystick2_29_instances.clear_selection();
        for (ObjectIterator it(joystick2_29_instances); !it.end(); ++it) {
            if (!((((FrameObject*)(*it))->alterables->values.get(2)) == (1))) { it.deselect(); continue; }
        }
        if (!joystick2_29_instances.has_selection()) goto event_228_3_end;
        if (!((get_joystick_x(((ArrayObject*)get_instance(mapdatatemporary2_136_instances))->get_value(0, 0, 0))) == (get_event_dummy(1000.0f, ((ArrayObject*)get_instance(mapdatatemporary2_136_instances))->get_value(0, 0, 0))))) goto event_228_3_end;
        for (ObjectIterator it(joystick2_29_instances); !it.end(); ++it) {
            ((FrameObject*)*it)->alterables->values.set(9, 1);
        }
        ((Active*)get_instance(iconjoypad_91_instances))->alterables->values.set(24, 2);
        ((Active*)get_instance(iconjoypad_91_instances))->alterables->values.set(25, 1);
        {
            loop_save_input_running = true;
            int times = int(1);
            loop_save_input_index = 0;
            while (loop_save_input_index < times) {
                loop_save_input_3();
                if (!loop_save_input_running) break;
                loop_save_input_index++;
            }
        }
        // {}
        // {(29, 42): 'joystick2_29_instances'}
    }
    event_228_3_end: ;
}
void Frames::event_func_650()
{
    // event 229_3
    {
        if (!(group_controls_1 && group_controls_controls_assign_controller_1 && group_controls_controls_assign_controller_p1_waiting_for_input_1 && group_controls_controls_assign_controller_p1_waiting_for_input_p1_waiting_for_input_controller_1)) goto event_229_3_end;
        joystick2_29_instances.clear_selection();
        for (ObjectIterator it(joystick2_29_instances); !it.end(); ++it) {
            if (!((((FrameObject*)(*it))->alterables->values.get(2)) == (1))) { it.deselect(); continue; }
        }
        if (!joystick2_29_instances.has_selection()) goto event_229_3_end;
        if (!((get_joystick_x(((ArrayObject*)get_instance(mapdatatemporary2_136_instances))->get_value(0, 0, 0))) == (get_event_dummy(-1000.0f, ((ArrayObject*)get_instance(mapdatatemporary2_136_instances))->get_value(0, 0, 0))))) goto event_229_3_end;
        for (ObjectIterator it(joystick2_29_instances); !it.end(); ++it) {
            ((FrameObject*)*it)->alterables->values.set(9, 1);
        }
        ((Active*)get_instance(iconjoypad_91_instances))->alterables->values.set(24, 2);
        ((Active*)get_instance(iconjoypad_91_instances))->alterables->values.set(25, -1);
        {
            loop_save_input_running = true;
            int times = int(1);
            loop_save_input_index = 0;
            while (loop_save_input_index < times) {
                loop_save_input_3();
                if (!loop_save_input_running) break;
                loop_save_input_index++;
            }
        }
        // {}
        // {(29, 42): 'joystick2_29_instances'}
    }
    event_229_3_end: ;
}
void Frames::event_func_651()
{
    // event 230_3
    {
        if (!(group_controls_1 && group_controls_controls_assign_controller_1 && group_controls_controls_assign_controller_p1_waiting_for_input_1 && group_controls_controls_assign_controller_p1_waiting_for_input_p1_waiting_for_input_controller_1)) goto event_230_3_end;
        joystick2_29_instances.clear_selection();
        for (ObjectIterator it(joystick2_29_instances); !it.end(); ++it) {
            if (!((((FrameObject*)(*it))->alterables->values.get(3)) == (1))) { it.deselect(); continue; }
        }
        if (!joystick2_29_instances.has_selection()) goto event_230_3_end;
        if (!((get_joystick_y(((ArrayObject*)get_instance(mapdatatemporary2_136_instances))->get_value(0, 0, 0))) == (get_event_dummy(1000.0f, ((ArrayObject*)get_instance(mapdatatemporary2_136_instances))->get_value(0, 0, 0))))) goto event_230_3_end;
        for (ObjectIterator it(joystick2_29_instances); !it.end(); ++it) {
            ((FrameObject*)*it)->alterables->values.set(9, 1);
        }
        ((Active*)get_instance(iconjoypad_91_instances))->alterables->values.set(24, 3);
        ((Active*)get_instance(iconjoypad_91_instances))->alterables->values.set(25, 1);
        {
            loop_save_input_running = true;
            int times = int(1);
            loop_save_input_index = 0;
            while (loop_save_input_index < times) {
                loop_save_input_3();
                if (!loop_save_input_running) break;
                loop_save_input_index++;
            }
        }
        // {}
        // {(29, 42): 'joystick2_29_instances'}
    }
    event_230_3_end: ;
}
void Frames::event_func_652()
{
    // event 231_3
    {
        if (!(group_controls_1 && group_controls_controls_assign_controller_1 && group_controls_controls_assign_controller_p1_waiting_for_input_1 && group_controls_controls_assign_controller_p1_waiting_for_input_p1_waiting_for_input_controller_1)) goto event_231_3_end;
        joystick2_29_instances.clear_selection();
        for (ObjectIterator it(joystick2_29_instances); !it.end(); ++it) {
            if (!((((FrameObject*)(*it))->alterables->values.get(3)) == (1))) { it.deselect(); continue; }
        }
        if (!joystick2_29_instances.has_selection()) goto event_231_3_end;
        if (!((get_joystick_y(((ArrayObject*)get_instance(mapdatatemporary2_136_instances))->get_value(0, 0, 0))) == (get_event_dummy(-1000.0f, ((ArrayObject*)get_instance(mapdatatemporary2_136_instances))->get_value(0, 0, 0))))) goto event_231_3_end;
        for (ObjectIterator it(joystick2_29_instances); !it.end(); ++it) {
            ((FrameObject*)*it)->alterables->values.set(9, 1);
        }
        ((Active*)get_instance(iconjoypad_91_instances))->alterables->values.set(24, 3);
        ((Active*)get_instance(iconjoypad_91_instances))->alterables->values.set(25, -1);
        {
            loop_save_input_running = true;
            int times = int(1);
            loop_save_input_index = 0;
            while (loop_save_input_index < times) {
                loop_save_input_3();
                if (!loop_save_input_running) break;
                loop_save_input_index++;
            }
        }
        // {}
        // {(29, 42): 'joystick2_29_instances'}
    }
    event_231_3_end: ;
}
void Frames::event_func_653()
{
    // event 232_3
    {
        if (!(group_controls_1 && group_controls_controls_assign_controller_1 && group_controls_controls_assign_controller_p1_waiting_for_input_1 && group_controls_controls_assign_controller_p1_waiting_for_input_p1_waiting_for_input_controller_1)) goto event_232_3_end;
        joystick2_29_instances.clear_selection();
        for (ObjectIterator it(joystick2_29_instances); !it.end(); ++it) {
            if (!((((FrameObject*)(*it))->alterables->values.get(4)) == (1))) { it.deselect(); continue; }
        }
        if (!joystick2_29_instances.has_selection()) goto event_232_3_end;
        if (!((get_joystick_z(((ArrayObject*)get_instance(mapdatatemporary2_136_instances))->get_value(0, 0, 0))) == (get_event_dummy(0.0f, ((ArrayObject*)get_instance(mapdatatemporary2_136_instances))->get_value(0, 0, 0))))) goto event_232_3_end;
        for (ObjectIterator it(joystick2_29_instances); !it.end(); ++it) {
            ((FrameObject*)*it)->alterables->values.set(9, 1);
        }
        ((Active*)get_instance(iconjoypad_91_instances))->alterables->values.set(24, 4);
        ((Active*)get_instance(iconjoypad_91_instances))->alterables->values.set(25, 1);
        {
            loop_save_input_running = true;
            int times = int(1);
            loop_save_input_index = 0;
            while (loop_save_input_index < times) {
                loop_save_input_3();
                if (!loop_save_input_running) break;
                loop_save_input_index++;
            }
        }
        // {}
        // {(29, 42): 'joystick2_29_instances'}
    }
    event_232_3_end: ;
}
void Frames::event_func_654()
{
    // event 233_3
    {
        if (!(group_controls_1 && group_controls_controls_assign_controller_1 && group_controls_controls_assign_controller_p1_waiting_for_input_1 && group_controls_controls_assign_controller_p1_waiting_for_input_p1_waiting_for_input_controller_1)) goto event_233_3_end;
        joystick2_29_instances.clear_selection();
        for (ObjectIterator it(joystick2_29_instances); !it.end(); ++it) {
            if (!((((FrameObject*)(*it))->alterables->values.get(4)) == (1))) { it.deselect(); continue; }
        }
        if (!joystick2_29_instances.has_selection()) goto event_233_3_end;
        if (!((get_joystick_z(((ArrayObject*)get_instance(mapdatatemporary2_136_instances))->get_value(0, 0, 0))) == (get_event_dummy(0.0f, ((ArrayObject*)get_instance(mapdatatemporary2_136_instances))->get_value(0, 0, 0))))) goto event_233_3_end;
        for (ObjectIterator it(joystick2_29_instances); !it.end(); ++it) {
            ((FrameObject*)*it)->alterables->values.set(9, 1);
        }
        ((Active*)get_instance(iconjoypad_91_instances))->alterables->values.set(24, 4);
        ((Active*)get_instance(iconjoypad_91_instances))->alterables->values.set(25, -1);
        {
            loop_save_input_running = true;
            int times = int(1);
            loop_save_input_index = 0;
            while (loop_save_input_index < times) {
                loop_save_input_3();
                if (!loop_save_input_running) break;
                loop_save_input_index++;
            }
        }
        // {}
        // {(29, 42): 'joystick2_29_instances'}
    }
    event_233_3_end: ;
}
void Frames::event_func_655()
{
    // event 234_3
    {
        if (!(group_controls_1 && group_controls_controls_assign_controller_1 && group_controls_controls_assign_controller_p1_waiting_for_input_1 && group_controls_controls_assign_controller_p1_waiting_for_input_p1_waiting_for_input_controller_1)) goto event_234_3_end;
        joystick2_29_instances.clear_selection();
        for (ObjectIterator it(joystick2_29_instances); !it.end(); ++it) {
            if (!((((FrameObject*)(*it))->alterables->values.get(5)) == (1))) { it.deselect(); continue; }
        }
        if (!joystick2_29_instances.has_selection()) goto event_234_3_end;
        if (!((get_event_dummy(0.0f, ((ArrayObject*)get_instance(mapdatatemporary2_136_instances))->get_value(0, 0, 0))) == (get_event_dummy(0.0f, ((ArrayObject*)get_instance(mapdatatemporary2_136_instances))->get_value(0, 0, 0))))) goto event_234_3_end;
        for (ObjectIterator it(joystick2_29_instances); !it.end(); ++it) {
            ((FrameObject*)*it)->alterables->values.set(9, 1);
        }
        ((Active*)get_instance(iconjoypad_91_instances))->alterables->values.set(24, 5);
        ((Active*)get_instance(iconjoypad_91_instances))->alterables->values.set(25, 1);
        {
            loop_save_input_running = true;
            int times = int(1);
            loop_save_input_index = 0;
            while (loop_save_input_index < times) {
                loop_save_input_3();
                if (!loop_save_input_running) break;
                loop_save_input_index++;
            }
        }
        // {}
        // {(29, 42): 'joystick2_29_instances'}
    }
    event_234_3_end: ;
}
void Frames::event_func_656()
{
    // event 235_3
    {
        if (!(group_controls_1 && group_controls_controls_assign_controller_1 && group_controls_controls_assign_controller_p1_waiting_for_input_1 && group_controls_controls_assign_controller_p1_waiting_for_input_p1_waiting_for_input_controller_1)) goto event_235_3_end;
        joystick2_29_instances.clear_selection();
        for (ObjectIterator it(joystick2_29_instances); !it.end(); ++it) {
            if (!((((FrameObject*)(*it))->alterables->values.get(5)) == (1))) { it.deselect(); continue; }
        }
        if (!joystick2_29_instances.has_selection()) goto event_235_3_end;
        if (!((get_event_dummy(0.0f, ((ArrayObject*)get_instance(mapdatatemporary2_136_instances))->get_value(0, 0, 0))) == (get_event_dummy(0.0f, ((ArrayObject*)get_instance(mapdatatemporary2_136_instances))->get_value(0, 0, 0))))) goto event_235_3_end;
        for (ObjectIterator it(joystick2_29_instances); !it.end(); ++it) {
            ((FrameObject*)*it)->alterables->values.set(9, 1);
        }
        ((Active*)get_instance(iconjoypad_91_instances))->alterables->values.set(24, 5);
        ((Active*)get_instance(iconjoypad_91_instances))->alterables->values.set(25, -1);
        {
            loop_save_input_running = true;
            int times = int(1);
            loop_save_input_index = 0;
            while (loop_save_input_index < times) {
                loop_save_input_3();
                if (!loop_save_input_running) break;
                loop_save_input_index++;
            }
        }
        // {}
        // {(29, 42): 'joystick2_29_instances'}
    }
    event_235_3_end: ;
}
void Frames::event_func_657()
{
    // event 236_3
    {
        if (!(group_controls_1 && group_controls_controls_assign_controller_1 && group_controls_controls_assign_controller_p1_waiting_for_input_1 && group_controls_controls_assign_controller_p1_waiting_for_input_p1_waiting_for_input_controller_1)) goto event_236_3_end;
        joystick2_29_instances.clear_selection();
        for (ObjectIterator it(joystick2_29_instances); !it.end(); ++it) {
            if (!((((FrameObject*)(*it))->alterables->values.get(6)) == (1))) { it.deselect(); continue; }
        }
        if (!joystick2_29_instances.has_selection()) goto event_236_3_end;
        if (!((get_event_dummy(0.0f, ((ArrayObject*)get_instance(mapdatatemporary2_136_instances))->get_value(0, 0, 0))) == (get_event_dummy(0.0f, ((ArrayObject*)get_instance(mapdatatemporary2_136_instances))->get_value(0, 0, 0))))) goto event_236_3_end;
        for (ObjectIterator it(joystick2_29_instances); !it.end(); ++it) {
            ((FrameObject*)*it)->alterables->values.set(9, 1);
        }
        ((Active*)get_instance(iconjoypad_91_instances))->alterables->values.set(24, 6);
        ((Active*)get_instance(iconjoypad_91_instances))->alterables->values.set(25, 1);
        {
            loop_save_input_running = true;
            int times = int(1);
            loop_save_input_index = 0;
            while (loop_save_input_index < times) {
                loop_save_input_3();
                if (!loop_save_input_running) break;
                loop_save_input_index++;
            }
        }
        // {}
        // {(29, 42): 'joystick2_29_instances'}
    }
    event_236_3_end: ;
}
void Frames::event_func_658()
{
    // event 237_3
    {
        if (!(group_controls_1 && group_controls_controls_assign_controller_1 && group_controls_controls_assign_controller_p1_waiting_for_input_1 && group_controls_controls_assign_controller_p1_waiting_for_input_p1_waiting_for_input_controller_1)) goto event_237_3_end;
        joystick2_29_instances.clear_selection();
        for (ObjectIterator it(joystick2_29_instances); !it.end(); ++it) {
            if (!((((FrameObject*)(*it))->alterables->values.get(6)) == (1))) { it.deselect(); continue; }
        }
        if (!joystick2_29_instances.has_selection()) goto event_237_3_end;
        if (!((get_event_dummy(0.0f, ((ArrayObject*)get_instance(mapdatatemporary2_136_instances))->get_value(0, 0, 0))) == (get_event_dummy(0.0f, ((ArrayObject*)get_instance(mapdatatemporary2_136_instances))->get_value(0, 0, 0))))) goto event_237_3_end;
        for (ObjectIterator it(joystick2_29_instances); !it.end(); ++it) {
            ((FrameObject*)*it)->alterables->values.set(9, 1);
        }
        ((Active*)get_instance(iconjoypad_91_instances))->alterables->values.set(24, 6);
        ((Active*)get_instance(iconjoypad_91_instances))->alterables->values.set(25, -1);
        {
            loop_save_input_running = true;
            int times = int(1);
            loop_save_input_index = 0;
            while (loop_save_input_index < times) {
                loop_save_input_3();
                if (!loop_save_input_running) break;
                loop_save_input_index++;
            }
        }
        // {}
        // {(29, 42): 'joystick2_29_instances'}
    }
    event_237_3_end: ;
}
void Frames::event_func_659()
{
    // event 238_3
    {
        if (!(group_controls_1 && group_controls_controls_assign_controller_1 && group_controls_controls_assign_controller_p1_waiting_for_input_1 && group_controls_controls_assign_controller_p1_waiting_for_input_p1_waiting_for_input_controller_1)) goto event_238_3_end;
        joystick2_29_instances.clear_selection();
        for (ObjectIterator it(joystick2_29_instances); !it.end(); ++it) {
            if (!((((FrameObject*)(*it))->alterables->values.get(7)) == (1))) { it.deselect(); continue; }
        }
        if (!joystick2_29_instances.has_selection()) goto event_238_3_end;
        if (!((get_event_dummy(0.0f, ((ArrayObject*)get_instance(mapdatatemporary2_136_instances))->get_value(0, 0, 0))) == (get_event_dummy(0.0f, ((ArrayObject*)get_instance(mapdatatemporary2_136_instances))->get_value(0, 0, 0))))) goto event_238_3_end;
        for (ObjectIterator it(joystick2_29_instances); !it.end(); ++it) {
            ((FrameObject*)*it)->alterables->values.set(9, 1);
        }
        ((Active*)get_instance(iconjoypad_91_instances))->alterables->values.set(24, 7);
        ((Active*)get_instance(iconjoypad_91_instances))->alterables->values.set(25, 1);
        {
            loop_save_input_running = true;
            int times = int(1);
            loop_save_input_index = 0;
            while (loop_save_input_index < times) {
                loop_save_input_3();
                if (!loop_save_input_running) break;
                loop_save_input_index++;
            }
        }
        // {}
        // {(29, 42): 'joystick2_29_instances'}
    }
    event_238_3_end: ;
}
void Frames::event_func_660()
{
    // event 239_3
    {
        if (!(group_controls_1 && group_controls_controls_assign_controller_1 && group_controls_controls_assign_controller_p1_waiting_for_input_1 && group_controls_controls_assign_controller_p1_waiting_for_input_p1_waiting_for_input_controller_1)) goto event_239_3_end;
        joystick2_29_instances.clear_selection();
        for (ObjectIterator it(joystick2_29_instances); !it.end(); ++it) {
            if (!((((FrameObject*)(*it))->alterables->values.get(7)) == (1))) { it.deselect(); continue; }
        }
        if (!joystick2_29_instances.has_selection()) goto event_239_3_end;
        if (!((get_event_dummy(0.0f, ((ArrayObject*)get_instance(mapdatatemporary2_136_instances))->get_value(0, 0, 0))) == (get_event_dummy(0.0f, ((ArrayObject*)get_instance(mapdatatemporary2_136_instances))->get_value(0, 0, 0))))) goto event_239_3_end;
        for (ObjectIterator it(joystick2_29_instances); !it.end(); ++it) {
            ((FrameObject*)*it)->alterables->values.set(9, 1);
        }
        ((Active*)get_instance(iconjoypad_91_instances))->alterables->values.set(24, 7);
        ((Active*)get_instance(iconjoypad_91_instances))->alterables->values.set(25, -1);
        {
            loop_save_input_running = true;
            int times = int(1);
            loop_save_input_index = 0;
            while (loop_save_input_index < times) {
                loop_save_input_3();
                if (!loop_save_input_running) break;
                loop_save_input_index++;
            }
        }
        // {}
        // {(29, 42): 'joystick2_29_instances'}
    }
    event_239_3_end: ;
}
void Frames::event_func_661()
{
    // event 240_3
    {
        if (!(group_controls_1 && group_controls_controls_assign_controller_1 && group_controls_controls_assign_controller_p1_waiting_for_input_1 && group_controls_controls_assign_controller_p1_waiting_for_input_p1_waiting_for_input_controller_1)) goto event_240_3_end;
        joystick2_29_instances.clear_selection();
        for (ObjectIterator it(joystick2_29_instances); !it.end(); ++it) {
            if (!((((FrameObject*)(*it))->alterables->values.get(8)) == (1))) { it.deselect(); continue; }
        }
        if (!joystick2_29_instances.has_selection()) goto event_240_3_end;
        if (!((get_event_dummy(0.0f, ((ArrayObject*)get_instance(mapdatatemporary2_136_instances))->get_value(0, 0, 0))) == (get_event_dummy(0.0f, ((ArrayObject*)get_instance(mapdatatemporary2_136_instances))->get_value(0, 0, 0))))) goto event_240_3_end;
        for (ObjectIterator it(joystick2_29_instances); !it.end(); ++it) {
            ((FrameObject*)*it)->alterables->values.set(9, 1);
        }
        ((Active*)get_instance(iconjoypad_91_instances))->alterables->values.set(24, 8);
        ((Active*)get_instance(iconjoypad_91_instances))->alterables->values.set(25, 1);
        {
            loop_save_input_running = true;
            int times = int(1);
            loop_save_input_index = 0;
            while (loop_save_input_index < times) {
                loop_save_input_3();
                if (!loop_save_input_running) break;
                loop_save_input_index++;
            }
        }
        // {}
        // {(29, 42): 'joystick2_29_instances'}
    }
    event_240_3_end: ;
}
void Frames::event_func_662()
{
    // event 241_3
    {
        if (!(group_controls_1 && group_controls_controls_assign_controller_1 && group_controls_controls_assign_controller_p1_waiting_for_input_1 && group_controls_controls_assign_controller_p1_waiting_for_input_p1_waiting_for_input_controller_1)) goto event_241_3_end;
        joystick2_29_instances.clear_selection();
        for (ObjectIterator it(joystick2_29_instances); !it.end(); ++it) {
            if (!((((FrameObject*)(*it))->alterables->values.get(8)) == (1))) { it.deselect(); continue; }
        }
        if (!joystick2_29_instances.has_selection()) goto event_241_3_end;
        if (!((get_event_dummy(0.0f, ((ArrayObject*)get_instance(mapdatatemporary2_136_instances))->get_value(0, 0, 0))) == (get_event_dummy(0.0f, ((ArrayObject*)get_instance(mapdatatemporary2_136_instances))->get_value(0, 0, 0))))) goto event_241_3_end;
        for (ObjectIterator it(joystick2_29_instances); !it.end(); ++it) {
            ((FrameObject*)*it)->alterables->values.set(9, 1);
        }
        ((Active*)get_instance(iconjoypad_91_instances))->alterables->values.set(24, 8);
        ((Active*)get_instance(iconjoypad_91_instances))->alterables->values.set(25, -1);
        {
            loop_save_input_running = true;
            int times = int(1);
            loop_save_input_index = 0;
            while (loop_save_input_index < times) {
                loop_save_input_3();
                if (!loop_save_input_running) break;
                loop_save_input_index++;
            }
        }
        // {}
        // {(29, 42): 'joystick2_29_instances'}
    }
    event_241_3_end: ;
}
void Frames::event_func_663()
{
    // event 243_3
    {
        if (!(group_controls_1 && group_controls_controls_assign_controller_1 && group_controls_controls_assign_controller_p1_waiting_for_input_1 && group_controls_controls_assign_controller_p1_waiting_for_input_p1_waiting_for_input_controller_1)) goto event_243_3_end;
        if (!(is_key_pressed_once(SDLK_ESCAPE))) goto event_243_3_end;
            group_controls_controls_assign_controller_1 = false;
    
        if (!group_controls_controls_select_options_1) {
            group_controls_controls_select_options_1 = true;
        }
        set_timer((0) / 1000.0);
    }
    event_243_3_end: ;
}
void Frames::event_func_664()
{
    // event 244_3
    {
        if (!(group_controls_1 && group_controls_controls_zoom_out_1)) goto event_244_3_end;
        if (!((((Active*)get_instance(scrolldot_6_instances))->get_x()) > (736))) goto event_244_3_end;
        ((Active*)get_instance(scrolldot_6_instances))->set_x(get_max(((Active*)get_instance(scrolldot_6_instances))->get_x()-30, 736));
        set_display_center(((Active*)get_instance(scrolldot_6_instances))->get_x(), -1);
    }
    event_244_3_end: ;
}
void Frames::event_func_665()
{
    // event 245_3
    {
        if (!(group_controls_1 && group_controls_controls_zoom_out_1)) goto event_245_3_end;
        if (!((((Active*)get_instance(scrolldot_6_instances))->get_x()) <= (736))) goto event_245_3_end;
            group_controls_controls_zoom_out_1 = false;
    
            group_controls_1 = false;
    
        if (!group_options_1) {
            group_options_1 = true;
        }
        ((Active*)get_instance(crystalcursor_78_instances))->alterables->flags.disable(3);
    }
    event_245_3_end: ;
}
void Frames::event_func_666()
{
    // event 246_3
    {
        if (!(group_controls_1)) goto event_246_3_end;
        if (not_always_246_3 > loop_count) {
            not_always_246_3 = loop_count + 2;
            goto event_246_3_end;
        }
        not_always_246_3 = loop_count + 2;
        ((Active*)get_instance(crystalcursor_78_instances))->alterables->values.set(0, 0);
    }
    event_246_3_end: ;
}
void Frames::event_func_667()
{
    // event 247_3
    {
        if (!(group_controls_1)) goto event_247_3_end;
        if (!((((Active*)get_instance(crystalcursor_78_instances))->alterables->values.get(0)) == (0))) goto event_247_3_end;
        {
            FrameObject * parent = ((Active*)get_instance(type_82_instances));
            if (parent == NULL) goto pos_end_247_3_0;
            ((Active*)get_instance(crystalcursor_78_instances))->set_global_position(parent->get_action_x() + 0, parent->get_action_y() + 0);
            pos_end_247_3_0: ;
        }
    }
    event_247_3_end: ;
}
void Frames::event_func_668()
{
    // event 248_3
    {
        if (!(group_controls_1)) goto event_248_3_end;
        if (!((((Active*)get_instance(crystalcursor_78_instances))->alterables->values.get(0)) > (0))) goto event_248_3_end;
        if (!((((Active*)get_instance(crystalcursor_78_instances))->alterables->values.get(0)) < (9))) goto event_248_3_end;
        controlbox_72_instances.clear_selection();
        for (ObjectIterator it(controlbox_72_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (((Active*)get_instance(crystalcursor_78_instances))->alterables->values.get_int(0)-1))) { it.deselect(); continue; }
        }
        if (!controlbox_72_instances.has_selection()) goto event_248_3_end;
        ((Active*)get_instance(crystalcursor_78_instances))->set_x(((Active*)get_single(controlbox_72_instances, default_active_instance))->get_x()-20);
        ((Active*)get_instance(crystalcursor_78_instances))->set_y(((Active*)get_single(controlbox_72_instances, default_active_instance))->get_y());
    }
    event_248_3_end: ;
}
void Frames::event_func_669()
{
    // event 249_3
    {
        if (!(group_controls_1)) goto event_249_3_end;
        if (!((((Active*)get_instance(crystalcursor_78_instances))->alterables->values.get(0)) == (9))) goto event_249_3_end;
        {
            FrameObject * parent = ((Active*)get_instance(okay2_81_instances));
            if (parent == NULL) goto pos_end_249_3_0;
            ((Active*)get_instance(crystalcursor_78_instances))->set_global_position(parent->get_action_x() + 0, parent->get_action_y() + 0);
            pos_end_249_3_0: ;
        }
    }
    event_249_3_end: ;
}
void Frames::event_func_670()
{
    // event 250_3
    {
        if (!(group_controls_1)) goto event_250_3_end;
        if (!((global_values->get(7)) == (1))) goto event_250_3_end;
        if (is_joystick_attached(((ArrayObject*)get_instance(mapdatatemporary2_136_instances))->get_value(0, 0, 0))) goto event_250_3_end;
        if (not_always_250_3 > loop_count) {
            not_always_250_3 = loop_count + 2;
            goto event_250_3_end;
        }
        not_always_250_3 = loop_count + 2;
        ((Active*)get_instance(warningbox_100_instances))->set_visible(true);
        ((TextBlitter*)get_instance(warningmessage_123_instances))->set_text(str_no_gamepad_was_detected_33+newline_character+str_a_compatible_gamepad_must_be_connected_to_port_1_34);
        ((TextBlitter*)get_instance(warningmessage_123_instances))->set_visible(true);
    }
    event_250_3_end: ;
}
void Frames::event_func_671()
{
    // event 251_3
    bool or_result_251_3 = false;
    bool or_temp_result_251_3_0 = false;
    {
        if (!(group_controls_1)) goto or_event_251_3_0_end;
        if (!((global_values->get(7)) == (1))) goto or_event_251_3_0_end;
        if (!(is_joystick_attached(((ArrayObject*)get_instance(mapdatatemporary2_136_instances))->get_value(0, 0, 0)))) goto or_event_251_3_0_end;
        if (not_always_251_3 > loop_count) {
            not_always_251_3 = loop_count + 2;
            goto or_event_251_3_0_end;
        }
        not_always_251_3 = loop_count + 2;
        or_result_251_3 = true;
        or_temp_result_251_3_0 = true;
    }
    or_event_251_3_0_end: ;
    // event 251_3
    bool or_temp_result_251_3_1 = false;
    {
        if (!(group_controls_1)) goto or_event_251_3_1_end;
        if (!((global_values->get(7)) != (1))) goto or_event_251_3_1_end;
        if (not_always_251_3 > loop_count) {
            not_always_251_3 = loop_count + 2;
            goto or_event_251_3_1_end;
        }
        not_always_251_3 = loop_count + 2;
        or_result_251_3 = true;
        or_temp_result_251_3_1 = true;
        or_event_251_3_1_end: ;
        if (!or_result_251_3) goto or_final_or_event_251_3_1_end;
        warningbox_100_instances.clear_selection();
        for (ObjectIterator it(warningbox_100_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
        }
        warningmessage_123_instances.clear_selection();
        for (ObjectIterator it(warningmessage_123_instances); !it.end(); ++it) {
            ((TextBlitter*)*it)->set_visible(false);
        }
    }
    or_final_or_event_251_3_1_end: ;
}
void Frames::event_func_672()
{
    // event 252_3
    {
        if (!(group_transition_1)) goto event_252_3_end;
        fade_55_instances.clear_selection();
        for (ObjectIterator it(fade_55_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_directions(256))) { it.deselect(); continue; }
        }
        if (!fade_55_instances.has_selection()) goto event_252_3_end;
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
    event_252_3_end: ;
}
void Frames::event_func_673()
{
    // event 253_3
    {
        if (!(group_transition_1)) goto event_253_3_end;
        fade_55_instances.clear_selection();
        for (ObjectIterator it(fade_55_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) > (50))) { it.deselect(); continue; }
        }
        if (!fade_55_instances.has_selection()) goto event_253_3_end;
        if (!((((Active*)get_instance(crystalcursor_78_instances))->alterables->values.get(0)) == (1))) goto event_253_3_end;
        if (!((global_values->get(0)) == (0))) goto event_253_3_end;
        media.set_channel_volume(32-1, 100);
        next_frame = 6 + 0;    
    
    }
    event_253_3_end: ;
}
void Frames::event_func_674()
{
    // event 254_3
    {
        if (!(group_transition_1)) goto event_254_3_end;
        fade_55_instances.clear_selection();
        for (ObjectIterator it(fade_55_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) > (50))) { it.deselect(); continue; }
        }
        if (!fade_55_instances.has_selection()) goto event_254_3_end;
        if (!((((Active*)get_instance(crystalcursor_78_instances))->alterables->values.get(0)) == (2))) goto event_254_3_end;
        media.set_channel_volume(32-1, 100);
        next_frame = 10 + 0;    
    
    }
    event_254_3_end: ;
}
void Frames::event_func_675()
{
    // event 255_3
    {
        if (!(group_transition_1)) goto event_255_3_end;
        fade_55_instances.clear_selection();
        for (ObjectIterator it(fade_55_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) > (50))) { it.deselect(); continue; }
        }
        if (!fade_55_instances.has_selection()) goto event_255_3_end;
        if (!((((Active*)get_instance(crystalcursor_78_instances))->alterables->values.get(0)) == (4))) goto event_255_3_end;
        has_quit = true;
    }
    event_255_3_end: ;
}
void Frames::event_func_676()
{
    // event 256_3
    {
        if (!(group_transition_1)) goto event_256_3_end;
        fade_55_instances.clear_selection();
        for (ObjectIterator it(fade_55_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) > (50))) { it.deselect(); continue; }
        }
        if (!fade_55_instances.has_selection()) goto event_256_3_end;
        if (!((((Active*)get_instance(crystalcursor_78_instances))->alterables->values.get(0)) == (3))) goto event_256_3_end;
        if (!((global_values->get(0)) != (0))) goto event_256_3_end;
        ((SteamObject*)get_instance(sarassteampluginfreedomplanet_26_instances))->download("./file" + number_to_string(global_values->get(10)) + ".sav");
        if (!group_transition_adventure_transitions_1) {
            group_transition_adventure_transitions_1 = true;
        }
    }
    event_256_3_end: ;
}
void Frames::event_func_677()
{
    // event 257_3
    {
        if (!(group_transition_1 && group_transition_adventure_transitions_1)) goto event_257_3_end;
        if (!((((Active*)get_instance(filestageicon_103_instances))->alterables->values.get(4)) == (-1))) goto event_257_3_end;
        if (not_always_257_3 > loop_count) {
            not_always_257_3 = loop_count + 2;
            goto event_257_3_end;
        }
        not_always_257_3 = loop_count + 2;
        ((ArrayObject*)get_instance(savedata_28_instances))->clear();
    }
    event_257_3_end: ;
}
void Frames::event_func_678()
{
    // event 258_3
    {
        if (!(group_transition_1 && group_transition_adventure_transitions_1)) goto event_258_3_end;
        if (!((((Active*)get_instance(filestageicon_103_instances))->alterables->values.get(4)) > (-1))) goto event_258_3_end;
        if (not_always_258_3 > loop_count) {
            not_always_258_3 = loop_count + 2;
            goto event_258_3_end;
        }
        not_always_258_3 = loop_count + 2;
        ((SteamObject*)get_instance(sarassteampluginfreedomplanet_26_instances))->download("./file" + number_to_string(global_values->get(10)) + ".sav");
        ((ArrayObject*)get_instance(savedata_28_instances))->load(str_file_14+number_to_string(global_values->get(10))+str_sav_15);
    }
    event_258_3_end: ;
}
void Frames::event_func_679()
{
    // event 259_3
    {
        if (!(group_transition_1 && group_transition_adventure_transitions_1)) goto event_259_3_end;
        if (!((((Active*)get_instance(filestageicon_103_instances))->alterables->values.get(4)) > (-1))) goto event_259_3_end;
        if (not_always_259_3 > loop_count) {
            not_always_259_3 = loop_count + 2;
            goto event_259_3_end;
        }
        not_always_259_3 = loop_count + 2;
        set_lives(get_max(global_values->get(8), ((ArrayObject*)get_instance(savedata_28_instances))->get_value(1, 1)));
        set_score(((ArrayObject*)get_instance(savedata_28_instances))->get_value(1, 4));
        ((Active*)get_instance(masterlevel_37_instances))->alterables->values.set(14, ((ArrayObject*)get_instance(savedata_28_instances))->get_value(1, 13));
        ((Active*)get_instance(playerothers_128_instances))->alterables->values.set(1, ((ArrayObject*)get_instance(savedata_28_instances))->get_value(1, 3));
    }
    event_259_3_end: ;
}
void Frames::event_func_680()
{
    // event 260_3
    {
        if (!(group_transition_1 && group_transition_adventure_transitions_1)) goto event_260_3_end;
        if (!((((ArrayObject*)get_instance(savedata_28_instances))->get_value(1, 9)) > (0))) goto event_260_3_end;
        if (not_always_260_3 > loop_count) {
            not_always_260_3 = loop_count + 2;
            goto event_260_3_end;
        }
        not_always_260_3 = loop_count + 2;
        ((Counter*)get_instance(guicrystal_126_instances))->set(((ArrayObject*)get_instance(savedata_28_instances))->get_value(1, 9));
    }
    event_260_3_end: ;
}
void Frames::event_func_681()
{
    // event 261_3
    {
        if (!(group_transition_1 && group_transition_adventure_transitions_1)) goto event_261_3_end;
        if (!((((ArrayObject*)get_instance(savedata_28_instances))->get_value(1, 9)) <= (0))) goto event_261_3_end;
        if (not_always_261_3 > loop_count) {
            not_always_261_3 = loop_count + 2;
            goto event_261_3_end;
        }
        not_always_261_3 = loop_count + 2;
        ((Counter*)get_instance(guicrystal_126_instances))->set(999);
    }
    event_261_3_end: ;
}
void Frames::event_func_682()
{
    // event 262_3
    {
        if (!(group_transition_1 && group_transition_adventure_transitions_1)) goto event_262_3_end;
        if (!((((Active*)get_instance(filestageicon_103_instances))->alterables->values.get(4)) == (-1))) goto event_262_3_end;
        if (!((global_values->get(0)) != (-1))) goto event_262_3_end;
        if (!((((ArrayObject*)get_instance(recorddata_34_instances))->get_value(2, 42)) < (2))) goto event_262_3_end;
        media.set_channel_volume(32-1, 100);
        next_frame = 84 + 0;    
    
        global_values->set(4, 2);
        global_values->set(0, 2);
    }
    event_262_3_end: ;
}
void Frames::event_func_683()
{
    // event 263_3
    {
        if (!(group_transition_1 && group_transition_adventure_transitions_1)) goto event_263_3_end;
        if (!((((Active*)get_instance(filestageicon_103_instances))->alterables->values.get(4)) == (-1))) goto event_263_3_end;
        if (!((global_values->get(0)) != (-1))) goto event_263_3_end;
        if (!((((ArrayObject*)get_instance(recorddata_34_instances))->get_value(2, 42)) >= (2))) goto event_263_3_end;
        media.set_channel_volume(32-1, 100);
        global_values->set(4, 0);
        global_values->set(0, 2);
        next_frame = 6 + 0;    
    
    }
    event_263_3_end: ;
}
void Frames::event_func_684()
{
    // event 264_3
    {
        if (!(group_transition_1 && group_transition_adventure_transitions_1)) goto event_264_3_end;
        if (!((((Active*)get_instance(filestageicon_103_instances))->alterables->values.get(4)) == (-1))) goto event_264_3_end;
        if (!((global_values->get(0)) == (-1))) goto event_264_3_end;
        media.set_channel_volume(32-1, 100);
        next_frame = 6 + 0;    
    
        global_values->set(4, 0);
        global_values->set(0, 1);
    }
    event_264_3_end: ;
}
void Frames::event_func_685()
{
    // event 265_3
    {
        if (!(group_transition_1 && group_transition_adventure_transitions_1)) goto event_265_3_end;
        if (!((((Active*)get_instance(filestageicon_103_instances))->alterables->values.get(4)) > (-1))) goto event_265_3_end;
        if (!((((Active*)get_instance(filestageicon_103_instances))->alterables->values.get(4)) < (13))) goto event_265_3_end;
        media.set_channel_volume(32-1, 100);
        ((Active*)get_instance(masterlevel_37_instances))->alterables->values.set(16, string_to_number(((Text*)get_instance(stageidlist_132_instances))->get_paragraph(((Active*)get_instance(filestageicon_103_instances))->alterables->values.get(4))));
        next_frame = 8 + 0;    
    
    }
    event_265_3_end: ;
}
void Frames::event_func_686()
{
    // event 266_3
    {
        if (!(group_transition_1 && group_transition_adventure_transitions_1)) goto event_266_3_end;
        if (!((((Active*)get_instance(filestageicon_103_instances))->alterables->values.get(4)) > (-1))) goto event_266_3_end;
        if (!((((Active*)get_instance(filestageicon_103_instances))->alterables->values.get(4)) >= (13))) goto event_266_3_end;
        media.set_channel_volume(32-1, 100);
        ((Active*)get_instance(masterlevel_37_instances))->alterables->values.set(16, string_to_number(((Text*)get_instance(stageidlist_132_instances))->get_paragraph(((Active*)get_instance(filestageicon_103_instances))->alterables->values.get(4))));
        next_frame = 11 + 0;    
    
    }
    event_266_3_end: ;
}
void Frames::event_func_687()
{
    // event 269_3
    {
        ((Active*)get_instance(iconkeyboard_90_instances))->set_direction(global_values->get(7));
        ((Active*)get_instance(iconjoypad_91_instances))->set_direction(global_values->get(7));
        ((Counter*)get_instance(controllersensitivity_95_instances))->set(100-((ArrayObject*)get_instance(mapdatatemporary2_136_instances))->get_value(0, 2, 0));
    }
    event_269_3_end: ;
}
void Frames::event_func_688()
{
    // event 270_3
    {
        if (!((((Counter*)get_instance(screenres_93_instances))->value) == (1))) goto event_270_3_end;
        if (!((global_values->get(24)) != (1))) goto event_270_3_end;
        global_values->set(24, 1);
    WindowControl::set_width(global_values->get(16)+get_abs(WindowControl::get_width()-WindowControl::get_width()));
    WindowControl::set_height(global_values->get(17)+get_abs(WindowControl::get_height()-WindowControl::get_height()));
        manager.set_scale_type(2);
        manager.set_window_scale(1.0);
        manager.set_window(false);
    WindowControl::set_placement(4);
        ((Counter*)get_instance(screenres_93_instances))->set_visible(true);
        ((Active*)get_instance(active_98_instances))->force_frame(0);
    }
    event_270_3_end: ;
}
void Frames::event_func_689()
{
    // event 271_3
    {
        if (!((((Counter*)get_instance(screenres_93_instances))->value) == (2))) goto event_271_3_end;
        if (!((global_values->get(24)) != (2))) goto event_271_3_end;
        global_values->set(24, 2);
    WindowControl::set_width(global_values->get(16)*2+get_abs(WindowControl::get_width()-WindowControl::get_width()));
    WindowControl::set_height(global_values->get(17)*2+get_abs(WindowControl::get_height()-WindowControl::get_height()));
        manager.set_scale_type(2);
        manager.set_window_scale(2.0);
        manager.set_window(false);
    WindowControl::set_placement(4);
        ((Active*)get_instance(active_98_instances))->force_frame(0);
        ((Counter*)get_instance(screenres_93_instances))->set_visible(true);
    }
    event_271_3_end: ;
}
void Frames::event_func_690()
{
    // event 272_3
    {
        if (!((((Counter*)get_instance(screenres_93_instances))->value) == (3))) goto event_272_3_end;
        if (!((global_values->get(24)) != (3))) goto event_272_3_end;
        global_values->set(24, 3);
    WindowControl::set_width(global_values->get(16)*3+get_abs(WindowControl::get_width()-WindowControl::get_width()));
    WindowControl::set_height(global_values->get(17)*3+get_abs(WindowControl::get_height()-WindowControl::get_height()));
        manager.set_scale_type(2);
        manager.set_window_scale(3.0);
        manager.set_window(false);
    WindowControl::set_placement(4);
        ((Active*)get_instance(active_98_instances))->force_frame(0);
        ((Counter*)get_instance(screenres_93_instances))->set_visible(true);
    }
    event_272_3_end: ;
}
void Frames::event_func_691()
{
    // event 273_3
    {
        if (!((((Counter*)get_instance(screenres_93_instances))->value) == (4))) goto event_273_3_end;
        if (!((global_values->get(24)) != (4))) goto event_273_3_end;
        manager.set_scale_type(0);
        manager.set_window_scale(1.0);
        manager.set_window(true);
        ((Counter*)get_instance(screenres_93_instances))->set_visible(false);
        ((Active*)get_instance(active_98_instances))->force_frame(1);
        global_values->set(24, 4);
    }
    event_273_3_end: ;
}
void Frames::event_func_692()
{
    // event 453_3
    {
        if (!(group_debug_mode_1 && group_debug_mode_debugging_1)) goto event_453_3_end;
        if (!(is_key_pressed_once(SDLK_1))) goto event_453_3_end;
        ((Active*)get_instance(guienergy_129_instances))->alterables->values.add(0, 100);
    }
    event_453_3_end: ;
}
void Frames::event_func_693()
{
    // event 454_3
    {
        if (!(group_debug_mode_1 && group_debug_mode_debugging_1)) goto event_454_3_end;
        if (!(is_key_pressed_once(SDLK_2))) goto event_454_3_end;
        ((Active*)get_instance(playerothers_128_instances))->alterables->values.set(1, (((Active*)get_instance(playerothers_128_instances))->alterables->values.get(1)+1)%MathHelper()%6);
    }
    event_454_3_end: ;
}
void Frames::event_func_694()
{
    // event 455_3
    {
        if (!(group_debug_mode_1 && group_debug_mode_debugging_1)) goto event_455_3_end;
        if (!(is_key_pressed_once(SDLK_3))) goto event_455_3_end;
        ((Counter*)get_instance(guirings_127_instances))->add(99);
        ((Active*)get_instance(playerothers_128_instances))->alterables->values.set(9, 0);
    }
    event_455_3_end: ;
}
void Frames::event_func_695()
{
    // event 456_3
    {
        if (!(group_debug_mode_1 && group_debug_mode_debugging_1)) goto event_456_3_end;
        if (!(is_key_pressed_once(SDLK_4))) goto event_456_3_end;
        ((Active*)get_instance(playerothers_128_instances))->alterables->values.set(3, 1);
        ((Active*)get_instance(playerothers_128_instances))->alterables->values.set(4, 600);
    }
    event_456_3_end: ;
}
void Frames::event_func_696()
{
    // event 458_3
    {
        if (!(group_debug_mode_1 && group_debug_mode_debugging_1)) goto event_458_3_end;
        if (!(is_key_pressed_once(SDLK_9))) goto event_458_3_end;
        ((Counter*)get_instance(guirings_127_instances))->set(0);
    }
    event_458_3_end: ;
}
void Frames::event_func_697()
{
    // event 462_3
    {
        // group: Screen size
        if (!(is_key_pressed_once(SDLK_F5))) goto event_462_3_end;
        manager.set_scale_type(2);
        manager.set_window_scale(1.0);
        manager.set_window(false);
    WindowControl::set_width(global_values->get(16)+get_abs(WindowControl::get_width()-WindowControl::get_width()));
    WindowControl::set_height(global_values->get(17)+get_abs(WindowControl::get_height()-WindowControl::get_height()));
        global_values->set(24, 1);
    WindowControl::set_placement(4);
        ((Counter*)get_instance(screenres_93_instances))->set(1);
    }
    event_462_3_end: ;
}
void Frames::event_func_698()
{
    // event 463_3
    {
        // group: Screen size
        if (!(is_key_pressed_once(SDLK_F6))) goto event_463_3_end;
        manager.set_scale_type(2);
        manager.set_window_scale(2.0);
        manager.set_window(false);
    WindowControl::set_width(global_values->get(16)*2+get_abs(WindowControl::get_width()-WindowControl::get_width()));
    WindowControl::set_height(global_values->get(17)*2+get_abs(WindowControl::get_height()-WindowControl::get_height()));
        global_values->set(24, 2);
    WindowControl::set_placement(4);
        ((Counter*)get_instance(screenres_93_instances))->set(2);
    }
    event_463_3_end: ;
}
void Frames::event_func_699()
{
    // event 464_3
    {
        // group: Screen size
        if (!(is_key_pressed_once(SDLK_F7))) goto event_464_3_end;
        manager.set_scale_type(2);
        manager.set_window_scale(3.0);
        manager.set_window(false);
    WindowControl::set_width(global_values->get(16)*3+get_abs(WindowControl::get_width()-WindowControl::get_width()));
    WindowControl::set_height(global_values->get(17)*3+get_abs(WindowControl::get_height()-WindowControl::get_height()));
        global_values->set(24, 3);
    WindowControl::set_placement(4);
        ((Counter*)get_instance(screenres_93_instances))->set(3);
    }
    event_464_3_end: ;
}
void Frames::event_func_700()
{
    // event 465_3
    {
        // group: Screen size
        if (!(is_key_pressed_once(SDLK_F8))) goto event_465_3_end;
        manager.set_scale_type(0);
        manager.set_window_scale(1.0);
        manager.set_window(true);
        global_values->set(24, 4);
        ((Counter*)get_instance(screenres_93_instances))->set(4);
    }
    event_465_3_end: ;
}
void Frames::handle_frame_4_events()
{
    test_collisions_3();
    event_func_611();
    event_func_612();
    event_func_615();
    event_func_634();
    if (next_frame != -1) return;
    if (!group_load_keys_load_keys_keyboard_1) goto group_load_keys_load_keys_keyboard_1_end;
    group_load_keys_load_keys_keyboard_1_end: ;
    if (!group_load_keys_load_keys_controller_1) goto group_load_keys_load_keys_controller_1_end;
    group_load_keys_load_keys_controller_1_end: ;
    if (!group_fade_in_1) goto group_fade_in_1_end;
    event_func_464();
    event_func_465();
    group_fade_in_1_end: ;
    event_func_466();
    event_func_467();
    event_func_468();
    event_func_469();
    event_func_470();
    event_func_471();
    event_func_472();
    if (!group_select_an_option_1) goto group_select_an_option_1_end;
    event_func_473();
    event_func_474();
    event_func_475();
    event_func_476();
    event_func_477();
    event_func_478();
    event_func_479();
    event_func_480();
    event_func_481();
    event_func_482();
    event_func_483();
    event_func_484();
    event_func_485();
    event_func_486();
    event_func_487();
    group_select_an_option_1_end: ;
    if (!group_adventure_1) goto group_adventure_1_end;
    if (!group_adventure_adventure_zoom_in_1) goto group_adventure_adventure_zoom_in_1_end;
    event_func_488();
    event_func_489();
    group_adventure_adventure_zoom_in_1_end: ;
    if (!group_adventure_adventure_select_options_1) goto group_adventure_adventure_select_options_1_end;
    event_func_490();
    event_func_491();
    event_func_492();
    event_func_493();
    event_func_494();
    event_func_495();
    event_func_496();
    event_func_497();
    event_func_498();
    event_func_499();
    event_func_500();
    event_func_501();
    event_func_502();
    event_func_503();
    event_func_504();
    event_func_505();
    event_func_506();
    event_func_507();
    event_func_508();
    event_func_509();
    event_func_510();
    event_func_511();
    group_adventure_adventure_select_options_1_end: ;
    if (!group_adventure_adventure_file_options_1) goto group_adventure_adventure_file_options_1_end;
    event_func_512();
    event_func_513();
    event_func_514();
    event_func_515();
    event_func_516();
    event_func_517();
    event_func_518();
    event_func_519();
    event_func_520();
    event_func_521();
    event_func_522();
    event_func_523();
    event_func_524();
    event_func_525();
    event_func_526();
    event_func_527();
    event_func_528();
    event_func_529();
    event_func_530();
    group_adventure_adventure_file_options_1_end: ;
    if (!group_adventure_adventure_zoom_out_1) goto group_adventure_adventure_zoom_out_1_end;
    event_func_531();
    event_func_532();
    group_adventure_adventure_zoom_out_1_end: ;
    if (!group_adventure_adventure_menu_display_1) goto group_adventure_adventure_menu_display_1_end;
    event_func_533();
    event_func_534();
    event_func_535();
    event_func_536();
    event_func_537();
    event_func_538();
    event_func_539();
    event_func_540();
    event_func_541();
    event_func_542();
    event_func_543();
    event_func_544();
    event_func_545();
    event_func_546();
    event_func_547();
    event_func_548();
    event_func_549();
    event_func_550();
    event_func_551();
    event_func_552();
    event_func_553();
    event_func_554();
    event_func_555();
    event_func_556();
    group_adventure_adventure_menu_display_1_end: ;
    group_adventure_1_end: ;
    if (!group_clear_files_that_are_flagged_for_deletion_1) goto group_clear_files_that_are_flagged_for_deletion_1_end;
    event_func_557();
    event_func_558();
    group_clear_files_that_are_flagged_for_deletion_1_end: ;
    if (!group_options_1) goto group_options_1_end;
    if (!group_options_options_zoom_in_1) goto group_options_options_zoom_in_1_end;
    event_func_559();
    event_func_560();
    group_options_options_zoom_in_1_end: ;
    if (!group_options_options_select_options_1) goto group_options_options_select_options_1_end;
    event_func_561();
    event_func_562();
    event_func_563();
    event_func_564();
    event_func_565();
    event_func_566();
    event_func_567();
    event_func_568();
    event_func_569();
    event_func_570();
    event_func_571();
    event_func_572();
    event_func_573();
    event_func_574();
    event_func_575();
    event_func_576();
    event_func_577();
    event_func_578();
    event_func_579();
    event_func_580();
    event_func_581();
    event_func_582();
    event_func_583();
    event_func_584();
    event_func_585();
    event_func_586();
    event_func_587();
    event_func_588();
    event_func_589();
    event_func_590();
    event_func_591();
    event_func_592();
    event_func_593();
    event_func_594();
    event_func_595();
    event_func_596();
    event_func_597();
    group_options_options_select_options_1_end: ;
    if (!group_options_options_zoom_out_1) goto group_options_options_zoom_out_1_end;
    event_func_598();
    event_func_599();
    group_options_options_zoom_out_1_end: ;
    event_func_600();
    event_func_601();
    event_func_602();
    event_func_603();
    event_func_604();
    event_func_605();
    event_func_606();
    group_options_1_end: ;
    if (!group_controls_1) goto group_controls_1_end;
    event_func_607();
    if (!group_controls_controls_zoom_in_1) goto group_controls_controls_zoom_in_1_end;
    event_func_608();
    event_func_609();
    group_controls_controls_zoom_in_1_end: ;
    if (!group_controls_controls_select_options_1) goto group_controls_controls_select_options_1_end;
    event_func_610();
    event_func_613();
    event_func_614();
    event_func_616();
    event_func_617();
    event_func_618();
    event_func_619();
    event_func_620();
    event_func_621();
    event_func_622();
    event_func_623();
    group_controls_controls_select_options_1_end: ;
    if (!group_controls_controls_assign_key_1) goto group_controls_controls_assign_key_1_end;
    event_func_624();
    event_func_625();
    event_func_626();
    event_func_627();
    event_func_628();
    event_func_629();
    group_controls_controls_assign_key_1_end: ;
    if (!group_controls_controls_assign_controller_1) goto group_controls_controls_assign_controller_1_end;
    event_func_630();
    event_func_631();
    event_func_632();
    event_func_633();
    if (!group_controls_controls_assign_controller_p1_waiting_for_input_1) goto group_controls_controls_assign_controller_p1_waiting_for_input_1_end;
    event_func_635();
    event_func_636();
    event_func_637();
    event_func_638();
    event_func_639();
    event_func_640();
    event_func_641();
    event_func_642();
    event_func_643();
    event_func_644();
    event_func_645();
    if (!group_controls_controls_assign_controller_p1_waiting_for_input_p1_waiting_for_input_controller_1) goto group_controls_controls_assign_controller_p1_waiting_for_input_p1_waiting_for_input_controller_1_end;
    event_func_646();
    event_func_647();
    event_func_648();
    event_func_649();
    event_func_650();
    event_func_651();
    event_func_652();
    event_func_653();
    event_func_654();
    event_func_655();
    event_func_656();
    event_func_657();
    event_func_658();
    event_func_659();
    event_func_660();
    event_func_661();
    event_func_662();
    event_func_663();
    group_controls_controls_assign_controller_p1_waiting_for_input_p1_waiting_for_input_controller_1_end: ;
    group_controls_controls_assign_controller_p1_waiting_for_input_1_end: ;
    group_controls_controls_assign_controller_1_end: ;
    if (!group_controls_controls_zoom_out_1) goto group_controls_controls_zoom_out_1_end;
    event_func_664();
    event_func_665();
    group_controls_controls_zoom_out_1_end: ;
    event_func_666();
    event_func_667();
    event_func_668();
    event_func_669();
    event_func_670();
    event_func_671();
    group_controls_1_end: ;
    if (!group_transition_1) goto group_transition_1_end;
    event_func_672();
    event_func_673();
    event_func_674();
    event_func_675();
    event_func_676();
    if (!group_transition_adventure_transitions_1) goto group_transition_adventure_transitions_1_end;
    event_func_677();
    event_func_678();
    event_func_679();
    event_func_680();
    event_func_681();
    event_func_682();
    event_func_683();
    event_func_684();
    event_func_685();
    event_func_686();
    group_transition_adventure_transitions_1_end: ;
    group_transition_1_end: ;
    event_func_422();
    event_func_423();
    event_func_687();
    event_func_688();
    event_func_689();
    event_func_690();
    event_func_691();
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
    event_func_692();
    event_func_693();
    event_func_694();
    event_func_695();
    event_func_223();
    event_func_696();
    group_debug_mode_debugging_1_end: ;
    group_debug_mode_1_end: ;
    event_func_697();
    event_func_698();
    event_func_699();
    event_func_700();
}
void Frames::handle_frame_4_pre_events()
{
}
void Frames::event_func_701()
{
    // event 1_3
    {
        if (!((global_values->get(0)) == (-17))) goto event_1_3_end;
        global_values->set(0, 0);
        fade_55_instances.clear_selection();
        for (ObjectIterator it(fade_55_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(1);
        }
    }
    event_1_3_end: ;
}
void Frames::event_func_702()
{
    // event 2_3
    {
        {
            loop_create_particles_running = true;
            int times = int(30);
            loop_create_particles_index = 0;
            while (loop_create_particles_index < times) {
                loop_create_particles_3();
                if (!loop_create_particles_running) break;
                loop_create_particles_index++;
            }
        }
        // {}
        // {}
        ((SystemBox*)get_instance(backgroundsystembox2_61_instances))->alterables->values.set(0, ((SystemBox*)get_instance(backgroundsystembox2_61_instances))->get_y());
        ((Counter*)get_instance(livessetting_92_instances))->set(global_values->get(8));
        fade_55_instances.clear_selection();
        for (ObjectIterator it(fade_55_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x_scale(global_values->get(16));
            ((Active*)*it)->set_y_scale(240);
        }
        set_display_center(((Active*)get_instance(scrolldot_6_instances))->get_x(), -1);
        for (ObjectIterator it(fade_55_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(frame_left());
        }
        controlbox_72_instances.clear_selection();
        spread_value(controlbox_72_instances, 0, 0);
        controlboxname_71_instances.clear_selection();
        spread_value(controlboxname_71_instances, 0, 0);
        ((Counter*)get_instance(screenres_93_instances))->set(global_values->get(24));
        ((Counter*)get_instance(musicvolume_94_instances))->set(global_values->get(25));
        filesaveslot_113_instances.clear_selection();
        spread_value(filesaveslot_113_instances, 7, 0);
        ((SteamObject*)get_instance(sarassteampluginfreedomplanet_26_instances))->download("./records.dat");
        ((ArrayObject*)get_instance(recorddata_34_instances))->load(str_records_dat_9);
        media.set_channel_volume(32-1, 100);
        media.play(str_data_bgm_m_menu2_ogg_35, 32-1, 0);
        ((TextBlitter*)get_instance(warningmessage_123_instances))->load(str_data_font_bmp_7);
        buttonname_97_instances.clear_selection();
        for (ObjectIterator it(buttonname_97_instances); !it.end(); ++it) {
            ((TextBlitter*)*it)->load(str_data_font_bmp_7);
        }
        ((TextBlitter*)get_instance(filemessage_122_instances))->load(str_data_font_bmp_7);
        ((Active*)get_instance(start_118_instances))->alterables->values.set(1, ((Active*)get_instance(start_118_instances))->get_y());
        ((Counter*)get_instance(guicrystal_126_instances))->set(0);
        global_values->set(31, 0);
        global_values->set(12, ((ArrayObject*)get_instance(recorddata_34_instances))->get_value(1, 35)+1);
    }
    event_2_3_end: ;
}
void Frames::event_func_703()
{
    // event 3_3
    {
        if (!((((ArrayObject*)get_instance(mapdatatemporary2_136_instances))->get_value(0, 2, 0)) == (0))) goto event_3_3_end;
        ((ArrayObject*)get_instance(mapdatatemporary2_136_instances))->set_value(30, 0, 2, 0);
    }
    event_3_3_end: ;
}
void Frames::event_func_704()
{
    // event 4_3
    {
        global_values->set(13, 0);
        global_values->set(3, 0);
        global_values->set(0, 0);
        global_values->set(14, 0);
        global_values->set(15, 0);
        set_score(0);
        set_lives(global_values->get(8));
        ((Active*)get_instance(masterlevel_37_instances))->alterables->values.set(25, 0);
        ((Active*)get_instance(masterlevel_37_instances))->alterables->values.set(9, 0);
        ((Active*)get_instance(masterlevel_37_instances))->alterables->values.set(11, 0);
        ((Active*)get_instance(masterlevel_37_instances))->alterables->flags.disable(1);
        ((Active*)get_instance(masterlevel_37_instances))->alterables->flags.disable(2);
        ((Active*)get_instance(guilifebasemeter_130_instances))->alterables->values.set(1, 0);
        ((Counter*)get_instance(guicrystal_126_instances))->set(999);
        ((Active*)get_instance(controllermusic_133_instances))->alterables->values.set(11, 0);
        ((Active*)get_instance(controllermusic_133_instances))->alterables->values.set(3, -1);
        ((Active*)get_instance(controllermusic_133_instances))->alterables->values.set(6, 0);
        ((Active*)get_instance(controllermusic_133_instances))->alterables->values.set(10, 0);
        ((Active*)get_instance(playerothers_128_instances))->alterables->values.set(1, 0);
        ((Active*)get_instance(playerothers_128_instances))->alterables->values.set(3, 0);
        ((Active*)get_instance(playerothers_128_instances))->alterables->values.set(4, 0);
        ((Active*)get_instance(playerothers_128_instances))->alterables->values.set(5, 0);
        ((Active*)get_instance(playerothers_128_instances))->alterables->values.set(6, 0);
        ((Active*)get_instance(guienergy_129_instances))->alterables->values.set(0, 0);
        ((Counter*)get_instance(guirings_127_instances))->set(14);
        global_values->set(4, 0);
        ((Active*)get_instance(playerothers_128_instances))->alterables->values.set(7, 0);
        ((Active*)get_instance(playerothers_128_instances))->alterables->values.set(9, 0);
        ((Active*)get_instance(playerothers_128_instances))->alterables->values.set(2, 0);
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
        ((Active*)get_instance(masterlevel_37_instances))->alterables->values.set(14, 0);
    }
    event_4_3_end: ;
}
void Frames::event_func_705()
{
    // event 5_3
    {
        // group: Game Reset
        if (!((global_values->get(1)) == (3))) goto event_5_3_end;
        global_values->set(1, 2);
    }
    event_5_3_end: ;
}
void Frames::event_func_706()
{
    // event 6_3
    {
        ((SteamObject*)get_instance(sarassteampluginfreedomplanet_26_instances))->download("./control_keyboard.cfg");
        ((ArrayObject*)get_instance(mapdatatemporary_135_instances))->load(str_control_keyboard_cfg_12);
        ((SteamObject*)get_instance(sarassteampluginfreedomplanet_26_instances))->download("./control_gamepad.cfg");
        ((ArrayObject*)get_instance(mapdatatemporary2_136_instances))->load(str_control_gamepad_cfg_13);
        ((ArrayObject*)get_instance(mapdatatemporary_135_instances))->set_value(0, 0, 0, 0);
        ((ArrayObject*)get_instance(mapdatatemporary2_136_instances))->set_value(get_max(((ArrayObject*)get_instance(mapdatatemporary2_136_instances))->get_value(0, 0, 0), 1), 0, 0, 0);
        {
            loop_load_keys_running = true;
            int times = int(8);
            loop_load_keys_index = 0;
            while (loop_load_keys_index < times) {
                loop_load_keys_3();
                if (!loop_load_keys_running) break;
                loop_load_keys_index++;
            }
        }
        // {}
        // {}
    }
    event_6_3_end: ;
}
void Frames::event_func_707()
{
    // event 42_3
    {
        // group: Wii U Arrangement
        if (!((global_values->get(32)) == (1))) goto event_42_3_end;
        ((Active*)get_instance(mainoption5_77_instances))->set_y(((Active*)get_instance(mainoption5_77_instances))->get_y()+12);
        ((Active*)get_instance(mainoption2_74_instances))->set_y(((Active*)get_instance(mainoption2_74_instances))->get_y()+12);
        ((Active*)get_instance(mainoption1_73_instances))->set_y(((Active*)get_instance(mainoption1_73_instances))->get_y()+12);
        ((Active*)get_instance(mainoption4_76_instances))->set_visible(false);
        ((Active*)get_instance(mainoption3_75_instances))->set_y(((Active*)get_instance(mainoption3_75_instances))->get_y()+12);
        ((Active*)get_instance(screensize_86_instances))->set_visible(false);
        ((Active*)get_instance(controls_83_instances))->set_visible(false);
        ((Active*)get_instance(sensitivity_80_instances))->set_visible(false);
        ((Active*)get_instance(active_98_instances))->set_visible(false);
        ((Counter*)get_instance(screenres_93_instances))->set_visible(false);
        ((Counter*)get_instance(controllersensitivity_95_instances))->set_visible(false);
        ((Active*)get_instance(active2_56_instances))->set_visible(false);
        ((Counter*)get_instance(screenres_93_instances))->set_y(-32);
        ((Active*)get_instance(difficulty3_85_instances))->set_y(((Active*)get_instance(difficulty3_85_instances))->get_y()+16);
        ((Active*)get_instance(difficulty4_89_instances))->set_y(((Active*)get_instance(difficulty4_89_instances))->get_y()+16);
        ((Active*)get_instance(okay_79_instances))->set_y(((Active*)get_instance(okay_79_instances))->get_y()-32);
    }
    event_42_3_end: ;
}
void Frames::on_frame_4_start_events()
{
    event_func_701();
    event_func_702();
    event_func_703();
    event_func_704();
    event_func_705();
    event_func_706();
    event_func_707();
    event_func_237();
    event_func_238();
    event_func_239();
    event_func_240();
}
void Frames::on_frame_4_init()
{
    index = 3;
    width = 1440;
    height = 480;
    virtual_width = 1440;
    virtual_height = 480;
    background_color = Color(0, 0, 80);
    timer_base = 0;
    reset_image_cache();
    load_frame_4_images();
    flush_image_cache();
    layers.resize(4);
    layers[0].init(0, 1.0, 1.0, true, false, false);
    layers[1].init(1, 0.0, 0.0, true, false, false);
    layers[2].init(2, 1.0, 1.0, true, false, false);
    layers[3].init(3, 1.0, 1.0, true, false, false);
    #ifdef CHOWDREN_HAS_MRT
    #endif
    #ifdef CHOWDREN_IS_3DS
    #endif
    static ObjectList* qualifier_2_instances[] = {&livessetting_92_instances, &screenres_93_instances, &musicvolume_94_instances, &controllersensitivity_95_instances, &filecurrentstage_102_instances, &fileid_114_instances, NULL};
    qualifier_2.set(6, &qualifier_2_instances[0]);
    static ObjectList* qualifier_3_instances[] = {&filestageicon_103_instances, NULL};
    qualifier_3.set(1, &qualifier_3_instances[0]);
    static ObjectList* qualifier_1_instances[] = {&mainoption1_73_instances, &mainoption2_74_instances, &mainoption3_75_instances, &mainoption4_76_instances, &mainoption5_77_instances, &okay_79_instances, &sensitivity_80_instances, &okay2_81_instances, &type_82_instances, &controls_83_instances, &difficulty_84_instances, &difficulty3_85_instances, &screensize_86_instances, &musicvolume_87_instances, &difficulty2_88_instances, &difficulty4_89_instances, &return_116_instances, &copy_117_instances, &start_118_instances, &filetext_119_instances, &yes_120_instances, NULL};
    qualifier_1.set(21, &qualifier_1_instances[0]);
    static ObjectList* qualifier_4_instances[] = {&fileicon_104_instances, NULL};
    qualifier_4.set(1, &qualifier_4_instances[0]);
    add_background_object(create_quickbackdrop2_59(0, 0), 1);
    add_background_object(create_quickbackdrop_60(0, 120), 1);
    add_background_object(create_backgroundsystembox2_61(0, 176), 1);
    add_object(create_star_64(99, 35), 1);
    add_object(create_star_64(235, 51), 1);
    add_object(create_star_64(283, 11), 1);
    add_object(create_star_64(27, 51), 1);
    add_object(create_star_64(219, 83), 1);
    add_object(create_star_64(71, 41), 1);
    add_object(create_star_64(222, 43), 1);
    add_object(create_star_64(306, 66), 1);
    add_background_object(create_backdrop5_65(312, -24), 2);
    add_background_object(create_backdrop7_66(416, 224), 2);
    add_background_object(create_backdrop4_67(127, 224), 2);
    add_background_object(create_separatormasterobjects2_12(-168, 0), 2);
    add_background_object(create_backdrop6_68(696, 16), 2);
    add_background_object(create_backdrop_69(1088, 40), 2);
    add_background_object(create_fplogo_35(106, 16), 2);
    add_background_object(create_backdrop8_70(872, 120), 2);
    add_object(create_controlboxname_71(1104, 180), 2);
    add_object(create_controlboxname_71(1104, 160), 2);
    add_object(create_controlboxname_71(1104, 140), 2);
    add_object(create_controlboxname_71(1104, 120), 2);
    add_object(create_controlboxname_71(1104, 100), 2);
    add_object(create_controlboxname_71(1104, 80), 2);
    add_object(create_controlboxname_71(1104, 60), 2);
    add_object(create_controlboxname_71(1104, 40), 2);
    add_object(create_controlbox_72(1220, 190), 2);
    add_object(create_controlbox_72(1220, 170), 2);
    add_object(create_controlbox_72(1220, 150), 2);
    add_object(create_controlbox_72(1220, 130), 2);
    add_object(create_controlbox_72(1220, 110), 2);
    add_object(create_controlbox_72(1220, 90), 2);
    add_object(create_controlbox_72(1220, 70), 2);
    add_object(create_controlbox_72(1220, 50), 2);
    add_object(create_mainoption1_73(259, 131), 2);
    add_object(create_mainoption2_74(262, 151), 2);
    add_object(create_mainoption3_75(241, 191), 2);
    add_object(create_mainoption4_76(223, 211), 2);
    add_object(create_mainoption5_77(245, 171), 2);
    add_object(create_crystalcursor_78(219, 461), 2);
    add_object(create_okay_79(739, 216), 2);
    add_object(create_sensitivity_80(699, 184), 2);
    add_object(create_okay2_81(1212, 224), 2);
    add_object(create_type_82(1141, 20), 2);
    add_object(create_controls_83(659, 160), 2);
    add_object(create_difficulty_84(259, 424), 2);
    add_object(create_difficulty3_85(659, 72), 2);
    add_object(create_screensize_86(659, 104), 2);
    add_object(create_musicvolume_87(659, 128), 2);
    add_object(create_difficulty2_88(259, 424), 2);
    add_object(create_difficulty4_89(886, 72), 2);
    add_object(create_iconkeyboard_90(1259, 12), 2);
    add_object(create_iconjoypad_91(1323, 12), 2);
    add_object(create_playerinput_19(-152, 24), 2);
    add_object(create_masterinput_20(-128, 24), 2);
    add_object(create_inputsp1_21(-104, 24), 2);
    add_object(create_globalinputdata_22(-80, 24), 2);
    add_object(create_livessetting_92(774, -24), 2);
    add_object(create_screenres_93(870, 112), 2);
    add_object(create_musicvolume_94(874, 136), 2);
    add_object(create_controllersensitivity_95(874, 192), 2);
    add_object(create_scrolldot_6(256, 120), 2);
    add_object(create_buttonname_97(1216, 180), 2);
    add_object(create_buttonname_97(1216, 160), 2);
    add_object(create_buttonname_97(1216, 140), 2);
    add_object(create_buttonname_97(1216, 120), 2);
    add_object(create_buttonname_97(1216, 100), 2);
    add_object(create_buttonname_97(1216, 80), 2);
    add_object(create_buttonname_97(1216, 60), 2);
    add_object(create_buttonname_97(1216, 40), 2);
    add_object(create_active_98(899, 104), 2);
    add_object(create_controlnamelist_99(1104, 40), 2);
    add_object(create_warningbox_100(1105, 41), 2);
    add_object(create_fileback_101(256, 256), 2);
    add_object(create_filecurrentstage_102(46, 528), 2);
    add_object(create_filestageicon_103(152, 280), 2);
    add_object(create_fileicon_104(279, 270), 2);
    add_object(create_filelives_105(308, 277), 2);
    add_object(create_filetimemilli_106(360, 295), 2);
    add_object(create_filedeaths_107(360, 310), 2);
    add_object(create_filecrystals_108(360, 277), 2);
    add_object(create_filelabel_109(208, 271), 2);
    add_object(create_filelabel2_110(212, 284), 2);
    add_object(create_filetimes_111(334, 295), 2);
    add_object(create_filetimem_112(308, 295), 2);
    add_object(create_filesaveslot_113(376, 344), 2);
    add_object(create_filesaveslot_113(256, 344), 2);
    add_object(create_fileid_114(302, 408), 2);
    add_object(create_filesaveslotcharacter_115(256, 344), 2);
    add_object(create_filesaveslotcharacter_115(376, 344), 2);
    add_object(create_filesaveslot_113(496, 344), 2);
    add_object(create_filesaveslotcharacter_115(496, 344), 2);
    add_object(create_filesaveslot_113(616, 344), 2);
    add_object(create_filesaveslotcharacter_115(616, 344), 2);
    add_object(create_filesaveslot_113(736, 344), 2);
    add_object(create_filesaveslotcharacter_115(736, 344), 2);
    add_object(create_filesaveslot_113(856, 344), 2);
    add_object(create_filesaveslotcharacter_115(856, 344), 2);
    add_object(create_filesaveslot_113(976, 344), 2);
    add_object(create_filesaveslotcharacter_115(976, 344), 2);
    add_object(create_filesaveslot_113(1096, 344), 2);
    add_object(create_filesaveslotcharacter_115(1096, 344), 2);
    add_object(create_return_116(271, 455), 2);
    add_object(create_copy_117(575, 423), 2);
    add_object(create_start_118(575, 399), 2);
    add_object(create_filetext_119(271, 399), 2);
    add_object(create_yes_120(397, 536), 2);
    add_object(create_filesaveslotcopy_121(256, 320), 2);
    add_object(create_filemessage_122(144, 264), 2);
    add_object(create_warningmessage_123(1104, 80), 2);
    add_object(create_filesaveslotcharactercopy_124(256, 320), 2);
    add_object(create_copyarrow_125(256, 352), 2);
    add_object(create_sarassteampluginfreedomplanet_26(-88, 128), 2);
    add_object(create_guicrystal_126(-114, 211), 2);
    add_object(create_masterlevel_37(-312, 304), 2);
    add_object(create_guirings_127(-320, 168), 2);
    add_object(create_playerothers_128(-312, 280), 2);
    add_object(create_guienergy_129(-280, 192), 2);
    add_object(create_guilifebasemeter_130(-216, 232), 2);
    add_object(create_filemessagelist_131(-144, 280), 2);
    add_object(create_stageidlist_132(-144, 328), 2);
    add_object(create_controllermusic_133(-288, 280), 2);
    add_object(create_active2_134(899, 184), 2);
    add_object(create_mapdata_30(-120, 80), 2);
    add_object(create_mapdata2_32(-120, 88), 2);
    add_object(create_mapdatatemporary_135(1192, -56), 2);
    add_object(create_mapdatatemporary2_136(1224, -56), 2);
    add_object(create_savedata_28(-120, 128), 2);
    add_object(create_windowcontrol_27(-120, 48), 2);
    add_object(create_recorddata_34(-152, 128), 2);
    add_object(create_fade_55(0, 0), 3);
    loop_load_running = false;
    loop_load_index = 0;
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
    loop_save_array_running = false;
    loop_save_array_index = 0;
    loop_save_input_running = false;
    loop_save_input_index = 0;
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
    loop_sound_explode4_running = false;
    loop_sound_explode4_index = 0;
    loop_create_particles_running = false;
    loop_create_particles_index = 0;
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
    loop_check_keys_running = false;
    loop_check_keys_index = 0;
    loop_sound_go0_running = false;
    loop_sound_go0_index = 0;
    loop_sound_hurt2_running = false;
    loop_sound_hurt2_index = 0;
    loop_sound_cyclone0_running = false;
    loop_sound_cyclone0_index = 0;
    loop_avatar_running = false;
    loop_avatar_index = 0;
    loop_sound_hurt3_running = false;
    loop_sound_hurt3_index = 0;
    loop_load_keys_running = false;
    loop_load_keys_index = 0;
    loop_sound_hurt0_running = false;
    loop_sound_hurt0_index = 0;
    loop_delete_running = false;
    loop_delete_index = 0;
    loops = NULL;
    once_condition_137_0 = false;
    not_always_101_0 = loop_count;
    not_always_167_0 = loop_count;
    group_transition_1 = false;
    not_always_102_0 = loop_count;
    group_pc_controls_input_management_record_input_record_input_controller_1 = false;
    group_sound_events_lilac_1 = false;
    not_always_88_3 = loop_count;
    group_controls_1 = false;
    group_load_keys_load_keys_controller_1 = false;
    group_adventure_adventure_select_options_1 = false;
    group_debug_mode_debugging_1 = false;
    not_always_212_3 = loop_count;
    not_always_99_0 = loop_count;
    not_always_129_0 = loop_count;
    not_always_246_3 = loop_count;
    group_adventure_1 = false;
    not_always_98_0 = loop_count;
    not_always_216_3 = loop_count;
    group_sound_events_spade_1 = false;
    not_always_261_3 = loop_count;
    group_controls_controls_select_options_1 = false;
    not_always_95_0 = loop_count;
    group_pc_controls_input_management_record_input_record_input_keyboard_mouse_1 = false;
    group_fade_in_1 = true;
    not_always_251_3 = loop_count;
    not_always_219_3 = loop_count;
    group_sound_events_milla_1 = false;
    not_always_204_3 = loop_count;
    not_always_87_3 = loop_count;
    not_always_218_3 = loop_count;
    group_sound_events_carol_1 = false;
    not_always_97_0 = loop_count;
    not_always_7_3 = loop_count;
    group_sound_events_torque_1 = false;
    group_options_options_zoom_out_1 = false;
    group_controls_controls_assign_key_1 = false;
    not_always_187_3 = loop_count;
    not_always_250_3 = loop_count;
    once_condition_62_0 = false;
    not_always_96_0 = loop_count;
    group_mac_controls_1 = false;
    group_options_options_select_options_1 = false;
    group_adventure_adventure_zoom_out_1 = false;
    group_controls_controls_assign_controller_p1_waiting_for_input_1 = false;
    group_select_an_option_1 = false;
    group_transition_adventure_transitions_1 = false;
    not_always_260_3 = loop_count;
    group_debug_mode_1 = false;
    not_always_257_3 = loop_count;
    not_always_94_0 = loop_count;
    group_controls_controls_assign_controller_p1_waiting_for_input_p1_waiting_for_input_controller_1 = true;
    not_always_259_3 = loop_count;
    not_always_139_0 = loop_count;
    group_controls_controls_zoom_out_1 = false;
    group_options_1 = false;
    not_always_120_0 = loop_count;
    not_always_258_3 = loop_count;
    not_always_133_3 = loop_count;
    not_always_149_0 = loop_count;
    not_always_64_0 = loop_count;
    group_adventure_adventure_file_options_1 = false;
    not_always_223_3 = loop_count;
    group_adventure_adventure_menu_display_1 = true;
    not_always_215_3 = loop_count;
    group_adventure_adventure_zoom_in_1 = true;
    not_always_177_3 = loop_count;
    not_always_100_0 = loop_count;
    not_always_65_0 = loop_count;
    not_always_220_3 = loop_count;
    group_controls_controls_zoom_in_1 = true;
    not_always_135_3 = loop_count;
    not_always_224_3 = loop_count;
    not_always_217_3 = loop_count;
    group_clear_files_that_are_flagged_for_deletion_1 = false;
    group_options_options_zoom_in_1 = true;
    not_always_11_3 = loop_count;
    not_always_8_3 = loop_count;
    group_pc_controls_input_management_record_input_1 = false;
    not_always_221_3 = loop_count;
    group_load_keys_load_keys_keyboard_1 = false;
    not_always_222_3 = loop_count;
    group_controls_controls_assign_controller_1 = false;
    not_always_63_0 = loop_count;
}
void Frames::test_collisions_4()
{
    ObjectList::iterator it1, it2;
}
void Frames::event_func_708()
{
    // event 2_4
    {
        if (!(group_pc_controls_input_management_record_input_1)) goto event_2_4_end;
    }
    event_2_4_end: ;
}
void Frames::event_func_709()
{
    // event 86_4
    {
        // group: Screen size
        if (!(is_key_pressed_once(SDLK_F5))) goto event_86_4_end;
        global_values->set(24, 1);
    }
    event_86_4_end: ;
}
void Frames::event_func_710()
{
    // event 87_4
    {
        // group: Screen size
        if (!(is_key_pressed_once(SDLK_F6))) goto event_87_4_end;
        global_values->set(24, 2);
    }
    event_87_4_end: ;
}
void Frames::event_func_711()
{
    // event 88_4
    {
        // group: Screen size
        if (!(is_key_pressed_once(SDLK_F7))) goto event_88_4_end;
        global_values->set(24, 3);
    }
    event_88_4_end: ;
}
void Frames::event_func_712()
{
    // event 89_4
    {
        // group: Screen size
        if (!(is_key_pressed_once(SDLK_F8))) goto event_89_4_end;
        global_values->set(24, 4);
    }
    event_89_4_end: ;
}
void Frames::handle_frame_5_events()
{
    test_collisions_4();
    if (next_frame != -1) return;
    if (!group_pc_controls_input_management_record_input_1) goto group_pc_controls_input_management_record_input_1_end;
    event_func_708();
    if (!group_pc_controls_input_management_record_input_record_input_keyboard_mouse_1) goto group_pc_controls_input_management_record_input_record_input_keyboard_mouse_1_end;
    group_pc_controls_input_management_record_input_record_input_keyboard_mouse_1_end: ;
    if (!group_pc_controls_input_management_record_input_record_input_controller_1) goto group_pc_controls_input_management_record_input_record_input_controller_1_end;
    group_pc_controls_input_management_record_input_record_input_controller_1_end: ;
    group_pc_controls_input_management_record_input_1_end: ;
    event_func_199();
    if (!group_mac_controls_1) goto group_mac_controls_1_end;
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
    event_func_709();
    event_func_710();
    event_func_711();
    event_func_712();
}
void Frames::handle_frame_5_pre_events()
{
}
void Frames::on_frame_5_start_events()
{
    event_func_237();
}
