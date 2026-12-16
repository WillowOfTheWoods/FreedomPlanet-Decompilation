#include "events.h"
#include "framedata.h"
#include "lists.h"
#include "media.h"
#include "objects.h"
#include "bitarray.h"

void Frames::event_func_2910()
{
    // event 1621_13
    {
        if (!(group_main_engine_1 && group_main_engine_interface_and_post_processing_methods_ccs_classic_camera_system_1)) goto event_1621_13_end;
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(19, ((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(7)-((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(25)+randrange_event(((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(25)*2));
    }
    event_1621_13_end: ;
}
void Frames::event_func_2911()
{
    // event 1622_13
    {
        if (!(group_main_engine_1 && group_main_engine_interface_and_post_processing_methods_ccs_classic_camera_system_1)) goto event_1622_13_end;
        if (!((((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(1)) <= (((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(3)+((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(24)-((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(7)))) goto event_1622_13_end;
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(19, get_min(get_max(((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(3)+((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(24)-((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(1), ((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(7)), 0));
    }
    event_1622_13_end: ;
}
void Frames::event_func_2912()
{
    // event 1623_13
    {
        if (!(group_main_engine_1 && group_main_engine_interface_and_post_processing_methods_ccs_classic_camera_system_1)) goto event_1623_13_end;
        if (!((((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(1)) >= (((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(5)-((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(24)-((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(7)))) goto event_1623_13_end;
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(19, get_max(get_min(((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(5)-((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(24)-((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(1), ((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(7)), 0));
    }
    event_1623_13_end: ;
}
void Frames::event_func_2913()
{
    // event 1624_13
    {
        if (!(group_main_engine_1 && group_main_engine_interface_and_post_processing_methods_ccs_classic_camera_system_1)) goto event_1624_13_end;
        if (!((((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(19)) > (0))) goto event_1624_13_end;
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(19, get_min(get_max(((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(19)-(((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(1)-((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(24)), 0), ((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(19)));
    }
    event_1624_13_end: ;
}
void Frames::event_func_2914()
{
    // event 1625_13
    {
        if (!(group_main_engine_1 && group_main_engine_interface_and_post_processing_methods_ccs_classic_camera_system_1)) goto event_1625_13_end;
        if (!((((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(19)) < (0))) goto event_1625_13_end;
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(19, get_max(get_min(((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(19)-(((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(1)-((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(24)), 0), ((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(19)));
    }
    event_1625_13_end: ;
}
void Frames::event_func_2915()
{
    // event 1626_13
    {
        if (!(group_main_engine_1 && group_main_engine_interface_and_post_processing_methods_ccs_classic_camera_system_1)) goto event_1626_13_end;
        set_display_center(get_floor(((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(0)+((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(18))+(106-global_values->get(19)*53), -1);
        set_display_center(-1, get_floor(((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(1)+((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(19)));
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(25, get_max(((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(25)-0.1, 0));
    }
    event_1626_13_end: ;
}
void Frames::event_func_2916()
{
    // event 1627_13
    {
        if (!(group_main_engine_1 && group_main_engine_interface_and_post_processing_methods_ccs_classic_camera_system_1)) goto event_1627_13_end;
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(21, ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(11));
    }
    event_1627_13_end: ;
}
void Frames::event_func_2917()
{
    // event 1628_13
    {
        if (!(group_main_engine_1)) goto event_1628_13_end;
        ((Counter*)get_instance(guitimerm_381_instances))->set(get_floor(((Active*)get_instance(masterlevel_37_instances))->alterables->values.get(25)/MathHelper()/60000));
        ((Counter*)get_instance(guitimers_379_instances))->set(get_floor(((Active*)get_instance(masterlevel_37_instances))->alterables->values.get(25)/MathHelper()/1000)%MathHelper()%60);
        ((Counter*)get_instance(guitimermilli_377_instances))->set(get_floor(((Active*)get_instance(masterlevel_37_instances))->alterables->values.get(25)/MathHelper()/10)%MathHelper()%100);
        ((Counter*)get_instance(guilives_473_instances))->set(manager.lives);
        ((Active*)get_instance(guilifebasemeter_130_instances))->set_x_scale(get_min(((Active*)get_instance(guilifebasemeter_130_instances))->alterables->values.get(0)*0.02, 1));
        ((Active*)get_instance(guiicon_471_instances))->set_direction(((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(0));
        ((Active*)get_instance(guiscoretimerings_470_instances))->set_direction(((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(0));
        guipowercard_475_instances.clear_selection();
        for (ObjectIterator it(guipowercard_475_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
        }
        ((Active*)get_instance(guienergy_129_instances))->set_x_scale(get_max(0, get_min(((Active*)get_instance(guienergy_129_instances))->alterables->values.get(0)*0.01, 1)));
    }
    event_1628_13_end: ;
}
void Frames::event_func_2918()
{
    // event 1629_13
    {
        if (!(group_main_engine_1)) goto event_1629_13_end;
        if (!(((Active*)get_instance(guiscoretimerings_470_instances))->test_directions(2))) goto event_1629_13_end;
        guipowercard_475_instances.clear_selection();
        for (ObjectIterator it(guipowercard_475_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(true);
        }
    }
    event_1629_13_end: ;
}
void Frames::event_func_2919()
{
    // event 1630_13
    {
        if (!(group_main_engine_1)) goto event_1630_13_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(0)) >= (4))) goto event_1630_13_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(0)) <= (5))) goto event_1630_13_end;
        if (!((((Counter*)get_instance(guirings_127_instances))->value) > (8))) goto event_1630_13_end;
        ((Counter*)get_instance(guirings_127_instances))->set(8);
    }
    event_1630_13_end: ;
}
void Frames::event_func_2920()
{
    // event 1631_13
    {
        if (!(group_main_engine_1)) goto event_1631_13_end;
        if (!((((Counter*)get_instance(guicrystal_126_instances))->value) == (999))) goto event_1631_13_end;
        ((Counter*)get_instance(guicrystal_126_instances))->set(global_values->get(18));
    }
    event_1631_13_end: ;
}
void Frames::event_func_2921()
{
    // event 1632_13
    {
        if (!(group_main_engine_1)) goto event_1632_13_end;
        if (!((((Counter*)get_instance(guitimermilli_377_instances))->value) < (10))) goto event_1632_13_end;
        ((Counter*)get_instance(guitimermilli2_378_instances))->set_visible(true);
    }
    event_1632_13_end: ;
}
void Frames::event_func_2922()
{
    // event 1633_13
    {
        if (!(group_main_engine_1)) goto event_1633_13_end;
        if (!((((Counter*)get_instance(guitimermilli_377_instances))->value) >= (10))) goto event_1633_13_end;
        ((Counter*)get_instance(guitimermilli2_378_instances))->set_visible(false);
    }
    event_1633_13_end: ;
}
void Frames::event_func_2923()
{
    // event 1634_13
    {
        if (!(group_main_engine_1)) goto event_1634_13_end;
        if (!((((Counter*)get_instance(guitimers_379_instances))->value) < (10))) goto event_1634_13_end;
        ((Counter*)get_instance(guitimers2_380_instances))->set_visible(true);
    }
    event_1634_13_end: ;
}
void Frames::event_func_2924()
{
    // event 1635_13
    {
        if (!(group_main_engine_1)) goto event_1635_13_end;
        if (!((((Counter*)get_instance(guitimers_379_instances))->value) >= (10))) goto event_1635_13_end;
        ((Counter*)get_instance(guitimers2_380_instances))->set_visible(false);
    }
    event_1635_13_end: ;
}
void Frames::event_func_2925()
{
    // event 1636_13
    {
        if (!(group_main_engine_1)) goto event_1636_13_end;
        if (!((((Counter*)get_instance(guitimerm_381_instances))->value) < (10))) goto event_1636_13_end;
        ((Counter*)get_instance(guitimerm2_382_instances))->set_visible(true);
    }
    event_1636_13_end: ;
}
void Frames::event_func_2926()
{
    // event 1637_13
    {
        if (!(group_main_engine_1)) goto event_1637_13_end;
        if (!((((Counter*)get_instance(guitimerm_381_instances))->value) >= (10))) goto event_1637_13_end;
        ((Counter*)get_instance(guitimerm2_382_instances))->set_visible(false);
    }
    event_1637_13_end: ;
}
void Frames::event_func_2927()
{
    // event 1638_13
    {
        if (!(group_main_engine_1)) goto event_1638_13_end;
        guilinkbonus_297_instances.clear_selection();
        for (ObjectIterator it(guilinkbonus_297_instances); !it.end(); ++it) {
            if (((Active*)(*it))->test_animation(7)) { it.deselect(); continue; }
        }
        if (!guilinkbonus_297_instances.has_selection()) goto event_1638_13_end;
        for (ObjectIterator it(guilinkbonus_297_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(((Active*)*it)->get_y()+1);
        }
        for (ObjectIterator it(guilinkbonus_297_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(((Active*)*it)->blend_color.get_semi_transparency()+6);
        }
        for (ObjectIterator it(guilinkbonus_297_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(0, 6);
        }
    }
    event_1638_13_end: ;
}
void Frames::event_func_2928()
{
    // event 1639_13
    {
        if (!(group_main_engine_1)) goto event_1639_13_end;
        if (!((((Active*)get_instance(guilinkbonus_297_instances, default_active_instance))->alterables->values.get(0)) >= (128))) goto event_1639_13_end;
        guilinkbonus_297_instances.clear_selection();
        for (ObjectIterator it(guilinkbonus_297_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_1639_13_end: ;
}
void Frames::event_func_2929()
{
    // event 1640_13
    {
        if (!(group_main_engine_1)) goto event_1640_13_end;
        if (!((((Counter*)get_instance(guirings_127_instances))->value) > (0))) goto event_1640_13_end;
        if (not_always_1640_13 > loop_count) {
            not_always_1640_13 = loop_count + 2;
            goto event_1640_13_end;
        }
        not_always_1640_13 = loop_count + 2;
        ((Active*)get_instance(guiscoretimerings_470_instances))->force_animation(0);
    }
    event_1640_13_end: ;
}
void Frames::event_func_2930()
{
    // event 1641_13
    {
        if (!(group_main_engine_1)) goto event_1641_13_end;
        if (!((((Counter*)get_instance(guirings_127_instances))->value) == (0))) goto event_1641_13_end;
        if (not_always_1641_13 > loop_count) {
            not_always_1641_13 = loop_count + 2;
            goto event_1641_13_end;
        }
        not_always_1641_13 = loop_count + 2;
        ((Active*)get_instance(guiscoretimerings_470_instances))->force_animation(7);
    }
    event_1641_13_end: ;
}
void Frames::event_func_2931()
{
    // event 1644_13
    {
        if (!(group_main_engine_1)) goto event_1644_13_end;
        if (!(manager.player_died)) goto event_1644_13_end;
        if (not_always_1644_13 > loop_count) {
            not_always_1644_13 = loop_count + 2;
            goto event_1644_13_end;
        }
        not_always_1644_13 = loop_count + 2;
        ((Active*)get_instance(levelcardgameover_481_instances))->get_movement()->start();
        ((Active*)get_instance(player_406_instances))->alterables->flags.enable(8);
        ((Active*)get_instance(player_406_instances))->alterables->flags.disable(9);
        ((Active*)get_instance(player_406_instances))->alterables->values.set(4, 0);
        levelcardfade2_24_instances.empty_selection();
        // select single: false false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_levelcardfade2_24(0, 0), 6);
            levelcardfade2_24_instances.add_back();
        }
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(frame_left());
            ((Active*)*it)->set_y(frame_top());
        }
        functionmusic_231_instances.clear_selection();
        for (ObjectIterator it(functionmusic_231_instances); !it.end(); ++it) {
            ((ArrayObject*)*it)->set_string(str_unlock_music_86);
            ((ArrayObject*)*it)->data.x_pos++;
            ((ArrayObject*)*it)->set_string(str_stop_music_87);
            ((ArrayObject*)*it)->data.x_pos++;
            ((ArrayObject*)*it)->set_string(str_play_music_82+global_strings->get(8)+str_1_3_88);
            ((ArrayObject*)*it)->data.x_pos++;
        }
        ((Active*)get_instance(levelcardgameover_481_instances))->set_visible(true);
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x_scale(global_values->get(16));
            ((Active*)*it)->set_y_scale(global_values->get(17));
        }
    }
    event_1644_13_end: ;
}
void Frames::event_func_2932()
{
    // event 1645_13
    {
        if (!(group_main_engine_1)) goto event_1645_13_end;
        if (!(((Active*)get_instance(player_406_instances))->alterables->flags.is_on(8))) goto event_1645_13_end;
        ((Active*)get_instance(player_406_instances))->alterables->values.add(5, 1);
    }
    event_1645_13_end: ;
}
void Frames::event_func_2933()
{
    // event 1646_13
    {
        if (!(group_main_engine_1)) goto event_1646_13_end;
        if (!((((Active*)get_instance(player_406_instances))->alterables->values.get(5)) < (200))) goto event_1646_13_end;
        if (!((((Active*)get_instance(levelcardfade2_24_instances, default_active_instance))->blend_color.get_semi_transparency()) > (64))) goto event_1646_13_end;
        levelcardfade2_24_instances.clear_selection();
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(((Active*)*it)->blend_color.get_semi_transparency()-1);
        }
    }
    event_1646_13_end: ;
}
void Frames::event_func_2934()
{
    // event 1647_13
    {
        if (!(group_main_engine_1)) goto event_1647_13_end;
        if (!((((Active*)get_instance(player_406_instances))->alterables->values.get(5)) >= (200))) goto event_1647_13_end;
        {
            ((Active*)get_instance(levelcardgameover_481_instances))->blend_color.set_semi_transparency(((Active*)get_instance(levelcardgameover_481_instances))->blend_color.get_semi_transparency()+2);
        }
    }
    event_1647_13_end: ;
}
void Frames::event_func_2935()
{
    // event 1648_13
    {
        if (!(group_main_engine_1)) goto event_1648_13_end;
        if (!((((Active*)get_instance(player_406_instances))->alterables->values.get(5)) >= (200))) goto event_1648_13_end;
        if (!((global_values->get_int(3)%MathHelper()%2) == (0))) goto event_1648_13_end;
        levelcardfade2_24_instances.clear_selection();
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(((Active*)*it)->blend_color.get_semi_transparency()-2);
        }
    }
    event_1648_13_end: ;
}
void Frames::event_func_2936()
{
    // event 1649_13
    {
        if (!(group_main_engine_1)) goto event_1649_13_end;
        if (!((((Active*)get_instance(player_406_instances))->alterables->values.get(5)) >= (280))) goto event_1649_13_end;
        controllermusic_133_instances.clear_selection();
        for (ObjectIterator it(controllermusic_133_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        functionmusic_231_instances.clear_selection();
        for (ObjectIterator it(functionmusic_231_instances); !it.end(); ++it) {
            ((ArrayObject*)*it)->destroy();
        }
        queuemusic_232_instances.clear_selection();
        for (ObjectIterator it(queuemusic_232_instances); !it.end(); ++it) {
            ((ArrayObject*)*it)->destroy();
        }
        stringparser_444_instances.clear_selection();
        for (ObjectIterator it(stringparser_444_instances); !it.end(); ++it) {
            ((StringParser*)*it)->destroy();
        }
        next_frame = 77 + 0;    
    
    }
    event_1649_13_end: ;
}
void Frames::event_func_2937()
{
    // event 1652_13
    {
        if (!(group_main_engine_1 && group_main_engine_interface_and_post_processing_methods_titlecard_1)) goto event_1652_13_end;
        levelcardintro1_483_instances.clear_selection();
        for (ObjectIterator it(levelcardintro1_483_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) == (3))) { it.deselect(); continue; }
        }
        if (!levelcardintro1_483_instances.has_selection()) goto event_1652_13_end;
        for (ObjectIterator it(levelcardintro1_483_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)get_instance(player_406_instances))->get_x()+cos_deg(((Active*)*it)->alterables->values.get(0)-90)*(250-((Active*)*it)->alterables->values.get(0)));
            ((Active*)*it)->set_y(((Active*)get_instance(player_406_instances))->get_y()+sin_deg(((Active*)*it)->alterables->values.get(0)-90)*(250-((Active*)*it)->alterables->values.get(0))*-1);
            ((Active*)*it)->alterables->values.add(0, 3);
            ((Active*)*it)->set_angle(((Active*)*it)->get_angle()-160, 0);
        }
        FrameObject * single_instance_1652_13_0; single_instance_1652_13_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(levelcardintro1_483_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_ringsparkle_193(parent->get_action_x() - parent->layer->off_x + 0, parent->get_action_y() - parent->layer->off_y + 0), parent->layer);
                if (single_instance_1652_13_0 == NULL)
                    single_instance_1652_13_0 = new_obj;
            }
        }
        if (single_instance_1652_13_0 == NULL) {
            single_instance_1652_13_0 = add_object(create_ringsparkle_193(0, 0), 0);
            single_instance_1652_13_0->destroy();
        }
        ((Active*)((Active*)single_instance_1652_13_0))->set_scale(get_max((180-((Active*)get_single(levelcardintro1_483_instances, default_active_instance))->alterables->values.get(0))*0.02, 1));
        ((Active*)get_instance(playerskinsash_435_instances))->set_visible(false);
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
        }
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
        }
        playerskincarolbike_399_instances.clear_selection();
        for (ObjectIterator it(playerskincarolbike_399_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
        }
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
        }
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
        }
        ((Active*)get_instance(playerskinsashhair_434_instances))->set_visible(false);
        playerskincaroltail_461_instances.clear_selection();
        for (ObjectIterator it(playerskincaroltail_461_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
        }
        playerskinmillatail_398_instances.clear_selection();
        for (ObjectIterator it(playerskinmillatail_398_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
        }
        playerskintorquearm_466_instances.clear_selection();
        for (ObjectIterator it(playerskintorquearm_466_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
        }
    }
    event_1652_13_end: ;
}
void Frames::event_func_2938()
{
    // event 1653_13
    {
        if (!(group_main_engine_1 && group_main_engine_interface_and_post_processing_methods_titlecard_1)) goto event_1653_13_end;
        levelcardintro1_483_instances.clear_selection();
        for (ObjectIterator it(levelcardintro1_483_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) == (3))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(0)) >= (250))) { it.deselect(); continue; }
        }
        if (!levelcardintro1_483_instances.has_selection()) goto event_1653_13_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(0)) <= (0))) goto event_1653_13_end;
        for (ObjectIterator it(levelcardintro1_483_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        levelcardfade_480_instances.clear_selection();
        for (ObjectIterator it(levelcardfade_480_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(6, -4);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(12, 40);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(11, 0);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(24, ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(24)-8);
        FrameObject * single_instance_1653_13_0; single_instance_1653_13_0 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(player_406_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectswhiteburst_5(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1653_13_0 == NULL)
                    single_instance_1653_13_0 = new_obj;
            }
        }
        if (single_instance_1653_13_0 == NULL) {
            single_instance_1653_13_0 = add_object(create_effectswhiteburst_5(0, 0), 0);
            single_instance_1653_13_0->destroy();
        }
        media.play_id(SOUND_COMMON_BONUSENTER_136, -1, 1);
        ((Active*)get_instance(playerskinsash_435_instances))->set_visible(true);
        ((Active*)get_instance(playerskinsashhair_434_instances))->set_visible(true);
        levelcardbonus_482_instances.clear_selection();
        for (ObjectIterator it(levelcardbonus_482_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_1653_13_end: ;
}
void Frames::event_func_2939()
{
    // event 1654_13
    {
        if (!(group_main_engine_1 && group_main_engine_interface_and_post_processing_methods_titlecard_1)) goto event_1654_13_end;
        levelcardintro1_483_instances.clear_selection();
        for (ObjectIterator it(levelcardintro1_483_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) == (3))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(0)) >= (250))) { it.deselect(); continue; }
        }
        if (!levelcardintro1_483_instances.has_selection()) goto event_1654_13_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(0)) == (1))) goto event_1654_13_end;
        for (ObjectIterator it(levelcardintro1_483_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        levelcardfade_480_instances.clear_selection();
        for (ObjectIterator it(levelcardfade_480_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(6, -4);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(12, 40);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(11, 0);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(24, ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(24)-8);
        FrameObject * single_instance_1654_13_0; single_instance_1654_13_0 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(player_406_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectswhiteburst_5(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1654_13_0 == NULL)
                    single_instance_1654_13_0 = new_obj;
            }
        }
        if (single_instance_1654_13_0 == NULL) {
            single_instance_1654_13_0 = add_object(create_effectswhiteburst_5(0, 0), 0);
            single_instance_1654_13_0->destroy();
        }
        media.play_id(SOUND_COMMON_BONUSENTER_136, -1, 1);
        levelcardbonus_482_instances.clear_selection();
        for (ObjectIterator it(levelcardbonus_482_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(true);
        }
    }
    event_1654_13_end: ;
}
void Frames::event_func_2940()
{
    // event 1655_13
    {
        if (!(group_main_engine_1 && group_main_engine_interface_and_post_processing_methods_titlecard_1)) goto event_1655_13_end;
        levelcardintro1_483_instances.clear_selection();
        for (ObjectIterator it(levelcardintro1_483_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) == (3))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(0)) >= (250))) { it.deselect(); continue; }
        }
        if (!levelcardintro1_483_instances.has_selection()) goto event_1655_13_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(0)) == (2))) goto event_1655_13_end;
        for (ObjectIterator it(levelcardintro1_483_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        levelcardfade_480_instances.clear_selection();
        for (ObjectIterator it(levelcardfade_480_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(6, -4);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(12, 40);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(11, 0);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(24, ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(24)-8);
        FrameObject * single_instance_1655_13_0; single_instance_1655_13_0 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(player_406_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectswhiteburst_5(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1655_13_0 == NULL)
                    single_instance_1655_13_0 = new_obj;
            }
        }
        if (single_instance_1655_13_0 == NULL) {
            single_instance_1655_13_0 = add_object(create_effectswhiteburst_5(0, 0), 0);
            single_instance_1655_13_0->destroy();
        }
        media.play_id(SOUND_COMMON_BONUSENTER_136, -1, 1);
        levelcardbonus_482_instances.clear_selection();
        for (ObjectIterator it(levelcardbonus_482_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(true);
        }
        playerskincaroltail_461_instances.clear_selection();
        for (ObjectIterator it(playerskincaroltail_461_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(true);
        }
    }
    event_1655_13_end: ;
}
void Frames::event_func_2941()
{
    // event 1656_13
    {
        if (!(group_main_engine_1 && group_main_engine_interface_and_post_processing_methods_titlecard_1)) goto event_1656_13_end;
        levelcardintro1_483_instances.clear_selection();
        for (ObjectIterator it(levelcardintro1_483_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) == (3))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(0)) >= (250))) { it.deselect(); continue; }
        }
        if (!levelcardintro1_483_instances.has_selection()) goto event_1656_13_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(0)) == (3))) goto event_1656_13_end;
        for (ObjectIterator it(levelcardintro1_483_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        levelcardfade_480_instances.clear_selection();
        for (ObjectIterator it(levelcardfade_480_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(6, -4);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(12, 40);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(11, 0);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(24, ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(24)-8);
        FrameObject * single_instance_1656_13_0; single_instance_1656_13_0 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(player_406_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectswhiteburst_5(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1656_13_0 == NULL)
                    single_instance_1656_13_0 = new_obj;
            }
        }
        if (single_instance_1656_13_0 == NULL) {
            single_instance_1656_13_0 = add_object(create_effectswhiteburst_5(0, 0), 0);
            single_instance_1656_13_0->destroy();
        }
        media.play_id(SOUND_COMMON_BONUSENTER_136, -1, 1);
        levelcardbonus_482_instances.clear_selection();
        for (ObjectIterator it(levelcardbonus_482_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        playerskincarolbike_399_instances.clear_selection();
        for (ObjectIterator it(playerskincarolbike_399_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(true);
        }
    }
    event_1656_13_end: ;
}
void Frames::event_func_2942()
{
    // event 1657_13
    {
        if (!(group_main_engine_1 && group_main_engine_interface_and_post_processing_methods_titlecard_1)) goto event_1657_13_end;
        levelcardintro1_483_instances.clear_selection();
        for (ObjectIterator it(levelcardintro1_483_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) == (3))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(0)) >= (250))) { it.deselect(); continue; }
        }
        if (!levelcardintro1_483_instances.has_selection()) goto event_1657_13_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(0)) == (4))) goto event_1657_13_end;
        for (ObjectIterator it(levelcardintro1_483_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        levelcardfade_480_instances.clear_selection();
        for (ObjectIterator it(levelcardfade_480_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(6, -4);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(12, 40);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(11, 0);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(24, ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(24)-8);
        FrameObject * single_instance_1657_13_0; single_instance_1657_13_0 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(player_406_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectswhiteburst_5(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1657_13_0 == NULL)
                    single_instance_1657_13_0 = new_obj;
            }
        }
        if (single_instance_1657_13_0 == NULL) {
            single_instance_1657_13_0 = add_object(create_effectswhiteburst_5(0, 0), 0);
            single_instance_1657_13_0->destroy();
        }
        media.play_id(SOUND_COMMON_BONUSENTER_136, -1, 1);
        levelcardbonus_482_instances.clear_selection();
        for (ObjectIterator it(levelcardbonus_482_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(true);
        }
        playerskinmillatail_398_instances.clear_selection();
        for (ObjectIterator it(playerskinmillatail_398_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(true);
        }
    }
    event_1657_13_end: ;
}
void Frames::event_func_2943()
{
    // event 1658_13
    {
        if (!(group_main_engine_1 && group_main_engine_interface_and_post_processing_methods_titlecard_1)) goto event_1658_13_end;
        levelcardintro1_483_instances.clear_selection();
        for (ObjectIterator it(levelcardintro1_483_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) == (3))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(0)) >= (250))) { it.deselect(); continue; }
        }
        if (!levelcardintro1_483_instances.has_selection()) goto event_1658_13_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(0)) == (5))) goto event_1658_13_end;
        for (ObjectIterator it(levelcardintro1_483_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        levelcardfade_480_instances.clear_selection();
        for (ObjectIterator it(levelcardfade_480_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(6, -4);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(12, 40);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(11, 0);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(24, ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(24)-8);
        FrameObject * single_instance_1658_13_0; single_instance_1658_13_0 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(player_406_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectswhiteburst_5(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1658_13_0 == NULL)
                    single_instance_1658_13_0 = new_obj;
            }
        }
        if (single_instance_1658_13_0 == NULL) {
            single_instance_1658_13_0 = add_object(create_effectswhiteburst_5(0, 0), 0);
            single_instance_1658_13_0->destroy();
        }
        media.play_id(SOUND_COMMON_BONUSENTER_136, -1, 1);
        levelcardbonus_482_instances.clear_selection();
        for (ObjectIterator it(levelcardbonus_482_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(true);
        }
    }
    event_1658_13_end: ;
}
void Frames::event_func_2944()
{
    // event 1659_13
    {
        if (!(group_main_engine_1 && group_main_engine_interface_and_post_processing_methods_titlecard_1)) goto event_1659_13_end;
        if (!((levelcardintro1_483_instances.size()) == (0))) goto event_1659_13_end;
        {
            loop_gui_shiftdown_running = true;
            int times = int(2);
            loop_gui_shiftdown_index = 0;
            while (loop_gui_shiftdown_index < times) {
                loop_gui_shiftdown_13();
                if (!loop_gui_shiftdown_running) break;
                loop_gui_shiftdown_index++;
            }
        }
        // {}
        // {}
    }
    event_1659_13_end: ;
}
void Frames::event_func_2945()
{
    // event 1660_13
    {
        if (!(group_main_engine_1 && group_main_engine_interface_and_post_processing_methods_titlecard_1)) goto event_1660_13_end;
        if (!((levelcardintro1_483_instances.size()) == (0))) goto event_1660_13_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(11)) == (1))) goto event_1660_13_end;
        ((Active*)get_instance(guiscoretimerings_470_instances))->set_visible(true);
        ((Active*)get_instance(guiicon_471_instances))->set_visible(true);
        manager.ignore_controls = false;
        levelcardfade_480_instances.clear_selection();
        for (ObjectIterator it(levelcardfade_480_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        ((Counter*)get_instance(guilives_473_instances))->set_visible(true);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(12, get_min(((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(12), 2));
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(20, 0);
        ((Active*)get_instance(playerinput_19_instances))->alterables->values.set(12, 0);
        if (!group_pause_1) {
            group_pause_1 = true;
        }
            group_main_engine_interface_and_post_processing_methods_titlecard_1 = false;
    
    }
    event_1660_13_end: ;
}
void Frames::event_func_2946()
{
    // event 1671_13
    {
        if (!(group_main_engine_1)) goto event_1671_13_end;
        if (!((media.get_channel_volume(-1 +32)) < (global_values->get(25)))) goto event_1671_13_end;
        controllermusic_133_instances.clear_selection();
        for (ObjectIterator it(controllermusic_133_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(10)) == (0))) { it.deselect(); continue; }
        }
        if (!controllermusic_133_instances.has_selection()) goto event_1671_13_end;
        media.set_channel_volume(32-1, get_min(media.get_channel_volume(-1 +32)+((Active*)get_single(controllermusic_133_instances, default_active_instance))->alterables->values.get(7), global_values->get(25)));
    }
    event_1671_13_end: ;
}
void Frames::event_func_2947()
{
    // event 1672_13
    {
        if (!(group_main_engine_1)) goto event_1672_13_end;
        if (!((media.get_channel_volume(-1 +32)) > (global_values->get(25)))) goto event_1672_13_end;
        media.set_channel_volume(32-1, global_values->get(25));
    }
    event_1672_13_end: ;
}
void Frames::event_func_2948()
{
    // event 1673_13
    {
        if (!(group_main_engine_1)) goto event_1673_13_end;
        controllermusic_133_instances.clear_selection();
        for (ObjectIterator it(controllermusic_133_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(10)) == (1))) { it.deselect(); continue; }
        }
        if (!controllermusic_133_instances.has_selection()) goto event_1673_13_end;
        for (ObjectIterator it(controllermusic_133_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(9, get_max(((Active*)*it)->alterables->values.get(9)-((Active*)*it)->alterables->values.get(8), 0));
        }
        media.set_channel_volume(32-1, ((Active*)get_single(controllermusic_133_instances, default_active_instance))->alterables->values.get(9)*(global_values->get(25)*0.01));
    }
    event_1673_13_end: ;
}
void Frames::event_func_2949()
{
    // event 1674_13
    {
        if (!(group_main_engine_1)) goto event_1674_13_end;
        controllermusic_133_instances.clear_selection();
        for (ObjectIterator it(controllermusic_133_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(10)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(9)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(12)) == (1))) { it.deselect(); continue; }
        }
        if (!controllermusic_133_instances.has_selection()) goto event_1674_13_end;
        for (ObjectIterator it(controllermusic_133_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(10, 0);
        }
        functionmusic_231_instances.clear_selection();
        for (ObjectIterator it(functionmusic_231_instances); !it.end(); ++it) {
            ((ArrayObject*)*it)->set_string(str_stop_music_79+number_to_string(((Active*)get_single(controllermusic_133_instances, it.current_index, default_active_instance))->alterables->values.get(3))+str__80);
            ((ArrayObject*)*it)->data.x_pos++;
        }
    }
    event_1674_13_end: ;
}
void Frames::event_func_2950()
{
    // event 1676_13
    {
        if (!(group_main_engine_1)) goto event_1676_13_end;
        if (!((((ArrayObject*)get_instance(functionmusic_231_instances))->data.x_pos) > (0))) goto event_1676_13_end;
        controllermusic_133_instances.clear_selection();
        for (ObjectIterator it(controllermusic_133_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(5, ((ArrayObject*)get_instance(functionmusic_231_instances, it.current_index))->data.x_pos);
        }
        functionmusic_231_instances.clear_selection();
        for (ObjectIterator it(functionmusic_231_instances); !it.end(); ++it) {
            ((ArrayObject*)*it)->data.x_pos = 0;
        }
        SavedSelection extra_functionmusic_231_instances(functionmusic_231_instances);
        // Problem objs: set([(468, 32)])
        {
            loop_process_call_me_running = true;
            int times = int(((Active*)get_single(controllermusic_133_instances, default_active_instance))->alterables->values.get(5));
            loop_process_call_me_index = 0;
            while (loop_process_call_me_index < times) {
                loop_process_call_me_13();
                if (!loop_process_call_me_running) break;
                loop_process_call_me_index++;
            }
        }
        // {(468, 32): 'extra_functionmusic_231_instances'}
        // {(133, 2): 'controllermusic_133_instances', (468, 32): 'extra_functionmusic_231_instances'}
        for (SavedIterator it(extra_functionmusic_231_instances); !it.end(); ++it) {
            ((ArrayObject*)*it)->data.x_pos = 0;
        }
    }
    event_1676_13_end: ;
}
void Frames::event_func_2951()
{
    // event 1682_13
    bool or_result_1682_13 = false;
    bool or_temp_result_1682_13_0 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1682_13_0_end;
        if (!(!media.is_channel_playing(32-1))) goto or_event_1682_13_0_end;
        if (!((((ArrayObject*)get_instance(queuemusic_232_instances))->data.x_pos) == (0))) goto or_event_1682_13_0_end;
        if (not_always_1682_13 > loop_count) {
            not_always_1682_13 = loop_count + 2;
            goto or_event_1682_13_0_end;
        }
        not_always_1682_13 = loop_count + 2;
        or_result_1682_13 = true;
        or_temp_result_1682_13_0 = true;
    }
    or_event_1682_13_0_end: ;
    // event 1682_13
    bool or_temp_result_1682_13_1 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1682_13_1_end;
        if (!(!media.is_channel_playing(32-1))) goto or_event_1682_13_1_end;
        controllermusic_133_instances.clear_selection();
        for (ObjectIterator it(controllermusic_133_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(10)) == (1))) { it.deselect(); continue; }
        }
        if (!controllermusic_133_instances.has_selection()) goto or_event_1682_13_1_end;
        if (not_always_1682_13 > loop_count) {
            not_always_1682_13 = loop_count + 2;
            goto or_event_1682_13_1_end;
        }
        not_always_1682_13 = loop_count + 2;
        or_result_1682_13 = true;
        or_temp_result_1682_13_1 = true;
    }
    or_event_1682_13_1_end: ;
    controllermusic_133_instances.clear_saved_selection();
    if (or_temp_result_1682_13_1) {
        controllermusic_133_instances.save_selection();
    }
    // event 1682_13
    bool or_temp_result_1682_13_2 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1682_13_2_end;
        if (!(!media.is_channel_playing(32-1))) goto or_event_1682_13_2_end;
        controllermusic_133_instances.clear_selection();
        for (ObjectIterator it(controllermusic_133_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(11)) == (1))) { it.deselect(); continue; }
        }
        if (!controllermusic_133_instances.has_selection()) goto or_event_1682_13_2_end;
        if (not_always_1682_13 > loop_count) {
            not_always_1682_13 = loop_count + 2;
            goto or_event_1682_13_2_end;
        }
        not_always_1682_13 = loop_count + 2;
        or_result_1682_13 = true;
        or_temp_result_1682_13_2 = true;
        or_event_1682_13_2_end: ;
        if (or_temp_result_1682_13_2) {
            controllermusic_133_instances.save_selection();
        }
        if (!or_result_1682_13) goto or_final_or_event_1682_13_2_end;
        controllermusic_133_instances.clear_selection();
        if (or_temp_result_1682_13_1 || or_temp_result_1682_13_2) {
            controllermusic_133_instances.restore_selection();
        }
        for (ObjectIterator it(controllermusic_133_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, -1);
            ((Active*)*it)->alterables->values.set(6, 0);
        }
    }
    or_final_or_event_1682_13_2_end: ;
}
void Frames::event_func_2952()
{
    // event 1683_13
    {
        if (!(group_main_engine_1)) goto event_1683_13_end;
        if (!(!media.is_channel_playing(32-1))) goto event_1683_13_end;
        if (!((((ArrayObject*)get_instance(queuemusic_232_instances))->data.x_pos) > (0))) goto event_1683_13_end;
        controllermusic_133_instances.clear_selection();
        for (ObjectIterator it(controllermusic_133_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(10)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(11)) == (0))) { it.deselect(); continue; }
        }
        if (!controllermusic_133_instances.has_selection()) goto event_1683_13_end;
        if (not_always_1683_13 > loop_count) {
            not_always_1683_13 = loop_count + 2;
            goto event_1683_13_end;
        }
        not_always_1683_13 = loop_count + 2;
        {
            loop_process_call_resume_music_running = true;
            int times = int(1);
            loop_process_call_resume_music_index = 0;
            while (loop_process_call_resume_music_index < times) {
                loop_process_call_resume_music_13();
                if (!loop_process_call_resume_music_running) break;
                loop_process_call_resume_music_index++;
            }
        }
        // {}
        // {(133, 2): 'controllermusic_133_instances'}
    }
    event_1683_13_end: ;
}
void Frames::event_func_2953()
{
    // event 1700_13
    {
        if (!(group_main_engine_1)) goto event_1700_13_end;
        controllermusic_133_instances.clear_selection();
        for (ObjectIterator it(controllermusic_133_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) > (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(1)) <= (media.get_channel_position(-1 +32)))) { it.deselect(); continue; }
        }
        if (!controllermusic_133_instances.has_selection()) goto event_1700_13_end;
        media.set_channel_position(32-1, ((Active*)get_single(controllermusic_133_instances, default_active_instance))->alterables->values.get(0));
    }
    event_1700_13_end: ;
}
void Frames::event_func_2954()
{
    // event 1701_13
    {
        if (!(group_pause_1)) goto event_1701_13_end;
        if (!((((Active*)get_instance(inputsp1_21_instances))->alterables->values.get(15)) == (1))) goto event_1701_13_end;
        if (!((((Active*)get_instance(guipause_472_instances))->alterables->values.get(0)) == (0))) goto event_1701_13_end;
        if (!(((Active*)get_instance(player_406_instances))->alterables->flags.is_off(8))) goto event_1701_13_end;
        if (!(((Active*)get_instance(player_406_instances))->alterables->flags.is_off(9))) goto event_1701_13_end;
        ((Active*)get_instance(guipause_472_instances))->set_visible(true);
        media.pause_samples();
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
            group_main_engine_1 = false;
    
        effectsshield_323_instances.clear_selection();
        for (ObjectIterator it(effectsshield_323_instances); !it.end(); ++it) {
            ((Active*)*it)->get_movement()->stop(false);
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
        playerskincarolbike_399_instances.clear_selection();
        for (ObjectIterator it(playerskincarolbike_399_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        playerskincaroltail_461_instances.clear_selection();
        for (ObjectIterator it(playerskincaroltail_461_instances); !it.end(); ++it) {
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
        ((Active*)get_instance(playerreflect_464_instances))->stop_animation();
        playerprojectile_337_instances.clear_selection();
        for (ObjectIterator it(playerprojectile_337_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        effectswhiteburst_5_instances.clear_selection();
        for (ObjectIterator it(effectswhiteburst_5_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        generalwater_431_instances.clear_selection();
        for (ObjectIterator it(generalwater_431_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        objectcodecid_320_instances.clear_selection();
        for (ObjectIterator it(objectcodecid_320_instances); !it.end(); ++it) {
            ((Counter*)*it)->get_movement()->stop(false);
        }
        objectextralife_321_instances.clear_selection();
        for (ObjectIterator it(objectextralife_321_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
            ((Active*)*it)->get_movement()->stop(false);
        }
        monitorbroken_348_instances.clear_selection();
        for (ObjectIterator it(monitorbroken_348_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        effectsheart_324_instances.clear_selection();
        for (ObjectIterator it(effectsheart_324_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        ((Active*)get_instance(guienergy_129_instances))->stop_animation();
    }
    event_1701_13_end: ;
}
void Frames::event_func_2955()
{
    // event 1702_13
    bool or_result_1702_13 = false;
    bool or_temp_result_1702_13_0 = false;
    {
        if (!(group_pause_1)) goto or_event_1702_13_0_end;
        if (!((((Active*)get_instance(inputsp1_21_instances))->alterables->values.get(15)) == (1))) goto or_event_1702_13_0_end;
        if (!((((Active*)get_instance(guipause_472_instances))->alterables->values.get(0)) == (3))) goto or_event_1702_13_0_end;
        or_result_1702_13 = true;
        or_temp_result_1702_13_0 = true;
    }
    or_event_1702_13_0_end: ;
    // event 1702_13
    bool or_temp_result_1702_13_1 = false;
    {
        if (!(group_pause_1)) goto or_event_1702_13_1_end;
        if (!((((Active*)get_instance(inputsp1_21_instances))->alterables->values.get(12)) == (1))) goto or_event_1702_13_1_end;
        if (!((((Active*)get_instance(guipause_472_instances))->alterables->values.get(0)) == (3))) goto or_event_1702_13_1_end;
        if (!((((Active*)get_instance(crystal_474_instances))->alterables->values.get(0)) == (0))) goto or_event_1702_13_1_end;
        or_result_1702_13 = true;
        or_temp_result_1702_13_1 = true;
        or_event_1702_13_1_end: ;
        if (!or_result_1702_13) goto or_final_or_event_1702_13_1_end;
        ((Active*)get_instance(guipause_472_instances))->set_visible(false);
        media.resume_samples();
        ((Active*)get_instance(guipause_472_instances))->alterables->values.set(0, 2);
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
        if (!group_main_engine_1) {
            group_main_engine_1 = true;
        }
        effectsshield_323_instances.clear_selection();
        for (ObjectIterator it(effectsshield_323_instances); !it.end(); ++it) {
            ((Active*)*it)->get_movement()->start();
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
        playerskincarolbike_399_instances.clear_selection();
        for (ObjectIterator it(playerskincarolbike_399_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        playerskincaroltail_461_instances.clear_selection();
        for (ObjectIterator it(playerskincaroltail_461_instances); !it.end(); ++it) {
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
        ((Active*)get_instance(playerreflect_464_instances))->start_animation();
        playerprojectile_337_instances.clear_selection();
        for (ObjectIterator it(playerprojectile_337_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        effectswhiteburst_5_instances.clear_selection();
        for (ObjectIterator it(effectswhiteburst_5_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        generalwater_431_instances.clear_selection();
        for (ObjectIterator it(generalwater_431_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        objectcodecid_320_instances.clear_selection();
        for (ObjectIterator it(objectcodecid_320_instances); !it.end(); ++it) {
            ((Counter*)*it)->get_movement()->start();
        }
        objectextralife_321_instances.clear_selection();
        for (ObjectIterator it(objectextralife_321_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
            ((Active*)*it)->get_movement()->start();
        }
        monitorbroken_348_instances.clear_selection();
        for (ObjectIterator it(monitorbroken_348_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        effectsheart_324_instances.clear_selection();
        for (ObjectIterator it(effectsheart_324_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        ((Active*)get_instance(guienergy_129_instances))->start_animation();
    }
    or_final_or_event_1702_13_1_end: ;
}
void Frames::event_func_2956()
{
    // event 1703_13
    {
        if (!(group_pause_1)) goto event_1703_13_end;
        if (!((((Active*)get_instance(guipause_472_instances))->alterables->values.get(0)) > (0))) goto event_1703_13_end;
        if (!((((Active*)get_instance(guipause_472_instances))->alterables->values.get(0)) != (3))) goto event_1703_13_end;
        ((Active*)get_instance(guipause_472_instances))->alterables->values.sub(0, 1);
    }
    event_1703_13_end: ;
}
void Frames::event_func_2957()
{
    // event 1704_13
    {
        if (!(group_pause_1)) goto event_1704_13_end;
        if (!((((Active*)get_instance(guipause_472_instances))->alterables->values.get(0)) == (3))) goto event_1704_13_end;
        if (!((((Active*)get_instance(inputsp1_21_instances))->alterables->values.get(9)) == (1))) goto event_1704_13_end;
        if (!((((Active*)get_instance(crystal_474_instances))->alterables->values.get(0)) == (0))) goto event_1704_13_end;
        ((Active*)get_instance(crystal_474_instances))->alterables->values.set(0, 1);
        ((Active*)get_instance(crystal_474_instances))->set_y(((Active*)get_instance(guipause_472_instances))->get_action_y()+24);
        media.play_id(SOUND_UI_MOVE_64, -1, 1);
    }
    event_1704_13_end: ;
}
void Frames::event_func_2958()
{
    // event 1705_13
    {
        if (!(group_pause_1)) goto event_1705_13_end;
        if (!((((Active*)get_instance(guipause_472_instances))->alterables->values.get(0)) == (3))) goto event_1705_13_end;
        if (!((((Active*)get_instance(inputsp1_21_instances))->alterables->values.get(8)) == (1))) goto event_1705_13_end;
        if (!((((Active*)get_instance(crystal_474_instances))->alterables->values.get(0)) == (1))) goto event_1705_13_end;
        ((Active*)get_instance(crystal_474_instances))->alterables->values.set(0, 0);
        ((Active*)get_instance(crystal_474_instances))->set_y(((Active*)get_instance(guipause_472_instances))->get_action_y());
        media.play_id(SOUND_UI_MOVE_64, -1, 1);
    }
    event_1705_13_end: ;
}
void Frames::event_func_2959()
{
    // event 1706_13
    {
        if (!(group_pause_1)) goto event_1706_13_end;
        if (!((((Active*)get_instance(inputsp1_21_instances))->alterables->values.get(12)) == (1))) goto event_1706_13_end;
        if (!((((Active*)get_instance(guipause_472_instances))->alterables->values.get(0)) == (3))) goto event_1706_13_end;
        if (!((((Active*)get_instance(crystal_474_instances))->alterables->values.get(0)) == (1))) goto event_1706_13_end;
        ((Active*)get_instance(crystal_474_instances))->alterables->values.set(0, 2);
        media.play_id(SOUND_UI_NEXT_56, -1, 1);
        levelcardfade2_24_instances.empty_selection();
        // select single: false false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_levelcardfade2_24(0, 0), 6);
            levelcardfade2_24_instances.add_back();
        }
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(frame_left()-global_values->get(16)-120);
            ((Active*)*it)->set_y(frame_top());
            ((Active*)*it)->set_x_scale(global_values->get(16));
            ((Active*)*it)->set_y_scale(global_values->get(17));
        }
        fadeedge_58_instances.empty_selection();
        // select single: false false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_fadeedge_58(0, 0), 6);
            fadeedge_58_instances.add_back();
        }
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(0);
        }
    }
    event_1706_13_end: ;
}
void Frames::event_func_2960()
{
    // event 1707_13
    {
        if (!(group_pause_1)) goto event_1707_13_end;
        if (!((((Active*)get_instance(crystal_474_instances))->alterables->values.get(0)) == (2))) goto event_1707_13_end;
        levelcardfade2_24_instances.clear_selection();
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(get_min(((Active*)*it)->get_x()+32, frame_left()));
            ((Active*)*it)->alterables->values.add(5, 1);
        }
        fadeedge_58_instances.clear_selection();
        for (ObjectIterator it(fadeedge_58_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)get_single(levelcardfade2_24_instances, it.current_index, default_active_instance))->get_x()+global_values->get(16)+120);
            ((Active*)*it)->set_y(((Active*)get_single(levelcardfade2_24_instances, it.current_index, default_active_instance))->get_y());
        }
    }
    event_1707_13_end: ;
}
void Frames::event_func_2961()
{
    // event 1708_13
    {
        if (!(group_pause_1)) goto event_1708_13_end;
        if (!((((Active*)get_instance(crystal_474_instances))->alterables->values.get(0)) == (2))) goto event_1708_13_end;
        levelcardfade2_24_instances.clear_selection();
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) > (50))) { it.deselect(); continue; }
        }
        if (!levelcardfade2_24_instances.has_selection()) goto event_1708_13_end;
        {
            loop_return_running = true;
            int times = int(1);
            loop_return_index = 0;
            while (loop_return_index < times) {
                loop_return_0();
                if (!loop_return_running) break;
                loop_return_index++;
            }
        }
        // {}
        // {(24, 2): 'levelcardfade2_24_instances'}
    }
    event_1708_13_end: ;
}
void Frames::event_func_2962()
{
    // event 1904_13
    {
        if (!(group_debug_mode_1)) goto event_1904_13_end;
        if (!(((Active*)get_instance(guiscoretimerings_470_instances))->mouse_over() && is_mouse_pressed_once(SDL_BUTTON_LEFT))) goto event_1904_13_end;
        global_values->set(22, (global_values->get(22)+1)%MathHelper()%4);
    }
    event_1904_13_end: ;
}
void Frames::event_func_2963()
{
    // event 1906_13
    {
        if (!(group_debug_mode_1)) goto event_1906_13_end;
        if (!((global_values->get(22)) == (3))) goto event_1906_13_end;
            group_debug_mode_debugging_1 = false;
    
        media.play_id(SOUND_MENU_SCROLL_142, -1, 1);
        global_values->set(22, 0);
        ((Counter*)get_instance(guitimermilli_377_instances))->set_visible(true);
        ((Counter*)get_instance(guitimers_379_instances))->set_visible(true);
        ((Counter*)get_instance(guitimers2_380_instances))->set_visible(true);
        ((Counter*)get_instance(guitimerm_381_instances))->set_visible(true);
        ((Counter*)get_instance(guitimerm2_382_instances))->set_visible(true);
        ((Counter*)get_instance(guitimermilli2_378_instances))->set_visible(true);
    }
    event_1906_13_end: ;
}
void Frames::event_func_2964()
{
    // event 1907_13
    {
        if (!(group_debug_mode_1 && group_debug_mode_debugging_1)) goto event_1907_13_end;
        ((Counter*)get_instance(guitimermilli_377_instances))->set_visible(false);
        ((Counter*)get_instance(guitimers_379_instances))->set_visible(false);
        ((Counter*)get_instance(guitimers2_380_instances))->set_visible(false);
        ((Counter*)get_instance(guitimerm_381_instances))->set_visible(false);
        ((Counter*)get_instance(guitimerm2_382_instances))->set_visible(false);
        ((Counter*)get_instance(guitimermilli2_378_instances))->set_visible(false);
    }
    event_1907_13_end: ;
}
void Frames::event_func_2965()
{
    // event 1924_13
    {
        shieldinstashield_376_instances.clear_selection();
        for (ObjectIterator it(shieldinstashield_376_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(4))) { it.deselect(); continue; }
        }
        if (!shieldinstashield_376_instances.has_selection()) goto event_1924_13_end;
        for (ObjectIterator it(shieldinstashield_376_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(23));
            ((Active*)*it)->set_y(((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(24));
        }
    }
    event_1924_13_end: ;
}
void Frames::handle_frame_14_events()
{
    test_collisions_13();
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
    event_func_1594();
    event_func_1595();
    event_func_1596();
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
    event_func_1649();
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
    event_func_1695();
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
    event_func_1933();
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
    event_func_1980();
    event_func_1981();
    event_func_1982();
    event_func_1983();
    event_func_1984();
    event_func_1985();
    event_func_1986();
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_46_ladder_1_end: ;
    if (!group_main_engine_global_methods_player_player_control_actions_common_actions_actions_50_cutscene_poses_1) goto group_main_engine_global_methods_player_player_control_actions_common_actions_actions_50_cutscene_poses_1_end;
    event_func_1987();
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_50_cutscene_poses_1_end: ;
    group_main_engine_global_methods_player_player_control_actions_common_actions_1_end: ;
    if (!group_main_engine_global_methods_player_player_control_actions_death_actions_actions_09_die_1) goto group_main_engine_global_methods_player_player_control_actions_death_actions_actions_09_die_1_end;
    event_func_1988();
    event_func_1989();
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
    event_func_2011();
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
    event_func_2219();
    event_func_2220();
    event_func_2221();
    event_func_2222();
    event_func_2223();
    event_func_2224();
    event_func_2225();
    event_func_2226();
    event_func_2227();
    event_func_2228();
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
    event_func_2236();
    event_func_2237();
    event_func_2238();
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
    event_func_2263();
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
    event_func_2353();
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
    event_func_2377();
    event_func_2378();
    event_func_2379();
    event_func_2380();
    event_func_2381();
    event_func_2382();
    event_func_2383();
    event_func_2384();
    event_func_2385();
    event_func_2386();
    event_func_2387();
    event_func_2388();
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
    event_func_2556();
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
    if (!group_main_engine_global_methods_common_objects_collectables_tao_stone_1) goto group_main_engine_global_methods_common_objects_collectables_tao_stone_1_end;
    event_func_2631();
    group_main_engine_global_methods_common_objects_collectables_tao_stone_1_end: ;
    event_func_2632();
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
    event_func_2734();
    event_func_2735();
    event_func_2736();
    event_func_2737();
    event_func_2738();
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
    event_func_2797();
    event_func_2798();
    event_func_2799();
    event_func_2800();
    event_func_2801();
    event_func_2802();
    if (!group_main_engine_level_specific_methods_cutscenes_cutscene_aircraft_down_1) goto group_main_engine_level_specific_methods_cutscenes_cutscene_aircraft_down_1_end;
    group_main_engine_level_specific_methods_cutscenes_cutscene_aircraft_down_1_end: ;
    event_func_2803();
    event_func_2804();
    event_func_2805();
    event_func_2806();
    event_func_2807();
    event_func_2808();
    event_func_2809();
    event_func_2810();
    event_func_2811();
    event_func_2812();
    event_func_2813();
    event_func_2814();
    event_func_2815();
    event_func_2816();
    event_func_2817();
    event_func_2818();
    event_func_2819();
    event_func_2820();
    event_func_2821();
    event_func_2822();
    event_func_2823();
    event_func_2824();
    event_func_2825();
    event_func_2826();
    event_func_2827();
    event_func_2828();
    event_func_2829();
    event_func_2830();
    event_func_2831();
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
    if (!group_main_engine_interface_and_post_processing_methods_ccs_classic_camera_system_1) goto group_main_engine_interface_and_post_processing_methods_ccs_classic_camera_system_1_end;
    event_func_2887();
    event_func_2888();
    event_func_2889();
    event_func_2890();
    event_func_2891();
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
    event_func_2915();
    event_func_2916();
    group_main_engine_interface_and_post_processing_methods_ccs_classic_camera_system_1_end: ;
    event_func_2917();
    event_func_2918();
    event_func_2919();
    event_func_2920();
    event_func_2921();
    event_func_2922();
    event_func_2923();
    event_func_2924();
    event_func_2925();
    event_func_2926();
    event_func_2927();
    event_func_2928();
    event_func_2929();
    event_func_2930();
    event_func_2932();
    event_func_2933();
    event_func_2934();
    event_func_2935();
    event_func_2936();
    if (!group_main_engine_interface_and_post_processing_methods_titlecard_1) goto group_main_engine_interface_and_post_processing_methods_titlecard_1_end;
    event_func_2937();
    event_func_2938();
    event_func_2939();
    event_func_2940();
    event_func_2941();
    event_func_2942();
    event_func_2943();
    event_func_2944();
    event_func_2945();
    group_main_engine_interface_and_post_processing_methods_titlecard_1_end: ;
    event_func_2946();
    event_func_2947();
    event_func_2948();
    event_func_2949();
    event_func_2950();
    event_func_2951();
    event_func_2952();
    event_func_2953();
    group_main_engine_1_end: ;
    if (!group_pause_1) goto group_pause_1_end;
    event_func_2954();
    event_func_2955();
    event_func_2956();
    event_func_2957();
    event_func_2958();
    event_func_2959();
    event_func_2960();
    event_func_2961();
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
    event_func_2963();
    if (!group_debug_mode_debugging_1) goto group_debug_mode_debugging_1_end;
    event_func_2964();
    event_func_692();
    event_func_693();
    event_func_694();
    event_func_695();
    event_func_223();
    event_func_1001();
    event_func_1002();
    event_func_1003();
    event_func_696();
    group_debug_mode_debugging_1_end: ;
    group_debug_mode_1_end: ;
    event_func_224();
    event_func_225();
    event_func_226();
    event_func_227();
    event_func_2965();
    event_func_2931();
}
void Frames::handle_frame_14_pre_events()
{
    event_func_2962();
}
void Frames::event_func_2966()
{
    // event 1_13
    {
        global_values->set(4, 1);
        functionmusic_231_instances.clear_selection();
        for (ObjectIterator it(functionmusic_231_instances); !it.end(); ++it) {
            ((ArrayObject*)*it)->clear();
        }
        queuemusic_232_instances.clear_selection();
        for (ObjectIterator it(queuemusic_232_instances); !it.end(); ++it) {
            ((ArrayObject*)*it)->clear();
        }
        controllermusic_133_instances.clear_selection();
        for (ObjectIterator it(controllermusic_133_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(11, 0);
            ((Active*)*it)->alterables->values.set(3, 0);
        }
        media.stop_channel(32-1);
    }
    event_1_13_end: ;
}
void Frames::event_func_2967()
{
    // event 2_13
    {
        if (!(group_main_engine_1)) goto event_2_13_end;
        ((Active*)get_instance(guipause_472_instances))->set_x(((Active*)get_instance(guipause_472_instances))->get_x()+global_values->get(16)*0.5-(105-global_values->get(19)*53));
        levelcardfade_480_instances.clear_selection();
        for (ObjectIterator it(levelcardfade_480_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x_scale(global_values->get(16));
            ((Active*)*it)->set_y_scale(global_values->get(17));
        }
        ((Active*)get_instance(crystal_474_instances))->set_x(((Active*)get_instance(guipause_472_instances))->get_action_x());
        ((Active*)get_instance(levelcardgameover_481_instances))->set_x(((Active*)get_instance(levelcardgameover_481_instances))->get_x()+global_values->get(16)*0.5-(105-global_values->get(19)*53));
        levelcardbonus_482_instances.clear_selection();
        for (ObjectIterator it(levelcardbonus_482_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->get_x()+global_values->get(16)*0.5-(105-global_values->get(19)*53));
        }
        ((Counter*)get_instance(guikeystonecount_477_instances))->set_x(((Counter*)get_instance(guikeystonecount_477_instances))->get_x()+global_values->get(16)*0.5);
        ((Active*)get_instance(guikeystones_476_instances))->set_x(((Active*)get_instance(guikeystones_476_instances))->get_x()+global_values->get(16)*0.5);
    }
    event_2_13_end: ;
}
void Frames::event_func_2968()
{
    // event 3_13
    {
        if (!(group_main_engine_1)) goto event_3_13_end;
        ((Active*)get_instance(masterlevel_37_instances))->alterables->values.set(0, 0);
        ((Active*)get_instance(masterlevel_37_instances))->alterables->values.set(24, 0);
        objectcodec_371_instances.clear_selection();
        spread_value(objectcodec_371_instances, 0, 1);
    }
    event_3_13_end: ;
}
void Frames::event_func_2969()
{
    // event 5_13
    {
        if (!(group_main_engine_1)) goto event_5_13_end;
        gimmickbridgelog_429_instances.clear_selection();
        for (ObjectIterator it(gimmickbridgelog_429_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->outside_playfield())) { it.deselect(); continue; }
        }
        if (!gimmickbridgelog_429_instances.has_selection()) goto event_5_13_end;
        for (ObjectIterator it(gimmickbridgelog_429_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_5_13_end: ;
}
void Frames::event_func_2970()
{
    // event 6_13
    {
        if (!(group_main_engine_1)) goto event_6_13_end;
        gimmickbridge12logs_370_instances.clear_selection();
        for (ObjectIterator it(gimmickbridge12logs_370_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->outside_playfield())) { it.deselect(); continue; }
        }
        if (!gimmickbridge12logs_370_instances.has_selection()) goto event_6_13_end;
        for (ObjectIterator it(gimmickbridge12logs_370_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_6_13_end: ;
}
void Frames::event_func_2971()
{
    // event 7_13
    {
        if (!(group_main_engine_1)) goto event_7_13_end;
        qualifier_19.clear_selection();
        for (QualifierIterator it(qualifier_19); !it.end(); ++it) {
            if (!(((Active*)(*it))->outside_playfield())) { it.deselect(); continue; }
        }
        if (!qualifier_19.has_selection()) goto event_7_13_end;
        for (QualifierIterator it(qualifier_19); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_7_13_end: ;
}
void Frames::event_func_2972()
{
    // event 8_13
    {
        if (!(group_main_engine_1)) goto event_8_13_end;
        monitorbroken_348_instances.clear_selection();
        for (ObjectIterator it(monitorbroken_348_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->outside_playfield())) { it.deselect(); continue; }
        }
        if (!monitorbroken_348_instances.has_selection()) goto event_8_13_end;
        for (ObjectIterator it(monitorbroken_348_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_8_13_end: ;
}
void Frames::event_func_2973()
{
    // event 9_13
    {
        if (!(group_main_engine_1)) goto event_9_13_end;
        redspringup_457_instances.clear_selection();
        for (ObjectIterator it(redspringup_457_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->outside_playfield())) { it.deselect(); continue; }
        }
        if (!redspringup_457_instances.has_selection()) goto event_9_13_end;
        for (ObjectIterator it(redspringup_457_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_9_13_end: ;
}
void Frames::event_func_2974()
{
    // event 10_13
    {
        if (!(group_main_engine_1)) goto event_10_13_end;
        redspringright_458_instances.clear_selection();
        for (ObjectIterator it(redspringright_458_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->outside_playfield())) { it.deselect(); continue; }
        }
        if (!redspringright_458_instances.has_selection()) goto event_10_13_end;
        for (ObjectIterator it(redspringright_458_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_10_13_end: ;
}
void Frames::event_func_2975()
{
    // event 11_13
    {
        if (!(group_main_engine_1)) goto event_11_13_end;
        redspringleft_459_instances.clear_selection();
        for (ObjectIterator it(redspringleft_459_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->outside_playfield())) { it.deselect(); continue; }
        }
        if (!redspringleft_459_instances.has_selection()) goto event_11_13_end;
        for (ObjectIterator it(redspringleft_459_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_11_13_end: ;
}
void Frames::event_func_2976()
{
    // event 12_13
    {
        if (!(group_main_engine_1)) goto event_12_13_end;
        redspringdown_460_instances.clear_selection();
        for (ObjectIterator it(redspringdown_460_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->outside_playfield())) { it.deselect(); continue; }
        }
        if (!redspringdown_460_instances.has_selection()) goto event_12_13_end;
        for (ObjectIterator it(redspringdown_460_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_12_13_end: ;
}
void Frames::event_func_2977()
{
    // event 13_13
    {
        if (!(group_main_engine_1)) goto event_13_13_end;
        redspringupright_455_instances.clear_selection();
        for (ObjectIterator it(redspringupright_455_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->outside_playfield())) { it.deselect(); continue; }
        }
        if (!redspringupright_455_instances.has_selection()) goto event_13_13_end;
        for (ObjectIterator it(redspringupright_455_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_13_13_end: ;
}
void Frames::event_func_2978()
{
    // event 14_13
    {
        if (!(group_main_engine_1)) goto event_14_13_end;
        redspringupleft_456_instances.clear_selection();
        for (ObjectIterator it(redspringupleft_456_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->outside_playfield())) { it.deselect(); continue; }
        }
        if (!redspringupleft_456_instances.has_selection()) goto event_14_13_end;
        for (ObjectIterator it(redspringupleft_456_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_14_13_end: ;
}
void Frames::event_func_2979()
{
    // event 15_13
    {
        if (!(group_main_engine_1)) goto event_15_13_end;
        yellowspringup_451_instances.clear_selection();
        for (ObjectIterator it(yellowspringup_451_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->outside_playfield())) { it.deselect(); continue; }
        }
        if (!yellowspringup_451_instances.has_selection()) goto event_15_13_end;
        for (ObjectIterator it(yellowspringup_451_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_15_13_end: ;
}
void Frames::event_func_2980()
{
    // event 16_13
    {
        if (!(group_main_engine_1)) goto event_16_13_end;
        yellowspringright_452_instances.clear_selection();
        for (ObjectIterator it(yellowspringright_452_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->outside_playfield())) { it.deselect(); continue; }
        }
        if (!yellowspringright_452_instances.has_selection()) goto event_16_13_end;
        for (ObjectIterator it(yellowspringright_452_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_16_13_end: ;
}
void Frames::event_func_2981()
{
    // event 17_13
    {
        if (!(group_main_engine_1)) goto event_17_13_end;
        yellowspringleft_453_instances.clear_selection();
        for (ObjectIterator it(yellowspringleft_453_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->outside_playfield())) { it.deselect(); continue; }
        }
        if (!yellowspringleft_453_instances.has_selection()) goto event_17_13_end;
        for (ObjectIterator it(yellowspringleft_453_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_17_13_end: ;
}
void Frames::event_func_2982()
{
    // event 18_13
    {
        if (!(group_main_engine_1)) goto event_18_13_end;
        yellowspringdown_454_instances.clear_selection();
        for (ObjectIterator it(yellowspringdown_454_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->outside_playfield())) { it.deselect(); continue; }
        }
        if (!yellowspringdown_454_instances.has_selection()) goto event_18_13_end;
        for (ObjectIterator it(yellowspringdown_454_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_18_13_end: ;
}
void Frames::event_func_2983()
{
    // event 19_13
    {
        if (!(group_main_engine_1)) goto event_19_13_end;
        yellowspringupright_450_instances.clear_selection();
        for (ObjectIterator it(yellowspringupright_450_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->outside_playfield())) { it.deselect(); continue; }
        }
        if (!yellowspringupright_450_instances.has_selection()) goto event_19_13_end;
        for (ObjectIterator it(yellowspringupright_450_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_19_13_end: ;
}
void Frames::event_func_2984()
{
    // event 20_13
    {
        if (!(group_main_engine_1)) goto event_20_13_end;
        yellowspringupleft_449_instances.clear_selection();
        for (ObjectIterator it(yellowspringupleft_449_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->outside_playfield())) { it.deselect(); continue; }
        }
        if (!yellowspringupleft_449_instances.has_selection()) goto event_20_13_end;
        for (ObjectIterator it(yellowspringupleft_449_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_20_13_end: ;
}
void Frames::event_func_2985()
{
    // event 29_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1)) goto event_29_13_end;
        ((Active*)get_instance(playeractionvaluesb_405_instances))->alterables->values.set(19, 0.96875);
        ((Active*)get_instance(playersensorleft_407_instances))->alterables->values.set(0, -12);
        ((Active*)get_instance(playersensorleft_407_instances))->alterables->values.set(1, -2);
        ((Active*)get_instance(playersensorleftbig_408_instances))->alterables->values.set(0, -13);
        ((Active*)get_instance(playersensorleftbig_408_instances))->alterables->values.set(1, -2);
        ((Active*)get_instance(playersensorright_409_instances))->alterables->values.set(0, 12);
        ((Active*)get_instance(playersensorright_409_instances))->alterables->values.set(1, -2);
        ((Active*)get_instance(playersensorrightbig_410_instances))->alterables->values.set(0, 13);
        ((Active*)get_instance(playersensorrightbig_410_instances))->alterables->values.set(1, -2);
        ((Active*)get_instance(playersensortop_411_instances))->alterables->values.set(0, 0);
        ((Active*)get_instance(playersensortop_411_instances))->alterables->values.set(1, -12);
        ((Active*)get_instance(playersensortopbig_412_instances))->alterables->values.set(0, 0);
        ((Active*)get_instance(playersensortopbig_412_instances))->alterables->values.set(1, -13);
        ((Active*)get_instance(playersensorbottom_413_instances))->alterables->values.set(0, 0);
        ((Active*)get_instance(playersensorbottom_413_instances))->alterables->values.set(1, 12);
        ((Active*)get_instance(playersensorbottombig_414_instances))->alterables->values.set(0, 0);
        ((Active*)get_instance(playersensorbottombig_414_instances))->alterables->values.set(1, 13);
        ((Active*)get_instance(playersensorslopes_415_instances))->alterables->values.set(0, 0);
        ((Active*)get_instance(playersensorslopes_415_instances))->alterables->values.set(1, 24);
        ((Active*)get_instance(playersensorplatform_416_instances))->alterables->values.set(0, 0);
        ((Active*)get_instance(playersensorplatform_416_instances))->alterables->values.set(1, -5);
        ((Active*)get_instance(playersensorleftangle_417_instances))->alterables->values.set(0, -7);
        ((Active*)get_instance(playersensorleftangle_417_instances))->alterables->values.set(1, 0);
        ((Active*)get_instance(playersensorrightangle_418_instances))->alterables->values.set(0, 7);
        ((Active*)get_instance(playersensorrightangle_418_instances))->alterables->values.set(1, 0);
        ((Active*)get_instance(playersensorleftedge_419_instances))->alterables->values.set(0, -8);
        ((Active*)get_instance(playersensorleftedge_419_instances))->alterables->values.set(1, 12);
        ((Active*)get_instance(playersensorrightedge_420_instances))->alterables->values.set(0, 8);
        ((Active*)get_instance(playersensorrightedge_420_instances))->alterables->values.set(1, 12);
        ((Active*)get_instance(guilifebasemeter_130_instances))->alterables->values.set(1, 0);
        playerskincarolbike_399_instances.clear_selection();
        for (ObjectIterator it(playerskincarolbike_399_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.disable(6);
        }
        ((Active*)get_instance(playerothers_128_instances))->alterables->flags.disable(10);
    }
    event_29_13_end: ;
}
void Frames::event_func_2986()
{
    // event 30_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1)) goto event_30_13_end;
        if (!((global_values->get(4)) <= (0))) goto event_30_13_end;
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(0, global_values->get(1));
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(11, 0);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(16, 1);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(23, -32);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(24, ((Active*)get_instance(playerstartingpoint_375_instances))->get_y()+16);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(18, 1);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(19, 1);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(20, 1);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(21, 1);
    }
    event_30_13_end: ;
}
void Frames::event_func_2987()
{
    // event 31_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1)) goto event_31_13_end;
        if (!((global_values->get(4)) == (1))) goto event_31_13_end;
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(0, global_values->get(1));
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(11, 0);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(16, 1);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(23, ((Active*)get_instance(playerstartingpoint_375_instances))->get_x()+16);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(24, ((Active*)get_instance(playerstartingpoint_375_instances))->get_y()+16);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(18, 1);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(19, 1);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(20, 1);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(21, 1);
    }
    event_31_13_end: ;
}
void Frames::event_func_2988()
{
    // event 32_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1)) goto event_32_13_end;
        if (!((global_values->get(4)) > (1))) goto event_32_13_end;
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(0, global_values->get(1));
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(11, 0);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(16, 1);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(23, global_values->get(5));
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(24, global_values->get(6));
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(18, 1);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(19, 1);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(20, 1);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(21, 1);
    }
    event_32_13_end: ;
}
void Frames::event_func_2989()
{
    // event 33_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1)) goto event_33_13_end;
        ((Active*)get_instance(playermovementvalues_245_instances))->set_layer(((Active*)get_instance(playerstartingpoint_375_instances))->layer->index+1-1);
        ((Active*)get_instance(playeractionvaluesa_404_instances))->set_layer(((Active*)get_instance(playerstartingpoint_375_instances))->layer->index+1-1);
        ((Active*)get_instance(playeractionvaluesb_405_instances))->set_layer(((Active*)get_instance(playerstartingpoint_375_instances))->layer->index+1-1);
        ((Active*)get_instance(playerothers_128_instances))->set_layer(((Active*)get_instance(playerstartingpoint_375_instances))->layer->index+1-1);
        ((Active*)get_instance(playergimmickactions_430_instances))->set_layer(((Active*)get_instance(playerstartingpoint_375_instances))->layer->index+1-1);
        ((Active*)get_instance(playerinput_19_instances))->set_layer(((Active*)get_instance(playerstartingpoint_375_instances))->layer->index+1-1);
        ((Active*)get_instance(playercharactersensor_400_instances))->set_layer(((Active*)get_instance(playerstartingpoint_375_instances))->layer->index+1-1);
        ((Active*)get_instance(player_406_instances))->set_layer(((Active*)get_instance(playerstartingpoint_375_instances))->layer->index+1-1);
        ((Active*)get_instance(playersensortopbig_412_instances))->set_layer(((Active*)get_instance(playerstartingpoint_375_instances))->layer->index+1-1);
        ((Active*)get_instance(playersensortop_411_instances))->set_layer(((Active*)get_instance(playerstartingpoint_375_instances))->layer->index+1-1);
        ((Active*)get_instance(playersensorbottombig_414_instances))->set_layer(((Active*)get_instance(playerstartingpoint_375_instances))->layer->index+1-1);
        ((Active*)get_instance(playersensorbottom_413_instances))->set_layer(((Active*)get_instance(playerstartingpoint_375_instances))->layer->index+1-1);
        ((Active*)get_instance(playersensorplatform_416_instances))->set_layer(((Active*)get_instance(playerstartingpoint_375_instances))->layer->index+1-1);
        ((Active*)get_instance(playersensorleftbig_408_instances))->set_layer(((Active*)get_instance(playerstartingpoint_375_instances))->layer->index+1-1);
        ((Active*)get_instance(playersensorleft_407_instances))->set_layer(((Active*)get_instance(playerstartingpoint_375_instances))->layer->index+1-1);
        ((Active*)get_instance(playersensorrightbig_410_instances))->set_layer(((Active*)get_instance(playerstartingpoint_375_instances))->layer->index+1-1);
        ((Active*)get_instance(playersensorright_409_instances))->set_layer(((Active*)get_instance(playerstartingpoint_375_instances))->layer->index+1-1);
        ((Active*)get_instance(playersensorslopes_415_instances))->set_layer(((Active*)get_instance(playerstartingpoint_375_instances))->layer->index+1-1);
        ((Active*)get_instance(playersensorleftedge_419_instances))->set_layer(((Active*)get_instance(playerstartingpoint_375_instances))->layer->index+1-1);
        ((Active*)get_instance(playersensorrightedge_420_instances))->set_layer(((Active*)get_instance(playerstartingpoint_375_instances))->layer->index+1-1);
        ((Active*)get_instance(playersensorleftangle_417_instances))->set_layer(((Active*)get_instance(playerstartingpoint_375_instances))->layer->index+1-1);
        ((Active*)get_instance(playersensorrightangle_418_instances))->set_layer(((Active*)get_instance(playerstartingpoint_375_instances))->layer->index+1-1);
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->set_layer(((Active*)get_instance(playerstartingpoint_375_instances))->layer->index+1-1);
        }
        playerskincarolbike_399_instances.clear_selection();
        for (ObjectIterator it(playerskincarolbike_399_instances); !it.end(); ++it) {
            ((Active*)*it)->set_layer(((Active*)get_instance(playerstartingpoint_375_instances))->layer->index+1-1);
        }
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->set_layer(((Active*)get_instance(playerstartingpoint_375_instances))->layer->index+1-1);
        }
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->set_layer(((Active*)get_instance(playerstartingpoint_375_instances))->layer->index+1-1);
        }
        ((Active*)get_instance(playerskinsash_435_instances))->set_layer(((Active*)get_instance(playerstartingpoint_375_instances))->layer->index+1-1);
        shieldwood_330_instances.clear_selection();
        for (ObjectIterator it(shieldwood_330_instances); !it.end(); ++it) {
            ((Active*)*it)->set_layer(((Active*)get_instance(playerstartingpoint_375_instances))->layer->index+1-1);
        }
        shieldflamefront_333_instances.clear_selection();
        for (ObjectIterator it(shieldflamefront_333_instances); !it.end(); ++it) {
            ((Active*)*it)->set_layer(((Active*)get_instance(playerstartingpoint_375_instances))->layer->index+1-1);
        }
        shieldflameback_332_instances.clear_selection();
        for (ObjectIterator it(shieldflameback_332_instances); !it.end(); ++it) {
            ((Active*)*it)->set_layer(((Active*)get_instance(playerstartingpoint_375_instances))->layer->index+1-1);
        }
        shieldmagnetic_334_instances.clear_selection();
        for (ObjectIterator it(shieldmagnetic_334_instances); !it.end(); ++it) {
            ((Active*)*it)->set_layer(((Active*)get_instance(playerstartingpoint_375_instances))->layer->index+1-1);
        }
        shieldwater_335_instances.clear_selection();
        for (ObjectIterator it(shieldwater_335_instances); !it.end(); ++it) {
            ((Active*)*it)->set_layer(((Active*)get_instance(playerstartingpoint_375_instances))->layer->index+1-1);
        }
        ((Active*)get_instance(playerreflect_464_instances))->set_layer(((Active*)get_instance(playerstartingpoint_375_instances))->layer->index+1-1);
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->set_layer(((Active*)get_instance(playerstartingpoint_375_instances))->layer->index+1-1);
        }
    }
    event_33_13_end: ;
}
void Frames::event_func_2990()
{
    // event 34_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1)) goto event_34_13_end;
        {
            ((Active*)get_instance(playerstartingpoint_375_instances))->set_global_position(-32, -32);
            pos_end_34_13_0: ;
        }
    }
    event_34_13_end: ;
}
void Frames::event_func_2991()
{
    // event 1145_13
    {
        if (!(group_main_engine_1)) goto event_1145_13_end;
        link_369_instances.clear_selection();
        spread_value(link_369_instances, 25, 1);
        qualifier_12.clear_selection();
        spread_value(qualifier_12, 14, 0);
    }
    event_1145_13_end: ;
}
void Frames::event_func_2992()
{
    // event 1146_13
    {
        if (!(group_main_engine_1)) goto event_1146_13_end;
        {
            loop_link_objects_1_running = true;
            int times = int(qualifier_12.size());
            loop_link_objects_1_index = 0;
            while (loop_link_objects_1_index < times) {
                loop_link_objects_1_13();
                if (!loop_link_objects_1_running) break;
                loop_link_objects_1_index++;
            }
        }
        // {}
        // {}
    }
    event_1146_13_end: ;
}
void Frames::event_func_2993()
{
    // event 1149_13
    {
        if (!(group_main_engine_1)) goto event_1149_13_end;
        if (!((global_values->get(12)) < (0))) goto event_1149_13_end;
        FrameObject * single_instance_1149_13_0; single_instance_1149_13_0 = NULL;
        // select single: true false false
        objectpetal_319_instances.clear_selection();
        for (ObjectIterator p_it(objectpetal_319_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_objectcrystal_296(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1149_13_0 == NULL)
                    single_instance_1149_13_0 = new_obj;
            }
        }
        if (single_instance_1149_13_0 == NULL) {
            single_instance_1149_13_0 = add_object(create_objectcrystal_296(0, 0), 0);
            single_instance_1149_13_0->destroy();
        }
        FrameObject * single_instance_1149_13_1; single_instance_1149_13_1 = NULL;
        // select single: true false false
        monitorrings_424_instances.clear_selection();
        for (ObjectIterator p_it(monitorrings_424_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_monitorcrystals_341(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1149_13_1 == NULL)
                    single_instance_1149_13_1 = new_obj;
            }
        }
        if (single_instance_1149_13_1 == NULL) {
            single_instance_1149_13_1 = add_object(create_monitorcrystals_341(0, 0), 0);
            single_instance_1149_13_1->destroy();
        }
        for (ObjectIterator it(monitorrings_424_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        for (ObjectIterator it(objectpetal_319_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_1149_13_end: ;
}
void Frames::event_func_2994()
{
    // event 1150_13
    {
        if (!(group_main_engine_1)) goto event_1150_13_end;
        ((Active*)get_instance(masterringloss_448_instances))->alterables->values.set(7, 4);
        ((Active*)get_instance(masterringloss_448_instances))->alterables->values.set(8, 2);
        objectpetal_319_instances.clear_selection();
        for (ObjectIterator it(objectpetal_319_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(7, 0.5);
            ((Active*)*it)->alterables->values.set(6, 5);
        }
        objectcrystal_296_instances.clear_selection();
        for (ObjectIterator it(objectcrystal_296_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(7, 0.5);
            ((Active*)*it)->alterables->values.set(6, 8);
        }
    }
    event_1150_13_end: ;
}
void Frames::event_func_2995()
{
    // event 1221_13
    {
        if (!(group_main_engine_1)) goto event_1221_13_end;
        objectextralife_321_instances.clear_selection();
        for (ObjectIterator it(objectextralife_321_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->outside_playfield())) { it.deselect(); continue; }
        }
        if (!objectextralife_321_instances.has_selection()) goto event_1221_13_end;
        for (ObjectIterator it(objectextralife_321_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_1221_13_end: ;
}
void Frames::event_func_2996()
{
    // event 1249_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_common_objects_collectables_tao_stone_1)) goto event_1249_13_end;
        if (!(((Active*)get_instance(masterlevel_37_instances))->alterables->flags.is_on(9))) goto event_1249_13_end;
            group_main_engine_global_methods_common_objects_collectables_tao_stone_1 = false;
    
    }
    event_1249_13_end: ;
}
void Frames::event_func_2997()
{
    // event 1253_13
    {
        if (!(group_main_engine_1)) goto event_1253_13_end;
        monitoricon_349_instances.clear_selection();
        for (ObjectIterator it(monitoricon_349_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        monitorbroken_348_instances.clear_selection();
        for (ObjectIterator it(monitorbroken_348_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        shieldwood_330_instances.clear_selection();
        for (ObjectIterator it(shieldwood_330_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(1);
            ((Active*)*it)->set_visible(false);
        }
        shieldearth_331_instances.clear_selection();
        for (ObjectIterator it(shieldearth_331_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(1);
            ((Active*)*it)->set_visible(false);
        }
        shieldwater_335_instances.clear_selection();
        for (ObjectIterator it(shieldwater_335_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(1);
            ((Active*)*it)->set_visible(false);
        }
        shieldflamefront_333_instances.clear_selection();
        for (ObjectIterator it(shieldflamefront_333_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(1);
            ((Active*)*it)->set_visible(false);
        }
        shieldflameback_332_instances.clear_selection();
        for (ObjectIterator it(shieldflameback_332_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(1);
            ((Active*)*it)->set_visible(false);
        }
        shieldmagnetic_334_instances.clear_selection();
        for (ObjectIterator it(shieldmagnetic_334_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(1);
            ((Active*)*it)->set_visible(false);
        }
    }
    event_1253_13_end: ;
}
void Frames::event_func_2998()
{
    // event 1461_13
    {
        if (!(group_main_engine_1)) goto event_1461_13_end;
        levelcardfade2_24_instances.clear_selection();
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->outside_playfield())) { it.deselect(); continue; }
        }
        if (!levelcardfade2_24_instances.has_selection()) goto event_1461_13_end;
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_1461_13_end: ;
}
void Frames::event_func_2999()
{
    // event 1467_13
    {
        if (!(group_main_engine_1)) goto event_1467_13_end;
        if (!((global_values->get(4)) >= (0))) goto event_1467_13_end;
        functionmusic_231_instances.clear_selection();
        for (ObjectIterator it(functionmusic_231_instances); !it.end(); ++it) {
            ((ArrayObject*)*it)->set_string(str_play_music_82+global_strings->get(5)+str__80);
            ((ArrayObject*)*it)->data.x_pos++;
        }
    }
    event_1467_13_end: ;
}
void Frames::event_func_3000()
{
    // event 1471_13
    {
        if (!(group_main_engine_1)) goto event_1471_13_end;
        chancecube_383_instances.clear_selection();
        for (ObjectIterator it(chancecube_383_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(16);
        }
        ((Counter*)get_instance(guikeystonecount_477_instances))->set(get_max(((Active*)get_instance(masterlevel_37_instances))->alterables->values.get(14), 0));
        for (ObjectIterator it(chancecube_383_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(7, ((Active*)*it)->get_x());
            ((Active*)*it)->alterables->values.set(8, ((Active*)*it)->get_y());
        }
    }
    event_1471_13_end: ;
}
void Frames::event_func_3001()
{
    // event 1563_13
    {
        if (!(group_main_engine_1 && group_main_engine_interface_and_post_processing_methods_ccs_classic_camera_system_1)) goto event_1563_13_end;
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(23, (frame_right()-frame_left())/MathHelper()/2-(106-global_values->get(19)*53));
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(24, (frame_bottom()-frame_top())/MathHelper()/2);
    }
    event_1563_13_end: ;
}
void Frames::event_func_3002()
{
    // event 1564_13
    {
        if (!(group_main_engine_1 && group_main_engine_interface_and_post_processing_methods_ccs_classic_camera_system_1)) goto event_1564_13_end;
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(4, width);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(5, height);
        cameratriggerboss_441_instances.clear_selection();
        for (ObjectIterator it(cameratriggerboss_441_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, (((Active*)get_instance(cameralimitbossleft_438_instances, it.current_index, default_active_instance))->get_x()+((Active*)get_instance(cameralimitbossright_439_instances, it.current_index, default_active_instance))->get_x())/MathHelper()/2);
            ((Active*)*it)->alterables->values.set(1, (((Active*)get_instance(cameralimitbosstop_440_instances, it.current_index, default_active_instance))->get_y()+((Active*)get_instance(cameralimitbossbottom_437_instances, it.current_index, default_active_instance))->get_y())/MathHelper()/2);
        }
    }
    event_1564_13_end: ;
}
void Frames::event_func_3003()
{
    // event 1565_13
    {
        if (!(group_main_engine_1 && group_main_engine_interface_and_post_processing_methods_ccs_classic_camera_system_1)) goto event_1565_13_end;
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(0, ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(23));
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(1, ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(24));
    }
    event_1565_13_end: ;
}
void Frames::event_func_3004()
{
    // event 1650_13
    {
        if (!(group_main_engine_1 && group_main_engine_interface_and_post_processing_methods_titlecard_1)) goto event_1650_13_end;
        manager.ignore_controls = true;
        ((Active*)get_instance(playerinput_19_instances))->alterables->values.set(12, 1);
    }
    event_1650_13_end: ;
}
void Frames::event_func_3005()
{
    // event 1651_13
    {
        if (!(group_main_engine_1 && group_main_engine_interface_and_post_processing_methods_titlecard_1)) goto event_1651_13_end;
        {
            loop_gui_shiftup_running = true;
            int times = int(40);
            loop_gui_shiftup_index = 0;
            while (loop_gui_shiftup_index < times) {
                loop_gui_shiftup_13();
                if (!loop_gui_shiftup_running) break;
                loop_gui_shiftup_index++;
            }
        }
        // {}
        // {}
        levelcardintro1_483_instances.clear_selection();
        for (ObjectIterator it(levelcardintro1_483_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, 3);
        }
    }
    event_1651_13_end: ;
}
void Frames::event_func_3006()
{
    // event 1675_13
    {
        if (!(group_main_engine_1)) goto event_1675_13_end;
        stringparser_444_instances.clear_selection();
        for (ObjectIterator it(stringparser_444_instances); !it.end(); ++it) {
            ((StringParser*)*it)->add_delimiter(str__89);
            ((StringParser*)*it)->add_delimiter(str__90);
            ((StringParser*)*it)->add_delimiter(str__80);
        }
        media.set_channel_volume(32-1, global_values->get(25));
        media.lock(32-1);
    }
    event_1675_13_end: ;
}
void Frames::on_frame_14_start_events()
{
    event_func_2966();
    event_func_2967();
    event_func_2968();
    event_func_2969();
    event_func_2970();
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
    event_func_2998();
    event_func_2999();
    event_func_3000();
    event_func_3001();
    event_func_3002();
    event_func_3003();
    event_func_3004();
    event_func_3005();
    event_func_3006();
    event_func_237();
    event_func_238();
    event_func_239();
    event_func_240();
}
