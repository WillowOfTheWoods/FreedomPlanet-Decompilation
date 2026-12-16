#include "events.h"
#include "framedata.h"
#include "lists.h"
#include "media.h"
#include "objects.h"
#include "bitarray.h"

void Frames::event_func_22486()
{
    // event 42_89
    {
        // group: Weapon Name
        if (!((((Active*)get_instance(cursorweapon_4322_instances))->alterables->values.get(0)) == (2))) goto event_42_89_end;
        ((TextBlitter*)get_instance(helpmessage_214_instances))->set_text(((Text*)get_instance(weapondata_4325_instances))->get_paragraph(1+((Active*)get_instance(cursorweapon_4322_instances))->alterables->values.get(4))+str__378+((Text*)get_instance(weapondata_4325_instances))->get_paragraph(6+((Active*)get_instance(cursorweapon_4322_instances))->alterables->values.get(5)));
        ((ArrayObject*)get_instance(savedata_28_instances))->set_value(((Active*)get_instance(cursorweapon_4322_instances))->alterables->values.get(4), 1, 10);
        ((ArrayObject*)get_instance(savedata_28_instances))->set_value(((Active*)get_instance(cursorweapon_4322_instances))->alterables->values.get(5), 1, 11);
    }
    event_42_89_end: ;
}
void Frames::event_func_22487()
{
    // event 43_89
    {
        // group: Weapon Name
        if (!((((Active*)get_instance(cursorweapon_4322_instances))->alterables->values.get(0)) == (3))) goto event_43_89_end;
        ((TextBlitter*)get_instance(helpmessage_214_instances))->set_text(((Text*)get_instance(weapondata_4325_instances))->get_paragraph(1+((Active*)get_instance(cursorweapon_4322_instances))->alterables->values.get(6))+str__378+((Text*)get_instance(weapondata_4325_instances))->get_paragraph(6+((Active*)get_instance(cursorweapon_4322_instances))->alterables->values.get(7)));
        ((ArrayObject*)get_instance(savedata_28_instances))->set_value(((Active*)get_instance(cursorweapon_4322_instances))->alterables->values.get(6), 1, 10);
        ((ArrayObject*)get_instance(savedata_28_instances))->set_value(((Active*)get_instance(cursorweapon_4322_instances))->alterables->values.get(7), 1, 11);
    }
    event_43_89_end: ;
}
void Frames::event_func_22488()
{
    // event 44_89
    {
        if (!group_selections_1) {
            group_selections_1 = true;
        }
    }
    event_44_89_end: ;
}
void Frames::event_func_22489()
{
    // event 45_89
    {
        playerprojectile_337_instances.clear_selection();
        for (ObjectIterator it(playerprojectile_337_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(9)) == (14))) { it.deselect(); continue; }
        }
        if (!playerprojectile_337_instances.has_selection()) goto event_45_89_end;
            group_selections_1 = false;
    
    }
    event_45_89_end: ;
}
void Frames::event_func_22490()
{
    // event 46_89
    {
        if (!(group_selections_1 && group_selections_weapon_select_1)) goto event_46_89_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(9)) == (1))) goto event_46_89_end;
        if (!((((Active*)get_instance(cursorweapon_4322_instances))->alterables->values.get(0)) < (4))) goto event_46_89_end;
        ((Active*)get_instance(cursorweapon_4322_instances))->alterables->values.add(0, 1);
        media.play_id(SOUND_MENU_SCROLL_142, -1, 1);
    }
    event_46_89_end: ;
}
void Frames::event_func_22491()
{
    // event 47_89
    {
        if (!(group_selections_1 && group_selections_weapon_select_1)) goto event_47_89_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(8)) == (1))) goto event_47_89_end;
        if (!((((Active*)get_instance(cursorweapon_4322_instances))->alterables->values.get(0)) > (0))) goto event_47_89_end;
        ((Active*)get_instance(cursorweapon_4322_instances))->alterables->values.sub(0, 1);
        media.play_id(SOUND_MENU_SCROLL_142, -1, 1);
    }
    event_47_89_end: ;
}
void Frames::event_func_22492()
{
    // event 48_89
    {
        if (!(group_selections_1 && group_selections_weapon_select_1)) goto event_48_89_end;
        ((Active*)get_instance(cursorweapon_4322_instances))->set_direction(1);
        ((Active*)get_instance(cursorweapon_4322_instances))->restore_frame();
        ((Active*)get_instance(cursorelement_4326_instances))->force_frame(0);
        ((Active*)get_instance(cursortype_4327_instances))->force_frame(0);
        {
            ((Active*)get_instance(active3_497_instances))->blend_color.set_semi_transparency(64);
        }
        {
            ((Active*)get_instance(active6_311_instances))->blend_color.set_semi_transparency(64);
        }
        {
            ((Active*)get_instance(active_98_instances))->blend_color.set_semi_transparency(0);
        }
        ((Active*)get_instance(cursorelement_4326_instances))->alterables->values.set(8, ((Active*)get_instance(cursorelement_4326_instances))->get_x());
        ((Active*)get_instance(cursortype_4327_instances))->alterables->values.set(8, ((Active*)get_instance(cursortype_4327_instances))->get_x());
    }
    event_48_89_end: ;
}
void Frames::event_func_22493()
{
    // event 49_89
    {
        if (!(group_selections_1 && group_selections_weapon_select_1)) goto event_49_89_end;
        weaponelement_4321_instances.clear_selection();
        for (ObjectIterator it(weaponelement_4321_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (0))) { it.deselect(); continue; }
        }
        if (!weaponelement_4321_instances.has_selection()) goto event_49_89_end;
        for (ObjectIterator it(weaponelement_4321_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
        }
    }
    event_49_89_end: ;
}
void Frames::event_func_22494()
{
    // event 50_89
    {
        if (!(group_selections_1 && group_selections_weapon_select_1)) goto event_50_89_end;
        weapontype_4320_instances.clear_selection();
        for (ObjectIterator it(weapontype_4320_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (0))) { it.deselect(); continue; }
        }
        if (!weapontype_4320_instances.has_selection()) goto event_50_89_end;
        for (ObjectIterator it(weapontype_4320_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
        }
    }
    event_50_89_end: ;
}
void Frames::event_func_22495()
{
    // event 51_89
    {
        if (!(group_selections_1 && group_selections_weapon_select_1)) goto event_51_89_end;
        if (!((((Active*)get_instance(cursorweapon_4322_instances))->alterables->values.get(0)) == (0))) goto event_51_89_end;
        ((Active*)get_instance(cursorweapon_4322_instances))->set_direction(0);
        ((Active*)get_instance(cursorelement_4326_instances))->set_visible(false);
        ((Active*)get_instance(cursortype_4327_instances))->set_visible(false);
        ((Active*)get_instance(playerskintorque_467_instances))->force_animation(0);
    }
    event_51_89_end: ;
}
void Frames::event_func_22496()
{
    // event 52_89
    {
        if (!(group_selections_1 && group_selections_weapon_select_1)) goto event_52_89_end;
        if (!((((Active*)get_instance(cursorweapon_4322_instances))->alterables->values.get(0)) == (1))) goto event_52_89_end;
        ((Active*)get_instance(cursorelement_4326_instances))->set_visible(true);
        ((Active*)get_instance(cursorelement_4326_instances))->set_x(((Active*)get_instance(active3_497_instances))->get_action_x()+((Active*)get_instance(cursorweapon_4322_instances))->alterables->values.get(2)*48);
        ((Active*)get_instance(cursortype_4327_instances))->set_visible(true);
        ((Active*)get_instance(cursortype_4327_instances))->set_x(((Active*)get_instance(active6_311_instances))->get_action_x()+((Active*)get_instance(cursorweapon_4322_instances))->alterables->values.get(3)*48);
        ((Active*)get_instance(cursortype_4327_instances))->alterables->values.set(0, ((Active*)get_instance(cursorweapon_4322_instances))->alterables->values.get(3));
        ((Active*)get_instance(cursorelement_4326_instances))->alterables->values.set(0, ((Active*)get_instance(cursorweapon_4322_instances))->alterables->values.get(2));
        weaponelement_4321_instances.clear_selection();
        for (ObjectIterator it(weaponelement_4321_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(true);
        }
        weapontype_4320_instances.clear_selection();
        for (ObjectIterator it(weapontype_4320_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(true);
        }
        ((Active*)get_instance(playerskintorque_467_instances))->force_animation(0);
    }
    event_52_89_end: ;
}
void Frames::event_func_22497()
{
    // event 53_89
    {
        if (!(group_selections_1 && group_selections_weapon_select_1)) goto event_53_89_end;
        if (!((((Active*)get_instance(cursorweapon_4322_instances))->alterables->values.get(0)) == (2))) goto event_53_89_end;
        ((Active*)get_instance(cursorelement_4326_instances))->set_visible(true);
        ((Active*)get_instance(cursorelement_4326_instances))->set_x(((Active*)get_instance(active3_497_instances))->get_action_x()+((Active*)get_instance(cursorweapon_4322_instances))->alterables->values.get(4)*48);
        ((Active*)get_instance(cursortype_4327_instances))->set_visible(true);
        ((Active*)get_instance(cursortype_4327_instances))->set_x(((Active*)get_instance(active6_311_instances))->get_action_x()+((Active*)get_instance(cursorweapon_4322_instances))->alterables->values.get(5)*48);
        ((Active*)get_instance(cursortype_4327_instances))->alterables->values.set(0, ((Active*)get_instance(cursorweapon_4322_instances))->alterables->values.get(5));
        ((Active*)get_instance(cursorelement_4326_instances))->alterables->values.set(0, ((Active*)get_instance(cursorweapon_4322_instances))->alterables->values.get(4));
        weaponelement_4321_instances.clear_selection();
        for (ObjectIterator it(weaponelement_4321_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(true);
        }
        weapontype_4320_instances.clear_selection();
        for (ObjectIterator it(weapontype_4320_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(true);
        }
        ((Active*)get_instance(playerskintorque_467_instances))->force_animation(0);
    }
    event_53_89_end: ;
}
void Frames::event_func_22498()
{
    // event 54_89
    {
        if (!(group_selections_1 && group_selections_weapon_select_1)) goto event_54_89_end;
        if (!((((Active*)get_instance(cursorweapon_4322_instances))->alterables->values.get(0)) == (3))) goto event_54_89_end;
        ((Active*)get_instance(cursorelement_4326_instances))->set_visible(true);
        ((Active*)get_instance(cursorelement_4326_instances))->set_x(((Active*)get_instance(active3_497_instances))->get_action_x()+((Active*)get_instance(cursorweapon_4322_instances))->alterables->values.get(6)*48);
        ((Active*)get_instance(cursortype_4327_instances))->set_visible(true);
        ((Active*)get_instance(cursortype_4327_instances))->set_x(((Active*)get_instance(active6_311_instances))->get_action_x()+((Active*)get_instance(cursorweapon_4322_instances))->alterables->values.get(7)*48);
        ((Active*)get_instance(cursortype_4327_instances))->alterables->values.set(0, ((Active*)get_instance(cursorweapon_4322_instances))->alterables->values.get(7));
        ((Active*)get_instance(cursorelement_4326_instances))->alterables->values.set(0, ((Active*)get_instance(cursorweapon_4322_instances))->alterables->values.get(6));
        weaponelement_4321_instances.clear_selection();
        for (ObjectIterator it(weaponelement_4321_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(true);
        }
        weapontype_4320_instances.clear_selection();
        for (ObjectIterator it(weapontype_4320_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(true);
        }
        ((Active*)get_instance(playerskintorque_467_instances))->force_animation(0);
        ((TextBlitter*)get_instance(helpmessage2_4324_instances))->set_text(str_press_b_for_preview_379);
    }
    event_54_89_end: ;
}
void Frames::event_func_22499()
{
    // event 55_89
    {
        if (!(group_selections_1 && group_selections_weapon_select_1)) goto event_55_89_end;
        if (!((((Active*)get_instance(cursorweapon_4322_instances))->alterables->values.get(0)) == (4))) goto event_55_89_end;
        ((Active*)get_instance(cursorelement_4326_instances))->set_visible(false);
        ((Active*)get_instance(cursortype_4327_instances))->set_visible(false);
        ((Active*)get_instance(playerskintorque_467_instances))->force_animation(37);
        ((TextBlitter*)get_instance(helpmessage2_4324_instances))->set_text(str_press_start_to_380);
        ((TextBlitter*)get_instance(helpmessage_214_instances))->set_text(str_begin_381);
        ((TextBlitter*)get_instance(helpmessage2_4324_instances))->set_visible(true);
    }
    event_55_89_end: ;
}
void Frames::event_func_22500()
{
    // event 56_89
    {
        if (!(group_selections_1 && group_selections_weapon_select_1)) goto event_56_89_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(7)) == (1))) goto event_56_89_end;
        if (!((((Active*)get_instance(cursorweapon_4322_instances))->alterables->values.get(0)) > (0))) goto event_56_89_end;
        if (!((((Active*)get_instance(cursorweapon_4322_instances))->alterables->values.get(0)) < (4))) goto event_56_89_end;
        if (!((((Active*)get_instance(cursorweapon_4322_instances))->alterables->values.get(9)) <= (0))) goto event_56_89_end;
            group_selections_weapon_select_1 = false;
    
        if (!group_selections_element_select_1) {
            group_selections_element_select_1 = true;
        }
        media.play_id(SOUND_UI_MOVE_64, -1, 1);
        ((Active*)get_instance(cursorweapon_4322_instances))->alterables->values.set(9, 3);
    }
    event_56_89_end: ;
}
void Frames::event_func_22501()
{
    // event 57_89
    bool or_result_57_89 = false;
    bool or_temp_result_57_89_0 = false;
    {
        if (!(group_selections_1 && group_selections_weapon_select_1)) goto or_event_57_89_0_end;
        inputsp1_21_instances.clear_selection();
        for (ObjectIterator it(inputsp1_21_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(15)) == (1))) { it.deselect(); continue; }
        }
        if (!inputsp1_21_instances.has_selection()) goto or_event_57_89_0_end;
        cursorweapon_4322_instances.clear_selection();
        for (ObjectIterator it(cursorweapon_4322_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (4))) { it.deselect(); continue; }
        }
        if (!cursorweapon_4322_instances.has_selection()) goto or_event_57_89_0_end;
        or_result_57_89 = true;
        or_temp_result_57_89_0 = true;
    }
    or_event_57_89_0_end: ;
    inputsp1_21_instances.clear_saved_selection();
    cursorweapon_4322_instances.clear_saved_selection();
    if (or_temp_result_57_89_0) {
        inputsp1_21_instances.save_selection();
        cursorweapon_4322_instances.save_selection();
    }
    // event 57_89
    bool or_temp_result_57_89_1 = false;
    {
        if (!(group_selections_1 && group_selections_weapon_select_1)) goto or_event_57_89_1_end;
        inputsp1_21_instances.clear_selection();
        for (ObjectIterator it(inputsp1_21_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(12)) == (1))) { it.deselect(); continue; }
        }
        if (!inputsp1_21_instances.has_selection()) goto or_event_57_89_1_end;
        cursorweapon_4322_instances.clear_selection();
        for (ObjectIterator it(cursorweapon_4322_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (4))) { it.deselect(); continue; }
        }
        if (!cursorweapon_4322_instances.has_selection()) goto or_event_57_89_1_end;
        or_result_57_89 = true;
        or_temp_result_57_89_1 = true;
        or_event_57_89_1_end: ;
        if (or_temp_result_57_89_1) {
            inputsp1_21_instances.save_selection();
            cursorweapon_4322_instances.save_selection();
        }
        if (!or_result_57_89) goto or_final_or_event_57_89_1_end;
        inputsp1_21_instances.empty_selection();
        cursorweapon_4322_instances.empty_selection();
        if (or_temp_result_57_89_0 || or_temp_result_57_89_1) {
            inputsp1_21_instances.restore_selection();
        }
        if (or_temp_result_57_89_0 || or_temp_result_57_89_1) {
            cursorweapon_4322_instances.restore_selection();
        }
            group_selections_weapon_select_1 = false;
    
        if (!group_start_stage_1) {
            group_start_stage_1 = true;
        }
        media.play_id(SOUND_UI_PAUSE_63, -1, 1);
        for (ObjectIterator it(cursorweapon_4322_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(10, 1+randrange_event(2));
        }
        savedata_28_instances.clear_selection();
        for (ObjectIterator it(savedata_28_instances); !it.end(); ++it) {
            ((ArrayObject*)*it)->set_value(((Active*)get_single(cursorweapon_4322_instances, it.current_index, default_active_instance))->alterables->values.get(2), 1, 26);
            ((ArrayObject*)*it)->set_value(((Active*)get_single(cursorweapon_4322_instances, it.current_index, default_active_instance))->alterables->values.get(3), 1, 27);
            ((ArrayObject*)*it)->set_value(((Active*)get_single(cursorweapon_4322_instances, it.current_index, default_active_instance))->alterables->values.get(4), 1, 28);
            ((ArrayObject*)*it)->set_value(((Active*)get_single(cursorweapon_4322_instances, it.current_index, default_active_instance))->alterables->values.get(5), 1, 29);
            ((ArrayObject*)*it)->set_value(((Active*)get_single(cursorweapon_4322_instances, it.current_index, default_active_instance))->alterables->values.get(6), 1, 30);
            ((ArrayObject*)*it)->set_value(((Active*)get_single(cursorweapon_4322_instances, it.current_index, default_active_instance))->alterables->values.get(7), 1, 31);
        }
        playerskintorquearm_466_instances.clear_selection();
        for (ObjectIterator it(playerskintorquearm_466_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(6, string_to_number(mid_string(global_strings->get(12), (((ArrayObject*)get_single(savedata_28_instances, it.current_index))->get_value(1, 26)*3+((ArrayObject*)get_single(savedata_28_instances, it.current_index))->get_value(1, 27))*3, 3)));
            ((Active*)*it)->alterables->values.set(7, string_to_number(mid_string(global_strings->get(12), (((ArrayObject*)get_single(savedata_28_instances, it.current_index))->get_value(1, 28)*3+((ArrayObject*)get_single(savedata_28_instances, it.current_index))->get_value(1, 29))*3, 3)));
            ((Active*)*it)->alterables->values.set(8, string_to_number(mid_string(global_strings->get(12), (((ArrayObject*)get_single(savedata_28_instances, it.current_index))->get_value(1, 30)*3+((ArrayObject*)get_single(savedata_28_instances, it.current_index))->get_value(1, 31))*3, 3)));
            ((Active*)*it)->alterables->values.set(9, ((Active*)*it)->alterables->values.get(6)*0.1);
            ((Active*)*it)->alterables->values.set(10, ((Active*)*it)->alterables->values.get(7)*0.1);
            ((Active*)*it)->alterables->values.set(11, ((Active*)*it)->alterables->values.get(8)*0.1);
        }
        torque3_4314_instances.clear_selection();
        for (ObjectIterator it(torque3_4314_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, ((Active*)get_instance(playerinput_19_instances, it.current_index, default_active_instance))->alterables->values.get(0));
        }
    }
    or_final_or_event_57_89_1_end: ;
}
void Frames::event_func_22502()
{
    // event 58_89
    {
        if (!(group_selections_1 && group_selections_element_select_1)) goto event_58_89_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(9)) == (1))) goto event_58_89_end;
        if (!((((Active*)get_instance(cursorelement_4326_instances))->alterables->values.get(0)) < (4))) goto event_58_89_end;
        ((Active*)get_instance(cursorelement_4326_instances))->alterables->values.add(0, 1);
        media.play_id(SOUND_MENU_SCROLL_142, -1, 1);
    }
    event_58_89_end: ;
}
void Frames::event_func_22503()
{
    // event 59_89
    {
        if (!(group_selections_1 && group_selections_element_select_1)) goto event_59_89_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(8)) == (1))) goto event_59_89_end;
        if (!((((Active*)get_instance(cursorelement_4326_instances))->alterables->values.get(0)) > (0))) goto event_59_89_end;
        ((Active*)get_instance(cursorelement_4326_instances))->alterables->values.sub(0, 1);
        media.play_id(SOUND_MENU_SCROLL_142, -1, 1);
    }
    event_59_89_end: ;
}
void Frames::event_func_22504()
{
    // event 60_89
    {
        if (!(group_selections_1 && group_selections_element_select_1)) goto event_60_89_end;
        ((Active*)get_instance(cursorelement_4326_instances))->restore_frame();
        ((Active*)get_instance(cursorweapon_4322_instances))->force_frame(0);
        ((Active*)get_instance(cursortype_4327_instances))->force_frame(0);
        {
            ((Active*)get_instance(active3_497_instances))->blend_color.set_semi_transparency(0);
        }
        {
            ((Active*)get_instance(active_98_instances))->blend_color.set_semi_transparency(64);
        }
        {
            ((Active*)get_instance(active6_311_instances))->blend_color.set_semi_transparency(64);
        }
        ((Active*)get_instance(cursorelement_4326_instances))->alterables->values.set(8, (((Active*)get_instance(cursorelement_4326_instances))->alterables->values.get(8)*3+1+((Active*)get_instance(active3_497_instances))->get_action_x()+((Active*)get_instance(cursorelement_4326_instances))->alterables->values.get(0)*48)*0.25);
        ((Active*)get_instance(cursorelement_4326_instances))->set_x(((Active*)get_instance(cursorelement_4326_instances))->alterables->values.get(8));
    }
    event_60_89_end: ;
}
void Frames::event_func_22505()
{
    // event 61_89
    {
        if (!(group_selections_1 && group_selections_element_select_1)) goto event_61_89_end;
        if (!((((Active*)get_instance(cursorweapon_4322_instances))->alterables->values.get(0)) == (1))) goto event_61_89_end;
        ((Active*)get_instance(cursorweapon_4322_instances))->alterables->values.set(2, ((Active*)get_instance(cursorelement_4326_instances))->alterables->values.get(0));
    }
    event_61_89_end: ;
}
void Frames::event_func_22506()
{
    // event 62_89
    {
        if (!(group_selections_1 && group_selections_element_select_1)) goto event_62_89_end;
        if (!((((Active*)get_instance(cursorweapon_4322_instances))->alterables->values.get(0)) == (2))) goto event_62_89_end;
        ((Active*)get_instance(cursorweapon_4322_instances))->alterables->values.set(4, ((Active*)get_instance(cursorelement_4326_instances))->alterables->values.get(0));
    }
    event_62_89_end: ;
}
void Frames::event_func_22507()
{
    // event 63_89
    {
        if (!(group_selections_1 && group_selections_element_select_1)) goto event_63_89_end;
        if (!((((Active*)get_instance(cursorweapon_4322_instances))->alterables->values.get(0)) == (3))) goto event_63_89_end;
        ((Active*)get_instance(cursorweapon_4322_instances))->alterables->values.set(6, ((Active*)get_instance(cursorelement_4326_instances))->alterables->values.get(0));
    }
    event_63_89_end: ;
}
void Frames::event_func_22508()
{
    // event 64_89
    {
        if (!(group_selections_1 && group_selections_element_select_1)) goto event_64_89_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(6)) == (1))) goto event_64_89_end;
        if (!((((Active*)get_instance(cursorweapon_4322_instances))->alterables->values.get(9)) <= (0))) goto event_64_89_end;
            group_selections_element_select_1 = false;
    
        if (!group_selections_weapon_select_1) {
            group_selections_weapon_select_1 = true;
        }
        media.play_id(SOUND_UI_MOVE_64, -1, 1);
        ((Active*)get_instance(cursorweapon_4322_instances))->alterables->values.set(9, 3);
    }
    event_64_89_end: ;
}
void Frames::event_func_22509()
{
    // event 65_89
    {
        if (!(group_selections_1 && group_selections_type_select_1)) goto event_65_89_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(9)) == (1))) goto event_65_89_end;
        if (!((((Active*)get_instance(cursortype_4327_instances))->alterables->values.get(0)) < (2))) goto event_65_89_end;
        ((Active*)get_instance(cursortype_4327_instances))->alterables->values.add(0, 1);
        media.play_id(SOUND_MENU_SCROLL_142, -1, 1);
    }
    event_65_89_end: ;
}
void Frames::event_func_22510()
{
    // event 66_89
    {
        if (!(group_selections_1 && group_selections_type_select_1)) goto event_66_89_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(8)) == (1))) goto event_66_89_end;
        if (!((((Active*)get_instance(cursortype_4327_instances))->alterables->values.get(0)) > (0))) goto event_66_89_end;
        ((Active*)get_instance(cursortype_4327_instances))->alterables->values.sub(0, 1);
        media.play_id(SOUND_MENU_SCROLL_142, -1, 1);
    }
    event_66_89_end: ;
}
void Frames::event_func_22511()
{
    // event 67_89
    {
        if (!(group_selections_1 && group_selections_type_select_1)) goto event_67_89_end;
        ((Active*)get_instance(cursorweapon_4322_instances))->force_frame(0);
        {
            ((Active*)get_instance(active_98_instances))->blend_color.set_semi_transparency(64);
        }
        {
            ((Active*)get_instance(active3_497_instances))->blend_color.set_semi_transparency(64);
        }
        {
            ((Active*)get_instance(active6_311_instances))->blend_color.set_semi_transparency(0);
        }
        ((Active*)get_instance(cursorelement_4326_instances))->force_frame(0);
        ((Active*)get_instance(cursortype_4327_instances))->restore_frame();
        ((Active*)get_instance(cursortype_4327_instances))->alterables->values.set(8, (((Active*)get_instance(cursortype_4327_instances))->alterables->values.get(8)*3+1+((Active*)get_instance(active6_311_instances))->get_action_x()+((Active*)get_instance(cursortype_4327_instances))->alterables->values.get(0)*48)*0.25);
        ((Active*)get_instance(cursortype_4327_instances))->set_x(((Active*)get_instance(cursortype_4327_instances))->alterables->values.get(8));
    }
    event_67_89_end: ;
}
void Frames::event_func_22512()
{
    // event 68_89
    {
        if (!(group_selections_1 && group_selections_type_select_1)) goto event_68_89_end;
        if (!((((Active*)get_instance(cursorweapon_4322_instances))->alterables->values.get(0)) == (1))) goto event_68_89_end;
        ((Active*)get_instance(cursorweapon_4322_instances))->alterables->values.set(3, ((Active*)get_instance(cursortype_4327_instances))->alterables->values.get(0));
    }
    event_68_89_end: ;
}
void Frames::event_func_22513()
{
    // event 69_89
    {
        if (!(group_selections_1 && group_selections_type_select_1)) goto event_69_89_end;
        if (!((((Active*)get_instance(cursorweapon_4322_instances))->alterables->values.get(0)) == (2))) goto event_69_89_end;
        ((Active*)get_instance(cursorweapon_4322_instances))->alterables->values.set(5, ((Active*)get_instance(cursortype_4327_instances))->alterables->values.get(0));
    }
    event_69_89_end: ;
}
void Frames::event_func_22514()
{
    // event 70_89
    {
        if (!(group_selections_1 && group_selections_type_select_1)) goto event_70_89_end;
        if (!((((Active*)get_instance(cursorweapon_4322_instances))->alterables->values.get(0)) == (3))) goto event_70_89_end;
        ((Active*)get_instance(cursorweapon_4322_instances))->alterables->values.set(7, ((Active*)get_instance(cursortype_4327_instances))->alterables->values.get(0));
    }
    event_70_89_end: ;
}
void Frames::event_func_22515()
{
    // event 71_89
    {
        if (!(group_selections_1 && group_selections_type_select_1)) goto event_71_89_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(6)) == (1))) goto event_71_89_end;
        if (!((((Active*)get_instance(cursorweapon_4322_instances))->alterables->values.get(9)) <= (0))) goto event_71_89_end;
            group_selections_type_select_1 = false;
    
        if (!group_selections_element_select_1) {
            group_selections_element_select_1 = true;
        }
        media.play_id(SOUND_UI_MOVE_64, -1, 1);
        ((Active*)get_instance(cursorweapon_4322_instances))->alterables->values.set(9, 3);
    }
    event_71_89_end: ;
}
void Frames::event_func_22516()
{
    // event 72_89
    {
        // group: Demo Mode
        weapontype_4320_instances.clear_selection();
        for (ObjectIterator it(weapontype_4320_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_y()) > (128))) { it.deselect(); continue; }
        }
        if (!weapontype_4320_instances.has_selection()) goto event_72_89_end;
        if (!((((Active*)get_instance(active_98_instances))->alterables->values.get(0)) == (1))) goto event_72_89_end;
        ((Active*)get_instance(cursortype_4327_instances))->set_y(-100);
        for (ObjectIterator it(weapontype_4320_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(-100);
        }
        ((Active*)get_instance(active6_311_instances))->set_direction(1);
    }
    event_72_89_end: ;
}
void Frames::event_func_22517()
{
    // event 73_89
    {
        weapontype_4320_instances.clear_selection();
        for (ObjectIterator it(weapontype_4320_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (0))) { it.deselect(); continue; }
        }
        if (!weapontype_4320_instances.has_selection()) goto event_73_89_end;
        for (ObjectIterator it(weapontype_4320_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(((Active*)get_instance(cursorelement_4326_instances))->alterables->values.get(0));
        }
    }
    event_73_89_end: ;
}
void Frames::event_func_22518()
{
    // event 74_89
    {
        if (!((((Active*)get_instance(cursorweapon_4322_instances))->alterables->values.get(9)) > (0))) goto event_74_89_end;
        ((Active*)get_instance(cursorweapon_4322_instances))->alterables->values.sub(9, 1);
    }
    event_74_89_end: ;
}
void Frames::event_func_22519()
{
    // event 75_89
    {
        // group: Weapon Sampling
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(5)) == (1))) goto event_75_89_end;
        if (!((((Active*)get_instance(cursorweapon_4322_instances))->alterables->values.get(0)) < (4))) goto event_75_89_end;
        if (not_always_75_89 > loop_count) {
            not_always_75_89 = loop_count + 2;
            goto event_75_89_end;
        }
        not_always_75_89 = loop_count + 2;
        ((TextBlitter*)get_instance(helpmessage2_4324_instances))->set_visible(false);
    }
    event_75_89_end: ;
}
void Frames::event_func_22520()
{
    // event 76_89
    {
        // group: Weapon Types
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(5)) == (1))) goto event_76_89_end;
        if (!((((Active*)get_instance(cursorweapon_4322_instances))->alterables->values.get(0)) < (4))) goto event_76_89_end;
        if (!((((Active*)get_instance(playerskintorquearm_466_instances))->alterables->values.get(2)) <= (0))) goto event_76_89_end;
        if (!((((Active*)get_instance(cursorweapon_4322_instances))->alterables->values.get(0)) == (0))) goto event_76_89_end;
        ((Active*)get_instance(playerskintorque_467_instances))->force_animation(0);
        ((Active*)get_instance(playerskintorque_467_instances))->set_direction(1);
        ((Active*)get_instance(playerskintorque_467_instances))->restore_speed();
        ((Active*)get_instance(playerskintorque_467_instances))->force_frame(0);
        ((Active*)get_instance(playerskintorque_467_instances))->restore_frame();
        media.play_id(SOUND_TORQUE_LASER_460, -1, 1);
        {
            FrameObject * parent = ((Active*)get_instance(playerskintorque_467_instances));
            if (parent == NULL) goto pos_end_76_89_0;
            ((Active*)get_instance(playerskintorquearm_466_instances))->set_global_position(parent->get_action_x() + 0, parent->get_action_y() + 0);
            pos_end_76_89_0: ;
        }
        ((Active*)get_instance(playerskintorquearm_466_instances))->set_angle(0, 0);
        ((Active*)get_instance(playerskintorquearm_466_instances))->set_direction(0);
        ((Active*)get_instance(playerskintorquearm_466_instances))->set_visible(true);
        ((Active*)get_instance(playerskintorquearm_466_instances))->alterables->values.set(0, 30);
        ((Active*)get_instance(playerskintorquearm_466_instances))->alterables->values.set(2, 10);
        FrameObject * single_instance_76_89_1; single_instance_76_89_1 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(playerskintorquearm_466_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_playerprojectile_337(parent->get_action_x() - parent->layer->off_x + 8, parent->get_action_y() - parent->layer->off_y + 0), parent->layer);
                if (single_instance_76_89_1 == NULL)
                    single_instance_76_89_1 = new_obj;
            }
        }
        if (single_instance_76_89_1 == NULL) {
            single_instance_76_89_1 = add_object(create_playerprojectile_337(0, 0), 0);
            single_instance_76_89_1->destroy();
        }
        FrameObject * single_instance_76_89_2; single_instance_76_89_2 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(playerskintorquearm_466_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectswhiteburst_5(parent->get_action_x() - parent->layer->off_x + 8, parent->get_action_y() - parent->layer->off_y + 0), parent->layer);
                if (single_instance_76_89_2 == NULL)
                    single_instance_76_89_2 = new_obj;
            }
        }
        if (single_instance_76_89_2 == NULL) {
            single_instance_76_89_2 = add_object(create_effectswhiteburst_5(0, 0), 0);
            single_instance_76_89_2->destroy();
        }
        ((Active*)((Active*)single_instance_76_89_2))->set_x_scale(0.25);
        ((Active*)((Active*)single_instance_76_89_2))->set_y_scale(0.75);
        ((Active*)((Active*)single_instance_76_89_1))->force_animation(10);
        ((Active*)((Active*)single_instance_76_89_1))->force_frame(0);
        ((Active*)((Active*)single_instance_76_89_1))->alterables->values.set(0, ((Active*)single_instance_76_89_1)->get_x());
        ((Active*)((Active*)single_instance_76_89_1))->alterables->values.set(1, ((Active*)single_instance_76_89_1)->get_y());
        ((Active*)((Active*)single_instance_76_89_1))->alterables->values.set(2, 12);
        ((Active*)((Active*)single_instance_76_89_1))->alterables->values.set(7, -10);
    }
    event_76_89_end: ;
}
void Frames::event_func_22521()
{
    // event 77_89
    {
        // group: Weapon Types
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(5)) == (1))) goto event_77_89_end;
        if (!((((Active*)get_instance(cursorweapon_4322_instances))->alterables->values.get(0)) < (4))) goto event_77_89_end;
        if (!((((Active*)get_instance(playerskintorquearm_466_instances))->alterables->values.get(2)) <= (0))) goto event_77_89_end;
        if (!((((ArrayObject*)get_instance(savedata_28_instances))->get_value(1, 10)) == (0))) goto event_77_89_end;
        if (!((((ArrayObject*)get_instance(savedata_28_instances))->get_value(1, 11)) == (0))) goto event_77_89_end;
        FrameObject * single_instance_77_89_0; single_instance_77_89_0 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(playerskintorquearm_466_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_playerprojectile_337(parent->get_action_x() - parent->layer->off_x + 8, parent->get_action_y() - parent->layer->off_y + 0), parent->layer);
                if (single_instance_77_89_0 == NULL)
                    single_instance_77_89_0 = new_obj;
            }
        }
        if (single_instance_77_89_0 == NULL) {
            single_instance_77_89_0 = add_object(create_playerprojectile_337(0, 0), 0);
            single_instance_77_89_0->destroy();
        }
        ((Active*)((Active*)single_instance_77_89_0))->force_animation(10);
        ((Active*)((Active*)single_instance_77_89_0))->force_frame(2);
        ((Active*)((Active*)single_instance_77_89_0))->alterables->values.set(0, ((Active*)single_instance_77_89_0)->get_x());
        ((Active*)((Active*)single_instance_77_89_0))->alterables->values.set(1, ((Active*)single_instance_77_89_0)->get_y());
        ((Active*)((Active*)single_instance_77_89_0))->alterables->values.set(2, 8);
        ((Active*)((Active*)single_instance_77_89_0))->alterables->values.set(9, 1);
        ((Active*)((Active*)single_instance_77_89_0))->alterables->values.set(7, -15);
        ((Active*)((Active*)single_instance_77_89_0))->alterables->values.set(3, -3);
    }
    event_77_89_end: ;
}
void Frames::event_func_22522()
{
    // event 78_89
    {
        // group: Weapon Types
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(5)) == (1))) goto event_78_89_end;
        if (!((((Active*)get_instance(cursorweapon_4322_instances))->alterables->values.get(0)) < (4))) goto event_78_89_end;
        if (!((((Active*)get_instance(playerskintorquearm_466_instances))->alterables->values.get(2)) <= (0))) goto event_78_89_end;
        if (!((((ArrayObject*)get_instance(savedata_28_instances))->get_value(1, 10)) == (0))) goto event_78_89_end;
        if (!((((ArrayObject*)get_instance(savedata_28_instances))->get_value(1, 11)) == (0))) goto event_78_89_end;
        FrameObject * single_instance_78_89_0; single_instance_78_89_0 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(playerskintorquearm_466_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_playerprojectile_337(parent->get_action_x() - parent->layer->off_x + 8, parent->get_action_y() - parent->layer->off_y + 0), parent->layer);
                if (single_instance_78_89_0 == NULL)
                    single_instance_78_89_0 = new_obj;
            }
        }
        if (single_instance_78_89_0 == NULL) {
            single_instance_78_89_0 = add_object(create_playerprojectile_337(0, 0), 0);
            single_instance_78_89_0->destroy();
        }
        ((Active*)((Active*)single_instance_78_89_0))->force_animation(10);
        ((Active*)((Active*)single_instance_78_89_0))->force_frame(2);
        ((Active*)((Active*)single_instance_78_89_0))->alterables->values.set(0, ((Active*)single_instance_78_89_0)->get_x());
        ((Active*)((Active*)single_instance_78_89_0))->alterables->values.set(1, ((Active*)single_instance_78_89_0)->get_y());
        ((Active*)((Active*)single_instance_78_89_0))->alterables->values.set(2, 10);
        ((Active*)((Active*)single_instance_78_89_0))->alterables->values.set(9, 1);
        ((Active*)((Active*)single_instance_78_89_0))->alterables->values.set(7, -15);
    }
    event_78_89_end: ;
}
void Frames::event_func_22523()
{
    // event 79_89
    {
        // group: Weapon Types
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(5)) == (1))) goto event_79_89_end;
        if (!((((Active*)get_instance(cursorweapon_4322_instances))->alterables->values.get(0)) < (4))) goto event_79_89_end;
        if (!((((Active*)get_instance(playerskintorquearm_466_instances))->alterables->values.get(2)) <= (0))) goto event_79_89_end;
        if (!((((ArrayObject*)get_instance(savedata_28_instances))->get_value(1, 10)) == (0))) goto event_79_89_end;
        if (!((((ArrayObject*)get_instance(savedata_28_instances))->get_value(1, 11)) == (0))) goto event_79_89_end;
        ((Active*)get_instance(playerskintorque_467_instances))->force_animation(0);
        ((Active*)get_instance(playerskintorque_467_instances))->set_direction(1);
        ((Active*)get_instance(playerskintorque_467_instances))->restore_speed();
        ((Active*)get_instance(playerskintorque_467_instances))->force_frame(0);
        ((Active*)get_instance(playerskintorque_467_instances))->restore_frame();
        media.play_id(SOUND_TORQUE_WOODBUSTER_461, -1, 1);
        {
            FrameObject * parent = ((Active*)get_instance(playerskintorque_467_instances));
            if (parent == NULL) goto pos_end_79_89_0;
            ((Active*)get_instance(playerskintorquearm_466_instances))->set_global_position(parent->get_action_x() + 0, parent->get_action_y() + 0);
            pos_end_79_89_0: ;
        }
        ((Active*)get_instance(playerskintorquearm_466_instances))->set_angle(0, 0);
        ((Active*)get_instance(playerskintorquearm_466_instances))->set_direction(0);
        ((Active*)get_instance(playerskintorquearm_466_instances))->set_visible(true);
        ((Active*)get_instance(playerskintorquearm_466_instances))->alterables->values.set(0, 30);
        ((Active*)get_instance(playerskintorquearm_466_instances))->alterables->values.set(2, 12);
        FrameObject * single_instance_79_89_1; single_instance_79_89_1 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(playerskintorquearm_466_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_playerprojectile_337(parent->get_action_x() - parent->layer->off_x + 8, parent->get_action_y() - parent->layer->off_y + 0), parent->layer);
                if (single_instance_79_89_1 == NULL)
                    single_instance_79_89_1 = new_obj;
            }
        }
        if (single_instance_79_89_1 == NULL) {
            single_instance_79_89_1 = add_object(create_playerprojectile_337(0, 0), 0);
            single_instance_79_89_1->destroy();
        }
        FrameObject * single_instance_79_89_2; single_instance_79_89_2 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(playerskintorquearm_466_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectswhiteburst_5(parent->get_action_x() - parent->layer->off_x + 8, parent->get_action_y() - parent->layer->off_y + 0), parent->layer);
                if (single_instance_79_89_2 == NULL)
                    single_instance_79_89_2 = new_obj;
            }
        }
        if (single_instance_79_89_2 == NULL) {
            single_instance_79_89_2 = add_object(create_effectswhiteburst_5(0, 0), 0);
            single_instance_79_89_2->destroy();
        }
        ((Active*)((Active*)single_instance_79_89_2))->set_x_scale(0.25);
        ((Active*)((Active*)single_instance_79_89_2))->set_y_scale(0.75);
        ((Active*)((Active*)single_instance_79_89_1))->force_animation(10);
        ((Active*)((Active*)single_instance_79_89_1))->force_frame(2);
        ((Active*)((Active*)single_instance_79_89_1))->alterables->values.set(0, ((Active*)single_instance_79_89_1)->get_x());
        ((Active*)((Active*)single_instance_79_89_1))->alterables->values.set(1, ((Active*)single_instance_79_89_1)->get_y());
        ((Active*)((Active*)single_instance_79_89_1))->alterables->values.set(2, 8);
        ((Active*)((Active*)single_instance_79_89_1))->alterables->values.set(9, 1);
        ((Active*)((Active*)single_instance_79_89_1))->alterables->values.set(7, -15);
        ((Active*)((Active*)single_instance_79_89_1))->alterables->values.set(3, 3);
    }
    event_79_89_end: ;
}
void Frames::event_func_22524()
{
    // event 80_89
    {
        // group: Weapon Types
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(5)) == (1))) goto event_80_89_end;
        if (!((((Active*)get_instance(cursorweapon_4322_instances))->alterables->values.get(0)) < (4))) goto event_80_89_end;
        if (!((((Active*)get_instance(playerskintorquearm_466_instances))->alterables->values.get(2)) <= (0))) goto event_80_89_end;
        if (!((((ArrayObject*)get_instance(savedata_28_instances))->get_value(1, 10)) == (0))) goto event_80_89_end;
        if (!((((ArrayObject*)get_instance(savedata_28_instances))->get_value(1, 11)) == (1))) goto event_80_89_end;
        ((Active*)get_instance(playerskintorque_467_instances))->force_animation(0);
        ((Active*)get_instance(playerskintorque_467_instances))->set_direction(1);
        ((Active*)get_instance(playerskintorque_467_instances))->restore_speed();
        ((Active*)get_instance(playerskintorque_467_instances))->force_frame(0);
        ((Active*)get_instance(playerskintorque_467_instances))->restore_frame();
        {
            FrameObject * parent = ((Active*)get_instance(playerskintorque_467_instances));
            if (parent == NULL) goto pos_end_80_89_0;
            ((Active*)get_instance(playerskintorquearm_466_instances))->set_global_position(parent->get_action_x() + 0, parent->get_action_y() + 0);
            pos_end_80_89_0: ;
        }
        ((Active*)get_instance(playerskintorquearm_466_instances))->set_angle(0, 0);
        ((Active*)get_instance(playerskintorquearm_466_instances))->set_direction(0);
        ((Active*)get_instance(playerskintorquearm_466_instances))->set_visible(true);
        ((Active*)get_instance(playerskintorquearm_466_instances))->alterables->values.set(0, 30);
        ((Active*)get_instance(playerskintorquearm_466_instances))->alterables->values.set(2, 30);
        FrameObject * single_instance_80_89_1; single_instance_80_89_1 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(playerskintorquearm_466_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_playerprojectile_337(parent->get_action_x() - parent->layer->off_x + 8, parent->get_action_y() - parent->layer->off_y + 0), parent->layer);
                if (single_instance_80_89_1 == NULL)
                    single_instance_80_89_1 = new_obj;
            }
        }
        if (single_instance_80_89_1 == NULL) {
            single_instance_80_89_1 = add_object(create_playerprojectile_337(0, 0), 0);
            single_instance_80_89_1->destroy();
        }
        FrameObject * single_instance_80_89_2; single_instance_80_89_2 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(playerskintorquearm_466_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectswhiteburst_5(parent->get_action_x() - parent->layer->off_x + 8, parent->get_action_y() - parent->layer->off_y + 0), parent->layer);
                if (single_instance_80_89_2 == NULL)
                    single_instance_80_89_2 = new_obj;
            }
        }
        if (single_instance_80_89_2 == NULL) {
            single_instance_80_89_2 = add_object(create_effectswhiteburst_5(0, 0), 0);
            single_instance_80_89_2->destroy();
        }
        ((Active*)((Active*)single_instance_80_89_2))->set_x_scale(0.25);
        ((Active*)((Active*)single_instance_80_89_2))->set_y_scale(0.75);
        ((Active*)((Active*)single_instance_80_89_1))->force_animation(10);
        ((Active*)((Active*)single_instance_80_89_1))->force_frame(1);
        ((Active*)((Active*)single_instance_80_89_1))->alterables->values.set(0, ((Active*)single_instance_80_89_1)->get_x());
        ((Active*)((Active*)single_instance_80_89_1))->alterables->values.set(1, ((Active*)single_instance_80_89_1)->get_y());
        ((Active*)((Active*)single_instance_80_89_1))->alterables->values.set(2, 8);
        ((Active*)((Active*)single_instance_80_89_1))->alterables->values.set(9, 2);
        ((Active*)((Active*)single_instance_80_89_1))->alterables->values.set(7, -20);
        media.play_id(SOUND_TORQUE_WOODBOMB_2_462, -1, 1);
    }
    event_80_89_end: ;
}
void Frames::event_func_22525()
{
    // event 81_89
    {
        // group: Weapon Types
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(5)) == (1))) goto event_81_89_end;
        if (!((((Active*)get_instance(cursorweapon_4322_instances))->alterables->values.get(0)) < (4))) goto event_81_89_end;
        if (!((((Active*)get_instance(playerskintorquearm_466_instances))->alterables->values.get(2)) <= (0))) goto event_81_89_end;
        if (!((((ArrayObject*)get_instance(savedata_28_instances))->get_value(1, 10)) == (0))) goto event_81_89_end;
        if (!((((ArrayObject*)get_instance(savedata_28_instances))->get_value(1, 11)) == (2))) goto event_81_89_end;
        ((Active*)get_instance(playerskintorque_467_instances))->force_animation(0);
        ((Active*)get_instance(playerskintorque_467_instances))->set_direction(1);
        ((Active*)get_instance(playerskintorque_467_instances))->restore_speed();
        ((Active*)get_instance(playerskintorque_467_instances))->force_frame(0);
        ((Active*)get_instance(playerskintorque_467_instances))->restore_frame();
        {
            FrameObject * parent = ((Active*)get_instance(playerskintorque_467_instances));
            if (parent == NULL) goto pos_end_81_89_0;
            ((Active*)get_instance(playerskintorquearm_466_instances))->set_global_position(parent->get_action_x() + 0, parent->get_action_y() + 0);
            pos_end_81_89_0: ;
        }
        ((Active*)get_instance(playerskintorquearm_466_instances))->set_angle(0, 0);
        ((Active*)get_instance(playerskintorquearm_466_instances))->set_direction(0);
        ((Active*)get_instance(playerskintorquearm_466_instances))->set_visible(true);
        ((Active*)get_instance(playerskintorquearm_466_instances))->alterables->values.set(0, 30);
        ((Active*)get_instance(playerskintorquearm_466_instances))->alterables->values.set(2, 30);
        FrameObject * single_instance_81_89_1; single_instance_81_89_1 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(playerskintorquearm_466_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_playerprojectile_337(parent->get_action_x() - parent->layer->off_x + 8, parent->get_action_y() - parent->layer->off_y + 0), parent->layer);
                if (single_instance_81_89_1 == NULL)
                    single_instance_81_89_1 = new_obj;
            }
        }
        if (single_instance_81_89_1 == NULL) {
            single_instance_81_89_1 = add_object(create_playerprojectile_337(0, 0), 0);
            single_instance_81_89_1->destroy();
        }
        FrameObject * single_instance_81_89_2; single_instance_81_89_2 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(playerskintorquearm_466_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectswhiteburst_5(parent->get_action_x() - parent->layer->off_x + 8, parent->get_action_y() - parent->layer->off_y + 0), parent->layer);
                if (single_instance_81_89_2 == NULL)
                    single_instance_81_89_2 = new_obj;
            }
        }
        if (single_instance_81_89_2 == NULL) {
            single_instance_81_89_2 = add_object(create_effectswhiteburst_5(0, 0), 0);
            single_instance_81_89_2->destroy();
        }
        ((Active*)((Active*)single_instance_81_89_2))->set_x_scale(0.25);
        ((Active*)((Active*)single_instance_81_89_2))->set_y_scale(0.75);
        ((Active*)((Active*)single_instance_81_89_1))->force_animation(10);
        ((Active*)((Active*)single_instance_81_89_1))->force_frame(4);
        ((Active*)((Active*)single_instance_81_89_1))->alterables->values.set(0, ((Active*)single_instance_81_89_1)->get_x());
        ((Active*)((Active*)single_instance_81_89_1))->alterables->values.set(1, ((Active*)single_instance_81_89_1)->get_y());
        ((Active*)((Active*)single_instance_81_89_1))->alterables->values.set(9, 3);
        ((Active*)((Active*)single_instance_81_89_1))->alterables->values.set(7, -90);
        media.play_id(SOUND_TORQUE_WOODFLYER_463, -1, 1);
        ((Active*)((Active*)single_instance_81_89_1))->alterables->values.set(13, 1);
    }
    event_81_89_end: ;
}
void Frames::event_func_22526()
{
    // event 82_89
    {
        // group: Weapon Types
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(5)) == (1))) goto event_82_89_end;
        if (!((((Active*)get_instance(cursorweapon_4322_instances))->alterables->values.get(0)) < (4))) goto event_82_89_end;
        if (!((((Active*)get_instance(playerskintorquearm_466_instances))->alterables->values.get(2)) <= (0))) goto event_82_89_end;
        if (!((((ArrayObject*)get_instance(savedata_28_instances))->get_value(1, 10)) == (1))) goto event_82_89_end;
        if (!((((ArrayObject*)get_instance(savedata_28_instances))->get_value(1, 11)) == (0))) goto event_82_89_end;
        ((Active*)get_instance(playerskintorque_467_instances))->force_animation(0);
        ((Active*)get_instance(playerskintorque_467_instances))->set_direction(1);
        ((Active*)get_instance(playerskintorque_467_instances))->restore_speed();
        ((Active*)get_instance(playerskintorque_467_instances))->force_frame(0);
        ((Active*)get_instance(playerskintorque_467_instances))->restore_frame();
        media.play_id(SOUND_TORQUE_EARTHBUSTER_2_464, -1, 1);
        {
            FrameObject * parent = ((Active*)get_instance(playerskintorque_467_instances));
            if (parent == NULL) goto pos_end_82_89_0;
            ((Active*)get_instance(playerskintorquearm_466_instances))->set_global_position(parent->get_action_x() + 0, parent->get_action_y() + 0);
            pos_end_82_89_0: ;
        }
        ((Active*)get_instance(playerskintorquearm_466_instances))->set_angle(0, 0);
        ((Active*)get_instance(playerskintorquearm_466_instances))->set_direction(0);
        ((Active*)get_instance(playerskintorquearm_466_instances))->set_visible(true);
        ((Active*)get_instance(playerskintorquearm_466_instances))->alterables->values.set(0, 30);
        ((Active*)get_instance(playerskintorquearm_466_instances))->alterables->values.set(2, 30);
        FrameObject * single_instance_82_89_1; single_instance_82_89_1 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(playerskintorquearm_466_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_playerprojectile_337(parent->get_action_x() - parent->layer->off_x + 8, parent->get_action_y() - parent->layer->off_y + 0), parent->layer);
                if (single_instance_82_89_1 == NULL)
                    single_instance_82_89_1 = new_obj;
            }
        }
        if (single_instance_82_89_1 == NULL) {
            single_instance_82_89_1 = add_object(create_playerprojectile_337(0, 0), 0);
            single_instance_82_89_1->destroy();
        }
        FrameObject * single_instance_82_89_2; single_instance_82_89_2 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(playerskintorquearm_466_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectswhiteburst_5(parent->get_action_x() - parent->layer->off_x + 8, parent->get_action_y() - parent->layer->off_y + 0), parent->layer);
                if (single_instance_82_89_2 == NULL)
                    single_instance_82_89_2 = new_obj;
            }
        }
        if (single_instance_82_89_2 == NULL) {
            single_instance_82_89_2 = add_object(create_effectswhiteburst_5(0, 0), 0);
            single_instance_82_89_2->destroy();
        }
        ((Active*)((Active*)single_instance_82_89_2))->set_x_scale(0.25);
        ((Active*)((Active*)single_instance_82_89_2))->set_y_scale(0.75);
        ((Active*)((Active*)single_instance_82_89_1))->force_animation(10);
        ((Active*)((Active*)single_instance_82_89_1))->force_frame(8);
        ((Active*)((Active*)single_instance_82_89_1))->alterables->values.set(0, ((Active*)single_instance_82_89_1)->get_x());
        ((Active*)((Active*)single_instance_82_89_1))->alterables->values.set(1, ((Active*)single_instance_82_89_1)->get_y());
        ((Active*)((Active*)single_instance_82_89_1))->alterables->values.set(2, 15);
        ((Active*)((Active*)single_instance_82_89_1))->alterables->values.set(9, 4);
        ((Active*)get_instance(active_98_instances))->alterables->values.set(0, 3);
    }
    event_82_89_end: ;
}
void Frames::event_func_22527()
{
    // event 83_89
    {
        // group: Weapon Types
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(5)) == (1))) goto event_83_89_end;
        if (!((((Active*)get_instance(cursorweapon_4322_instances))->alterables->values.get(0)) < (4))) goto event_83_89_end;
        if (!((((Active*)get_instance(playerskintorquearm_466_instances))->alterables->values.get(2)) <= (0))) goto event_83_89_end;
        if (!((((ArrayObject*)get_instance(savedata_28_instances))->get_value(1, 10)) == (1))) goto event_83_89_end;
        if (!((((ArrayObject*)get_instance(savedata_28_instances))->get_value(1, 11)) == (1))) goto event_83_89_end;
        ((Active*)get_instance(playerskintorque_467_instances))->force_animation(0);
        ((Active*)get_instance(playerskintorque_467_instances))->set_direction(1);
        ((Active*)get_instance(playerskintorque_467_instances))->restore_speed();
        ((Active*)get_instance(playerskintorque_467_instances))->force_frame(0);
        ((Active*)get_instance(playerskintorque_467_instances))->restore_frame();
        FrameObject * single_instance_83_89_0; single_instance_83_89_0 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(playerskintorquearm_466_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_playerprojectile_337(parent->get_action_x() - parent->layer->off_x + 8, parent->get_action_y() - parent->layer->off_y + 0), parent->layer);
                if (single_instance_83_89_0 == NULL)
                    single_instance_83_89_0 = new_obj;
            }
        }
        if (single_instance_83_89_0 == NULL) {
            single_instance_83_89_0 = add_object(create_playerprojectile_337(0, 0), 0);
            single_instance_83_89_0->destroy();
        }
        {
            FrameObject * parent = ((Active*)get_instance(playerskintorque_467_instances));
            if (parent == NULL) goto pos_end_83_89_1;
            ((Active*)get_instance(playerskintorquearm_466_instances))->set_global_position(parent->get_action_x() + 0, parent->get_action_y() + 0);
            pos_end_83_89_1: ;
        }
        ((Active*)get_instance(playerskintorquearm_466_instances))->set_angle(0, 0);
        ((Active*)get_instance(playerskintorquearm_466_instances))->set_direction(0);
        ((Active*)get_instance(playerskintorquearm_466_instances))->set_visible(true);
        ((Active*)get_instance(playerskintorquearm_466_instances))->alterables->values.set(0, 30);
        ((Active*)get_instance(playerskintorquearm_466_instances))->alterables->values.set(2, 50);
        ((Active*)((Active*)single_instance_83_89_0))->force_animation(10);
        ((Active*)((Active*)single_instance_83_89_0))->force_frame(30);
        ((Active*)((Active*)single_instance_83_89_0))->alterables->values.set(0, ((Active*)single_instance_83_89_0)->get_x());
        ((Active*)((Active*)single_instance_83_89_0))->alterables->values.set(1, ((Active*)single_instance_83_89_0)->get_y());
        ((Active*)((Active*)single_instance_83_89_0))->alterables->values.set(2, 8);
        ((Active*)((Active*)single_instance_83_89_0))->alterables->values.set(9, 5);
        media.play_id(SOUND_TORQUE_EARTHBOMB_2_465, -1, 1);
    }
    event_83_89_end: ;
}
void Frames::event_func_22528()
{
    // event 84_89
    {
        // group: Weapon Types
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(5)) == (1))) goto event_84_89_end;
        if (!((((Active*)get_instance(cursorweapon_4322_instances))->alterables->values.get(0)) < (4))) goto event_84_89_end;
        if (!((((Active*)get_instance(playerskintorquearm_466_instances))->alterables->values.get(2)) <= (0))) goto event_84_89_end;
        if (!((((ArrayObject*)get_instance(savedata_28_instances))->get_value(1, 10)) == (1))) goto event_84_89_end;
        if (!((((ArrayObject*)get_instance(savedata_28_instances))->get_value(1, 11)) == (2))) goto event_84_89_end;
        ((Active*)get_instance(playerskintorque_467_instances))->force_animation(0);
        ((Active*)get_instance(playerskintorque_467_instances))->set_direction(1);
        ((Active*)get_instance(playerskintorque_467_instances))->restore_speed();
        ((Active*)get_instance(playerskintorque_467_instances))->force_frame(0);
        ((Active*)get_instance(playerskintorque_467_instances))->restore_frame();
        {
            FrameObject * parent = ((Active*)get_instance(playerskintorque_467_instances));
            if (parent == NULL) goto pos_end_84_89_0;
            ((Active*)get_instance(playerskintorquearm_466_instances))->set_global_position(parent->get_action_x() + 0, parent->get_action_y() + 0);
            pos_end_84_89_0: ;
        }
        ((Active*)get_instance(playerskintorquearm_466_instances))->set_angle(0, 0);
        ((Active*)get_instance(playerskintorquearm_466_instances))->set_direction(0);
        ((Active*)get_instance(playerskintorquearm_466_instances))->set_visible(true);
        ((Active*)get_instance(playerskintorquearm_466_instances))->alterables->values.set(0, 30);
        ((Active*)get_instance(playerskintorquearm_466_instances))->alterables->values.set(2, 35);
        FrameObject * single_instance_84_89_1; single_instance_84_89_1 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(playerskintorquearm_466_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_playerprojectile_337(parent->get_action_x() - parent->layer->off_x + 8, parent->get_action_y() - parent->layer->off_y + 0), parent->layer);
                if (single_instance_84_89_1 == NULL)
                    single_instance_84_89_1 = new_obj;
            }
        }
        if (single_instance_84_89_1 == NULL) {
            single_instance_84_89_1 = add_object(create_playerprojectile_337(0, 0), 0);
            single_instance_84_89_1->destroy();
        }
        FrameObject * single_instance_84_89_2; single_instance_84_89_2 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(playerskintorquearm_466_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectswhiteburst_5(parent->get_action_x() - parent->layer->off_x + 8, parent->get_action_y() - parent->layer->off_y + 0), parent->layer);
                if (single_instance_84_89_2 == NULL)
                    single_instance_84_89_2 = new_obj;
            }
        }
        if (single_instance_84_89_2 == NULL) {
            single_instance_84_89_2 = add_object(create_effectswhiteburst_5(0, 0), 0);
            single_instance_84_89_2->destroy();
        }
        ((Active*)((Active*)single_instance_84_89_2))->set_x_scale(0.25);
        ((Active*)((Active*)single_instance_84_89_2))->set_y_scale(0.75);
        ((Active*)((Active*)single_instance_84_89_1))->force_animation(10);
        ((Active*)((Active*)single_instance_84_89_1))->force_frame(6);
        ((Active*)((Active*)single_instance_84_89_1))->alterables->values.set(0, ((Active*)single_instance_84_89_1)->get_x());
        ((Active*)((Active*)single_instance_84_89_1))->alterables->values.set(1, ((Active*)single_instance_84_89_1)->get_y());
        ((Active*)((Active*)single_instance_84_89_1))->alterables->values.set(2, 12);
        ((Active*)((Active*)single_instance_84_89_1))->alterables->values.set(9, 6);
        ((Active*)((Active*)single_instance_84_89_1))->alterables->values.set(7, -30);
        media.play_id(SOUND_TORQUE_EARTHBOMB_2_465, -1, 1);
    }
    event_84_89_end: ;
}
void Frames::event_func_22529()
{
    // event 85_89
    {
        // group: Weapon Types
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(5)) == (1))) goto event_85_89_end;
        if (!((((Active*)get_instance(cursorweapon_4322_instances))->alterables->values.get(0)) < (4))) goto event_85_89_end;
        if (!((((Active*)get_instance(playerskintorquearm_466_instances))->alterables->values.get(2)) <= (0))) goto event_85_89_end;
        if (!((((ArrayObject*)get_instance(savedata_28_instances))->get_value(1, 10)) == (2))) goto event_85_89_end;
        if (!((((ArrayObject*)get_instance(savedata_28_instances))->get_value(1, 11)) == (0))) goto event_85_89_end;
        ((Active*)get_instance(playerskintorque_467_instances))->force_animation(0);
        ((Active*)get_instance(playerskintorque_467_instances))->set_direction(1);
        ((Active*)get_instance(playerskintorque_467_instances))->restore_speed();
        ((Active*)get_instance(playerskintorque_467_instances))->force_frame(2);
        ((Active*)get_instance(playerskintorque_467_instances))->restore_frame();
        {
            FrameObject * parent = ((Active*)get_instance(playerskintorque_467_instances));
            if (parent == NULL) goto pos_end_85_89_0;
            ((Active*)get_instance(playerskintorquearm_466_instances))->set_global_position(parent->get_action_x() + 0, parent->get_action_y() + 0);
            pos_end_85_89_0: ;
        }
        ((Active*)get_instance(playerskintorquearm_466_instances))->set_angle(0, 0);
        ((Active*)get_instance(playerskintorquearm_466_instances))->set_direction(0);
        ((Active*)get_instance(playerskintorquearm_466_instances))->set_visible(true);
        ((Active*)get_instance(playerskintorquearm_466_instances))->alterables->values.set(0, 15);
        ((Active*)get_instance(playerskintorquearm_466_instances))->alterables->values.set(2, 4);
        FrameObject * single_instance_85_89_1; single_instance_85_89_1 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(playerskintorquearm_466_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_playerprojectile_337(parent->get_action_x() - parent->layer->off_x + 8, parent->get_action_y() - parent->layer->off_y + 0), parent->layer);
                if (single_instance_85_89_1 == NULL)
                    single_instance_85_89_1 = new_obj;
            }
        }
        if (single_instance_85_89_1 == NULL) {
            single_instance_85_89_1 = add_object(create_playerprojectile_337(0, 0), 0);
            single_instance_85_89_1->destroy();
        }
        ((Active*)get_instance(playerskintorquearm_466_instances))->alterables->values.set(3, get_min(((Active*)get_instance(playerskintorquearm_466_instances))->alterables->values.get(3)+3, 20));
        ((Active*)((Active*)single_instance_85_89_1))->force_animation(10);
        ((Active*)((Active*)single_instance_85_89_1))->force_frame(9);
        ((Active*)((Active*)single_instance_85_89_1))->alterables->values.set(0, ((Active*)single_instance_85_89_1)->get_x());
        ((Active*)((Active*)single_instance_85_89_1))->alterables->values.set(1, ((Active*)single_instance_85_89_1)->get_y());
        ((Active*)((Active*)single_instance_85_89_1))->alterables->values.set(2, 2+((Active*)get_instance(playerskintorquearm_466_instances))->alterables->values.get(3)*0.4);
        ((Active*)((Active*)single_instance_85_89_1))->alterables->values.set(9, 7);
        ((Active*)((Active*)single_instance_85_89_1))->alterables->values.set(7, -60);
    }
    event_85_89_end: ;
}
void Frames::event_func_22530()
{
    // event 86_89
    {
        // group: Weapon Types
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(5)) == (1))) goto event_86_89_end;
        if (!((((Active*)get_instance(cursorweapon_4322_instances))->alterables->values.get(0)) < (4))) goto event_86_89_end;
        if (!((((Active*)get_instance(playerskintorquearm_466_instances))->alterables->values.get(2)) <= (0))) goto event_86_89_end;
        if (!((((ArrayObject*)get_instance(savedata_28_instances))->get_value(1, 10)) == (2))) goto event_86_89_end;
        if (!((((ArrayObject*)get_instance(savedata_28_instances))->get_value(1, 11)) == (1))) goto event_86_89_end;
        ((Active*)get_instance(playerskintorque_467_instances))->force_animation(0);
        ((Active*)get_instance(playerskintorque_467_instances))->set_direction(1);
        ((Active*)get_instance(playerskintorque_467_instances))->restore_speed();
        ((Active*)get_instance(playerskintorque_467_instances))->force_frame(0);
        ((Active*)get_instance(playerskintorque_467_instances))->restore_frame();
        FrameObject * single_instance_86_89_0; single_instance_86_89_0 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(playerskintorquearm_466_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_playerprojectile_337(parent->get_action_x() - parent->layer->off_x + 8, parent->get_action_y() - parent->layer->off_y + 0), parent->layer);
                if (single_instance_86_89_0 == NULL)
                    single_instance_86_89_0 = new_obj;
            }
        }
        if (single_instance_86_89_0 == NULL) {
            single_instance_86_89_0 = add_object(create_playerprojectile_337(0, 0), 0);
            single_instance_86_89_0->destroy();
        }
        {
            FrameObject * parent = ((Active*)get_instance(playerskintorque_467_instances));
            if (parent == NULL) goto pos_end_86_89_1;
            ((Active*)get_instance(playerskintorquearm_466_instances))->set_global_position(parent->get_action_x() + 0, parent->get_action_y() + 0);
            pos_end_86_89_1: ;
        }
        ((Active*)get_instance(playerskintorquearm_466_instances))->set_angle(0, 0);
        ((Active*)get_instance(playerskintorquearm_466_instances))->set_direction(0);
        ((Active*)get_instance(playerskintorquearm_466_instances))->set_visible(true);
        ((Active*)get_instance(playerskintorquearm_466_instances))->alterables->values.set(0, 30);
        ((Active*)get_instance(playerskintorquearm_466_instances))->alterables->values.set(2, 50);
        ((Active*)((Active*)single_instance_86_89_0))->force_animation(10);
        ((Active*)((Active*)single_instance_86_89_0))->force_frame(7);
        ((Active*)((Active*)single_instance_86_89_0))->alterables->values.set(0, ((Active*)single_instance_86_89_0)->get_x());
        ((Active*)((Active*)single_instance_86_89_0))->alterables->values.set(1, ((Active*)single_instance_86_89_0)->get_y());
        ((Active*)((Active*)single_instance_86_89_0))->alterables->values.set(2, 6);
        ((Active*)((Active*)single_instance_86_89_0))->alterables->values.set(9, 8);
        media.play_id(SOUND_TORQUE_WATERBOMB_2_466, -1, 1);
    }
    event_86_89_end: ;
}
void Frames::event_func_22531()
{
    // event 87_89
    {
        // group: Weapon Types
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(5)) == (1))) goto event_87_89_end;
        if (!((((Active*)get_instance(cursorweapon_4322_instances))->alterables->values.get(0)) < (4))) goto event_87_89_end;
        if (!((((Active*)get_instance(playerskintorquearm_466_instances))->alterables->values.get(2)) <= (0))) goto event_87_89_end;
        if (!((((ArrayObject*)get_instance(savedata_28_instances))->get_value(1, 10)) == (2))) goto event_87_89_end;
        if (!((((ArrayObject*)get_instance(savedata_28_instances))->get_value(1, 11)) == (2))) goto event_87_89_end;
        ((Active*)get_instance(playerskintorque_467_instances))->force_animation(0);
        ((Active*)get_instance(playerskintorque_467_instances))->set_direction(1);
        ((Active*)get_instance(playerskintorque_467_instances))->restore_speed();
        ((Active*)get_instance(playerskintorque_467_instances))->force_frame(2);
        ((Active*)get_instance(playerskintorque_467_instances))->restore_frame();
        {
            FrameObject * parent = ((Active*)get_instance(playerskintorque_467_instances));
            if (parent == NULL) goto pos_end_87_89_0;
            ((Active*)get_instance(playerskintorquearm_466_instances))->set_global_position(parent->get_action_x() + 0, parent->get_action_y() + 0);
            pos_end_87_89_0: ;
        }
        ((Active*)get_instance(playerskintorquearm_466_instances))->set_angle(0, 0);
        ((Active*)get_instance(playerskintorquearm_466_instances))->set_direction(0);
        ((Active*)get_instance(playerskintorquearm_466_instances))->set_visible(true);
        ((Active*)get_instance(playerskintorquearm_466_instances))->alterables->values.set(0, 15);
        ((Active*)get_instance(playerskintorquearm_466_instances))->alterables->values.set(2, 5);
        FrameObject * single_instance_87_89_1; single_instance_87_89_1 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(playerskintorquearm_466_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_playerprojectile_337(parent->get_action_x() - parent->layer->off_x + 8, parent->get_action_y() - parent->layer->off_y + 0), parent->layer);
                if (single_instance_87_89_1 == NULL)
                    single_instance_87_89_1 = new_obj;
            }
        }
        if (single_instance_87_89_1 == NULL) {
            single_instance_87_89_1 = add_object(create_playerprojectile_337(0, 0), 0);
            single_instance_87_89_1->destroy();
        }
        ((Active*)((Active*)single_instance_87_89_1))->force_animation(10);
        ((Active*)((Active*)single_instance_87_89_1))->force_frame(11);
        ((Active*)((Active*)single_instance_87_89_1))->alterables->values.set(0, ((Active*)single_instance_87_89_1)->get_x());
        ((Active*)((Active*)single_instance_87_89_1))->alterables->values.set(1, ((Active*)single_instance_87_89_1)->get_y());
        ((Active*)((Active*)single_instance_87_89_1))->alterables->values.set(2, 4+randrange_event(20)*0.1);
        ((Active*)((Active*)single_instance_87_89_1))->alterables->values.set(9, 9);
        ((Active*)((Active*)single_instance_87_89_1))->alterables->values.set(7, -40);
        ((Active*)((Active*)single_instance_87_89_1))->alterables->values.set(3, 0-randrange_event(20)*0.1);
        media.play_id(SOUND_TORQUE_WATERFLYER2_467, -1, 1);
    }
    event_87_89_end: ;
}
void Frames::event_func_22532()
{
    // event 88_89
    {
        // group: Weapon Types
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(11)) == (1))) goto event_88_89_end;
        if (!((((Active*)get_instance(cursorweapon_4322_instances))->alterables->values.get(0)) < (4))) goto event_88_89_end;
        if (!((((Active*)get_instance(playerskintorquearm_466_instances))->alterables->values.get(2)) <= (0))) goto event_88_89_end;
        if (!((((ArrayObject*)get_instance(savedata_28_instances))->get_value(1, 10)) == (3))) goto event_88_89_end;
        if (!((((ArrayObject*)get_instance(savedata_28_instances))->get_value(1, 11)) == (0))) goto event_88_89_end;
        media.play_id(SOUND_COMMON_FLAMETHROWER2_263, -1, 1);
    }
    event_88_89_end: ;
}
void Frames::event_func_22533()
{
    // event 89_89
    {
        // group: Weapon Types
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(5)) == (1))) goto event_89_89_end;
        if (!((((Active*)get_instance(playerskintorquearm_466_instances))->alterables->values.get(2)) <= (0))) goto event_89_89_end;
        if (!((((ArrayObject*)get_instance(savedata_28_instances))->get_value(1, 10)) == (3))) goto event_89_89_end;
        if (!((((ArrayObject*)get_instance(savedata_28_instances))->get_value(1, 11)) == (0))) goto event_89_89_end;
        ((Active*)get_instance(playerskintorque_467_instances))->force_animation(0);
        ((Active*)get_instance(playerskintorque_467_instances))->set_direction(1);
        ((Active*)get_instance(playerskintorque_467_instances))->restore_speed();
        ((Active*)get_instance(playerskintorque_467_instances))->force_frame(3);
        ((Active*)get_instance(playerskintorque_467_instances))->restore_frame();
        {
            FrameObject * parent = ((Active*)get_instance(playerskintorque_467_instances));
            if (parent == NULL) goto pos_end_89_89_0;
            ((Active*)get_instance(playerskintorquearm_466_instances))->set_global_position(parent->get_action_x() + 0, parent->get_action_y() + 0);
            pos_end_89_89_0: ;
        }
        ((Active*)get_instance(playerskintorquearm_466_instances))->set_angle(0, 0);
        ((Active*)get_instance(playerskintorquearm_466_instances))->set_direction(0);
        ((Active*)get_instance(playerskintorquearm_466_instances))->set_visible(true);
        ((Active*)get_instance(playerskintorquearm_466_instances))->alterables->values.set(0, 10);
        ((Active*)get_instance(playerskintorquearm_466_instances))->alterables->values.set(2, 3);
        FrameObject * single_instance_89_89_1; single_instance_89_89_1 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(playerskintorquearm_466_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_playerprojectile_337(parent->get_action_x() - parent->layer->off_x + 8, parent->get_action_y() - parent->layer->off_y + 0), parent->layer);
                if (single_instance_89_89_1 == NULL)
                    single_instance_89_89_1 = new_obj;
            }
        }
        if (single_instance_89_89_1 == NULL) {
            single_instance_89_89_1 = add_object(create_playerprojectile_337(0, 0), 0);
            single_instance_89_89_1->destroy();
        }
        ((Active*)((Active*)single_instance_89_89_1))->force_animation(10);
        ((Active*)((Active*)single_instance_89_89_1))->force_frame(12);
        ((Active*)((Active*)single_instance_89_89_1))->alterables->values.set(0, ((Active*)single_instance_89_89_1)->get_x());
        ((Active*)((Active*)single_instance_89_89_1))->alterables->values.set(1, ((Active*)single_instance_89_89_1)->get_y());
        ((Active*)((Active*)single_instance_89_89_1))->alterables->values.set(2, cos_deg(sin_deg(global_values->get_int(3)*12)*20)*7);
        ((Active*)((Active*)single_instance_89_89_1))->alterables->values.set(3, sin_deg(sin_deg(global_values->get_int(3)*12)*20)*7);
        ((Active*)((Active*)single_instance_89_89_1))->alterables->values.set(9, 10);
        ((Active*)((Active*)single_instance_89_89_1))->alterables->values.set(7, -20);
    }
    event_89_89_end: ;
}
void Frames::event_func_22534()
{
    // event 90_89
    {
        // group: Weapon Types
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(5)) == (1))) goto event_90_89_end;
        if (!((((Active*)get_instance(cursorweapon_4322_instances))->alterables->values.get(0)) < (4))) goto event_90_89_end;
        if (!((((Active*)get_instance(playerskintorquearm_466_instances))->alterables->values.get(2)) <= (0))) goto event_90_89_end;
        if (!((((ArrayObject*)get_instance(savedata_28_instances))->get_value(1, 10)) == (3))) goto event_90_89_end;
        if (!((((ArrayObject*)get_instance(savedata_28_instances))->get_value(1, 11)) == (1))) goto event_90_89_end;
        ((Active*)get_instance(playerskintorque_467_instances))->force_animation(0);
        ((Active*)get_instance(playerskintorque_467_instances))->set_direction(1);
        ((Active*)get_instance(playerskintorque_467_instances))->restore_speed();
        ((Active*)get_instance(playerskintorque_467_instances))->force_frame(0);
        ((Active*)get_instance(playerskintorque_467_instances))->restore_frame();
        {
            FrameObject * parent = ((Active*)get_instance(playerskintorque_467_instances));
            if (parent == NULL) goto pos_end_90_89_0;
            ((Active*)get_instance(playerskintorquearm_466_instances))->set_global_position(parent->get_action_x() + 0, parent->get_action_y() + 0);
            pos_end_90_89_0: ;
        }
        ((Active*)get_instance(playerskintorquearm_466_instances))->set_angle(0, 0);
        ((Active*)get_instance(playerskintorquearm_466_instances))->set_direction(0);
        ((Active*)get_instance(playerskintorquearm_466_instances))->set_visible(true);
        ((Active*)get_instance(playerskintorquearm_466_instances))->alterables->values.set(0, 30);
        ((Active*)get_instance(playerskintorquearm_466_instances))->alterables->values.set(2, 60);
        FrameObject * single_instance_90_89_1; single_instance_90_89_1 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(playerskintorquearm_466_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_playerprojectile_337(parent->get_action_x() - parent->layer->off_x + 8, parent->get_action_y() - parent->layer->off_y + 0), parent->layer);
                if (single_instance_90_89_1 == NULL)
                    single_instance_90_89_1 = new_obj;
            }
        }
        if (single_instance_90_89_1 == NULL) {
            single_instance_90_89_1 = add_object(create_playerprojectile_337(0, 0), 0);
            single_instance_90_89_1->destroy();
        }
        FrameObject * single_instance_90_89_2; single_instance_90_89_2 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(playerskintorquearm_466_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectswhiteburst_5(parent->get_action_x() - parent->layer->off_x + 8, parent->get_action_y() - parent->layer->off_y + 0), parent->layer);
                if (single_instance_90_89_2 == NULL)
                    single_instance_90_89_2 = new_obj;
            }
        }
        if (single_instance_90_89_2 == NULL) {
            single_instance_90_89_2 = add_object(create_effectswhiteburst_5(0, 0), 0);
            single_instance_90_89_2->destroy();
        }
        ((Active*)((Active*)single_instance_90_89_2))->set_x_scale(0.25);
        ((Active*)((Active*)single_instance_90_89_2))->set_y_scale(0.75);
        ((Active*)((Active*)single_instance_90_89_1))->force_animation(10);
        ((Active*)((Active*)single_instance_90_89_1))->force_frame(5);
        ((Active*)((Active*)single_instance_90_89_1))->alterables->values.set(0, ((Active*)single_instance_90_89_1)->get_x());
        ((Active*)((Active*)single_instance_90_89_1))->alterables->values.set(1, ((Active*)single_instance_90_89_1)->get_y());
        ((Active*)((Active*)single_instance_90_89_1))->alterables->values.set(2, 8);
        ((Active*)((Active*)single_instance_90_89_1))->alterables->values.set(9, 11);
        ((Active*)((Active*)single_instance_90_89_1))->alterables->values.set(7, -40);
        media.play_id(SOUND_TORQUE_FIREBOMB_2_468, -1, 1);
    }
    event_90_89_end: ;
}
void Frames::event_func_22535()
{
    // event 91_89
    {
        // group: Weapon Types
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(5)) == (1))) goto event_91_89_end;
        if (!((((Active*)get_instance(cursorweapon_4322_instances))->alterables->values.get(0)) < (4))) goto event_91_89_end;
        if (!((((Active*)get_instance(playerskintorquearm_466_instances))->alterables->values.get(2)) <= (0))) goto event_91_89_end;
        if (!((((ArrayObject*)get_instance(savedata_28_instances))->get_value(1, 10)) == (3))) goto event_91_89_end;
        if (!((((ArrayObject*)get_instance(savedata_28_instances))->get_value(1, 11)) == (2))) goto event_91_89_end;
        ((Active*)get_instance(playerskintorque_467_instances))->force_animation(0);
        ((Active*)get_instance(playerskintorque_467_instances))->set_direction(1);
        ((Active*)get_instance(playerskintorque_467_instances))->restore_speed();
        ((Active*)get_instance(playerskintorque_467_instances))->force_frame(3);
        ((Active*)get_instance(playerskintorque_467_instances))->restore_frame();
        {
            FrameObject * parent = ((Active*)get_instance(playerskintorque_467_instances));
            if (parent == NULL) goto pos_end_91_89_0;
            ((Active*)get_instance(playerskintorquearm_466_instances))->set_global_position(parent->get_action_x() + 0, parent->get_action_y() + 0);
            pos_end_91_89_0: ;
        }
        ((Active*)get_instance(playerskintorquearm_466_instances))->set_angle(0, 0);
        ((Active*)get_instance(playerskintorquearm_466_instances))->set_direction(0);
        ((Active*)get_instance(playerskintorquearm_466_instances))->set_visible(true);
        ((Active*)get_instance(playerskintorquearm_466_instances))->alterables->values.set(0, 10);
        ((Active*)get_instance(playerskintorquearm_466_instances))->alterables->values.set(2, 25);
        media.play_id(SOUND_TORQUE_FIREFLYER_2_469, -1, 1);
    }
    event_91_89_end: ;
}
void Frames::event_func_22536()
{
    // event 92_89
    bool or_result_92_89 = false;
    bool or_temp_result_92_89_0 = false;
    {
        // group: Weapon Types
        if (!((((ArrayObject*)get_instance(savedata_28_instances))->get_value(1, 10)) == (3))) goto or_event_92_89_0_end;
        if (!((((ArrayObject*)get_instance(savedata_28_instances))->get_value(1, 11)) == (2))) goto or_event_92_89_0_end;
        playerskintorquearm_466_instances.clear_selection();
        for (ObjectIterator it(playerskintorquearm_466_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) <= (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(1)) < (7))) { it.deselect(); continue; }
        }
        if (!playerskintorquearm_466_instances.has_selection()) goto or_event_92_89_0_end;
        if (!((global_values->get_int(3)%MathHelper()%2) == (0))) goto or_event_92_89_0_end;
        or_result_92_89 = true;
        or_temp_result_92_89_0 = true;
    }
    or_event_92_89_0_end: ;
    playerskintorquearm_466_instances.clear_saved_selection();
    if (or_temp_result_92_89_0) {
        playerskintorquearm_466_instances.save_selection();
    }
    // event 92_89
    bool or_temp_result_92_89_1 = false;
    {
        // group: Weapon Types
        if (!((((ArrayObject*)get_instance(savedata_28_instances))->get_value(1, 10)) == (3))) goto or_event_92_89_1_end;
        if (!((((ArrayObject*)get_instance(savedata_28_instances))->get_value(1, 11)) == (2))) goto or_event_92_89_1_end;
        playerskintorquearm_466_instances.clear_selection();
        for (ObjectIterator it(playerskintorquearm_466_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) > (0))) { it.deselect(); continue; }
        }
        if (!playerskintorquearm_466_instances.has_selection()) goto or_event_92_89_1_end;
        if (!((global_values->get_int(3)%MathHelper()%2) == (0))) goto or_event_92_89_1_end;
        or_result_92_89 = true;
        or_temp_result_92_89_1 = true;
        or_event_92_89_1_end: ;
        if (or_temp_result_92_89_1) {
            playerskintorquearm_466_instances.save_selection();
        }
        if (!or_result_92_89) goto or_final_or_event_92_89_1_end;
        playerskintorquearm_466_instances.empty_selection();
        if (or_temp_result_92_89_0 || or_temp_result_92_89_1) {
            playerskintorquearm_466_instances.restore_selection();
        }
        FrameObject * single_instance_92_89_0; single_instance_92_89_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(playerskintorquearm_466_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_playerprojectile_337(parent->get_action_x() - parent->layer->off_x + 8, parent->get_action_y() - parent->layer->off_y + 0), parent->layer);
                if (single_instance_92_89_0 == NULL)
                    single_instance_92_89_0 = new_obj;
            }
        }
        if (single_instance_92_89_0 == NULL) {
            single_instance_92_89_0 = add_object(create_playerprojectile_337(0, 0), 0);
            single_instance_92_89_0->destroy();
        }
        ((Active*)((Active*)single_instance_92_89_0))->force_animation(10);
        ((Active*)((Active*)single_instance_92_89_0))->force_frame(26);
        ((Active*)((Active*)single_instance_92_89_0))->alterables->values.set(0, ((Active*)single_instance_92_89_0)->get_x());
        ((Active*)((Active*)single_instance_92_89_0))->alterables->values.set(1, ((Active*)single_instance_92_89_0)->get_y());
        ((Active*)((Active*)single_instance_92_89_0))->alterables->values.set(9, 12);
        ((Active*)((Active*)single_instance_92_89_0))->alterables->values.set(7, -72);
    }
    or_final_or_event_92_89_1_end: ;
}
void Frames::event_func_22537()
{
    // event 93_89
    {
        // group: Weapon Types
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(5)) == (1))) goto event_93_89_end;
        if (!((((Active*)get_instance(cursorweapon_4322_instances))->alterables->values.get(0)) < (4))) goto event_93_89_end;
        if (!((((Active*)get_instance(playerskintorquearm_466_instances))->alterables->values.get(2)) <= (0))) goto event_93_89_end;
        if (!((((ArrayObject*)get_instance(savedata_28_instances))->get_value(1, 10)) == (4))) goto event_93_89_end;
        if (!((((ArrayObject*)get_instance(savedata_28_instances))->get_value(1, 11)) == (0))) goto event_93_89_end;
        ((Active*)get_instance(playerskintorque_467_instances))->force_animation(0);
        ((Active*)get_instance(playerskintorque_467_instances))->set_direction(1);
        ((Active*)get_instance(playerskintorque_467_instances))->restore_speed();
        ((Active*)get_instance(playerskintorque_467_instances))->force_frame(0);
        ((Active*)get_instance(playerskintorque_467_instances))->restore_frame();
        {
            FrameObject * parent = ((Active*)get_instance(playerskintorque_467_instances));
            if (parent == NULL) goto pos_end_93_89_0;
            ((Active*)get_instance(playerskintorquearm_466_instances))->set_global_position(parent->get_action_x() + 0, parent->get_action_y() + 0);
            pos_end_93_89_0: ;
        }
        ((Active*)get_instance(playerskintorquearm_466_instances))->set_angle(0, 0);
        ((Active*)get_instance(playerskintorquearm_466_instances))->set_direction(0);
        ((Active*)get_instance(playerskintorquearm_466_instances))->set_visible(true);
        ((Active*)get_instance(playerskintorquearm_466_instances))->alterables->values.set(0, 30);
        ((Active*)get_instance(playerskintorquearm_466_instances))->alterables->values.set(2, 15);
        FrameObject * single_instance_93_89_1; single_instance_93_89_1 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(playerskintorquearm_466_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_playerprojectile_337(parent->get_action_x() - parent->layer->off_x + 8, parent->get_action_y() - parent->layer->off_y + 0), parent->layer);
                if (single_instance_93_89_1 == NULL)
                    single_instance_93_89_1 = new_obj;
            }
        }
        if (single_instance_93_89_1 == NULL) {
            single_instance_93_89_1 = add_object(create_playerprojectile_337(0, 0), 0);
            single_instance_93_89_1->destroy();
        }
        FrameObject * single_instance_93_89_2; single_instance_93_89_2 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(playerskintorquearm_466_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectswhiteburst_5(parent->get_action_x() - parent->layer->off_x + 8, parent->get_action_y() - parent->layer->off_y + 0), parent->layer);
                if (single_instance_93_89_2 == NULL)
                    single_instance_93_89_2 = new_obj;
            }
        }
        if (single_instance_93_89_2 == NULL) {
            single_instance_93_89_2 = add_object(create_effectswhiteburst_5(0, 0), 0);
            single_instance_93_89_2->destroy();
        }
        ((Active*)((Active*)single_instance_93_89_2))->set_x_scale(0.25);
        ((Active*)((Active*)single_instance_93_89_2))->set_y_scale(0.75);
        ((Active*)((Active*)single_instance_93_89_1))->force_animation(10);
        ((Active*)((Active*)single_instance_93_89_1))->force_frame(3);
        ((Active*)((Active*)single_instance_93_89_1))->alterables->values.set(0, ((Active*)single_instance_93_89_1)->get_x());
        ((Active*)((Active*)single_instance_93_89_1))->alterables->values.set(1, ((Active*)single_instance_93_89_1)->get_y());
        ((Active*)((Active*)single_instance_93_89_1))->alterables->values.set(9, 13);
        ((Active*)((Active*)single_instance_93_89_1))->alterables->values.set(7, -20);
        media.play_id(SOUND_TORQUE_METALBUSTER_2_470, -1, 1);
    }
    event_93_89_end: ;
}
void Frames::event_func_22538()
{
    // event 94_89
    {
        // group: Weapon Types
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(5)) == (1))) goto event_94_89_end;
        if (!((((Active*)get_instance(cursorweapon_4322_instances))->alterables->values.get(0)) < (4))) goto event_94_89_end;
        if (!((((Active*)get_instance(playerskintorquearm_466_instances))->alterables->values.get(2)) <= (0))) goto event_94_89_end;
        if (!((((ArrayObject*)get_instance(savedata_28_instances))->get_value(1, 10)) == (4))) goto event_94_89_end;
        if (!((((ArrayObject*)get_instance(savedata_28_instances))->get_value(1, 11)) == (1))) goto event_94_89_end;
        ((Active*)get_instance(playerskintorque_467_instances))->force_animation(0);
        ((Active*)get_instance(playerskintorque_467_instances))->set_direction(1);
        ((Active*)get_instance(playerskintorque_467_instances))->restore_speed();
        ((Active*)get_instance(playerskintorque_467_instances))->force_frame(0);
        ((Active*)get_instance(playerskintorque_467_instances))->restore_frame();
        {
            FrameObject * parent = ((Active*)get_instance(playerskintorque_467_instances));
            if (parent == NULL) goto pos_end_94_89_0;
            ((Active*)get_instance(playerskintorquearm_466_instances))->set_global_position(parent->get_action_x() + 0, parent->get_action_y() + 0);
            pos_end_94_89_0: ;
        }
        ((Active*)get_instance(playerskintorquearm_466_instances))->set_angle(0, 0);
        ((Active*)get_instance(playerskintorquearm_466_instances))->set_direction(0);
        ((Active*)get_instance(playerskintorquearm_466_instances))->set_visible(true);
        ((Active*)get_instance(playerskintorquearm_466_instances))->alterables->values.set(0, 30);
        ((Active*)get_instance(playerskintorquearm_466_instances))->alterables->values.set(2, 65);
        FrameObject * single_instance_94_89_1; single_instance_94_89_1 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(playerskintorquearm_466_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_playerprojectile_337(parent->get_action_x() - parent->layer->off_x + 8, parent->get_action_y() - parent->layer->off_y + 0), parent->layer);
                if (single_instance_94_89_1 == NULL)
                    single_instance_94_89_1 = new_obj;
            }
        }
        if (single_instance_94_89_1 == NULL) {
            single_instance_94_89_1 = add_object(create_playerprojectile_337(0, 0), 0);
            single_instance_94_89_1->destroy();
        }
        FrameObject * single_instance_94_89_2; single_instance_94_89_2 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(playerskintorquearm_466_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectswhiteburst_5(parent->get_action_x() - parent->layer->off_x + 8, parent->get_action_y() - parent->layer->off_y + 0), parent->layer);
                if (single_instance_94_89_2 == NULL)
                    single_instance_94_89_2 = new_obj;
            }
        }
        if (single_instance_94_89_2 == NULL) {
            single_instance_94_89_2 = add_object(create_effectswhiteburst_5(0, 0), 0);
            single_instance_94_89_2->destroy();
        }
        ((Active*)((Active*)single_instance_94_89_2))->set_x_scale(0.25);
        ((Active*)((Active*)single_instance_94_89_2))->set_y_scale(0.75);
        ((Active*)((Active*)single_instance_94_89_1))->force_animation(10);
        ((Active*)((Active*)single_instance_94_89_1))->force_frame(31);
        ((Active*)((Active*)single_instance_94_89_1))->alterables->values.set(0, ((Active*)single_instance_94_89_1)->get_x());
        ((Active*)((Active*)single_instance_94_89_1))->alterables->values.set(1, ((Active*)single_instance_94_89_1)->get_y());
        ((Active*)((Active*)single_instance_94_89_1))->alterables->values.set(2, 7);
        ((Active*)((Active*)single_instance_94_89_1))->alterables->values.set(9, 14);
        ((Active*)((Active*)single_instance_94_89_1))->alterables->values.set(7, -45);
        ((Active*)((Active*)single_instance_94_89_1))->alterables->values.set(11, 0);
        media.play_id(SOUND_TORQUE_METALBOMB_471, -1, 1);
        media.play_id(SOUND_TORQUE_METALBOMB2_472, -1, 1);
    }
    event_94_89_end: ;
}
void Frames::event_func_22539()
{
    // event 95_89
    {
        // group: Weapon Types
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(5)) == (1))) goto event_95_89_end;
        if (!((((Active*)get_instance(cursorweapon_4322_instances))->alterables->values.get(0)) < (4))) goto event_95_89_end;
        if (!((((Active*)get_instance(playerskintorquearm_466_instances))->alterables->values.get(2)) <= (0))) goto event_95_89_end;
        if (!((((ArrayObject*)get_instance(savedata_28_instances))->get_value(1, 10)) == (4))) goto event_95_89_end;
        if (!((((ArrayObject*)get_instance(savedata_28_instances))->get_value(1, 11)) == (2))) goto event_95_89_end;
        ((Active*)get_instance(playerskintorque_467_instances))->force_animation(0);
        ((Active*)get_instance(playerskintorque_467_instances))->set_direction(1);
        ((Active*)get_instance(playerskintorque_467_instances))->restore_speed();
        ((Active*)get_instance(playerskintorque_467_instances))->force_frame(0);
        ((Active*)get_instance(playerskintorque_467_instances))->restore_frame();
        media.play_id(SOUND_WEAPON_METALFLYER_449, -1, 1);
        {
            FrameObject * parent = ((Active*)get_instance(playerskintorque_467_instances));
            if (parent == NULL) goto pos_end_95_89_0;
            ((Active*)get_instance(playerskintorquearm_466_instances))->set_global_position(parent->get_action_x() + 0, parent->get_action_y() + 0);
            pos_end_95_89_0: ;
        }
        ((Active*)get_instance(playerskintorquearm_466_instances))->set_angle(0, 0);
        ((Active*)get_instance(playerskintorquearm_466_instances))->set_direction(0);
        ((Active*)get_instance(playerskintorquearm_466_instances))->set_visible(true);
        ((Active*)get_instance(playerskintorquearm_466_instances))->alterables->values.set(0, 30);
        ((Active*)get_instance(playerskintorquearm_466_instances))->alterables->values.set(2, 30);
        FrameObject * single_instance_95_89_1; single_instance_95_89_1 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(playerskintorquearm_466_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_playerprojectile_337(parent->get_action_x() - parent->layer->off_x + 8, parent->get_action_y() - parent->layer->off_y + 0), parent->layer);
                if (single_instance_95_89_1 == NULL)
                    single_instance_95_89_1 = new_obj;
            }
        }
        if (single_instance_95_89_1 == NULL) {
            single_instance_95_89_1 = add_object(create_playerprojectile_337(0, 0), 0);
            single_instance_95_89_1->destroy();
        }
        FrameObject * single_instance_95_89_2; single_instance_95_89_2 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(playerskintorquearm_466_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectswhiteburst_5(parent->get_action_x() - parent->layer->off_x + 8, parent->get_action_y() - parent->layer->off_y + 0), parent->layer);
                if (single_instance_95_89_2 == NULL)
                    single_instance_95_89_2 = new_obj;
            }
        }
        if (single_instance_95_89_2 == NULL) {
            single_instance_95_89_2 = add_object(create_effectswhiteburst_5(0, 0), 0);
            single_instance_95_89_2->destroy();
        }
        ((Active*)((Active*)single_instance_95_89_2))->set_x_scale(0.25);
        ((Active*)((Active*)single_instance_95_89_2))->set_y_scale(0.75);
        ((Active*)((Active*)single_instance_95_89_1))->force_animation(10);
        ((Active*)((Active*)single_instance_95_89_1))->force_frame(22);
        ((Active*)((Active*)single_instance_95_89_1))->alterables->values.set(0, ((Active*)single_instance_95_89_1)->get_x());
        ((Active*)((Active*)single_instance_95_89_1))->alterables->values.set(1, ((Active*)single_instance_95_89_1)->get_y());
        ((Active*)((Active*)single_instance_95_89_1))->alterables->values.set(2, 8);
        ((Active*)((Active*)single_instance_95_89_1))->alterables->values.set(9, 15);
        ((Active*)get_instance(active_98_instances))->alterables->values.set(0, 3);
        ((Active*)((Active*)single_instance_95_89_1))->alterables->values.set(7, -60);
        media.play_id(SOUND_TORQUE_METALFLYER2_473, -1, 1);
    }
    event_95_89_end: ;
}
void Frames::event_func_22540()
{
    // event 96_89
    {
        // group: Weapon Sampling
        if (!((((Active*)get_instance(playerskintorquearm_466_instances))->alterables->values.get(0)) > (0))) goto event_96_89_end;
        ((Active*)get_instance(playerskintorquearm_466_instances))->alterables->values.set(0, get_max(((Active*)get_instance(playerskintorquearm_466_instances))->alterables->values.get(0)-4, 0));
        ((Active*)get_instance(playerskintorquearm_466_instances))->set_angle(((Active*)get_instance(playerskintorquearm_466_instances))->alterables->values.get(0), 0);
        ((Active*)get_instance(playerskintorquearm_466_instances))->alterables->values.set(1, 0);
    }
    event_96_89_end: ;
}
void Frames::event_func_22541()
{
    // event 97_89
    {
        // group: Weapon Sampling
        if (!((((Active*)get_instance(playerskintorquearm_466_instances))->alterables->values.get(0)) <= (0))) goto event_97_89_end;
        ((Active*)get_instance(playerskintorquearm_466_instances))->alterables->values.add(1, 1);
        ((Active*)get_instance(playerskintorquearm_466_instances))->alterables->values.set(3, get_max(((Active*)get_instance(playerskintorquearm_466_instances))->alterables->values.get(3)-1, 0));
    }
    event_97_89_end: ;
}
void Frames::event_func_22542()
{
    // event 98_89
    {
        // group: Weapon Sampling
        if (!((((Active*)get_instance(playerskintorquearm_466_instances))->alterables->values.get(1)) > (15))) goto event_98_89_end;
        ((Active*)get_instance(playerskintorquearm_466_instances))->set_visible(false);
        ((Active*)get_instance(playerskintorque_467_instances))->set_direction(0);
    }
    event_98_89_end: ;
}
void Frames::event_func_22543()
{
    // event 99_89
    {
        // group: Weapon Sampling
        if (((Active*)get_instance(playerskintorquearm_466_instances))->flags & VISIBLE) goto event_99_89_end;
        if (!((((Active*)get_instance(playerskintorquearm_466_instances))->alterables->values.get(2)) <= (0))) goto event_99_89_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(5)) == (0))) goto event_99_89_end;
        if (!((((Active*)get_instance(cursorweapon_4322_instances))->alterables->values.get(0)) < (4))) goto event_99_89_end;
        ((TextBlitter*)get_instance(helpmessage2_4324_instances))->set_visible(true);
    }
    event_99_89_end: ;
}
void Frames::event_func_22544()
{
    // event 100_89
    {
        // group: Weapon Sampling
        if (!((((Active*)get_instance(playerskintorquearm_466_instances))->alterables->values.get(2)) > (0))) goto event_100_89_end;
        ((Active*)get_instance(playerskintorquearm_466_instances))->alterables->values.sub(2, 1);
    }
    event_100_89_end: ;
}
void Frames::event_func_22545()
{
    // event 101_89
    {
        // group: Spade's attacks
        playerprojectile_337_instances.clear_selection();
        for (ObjectIterator it(playerprojectile_337_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) <= (0))) { it.deselect(); continue; }
        }
        if (!playerprojectile_337_instances.has_selection()) goto event_101_89_end;
        for (ObjectIterator it(playerprojectile_337_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->alterables->values.get(0));
            ((Active*)*it)->set_y(((Active*)*it)->alterables->values.get(1));
            ((Active*)*it)->alterables->values.add(0, ((Active*)*it)->alterables->values.get(2));
            ((Active*)*it)->alterables->values.add(1, ((Active*)*it)->alterables->values.get(3));
        }
    }
    event_101_89_end: ;
}
void Frames::event_func_22546()
{
    // event 102_89
    {
        // group: Spade's attacks
        playerprojectile_337_instances.clear_selection();
        for (ObjectIterator it(playerprojectile_337_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(5, get_max(((Active*)*it)->alterables->values.get(5)-1, 0));
            ((Active*)*it)->alterables->values.add(7, 1);
        }
    }
    event_102_89_end: ;
}
void Frames::event_func_22547()
{
    // event 106_89
    {
        // group: Spade's attacks
        playerprojectile_337_instances.clear_selection();
        for (ObjectIterator it(playerprojectile_337_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(3))) { it.deselect(); continue; }
        }
        if (!playerprojectile_337_instances.has_selection()) goto event_106_89_end;
        media.play_id(SOUND_BOUNCESHOT_235, global_values->get_int(3)%MathHelper()%4+5-1);
        FrameObject * single_instance_106_89_0; single_instance_106_89_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(playerprojectile_337_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_thunderspark_356(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_106_89_0 == NULL)
                    single_instance_106_89_0 = new_obj;
            }
        }
        if (single_instance_106_89_0 == NULL) {
            single_instance_106_89_0 = add_object(create_thunderspark_356(0, 0), 0);
            single_instance_106_89_0->destroy();
        }
        for (ObjectIterator it(playerprojectile_337_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.disable(3);
            ((Active*)*it)->alterables->values.sub(10, 1);
            ((Active*)*it)->alterables->values.set(11, atan2_deg(((Active*)*it)->alterables->values.get(3), ((Active*)*it)->alterables->values.get(2)));
            ((Active*)*it)->alterables->values.set(11, ((Active*)*it)->alterables->values.get(11)+randrange_event(91)*((Active*)*it)->alterables->values.get(12)+180);
            ((Active*)*it)->alterables->values.set(2, cos_deg(((Active*)*it)->alterables->values.get(11))*8);
            ((Active*)*it)->alterables->values.set(3, sin_deg(((Active*)*it)->alterables->values.get(11))*8);
            ((Active*)*it)->set_angle(0-((Active*)*it)->alterables->values.get(11), 0);
            ((Active*)*it)->alterables->values.set(7, 0-((Active*)*it)->alterables->values.get(10)*10);
            ((Active*)*it)->alterables->flags.enable(2);
        }
    }
    event_106_89_end: ;
}
void Frames::event_func_22548()
{
    // event 107_89
    {
        // group: Spade's attacks
        playerprojectile_337_instances.clear_selection();
        for (ObjectIterator it(playerprojectile_337_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(2))) { it.deselect(); continue; }
        }
        if (!playerprojectile_337_instances.has_selection()) goto event_107_89_end;
        for (ObjectIterator it(playerprojectile_337_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(11, atan2_deg(((Active*)*it)->alterables->values.get(3), ((Active*)*it)->alterables->values.get(2)));
            ((Active*)*it)->alterables->values.set(11, ((Active*)*it)->alterables->values.get(11)+12*((Active*)*it)->alterables->values.get(12));
            ((Active*)*it)->alterables->values.set(2, cos_deg(((Active*)*it)->alterables->values.get(11))*8);
            ((Active*)*it)->alterables->values.set(3, sin_deg(((Active*)*it)->alterables->values.get(11))*8);
            ((Active*)*it)->set_angle(0-((Active*)*it)->alterables->values.get(11), 0);
        }
    }
    event_107_89_end: ;
}
void Frames::event_func_22549()
{
    // event 108_89
    {
        // group: Spade's attacks
        playerprojectile_337_instances.clear_selection();
        for (ObjectIterator it(playerprojectile_337_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(7)) > (20))) { it.deselect(); continue; }
        }
        if (!playerprojectile_337_instances.has_selection()) goto event_108_89_end;
        for (ObjectIterator it(playerprojectile_337_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(6);
        }
    }
    event_108_89_end: ;
}
void Frames::event_func_22550()
{
    // event 109_89
    {
        // group: Spade's attacks
        playerprojectile_337_instances.clear_selection();
        for (ObjectIterator it(playerprojectile_337_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(6)) != (1))) { it.deselect(); continue; }
        }
        if (!playerprojectile_337_instances.has_selection()) goto event_109_89_end;
        for (ObjectIterator it(playerprojectile_337_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        FrameObject * single_instance_109_89_0; single_instance_109_89_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(playerprojectile_337_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_thunderspark_356(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_109_89_0 == NULL)
                    single_instance_109_89_0 = new_obj;
            }
        }
        if (single_instance_109_89_0 == NULL) {
            single_instance_109_89_0 = add_object(create_thunderspark_356(0, 0), 0);
            single_instance_109_89_0->destroy();
        }
    }
    event_109_89_end: ;
}
void Frames::event_func_22551()
{
    // event 110_89
    {
        // group: Spade's attacks
        playerprojectile_337_instances.clear_selection();
        for (ObjectIterator it(playerprojectile_337_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(6)) == (1))) { it.deselect(); continue; }
        }
        if (!playerprojectile_337_instances.has_selection()) goto event_110_89_end;
        for (ObjectIterator it(playerprojectile_337_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(7);
            ((Active*)*it)->set_angle(0-atan2_deg(((Active*)*it)->alterables->values.get(3), ((Active*)*it)->alterables->values.get(2)), 0);
        }
    }
    event_110_89_end: ;
}
void Frames::event_func_22552()
{
    // event 112_89
    {
        // group: Spade's attacks
        playerprojectile_337_instances.clear_selection();
        for (ObjectIterator it(playerprojectile_337_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(6)) == (1))) { it.deselect(); continue; }
        }
        if (!playerprojectile_337_instances.has_selection()) goto event_112_89_end;
        for (ObjectIterator it(playerprojectile_337_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        media.play_id(SOUND_XPLODE_2_240, -1, 1);
        FrameObject * single_instance_112_89_0; single_instance_112_89_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(playerprojectile_337_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectswhiteburst_5(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_112_89_0 == NULL)
                    single_instance_112_89_0 = new_obj;
            }
        }
        if (single_instance_112_89_0 == NULL) {
            single_instance_112_89_0 = add_object(create_effectswhiteburst_5(0, 0), 0);
            single_instance_112_89_0->destroy();
        }
    }
    event_112_89_end: ;
}
void Frames::event_func_22553()
{
    // event 113_89
    {
        // group: Torque's Bullets
        playerprojectile_337_instances.clear_selection();
        for (ObjectIterator it(playerprojectile_337_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(9)) == (2))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(7)) >= (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(10)) == (0))) { it.deselect(); continue; }
        }
        if (!playerprojectile_337_instances.has_selection()) goto event_113_89_end;
        FrameObject * single_instance_113_89_0; single_instance_113_89_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(playerprojectile_337_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectswhiteburst_5(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_113_89_0 == NULL)
                    single_instance_113_89_0 = new_obj;
            }
        }
        if (single_instance_113_89_0 == NULL) {
            single_instance_113_89_0 = add_object(create_effectswhiteburst_5(0, 0), 0);
            single_instance_113_89_0->destroy();
        }
        for (ObjectIterator it(playerprojectile_337_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
            ((Active*)*it)->alterables->values.set(2, 0);
            ((Active*)*it)->alterables->values.set(3, 0);
            ((Active*)*it)->alterables->values.set(10, 1);
        }
        ((Active*)get_instance(playerskintorquearm_466_instances))->alterables->values.set(23, ((Active*)get_single(playerprojectile_337_instances, default_active_instance))->get_x());
        ((Active*)get_instance(playerskintorquearm_466_instances))->alterables->values.set(24, ((Active*)get_single(playerprojectile_337_instances, default_active_instance))->get_y());
        ((Active*)get_instance(active_98_instances))->alterables->values.set(0, 3);
        SavedSelection extra_playerprojectile_337_instances(playerprojectile_337_instances);
        // Problem objs: set([(337, 2)])
        {
            loop_woodbomb_running = true;
            int times = int(13);
            loop_woodbomb_index = 0;
            while (loop_woodbomb_index < times) {
                loop_woodbomb_89();
                if (!loop_woodbomb_running) break;
                loop_woodbomb_index++;
            }
        }
        // {(337, 2): 'extra_playerprojectile_337_instances'}
        // {(337, 2): 'extra_playerprojectile_337_instances'}
        for (SavedIterator it(extra_playerprojectile_337_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(7, 99);
        }
        media.play_id(SOUND_TORQUE_WOODBOMB_3_474, -1, 1);
    }
    event_113_89_end: ;
}
void Frames::event_func_22554()
{
    // event 115_89
    {
        // group: Torque's Bullets
        playerprojectile_337_instances.clear_selection();
        for (ObjectIterator it(playerprojectile_337_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(9)) == (3))) { it.deselect(); continue; }
        }
        if (!playerprojectile_337_instances.has_selection()) goto event_115_89_end;
        for (ObjectIterator it(playerprojectile_337_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, ((Active*)get_instance(playerskintorque_467_instances))->get_x()+20*((Active*)*it)->alterables->values.get(13)+cos_deg(((Active*)*it)->alterables->values.get(7)*2+90)*cos_deg(((Active*)*it)->alterables->values.get(7)*2+90)*150*((Active*)*it)->alterables->values.get(13));
            ((Active*)*it)->alterables->values.set(1, ((Active*)get_instance(playerskintorque_467_instances))->get_y()-40-sin_deg(get_max(((Active*)*it)->alterables->values.get(7), -60)*6-90)*30);
            ((Active*)*it)->set_angle(((Active*)*it)->get_angle()+30, 0);
            ((Active*)*it)->alterables->values.add(7, 1);
        }
    }
    event_115_89_end: ;
}
void Frames::event_func_22555()
{
    // event 116_89
    {
        // group: Torque's Bullets
        playerprojectile_337_instances.clear_selection();
        for (ObjectIterator it(playerprojectile_337_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(9)) == (3))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(7)) >= (0))) { it.deselect(); continue; }
        }
        if (!playerprojectile_337_instances.has_selection()) goto event_116_89_end;
        for (ObjectIterator it(playerprojectile_337_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_116_89_end: ;
}
void Frames::event_func_22556()
{
    // event 117_89
    {
        // group: Torque's Bullets
        playerprojectile_337_instances.clear_selection();
        for (ObjectIterator it(playerprojectile_337_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(9)) == (4))) { it.deselect(); continue; }
        }
        if (!playerprojectile_337_instances.has_selection()) goto event_117_89_end;
        for (ObjectIterator it(playerprojectile_337_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y_scale(0.5+((Active*)*it)->alterables->values.get(7)*0.06);
        }
    }
    event_117_89_end: ;
}
void Frames::event_func_22557()
{
    // event 118_89
    {
        // group: Torque's Bullets
        playerprojectile_337_instances.clear_selection();
        for (ObjectIterator it(playerprojectile_337_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(9)) == (4))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(7)) > (7))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(6))) { it.deselect(); continue; }
        }
        if (!playerprojectile_337_instances.has_selection()) goto event_118_89_end;
        FrameObject * single_instance_118_89_0; single_instance_118_89_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(playerprojectile_337_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectswhiteburst_5(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_118_89_0 == NULL)
                    single_instance_118_89_0 = new_obj;
            }
        }
        if (single_instance_118_89_0 == NULL) {
            single_instance_118_89_0 = add_object(create_effectswhiteburst_5(0, 0), 0);
            single_instance_118_89_0->destroy();
        }
        for (ObjectIterator it(playerprojectile_337_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_118_89_end: ;
}
void Frames::event_func_22558()
{
    // event 119_89
    {
        // group: Torque's Bullets
        playerprojectile_337_instances.clear_selection();
        for (ObjectIterator it(playerprojectile_337_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(9)) == (5))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(10)) == (0))) { it.deselect(); continue; }
        }
        if (!playerprojectile_337_instances.has_selection()) goto event_119_89_end;
        for (ObjectIterator it(playerprojectile_337_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, get_min(((Active*)*it)->alterables->values.get(3)+0.4, 15));
            ((Active*)*it)->alterables->values.set(7, 0);
        }
    }
    event_119_89_end: ;
}
void Frames::event_func_22559()
{
    // event 120_89
    {
        // group: Torque's Bullets
        playerprojectile_337_instances.clear_selection();
        for (ObjectIterator it(playerprojectile_337_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(9)) == (5))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_y()) >= (((Active*)get_instance(playerskintorque_467_instances))->get_y()+6))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(10)) == (0))) { it.deselect(); continue; }
        }
        if (!playerprojectile_337_instances.has_selection()) goto event_120_89_end;
        FrameObject * single_instance_120_89_0; single_instance_120_89_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(playerprojectile_337_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectswhiteburst_5(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_120_89_0 == NULL)
                    single_instance_120_89_0 = new_obj;
            }
        }
        if (single_instance_120_89_0 == NULL) {
            single_instance_120_89_0 = add_object(create_effectswhiteburst_5(0, 0), 0);
            single_instance_120_89_0->destroy();
        }
        for (ObjectIterator it(playerprojectile_337_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
            ((Active*)*it)->alterables->values.set(2, 0);
            ((Active*)*it)->alterables->values.set(3, 0);
            ((Active*)*it)->alterables->values.set(10, 1);
        }
        ((Active*)get_instance(playerskintorquearm_466_instances))->alterables->values.set(23, ((Active*)get_single(playerprojectile_337_instances, default_active_instance))->get_x());
        ((Active*)get_instance(playerskintorquearm_466_instances))->alterables->values.set(24, ((Active*)get_single(playerprojectile_337_instances, default_active_instance))->get_y());
        ((Active*)get_instance(active_98_instances))->alterables->values.set(0, 3);
        ((Active*)get_instance(playerskintorquearm_466_instances))->alterables->values.set(22, 1);
        media.play_id(SOUND_SENTINEL_SHOT_77, -1, 1);
    }
    event_120_89_end: ;
}
void Frames::event_func_22560()
{
    // event 121_89
    {
        // group: Torque's Bullets
        if (!((((Active*)get_instance(playerskintorquearm_466_instances))->alterables->values.get(22)) > (0))) goto event_121_89_end;
        playerprojectile_337_instances.empty_selection();
        // select single: false false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_playerprojectile_337(-32, -32), 0);
            playerprojectile_337_instances.add_back();
        }
        for (ObjectIterator it(playerprojectile_337_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)get_instance(playerskintorquearm_466_instances))->alterables->values.get(23)+(((Active*)get_instance(playerskintorquearm_466_instances))->alterables->values.get(22)-1)*6*((((Active*)get_instance(playerskintorquearm_466_instances))->alterables->values.get(22)%MathHelper()%2)*2-1));
            ((Active*)*it)->set_y(((Active*)get_instance(playerskintorquearm_466_instances))->alterables->values.get(24));
            ((Active*)*it)->force_animation(10);
            ((Active*)*it)->force_frame(29);
            ((Active*)*it)->alterables->values.set(0, ((Active*)*it)->get_x());
            ((Active*)*it)->alterables->values.set(1, ((Active*)*it)->get_y());
            ((Active*)*it)->alterables->values.set(9, 16);
            ((Active*)*it)->alterables->values.set(7, -30);
            ((Active*)*it)->set_angle(-45+randrange_event(91), 0);
        }
        ((Active*)get_instance(playerskintorquearm_466_instances))->alterables->values.add(22, 1);
        for (ObjectIterator it(playerprojectile_337_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y_scale(0.1);
        }
        for (ObjectIterator it(playerprojectile_337_instances); !it.end(); ++it) {
            ((Active*)*it)->set_shader(Render::ADDITIVE);
        }
    }
    event_121_89_end: ;
}
void Frames::event_func_22561()
{
    // event 122_89
    {
        // group: Torque's Bullets
        if (!((((Active*)get_instance(playerskintorquearm_466_instances))->alterables->values.get(22)) > (10))) goto event_122_89_end;
        ((Active*)get_instance(playerskintorquearm_466_instances))->alterables->values.set(22, 0);
    }
    event_122_89_end: ;
}
void Frames::event_func_22562()
{
    // event 123_89
    {
        // group: Torque's Bullets
        playerprojectile_337_instances.clear_selection();
        for (ObjectIterator it(playerprojectile_337_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(9)) == (16))) { it.deselect(); continue; }
        }
        if (!playerprojectile_337_instances.has_selection()) goto event_123_89_end;
        for (ObjectIterator it(playerprojectile_337_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y_scale(get_min(((Active*)*it)->y_scale+0.1, 1));
        }
    }
    event_123_89_end: ;
}
void Frames::event_func_22563()
{
    // event 124_89
    {
        // group: Torque's Bullets
        playerprojectile_337_instances.clear_selection();
        for (ObjectIterator it(playerprojectile_337_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(9)) == (6))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(7)) > (-20))) { it.deselect(); continue; }
        }
        if (!playerprojectile_337_instances.has_selection()) goto event_124_89_end;
        ((Active*)get_instance(active_98_instances))->alterables->values.set(0, 3);
        ((Active*)get_instance(playerskintorquearm_466_instances))->alterables->values.set(23, ((Active*)get_single(playerprojectile_337_instances, default_active_instance))->get_x());
        ((Active*)get_instance(playerskintorquearm_466_instances))->alterables->values.set(24, ((Active*)get_single(playerprojectile_337_instances, default_active_instance))->get_y());
        {
            loop_earthflyer_running = true;
            int times = int(1);
            loop_earthflyer_index = 0;
            while (loop_earthflyer_index < times) {
                loop_earthflyer_89();
                if (!loop_earthflyer_running) break;
                loop_earthflyer_index++;
            }
        }
        // {}
        // {(337, 2): 'playerprojectile_337_instances'}
        media.play_id(SOUND_TORQUE_EARTHBUSTER_2_464, -1, 1);
    }
    event_124_89_end: ;
}
void Frames::event_func_22564()
{
    // event 127_89
    {
        // group: Torque's Bullets
        playerprojectile_337_instances.clear_selection();
        for (ObjectIterator it(playerprojectile_337_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(9)) == (6))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(7)) > (-20))) { it.deselect(); continue; }
        }
        if (!playerprojectile_337_instances.has_selection()) goto event_127_89_end;
        effectswhiteburst_5_instances.clear_selection();
        for (ObjectIterator it(effectswhiteburst_5_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x_scale(0.25);
            ((Active*)*it)->set_y_scale(0.75);
        }
        for (ObjectIterator it(playerprojectile_337_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        // select single: false false true
        for (ObjectIterator p_it(playerprojectile_337_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectswhiteburst_5(parent->x + 0, parent->y + 0), parent->layer);
                effectswhiteburst_5_instances.add_back();
            }
        }
    }
    event_127_89_end: ;
}
void Frames::event_func_22565()
{
    // event 128_89
    {
        // group: Torque's Bullets
        playerprojectile_337_instances.clear_selection();
        for (ObjectIterator it(playerprojectile_337_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(9)) == (7))) { it.deselect(); continue; }
        }
        if (!playerprojectile_337_instances.has_selection()) goto event_128_89_end;
        for (ObjectIterator it(playerprojectile_337_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(9+(global_values->get_int(3)/MathHelper()/2)%MathHelper()%2);
            ((Active*)*it)->alterables->values.set(3, get_min(((Active*)*it)->alterables->values.get(3)+0.3, 15));
            ((Active*)*it)->set_angle(atan2_deg(0-((Active*)*it)->alterables->values.get(3), ((Active*)*it)->alterables->values.get(2)), 0);
        }
    }
    event_128_89_end: ;
}
void Frames::event_func_22566()
{
    // event 129_89
    {
        // group: Torque's Bullets
        playerprojectile_337_instances.clear_selection();
        for (ObjectIterator it(playerprojectile_337_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(9)) == (7))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_y()) >= (((Active*)get_instance(playerskintorque_467_instances))->get_y()+10))) { it.deselect(); continue; }
        }
        if (!playerprojectile_337_instances.has_selection()) goto event_129_89_end;
        for (ObjectIterator it(playerprojectile_337_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        media.play_id(SOUND_TORQUE_WATERBUSTER_2_475, -1, 1);
        media.set_sample_frequency(SOUND_TORQUE_WATERBUSTER_2_475, 44100-10000+randrange_event(20001));
        FrameObject * single_instance_129_89_0; single_instance_129_89_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(playerprojectile_337_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectswhiteburst_5(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_129_89_0 == NULL)
                    single_instance_129_89_0 = new_obj;
            }
        }
        if (single_instance_129_89_0 == NULL) {
            single_instance_129_89_0 = add_object(create_effectswhiteburst_5(0, 0), 0);
            single_instance_129_89_0->destroy();
        }
        ((Active*)((Active*)single_instance_129_89_0))->set_scale(0.6);
        ((Active*)((Active*)single_instance_129_89_0))->set_x(((Active*)single_instance_129_89_0)->get_x()-4+randrange_event(9));
        ((Active*)((Active*)single_instance_129_89_0))->set_y(((Active*)single_instance_129_89_0)->get_y()-4+randrange_event(9));
    }
    event_129_89_end: ;
}
void Frames::event_func_22567()
{
    // event 130_89
    {
        // group: Torque's Bullets
        playerprojectile_337_instances.clear_selection();
        for (ObjectIterator it(playerprojectile_337_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(9)) == (8))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(10)) == (0))) { it.deselect(); continue; }
        }
        if (!playerprojectile_337_instances.has_selection()) goto event_130_89_end;
        for (ObjectIterator it(playerprojectile_337_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, get_min(((Active*)*it)->alterables->values.get(3)+0.1, 15));
            ((Active*)*it)->alterables->values.set(7, 0);
        }
    }
    event_130_89_end: ;
}
void Frames::event_func_22568()
{
    // event 131_89
    {
        // group: Torque's Bullets
        playerprojectile_337_instances.clear_selection();
        for (ObjectIterator it(playerprojectile_337_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(9)) == (8))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_y()) >= (((Active*)get_instance(playerskintorque_467_instances))->get_y()+6))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(10)) == (0))) { it.deselect(); continue; }
        }
        if (!playerprojectile_337_instances.has_selection()) goto event_131_89_end;
        FrameObject * single_instance_131_89_0; single_instance_131_89_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(playerprojectile_337_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectswhiteburst_5(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_131_89_0 == NULL)
                    single_instance_131_89_0 = new_obj;
            }
        }
        if (single_instance_131_89_0 == NULL) {
            single_instance_131_89_0 = add_object(create_effectswhiteburst_5(0, 0), 0);
            single_instance_131_89_0->destroy();
        }
        for (ObjectIterator it(playerprojectile_337_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
            ((Active*)*it)->alterables->values.set(2, 0);
            ((Active*)*it)->alterables->values.set(3, 0);
            ((Active*)*it)->alterables->values.set(10, 1);
        }
        ((Active*)get_instance(playerskintorquearm_466_instances))->alterables->values.set(23, ((Active*)get_single(playerprojectile_337_instances, default_active_instance))->get_x());
        ((Active*)get_instance(playerskintorquearm_466_instances))->alterables->values.set(24, ((Active*)get_single(playerprojectile_337_instances, default_active_instance))->get_y());
        ((Active*)get_instance(active_98_instances))->alterables->values.set(0, 3);
        media.play_id(SOUND_TORQUE_WATERBOMB_3_476, -1, 1);
        {
            loop_water_running = true;
            int times = int(15);
            loop_water_index = 0;
            while (loop_water_index < times) {
                loop_water_89();
                if (!loop_water_running) break;
                loop_water_index++;
            }
        }
        // {}
        // {(337, 2): 'playerprojectile_337_instances'}
    }
    event_131_89_end: ;
}
void Frames::event_func_22569()
{
    // event 133_89
    {
        // group: Torque's Bullets
        playerprojectile_337_instances.clear_selection();
        for (ObjectIterator it(playerprojectile_337_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(9)) == (9))) { it.deselect(); continue; }
        }
        if (!playerprojectile_337_instances.has_selection()) goto event_133_89_end;
        for (ObjectIterator it(playerprojectile_337_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, get_max(((Active*)*it)->alterables->values.get(3)-0.1, -10));
            ((Active*)*it)->alterables->values.set(2, ((Active*)*it)->alterables->values.get(2)-0.1);
        }
    }
    event_133_89_end: ;
}
void Frames::event_func_22570()
{
    // event 134_89
    {
        // group: Torque's Bullets
        playerprojectile_337_instances.clear_selection();
        for (ObjectIterator it(playerprojectile_337_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(9)) == (9))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(7)) > (5))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(6))) { it.deselect(); continue; }
        }
        if (!playerprojectile_337_instances.has_selection()) goto event_134_89_end;
        FrameObject * single_instance_134_89_0; single_instance_134_89_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(playerprojectile_337_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectswhiteburst_5(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_134_89_0 == NULL)
                    single_instance_134_89_0 = new_obj;
            }
        }
        if (single_instance_134_89_0 == NULL) {
            single_instance_134_89_0 = add_object(create_effectswhiteburst_5(0, 0), 0);
            single_instance_134_89_0->destroy();
        }
        ((Active*)((Active*)single_instance_134_89_0))->set_scale(0.6);
        for (ObjectIterator it(playerprojectile_337_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(6);
        }
        media.play_id(SOUND_TORQUE_WATERFLYER_477, -1, 1);
    }
    event_134_89_end: ;
}
void Frames::event_func_22571()
{
    // event 135_89
    {
        // group: Torque's Bullets
        playerprojectile_337_instances.clear_selection();
        for (ObjectIterator it(playerprojectile_337_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(9)) == (10))) { it.deselect(); continue; }
        }
        if (!playerprojectile_337_instances.has_selection()) goto event_135_89_end;
        for (ObjectIterator it(playerprojectile_337_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(12+(((Active*)*it)->alterables->values.get(7)+20)*0.6);
        }
    }
    event_135_89_end: ;
}
void Frames::event_func_22572()
{
    // event 136_89
    {
        // group: Torque's Bullets
        playerprojectile_337_instances.clear_selection();
        for (ObjectIterator it(playerprojectile_337_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(9)) == (10))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(7)) >= (-4))) { it.deselect(); continue; }
        }
        if (!playerprojectile_337_instances.has_selection()) goto event_136_89_end;
        for (ObjectIterator it(playerprojectile_337_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_136_89_end: ;
}
void Frames::event_func_22573()
{
    // event 137_89
    {
        // group: Torque's Bullets
        playerprojectile_337_instances.clear_selection();
        for (ObjectIterator it(playerprojectile_337_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(9)) == (11))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(7)) > (-20))) { it.deselect(); continue; }
        }
        if (!playerprojectile_337_instances.has_selection()) goto event_137_89_end;
        for (ObjectIterator it(playerprojectile_337_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(8);
            ((Active*)*it)->restore_frame();
            ((Active*)*it)->alterables->values.set(2, 0);
            ((Active*)*it)->alterables->values.set(3, 0);
        }
    }
    event_137_89_end: ;
}
void Frames::event_func_22574()
{
    // event 138_89
    {
        // group: Torque's Bullets
        playerprojectile_337_instances.clear_selection();
        for (ObjectIterator it(playerprojectile_337_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(9)) == (11))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(7)) == (-19))) { it.deselect(); continue; }
        }
        if (!playerprojectile_337_instances.has_selection()) goto event_138_89_end;
        media.play_id(SOUND_TORQUE_FIREBOMB_3_478, -1, 1);
    }
    event_138_89_end: ;
}
void Frames::event_func_22575()
{
    // event 139_89
    {
        // group: Torque's Bullets
        playerprojectile_337_instances.clear_selection();
        for (ObjectIterator it(playerprojectile_337_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(9)) == (11))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(7)) > (-20))) { it.deselect(); continue; }
        }
        if (!playerprojectile_337_instances.has_selection()) goto event_139_89_end;
        if (!((get_abs(((Active*)get_single(playerprojectile_337_instances, default_active_instance))->alterables->values.get(7))%MathHelper()%2) == (0))) goto event_139_89_end;
        ((Active*)get_instance(active_98_instances))->alterables->values.set(0, get_max(((Active*)get_instance(active_98_instances))->alterables->values.get(0), 2));
        FrameObject * single_instance_139_89_0; single_instance_139_89_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(playerprojectile_337_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion06_329(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_139_89_0 == NULL)
                    single_instance_139_89_0 = new_obj;
            }
        }
        if (single_instance_139_89_0 == NULL) {
            single_instance_139_89_0 = add_object(create_effectsexplosion06_329(0, 0), 0);
            single_instance_139_89_0->destroy();
        }
        ((Active*)((Active*)single_instance_139_89_0))->set_x(((Active*)single_instance_139_89_0)->get_x()-25+randrange_event(51));
        ((Active*)((Active*)single_instance_139_89_0))->set_y(((Active*)single_instance_139_89_0)->get_y()-25+randrange_event(51));
        ((Active*)((Active*)single_instance_139_89_0))->force_speed(50);
    }
    event_139_89_end: ;
}
void Frames::event_func_22576()
{
    // event 140_89
    {
        // group: Torque's Bullets
        playerprojectile_337_instances.clear_selection();
        for (ObjectIterator it(playerprojectile_337_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(9)) == (12))) { it.deselect(); continue; }
        }
        if (!playerprojectile_337_instances.has_selection()) goto event_140_89_end;
        for (ObjectIterator it(playerprojectile_337_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(26+(global_values->get_int(3)/MathHelper()/2)%MathHelper()%3);
            ((Active*)*it)->alterables->values.set(3, get_max(((Active*)*it)->alterables->values.get(3)-0.1, -10));
            ((Active*)*it)->alterables->values.set(2, sin_deg(((Active*)*it)->alterables->values.get(7)*35)*15);
        }
    }
    event_140_89_end: ;
}
void Frames::event_func_22577()
{
    // event 141_89
    {
        // group: Torque's Bullets
        playerprojectile_337_instances.clear_selection();
        for (ObjectIterator it(playerprojectile_337_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(9)) == (13))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(7)) < (-9))) { it.deselect(); continue; }
        }
        if (!playerprojectile_337_instances.has_selection()) goto event_141_89_end;
        for (ObjectIterator it(playerprojectile_337_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x_scale(get_min(1+(((Active*)*it)->alterables->values.get(7)+20)*2, 20));
        }
    }
    event_141_89_end: ;
}
void Frames::event_func_22578()
{
    // event 142_89
    {
        // group: Torque's Bullets
        playerprojectile_337_instances.clear_selection();
        for (ObjectIterator it(playerprojectile_337_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(9)) == (13))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(7)) >= (-9))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(2)) == (0))) { it.deselect(); continue; }
        }
        if (!playerprojectile_337_instances.has_selection()) goto event_142_89_end;
        for (ObjectIterator it(playerprojectile_337_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(2, 20);
        }
    }
    event_142_89_end: ;
}
void Frames::event_func_22579()
{
    // event 143_89
    {
        // group: Torque's Bullets
        playerprojectile_337_instances.clear_selection();
        for (ObjectIterator it(playerprojectile_337_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(9)) == (14))) { it.deselect(); continue; }
        }
        if (!playerprojectile_337_instances.has_selection()) goto event_143_89_end;
        for (ObjectIterator it(playerprojectile_337_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(31+(global_values->get_int(3)/MathHelper()/2)%MathHelper()%2);
            ((Active*)*it)->set_angle(randrange_event(4)*90, 0);
        }
        FrameObject * single_instance_143_89_0; single_instance_143_89_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(playerprojectile_337_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectswhiteburst_5(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_143_89_0 == NULL)
                    single_instance_143_89_0 = new_obj;
            }
        }
        if (single_instance_143_89_0 == NULL) {
            single_instance_143_89_0 = add_object(create_effectswhiteburst_5(0, 0), 0);
            single_instance_143_89_0->destroy();
        }
        ((Active*)((Active*)single_instance_143_89_0))->force_frame(4);
        ((Active*)((Active*)single_instance_143_89_0))->set_scale(0.2);
        ((Active*)((Active*)single_instance_143_89_0))->restore_frame();
        ((Active*)((Active*)single_instance_143_89_0))->force_speed(25);
        for (ObjectIterator it(playerprojectile_337_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(2, cos_deg(((Active*)*it)->alterables->values.get(11))*8);
            ((Active*)*it)->alterables->values.set(3, sin_deg(((Active*)*it)->alterables->values.get(11))*-8);
        }
    }
    event_143_89_end: ;
}
void Frames::event_func_22580()
{
    // event 144_89
    {
        // group: Torque's Bullets
        playerprojectile_337_instances.clear_selection();
        for (ObjectIterator it(playerprojectile_337_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(9)) == (14))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(7)) > (18))) { it.deselect(); continue; }
        }
        if (!playerprojectile_337_instances.has_selection()) goto event_144_89_end;
        for (ObjectIterator it(playerprojectile_337_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        FrameObject * single_instance_144_89_0; single_instance_144_89_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(playerprojectile_337_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectswhiteburst_5(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_144_89_0 == NULL)
                    single_instance_144_89_0 = new_obj;
            }
        }
        if (single_instance_144_89_0 == NULL) {
            single_instance_144_89_0 = add_object(create_effectswhiteburst_5(0, 0), 0);
            single_instance_144_89_0->destroy();
        }
        media.play_id(SOUND_TORQUE_METALBOMB3_479, -1, 1);
        media.stop_sample(SOUND_WEAPON_METALBOMB_2_456);
    }
    event_144_89_end: ;
}
void Frames::event_func_22581()
{
    // event 145_89
    {
        // group: Torque's Bullets
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(0)) == (1))) goto event_145_89_end;
        playerprojectile_337_instances.clear_selection();
        for (ObjectIterator it(playerprojectile_337_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(11, 90+((Active*)get_instance(playerinput_19_instances))->alterables->values.get(2)*45-((Active*)get_instance(playerinput_19_instances))->alterables->values.get(3)*45);
        }
    }
    event_145_89_end: ;
}
void Frames::event_func_22582()
{
    // event 146_89
    {
        // group: Torque's Bullets
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(1)) == (1))) goto event_146_89_end;
        playerprojectile_337_instances.clear_selection();
        for (ObjectIterator it(playerprojectile_337_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(11, 270+((Active*)get_instance(playerinput_19_instances))->alterables->values.get(3)*45-((Active*)get_instance(playerinput_19_instances))->alterables->values.get(2)*45);
        }
    }
    event_146_89_end: ;
}
void Frames::event_func_22583()
{
    // event 147_89
    {
        // group: Torque's Bullets
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(2)) == (1))) goto event_147_89_end;
        playerprojectile_337_instances.clear_selection();
        for (ObjectIterator it(playerprojectile_337_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(11, 180+((Active*)get_instance(playerinput_19_instances))->alterables->values.get(1)*45-((Active*)get_instance(playerinput_19_instances))->alterables->values.get(0)*45);
        }
    }
    event_147_89_end: ;
}
void Frames::event_func_22584()
{
    // event 148_89
    {
        // group: Torque's Bullets
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(3)) == (1))) goto event_148_89_end;
        playerprojectile_337_instances.clear_selection();
        for (ObjectIterator it(playerprojectile_337_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(11, 0+((Active*)get_instance(playerinput_19_instances))->alterables->values.get(0)*45-((Active*)get_instance(playerinput_19_instances))->alterables->values.get(1)*45);
        }
    }
    event_148_89_end: ;
}
void Frames::event_func_22585()
{
    // event 149_89
    {
        // group: Torque's Bullets
        playerprojectile_337_instances.clear_selection();
        for (ObjectIterator it(playerprojectile_337_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(9)) == (15))) { it.deselect(); continue; }
        }
        if (!playerprojectile_337_instances.has_selection()) goto event_149_89_end;
        for (ObjectIterator it(playerprojectile_337_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(22+global_values->get_int(3)%MathHelper()%4);
            ((Active*)*it)->alterables->values.sub(3, 0.16);
        }
    }
    event_149_89_end: ;
}
