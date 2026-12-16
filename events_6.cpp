#include "events.h"
#include "framedata.h"
#include "lists.h"
#include "media.h"
#include "objects.h"
#include "bitarray.h"

void Frames::event_func_430()
{
    // event 29_3
    {
        // group: Load keys
        if (!((global_values->get(7)) == (0))) goto event_29_3_end;
        ((ArrayObject*)get_instance(mapdata_30_instances))->set_value(((ArrayObject*)get_instance(mapdatatemporary_135_instances))->get_value(1+loop_save_array_index, 1), 1+loop_save_array_index, 1);
    }
    event_29_3_end: ;
}
void Frames::event_func_431()
{
    // event 30_3
    {
        // group: Load keys
        if (!((global_values->get(7)) == (1))) goto event_30_3_end;
        ((ArrayObject*)get_instance(mapdata2_32_instances))->set_value(((ArrayObject*)get_instance(mapdatatemporary2_136_instances))->get_value(1+loop_save_array_index, 0), 1+loop_save_array_index, 0);
    }
    event_30_3_end: ;
}
void Frames::event_func_432()
{
    // event 31_3
    {
        // group: Load keys
        if (!((global_values->get(7)) == (1))) goto event_31_3_end;
        ((ArrayObject*)get_instance(mapdata2_32_instances))->set_value(((ArrayObject*)get_instance(mapdatatemporary2_136_instances))->get_value(1+loop_save_array_index, 1), 1+loop_save_array_index, 1);
    }
    event_31_3_end: ;
}
void Frames::loop_save_array_3()
{
    event_func_430();
    event_func_431();
    event_func_432();
}
void Frames::event_func_433()
{
    // event 34_3
    {
        particle_62_instances.empty_selection();
        // select single: false false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_particle_62(0, -10), 1);
            particle_62_instances.add_back();
        }
        for (ObjectIterator it(particle_62_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, 4+(loop_create_particles_index*MathHelper()*2)*0.03);
            ((Active*)*it)->alterables->values.set(2, 190-((Active*)*it)->alterables->values.get(0)*2.5);
            ((Active*)*it)->set_x_scale(get_min(1, ((Active*)*it)->alterables->values.get(0)*0.1)+randrange_event(10)*0.1);
            ((Active*)*it)->set_y_scale(get_min(1, ((Active*)*it)->alterables->values.get(0)*0.1));
        }
        for (ObjectIterator it(particle_62_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(100-((Active*)*it)->alterables->values.get(0)*2);
        }
        for (ObjectIterator it(particle_62_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(0-100+randrange_event(200+global_values->get(16)));
        }
    }
    event_34_3_end: ;
}
void Frames::loop_create_particles_3()
{
    event_func_433();
}
void Frames::event_func_434()
{
    // event 460_3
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
    event_460_3_end: ;
}
void Frames::loop_restart_3()
{
    event_func_86();
    event_func_434();
}
void Frames::event_func_435()
{
    // event 120_3
    {
        if (!(group_adventure_1 && group_adventure_adventure_menu_display_1)) goto event_120_3_end;
        filesaveslot_113_instances.clear_selection();
        for (ObjectIterator it(filesaveslot_113_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(7)) == (loop_avatar_index))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(0)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(6)) == (0))) { it.deselect(); continue; }
        }
        if (!filesaveslot_113_instances.has_selection()) goto event_120_3_end;
        for (ObjectIterator it(filesaveslot_113_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(8, ((Active*)get_instance(fileback_101_instances))->alterables->values.get(0));
        }
        ((Active*)get_instance(fileback_101_instances))->alterables->values.set(0, (((Active*)get_instance(fileback_101_instances))->alterables->values.get(0)+1)%MathHelper()%4);
    }
    event_120_3_end: ;
}
void Frames::event_func_436()
{
    // event 121_3
    {
        if (!(group_adventure_1 && group_adventure_adventure_menu_display_1)) goto event_121_3_end;
        filesaveslot_113_instances.clear_selection();
        for (ObjectIterator it(filesaveslot_113_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(7)) == (loop_avatar_index))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(0)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(6)) >= (2))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(6)) <= (3))) { it.deselect(); continue; }
        }
        if (!filesaveslot_113_instances.has_selection()) goto event_121_3_end;
        for (ObjectIterator it(filesaveslot_113_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(8, ((Active*)get_instance(fileback_101_instances))->alterables->values.get(1));
        }
        ((Active*)get_instance(fileback_101_instances))->alterables->values.set(1, (((Active*)get_instance(fileback_101_instances))->alterables->values.get(1)+1)%MathHelper()%4);
    }
    event_121_3_end: ;
}
void Frames::event_func_437()
{
    // event 122_3
    {
        if (!(group_adventure_1 && group_adventure_adventure_menu_display_1)) goto event_122_3_end;
        filesaveslot_113_instances.clear_selection();
        for (ObjectIterator it(filesaveslot_113_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(7)) == (loop_avatar_index))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(0)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(6)) == (4))) { it.deselect(); continue; }
        }
        if (!filesaveslot_113_instances.has_selection()) goto event_122_3_end;
        for (ObjectIterator it(filesaveslot_113_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(8, ((Active*)get_instance(fileback_101_instances))->alterables->values.get(2));
        }
        ((Active*)get_instance(fileback_101_instances))->alterables->values.set(2, (((Active*)get_instance(fileback_101_instances))->alterables->values.get(2)+1)%MathHelper()%4);
    }
    event_122_3_end: ;
}
void Frames::loop_avatar_3()
{
    event_func_435();
    event_func_436();
    event_func_437();
}
void Frames::event_func_438()
{
    // event 134_3
    {
        if (!(group_clear_files_that_are_flagged_for_deletion_1)) goto event_134_3_end;
        filesaveslot_113_instances.clear_selection();
        for (ObjectIterator it(filesaveslot_113_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(7)) == (loop_delete_index))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(9)) == (1))) { it.deselect(); continue; }
        }
        if (!filesaveslot_113_instances.has_selection()) goto event_134_3_end;
        for (ObjectIterator it(filesaveslot_113_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, 0);
            ((Active*)*it)->alterables->values.set(6, 0);
            ((Active*)*it)->alterables->values.set(8, 0);
            ((Active*)*it)->alterables->values.set(1, 0);
            ((Active*)*it)->alterables->values.set(2, 0);
            ((Active*)*it)->alterables->values.set(4, 0);
            ((Active*)*it)->alterables->values.set(5, 0);
            ((Active*)*it)->alterables->values.set(11, 0);
            ((Active*)*it)->alterables->values.set(10, 0);
        }
        ((ArrayObject*)get_instance(savedata_28_instances))->clear();
        ((ArrayObject*)get_instance(savedata_28_instances))->save(str_file_14+number_to_string(loop_delete_index+1)+str_sav_15);
        ((SteamObject*)get_instance(sarassteampluginfreedomplanet_26_instances))->upload("./file" + number_to_string(loop_delete_index+1) + ".sav");
    }
    event_134_3_end: ;
}
void Frames::loop_delete_3()
{
    event_func_438();
}
void Frames::event_func_439()
{
    // event 7_3
    {
        // group: Load keys
        if (not_always_7_3 > loop_count) {
            not_always_7_3 = loop_count + 2;
            goto event_7_3_end;
        }
        not_always_7_3 = loop_count + 2;
            group_load_keys_load_keys_keyboard_1 = false;
    
            group_load_keys_load_keys_controller_1 = false;
    
    }
    event_7_3_end: ;
}
void Frames::event_func_440()
{
    // event 8_3
    {
        // group: Load keys
        if (!((global_values->get(7)) == (0))) goto event_8_3_end;
        if (not_always_8_3 > loop_count) {
            not_always_8_3 = loop_count + 2;
            goto event_8_3_end;
        }
        not_always_8_3 = loop_count + 2;
        if (!group_load_keys_load_keys_keyboard_1) {
            group_load_keys_load_keys_keyboard_1 = true;
        }
    }
    event_8_3_end: ;
}
void Frames::event_func_441()
{
    // event 9_3
    {
        if (!(group_load_keys_load_keys_keyboard_1)) goto event_9_3_end;
        if (!((global_values->get(7)) == (0))) goto event_9_3_end;
        if (!((((ArrayObject*)get_instance(mapdatatemporary_135_instances))->get_value(1+loop_load_keys_index, 1)) == (0))) goto event_9_3_end;
        ((ArrayObject*)get_instance(mapdatatemporary_135_instances))->set_value(((Active*)get_instance(iconkeyboard_90_instances))->alterables->values.get(loop_load_keys_index), 1+loop_load_keys_index, 1);
    }
    event_9_3_end: ;
}
void Frames::event_func_442()
{
    // event 10_3
    {
        if (!(group_load_keys_load_keys_keyboard_1)) goto event_10_3_end;
        if (!((global_values->get(7)) == (0))) goto event_10_3_end;
        if (!((((ArrayObject*)get_instance(mapdatatemporary_135_instances))->get_value(1+loop_load_keys_index, 1)) > (0))) goto event_10_3_end;
        {
            double check_value = loop_load_keys_index;
            controlbox_72_instances.clear_selection();
            for (ObjectIterator it(controlbox_72_instances); !it.end(); ++it) {
                if (!((*it)->alterables->values.get(0) == check_value)) it.deselect();
            }
        }
        for (ObjectIterator it(controlbox_72_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->strings.set(0, translate_key_to_string(((ArrayObject*)get_instance(mapdatatemporary_135_instances))->get_value(1+loop_load_keys_index, 1)));
        }
    }
    event_10_3_end: ;
}
void Frames::event_func_443()
{
    // event 11_3
    {
        // group: Load keys
        if (!((global_values->get(7)) == (1))) goto event_11_3_end;
        if (not_always_11_3 > loop_count) {
            not_always_11_3 = loop_count + 2;
            goto event_11_3_end;
        }
        not_always_11_3 = loop_count + 2;
        if (!group_load_keys_load_keys_controller_1) {
            group_load_keys_load_keys_controller_1 = true;
        }
    }
    event_11_3_end: ;
}
void Frames::event_func_444()
{
    // event 12_3
    {
        if (!(group_load_keys_load_keys_controller_1)) goto event_12_3_end;
        if (!((global_values->get(7)) == (1))) goto event_12_3_end;
        if (!((((ArrayObject*)get_instance(mapdatatemporary2_136_instances))->get_value(1+loop_load_keys_index, 0)) == (0))) goto event_12_3_end;
        if (!((((ArrayObject*)get_instance(mapdatatemporary2_136_instances))->get_value(1+loop_load_keys_index, 1)) == (0))) goto event_12_3_end;
        ((ArrayObject*)get_instance(mapdatatemporary2_136_instances))->set_value(((Active*)get_instance(iconjoypad_91_instances))->alterables->values.get(loop_load_keys_index), 1+loop_load_keys_index, 1);
        ((ArrayObject*)get_instance(mapdatatemporary2_136_instances))->set_value(((Active*)get_instance(iconjoypad_91_instances))->alterables->values.get(loop_load_keys_index+8), 1+loop_load_keys_index, 0);
    }
    event_12_3_end: ;
}
void Frames::event_func_445()
{
    // event 13_3
    {
        if (!(group_load_keys_load_keys_controller_1)) goto event_13_3_end;
        if (!((global_values->get(7)) == (1))) goto event_13_3_end;
        if (!((((ArrayObject*)get_instance(mapdatatemporary2_136_instances))->get_value(1+loop_load_keys_index, 0)) == (0))) goto event_13_3_end;
        {
            double check_value = loop_load_keys_index;
            controlbox_72_instances.clear_selection();
            for (ObjectIterator it(controlbox_72_instances); !it.end(); ++it) {
                if (!((*it)->alterables->values.get(0) == check_value)) it.deselect();
            }
        }
        for (ObjectIterator it(controlbox_72_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->strings.set(0, str_button_16+number_to_string(((ArrayObject*)get_instance(mapdatatemporary2_136_instances))->get_value(1+loop_load_keys_index, 1)));
        }
    }
    event_13_3_end: ;
}
void Frames::event_func_446()
{
    // event 14_3
    {
        if (!(group_load_keys_load_keys_controller_1)) goto event_14_3_end;
        if (!((global_values->get(7)) == (1))) goto event_14_3_end;
        if (!((((ArrayObject*)get_instance(mapdatatemporary2_136_instances))->get_value(1+loop_load_keys_index, 0)) == (1))) goto event_14_3_end;
        {
            double check_value = loop_load_keys_index;
            controlbox_72_instances.clear_selection();
            for (ObjectIterator it(controlbox_72_instances); !it.end(); ++it) {
                if (!((*it)->alterables->values.get(0) == check_value)) it.deselect();
            }
        }
        for (ObjectIterator it(controlbox_72_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->strings.set(0, str_d_pad_17+number_to_string(((ArrayObject*)get_instance(mapdatatemporary2_136_instances))->get_value(1+loop_load_keys_index, 1)));
        }
    }
    event_14_3_end: ;
}
void Frames::event_func_447()
{
    // event 15_3
    {
        if (!(group_load_keys_load_keys_controller_1)) goto event_15_3_end;
        if (!((global_values->get(7)) == (1))) goto event_15_3_end;
        if (!((((ArrayObject*)get_instance(mapdatatemporary2_136_instances))->get_value(1+loop_load_keys_index, 0)) == (2))) goto event_15_3_end;
        if (!((((ArrayObject*)get_instance(mapdatatemporary2_136_instances))->get_value(1+loop_load_keys_index, 1)) == (-1))) goto event_15_3_end;
        {
            double check_value = loop_load_keys_index;
            controlbox_72_instances.clear_selection();
            for (ObjectIterator it(controlbox_72_instances); !it.end(); ++it) {
                if (!((*it)->alterables->values.get(0) == check_value)) it.deselect();
            }
        }
        for (ObjectIterator it(controlbox_72_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->strings.set(0, str_joystick_left_18);
        }
    }
    event_15_3_end: ;
}
void Frames::event_func_448()
{
    // event 16_3
    {
        if (!(group_load_keys_load_keys_controller_1)) goto event_16_3_end;
        if (!((global_values->get(7)) == (1))) goto event_16_3_end;
        if (!((((ArrayObject*)get_instance(mapdatatemporary2_136_instances))->get_value(1+loop_load_keys_index, 0)) == (2))) goto event_16_3_end;
        if (!((((ArrayObject*)get_instance(mapdatatemporary2_136_instances))->get_value(1+loop_load_keys_index, 1)) == (1))) goto event_16_3_end;
        {
            double check_value = loop_load_keys_index;
            controlbox_72_instances.clear_selection();
            for (ObjectIterator it(controlbox_72_instances); !it.end(); ++it) {
                if (!((*it)->alterables->values.get(0) == check_value)) it.deselect();
            }
        }
        for (ObjectIterator it(controlbox_72_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->strings.set(0, str_joystick_right_19);
        }
    }
    event_16_3_end: ;
}
void Frames::event_func_449()
{
    // event 17_3
    {
        if (!(group_load_keys_load_keys_controller_1)) goto event_17_3_end;
        if (!((global_values->get(7)) == (1))) goto event_17_3_end;
        if (!((((ArrayObject*)get_instance(mapdatatemporary2_136_instances))->get_value(1+loop_load_keys_index, 0)) == (3))) goto event_17_3_end;
        if (!((((ArrayObject*)get_instance(mapdatatemporary2_136_instances))->get_value(1+loop_load_keys_index, 1)) == (-1))) goto event_17_3_end;
        {
            double check_value = loop_load_keys_index;
            controlbox_72_instances.clear_selection();
            for (ObjectIterator it(controlbox_72_instances); !it.end(); ++it) {
                if (!((*it)->alterables->values.get(0) == check_value)) it.deselect();
            }
        }
        for (ObjectIterator it(controlbox_72_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->strings.set(0, str_joystick_up_20);
        }
    }
    event_17_3_end: ;
}
void Frames::event_func_450()
{
    // event 18_3
    {
        if (!(group_load_keys_load_keys_controller_1)) goto event_18_3_end;
        if (!((global_values->get(7)) == (1))) goto event_18_3_end;
        if (!((((ArrayObject*)get_instance(mapdatatemporary2_136_instances))->get_value(1+loop_load_keys_index, 0)) == (3))) goto event_18_3_end;
        if (!((((ArrayObject*)get_instance(mapdatatemporary2_136_instances))->get_value(1+loop_load_keys_index, 1)) == (1))) goto event_18_3_end;
        {
            double check_value = loop_load_keys_index;
            controlbox_72_instances.clear_selection();
            for (ObjectIterator it(controlbox_72_instances); !it.end(); ++it) {
                if (!((*it)->alterables->values.get(0) == check_value)) it.deselect();
            }
        }
        for (ObjectIterator it(controlbox_72_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->strings.set(0, str_joystick_down_21);
        }
    }
    event_18_3_end: ;
}
void Frames::event_func_451()
{
    // event 19_3
    {
        if (!(group_load_keys_load_keys_controller_1)) goto event_19_3_end;
        if (!((global_values->get(7)) == (1))) goto event_19_3_end;
        if (!((((ArrayObject*)get_instance(mapdatatemporary2_136_instances))->get_value(1+loop_load_keys_index, 0)) == (4))) goto event_19_3_end;
        if (!((((ArrayObject*)get_instance(mapdatatemporary2_136_instances))->get_value(1+loop_load_keys_index, 1)) == (-1))) goto event_19_3_end;
        {
            double check_value = loop_load_keys_index;
            controlbox_72_instances.clear_selection();
            for (ObjectIterator it(controlbox_72_instances); !it.end(); ++it) {
                if (!((*it)->alterables->values.get(0) == check_value)) it.deselect();
            }
        }
        for (ObjectIterator it(controlbox_72_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->strings.set(0, str_z_22);
        }
    }
    event_19_3_end: ;
}
void Frames::event_func_452()
{
    // event 20_3
    {
        if (!(group_load_keys_load_keys_controller_1)) goto event_20_3_end;
        if (!((global_values->get(7)) == (1))) goto event_20_3_end;
        if (!((((ArrayObject*)get_instance(mapdatatemporary2_136_instances))->get_value(1+loop_load_keys_index, 0)) == (4))) goto event_20_3_end;
        if (!((((ArrayObject*)get_instance(mapdatatemporary2_136_instances))->get_value(1+loop_load_keys_index, 1)) == (1))) goto event_20_3_end;
        {
            double check_value = loop_load_keys_index;
            controlbox_72_instances.clear_selection();
            for (ObjectIterator it(controlbox_72_instances); !it.end(); ++it) {
                if (!((*it)->alterables->values.get(0) == check_value)) it.deselect();
            }
        }
        for (ObjectIterator it(controlbox_72_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->strings.set(0, str_z_23);
        }
    }
    event_20_3_end: ;
}
void Frames::event_func_453()
{
    // event 21_3
    {
        if (!(group_load_keys_load_keys_controller_1)) goto event_21_3_end;
        if (!((global_values->get(7)) == (1))) goto event_21_3_end;
        if (!((((ArrayObject*)get_instance(mapdatatemporary2_136_instances))->get_value(1+loop_load_keys_index, 0)) == (5))) goto event_21_3_end;
        if (!((((ArrayObject*)get_instance(mapdatatemporary2_136_instances))->get_value(1+loop_load_keys_index, 1)) == (-1))) goto event_21_3_end;
        {
            double check_value = loop_load_keys_index;
            controlbox_72_instances.clear_selection();
            for (ObjectIterator it(controlbox_72_instances); !it.end(); ++it) {
                if (!((*it)->alterables->values.get(0) == check_value)) it.deselect();
            }
        }
        for (ObjectIterator it(controlbox_72_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->strings.set(0, str_analog_left_24);
        }
    }
    event_21_3_end: ;
}
void Frames::event_func_454()
{
    // event 22_3
    {
        if (!(group_load_keys_load_keys_controller_1)) goto event_22_3_end;
        if (!((global_values->get(7)) == (1))) goto event_22_3_end;
        if (!((((ArrayObject*)get_instance(mapdatatemporary2_136_instances))->get_value(1+loop_load_keys_index, 0)) == (5))) goto event_22_3_end;
        if (!((((ArrayObject*)get_instance(mapdatatemporary2_136_instances))->get_value(1+loop_load_keys_index, 1)) == (1))) goto event_22_3_end;
        {
            double check_value = loop_load_keys_index;
            controlbox_72_instances.clear_selection();
            for (ObjectIterator it(controlbox_72_instances); !it.end(); ++it) {
                if (!((*it)->alterables->values.get(0) == check_value)) it.deselect();
            }
        }
        for (ObjectIterator it(controlbox_72_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->strings.set(0, str_analog_right_25);
        }
    }
    event_22_3_end: ;
}
void Frames::event_func_455()
{
    // event 23_3
    {
        if (!(group_load_keys_load_keys_controller_1)) goto event_23_3_end;
        if (!((global_values->get(7)) == (1))) goto event_23_3_end;
        if (!((((ArrayObject*)get_instance(mapdatatemporary2_136_instances))->get_value(1+loop_load_keys_index, 0)) == (6))) goto event_23_3_end;
        if (!((((ArrayObject*)get_instance(mapdatatemporary2_136_instances))->get_value(1+loop_load_keys_index, 1)) == (-1))) goto event_23_3_end;
        {
            double check_value = loop_load_keys_index;
            controlbox_72_instances.clear_selection();
            for (ObjectIterator it(controlbox_72_instances); !it.end(); ++it) {
                if (!((*it)->alterables->values.get(0) == check_value)) it.deselect();
            }
        }
        for (ObjectIterator it(controlbox_72_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->strings.set(0, str_analog_up_26);
        }
    }
    event_23_3_end: ;
}
void Frames::event_func_456()
{
    // event 24_3
    {
        if (!(group_load_keys_load_keys_controller_1)) goto event_24_3_end;
        if (!((global_values->get(7)) == (1))) goto event_24_3_end;
        if (!((((ArrayObject*)get_instance(mapdatatemporary2_136_instances))->get_value(1+loop_load_keys_index, 0)) == (6))) goto event_24_3_end;
        if (!((((ArrayObject*)get_instance(mapdatatemporary2_136_instances))->get_value(1+loop_load_keys_index, 1)) == (1))) goto event_24_3_end;
        {
            double check_value = loop_load_keys_index;
            controlbox_72_instances.clear_selection();
            for (ObjectIterator it(controlbox_72_instances); !it.end(); ++it) {
                if (!((*it)->alterables->values.get(0) == check_value)) it.deselect();
            }
        }
        for (ObjectIterator it(controlbox_72_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->strings.set(0, str_analog_down_27);
        }
    }
    event_24_3_end: ;
}
void Frames::event_func_457()
{
    // event 25_3
    {
        if (!(group_load_keys_load_keys_controller_1)) goto event_25_3_end;
        if (!((global_values->get(7)) == (1))) goto event_25_3_end;
        if (!((((ArrayObject*)get_instance(mapdatatemporary2_136_instances))->get_value(1+loop_load_keys_index, 0)) == (7))) goto event_25_3_end;
        if (!((((ArrayObject*)get_instance(mapdatatemporary2_136_instances))->get_value(1+loop_load_keys_index, 1)) == (-1))) goto event_25_3_end;
        {
            double check_value = loop_load_keys_index;
            controlbox_72_instances.clear_selection();
            for (ObjectIterator it(controlbox_72_instances); !it.end(); ++it) {
                if (!((*it)->alterables->values.get(0) == check_value)) it.deselect();
            }
        }
        for (ObjectIterator it(controlbox_72_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->strings.set(0, str_zr_28);
        }
    }
    event_25_3_end: ;
}
void Frames::event_func_458()
{
    // event 26_3
    {
        if (!(group_load_keys_load_keys_controller_1)) goto event_26_3_end;
        if (!((global_values->get(7)) == (1))) goto event_26_3_end;
        if (!((((ArrayObject*)get_instance(mapdatatemporary2_136_instances))->get_value(1+loop_load_keys_index, 0)) == (7))) goto event_26_3_end;
        if (!((((ArrayObject*)get_instance(mapdatatemporary2_136_instances))->get_value(1+loop_load_keys_index, 1)) == (1))) goto event_26_3_end;
        {
            double check_value = loop_load_keys_index;
            controlbox_72_instances.clear_selection();
            for (ObjectIterator it(controlbox_72_instances); !it.end(); ++it) {
                if (!((*it)->alterables->values.get(0) == check_value)) it.deselect();
            }
        }
        for (ObjectIterator it(controlbox_72_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->strings.set(0, str_zr_29);
        }
    }
    event_26_3_end: ;
}
void Frames::event_func_459()
{
    // event 27_3
    {
        if (!(group_load_keys_load_keys_controller_1)) goto event_27_3_end;
        if (!((global_values->get(7)) == (1))) goto event_27_3_end;
        if (!((((ArrayObject*)get_instance(mapdatatemporary2_136_instances))->get_value(1+loop_load_keys_index, 0)) == (8))) goto event_27_3_end;
        if (!((((ArrayObject*)get_instance(mapdatatemporary2_136_instances))->get_value(1+loop_load_keys_index, 1)) == (-1))) goto event_27_3_end;
        {
            double check_value = loop_load_keys_index;
            controlbox_72_instances.clear_selection();
            for (ObjectIterator it(controlbox_72_instances); !it.end(); ++it) {
                if (!((*it)->alterables->values.get(0) == check_value)) it.deselect();
            }
        }
        for (ObjectIterator it(controlbox_72_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->strings.set(0, str_slider_30);
        }
    }
    event_27_3_end: ;
}
void Frames::event_func_460()
{
    // event 28_3
    {
        if (!(group_load_keys_load_keys_controller_1)) goto event_28_3_end;
        if (!((global_values->get(7)) == (1))) goto event_28_3_end;
        if (!((((ArrayObject*)get_instance(mapdatatemporary2_136_instances))->get_value(1+loop_load_keys_index, 0)) == (8))) goto event_28_3_end;
        if (!((((ArrayObject*)get_instance(mapdatatemporary2_136_instances))->get_value(1+loop_load_keys_index, 1)) == (1))) goto event_28_3_end;
        {
            double check_value = loop_load_keys_index;
            controlbox_72_instances.clear_selection();
            for (ObjectIterator it(controlbox_72_instances); !it.end(); ++it) {
                if (!((*it)->alterables->values.get(0) == check_value)) it.deselect();
            }
        }
        for (ObjectIterator it(controlbox_72_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->strings.set(0, str_slider_31);
        }
    }
    event_28_3_end: ;
}
void Frames::loop_load_keys_3()
{
    event_func_439();
    event_func_440();
    event_func_441();
    event_func_442();
    event_func_443();
    event_func_444();
    event_func_445();
    event_func_446();
    event_func_447();
    event_func_448();
    event_func_449();
    event_func_450();
    event_func_451();
    event_func_452();
    event_func_453();
    event_func_454();
    event_func_455();
    event_func_456();
    event_func_457();
    event_func_458();
    event_func_459();
    event_func_460();
}
void Frames::event_func_461()
{
    // event 206_3
    {
        if (!(group_controls_1 && group_controls_controls_assign_key_1)) goto event_206_3_end;
        if (!((((ArrayObject*)get_instance(mapdatatemporary_135_instances))->get_value(1+loop_check_keys_index, 1)) == (((Active*)get_instance(okay2_81_instances))->alterables->values.get(0)))) goto event_206_3_end;
        ((ArrayObject*)get_instance(mapdatatemporary_135_instances))->set_value(((Active*)get_instance(crystalcursor_78_instances))->alterables->values.get_int(3), 1+loop_check_keys_index, 1);
    }
    event_206_3_end: ;
}
void Frames::event_func_462()
{
    // event 207_3
    {
        if (!(group_controls_1 && group_controls_controls_assign_key_1)) goto event_207_3_end;
        if (!((loop_check_keys_index) == (8))) goto event_207_3_end;
        ((ArrayObject*)get_instance(mapdatatemporary_135_instances))->set_value(((Active*)get_instance(okay2_81_instances))->alterables->values.get(0), ((Active*)get_instance(crystalcursor_78_instances))->alterables->values.get_int(0), 1);
        set_timer((0) / 1000.0);
            group_controls_controls_assign_key_1 = false;
    
        if (!group_controls_controls_select_options_1) {
            group_controls_controls_select_options_1 = true;
        }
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
    event_207_3_end: ;
}
void Frames::loop_check_keys_3()
{
    event_func_461();
    event_func_462();
}
void Frames::event_func_463()
{
    // event 242_3
    {
        if (!(group_controls_1 && group_controls_controls_assign_controller_1 && group_controls_controls_assign_controller_p1_waiting_for_input_1 && group_controls_controls_assign_controller_p1_waiting_for_input_p1_waiting_for_input_controller_1)) goto event_242_3_end;
        ((ArrayObject*)get_instance(mapdatatemporary2_136_instances))->set_value(((Active*)get_instance(iconjoypad_91_instances))->alterables->values.get(24), ((Active*)get_instance(crystalcursor_78_instances))->alterables->values.get_int(0), 0, 0);
        ((ArrayObject*)get_instance(mapdatatemporary2_136_instances))->set_value(((Active*)get_instance(iconjoypad_91_instances))->alterables->values.get(25), ((Active*)get_instance(crystalcursor_78_instances))->alterables->values.get_int(0), 1, 0);
            group_controls_controls_assign_controller_1 = false;
    
        if (!group_controls_controls_select_options_1) {
            group_controls_controls_select_options_1 = true;
        }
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
        set_timer((0) / 1000.0);
        media.play_id(SOUND_UI_PAUSE_63, -1, 1);
    }
    event_242_3_end: ;
}
void Frames::loop_save_input_3()
{
    event_func_463();
}
void Frames::test_collisions_3()
{
    ObjectList::iterator it1, it2;
}
void Frames::event_func_464()
{
    // event 32_3
    {
        if (!(group_fade_in_1)) goto event_32_3_end;
        if (!((fade_55_instances.size()) > (0))) goto event_32_3_end;
        fade_55_instances.clear_selection();
        for (ObjectIterator it(fade_55_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(0, 1);
        }
        for (ObjectIterator it(fade_55_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(get_min(((Active*)*it)->alterables->values.get(0)*4, 128));
        }
    }
    event_32_3_end: ;
}
void Frames::event_func_465()
{
    // event 33_3
    {
        if (!(group_fade_in_1)) goto event_33_3_end;
        fade_55_instances.clear_selection();
        for (ObjectIterator it(fade_55_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) >= (32))) { it.deselect(); continue; }
        }
        if (!fade_55_instances.has_selection()) goto event_33_3_end;
        for (ObjectIterator it(fade_55_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        set_timer((0) / 1000.0);
            group_fade_in_1 = false;
    
        if (!group_select_an_option_1) {
            group_select_an_option_1 = true;
        }
    }
    event_33_3_end: ;
}
void Frames::event_func_466()
{
    // event 35_3
    {
        // group: Background
        ((SystemBox*)get_instance(backgroundsystembox2_61_instances))->set_global_position(((SystemBox*)get_instance(backgroundsystembox2_61_instances))->get_x(), frame_top()+((SystemBox*)get_instance(backgroundsystembox2_61_instances))->alterables->values.get(0)+sin_deg(((Active*)get_instance(mainoption1_73_instances))->alterables->values.get(0))*16);
        particle_62_instances.clear_selection();
        for (ObjectIterator it(particle_62_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(frame_top()+((Active*)*it)->alterables->values.get(2));
            ((Active*)*it)->alterables->values.add(1, ((Active*)*it)->alterables->values.get(0));
        }
        ((Active*)get_instance(mainoption1_73_instances))->alterables->values.add(1, 1);
        ((Active*)get_instance(mainoption1_73_instances))->alterables->values.add(2, 1);
    }
    event_35_3_end: ;
}
void Frames::event_func_467()
{
    // event 36_3
    {
        // group: Background
        if (!((((Active*)get_instance(mainoption1_73_instances))->alterables->values.get(1)%MathHelper()%10) == (0))) goto event_36_3_end;
        ((SystemBox*)get_instance(backgroundsystembox2_61_instances))->set_global_position(((SystemBox*)get_instance(backgroundsystembox2_61_instances))->get_x()-1, ((SystemBox*)get_instance(backgroundsystembox2_61_instances))->get_y());
    }
    event_36_3_end: ;
}
void Frames::event_func_468()
{
    // event 37_3
    {
        // group: Background
        particle_62_instances.clear_selection();
        for (ObjectIterator it(particle_62_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) >= (100))) { it.deselect(); continue; }
        }
        if (!particle_62_instances.has_selection()) goto event_37_3_end;
        for (ObjectIterator it(particle_62_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->get_x()-1);
            ((Active*)*it)->alterables->values.sub(1, 100);
        }
    }
    event_37_3_end: ;
}
void Frames::event_func_469()
{
    // event 38_3
    {
        // group: Background
        particle_62_instances.clear_selection();
        for (ObjectIterator it(particle_62_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_x()) < (frame_left()-100))) { it.deselect(); continue; }
        }
        if (!particle_62_instances.has_selection()) goto event_38_3_end;
        for (ObjectIterator it(particle_62_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->get_x()+200+global_values->get(16));
            ((Active*)*it)->set_direction(pick_random(3, 0, 1, 2));
        }
    }
    event_38_3_end: ;
}
void Frames::event_func_470()
{
    // event 39_3
    {
        // group: Background
        if (!((((Active*)get_instance(mainoption1_73_instances))->alterables->values.get(0)) >= (360))) goto event_39_3_end;
        ((Active*)get_instance(mainoption1_73_instances))->alterables->values.sub(0, 360);
    }
    event_39_3_end: ;
}
void Frames::event_func_471()
{
    // event 40_3
    {
        // group: Background
        if (!((((Active*)get_instance(mainoption1_73_instances))->alterables->values.get(1)) >= (3200))) goto event_40_3_end;
        ((Active*)get_instance(mainoption1_73_instances))->alterables->values.sub(1, 3200);
        ((SystemBox*)get_instance(backgroundsystembox2_61_instances))->set_global_position(((SystemBox*)get_instance(backgroundsystembox2_61_instances))->get_x()+320, ((SystemBox*)get_instance(backgroundsystembox2_61_instances))->get_y());
    }
    event_40_3_end: ;
}
void Frames::event_func_472()
{
    // event 41_3
    {
        // group: Background
        if (!((((Active*)get_instance(mainoption1_73_instances))->alterables->values.get(2)) > (30))) goto event_41_3_end;
        star_64_instances.clear_selection();
        FrameObject * single_instance_41_3_0; single_instance_41_3_0 = pick_random(star_64_instances);
        if (single_instance_41_3_0 == NULL) goto event_41_3_end;
        if (((Active*)single_instance_41_3_0)->test_animation(7)) goto event_41_3_end;
        ((Active*)get_instance(mainoption1_73_instances))->alterables->values.sub(2, 10+randrange_event(80));
        ((Active*)((Active*)single_instance_41_3_0))->force_animation(7);
    }
    event_41_3_end: ;
}
void Frames::event_func_473()
{
    // event 43_3
    {
        if (!(group_select_an_option_1)) goto event_43_3_end;
        set_lives(global_values->get(8));
    }
    event_43_3_end: ;
}
void Frames::event_func_474()
{
    // event 44_3
    {
        if (!(group_select_an_option_1)) goto event_44_3_end;
        qualifier_1.clear_selection();
        for (QualifierIterator it(qualifier_1); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (((Active*)get_instance(crystalcursor_78_instances))->alterables->values.get_int(0)))) { it.deselect(); continue; }
        }
        if (!qualifier_1.has_selection()) goto event_44_3_end;
        {
            FrameObject * parent = ((Active*)get_single(qualifier_1));
            if (parent == NULL) goto pos_end_44_3_0;
            ((Active*)get_instance(crystalcursor_78_instances))->set_global_position(parent->get_action_x() + 0, parent->get_action_y() + 0);
            pos_end_44_3_0: ;
        }
    }
    event_44_3_end: ;
}
void Frames::event_func_475()
{
    // event 45_3
    {
        if (!(group_select_an_option_1)) goto event_45_3_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(6)) == (1))) goto event_45_3_end;
        if (!(((Active*)get_instance(crystalcursor_78_instances))->alterables->flags.is_off(3))) goto event_45_3_end;
        if (!((((Active*)get_instance(crystalcursor_78_instances))->alterables->values.get(0)) == (0))) goto event_45_3_end;
        if (!((global_values->get(32)) != (1))) goto event_45_3_end;
        media.play_id(SOUND_UI_MOVE_64, -1, 1);
        ((Active*)get_instance(crystalcursor_78_instances))->alterables->values.set(0, 4);
        ((Active*)get_instance(crystalcursor_78_instances))->alterables->flags.enable(3);
    }
    event_45_3_end: ;
}
void Frames::event_func_476()
{
    // event 46_3
    {
        if (!(group_select_an_option_1)) goto event_46_3_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(6)) == (1))) goto event_46_3_end;
        if (!(((Active*)get_instance(crystalcursor_78_instances))->alterables->flags.is_off(3))) goto event_46_3_end;
        if (!((((Active*)get_instance(crystalcursor_78_instances))->alterables->values.get(0)) == (0))) goto event_46_3_end;
        if (!((global_values->get(32)) == (1))) goto event_46_3_end;
        media.play_id(SOUND_UI_MOVE_64, -1, 1);
        ((Active*)get_instance(crystalcursor_78_instances))->alterables->values.set(0, 3);
        ((Active*)get_instance(crystalcursor_78_instances))->alterables->flags.enable(3);
    }
    event_46_3_end: ;
}
void Frames::event_func_477()
{
    // event 47_3
    {
        if (!(group_select_an_option_1)) goto event_47_3_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(7)) == (1))) goto event_47_3_end;
        if (!((((Active*)get_instance(crystalcursor_78_instances))->alterables->values.get(0)) == (3))) goto event_47_3_end;
        if (!(((Active*)get_instance(crystalcursor_78_instances))->alterables->flags.is_off(3))) goto event_47_3_end;
        if (!((global_values->get(32)) == (1))) goto event_47_3_end;
        ((Active*)get_instance(crystalcursor_78_instances))->alterables->values.set(0, 0);
        ((Active*)get_instance(crystalcursor_78_instances))->alterables->flags.enable(3);
        media.play_id(SOUND_UI_MOVE_64, -1, 1);
    }
    event_47_3_end: ;
}
void Frames::event_func_478()
{
    // event 48_3
    {
        if (!(group_select_an_option_1)) goto event_48_3_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(6)) == (1))) goto event_48_3_end;
        if (!(((Active*)get_instance(crystalcursor_78_instances))->alterables->flags.is_off(3))) goto event_48_3_end;
        if (!((((Active*)get_instance(crystalcursor_78_instances))->alterables->values.get(0)) > (0))) goto event_48_3_end;
        ((Active*)get_instance(crystalcursor_78_instances))->alterables->values.sub(0, 1);
        media.play_id(SOUND_UI_MOVE_64, -1, 1);
        ((Active*)get_instance(crystalcursor_78_instances))->alterables->flags.enable(3);
    }
    event_48_3_end: ;
}
void Frames::event_func_479()
{
    // event 49_3
    {
        if (!(group_select_an_option_1)) goto event_49_3_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(7)) == (1))) goto event_49_3_end;
        if (!(((Active*)get_instance(crystalcursor_78_instances))->alterables->flags.is_off(3))) goto event_49_3_end;
        if (!((((Active*)get_instance(crystalcursor_78_instances))->alterables->values.get(0)) < (4))) goto event_49_3_end;
        ((Active*)get_instance(crystalcursor_78_instances))->alterables->values.add(0, 1);
        media.play_id(SOUND_UI_MOVE_64, -1, 1);
        ((Active*)get_instance(crystalcursor_78_instances))->alterables->flags.enable(3);
    }
    event_49_3_end: ;
}
void Frames::event_func_480()
{
    // event 50_3
    {
        if (!(group_select_an_option_1)) goto event_50_3_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(7)) == (1))) goto event_50_3_end;
        if (!(((Active*)get_instance(crystalcursor_78_instances))->alterables->flags.is_off(3))) goto event_50_3_end;
        if (!((((Active*)get_instance(crystalcursor_78_instances))->alterables->values.get(0)) == (4))) goto event_50_3_end;
        media.play_id(SOUND_UI_MOVE_64, -1, 1);
        ((Active*)get_instance(crystalcursor_78_instances))->alterables->values.set(0, 0);
        ((Active*)get_instance(crystalcursor_78_instances))->alterables->flags.enable(3);
    }
    event_50_3_end: ;
}
void Frames::event_func_481()
{
    // event 51_3
    {
        if (!(group_select_an_option_1)) goto event_51_3_end;
        if (!(((Active*)get_instance(crystalcursor_78_instances))->alterables->flags.is_on(3))) goto event_51_3_end;
        qualifier_1.clear_selection();
        for (QualifierIterator it(qualifier_1); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (((Active*)get_instance(crystalcursor_78_instances))->alterables->values.get_int(0)))) { it.deselect(); continue; }
        }
        if (!qualifier_1.has_selection()) goto event_51_3_end;
        ((Active*)get_instance(crystalcursor_78_instances))->alterables->flags.disable(3);
        for (QualifierIterator it(qualifier_1); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(25, 4);
        }
    }
    event_51_3_end: ;
}
void Frames::event_func_482()
{
    // event 52_3
    bool or_result_52_3 = false;
    bool or_temp_result_52_3_0 = false;
    {
        if (!(group_select_an_option_1)) goto or_event_52_3_0_end;
        playerinput_19_instances.clear_selection();
        for (ObjectIterator it(playerinput_19_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(10)) == (1))) { it.deselect(); continue; }
        }
        if (!playerinput_19_instances.has_selection()) goto or_event_52_3_0_end;
        if (!(frame_time >= 0.2)) goto or_event_52_3_0_end;
        or_result_52_3 = true;
        or_temp_result_52_3_0 = true;
    }
    or_event_52_3_0_end: ;
    playerinput_19_instances.clear_saved_selection();
    if (or_temp_result_52_3_0) {
        playerinput_19_instances.save_selection();
    }
    // event 52_3
    bool or_temp_result_52_3_1 = false;
    {
        if (!(group_select_an_option_1)) goto or_event_52_3_1_end;
        playerinput_19_instances.clear_selection();
        for (ObjectIterator it(playerinput_19_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(14)) == (1))) { it.deselect(); continue; }
        }
        if (!playerinput_19_instances.has_selection()) goto or_event_52_3_1_end;
        if (!(frame_time >= 0.2)) goto or_event_52_3_1_end;
        or_result_52_3 = true;
        or_temp_result_52_3_1 = true;
    }
    or_event_52_3_1_end: ;
    if (or_temp_result_52_3_1) {
        playerinput_19_instances.save_selection();
    }
    // event 52_3
    bool or_temp_result_52_3_2 = false;
    {
        if (!(group_select_an_option_1)) goto or_event_52_3_2_end;
        inputsp1_21_instances.clear_selection();
        for (ObjectIterator it(inputsp1_21_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(15)) == (1))) { it.deselect(); continue; }
        }
        if (!inputsp1_21_instances.has_selection()) goto or_event_52_3_2_end;
        if (!(frame_time >= 0.2)) goto or_event_52_3_2_end;
        or_result_52_3 = true;
        or_temp_result_52_3_2 = true;
        or_event_52_3_2_end: ;
        inputsp1_21_instances.clear_saved_selection();
        if (or_temp_result_52_3_2) {
            inputsp1_21_instances.save_selection();
        }
        if (!or_result_52_3) goto or_final_or_event_52_3_2_end;
        inputsp1_21_instances.empty_selection();
        playerinput_19_instances.empty_selection();
        if (or_temp_result_52_3_0 || or_temp_result_52_3_1) {
            playerinput_19_instances.restore_selection();
        }
        if (or_temp_result_52_3_2) {
            inputsp1_21_instances.restore_selection();
        }
        mainoption1_73_instances.clear_selection();
        for (ObjectIterator it(mainoption1_73_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(0);
        }
    }
    or_final_or_event_52_3_2_end: ;
}
void Frames::event_func_483()
{
    // event 53_3
    {
        if (!(group_select_an_option_1)) goto event_53_3_end;
        if (!(((Active*)get_instance(mainoption1_73_instances))->alterables->flags.is_on(0))) goto event_53_3_end;
        if (!((((Active*)get_instance(crystalcursor_78_instances))->alterables->values.get(0)) == (0))) goto event_53_3_end;
        ((Active*)get_instance(mainoption1_73_instances))->alterables->flags.disable(0);
            group_select_an_option_1 = false;
    
        if (!group_adventure_1) {
            group_adventure_1 = true;
        }
        if (!group_adventure_adventure_zoom_in_1) {
            group_adventure_adventure_zoom_in_1 = true;
        }
        if (!group_adventure_adventure_menu_display_1) {
            group_adventure_adventure_menu_display_1 = true;
        }
        media.play_id(SOUND_UI_PAUSE_63, -1, 1);
        {
            loop_load_running = true;
            int times = int(8);
            loop_load_index = 0;
            while (loop_load_index < times) {
                loop_load_3();
                if (!loop_load_running) break;
                loop_load_index++;
            }
        }
        // {}
        // {}
        filesaveslot_113_instances.clear_selection();
        for (ObjectIterator it(filesaveslot_113_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(9, 0);
        }
    }
    event_53_3_end: ;
}
void Frames::event_func_484()
{
    // event 54_3
    {
        if (!(group_select_an_option_1)) goto event_54_3_end;
        if (!(((Active*)get_instance(mainoption1_73_instances))->alterables->flags.is_on(0))) goto event_54_3_end;
        if (!((((Active*)get_instance(crystalcursor_78_instances))->alterables->values.get(0)) == (1))) goto event_54_3_end;
        ((Active*)get_instance(mainoption1_73_instances))->alterables->flags.disable(0);
            group_select_an_option_1 = false;
    
        if (!group_transition_1) {
            group_transition_1 = true;
        }
        media.play_id(SOUND_UI_NEXT_56, -1, 1);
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
        for (ObjectIterator it(fadeedge_58_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(frame_left());
            ((Active*)*it)->set_y(frame_top());
            ((Active*)*it)->set_direction(8);
        }
        for (ObjectIterator it(fade_55_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(frame_left()-global_values->get(16)-120);
            ((Active*)*it)->set_y(frame_top());
            ((Active*)*it)->set_direction(8);
            ((Active*)*it)->set_x_scale(global_values->get(16));
            ((Active*)*it)->set_y_scale(240);
        }
        media.stop_channel(32-1);
        global_values->set(0, 0);
    }
    event_54_3_end: ;
}
void Frames::event_func_485()
{
    // event 55_3
    {
        if (!(group_select_an_option_1)) goto event_55_3_end;
        if (!(((Active*)get_instance(mainoption1_73_instances))->alterables->flags.is_on(0))) goto event_55_3_end;
        if (!((((Active*)get_instance(crystalcursor_78_instances))->alterables->values.get(0)) == (2))) goto event_55_3_end;
        ((Active*)get_instance(mainoption1_73_instances))->alterables->flags.disable(0);
            group_select_an_option_1 = false;
    
        if (!group_transition_1) {
            group_transition_1 = true;
        }
        media.play_id(SOUND_UI_NEXT_56, -1, 1);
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
        for (ObjectIterator it(fadeedge_58_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(frame_left());
            ((Active*)*it)->set_y(frame_top());
            ((Active*)*it)->set_direction(8);
        }
        for (ObjectIterator it(fade_55_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(frame_left()-global_values->get(16)-120);
            ((Active*)*it)->set_y(frame_top());
            ((Active*)*it)->set_direction(8);
            ((Active*)*it)->set_x_scale(global_values->get(16));
            ((Active*)*it)->set_y_scale(240);
        }
        media.stop_channel(32-1);
        global_values->set(0, 0);
    }
    event_55_3_end: ;
}
void Frames::event_func_486()
{
    // event 56_3
    {
        if (!(group_select_an_option_1)) goto event_56_3_end;
        if (!(((Active*)get_instance(mainoption1_73_instances))->alterables->flags.is_on(0))) goto event_56_3_end;
        if (!((((Active*)get_instance(crystalcursor_78_instances))->alterables->values.get(0)) == (3))) goto event_56_3_end;
        ((Active*)get_instance(mainoption1_73_instances))->alterables->flags.disable(0);
        media.play_id(SOUND_UI_PAUSE_63, -1, 1);
            group_select_an_option_1 = false;
    
        if (!group_options_1) {
            group_options_1 = true;
        }
        if (!group_options_options_zoom_in_1) {
            group_options_options_zoom_in_1 = true;
        }
    }
    event_56_3_end: ;
}
void Frames::event_func_487()
{
    // event 57_3
    {
        if (!(group_select_an_option_1)) goto event_57_3_end;
        if (!(((Active*)get_instance(mainoption1_73_instances))->alterables->flags.is_on(0))) goto event_57_3_end;
        if (!((((Active*)get_instance(crystalcursor_78_instances))->alterables->values.get(0)) == (4))) goto event_57_3_end;
        media.play_id(SOUND_UI_NEXT_56, -1, 1);
            group_select_an_option_1 = false;
    
        if (!group_transition_1) {
            group_transition_1 = true;
        }
        ((Active*)get_instance(mainoption1_73_instances))->alterables->flags.disable(0);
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
        for (ObjectIterator it(fadeedge_58_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(frame_left());
            ((Active*)*it)->set_y(frame_top());
            ((Active*)*it)->set_direction(8);
        }
        for (ObjectIterator it(fade_55_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(frame_left()-global_values->get(16)-120);
            ((Active*)*it)->set_y(frame_top());
            ((Active*)*it)->set_direction(8);
            ((Active*)*it)->set_x_scale(global_values->get(16));
            ((Active*)*it)->set_y_scale(240);
        }
        media.stop_channel(32-1);
    }
    event_57_3_end: ;
}
void Frames::event_func_488()
{
    // event 61_3
    {
        if (!(group_adventure_1 && group_adventure_adventure_zoom_in_1)) goto event_61_3_end;
        if (!((((Active*)get_instance(scrolldot_6_instances))->get_y()) < (360))) goto event_61_3_end;
        ((Active*)get_instance(scrolldot_6_instances))->set_y(get_min(((Active*)get_instance(scrolldot_6_instances))->get_y()+24, 360));
        set_display_center(-1, ((Active*)get_instance(scrolldot_6_instances))->get_y());
        ((Active*)get_instance(crystalcursor_78_instances))->alterables->values.set(0, 0);
        ((Active*)get_instance(copy_117_instances))->set_visible(false);
    }
    event_61_3_end: ;
}
void Frames::event_func_489()
{
    // event 62_3
    {
        if (!(group_adventure_1 && group_adventure_adventure_zoom_in_1)) goto event_62_3_end;
        if (!((((Active*)get_instance(scrolldot_6_instances))->get_y()) >= (360))) goto event_62_3_end;
        if (!group_adventure_adventure_select_options_1) {
            group_adventure_adventure_select_options_1 = true;
        }
            group_adventure_adventure_zoom_in_1 = false;
    
    }
    event_62_3_end: ;
}
void Frames::event_func_490()
{
    // event 63_3
    {
        if (!(group_adventure_1 && group_adventure_adventure_select_options_1)) goto event_63_3_end;
        qualifier_1.clear_selection();
        for (QualifierIterator it(qualifier_1); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(23, ((Active*)*it)->alterables->values.get(23));
        }
    }
    event_63_3_end: ;
}
void Frames::event_func_491()
{
    // event 64_3
    {
        if (!(group_adventure_1 && group_adventure_adventure_select_options_1)) goto event_64_3_end;
        if (!((((Active*)get_instance(crystalcursor_78_instances))->alterables->values.get(0)) == (0))) goto event_64_3_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(2)) == (1))) goto event_64_3_end;
        if (!((((Active*)get_instance(fileback_101_instances))->alterables->values.get(9)) == (0))) goto event_64_3_end;
        ((Active*)get_instance(fileback_101_instances))->alterables->values.set(9, 120);
        ((Active*)get_instance(crystalcursor_78_instances))->alterables->values.set(12, (((Active*)get_instance(crystalcursor_78_instances))->alterables->values.get_int(12)+8-1)%MathHelper()%8);
        media.play_id(SOUND_UI_MOVE_64, -1, 1);
        ((Active*)get_instance(crystalcursor_78_instances))->alterables->flags.enable(3);
    }
    event_64_3_end: ;
}
void Frames::event_func_492()
{
    // event 65_3
    {
        if (!(group_adventure_1 && group_adventure_adventure_select_options_1)) goto event_65_3_end;
        if (!((((Active*)get_instance(crystalcursor_78_instances))->alterables->values.get(0)) == (0))) goto event_65_3_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(3)) == (1))) goto event_65_3_end;
        if (!((((Active*)get_instance(fileback_101_instances))->alterables->values.get(9)) == (0))) goto event_65_3_end;
        ((Active*)get_instance(fileback_101_instances))->alterables->values.set(9, -120);
        ((Active*)get_instance(crystalcursor_78_instances))->alterables->values.set(12, (((Active*)get_instance(crystalcursor_78_instances))->alterables->values.get_int(12)+1)%MathHelper()%8);
        media.play_id(SOUND_UI_MOVE_64, -1, 1);
        ((Active*)get_instance(crystalcursor_78_instances))->alterables->flags.enable(3);
    }
    event_65_3_end: ;
}
void Frames::event_func_493()
{
    // event 66_3
    {
        if (!(group_adventure_1 && group_adventure_adventure_select_options_1)) goto event_66_3_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(6)) == (1))) goto event_66_3_end;
        if (!((((Active*)get_instance(fileback_101_instances))->alterables->values.get(9)) == (0))) goto event_66_3_end;
        media.play_id(SOUND_UI_MOVE_64, -1, 1);
        ((Active*)get_instance(crystalcursor_78_instances))->alterables->values.set(0, (((Active*)get_instance(crystalcursor_78_instances))->alterables->values.get_int(0)+2)%MathHelper()%3);
        ((Active*)get_instance(crystalcursor_78_instances))->alterables->flags.enable(3);
    }
    event_66_3_end: ;
}
void Frames::event_func_494()
{
    // event 67_3
    {
        if (!(group_adventure_1 && group_adventure_adventure_select_options_1)) goto event_67_3_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(7)) == (1))) goto event_67_3_end;
        if (!((((Active*)get_instance(fileback_101_instances))->alterables->values.get(9)) == (0))) goto event_67_3_end;
        media.play_id(SOUND_UI_MOVE_64, -1, 1);
        ((Active*)get_instance(crystalcursor_78_instances))->alterables->values.set(0, (((Active*)get_instance(crystalcursor_78_instances))->alterables->values.get_int(0)+1)%MathHelper()%3);
        ((Active*)get_instance(crystalcursor_78_instances))->alterables->flags.enable(3);
    }
    event_67_3_end: ;
}
void Frames::event_func_495()
{
    // event 68_3
    {
        if (!(group_adventure_1 && group_adventure_adventure_select_options_1)) goto event_68_3_end;
        if (!((((Active*)get_instance(crystalcursor_78_instances))->alterables->values.get(0)) == (0))) goto event_68_3_end;
        if (!(((Active*)get_instance(crystalcursor_78_instances))->alterables->flags.is_on(3))) goto event_68_3_end;
        ((Active*)get_instance(crystalcursor_78_instances))->alterables->flags.disable(3);
        ((Active*)get_instance(filetext_119_instances))->alterables->values.set(25, 4);
    }
    event_68_3_end: ;
}
void Frames::event_func_496()
{
    // event 69_3
    {
        if (!(group_adventure_1 && group_adventure_adventure_select_options_1)) goto event_69_3_end;
        if (!((((Active*)get_instance(crystalcursor_78_instances))->alterables->values.get(0)) == (1))) goto event_69_3_end;
        if (!(((Active*)get_instance(crystalcursor_78_instances))->alterables->flags.is_on(3))) goto event_69_3_end;
        ((Active*)get_instance(crystalcursor_78_instances))->alterables->flags.disable(3);
        ((Active*)get_instance(difficulty_84_instances))->alterables->values.set(25, 4);
        ((Active*)get_instance(difficulty2_88_instances))->alterables->values.set(25, 4);
    }
    event_69_3_end: ;
}
void Frames::event_func_497()
{
    // event 70_3
    {
        if (!(group_adventure_1 && group_adventure_adventure_select_options_1)) goto event_70_3_end;
        if (!((((Active*)get_instance(crystalcursor_78_instances))->alterables->values.get(0)) == (2))) goto event_70_3_end;
        if (!(((Active*)get_instance(crystalcursor_78_instances))->alterables->flags.is_on(3))) goto event_70_3_end;
        ((Active*)get_instance(crystalcursor_78_instances))->alterables->flags.disable(3);
        ((Active*)get_instance(return_116_instances))->alterables->values.set(25, 4);
    }
    event_70_3_end: ;
}
void Frames::event_func_498()
{
    // event 71_3
    bool or_result_71_3 = false;
    bool or_temp_result_71_3_0 = false;
    {
        if (!(group_adventure_1 && group_adventure_adventure_select_options_1)) goto or_event_71_3_0_end;
        inputsp1_21_instances.clear_selection();
        for (ObjectIterator it(inputsp1_21_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(12)) == (1))) { it.deselect(); continue; }
        }
        if (!inputsp1_21_instances.has_selection()) goto or_event_71_3_0_end;
        or_result_71_3 = true;
        or_temp_result_71_3_0 = true;
    }
    or_event_71_3_0_end: ;
    inputsp1_21_instances.clear_saved_selection();
    if (or_temp_result_71_3_0) {
        inputsp1_21_instances.save_selection();
    }
    // event 71_3
    bool or_temp_result_71_3_1 = false;
    {
        if (!(group_adventure_1 && group_adventure_adventure_select_options_1)) goto or_event_71_3_1_end;
        inputsp1_21_instances.clear_selection();
        for (ObjectIterator it(inputsp1_21_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(14)) == (1))) { it.deselect(); continue; }
        }
        if (!inputsp1_21_instances.has_selection()) goto or_event_71_3_1_end;
        or_result_71_3 = true;
        or_temp_result_71_3_1 = true;
    }
    or_event_71_3_1_end: ;
    if (or_temp_result_71_3_1) {
        inputsp1_21_instances.save_selection();
    }
    // event 71_3
    bool or_temp_result_71_3_2 = false;
    {
        if (!(group_adventure_1 && group_adventure_adventure_select_options_1)) goto or_event_71_3_2_end;
        inputsp1_21_instances.clear_selection();
        for (ObjectIterator it(inputsp1_21_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(15)) == (1))) { it.deselect(); continue; }
        }
        if (!inputsp1_21_instances.has_selection()) goto or_event_71_3_2_end;
        or_result_71_3 = true;
        or_temp_result_71_3_2 = true;
        or_event_71_3_2_end: ;
        if (or_temp_result_71_3_2) {
            inputsp1_21_instances.save_selection();
        }
        if (!or_result_71_3) goto or_final_or_event_71_3_2_end;
        inputsp1_21_instances.empty_selection();
        if (or_temp_result_71_3_0 || or_temp_result_71_3_1 || or_temp_result_71_3_2) {
            inputsp1_21_instances.restore_selection();
        }
        mainoption1_73_instances.clear_selection();
        for (ObjectIterator it(mainoption1_73_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(0);
        }
    }
    or_final_or_event_71_3_2_end: ;
}
void Frames::event_func_499()
{
    // event 72_3
    {
        if (!(group_adventure_1 && group_adventure_adventure_select_options_1)) goto event_72_3_end;
        if (!(((Active*)get_instance(mainoption1_73_instances))->alterables->flags.is_on(0))) goto event_72_3_end;
        if (!((((Active*)get_instance(fileback_101_instances))->alterables->values.get(9)) == (0))) goto event_72_3_end;
        if (!((((Active*)get_instance(crystalcursor_78_instances))->alterables->values.get(0)) == (0))) goto event_72_3_end;
        filesaveslot_113_instances.clear_selection();
        for (ObjectIterator it(filesaveslot_113_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(7)) == (((Active*)get_instance(crystalcursor_78_instances))->alterables->values.get_int(12)))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(9)) == (0))) { it.deselect(); continue; }
        }
        if (!filesaveslot_113_instances.has_selection()) goto event_72_3_end;
        media.play_id(SOUND_UI_PAUSE_63, -1, 1);
            group_adventure_adventure_select_options_1 = false;
    
        if (!group_adventure_adventure_file_options_1) {
            group_adventure_adventure_file_options_1 = true;
        }
        ((Active*)get_instance(crystalcursor_78_instances))->set_visible(false);
        ((Active*)get_instance(mainoption1_73_instances))->alterables->flags.disable(0);
        ((Active*)get_instance(crystalcursor_78_instances))->alterables->values.set(0, 3);
    }
    event_72_3_end: ;
}
void Frames::event_func_500()
{
    // event 73_3
    {
        if (!(group_adventure_1 && group_adventure_adventure_select_options_1)) goto event_73_3_end;
        if (!(((Active*)get_instance(mainoption1_73_instances))->alterables->flags.is_on(0))) goto event_73_3_end;
        if (!((((Active*)get_instance(fileback_101_instances))->alterables->values.get(9)) == (0))) goto event_73_3_end;
        if (!((((Active*)get_instance(crystalcursor_78_instances))->alterables->values.get(0)) == (0))) goto event_73_3_end;
        filesaveslot_113_instances.clear_selection();
        for (ObjectIterator it(filesaveslot_113_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(7)) == (((Active*)get_instance(crystalcursor_78_instances))->alterables->values.get_int(12)))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(9)) == (1))) { it.deselect(); continue; }
        }
        if (!filesaveslot_113_instances.has_selection()) goto event_73_3_end;
        media.play_id(SOUND_UI_PAUSE_63, -1, 1);
        ((Active*)get_instance(mainoption1_73_instances))->alterables->flags.disable(0);
        for (ObjectIterator it(filesaveslot_113_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(9, 0);
        }
    }
    event_73_3_end: ;
}
void Frames::event_func_501()
{
    // event 74_3
    {
        if (!(group_adventure_1 && group_adventure_adventure_select_options_1)) goto event_74_3_end;
        if (!((((Active*)get_instance(crystalcursor_78_instances))->alterables->values.get(0)) == (1))) goto event_74_3_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(8)) == (1))) goto event_74_3_end;
        media.play_id(SOUND_UI_MOVE_64, -1, 1);
        global_values->add(12, 1);
    }
    event_74_3_end: ;
}
void Frames::event_func_502()
{
    // event 75_3
    {
        if (!(group_adventure_1 && group_adventure_adventure_select_options_1)) goto event_75_3_end;
        if (!((((Active*)get_instance(crystalcursor_78_instances))->alterables->values.get(0)) == (1))) goto event_75_3_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(9)) == (1))) goto event_75_3_end;
        media.play_id(SOUND_UI_MOVE_64, -1, 1);
        global_values->sub(12, 1);
    }
    event_75_3_end: ;
}
void Frames::event_func_503()
{
    // event 76_3
    {
        if (!(group_adventure_1 && group_adventure_adventure_select_options_1)) goto event_76_3_end;
        if (!(((Active*)get_instance(mainoption1_73_instances))->alterables->flags.is_on(0))) goto event_76_3_end;
        if (!((((Active*)get_instance(crystalcursor_78_instances))->alterables->values.get(0)) == (1))) goto event_76_3_end;
        ((Active*)get_instance(mainoption1_73_instances))->alterables->flags.disable(0);
        media.play_id(SOUND_UI_MOVE_64, -1, 1);
        global_values->sub(12, 1);
    }
    event_76_3_end: ;
}
void Frames::event_func_504()
{
    // event 77_3
    {
        if (!(group_adventure_1 && group_adventure_adventure_select_options_1)) goto event_77_3_end;
        if (!((global_values->get(12)) < (0))) goto event_77_3_end;
        global_values->set(12, 3);
    }
    event_77_3_end: ;
}
void Frames::event_func_505()
{
    // event 78_3
    {
        if (!(group_adventure_1 && group_adventure_adventure_select_options_1)) goto event_78_3_end;
        if (!((global_values->get(12)) == (0))) goto event_78_3_end;
        global_values->set(8, 3);
        ((Active*)get_instance(difficulty2_88_instances))->set_direction(global_values->get(12));
        global_values->set(18, 300);
    }
    event_78_3_end: ;
}
void Frames::event_func_506()
{
    // event 79_3
    {
        if (!(group_adventure_1 && group_adventure_adventure_select_options_1)) goto event_79_3_end;
        if (!((global_values->get(12)) == (1))) goto event_79_3_end;
        global_values->set(8, 5);
        ((Active*)get_instance(difficulty2_88_instances))->set_direction(global_values->get(12));
        global_values->set(18, 200);
    }
    event_79_3_end: ;
}
void Frames::event_func_507()
{
    // event 80_3
    {
        if (!(group_adventure_1 && group_adventure_adventure_select_options_1)) goto event_80_3_end;
        if (!((global_values->get(12)) == (2))) goto event_80_3_end;
        global_values->set(8, 5);
        ((Active*)get_instance(difficulty2_88_instances))->set_direction(global_values->get(12));
        global_values->set(18, 200);
    }
    event_80_3_end: ;
}
void Frames::event_func_508()
{
    // event 81_3
    {
        if (!(group_adventure_1 && group_adventure_adventure_select_options_1)) goto event_81_3_end;
        if (!((global_values->get(12)) == (3))) goto event_81_3_end;
        global_values->set(8, 7);
        ((Active*)get_instance(difficulty2_88_instances))->set_direction(global_values->get(12));
        global_values->set(18, 200);
    }
    event_81_3_end: ;
}
void Frames::event_func_509()
{
    // event 82_3
    {
        if (!(group_adventure_1 && group_adventure_adventure_select_options_1)) goto event_82_3_end;
        if (!((global_values->get(12)) > (3))) goto event_82_3_end;
        global_values->set(12, 0);
    }
    event_82_3_end: ;
}
void Frames::event_func_510()
{
    // event 83_3
    bool or_result_83_3 = false;
    bool or_temp_result_83_3_0 = false;
    {
        if (!(group_adventure_1 && group_adventure_adventure_select_options_1)) goto or_event_83_3_0_end;
        mainoption1_73_instances.clear_selection();
        for (ObjectIterator it(mainoption1_73_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(0))) { it.deselect(); continue; }
        }
        if (!mainoption1_73_instances.has_selection()) goto or_event_83_3_0_end;
        fileback_101_instances.clear_selection();
        for (ObjectIterator it(fileback_101_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(9)) == (0))) { it.deselect(); continue; }
        }
        if (!fileback_101_instances.has_selection()) goto or_event_83_3_0_end;
        crystalcursor_78_instances.clear_selection();
        for (ObjectIterator it(crystalcursor_78_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (2))) { it.deselect(); continue; }
        }
        if (!crystalcursor_78_instances.has_selection()) goto or_event_83_3_0_end;
        or_result_83_3 = true;
        or_temp_result_83_3_0 = true;
    }
    or_event_83_3_0_end: ;
    mainoption1_73_instances.clear_saved_selection();
    crystalcursor_78_instances.clear_saved_selection();
    fileback_101_instances.clear_saved_selection();
    if (or_temp_result_83_3_0) {
        mainoption1_73_instances.save_selection();
        crystalcursor_78_instances.save_selection();
        fileback_101_instances.save_selection();
    }
    // event 83_3
    bool or_temp_result_83_3_1 = false;
    {
        if (!(group_adventure_1 && group_adventure_adventure_select_options_1)) goto or_event_83_3_1_end;
        inputsp1_21_instances.clear_selection();
        for (ObjectIterator it(inputsp1_21_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(13)) == (1))) { it.deselect(); continue; }
        }
        if (!inputsp1_21_instances.has_selection()) goto or_event_83_3_1_end;
        fileback_101_instances.clear_selection();
        for (ObjectIterator it(fileback_101_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(9)) == (0))) { it.deselect(); continue; }
        }
        if (!fileback_101_instances.has_selection()) goto or_event_83_3_1_end;
        crystalcursor_78_instances.clear_selection();
        for (ObjectIterator it(crystalcursor_78_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (2))) { it.deselect(); continue; }
        }
        if (!crystalcursor_78_instances.has_selection()) goto or_event_83_3_1_end;
        or_result_83_3 = true;
        or_temp_result_83_3_1 = true;
        or_event_83_3_1_end: ;
        inputsp1_21_instances.clear_saved_selection();
        if (or_temp_result_83_3_1) {
            fileback_101_instances.save_selection();
            crystalcursor_78_instances.save_selection();
            inputsp1_21_instances.save_selection();
        }
        if (!or_result_83_3) goto or_final_or_event_83_3_1_end;
        fileback_101_instances.empty_selection();
        inputsp1_21_instances.empty_selection();
        crystalcursor_78_instances.empty_selection();
        mainoption1_73_instances.empty_selection();
        if (or_temp_result_83_3_0) {
            mainoption1_73_instances.restore_selection();
        }
        if (or_temp_result_83_3_1) {
            inputsp1_21_instances.restore_selection();
        }
        if (or_temp_result_83_3_0 || or_temp_result_83_3_1) {
            crystalcursor_78_instances.restore_selection();
        }
        if (or_temp_result_83_3_0 || or_temp_result_83_3_1) {
            fileback_101_instances.restore_selection();
        }
        for (ObjectIterator it(mainoption1_73_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.disable(0);
        }
        for (ObjectIterator it(crystalcursor_78_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, 0);
        }
        media.play_id(SOUND_UI_PAUSE_63, -1, 1);
            group_adventure_adventure_select_options_1 = false;
    
            group_adventure_adventure_menu_display_1 = false;
    
        if (!group_adventure_adventure_zoom_out_1) {
            group_adventure_adventure_zoom_out_1 = true;
        }
        for (ObjectIterator it(crystalcursor_78_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_instance(mainoption3_75_instances, it.current_index));
            if (parent == NULL) goto pos_end_83_3_0;
            ((Active*)*it)->set_global_position(parent->get_action_x() + 0, parent->get_action_y() + 0);
            pos_end_83_3_0: ;
        }
    }
    or_final_or_event_83_3_1_end: ;
}
void Frames::event_func_511()
{
    // event 84_3
    {
        if (!(group_adventure_1 && group_adventure_adventure_select_options_1)) goto event_84_3_end;
        if (!((((Active*)get_instance(inputsp1_21_instances))->alterables->values.get(13)) == (1))) goto event_84_3_end;
        if (!((((Active*)get_instance(crystalcursor_78_instances))->alterables->values.get(0)) != (2))) goto event_84_3_end;
        media.play_id(SOUND_UI_MOVE_64, -1, 1);
        ((Active*)get_instance(crystalcursor_78_instances))->alterables->values.set(0, 2);
        ((Active*)get_instance(crystalcursor_78_instances))->alterables->flags.enable(3);
    }
    event_84_3_end: ;
}
void Frames::event_func_512()
{
    // event 85_3
    {
        if (!(group_adventure_1 && group_adventure_adventure_file_options_1)) goto event_85_3_end;
        if (!(((Active*)get_instance(start_118_instances))->alterables->flags.is_off(1))) goto event_85_3_end;
        if (!((((Active*)get_instance(start_118_instances))->alterables->values.get(0)) < (300))) goto event_85_3_end;
        ((Active*)get_instance(start_118_instances))->alterables->values.add(0, 30);
        ((Active*)get_instance(start_118_instances))->set_x(((Active*)get_instance(start_118_instances))->get_x()-30);
        ((Active*)get_instance(copy_117_instances))->set_x(((Active*)get_instance(copy_117_instances))->get_x()-30);
        ((Active*)get_instance(filetext_119_instances))->set_x(((Active*)get_instance(filetext_119_instances))->get_x()-30);
        ((Counter*)get_instance(fileid_114_instances))->set_x(((Counter*)get_instance(fileid_114_instances))->get_x()-10);
        ((Active*)get_instance(difficulty_84_instances))->set_x(((Active*)get_instance(difficulty_84_instances))->get_x()-30);
        ((Active*)get_instance(difficulty2_88_instances))->set_x(((Active*)get_instance(difficulty2_88_instances))->get_x()-30);
    }
    event_85_3_end: ;
}
void Frames::event_func_513()
{
    // event 86_3
    {
        if (!(group_adventure_1 && group_adventure_adventure_file_options_1)) goto event_86_3_end;
        if (!(((Active*)get_instance(start_118_instances))->alterables->flags.is_off(1))) goto event_86_3_end;
        if (!(((Active*)get_instance(start_118_instances))->alterables->flags.is_off(0))) goto event_86_3_end;
        if (!((((Active*)get_instance(start_118_instances))->alterables->values.get(0)) >= (300))) goto event_86_3_end;
        ((Active*)get_instance(start_118_instances))->alterables->flags.enable(0);
        ((Active*)get_instance(crystalcursor_78_instances))->set_visible(true);
        ((Active*)get_instance(start_118_instances))->set_x(((Active*)get_instance(return_116_instances))->get_x());
        ((Active*)get_instance(start_118_instances))->alterables->values.set(23, 0);
        ((Active*)get_instance(copy_117_instances))->set_x(((Active*)get_instance(return_116_instances))->get_x());
        ((Active*)get_instance(copy_117_instances))->alterables->values.set(23, 0);
    }
    event_86_3_end: ;
}
void Frames::event_func_514()
{
    // event 87_3
    {
        if (!(group_adventure_1 && group_adventure_adventure_file_options_1)) goto event_87_3_end;
        if (!(((Active*)get_instance(filestageicon_103_instances))->flags & VISIBLE)) goto event_87_3_end;
        if (not_always_87_3 > loop_count) {
            not_always_87_3 = loop_count + 2;
            goto event_87_3_end;
        }
        not_always_87_3 = loop_count + 2;
        ((Active*)get_instance(copy_117_instances))->set_visible(true);
        ((Active*)get_instance(start_118_instances))->set_y(((Active*)get_instance(start_118_instances))->alterables->values.get(1));
        ((Active*)get_instance(start_118_instances))->force_frame(0);
        ((Active*)get_instance(copy_117_instances))->force_frame(0);
    }
    event_87_3_end: ;
}
void Frames::event_func_515()
{
    // event 88_3
    {
        if (!(group_adventure_1 && group_adventure_adventure_file_options_1)) goto event_88_3_end;
        if (((Active*)get_instance(filestageicon_103_instances))->flags & VISIBLE) goto event_88_3_end;
        if (not_always_88_3 > loop_count) {
            not_always_88_3 = loop_count + 2;
            goto event_88_3_end;
        }
        not_always_88_3 = loop_count + 2;
        ((Active*)get_instance(start_118_instances))->set_y(((Active*)get_instance(start_118_instances))->alterables->values.get(1));
        ((Active*)get_instance(copy_117_instances))->set_visible(true);
        ((Active*)get_instance(start_118_instances))->force_frame(1);
        ((Active*)get_instance(copy_117_instances))->force_frame(1);
    }
    event_88_3_end: ;
}
void Frames::event_func_516()
{
    // event 89_3
    {
        if (!(group_adventure_1 && group_adventure_adventure_file_options_1)) goto event_89_3_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(6)) == (1))) goto event_89_3_end;
        if (!(((Active*)get_instance(crystalcursor_78_instances))->alterables->flags.is_off(3))) goto event_89_3_end;
        if (!((((Active*)get_instance(crystalcursor_78_instances))->alterables->values.get(0)) == (3))) goto event_89_3_end;
        if (!(((Active*)get_instance(start_118_instances))->alterables->flags.is_on(0))) goto event_89_3_end;
        if (!(((Active*)get_instance(start_118_instances))->alterables->flags.is_off(1))) goto event_89_3_end;
        media.play_id(SOUND_UI_MOVE_64, -1, 1);
        ((Active*)get_instance(crystalcursor_78_instances))->alterables->values.set(0, 5);
        ((Active*)get_instance(crystalcursor_78_instances))->alterables->flags.enable(3);
    }
    event_89_3_end: ;
}
void Frames::event_func_517()
{
    // event 90_3
    {
        if (!(group_adventure_1 && group_adventure_adventure_file_options_1)) goto event_90_3_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(6)) == (1))) goto event_90_3_end;
        if (!(((Active*)get_instance(crystalcursor_78_instances))->alterables->flags.is_off(3))) goto event_90_3_end;
        if (!((((Active*)get_instance(crystalcursor_78_instances))->alterables->values.get(0)) > (3))) goto event_90_3_end;
        if (!(((Active*)get_instance(start_118_instances))->alterables->flags.is_on(0))) goto event_90_3_end;
        if (!(((Active*)get_instance(start_118_instances))->alterables->flags.is_off(1))) goto event_90_3_end;
        ((Active*)get_instance(crystalcursor_78_instances))->alterables->values.sub(0, 1);
        media.play_id(SOUND_UI_MOVE_64, -1, 1);
        ((Active*)get_instance(crystalcursor_78_instances))->alterables->flags.enable(3);
    }
    event_90_3_end: ;
}
void Frames::event_func_518()
{
    // event 91_3
    {
        if (!(group_adventure_1 && group_adventure_adventure_file_options_1)) goto event_91_3_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(7)) == (1))) goto event_91_3_end;
        if (!(((Active*)get_instance(crystalcursor_78_instances))->alterables->flags.is_off(3))) goto event_91_3_end;
        if (!((((Active*)get_instance(crystalcursor_78_instances))->alterables->values.get(0)) < (5))) goto event_91_3_end;
        if (!(((Active*)get_instance(start_118_instances))->alterables->flags.is_on(0))) goto event_91_3_end;
        if (!(((Active*)get_instance(start_118_instances))->alterables->flags.is_off(1))) goto event_91_3_end;
        ((Active*)get_instance(crystalcursor_78_instances))->alterables->values.add(0, 1);
        media.play_id(SOUND_UI_MOVE_64, -1, 1);
        ((Active*)get_instance(crystalcursor_78_instances))->alterables->flags.enable(3);
    }
    event_91_3_end: ;
}
void Frames::event_func_519()
{
    // event 92_3
    {
        if (!(group_adventure_1 && group_adventure_adventure_file_options_1)) goto event_92_3_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(7)) == (1))) goto event_92_3_end;
        if (!(((Active*)get_instance(crystalcursor_78_instances))->alterables->flags.is_off(3))) goto event_92_3_end;
        if (!((((Active*)get_instance(crystalcursor_78_instances))->alterables->values.get(0)) == (5))) goto event_92_3_end;
        if (!(((Active*)get_instance(start_118_instances))->alterables->flags.is_on(0))) goto event_92_3_end;
        if (!(((Active*)get_instance(start_118_instances))->alterables->flags.is_off(1))) goto event_92_3_end;
        media.play_id(SOUND_UI_MOVE_64, -1, 1);
        ((Active*)get_instance(crystalcursor_78_instances))->alterables->values.set(0, 3);
        ((Active*)get_instance(crystalcursor_78_instances))->alterables->flags.enable(3);
    }
    event_92_3_end: ;
}
void Frames::event_func_520()
{
    // event 93_3
    {
        if (!(group_adventure_1 && group_adventure_adventure_file_options_1)) goto event_93_3_end;
        if (!((((Active*)get_instance(crystalcursor_78_instances))->alterables->values.get(0)) == (3))) goto event_93_3_end;
        if (!(((Active*)get_instance(crystalcursor_78_instances))->alterables->flags.is_on(3))) goto event_93_3_end;
        ((Active*)get_instance(crystalcursor_78_instances))->alterables->flags.disable(3);
        ((Active*)get_instance(start_118_instances))->alterables->values.set(25, 4);
    }
    event_93_3_end: ;
}
