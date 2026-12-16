#include "events.h"
#include "framedata.h"
#include "lists.h"
#include "media.h"
#include "objects.h"
#include "bitarray.h"

void Frames::event_func_7611()
{
    // event 1792_31
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_frame_transition_frame_transition_serpentine_1)) goto event_1792_31_end;
        if (!((((Active*)get_instance(npcserpentine_965_instances))->get_frame()) >= (4))) goto event_1792_31_end;
        if (!((((Active*)get_instance(npcserpentine_965_instances))->alterables->values.get(1)) == (0))) goto event_1792_31_end;
        media.play_id(SOUND_JETBOOST_2_61, -1, 1);
        FrameObject * single_instance_1792_31_0; single_instance_1792_31_0 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(npcserpentine_965_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectswhiteburst_5(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1792_31_0 == NULL)
                    single_instance_1792_31_0 = new_obj;
            }
        }
        if (single_instance_1792_31_0 == NULL) {
            single_instance_1792_31_0 = add_object(create_effectswhiteburst_5(0, 0), 0);
            single_instance_1792_31_0->destroy();
        }
        ((Active*)single_instance_1792_31_0)->move_back(((Active*)get_instance(npcserpentine_965_instances)));
        ((Active*)get_instance(npcserpentine_965_instances))->alterables->values.set(2, 10*((Active*)get_instance(npcserpentine_965_instances))->alterables->values.get(5));
        ((Active*)get_instance(npcserpentine_965_instances))->alterables->values.add(1, 1);
        ((Active*)get_instance(npcserpentine_965_instances))->alterables->values.set(6, 0);
    }
    event_1792_31_end: ;
}
void Frames::event_func_7612()
{
    // event 1793_31
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_frame_transition_frame_transition_serpentine_1)) goto event_1793_31_end;
        if (!((((Active*)get_instance(npcserpentine_965_instances))->alterables->values.get(1)) >= (1))) goto event_1793_31_end;
        ((Active*)get_instance(npcserpentine_965_instances))->set_x(((Active*)get_instance(npcserpentine_965_instances))->get_x()+((Active*)get_instance(npcserpentine_965_instances))->alterables->values.get(2));
        ((Active*)get_instance(npcserpentine_965_instances))->alterables->values.add(6, 1);
        ((Active*)get_instance(npcserpentine_965_instances))->set_y(((Active*)get_instance(npcserpentine_965_instances))->alterables->values.get(9));
    }
    event_1793_31_end: ;
}
void Frames::event_func_7613()
{
    // event 1794_31
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_frame_transition_frame_transition_serpentine_1)) goto event_1794_31_end;
        if (!((((Active*)get_instance(npcserpentine_965_instances))->alterables->values.get(1)) == (1))) goto event_1794_31_end;
        if (!((((Active*)get_instance(npcserpentine_965_instances))->alterables->values.get(6)) > (15))) goto event_1794_31_end;
        if (!((((Active*)get_instance(npcserpentine_965_instances))->alterables->values.get(5)) == (1))) goto event_1794_31_end;
        if (!((((Active*)get_instance(npcserpentine_965_instances))->get_x()) > (((Active*)get_instance(player_406_instances))->get_x()-300))) goto event_1794_31_end;
        if (!(((Active*)get_instance(npcserpentine_965_instances))->alterables->flags.is_off(2))) goto event_1794_31_end;
        ((Active*)get_instance(npcserpentine_965_instances))->alterables->values.set(1, 2);
        ((Active*)get_instance(npcserpentine_965_instances))->alterables->values.set(6, 0);
        media.play_id(SOUND_COMMON_SKID_6, -1, 1);
        ((Active*)get_instance(npcserpentine_965_instances))->alterables->flags.enable(2);
    }
    event_1794_31_end: ;
}
void Frames::event_func_7614()
{
    // event 1795_31
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_frame_transition_frame_transition_serpentine_1)) goto event_1795_31_end;
        if (!((((Active*)get_instance(npcserpentine_965_instances))->alterables->values.get(1)) == (2))) goto event_1795_31_end;
        ((Active*)get_instance(npcserpentine_965_instances))->force_animation(15);
        ((Active*)get_instance(npcserpentine_965_instances))->alterables->values.set(2, get_max(((Active*)get_instance(npcserpentine_965_instances))->alterables->values.get(2)-0.5, 0));
    }
    event_1795_31_end: ;
}
void Frames::event_func_7615()
{
    // event 1796_31
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_frame_transition_frame_transition_serpentine_1)) goto event_1796_31_end;
        if (!((((Active*)get_instance(npcserpentine_965_instances))->alterables->values.get(1)) == (2))) goto event_1796_31_end;
        if (!((((Active*)get_instance(npcserpentine_965_instances))->alterables->values.get(2)) == (0))) goto event_1796_31_end;
        ((Active*)get_instance(npcserpentine_965_instances))->alterables->values.set(1, 3);
        ((Active*)get_instance(npcserpentine_965_instances))->force_animation(11);
    }
    event_1796_31_end: ;
}
void Frames::event_func_7616()
{
    // event 1797_31
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_frame_transition_frame_transition_serpentine_1)) goto event_1797_31_end;
        if (!((((Active*)get_instance(npcserpentine_965_instances))->alterables->values.get(1)) == (3))) goto event_1797_31_end;
        ((Active*)get_instance(npcserpentine_965_instances))->alterables->values.add(6, 1);
    }
    event_1797_31_end: ;
}
void Frames::event_func_7617()
{
    // event 1798_31
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_frame_transition_frame_transition_serpentine_1)) goto event_1798_31_end;
        if (!((((Active*)get_instance(npcserpentine_965_instances))->alterables->values.get(1)) == (3))) goto event_1798_31_end;
        if (!((((Active*)get_instance(npcserpentine_965_instances))->alterables->values.get(6)) > (220))) goto event_1798_31_end;
        ((Active*)get_instance(npcserpentine_965_instances))->alterables->values.set(1, 0);
    }
    event_1798_31_end: ;
}
void Frames::event_func_7618()
{
    // event 1799_31
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_frame_transition_frame_transition_serpentine_1)) goto event_1799_31_end;
        if (!((((Active*)get_instance(npcserpentine_965_instances))->get_x()) > (((Active*)get_instance(player_406_instances))->get_x()))) goto event_1799_31_end;
        if (not_always_1799_31 > loop_count) {
            not_always_1799_31 = loop_count + 2;
            goto event_1799_31_end;
        }
        not_always_1799_31 = loop_count + 2;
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
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(0);
        }
        playerskinsashhair_434_instances.clear_selection();
        for (ObjectIterator it(playerskinsashhair_434_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(0);
        }
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(0);
        }
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(16, 1);
        ((Active*)get_instance(playerinput_19_instances))->alterables->values.set(12, 1);
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x_scale(global_values->get(16));
            ((Active*)*it)->set_y_scale(global_values->get(17));
        }
    }
    event_1799_31_end: ;
}
void Frames::event_func_7619()
{
    // event 1800_31
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_frame_transition_frame_transition_serpentine_1)) goto event_1800_31_end;
        if (!((((Active*)get_instance(npcserpentine_965_instances))->get_x()) > (((Active*)get_instance(player_406_instances))->get_x()))) goto event_1800_31_end;
        levelcardfade2_24_instances.clear_selection();
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(((Active*)*it)->blend_color.get_semi_transparency()-2);
        }
    }
    event_1800_31_end: ;
}
void Frames::event_func_7620()
{
    // event 1801_31
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_frame_transition_frame_transition_serpentine_1)) goto event_1801_31_end;
        if (!((((Active*)get_instance(npcserpentine_965_instances))->get_x()) > (((Active*)get_instance(player_406_instances))->get_x()))) goto event_1801_31_end;
        if (!((((Active*)get_instance(levelcardfade2_24_instances, default_active_instance))->blend_color.get_semi_transparency()) <= (0))) goto event_1801_31_end;
        global_values->set(4, -1);
        next_frame = index + 1 + 0;    
    
        ((Active*)get_instance(masterlevel_37_instances))->alterables->values.set(24, 0);
    }
    event_1801_31_end: ;
}
void Frames::event_func_7621()
{
    // event 1804_31
    {
        if (!(group_main_engine_1)) goto event_1804_31_end;
        if (!((((Active*)get_instance(masterlevel_37_instances))->alterables->values.get(24)) == (1))) goto event_1804_31_end;
        controllermusic_133_instances.clear_selection();
        for (ObjectIterator it(controllermusic_133_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) != (4))) { it.deselect(); continue; }
        }
        if (!controllermusic_133_instances.has_selection()) goto event_1804_31_end;
        minibossufo_1778_instances.clear_selection();
        for (ObjectIterator it(minibossufo_1778_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(6)) < (3))) { it.deselect(); continue; }
        }
        if (!minibossufo_1778_instances.has_selection()) goto event_1804_31_end;
        functionmusic_231_instances.clear_selection();
        for (ObjectIterator it(functionmusic_231_instances); !it.end(); ++it) {
            ((ArrayObject*)*it)->set_string(str_stop_music_79+global_strings->get(4)+str__80);
            ((ArrayObject*)*it)->data.x_pos++;
            ((ArrayObject*)*it)->set_string(str_play_music_82+global_strings->get(4)+str_0_1_126);
            ((ArrayObject*)*it)->data.x_pos++;
            ((ArrayObject*)*it)->set_string(str_reset_music_127+global_strings->get(5)+str__80);
            ((ArrayObject*)*it)->data.x_pos++;
        }
    }
    event_1804_31_end: ;
}
void Frames::event_func_7622()
{
    // event 1809_31
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_from_previous_frame_1)) goto event_1809_31_end;
        if (!((((Active*)get_instance(levelcardfade_480_instances, default_active_instance))->alterables->values.get(0)) >= (32))) goto event_1809_31_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(0)) != (0))) goto event_1809_31_end;
        if (once_condition_1809_31) goto event_1809_31_end;
        once_condition_1809_31 = true;
        enemysuperturretus_1843_instances.empty_selection();
        // select single: false true false
        bossserphitbox_1882_instances.clear_selection();
        for (ObjectIterator p_it(bossserphitbox_1882_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_enemysuperturretus_1843(parent->x + 0, parent->y + 0), parent->layer);
                enemysuperturretus_1843_instances.add_back();
            }
        }
        // select single: false true true
        bossserpfloorcheck_1881_instances.clear_selection();
        for (ObjectIterator p_it(bossserpfloorcheck_1881_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_enemysuperturretus_1843(parent->x + 0, parent->y + 0), parent->layer);
                enemysuperturretus_1843_instances.add_back();
            }
        }
        for (ObjectIterator it(enemysuperturretus_1843_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(7, ((Active*)*it)->get_y());
        }
    }
    event_1809_31_end: ;
}
void Frames::event_func_7623()
{
    // event 1811_31
    {
        if (!(group_main_engine_1)) goto event_1811_31_end;
        if (!((global_values->get(0)) == (2))) goto event_1811_31_end;
        if (!((global_values->get(1)) == (0))) goto event_1811_31_end;
        if (!(((Active*)get_instance(masterlevel_37_instances))->alterables->flags.is_off(1))) goto event_1811_31_end;
        if (!(((Active*)get_instance(masterlevel_37_instances))->alterables->flags.is_off(7))) goto event_1811_31_end;
        cameratriggerboss_441_instances.clear_selection();
        for (ObjectIterator it(cameratriggerboss_441_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) == (0))) { it.deselect(); continue; }
        }
        if (!cameratriggerboss_441_instances.has_selection()) goto event_1811_31_end;
        playercharactersensor_400_instances.clear_selection();
        if (!check_overlap(playercharactersensor_400_instances, cameratriggerboss_441_instances)) goto event_1811_31_end;
        for (ObjectIterator it(cameratriggerboss_441_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(2, 1);
        }
            group_main_engine_interface_and_post_processing_methods_timer_1 = false;
    
        if (!group_main_engine_level_specific_methods_cutscenes_encounter_with_serpentine_1) {
            group_main_engine_level_specific_methods_cutscenes_encounter_with_serpentine_1 = true;
        }
        for (ObjectIterator it(cameratriggerboss_441_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(0);
        }
        functionmusic_231_instances.clear_selection();
        for (ObjectIterator it(functionmusic_231_instances); !it.end(); ++it) {
            ((ArrayObject*)*it)->clear();
            ((ArrayObject*)*it)->set_string(str_play_music_82+global_strings->get(7)+str__80);
            ((ArrayObject*)*it)->data.x_pos++;
        }
        ((Active*)get_instance(masterlevel_37_instances))->alterables->flags.enable(7);
    }
    event_1811_31_end: ;
}
void Frames::event_func_7624()
{
    // event 1812_31
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_encounter_with_serpentine_1)) goto event_1812_31_end;
        cameratriggerboss_441_instances.clear_selection();
        for (ObjectIterator it(cameratriggerboss_441_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) == (2))) { it.deselect(); continue; }
        }
        if (!cameratriggerboss_441_instances.has_selection()) goto event_1812_31_end;
        if (once_condition_1812_31) goto event_1812_31_end;
        once_condition_1812_31 = true;
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(4, 0);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(7, 1);
    }
    event_1812_31_end: ;
}
void Frames::event_func_7625()
{
    // event 1813_31
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_encounter_with_serpentine_1)) goto event_1813_31_end;
        cameratriggerboss_441_instances.clear_selection();
        for (ObjectIterator it(cameratriggerboss_441_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) == (1))) { it.deselect(); continue; }
        }
        if (!cameratriggerboss_441_instances.has_selection()) goto event_1813_31_end;
        for (ObjectIterator it(cameratriggerboss_441_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(2, 1);
        }
        ((Active*)get_instance(playerinput_19_instances))->alterables->values.set(12, 1);
        {
            loop_gui_shiftup_running = true;
            int times = int(40);
            loop_gui_shiftup_index = 0;
            while (loop_gui_shiftup_index < times) {
                loop_gui_shiftup_14();
                if (!loop_gui_shiftup_running) break;
                loop_gui_shiftup_index++;
            }
        }
        // {}
        // {(441, 2): 'cameratriggerboss_441_instances'}
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(12, 0);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(1, 0);
        ((Active*)get_instance(npcserpentine_965_instances))->set_visible(true);
        ((Active*)get_instance(npcserpentine_965_instances))->set_direction(0);
        ((Active*)get_instance(npcserpentine_965_instances))->force_animation(5);
        ((Active*)get_instance(npcserpentine_965_instances))->force_frame(6);
        ((Active*)get_instance(playerothers_128_instances))->alterables->values.set(24, 0);
    }
    event_1813_31_end: ;
}
void Frames::event_func_7626()
{
    // event 1814_31
    bool or_result_1814_31 = false;
    bool or_temp_result_1814_31_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_encounter_with_serpentine_1)) goto or_event_1814_31_0_end;
        inputsp1_21_instances.clear_selection();
        for (ObjectIterator it(inputsp1_21_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(12)) == (1))) { it.deselect(); continue; }
        }
        if (!inputsp1_21_instances.has_selection()) goto or_event_1814_31_0_end;
        or_result_1814_31 = true;
        or_temp_result_1814_31_0 = true;
    }
    or_event_1814_31_0_end: ;
    inputsp1_21_instances.clear_saved_selection();
    if (or_temp_result_1814_31_0) {
        inputsp1_21_instances.save_selection();
    }
    // event 1814_31
    bool or_temp_result_1814_31_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_encounter_with_serpentine_1)) goto or_event_1814_31_1_end;
        inputsp1_21_instances.clear_selection();
        for (ObjectIterator it(inputsp1_21_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(13)) == (1))) { it.deselect(); continue; }
        }
        if (!inputsp1_21_instances.has_selection()) goto or_event_1814_31_1_end;
        or_result_1814_31 = true;
        or_temp_result_1814_31_1 = true;
    }
    or_event_1814_31_1_end: ;
    if (or_temp_result_1814_31_1) {
        inputsp1_21_instances.save_selection();
    }
    // event 1814_31
    bool or_temp_result_1814_31_2 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_encounter_with_serpentine_1)) goto or_event_1814_31_2_end;
        inputsp1_21_instances.clear_selection();
        for (ObjectIterator it(inputsp1_21_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(14)) == (1))) { it.deselect(); continue; }
        }
        if (!inputsp1_21_instances.has_selection()) goto or_event_1814_31_2_end;
        or_result_1814_31 = true;
        or_temp_result_1814_31_2 = true;
        or_event_1814_31_2_end: ;
        if (or_temp_result_1814_31_2) {
            inputsp1_21_instances.save_selection();
        }
        if (!or_result_1814_31) goto or_final_or_event_1814_31_2_end;
        inputsp1_21_instances.empty_selection();
        if (or_temp_result_1814_31_0 || or_temp_result_1814_31_1 || or_temp_result_1814_31_2) {
            inputsp1_21_instances.restore_selection();
        }
        dialogbox_585_instances.clear_selection();
        for (ObjectIterator it(dialogbox_585_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(0);
        }
    }
    or_final_or_event_1814_31_2_end: ;
}
void Frames::event_func_7627()
{
    // event 1815_31
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_encounter_with_serpentine_1)) goto event_1815_31_end;
        if (!(((Active*)get_instance(dialogbox_585_instances))->alterables->flags.is_on(0))) goto event_1815_31_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) == (0))) goto event_1815_31_end;
        if (!(((Active*)get_instance(dialogarrow_587_instances))->flags & VISIBLE)) goto event_1815_31_end;
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(5, 0);
        media.stop_channel(20-1);
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(true);
            ((Active*)*it)->force_animation(40);
            ((Active*)*it)->force_frame(0);
            ((Active*)*it)->set_direction(16);
        }
        cameratriggerboss_441_instances.clear_selection();
        for (ObjectIterator it(cameratriggerboss_441_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(2, 1);
        }
    }
    event_1815_31_end: ;
}
void Frames::event_func_7628()
{
    // event 1816_31
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_encounter_with_serpentine_1)) goto event_1816_31_end;
        cameratriggerboss_441_instances.clear_selection();
        for (ObjectIterator it(cameratriggerboss_441_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) == (3))) { it.deselect(); continue; }
        }
        if (!cameratriggerboss_441_instances.has_selection()) goto event_1816_31_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(11)) == (1))) goto event_1816_31_end;
        if (not_always_1816_31 > loop_count) {
            not_always_1816_31 = loop_count + 2;
            goto event_1816_31_end;
        }
        not_always_1816_31 = loop_count + 2;
        {
            loop_stop_player_running = true;
            int times = int(1);
            loop_stop_player_index = 0;
            while (loop_stop_player_index < times) {
                loop_stop_player_14();
                if (!loop_stop_player_running) break;
                loop_stop_player_index++;
            }
        }
        // {}
        // {(441, 2): 'cameratriggerboss_441_instances'}
    }
    event_1816_31_end: ;
}
void Frames::event_func_7629()
{
    // event 1817_31
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_encounter_with_serpentine_1)) goto event_1817_31_end;
        cameratriggerboss_441_instances.clear_selection();
        for (ObjectIterator it(cameratriggerboss_441_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) == (3))) { it.deselect(); continue; }
        }
        if (!cameratriggerboss_441_instances.has_selection()) goto event_1817_31_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(11)) == (1))) goto event_1817_31_end;
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(12, 3);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.sub(0, 3);
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(40);
            ((Active*)*it)->force_speed(0);
        }
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.sub(1, 1);
    }
    event_1817_31_end: ;
}
void Frames::event_func_7630()
{
    // event 1818_31
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_encounter_with_serpentine_1)) goto event_1818_31_end;
        cameratriggerboss_441_instances.clear_selection();
        for (ObjectIterator it(cameratriggerboss_441_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) == (3))) { it.deselect(); continue; }
        }
        if (!cameratriggerboss_441_instances.has_selection()) goto event_1818_31_end;
        if (!((((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(0)) < (((Active*)get_instance(npcserpentine_965_instances))->get_x()+120))) goto event_1818_31_end;
        for (ObjectIterator it(cameratriggerboss_441_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(2, 1);
        }
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(16);
        }
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.add(4, 1);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(7, 1);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(16, -1);
    }
    event_1818_31_end: ;
}
void Frames::event_func_7631()
{
    // event 1819_31
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_encounter_with_serpentine_1)) goto event_1819_31_end;
        if (!(((Active*)get_instance(dialogbox_585_instances))->alterables->flags.is_on(0))) goto event_1819_31_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) >= (1))) goto event_1819_31_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) < (6))) goto event_1819_31_end;
        if (!(((Active*)get_instance(dialogarrow_587_instances))->flags & VISIBLE)) goto event_1819_31_end;
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.add(4, 1);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(7, 1);
        ((Active*)get_instance(dialogarrow_587_instances))->set_visible(false);
    }
    event_1819_31_end: ;
}
void Frames::event_func_7632()
{
    // event 1820_31
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_encounter_with_serpentine_1)) goto event_1820_31_end;
        if (!(((Active*)get_instance(dialogbox_585_instances))->alterables->flags.is_on(0))) goto event_1820_31_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) == (6))) goto event_1820_31_end;
        if (!(((Active*)get_instance(dialogarrow_587_instances))->flags & VISIBLE)) goto event_1820_31_end;
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(5, 0);
        media.stop_channel(20-1);
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(true);
            ((Active*)*it)->force_animation(40);
            ((Active*)*it)->force_frame(0);
            ((Active*)*it)->set_direction(16);
        }
        cameratriggerboss_441_instances.clear_selection();
        for (ObjectIterator it(cameratriggerboss_441_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(2, 1);
        }
        SavedSelection extra_cameratriggerboss_441_instances(cameratriggerboss_441_instances);
        // Problem objs: set([(441, 2)])
        {
            loop_start_player_running = true;
            int times = int(1);
            loop_start_player_index = 0;
            while (loop_start_player_index < times) {
                loop_start_player_13();
                if (!loop_start_player_running) break;
                loop_start_player_index++;
            }
        }
        // {(441, 2): 'extra_cameratriggerboss_441_instances'}
        // {(441, 2): 'extra_cameratriggerboss_441_instances', (436, 2): 'playerskinspade_436_instances'}
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(12, 2);
        ((Active*)get_instance(masterlevel_37_instances))->alterables->values.set(24, 1);
        SavedSelection extra_extra_cameratriggerboss_441_instances(extra_cameratriggerboss_441_instances);
        // Problem objs: set([(441, 2)])
        {
            loop_trigger_deactivate_boss_running = true;
            int times = int(1);
            loop_trigger_deactivate_boss_index = 0;
            while (loop_trigger_deactivate_boss_index < times) {
                loop_trigger_deactivate_boss_31();
                if (!loop_trigger_deactivate_boss_running) break;
                loop_trigger_deactivate_boss_index++;
            }
        }
        // {(441, 2): 'extra_extra_cameratriggerboss_441_instances'}
        // {(441, 2): 'extra_extra_cameratriggerboss_441_instances', (436, 2): 'playerskinspade_436_instances'}
        if (!group_main_engine_level_specific_methods_bosses_boss_serpentine_1) {
            group_main_engine_level_specific_methods_bosses_boss_serpentine_1 = true;
        }
            group_main_engine_level_specific_methods_cutscenes_encounter_with_serpentine_1 = false;
    
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(20, 0);
        ((Active*)get_instance(dialogbox_585_instances))->set_visible(false);
        ((Active*)get_instance(dialogbox2_586_instances))->set_visible(false);
        ((Active*)get_instance(dialogarrow_587_instances))->set_visible(false);
        ((TextBlitter*)get_instance(dialogtext_588_instances))->set_visible(false);
        ((Active*)get_instance(playerinput_19_instances))->alterables->values.set(12, 0);
        for (SavedIterator it(extra_extra_cameratriggerboss_441_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, 20);
        }
        if (!group_main_engine_interface_and_post_processing_methods_timer_1) {
            group_main_engine_interface_and_post_processing_methods_timer_1 = true;
        }
    }
    event_1820_31_end: ;
}
void Frames::event_func_7633()
{
    // event 1821_31
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_encounter_with_serpentine_1)) goto event_1821_31_end;
        if (!((playerskinsash_435_instances.size()) == (0))) goto event_1821_31_end;
        FrameObject * single_instance_1821_31_0; single_instance_1821_31_0 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(playerstartingpoint_375_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_playerskinsash_435(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1821_31_0 == NULL)
                    single_instance_1821_31_0 = new_obj;
            }
        }
        if (single_instance_1821_31_0 == NULL) {
            single_instance_1821_31_0 = add_object(create_playerskinsash_435(0, 0), 0);
            single_instance_1821_31_0->destroy();
        }
    }
    event_1821_31_end: ;
}
void Frames::event_func_7634()
{
    // event 1822_31
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_encounter_with_serpentine_1)) goto event_1822_31_end;
        if (!((playerskinspade_436_instances.size()) == (0))) goto event_1822_31_end;
        FrameObject * single_instance_1822_31_0; single_instance_1822_31_0 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(playerstartingpoint_375_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_playerskinspade_436(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1822_31_0 == NULL)
                    single_instance_1822_31_0 = new_obj;
            }
        }
        if (single_instance_1822_31_0 == NULL) {
            single_instance_1822_31_0 = add_object(create_playerskinspade_436(0, 0), 0);
            single_instance_1822_31_0->destroy();
        }
    }
    event_1822_31_end: ;
}
void Frames::event_func_7635()
{
    // event 1823_31
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_encounter_with_serpentine_1)) goto event_1823_31_end;
        if (!((playerskincarol_462_instances.size()) == (0))) goto event_1823_31_end;
        FrameObject * single_instance_1823_31_0; single_instance_1823_31_0 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(playerstartingpoint_375_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_playerskincarol_462(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1823_31_0 == NULL)
                    single_instance_1823_31_0 = new_obj;
            }
        }
        if (single_instance_1823_31_0 == NULL) {
            single_instance_1823_31_0 = add_object(create_playerskincarol_462(0, 0), 0);
            single_instance_1823_31_0->destroy();
        }
    }
    event_1823_31_end: ;
}
void Frames::event_func_7636()
{
    // event 1824_31
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_encounter_with_serpentine_1)) goto event_1824_31_end;
        if (!((playerskincarolbike_399_instances.size()) == (0))) goto event_1824_31_end;
        FrameObject * single_instance_1824_31_0; single_instance_1824_31_0 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(playerstartingpoint_375_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_playerskincarolbike_399(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1824_31_0 == NULL)
                    single_instance_1824_31_0 = new_obj;
            }
        }
        if (single_instance_1824_31_0 == NULL) {
            single_instance_1824_31_0 = add_object(create_playerskincarolbike_399(0, 0), 0);
            single_instance_1824_31_0->destroy();
        }
    }
    event_1824_31_end: ;
}
void Frames::event_func_7637()
{
    // event 1825_31
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_encounter_with_serpentine_1)) goto event_1825_31_end;
        if (!((playerskinmilla_463_instances.size()) == (0))) goto event_1825_31_end;
        FrameObject * single_instance_1825_31_0; single_instance_1825_31_0 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(playerstartingpoint_375_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_playerskinmilla_463(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1825_31_0 == NULL)
                    single_instance_1825_31_0 = new_obj;
            }
        }
        if (single_instance_1825_31_0 == NULL) {
            single_instance_1825_31_0 = add_object(create_playerskinmilla_463(0, 0), 0);
            single_instance_1825_31_0->destroy();
        }
    }
    event_1825_31_end: ;
}
void Frames::event_func_7638()
{
    // event 1826_31
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_encounter_with_serpentine_1)) goto event_1826_31_end;
        if (!((playerskintorque_467_instances.size()) == (0))) goto event_1826_31_end;
        FrameObject * single_instance_1826_31_0; single_instance_1826_31_0 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(playerstartingpoint_375_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_playerskintorque_467(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1826_31_0 == NULL)
                    single_instance_1826_31_0 = new_obj;
            }
        }
        if (single_instance_1826_31_0 == NULL) {
            single_instance_1826_31_0 = add_object(create_playerskintorque_467(0, 0), 0);
            single_instance_1826_31_0->destroy();
        }
    }
    event_1826_31_end: ;
}
void Frames::event_func_7639()
{
    // event 1827_31
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_encounter_with_serpentine_1)) goto event_1827_31_end;
        if (!((playerskinsashhair_434_instances.size()) == (0))) goto event_1827_31_end;
        FrameObject * single_instance_1827_31_0; single_instance_1827_31_0 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(playerstartingpoint_375_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_playerskinsashhair_434(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1827_31_0 == NULL)
                    single_instance_1827_31_0 = new_obj;
            }
        }
        if (single_instance_1827_31_0 == NULL) {
            single_instance_1827_31_0 = add_object(create_playerskinsashhair_434(0, 0), 0);
            single_instance_1827_31_0->destroy();
        }
    }
    event_1827_31_end: ;
}
void Frames::event_func_7640()
{
    // event 1828_31
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_encounter_with_serpentine_1)) goto event_1828_31_end;
        if (!((playerskincaroltail_461_instances.size()) == (0))) goto event_1828_31_end;
        FrameObject * single_instance_1828_31_0; single_instance_1828_31_0 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(playerstartingpoint_375_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_playerskincaroltail_461(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1828_31_0 == NULL)
                    single_instance_1828_31_0 = new_obj;
            }
        }
        if (single_instance_1828_31_0 == NULL) {
            single_instance_1828_31_0 = add_object(create_playerskincaroltail_461(0, 0), 0);
            single_instance_1828_31_0->destroy();
        }
    }
    event_1828_31_end: ;
}
void Frames::event_func_7641()
{
    // event 1829_31
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_encounter_with_serpentine_1)) goto event_1829_31_end;
        if (!((playerskinmillatail_398_instances.size()) == (0))) goto event_1829_31_end;
        FrameObject * single_instance_1829_31_0; single_instance_1829_31_0 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(playerstartingpoint_375_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_playerskinmillatail_398(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1829_31_0 == NULL)
                    single_instance_1829_31_0 = new_obj;
            }
        }
        if (single_instance_1829_31_0 == NULL) {
            single_instance_1829_31_0 = add_object(create_playerskinmillatail_398(0, 0), 0);
            single_instance_1829_31_0->destroy();
        }
    }
    event_1829_31_end: ;
}
void Frames::event_func_7642()
{
    // event 1830_31
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_encounter_with_serpentine_1)) goto event_1830_31_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(7)) == (1))) goto event_1830_31_end;
        ((Active*)get_instance(dialogbox_585_instances))->alterables->strings.set(0, ((Text*)get_instance(dialogdata_584_instances))->get_paragraph(((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)));
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(5, 1);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(7, 0);
    }
    event_1830_31_end: ;
}
void Frames::event_func_7643()
{
    // event 1831_31
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_encounter_with_serpentine_1)) goto event_1831_31_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(5)) == (0))) goto event_1831_31_end;
        if (not_always_1831_31 > loop_count) {
            not_always_1831_31 = loop_count + 2;
            goto event_1831_31_end;
        }
        not_always_1831_31 = loop_count + 2;
        ((Active*)get_instance(dialogbox2_586_instances))->set_visible(false);
        ((Active*)get_instance(dialogarrow_587_instances))->set_visible(false);
        ((Active*)get_instance(dialogbox_585_instances))->set_visible(false);
        ((TextBlitter*)get_instance(dialogtext_588_instances))->set_visible(false);
    }
    event_1831_31_end: ;
}
void Frames::event_func_7644()
{
    // event 1832_31
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_encounter_with_serpentine_1)) goto event_1832_31_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(5)) == (1))) goto event_1832_31_end;
        ((Active*)get_instance(dialogbox_585_instances))->set_visible(true);
        ((Active*)get_instance(dialogbox2_586_instances))->set_visible(true);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(1, string_size(((Active*)get_instance(dialogbox_585_instances))->alterables->strings.get(0))-15);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(2, 0);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(3, string_to_number(mid_string(((Active*)get_instance(dialogbox_585_instances))->alterables->strings.get(0), 0, 2)));
        ((Active*)get_instance(dialogbox2_586_instances))->force_frame(((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(3));
        ((Active*)get_instance(dialogarrow_587_instances))->set_visible(false);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(5, 2);
        {
            loop_voice_running = true;
            int times = int(1);
            loop_voice_index = 0;
            while (loop_voice_index < times) {
                loop_voice_31();
                if (!loop_voice_running) break;
                loop_voice_index++;
            }
        }
        // {}
        // {}
        ((TextBlitter*)get_instance(dialogtext_588_instances))->set_visible(true);
        ((TextBlitter*)get_instance(dialogtext_588_instances))->set_text(empty_string);
    }
    event_1832_31_end: ;
}
void Frames::event_func_7645()
{
    // event 1833_31
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_encounter_with_serpentine_1)) goto event_1833_31_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(5)) == (2))) goto event_1833_31_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(2)) < (((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(1)))) goto event_1833_31_end;
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.add(2, 1);
        ((TextBlitter*)get_instance(dialogtext_588_instances))->set_text(mid_string(((Active*)get_instance(dialogbox_585_instances))->alterables->strings.get(0), 15, ((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(2)+2));
    }
    event_1833_31_end: ;
}
void Frames::event_func_7646()
{
    // event 1834_31
    bool or_result_1834_31 = false;
    bool or_temp_result_1834_31_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_encounter_with_serpentine_1)) goto or_event_1834_31_0_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(5)) == (2))) goto or_event_1834_31_0_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(2)) >= (((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(1)))) goto or_event_1834_31_0_end;
        if (not_always_1834_31 > loop_count) {
            not_always_1834_31 = loop_count + 2;
            goto or_event_1834_31_0_end;
        }
        not_always_1834_31 = loop_count + 2;
        or_result_1834_31 = true;
        or_temp_result_1834_31_0 = true;
    }
    or_event_1834_31_0_end: ;
    // event 1834_31
    bool or_temp_result_1834_31_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_encounter_with_serpentine_1)) goto or_event_1834_31_1_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(5)) == (2))) goto or_event_1834_31_1_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(2)) >= (10))) goto or_event_1834_31_1_end;
        if (not_always_1834_31 > loop_count) {
            not_always_1834_31 = loop_count + 2;
            goto or_event_1834_31_1_end;
        }
        not_always_1834_31 = loop_count + 2;
        or_result_1834_31 = true;
        or_temp_result_1834_31_1 = true;
        or_event_1834_31_1_end: ;
        if (!or_result_1834_31) goto or_final_or_event_1834_31_1_end;
        ((Active*)get_instance(dialogarrow_587_instances))->set_visible(true);
    }
    or_final_or_event_1834_31_1_end: ;
}
void Frames::event_func_7647()
{
    // event 1835_31
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_encounter_with_serpentine_1)) goto event_1835_31_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(5)) == (0))) goto event_1835_31_end;
        if (not_always_1835_31 > loop_count) {
            not_always_1835_31 = loop_count + 2;
            goto event_1835_31_end;
        }
        not_always_1835_31 = loop_count + 2;
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(12, global_values->get(25));
    }
    event_1835_31_end: ;
}
void Frames::event_func_7648()
{
    // event 1836_31
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_encounter_with_serpentine_1)) goto event_1836_31_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(5)) > (0))) goto event_1836_31_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(12)) > (global_values->get(25)*0.4))) goto event_1836_31_end;
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.sub(12, global_values->get(25)*0.02);
    }
    event_1836_31_end: ;
}
void Frames::event_func_7649()
{
    // event 1837_31
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_encounter_with_serpentine_1)) goto event_1837_31_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(5)) > (0))) goto event_1837_31_end;
        if (!((media.get_channel_volume(-1 +32)) > (((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(12)))) goto event_1837_31_end;
        media.set_channel_volume(32-1, ((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(12));
    }
    event_1837_31_end: ;
}
void Frames::event_func_7650()
{
    // event 1838_31
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_encounter_with_serpentine_1)) goto event_1838_31_end;
        if (!((global_values->get(27)) == (0))) goto event_1838_31_end;
        if (not_always_1838_31 > loop_count) {
            not_always_1838_31 = loop_count + 2;
            goto event_1838_31_end;
        }
        not_always_1838_31 = loop_count + 2;
            group_main_engine_level_specific_methods_cutscenes_encounter_with_serpentine_dialog_system_dialog_voices_blips_1 = false;
    
        if (!group_main_engine_level_specific_methods_cutscenes_encounter_with_serpentine_dialog_system_dialog_voices_voice_acting_1) {
            group_main_engine_level_specific_methods_cutscenes_encounter_with_serpentine_dialog_system_dialog_voices_voice_acting_1 = true;
        }
    }
    event_1838_31_end: ;
}
void Frames::event_func_7651()
{
    // event 1842_31
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_encounter_with_serpentine_1 && group_main_engine_level_specific_methods_cutscenes_encounter_with_serpentine_dialog_system_dialog_voices_voice_acting_1)) goto event_1842_31_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(5)) > (0))) goto event_1842_31_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(3)) == (1))) goto event_1842_31_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(9)) == (0))) goto event_1842_31_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskinsash_435_instances.has_selection()) goto event_1842_31_end;
        if (!media.is_channel_playing(20-1)) goto event_1842_31_end;
        if (!((global_values->get_int(3)%MathHelper()%6) == (0))) goto event_1842_31_end;
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(6)+(((Active*)*it)->get_frame()+1+randrange_event(2))%MathHelper()%3);
        }
    }
    event_1842_31_end: ;
}
void Frames::event_func_7652()
{
    // event 1843_31
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_encounter_with_serpentine_1 && group_main_engine_level_specific_methods_cutscenes_encounter_with_serpentine_dialog_system_dialog_voices_voice_acting_1)) goto event_1843_31_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(5)) > (0))) goto event_1843_31_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(3)) == (1))) goto event_1843_31_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(9)) == (1))) goto event_1843_31_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskinsash_435_instances.has_selection()) goto event_1843_31_end;
        if (!media.is_channel_playing(20-1)) goto event_1843_31_end;
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(6)+1-get_min(get_floor(media.get_channel_position(-1 +20)*1.8/MathHelper()/media.get_channel_duration(-1 + 20)), 1));
        }
    }
    event_1843_31_end: ;
}
void Frames::event_func_7653()
{
    // event 1844_31
    bool or_result_1844_31 = false;
    bool or_temp_result_1844_31_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_encounter_with_serpentine_1 && group_main_engine_level_specific_methods_cutscenes_encounter_with_serpentine_dialog_system_dialog_voices_voice_acting_1)) goto or_event_1844_31_0_end;
        if (!(!media.is_channel_playing(20-1))) goto or_event_1844_31_0_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskinsash_435_instances.has_selection()) goto or_event_1844_31_0_end;
        if (!((((Active*)get_single(playerskinsash_435_instances, default_active_instance))->get_frame()%MathHelper()%3) > (0))) goto or_event_1844_31_0_end;
        or_result_1844_31 = true;
        or_temp_result_1844_31_0 = true;
    }
    or_event_1844_31_0_end: ;
    playerskinsash_435_instances.clear_saved_selection();
    if (or_temp_result_1844_31_0) {
        playerskinsash_435_instances.save_selection();
    }
    // event 1844_31
    bool or_temp_result_1844_31_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_encounter_with_serpentine_1 && group_main_engine_level_specific_methods_cutscenes_encounter_with_serpentine_dialog_system_dialog_voices_voice_acting_1)) goto or_event_1844_31_1_end;
        dialogbox_585_instances.clear_selection();
        for (ObjectIterator it(dialogbox_585_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) != (1))) { it.deselect(); continue; }
        }
        if (!dialogbox_585_instances.has_selection()) goto or_event_1844_31_1_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskinsash_435_instances.has_selection()) goto or_event_1844_31_1_end;
        if (!((((Active*)get_single(playerskinsash_435_instances, default_active_instance))->get_frame()%MathHelper()%3) > (0))) goto or_event_1844_31_1_end;
        or_result_1844_31 = true;
        or_temp_result_1844_31_1 = true;
        or_event_1844_31_1_end: ;
        dialogbox_585_instances.clear_saved_selection();
        if (or_temp_result_1844_31_1) {
            dialogbox_585_instances.save_selection();
            playerskinsash_435_instances.save_selection();
        }
        if (!or_result_1844_31) goto or_final_or_event_1844_31_1_end;
        playerskinsash_435_instances.empty_selection();
        dialogbox_585_instances.empty_selection();
        if (or_temp_result_1844_31_1) {
            dialogbox_585_instances.restore_selection();
        }
        if (or_temp_result_1844_31_0 || or_temp_result_1844_31_1) {
            playerskinsash_435_instances.restore_selection();
        }
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((Active*)*it)->get_frame()-1);
        }
    }
    or_final_or_event_1844_31_1_end: ;
}
void Frames::event_func_7654()
{
    // event 1845_31
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_encounter_with_serpentine_1 && group_main_engine_level_specific_methods_cutscenes_encounter_with_serpentine_dialog_system_dialog_voices_voice_acting_1)) goto event_1845_31_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(5)) > (0))) goto event_1845_31_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(3)) == (2))) goto event_1845_31_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(9)) == (0))) goto event_1845_31_end;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskincarol_462_instances.has_selection()) goto event_1845_31_end;
        if (!media.is_channel_playing(20-1)) goto event_1845_31_end;
        if (!((global_values->get_int(3)%MathHelper()%6) == (0))) goto event_1845_31_end;
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(6)+(((Active*)*it)->get_frame()+1+randrange_event(2))%MathHelper()%3);
        }
    }
    event_1845_31_end: ;
}
void Frames::event_func_7655()
{
    // event 1846_31
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_encounter_with_serpentine_1 && group_main_engine_level_specific_methods_cutscenes_encounter_with_serpentine_dialog_system_dialog_voices_voice_acting_1)) goto event_1846_31_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(5)) > (0))) goto event_1846_31_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(3)) == (2))) goto event_1846_31_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(9)) == (1))) goto event_1846_31_end;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskincarol_462_instances.has_selection()) goto event_1846_31_end;
        if (!media.is_channel_playing(20-1)) goto event_1846_31_end;
        if (!((global_values->get_int(3)%MathHelper()%5) == (0))) goto event_1846_31_end;
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(6)+1-get_min(get_floor(media.get_channel_position(-1 +20)*1.8/MathHelper()/media.get_channel_duration(-1 + 20)), 1));
        }
    }
    event_1846_31_end: ;
}
void Frames::event_func_7656()
{
    // event 1847_31
    bool or_result_1847_31 = false;
    bool or_temp_result_1847_31_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_encounter_with_serpentine_1 && group_main_engine_level_specific_methods_cutscenes_encounter_with_serpentine_dialog_system_dialog_voices_voice_acting_1)) goto or_event_1847_31_0_end;
        if (!(!media.is_channel_playing(20-1))) goto or_event_1847_31_0_end;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskincarol_462_instances.has_selection()) goto or_event_1847_31_0_end;
        if (!((((Active*)get_single(playerskincarol_462_instances, default_active_instance))->get_frame()%MathHelper()%3) > (0))) goto or_event_1847_31_0_end;
        or_result_1847_31 = true;
        or_temp_result_1847_31_0 = true;
    }
    or_event_1847_31_0_end: ;
    playerskincarol_462_instances.clear_saved_selection();
    if (or_temp_result_1847_31_0) {
        playerskincarol_462_instances.save_selection();
    }
    // event 1847_31
    bool or_temp_result_1847_31_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_encounter_with_serpentine_1 && group_main_engine_level_specific_methods_cutscenes_encounter_with_serpentine_dialog_system_dialog_voices_voice_acting_1)) goto or_event_1847_31_1_end;
        dialogbox_585_instances.clear_selection();
        for (ObjectIterator it(dialogbox_585_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) != (2))) { it.deselect(); continue; }
        }
        if (!dialogbox_585_instances.has_selection()) goto or_event_1847_31_1_end;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskincarol_462_instances.has_selection()) goto or_event_1847_31_1_end;
        if (!((((Active*)get_single(playerskincarol_462_instances, default_active_instance))->get_frame()%MathHelper()%3) > (0))) goto or_event_1847_31_1_end;
        or_result_1847_31 = true;
        or_temp_result_1847_31_1 = true;
        or_event_1847_31_1_end: ;
        dialogbox_585_instances.clear_saved_selection();
        if (or_temp_result_1847_31_1) {
            dialogbox_585_instances.save_selection();
            playerskincarol_462_instances.save_selection();
        }
        if (!or_result_1847_31) goto or_final_or_event_1847_31_1_end;
        dialogbox_585_instances.empty_selection();
        playerskincarol_462_instances.empty_selection();
        if (or_temp_result_1847_31_1) {
            dialogbox_585_instances.restore_selection();
        }
        if (or_temp_result_1847_31_0 || or_temp_result_1847_31_1) {
            playerskincarol_462_instances.restore_selection();
        }
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((Active*)*it)->get_frame()-1);
        }
    }
    or_final_or_event_1847_31_1_end: ;
}
void Frames::event_func_7657()
{
    // event 1848_31
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_encounter_with_serpentine_1 && group_main_engine_level_specific_methods_cutscenes_encounter_with_serpentine_dialog_system_dialog_voices_voice_acting_1)) goto event_1848_31_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(5)) > (0))) goto event_1848_31_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(3)) == (3))) goto event_1848_31_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(9)) == (0))) goto event_1848_31_end;
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskinmilla_463_instances.has_selection()) goto event_1848_31_end;
        if (!media.is_channel_playing(20-1)) goto event_1848_31_end;
        if (!((global_values->get_int(3)%MathHelper()%6) == (0))) goto event_1848_31_end;
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(6)+(((Active*)*it)->get_frame()+1+randrange_event(2))%MathHelper()%3);
        }
    }
    event_1848_31_end: ;
}
void Frames::event_func_7658()
{
    // event 1849_31
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_encounter_with_serpentine_1 && group_main_engine_level_specific_methods_cutscenes_encounter_with_serpentine_dialog_system_dialog_voices_voice_acting_1)) goto event_1849_31_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(5)) > (0))) goto event_1849_31_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(3)) == (3))) goto event_1849_31_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(9)) == (1))) goto event_1849_31_end;
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskinmilla_463_instances.has_selection()) goto event_1849_31_end;
        if (!media.is_channel_playing(20-1)) goto event_1849_31_end;
        if (!((global_values->get_int(3)%MathHelper()%6) == (0))) goto event_1849_31_end;
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(6)+1-get_min(get_floor(media.get_channel_position(-1 +20)*1.8/MathHelper()/media.get_channel_duration(-1 + 20)), 1));
        }
    }
    event_1849_31_end: ;
}
void Frames::event_func_7659()
{
    // event 1850_31
    bool or_result_1850_31 = false;
    bool or_temp_result_1850_31_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_encounter_with_serpentine_1 && group_main_engine_level_specific_methods_cutscenes_encounter_with_serpentine_dialog_system_dialog_voices_voice_acting_1)) goto or_event_1850_31_0_end;
        if (!(!media.is_channel_playing(20-1))) goto or_event_1850_31_0_end;
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskinmilla_463_instances.has_selection()) goto or_event_1850_31_0_end;
        if (!((((Active*)get_single(playerskinmilla_463_instances, default_active_instance))->get_frame()%MathHelper()%3) > (0))) goto or_event_1850_31_0_end;
        or_result_1850_31 = true;
        or_temp_result_1850_31_0 = true;
    }
    or_event_1850_31_0_end: ;
    playerskinmilla_463_instances.clear_saved_selection();
    if (or_temp_result_1850_31_0) {
        playerskinmilla_463_instances.save_selection();
    }
    // event 1850_31
    bool or_temp_result_1850_31_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_encounter_with_serpentine_1 && group_main_engine_level_specific_methods_cutscenes_encounter_with_serpentine_dialog_system_dialog_voices_voice_acting_1)) goto or_event_1850_31_1_end;
        dialogbox_585_instances.clear_selection();
        for (ObjectIterator it(dialogbox_585_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) != (3))) { it.deselect(); continue; }
        }
        if (!dialogbox_585_instances.has_selection()) goto or_event_1850_31_1_end;
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskinmilla_463_instances.has_selection()) goto or_event_1850_31_1_end;
        if (!((((Active*)get_single(playerskinmilla_463_instances, default_active_instance))->get_frame()%MathHelper()%3) > (0))) goto or_event_1850_31_1_end;
        or_result_1850_31 = true;
        or_temp_result_1850_31_1 = true;
        or_event_1850_31_1_end: ;
        dialogbox_585_instances.clear_saved_selection();
        if (or_temp_result_1850_31_1) {
            dialogbox_585_instances.save_selection();
            playerskinmilla_463_instances.save_selection();
        }
        if (!or_result_1850_31) goto or_final_or_event_1850_31_1_end;
        dialogbox_585_instances.empty_selection();
        playerskinmilla_463_instances.empty_selection();
        if (or_temp_result_1850_31_1) {
            dialogbox_585_instances.restore_selection();
        }
        if (or_temp_result_1850_31_0 || or_temp_result_1850_31_1) {
            playerskinmilla_463_instances.restore_selection();
        }
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((Active*)*it)->get_frame()-1);
        }
    }
    or_final_or_event_1850_31_1_end: ;
}
void Frames::event_func_7660()
{
    // event 1851_31
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_encounter_with_serpentine_1 && group_main_engine_level_specific_methods_cutscenes_encounter_with_serpentine_dialog_system_dialog_voices_voice_acting_1)) goto event_1851_31_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(5)) > (0))) goto event_1851_31_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(3)) == (4))) goto event_1851_31_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(9)) == (0))) goto event_1851_31_end;
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskinspade_436_instances.has_selection()) goto event_1851_31_end;
        if (!media.is_channel_playing(20-1)) goto event_1851_31_end;
        if (!((global_values->get_int(3)%MathHelper()%6) == (0))) goto event_1851_31_end;
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(6)+(((Active*)*it)->get_frame()+1+randrange_event(2))%MathHelper()%3);
        }
    }
    event_1851_31_end: ;
}
void Frames::event_func_7661()
{
    // event 1852_31
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_encounter_with_serpentine_1 && group_main_engine_level_specific_methods_cutscenes_encounter_with_serpentine_dialog_system_dialog_voices_voice_acting_1)) goto event_1852_31_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(5)) > (0))) goto event_1852_31_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(3)) == (4))) goto event_1852_31_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(9)) == (1))) goto event_1852_31_end;
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskinspade_436_instances.has_selection()) goto event_1852_31_end;
        if (!media.is_channel_playing(20-1)) goto event_1852_31_end;
        if (!((global_values->get_int(3)%MathHelper()%6) == (0))) goto event_1852_31_end;
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(6)+1-get_min(get_floor(media.get_channel_position(-1 +20)*1.8/MathHelper()/media.get_channel_duration(-1 + 20)), 1));
        }
    }
    event_1852_31_end: ;
}
void Frames::event_func_7662()
{
    // event 1853_31
    bool or_result_1853_31 = false;
    bool or_temp_result_1853_31_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_encounter_with_serpentine_1 && group_main_engine_level_specific_methods_cutscenes_encounter_with_serpentine_dialog_system_dialog_voices_voice_acting_1)) goto or_event_1853_31_0_end;
        if (!(!media.is_channel_playing(20-1))) goto or_event_1853_31_0_end;
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskinspade_436_instances.has_selection()) goto or_event_1853_31_0_end;
        if (!((((Active*)get_single(playerskinspade_436_instances, default_active_instance))->get_frame()%MathHelper()%3) > (0))) goto or_event_1853_31_0_end;
        or_result_1853_31 = true;
        or_temp_result_1853_31_0 = true;
    }
    or_event_1853_31_0_end: ;
    playerskinspade_436_instances.clear_saved_selection();
    if (or_temp_result_1853_31_0) {
        playerskinspade_436_instances.save_selection();
    }
    // event 1853_31
    bool or_temp_result_1853_31_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_encounter_with_serpentine_1 && group_main_engine_level_specific_methods_cutscenes_encounter_with_serpentine_dialog_system_dialog_voices_voice_acting_1)) goto or_event_1853_31_1_end;
        dialogbox_585_instances.clear_selection();
        for (ObjectIterator it(dialogbox_585_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) != (4))) { it.deselect(); continue; }
        }
        if (!dialogbox_585_instances.has_selection()) goto or_event_1853_31_1_end;
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskinspade_436_instances.has_selection()) goto or_event_1853_31_1_end;
        if (!((((Active*)get_single(playerskinspade_436_instances, default_active_instance))->get_frame()%MathHelper()%3) > (0))) goto or_event_1853_31_1_end;
        or_result_1853_31 = true;
        or_temp_result_1853_31_1 = true;
        or_event_1853_31_1_end: ;
        dialogbox_585_instances.clear_saved_selection();
        if (or_temp_result_1853_31_1) {
            dialogbox_585_instances.save_selection();
            playerskinspade_436_instances.save_selection();
        }
        if (!or_result_1853_31) goto or_final_or_event_1853_31_1_end;
        dialogbox_585_instances.empty_selection();
        playerskinspade_436_instances.empty_selection();
        if (or_temp_result_1853_31_1) {
            dialogbox_585_instances.restore_selection();
        }
        if (or_temp_result_1853_31_0 || or_temp_result_1853_31_1) {
            playerskinspade_436_instances.restore_selection();
        }
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((Active*)*it)->get_frame()-1);
        }
    }
    or_final_or_event_1853_31_1_end: ;
}
void Frames::event_func_7663()
{
    // event 1854_31
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_encounter_with_serpentine_1 && group_main_engine_level_specific_methods_cutscenes_encounter_with_serpentine_dialog_system_dialog_voices_voice_acting_1)) goto event_1854_31_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(5)) > (0))) goto event_1854_31_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(3)) == (5))) goto event_1854_31_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(9)) == (0))) goto event_1854_31_end;
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskintorque_467_instances.has_selection()) goto event_1854_31_end;
        if (!media.is_channel_playing(20-1)) goto event_1854_31_end;
        if (!((global_values->get_int(3)%MathHelper()%6) == (0))) goto event_1854_31_end;
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(6)+(((Active*)*it)->get_frame()+1+randrange_event(2))%MathHelper()%3);
        }
    }
    event_1854_31_end: ;
}
void Frames::event_func_7664()
{
    // event 1855_31
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_encounter_with_serpentine_1 && group_main_engine_level_specific_methods_cutscenes_encounter_with_serpentine_dialog_system_dialog_voices_voice_acting_1)) goto event_1855_31_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(5)) > (0))) goto event_1855_31_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(3)) == (5))) goto event_1855_31_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(9)) == (1))) goto event_1855_31_end;
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskintorque_467_instances.has_selection()) goto event_1855_31_end;
        if (!media.is_channel_playing(20-1)) goto event_1855_31_end;
        if (!((global_values->get_int(3)%MathHelper()%6) == (0))) goto event_1855_31_end;
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(6)+1-get_min(get_floor(media.get_channel_position(-1 +20)*1.8/MathHelper()/media.get_channel_duration(-1 + 20)), 1));
        }
    }
    event_1855_31_end: ;
}
void Frames::event_func_7665()
{
    // event 1856_31
    bool or_result_1856_31 = false;
    bool or_temp_result_1856_31_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_encounter_with_serpentine_1 && group_main_engine_level_specific_methods_cutscenes_encounter_with_serpentine_dialog_system_dialog_voices_voice_acting_1)) goto or_event_1856_31_0_end;
        if (!(!media.is_channel_playing(20-1))) goto or_event_1856_31_0_end;
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskintorque_467_instances.has_selection()) goto or_event_1856_31_0_end;
        if (!((((Active*)get_single(playerskintorque_467_instances, default_active_instance))->get_frame()%MathHelper()%3) > (0))) goto or_event_1856_31_0_end;
        or_result_1856_31 = true;
        or_temp_result_1856_31_0 = true;
    }
    or_event_1856_31_0_end: ;
    playerskintorque_467_instances.clear_saved_selection();
    if (or_temp_result_1856_31_0) {
        playerskintorque_467_instances.save_selection();
    }
    // event 1856_31
    bool or_temp_result_1856_31_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_encounter_with_serpentine_1 && group_main_engine_level_specific_methods_cutscenes_encounter_with_serpentine_dialog_system_dialog_voices_voice_acting_1)) goto or_event_1856_31_1_end;
        dialogbox_585_instances.clear_selection();
        for (ObjectIterator it(dialogbox_585_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) != (5))) { it.deselect(); continue; }
        }
        if (!dialogbox_585_instances.has_selection()) goto or_event_1856_31_1_end;
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskintorque_467_instances.has_selection()) goto or_event_1856_31_1_end;
        if (!((((Active*)get_single(playerskintorque_467_instances, default_active_instance))->get_frame()%MathHelper()%3) > (0))) goto or_event_1856_31_1_end;
        or_result_1856_31 = true;
        or_temp_result_1856_31_1 = true;
        or_event_1856_31_1_end: ;
        dialogbox_585_instances.clear_saved_selection();
        if (or_temp_result_1856_31_1) {
            dialogbox_585_instances.save_selection();
            playerskintorque_467_instances.save_selection();
        }
        if (!or_result_1856_31) goto or_final_or_event_1856_31_1_end;
        playerskintorque_467_instances.empty_selection();
        dialogbox_585_instances.empty_selection();
        if (or_temp_result_1856_31_1) {
            dialogbox_585_instances.restore_selection();
        }
        if (or_temp_result_1856_31_0 || or_temp_result_1856_31_1) {
            playerskintorque_467_instances.restore_selection();
        }
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((Active*)*it)->get_frame()-1);
        }
    }
    or_final_or_event_1856_31_1_end: ;
}
void Frames::event_func_7666()
{
    // event 1857_31
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_encounter_with_serpentine_1 && group_main_engine_level_specific_methods_cutscenes_encounter_with_serpentine_dialog_system_dialog_voices_voice_acting_1)) goto event_1857_31_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(5)) > (0))) goto event_1857_31_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(3)) == (6))) goto event_1857_31_end;
        if (!((((Active*)get_instance(npcserpentine_965_instances))->get_direction()%MathHelper()%16) == (0))) goto event_1857_31_end;
        if (!media.is_channel_playing(20-1)) goto event_1857_31_end;
        if (!((global_values->get_int(3)%MathHelper()%6) == (0))) goto event_1857_31_end;
        ((Active*)get_instance(npcserpentine_965_instances))->force_frame(((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(6)+(((Active*)get_instance(npcserpentine_965_instances))->get_frame()+1+randrange_event(2))%MathHelper()%3);
    }
    event_1857_31_end: ;
}
void Frames::event_func_7667()
{
    // event 1858_31
    bool or_result_1858_31 = false;
    bool or_temp_result_1858_31_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_encounter_with_serpentine_1 && group_main_engine_level_specific_methods_cutscenes_encounter_with_serpentine_dialog_system_dialog_voices_voice_acting_1)) goto or_event_1858_31_0_end;
        if (!(!media.is_channel_playing(20-1))) goto or_event_1858_31_0_end;
        npcserpentine_965_instances.clear_selection();
        for (ObjectIterator it(npcserpentine_965_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(5))) { it.deselect(); continue; }
        }
        if (!npcserpentine_965_instances.has_selection()) goto or_event_1858_31_0_end;
        if (!((((Active*)get_single(npcserpentine_965_instances, default_active_instance))->get_direction()%MathHelper()%16) == (0))) goto or_event_1858_31_0_end;
        if (!((((Active*)get_single(npcserpentine_965_instances, default_active_instance))->get_frame()%MathHelper()%3) > (0))) goto or_event_1858_31_0_end;
        or_result_1858_31 = true;
        or_temp_result_1858_31_0 = true;
    }
    or_event_1858_31_0_end: ;
    npcserpentine_965_instances.clear_saved_selection();
    if (or_temp_result_1858_31_0) {
        npcserpentine_965_instances.save_selection();
    }
    // event 1858_31
    bool or_temp_result_1858_31_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_encounter_with_serpentine_1 && group_main_engine_level_specific_methods_cutscenes_encounter_with_serpentine_dialog_system_dialog_voices_voice_acting_1)) goto or_event_1858_31_1_end;
        dialogbox_585_instances.clear_selection();
        for (ObjectIterator it(dialogbox_585_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) != (6))) { it.deselect(); continue; }
        }
        if (!dialogbox_585_instances.has_selection()) goto or_event_1858_31_1_end;
        npcserpentine_965_instances.clear_selection();
        for (ObjectIterator it(npcserpentine_965_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(5))) { it.deselect(); continue; }
        }
        if (!npcserpentine_965_instances.has_selection()) goto or_event_1858_31_1_end;
        if (!((((Active*)get_single(npcserpentine_965_instances, default_active_instance))->get_direction()%MathHelper()%16) == (0))) goto or_event_1858_31_1_end;
        if (!((((Active*)get_single(npcserpentine_965_instances, default_active_instance))->get_frame()%MathHelper()%3) > (0))) goto or_event_1858_31_1_end;
        or_result_1858_31 = true;
        or_temp_result_1858_31_1 = true;
        or_event_1858_31_1_end: ;
        dialogbox_585_instances.clear_saved_selection();
        if (or_temp_result_1858_31_1) {
            dialogbox_585_instances.save_selection();
            npcserpentine_965_instances.save_selection();
        }
        if (!or_result_1858_31) goto or_final_or_event_1858_31_1_end;
        npcserpentine_965_instances.empty_selection();
        dialogbox_585_instances.empty_selection();
        if (or_temp_result_1858_31_1) {
            dialogbox_585_instances.restore_selection();
        }
        if (or_temp_result_1858_31_0 || or_temp_result_1858_31_1) {
            npcserpentine_965_instances.restore_selection();
        }
        for (ObjectIterator it(npcserpentine_965_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((Active*)*it)->get_frame()-1);
        }
    }
    or_final_or_event_1858_31_1_end: ;
}
void Frames::event_func_7668()
{
    // event 1859_31
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_encounter_with_serpentine_1)) goto event_1859_31_end;
        if (!((global_values->get(27)) == (1))) goto event_1859_31_end;
        if (not_always_1859_31 > loop_count) {
            not_always_1859_31 = loop_count + 2;
            goto event_1859_31_end;
        }
        not_always_1859_31 = loop_count + 2;
            group_main_engine_level_specific_methods_cutscenes_encounter_with_serpentine_dialog_system_dialog_voices_voice_acting_1 = false;
    
        if (!group_main_engine_level_specific_methods_cutscenes_encounter_with_serpentine_dialog_system_dialog_voices_blips_1) {
            group_main_engine_level_specific_methods_cutscenes_encounter_with_serpentine_dialog_system_dialog_voices_blips_1 = true;
        }
    }
    event_1859_31_end: ;
}
void Frames::event_func_7669()
{
    // event 1860_31
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_encounter_with_serpentine_1 && group_main_engine_level_specific_methods_cutscenes_encounter_with_serpentine_dialog_system_dialog_voices_blips_1)) goto event_1860_31_end;
        if (!((global_values->get_int(3)%MathHelper()%2) == (0))) goto event_1860_31_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(5)) == (2))) goto event_1860_31_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(2)) < (((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(1)))) goto event_1860_31_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(3)) == (1))) goto event_1860_31_end;
        media.play_id(SOUND_TALK_F_300, -1, 1);
    }
    event_1860_31_end: ;
}
void Frames::event_func_7670()
{
    // event 1861_31
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_encounter_with_serpentine_1 && group_main_engine_level_specific_methods_cutscenes_encounter_with_serpentine_dialog_system_dialog_voices_blips_1)) goto event_1861_31_end;
        if (!((global_values->get_int(3)%MathHelper()%2) == (0))) goto event_1861_31_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(5)) == (2))) goto event_1861_31_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(2)) < (((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(1)))) goto event_1861_31_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(3)) == (2))) goto event_1861_31_end;
        media.play_id(SOUND_TALK_F_300, -1, 1);
    }
    event_1861_31_end: ;
}
void Frames::event_func_7671()
{
    // event 1862_31
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_encounter_with_serpentine_1 && group_main_engine_level_specific_methods_cutscenes_encounter_with_serpentine_dialog_system_dialog_voices_blips_1)) goto event_1862_31_end;
        if (!((global_values->get_int(3)%MathHelper()%2) == (0))) goto event_1862_31_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(5)) == (2))) goto event_1862_31_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(2)) < (((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(1)))) goto event_1862_31_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(3)) == (3))) goto event_1862_31_end;
        media.play_id(SOUND_TALK_C_287, -1, 1);
    }
    event_1862_31_end: ;
}
void Frames::event_func_7672()
{
    // event 1863_31
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_encounter_with_serpentine_1 && group_main_engine_level_specific_methods_cutscenes_encounter_with_serpentine_dialog_system_dialog_voices_blips_1)) goto event_1863_31_end;
        if (!((global_values->get_int(3)%MathHelper()%2) == (0))) goto event_1863_31_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(5)) == (2))) goto event_1863_31_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(2)) < (((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(1)))) goto event_1863_31_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(3)) == (5))) goto event_1863_31_end;
        media.play_id(SOUND_TALK_M_301, -1, 1);
    }
    event_1863_31_end: ;
}
void Frames::event_func_7673()
{
    // event 1864_31
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_encounter_with_serpentine_1 && group_main_engine_level_specific_methods_cutscenes_encounter_with_serpentine_dialog_system_dialog_voices_blips_1)) goto event_1864_31_end;
        if (!((global_values->get_int(3)%MathHelper()%2) == (0))) goto event_1864_31_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(5)) == (2))) goto event_1864_31_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(2)) < (((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(1)))) goto event_1864_31_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(3)) == (6))) goto event_1864_31_end;
        media.play_id(SOUND_TALK_M_301, -1, 1);
    }
    event_1864_31_end: ;
}
void Frames::event_func_7674()
{
    // event 1865_31
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_encounter_with_serpentine_1 && group_main_engine_level_specific_methods_cutscenes_encounter_with_serpentine_dialog_system_dialog_voices_blips_1)) goto event_1865_31_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(5)) > (0))) goto event_1865_31_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(3)) == (1))) goto event_1865_31_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskinsash_435_instances.has_selection()) goto event_1865_31_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(2)) < (((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(1)))) goto event_1865_31_end;
        if (!((global_values->get_int(3)%MathHelper()%5) == (0))) goto event_1865_31_end;
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(6)+(((Active*)*it)->get_frame()+1+randrange_event(2))%MathHelper()%3);
        }
    }
    event_1865_31_end: ;
}
void Frames::event_func_7675()
{
    // event 1866_31
    bool or_result_1866_31 = false;
    bool or_temp_result_1866_31_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_encounter_with_serpentine_1 && group_main_engine_level_specific_methods_cutscenes_encounter_with_serpentine_dialog_system_dialog_voices_blips_1)) goto or_event_1866_31_0_end;
        dialogbox_585_instances.clear_selection();
        for (ObjectIterator it(dialogbox_585_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) >= (((Active*)get_single(dialogbox_585_instances, default_active_instance))->alterables->values.get(1)))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(5)) > (0))) { it.deselect(); continue; }
        }
        if (!dialogbox_585_instances.has_selection()) goto or_event_1866_31_0_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskinsash_435_instances.has_selection()) goto or_event_1866_31_0_end;
        if (!((((Active*)get_single(playerskinsash_435_instances, default_active_instance))->get_frame()%MathHelper()%3) > (0))) goto or_event_1866_31_0_end;
        or_result_1866_31 = true;
        or_temp_result_1866_31_0 = true;
    }
    or_event_1866_31_0_end: ;
    dialogbox_585_instances.clear_saved_selection();
    playerskinsash_435_instances.clear_saved_selection();
    if (or_temp_result_1866_31_0) {
        dialogbox_585_instances.save_selection();
        playerskinsash_435_instances.save_selection();
    }
    // event 1866_31
    bool or_temp_result_1866_31_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_encounter_with_serpentine_1 && group_main_engine_level_specific_methods_cutscenes_encounter_with_serpentine_dialog_system_dialog_voices_blips_1)) goto or_event_1866_31_1_end;
        dialogbox_585_instances.clear_selection();
        for (ObjectIterator it(dialogbox_585_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) > (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) != (1))) { it.deselect(); continue; }
        }
        if (!dialogbox_585_instances.has_selection()) goto or_event_1866_31_1_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskinsash_435_instances.has_selection()) goto or_event_1866_31_1_end;
        if (!((((Active*)get_single(playerskinsash_435_instances, default_active_instance))->get_frame()%MathHelper()%3) > (0))) goto or_event_1866_31_1_end;
        or_result_1866_31 = true;
        or_temp_result_1866_31_1 = true;
        or_event_1866_31_1_end: ;
        if (or_temp_result_1866_31_1) {
            dialogbox_585_instances.save_selection();
            playerskinsash_435_instances.save_selection();
        }
        if (!or_result_1866_31) goto or_final_or_event_1866_31_1_end;
        playerskinsash_435_instances.empty_selection();
        dialogbox_585_instances.empty_selection();
        if (or_temp_result_1866_31_0 || or_temp_result_1866_31_1) {
            dialogbox_585_instances.restore_selection();
        }
        if (or_temp_result_1866_31_0 || or_temp_result_1866_31_1) {
            playerskinsash_435_instances.restore_selection();
        }
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((Active*)*it)->get_frame()-1);
        }
    }
    or_final_or_event_1866_31_1_end: ;
}
void Frames::event_func_7676()
{
    // event 1867_31
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_encounter_with_serpentine_1 && group_main_engine_level_specific_methods_cutscenes_encounter_with_serpentine_dialog_system_dialog_voices_blips_1)) goto event_1867_31_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(5)) > (0))) goto event_1867_31_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(3)) == (2))) goto event_1867_31_end;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskincarol_462_instances.has_selection()) goto event_1867_31_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(2)) < (((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(1)))) goto event_1867_31_end;
        if (!((global_values->get_int(3)%MathHelper()%5) == (0))) goto event_1867_31_end;
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(6)+(((Active*)*it)->get_frame()+1+randrange_event(2))%MathHelper()%3);
        }
    }
    event_1867_31_end: ;
}
void Frames::event_func_7677()
{
    // event 1868_31
    bool or_result_1868_31 = false;
    bool or_temp_result_1868_31_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_encounter_with_serpentine_1 && group_main_engine_level_specific_methods_cutscenes_encounter_with_serpentine_dialog_system_dialog_voices_blips_1)) goto or_event_1868_31_0_end;
        dialogbox_585_instances.clear_selection();
        for (ObjectIterator it(dialogbox_585_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) >= (((Active*)get_single(dialogbox_585_instances, default_active_instance))->alterables->values.get(1)))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(5)) > (0))) { it.deselect(); continue; }
        }
        if (!dialogbox_585_instances.has_selection()) goto or_event_1868_31_0_end;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskincarol_462_instances.has_selection()) goto or_event_1868_31_0_end;
        if (!((((Active*)get_single(playerskincarol_462_instances, default_active_instance))->get_frame()%MathHelper()%3) > (0))) goto or_event_1868_31_0_end;
        or_result_1868_31 = true;
        or_temp_result_1868_31_0 = true;
    }
    or_event_1868_31_0_end: ;
    dialogbox_585_instances.clear_saved_selection();
    playerskincarol_462_instances.clear_saved_selection();
    if (or_temp_result_1868_31_0) {
        dialogbox_585_instances.save_selection();
        playerskincarol_462_instances.save_selection();
    }
    // event 1868_31
    bool or_temp_result_1868_31_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_encounter_with_serpentine_1 && group_main_engine_level_specific_methods_cutscenes_encounter_with_serpentine_dialog_system_dialog_voices_blips_1)) goto or_event_1868_31_1_end;
        dialogbox_585_instances.clear_selection();
        for (ObjectIterator it(dialogbox_585_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) > (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) != (2))) { it.deselect(); continue; }
        }
        if (!dialogbox_585_instances.has_selection()) goto or_event_1868_31_1_end;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskincarol_462_instances.has_selection()) goto or_event_1868_31_1_end;
        if (!((((Active*)get_single(playerskincarol_462_instances, default_active_instance))->get_frame()%MathHelper()%3) > (0))) goto or_event_1868_31_1_end;
        or_result_1868_31 = true;
        or_temp_result_1868_31_1 = true;
        or_event_1868_31_1_end: ;
        if (or_temp_result_1868_31_1) {
            dialogbox_585_instances.save_selection();
            playerskincarol_462_instances.save_selection();
        }
        if (!or_result_1868_31) goto or_final_or_event_1868_31_1_end;
        dialogbox_585_instances.empty_selection();
        playerskincarol_462_instances.empty_selection();
        if (or_temp_result_1868_31_0 || or_temp_result_1868_31_1) {
            dialogbox_585_instances.restore_selection();
        }
        if (or_temp_result_1868_31_0 || or_temp_result_1868_31_1) {
            playerskincarol_462_instances.restore_selection();
        }
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((Active*)*it)->get_frame()-1);
        }
    }
    or_final_or_event_1868_31_1_end: ;
}
void Frames::event_func_7678()
{
    // event 1869_31
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_encounter_with_serpentine_1 && group_main_engine_level_specific_methods_cutscenes_encounter_with_serpentine_dialog_system_dialog_voices_blips_1)) goto event_1869_31_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(5)) > (0))) goto event_1869_31_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(3)) == (3))) goto event_1869_31_end;
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskinmilla_463_instances.has_selection()) goto event_1869_31_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(2)) < (((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(1)))) goto event_1869_31_end;
        if (!((global_values->get_int(3)%MathHelper()%4) == (0))) goto event_1869_31_end;
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(6)+(((Active*)*it)->get_frame()+1+randrange_event(2))%MathHelper()%3);
        }
    }
    event_1869_31_end: ;
}
void Frames::event_func_7679()
{
    // event 1870_31
    bool or_result_1870_31 = false;
    bool or_temp_result_1870_31_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_encounter_with_serpentine_1 && group_main_engine_level_specific_methods_cutscenes_encounter_with_serpentine_dialog_system_dialog_voices_blips_1)) goto or_event_1870_31_0_end;
        dialogbox_585_instances.clear_selection();
        for (ObjectIterator it(dialogbox_585_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) >= (((Active*)get_single(dialogbox_585_instances, default_active_instance))->alterables->values.get(1)))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(5)) > (0))) { it.deselect(); continue; }
        }
        if (!dialogbox_585_instances.has_selection()) goto or_event_1870_31_0_end;
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskinmilla_463_instances.has_selection()) goto or_event_1870_31_0_end;
        if (!((((Active*)get_single(playerskinmilla_463_instances, default_active_instance))->get_frame()%MathHelper()%3) > (0))) goto or_event_1870_31_0_end;
        or_result_1870_31 = true;
        or_temp_result_1870_31_0 = true;
    }
    or_event_1870_31_0_end: ;
    dialogbox_585_instances.clear_saved_selection();
    playerskinmilla_463_instances.clear_saved_selection();
    if (or_temp_result_1870_31_0) {
        dialogbox_585_instances.save_selection();
        playerskinmilla_463_instances.save_selection();
    }
    // event 1870_31
    bool or_temp_result_1870_31_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_encounter_with_serpentine_1 && group_main_engine_level_specific_methods_cutscenes_encounter_with_serpentine_dialog_system_dialog_voices_blips_1)) goto or_event_1870_31_1_end;
        dialogbox_585_instances.clear_selection();
        for (ObjectIterator it(dialogbox_585_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) > (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) != (3))) { it.deselect(); continue; }
        }
        if (!dialogbox_585_instances.has_selection()) goto or_event_1870_31_1_end;
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskinmilla_463_instances.has_selection()) goto or_event_1870_31_1_end;
        if (!((((Active*)get_single(playerskinmilla_463_instances, default_active_instance))->get_frame()%MathHelper()%3) > (0))) goto or_event_1870_31_1_end;
        or_result_1870_31 = true;
        or_temp_result_1870_31_1 = true;
        or_event_1870_31_1_end: ;
        if (or_temp_result_1870_31_1) {
            dialogbox_585_instances.save_selection();
            playerskinmilla_463_instances.save_selection();
        }
        if (!or_result_1870_31) goto or_final_or_event_1870_31_1_end;
        dialogbox_585_instances.empty_selection();
        playerskinmilla_463_instances.empty_selection();
        if (or_temp_result_1870_31_0 || or_temp_result_1870_31_1) {
            dialogbox_585_instances.restore_selection();
        }
        if (or_temp_result_1870_31_0 || or_temp_result_1870_31_1) {
            playerskinmilla_463_instances.restore_selection();
        }
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((Active*)*it)->get_frame()-1);
        }
    }
    or_final_or_event_1870_31_1_end: ;
}
void Frames::event_func_7680()
{
    // event 1871_31
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_encounter_with_serpentine_1 && group_main_engine_level_specific_methods_cutscenes_encounter_with_serpentine_dialog_system_dialog_voices_blips_1)) goto event_1871_31_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(5)) > (0))) goto event_1871_31_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(3)) == (4))) goto event_1871_31_end;
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskinspade_436_instances.has_selection()) goto event_1871_31_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(2)) < (((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(1)))) goto event_1871_31_end;
        if (!((global_values->get_int(3)%MathHelper()%4) == (0))) goto event_1871_31_end;
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(6)+(((Active*)*it)->get_frame()+1+randrange_event(2))%MathHelper()%3);
        }
    }
    event_1871_31_end: ;
}
void Frames::event_func_7681()
{
    // event 1872_31
    bool or_result_1872_31 = false;
    bool or_temp_result_1872_31_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_encounter_with_serpentine_1 && group_main_engine_level_specific_methods_cutscenes_encounter_with_serpentine_dialog_system_dialog_voices_blips_1)) goto or_event_1872_31_0_end;
        dialogbox_585_instances.clear_selection();
        for (ObjectIterator it(dialogbox_585_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) >= (((Active*)get_single(dialogbox_585_instances, default_active_instance))->alterables->values.get(1)))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(5)) > (0))) { it.deselect(); continue; }
        }
        if (!dialogbox_585_instances.has_selection()) goto or_event_1872_31_0_end;
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskinspade_436_instances.has_selection()) goto or_event_1872_31_0_end;
        if (!((((Active*)get_single(playerskinspade_436_instances, default_active_instance))->get_frame()%MathHelper()%3) > (0))) goto or_event_1872_31_0_end;
        or_result_1872_31 = true;
        or_temp_result_1872_31_0 = true;
    }
    or_event_1872_31_0_end: ;
    dialogbox_585_instances.clear_saved_selection();
    playerskinspade_436_instances.clear_saved_selection();
    if (or_temp_result_1872_31_0) {
        dialogbox_585_instances.save_selection();
        playerskinspade_436_instances.save_selection();
    }
    // event 1872_31
    bool or_temp_result_1872_31_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_encounter_with_serpentine_1 && group_main_engine_level_specific_methods_cutscenes_encounter_with_serpentine_dialog_system_dialog_voices_blips_1)) goto or_event_1872_31_1_end;
        dialogbox_585_instances.clear_selection();
        for (ObjectIterator it(dialogbox_585_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) > (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) != (4))) { it.deselect(); continue; }
        }
        if (!dialogbox_585_instances.has_selection()) goto or_event_1872_31_1_end;
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskinspade_436_instances.has_selection()) goto or_event_1872_31_1_end;
        if (!((((Active*)get_single(playerskinspade_436_instances, default_active_instance))->get_frame()%MathHelper()%3) > (0))) goto or_event_1872_31_1_end;
        or_result_1872_31 = true;
        or_temp_result_1872_31_1 = true;
        or_event_1872_31_1_end: ;
        if (or_temp_result_1872_31_1) {
            dialogbox_585_instances.save_selection();
            playerskinspade_436_instances.save_selection();
        }
        if (!or_result_1872_31) goto or_final_or_event_1872_31_1_end;
        dialogbox_585_instances.empty_selection();
        playerskinspade_436_instances.empty_selection();
        if (or_temp_result_1872_31_0 || or_temp_result_1872_31_1) {
            dialogbox_585_instances.restore_selection();
        }
        if (or_temp_result_1872_31_0 || or_temp_result_1872_31_1) {
            playerskinspade_436_instances.restore_selection();
        }
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((Active*)*it)->get_frame()-1);
        }
    }
    or_final_or_event_1872_31_1_end: ;
}
void Frames::event_func_7682()
{
    // event 1873_31
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_encounter_with_serpentine_1 && group_main_engine_level_specific_methods_cutscenes_encounter_with_serpentine_dialog_system_dialog_voices_blips_1)) goto event_1873_31_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(5)) > (0))) goto event_1873_31_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(3)) == (5))) goto event_1873_31_end;
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskintorque_467_instances.has_selection()) goto event_1873_31_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(2)) < (((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(1)))) goto event_1873_31_end;
        if (!((global_values->get_int(3)%MathHelper()%4) == (0))) goto event_1873_31_end;
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(6)+(((Active*)*it)->get_frame()+1+randrange_event(2))%MathHelper()%3);
        }
    }
    event_1873_31_end: ;
}
void Frames::event_func_7683()
{
    // event 1874_31
    bool or_result_1874_31 = false;
    bool or_temp_result_1874_31_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_encounter_with_serpentine_1 && group_main_engine_level_specific_methods_cutscenes_encounter_with_serpentine_dialog_system_dialog_voices_blips_1)) goto or_event_1874_31_0_end;
        dialogbox_585_instances.clear_selection();
        for (ObjectIterator it(dialogbox_585_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) >= (((Active*)get_single(dialogbox_585_instances, default_active_instance))->alterables->values.get(1)))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(5)) > (0))) { it.deselect(); continue; }
        }
        if (!dialogbox_585_instances.has_selection()) goto or_event_1874_31_0_end;
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskintorque_467_instances.has_selection()) goto or_event_1874_31_0_end;
        if (!((((Active*)get_single(playerskintorque_467_instances, default_active_instance))->get_frame()%MathHelper()%3) > (0))) goto or_event_1874_31_0_end;
        or_result_1874_31 = true;
        or_temp_result_1874_31_0 = true;
    }
    or_event_1874_31_0_end: ;
    dialogbox_585_instances.clear_saved_selection();
    playerskintorque_467_instances.clear_saved_selection();
    if (or_temp_result_1874_31_0) {
        dialogbox_585_instances.save_selection();
        playerskintorque_467_instances.save_selection();
    }
    // event 1874_31
    bool or_temp_result_1874_31_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_encounter_with_serpentine_1 && group_main_engine_level_specific_methods_cutscenes_encounter_with_serpentine_dialog_system_dialog_voices_blips_1)) goto or_event_1874_31_1_end;
        dialogbox_585_instances.clear_selection();
        for (ObjectIterator it(dialogbox_585_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) > (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) != (5))) { it.deselect(); continue; }
        }
        if (!dialogbox_585_instances.has_selection()) goto or_event_1874_31_1_end;
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskintorque_467_instances.has_selection()) goto or_event_1874_31_1_end;
        if (!((((Active*)get_single(playerskintorque_467_instances, default_active_instance))->get_frame()%MathHelper()%3) > (0))) goto or_event_1874_31_1_end;
        or_result_1874_31 = true;
        or_temp_result_1874_31_1 = true;
        or_event_1874_31_1_end: ;
        if (or_temp_result_1874_31_1) {
            dialogbox_585_instances.save_selection();
            playerskintorque_467_instances.save_selection();
        }
        if (!or_result_1874_31) goto or_final_or_event_1874_31_1_end;
        playerskintorque_467_instances.empty_selection();
        dialogbox_585_instances.empty_selection();
        if (or_temp_result_1874_31_0 || or_temp_result_1874_31_1) {
            dialogbox_585_instances.restore_selection();
        }
        if (or_temp_result_1874_31_0 || or_temp_result_1874_31_1) {
            playerskintorque_467_instances.restore_selection();
        }
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((Active*)*it)->get_frame()-1);
        }
    }
    or_final_or_event_1874_31_1_end: ;
}
void Frames::event_func_7684()
{
    // event 1875_31
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_encounter_with_serpentine_1 && group_main_engine_level_specific_methods_cutscenes_encounter_with_serpentine_dialog_system_dialog_voices_blips_1)) goto event_1875_31_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(5)) > (0))) goto event_1875_31_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(3)) == (6))) goto event_1875_31_end;
        if (!(((Active*)get_instance(npcserpentine_965_instances))->test_animation(5))) goto event_1875_31_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(2)) < (((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(1)))) goto event_1875_31_end;
        if (!((global_values->get_int(3)%MathHelper()%4) == (0))) goto event_1875_31_end;
        ((Active*)get_instance(npcserpentine_965_instances))->force_frame(((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(6)+(((Active*)get_instance(npcserpentine_965_instances))->get_frame()+1+randrange_event(2))%MathHelper()%3);
    }
    event_1875_31_end: ;
}
void Frames::event_func_7685()
{
    // event 1876_31
    bool or_result_1876_31 = false;
    bool or_temp_result_1876_31_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_encounter_with_serpentine_1 && group_main_engine_level_specific_methods_cutscenes_encounter_with_serpentine_dialog_system_dialog_voices_blips_1)) goto or_event_1876_31_0_end;
        dialogbox_585_instances.clear_selection();
        for (ObjectIterator it(dialogbox_585_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) >= (((Active*)get_single(dialogbox_585_instances, default_active_instance))->alterables->values.get(1)))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(5)) > (0))) { it.deselect(); continue; }
        }
        if (!dialogbox_585_instances.has_selection()) goto or_event_1876_31_0_end;
        npcserpentine_965_instances.clear_selection();
        for (ObjectIterator it(npcserpentine_965_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(5))) { it.deselect(); continue; }
        }
        if (!npcserpentine_965_instances.has_selection()) goto or_event_1876_31_0_end;
        if (!((((Active*)get_single(npcserpentine_965_instances, default_active_instance))->get_frame()%MathHelper()%3) > (0))) goto or_event_1876_31_0_end;
        or_result_1876_31 = true;
        or_temp_result_1876_31_0 = true;
    }
    or_event_1876_31_0_end: ;
    dialogbox_585_instances.clear_saved_selection();
    npcserpentine_965_instances.clear_saved_selection();
    if (or_temp_result_1876_31_0) {
        dialogbox_585_instances.save_selection();
        npcserpentine_965_instances.save_selection();
    }
    // event 1876_31
    bool or_temp_result_1876_31_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_encounter_with_serpentine_1 && group_main_engine_level_specific_methods_cutscenes_encounter_with_serpentine_dialog_system_dialog_voices_blips_1)) goto or_event_1876_31_1_end;
        dialogbox_585_instances.clear_selection();
        for (ObjectIterator it(dialogbox_585_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) > (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) != (6))) { it.deselect(); continue; }
        }
        if (!dialogbox_585_instances.has_selection()) goto or_event_1876_31_1_end;
        npcserpentine_965_instances.clear_selection();
        for (ObjectIterator it(npcserpentine_965_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(5))) { it.deselect(); continue; }
        }
        if (!npcserpentine_965_instances.has_selection()) goto or_event_1876_31_1_end;
        if (!((((Active*)get_single(npcserpentine_965_instances, default_active_instance))->get_frame()%MathHelper()%3) > (0))) goto or_event_1876_31_1_end;
        or_result_1876_31 = true;
        or_temp_result_1876_31_1 = true;
        or_event_1876_31_1_end: ;
        if (or_temp_result_1876_31_1) {
            dialogbox_585_instances.save_selection();
            npcserpentine_965_instances.save_selection();
        }
        if (!or_result_1876_31) goto or_final_or_event_1876_31_1_end;
        npcserpentine_965_instances.empty_selection();
        dialogbox_585_instances.empty_selection();
        if (or_temp_result_1876_31_0 || or_temp_result_1876_31_1) {
            dialogbox_585_instances.restore_selection();
        }
        if (or_temp_result_1876_31_0 || or_temp_result_1876_31_1) {
            npcserpentine_965_instances.restore_selection();
        }
        for (ObjectIterator it(npcserpentine_965_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((Active*)*it)->get_frame()-1);
        }
    }
    or_final_or_event_1876_31_1_end: ;
}
void Frames::event_func_7686()
{
    // event 1878_31
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_encounter_with_serpentine_1)) goto event_1878_31_end;
        ((Active*)get_instance(dialogbox_585_instances))->alterables->flags.disable(0);
    }
    event_1878_31_end: ;
}
void Frames::event_func_7687()
{
    // event 1896_31
    {
        if (!(group_main_engine_1)) goto event_1896_31_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(23)) > (4400))) goto event_1896_31_end;
        if (group_main_engine_1 && group_main_engine_level_specific_methods_floating_lanterns_1) goto event_1896_31_end;
        if (!group_main_engine_level_specific_methods_floating_lanterns_1) {
            group_main_engine_level_specific_methods_floating_lanterns_1 = true;
        }
    }
    event_1896_31_end: ;
}
void Frames::event_func_7688()
{
    // event 1897_31
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_floating_lanterns_1)) goto event_1897_31_end;
        if (once_condition_1897_31) goto event_1897_31_end;
        once_condition_1897_31 = true;
        floatinglantern_1844_instances.clear_selection();
        spread_value(floatinglantern_1844_instances, 1, 0);
        static FlatObjectList swap_1897_31;
        swap_1897_31.clear();
        for (ObjectIterator it(floatinglantern_1844_instances); !it.end(); ++it) {
            swap_1897_31.push_back(((Active*)*it));
        }
        for (ObjectIterator it(floatinglantern_1844_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, 0.5+(((Active*)*it)->alterables->values.get(1)%MathHelper()%10)*0.05);
            ((Active*)*it)->alterables->values.set(2, ((Active*)*it)->get_x()*(((Active*)*it)->alterables->values.get(0))+1000);
            ((Active*)*it)->alterables->values.set(3, ((Active*)*it)->get_y());
            ((Active*)*it)->set_layer(get_max(3, get_min((((Active*)*it)->alterables->values.get(0)-0.05)*6.25, 5))-1);
        }
        swap_position(swap_1897_31);
    }
    event_1897_31_end: ;
}
void Frames::event_func_7689()
{
    // event 1914_31
    {
        if (!(group_main_engine_1)) goto event_1914_31_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(23)) > (2024))) goto event_1914_31_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(23)) < (2064))) goto event_1914_31_end;
        minibossufo_1778_instances.clear_selection();
        for (ObjectIterator it(minibossufo_1778_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(6)) == (0))) { it.deselect(); continue; }
        }
        if (!minibossufo_1778_instances.has_selection()) goto event_1914_31_end;
        if (group_main_engine_1 && group_main_engine_level_specific_methods_bosses_miniboss_ufo_1) goto event_1914_31_end;
        if (!group_main_engine_level_specific_methods_bosses_miniboss_ufo_1) {
            group_main_engine_level_specific_methods_bosses_miniboss_ufo_1 = true;
        }
        ((Active*)get_instance(minibossufohatch1_1737_instances))->set_visible(true);
        ((Active*)get_instance(minibossufohatch2_1738_instances))->set_visible(true);
        for (ObjectIterator it(minibossufo_1778_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(8, ((Active*)*it)->get_y());
            ((Active*)*it)->set_visible(true);
        }
        minibossufo2_1779_instances.clear_selection();
        spread_value(minibossufo2_1779_instances, 0, 0);
        for (ObjectIterator it(minibossufo2_1779_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(true);
        }
    }
    event_1914_31_end: ;
}
void Frames::event_func_7690()
{
    // event 1922_31
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_miniboss_ufo_1)) goto event_1922_31_end;
        minibossufo_1778_instances.clear_selection();
        for (ObjectIterator it(minibossufo_1778_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(6)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_y()) > (-100))) { it.deselect(); continue; }
        }
        if (!minibossufo_1778_instances.has_selection()) goto event_1922_31_end;
        for (ObjectIterator it(minibossufo_1778_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(7, get_max(((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(1)+5, 12));
            ((Active*)*it)->alterables->values.sub(12, 0.05);
            ((Active*)*it)->set_y(((Active*)*it)->get_y()+((Active*)*it)->alterables->values.get(12));
            ((Active*)*it)->alterables->values.add(3, 1);
        }
    }
    event_1922_31_end: ;
}
void Frames::event_func_7691()
{
    // event 1923_31
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_miniboss_ufo_1)) goto event_1923_31_end;
        minibossufo_1778_instances.clear_selection();
        for (ObjectIterator it(minibossufo_1778_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_y()) <= (-100))) { it.deselect(); continue; }
        }
        if (!minibossufo_1778_instances.has_selection()) goto event_1923_31_end;
        for (ObjectIterator it(minibossufo_1778_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(7, 0);
            ((Active*)*it)->alterables->values.set(12, 0);
        }
    }
    event_1923_31_end: ;
}
void Frames::event_func_7692()
{
    // event 1924_31
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_miniboss_ufo_1)) goto event_1924_31_end;
        if (!((minibossufobeam_1736_instances.size()) > (0))) goto event_1924_31_end;
        player_406_instances.clear_selection();
        if (!((objects_in_zone(player_406_instances, 2554, 553, 3452, 825)) > (0))) goto event_1924_31_end;
        if (!(((Active*)get_instance(minibossufobeam_1736_instances))->alterables->flags.is_off(1))) goto event_1924_31_end;
        minibossufo_1778_instances.clear_selection();
        for (ObjectIterator it(minibossufo_1778_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(11, 1);
        }
        media.play_id(SOUND_COMMON_BUBBLESWEEP_169, -1, 1);
        ((Active*)get_instance(minibossufobeam_1736_instances))->alterables->flags.enable(1);
        ((Active*)get_instance(minibossufobeam_1736_instances))->alterables->values.set(1, ((Active*)get_instance(player_406_instances))->get_x()+80);
        ((Active*)get_instance(minibossufobeam_1736_instances))->set_direction(16);
    }
    event_1924_31_end: ;
}
void Frames::event_func_7693()
{
    // event 1925_31
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_miniboss_ufo_1)) goto event_1925_31_end;
        if (!((minibossufobeam_1736_instances.size()) > (0))) goto event_1925_31_end;
        player_406_instances.clear_selection();
        if (!((objects_in_zone(player_406_instances, 2559, 831, 3459, 1146)) > (0))) goto event_1925_31_end;
        if (!(((Active*)get_instance(minibossufobeam_1736_instances))->alterables->flags.is_off(1))) goto event_1925_31_end;
        minibossufo_1778_instances.clear_selection();
        for (ObjectIterator it(minibossufo_1778_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(11, 1);
        }
        media.play_id(SOUND_COMMON_BUBBLESWEEP_169, -1, 1);
        ((Active*)get_instance(minibossufobeam_1736_instances))->alterables->flags.enable(1);
        ((Active*)get_instance(minibossufobeam_1736_instances))->alterables->values.set(1, ((Active*)get_instance(player_406_instances))->get_x()-80);
        ((Active*)get_instance(minibossufobeam_1736_instances))->set_direction(0);
    }
    event_1925_31_end: ;
}
void Frames::event_func_7694()
{
    // event 1929_31
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_miniboss_ufo_1)) goto event_1929_31_end;
        minibossufobeam_1736_instances.clear_selection();
        lamppostfront_1793_instances.clear_selection();
        if (!check_overlap(minibossufobeam_1736_instances, lamppostfront_1793_instances)) goto event_1929_31_end;
        if (!(((Active*)get_instance(minibossufobeam_1736_instances))->flags & VISIBLE)) goto event_1929_31_end;
        for (ObjectIterator it(lamppostfront_1793_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(6);
        }
    }
    event_1929_31_end: ;
}
void Frames::event_func_7695()
{
    // event 1930_31
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_miniboss_ufo_1)) goto event_1930_31_end;
        breakablefloor1_1775_instances.clear_selection();
        for (ObjectIterator it(breakablefloor1_1775_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) >= (4))) { it.deselect(); continue; }
        }
        if (!breakablefloor1_1775_instances.has_selection()) goto event_1930_31_end;
        for (ObjectIterator it(breakablefloor1_1775_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(6);
            ((Active*)*it)->alterables->values.set(23, 0);
            ((Active*)*it)->alterables->values.set(24, -4);
        }
    }
    event_1930_31_end: ;
}
void Frames::event_func_7696()
{
    // event 1931_31
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_miniboss_ufo_1)) goto event_1931_31_end;
        breakablefloor2_1776_instances.clear_selection();
        for (ObjectIterator it(breakablefloor2_1776_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) >= (4))) { it.deselect(); continue; }
        }
        if (!breakablefloor2_1776_instances.has_selection()) goto event_1931_31_end;
        for (ObjectIterator it(breakablefloor2_1776_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(6);
            ((Active*)*it)->alterables->values.set(23, ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(1));
            ((Active*)*it)->alterables->values.set(24, -4);
        }
    }
    event_1931_31_end: ;
}
void Frames::event_func_7697()
{
    // event 1932_31
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_miniboss_ufo_1)) goto event_1932_31_end;
        ((Active*)get_instance(minibossufobeam_1736_instances))->set_y_scale(((Active*)get_instance(minibossufobeam_1736_instances))->alterables->values.get(0));
        ((Active*)get_instance(minibossufobeam_1736_instances))->set_y(frame_top()-32);
        ((Active*)get_instance(minibossufobeam_1736_instances))->set_x(((Active*)get_instance(minibossufobeam_1736_instances))->alterables->values.get(1));
    }
    event_1932_31_end: ;
}
void Frames::event_func_7698()
{
    // event 1933_31
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_miniboss_ufo_1)) goto event_1933_31_end;
        if (!(((Active*)get_instance(minibossufobeam_1736_instances))->alterables->flags.is_on(1))) goto event_1933_31_end;
        if (!((((Active*)get_instance(minibossufobeam_1736_instances))->alterables->values.get(0)) < (12))) goto event_1933_31_end;
        minibossufobeam_1736_instances.clear_selection();
        if (!check_not_overlap(minibossufobeam_1736_instances, breakablefloor1_1775_instances)) goto event_1933_31_end;
        if (!check_not_overlap(minibossufobeam_1736_instances, breakablefloor2_1776_instances)) goto event_1933_31_end;
        ((Active*)get_instance(minibossufobeam_1736_instances))->alterables->values.add(0, 0.5);
        ((Active*)get_instance(minibossufobeam_1736_instances))->set_visible(true);
    }
    event_1933_31_end: ;
}
void Frames::event_func_7699()
{
    // event 1934_31
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_miniboss_ufo_1)) goto event_1934_31_end;
        if (!(((Active*)get_instance(minibossufobeam_1736_instances))->alterables->flags.is_on(1))) goto event_1934_31_end;
        if (!(((Active*)get_instance(minibossufobeam_1736_instances))->test_directions(65536))) goto event_1934_31_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(10)) <= (0))) goto event_1934_31_end;
        ((Active*)get_instance(minibossufobeam_1736_instances))->alterables->values.add(1, get_min(((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(1), -3));
    }
    event_1934_31_end: ;
}
void Frames::event_func_7700()
{
    // event 1935_31
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_miniboss_ufo_1)) goto event_1935_31_end;
        if (!(((Active*)get_instance(minibossufobeam_1736_instances))->alterables->flags.is_on(1))) goto event_1935_31_end;
        if (!(((Active*)get_instance(minibossufobeam_1736_instances))->test_directions(1))) goto event_1935_31_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(10)) <= (0))) goto event_1935_31_end;
        ((Active*)get_instance(minibossufobeam_1736_instances))->alterables->values.add(1, get_max(((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(1), 3));
    }
    event_1935_31_end: ;
}
void Frames::event_func_7701()
{
    // event 1936_31
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_miniboss_ufo_1)) goto event_1936_31_end;
        if (!(((Active*)get_instance(minibossufobeam_1736_instances))->alterables->flags.is_off(1))) goto event_1936_31_end;
        ((Active*)get_instance(minibossufobeam_1736_instances))->alterables->values.set(0, get_max(((Active*)get_instance(minibossufobeam_1736_instances))->alterables->values.get(0)-0.5, 0));
    }
    event_1936_31_end: ;
}
void Frames::event_func_7702()
{
    // event 1937_31
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_miniboss_ufo_1)) goto event_1937_31_end;
        if (!(((Active*)get_instance(minibossufobeam_1736_instances))->alterables->flags.is_off(1))) goto event_1937_31_end;
        if (!((((Active*)get_instance(minibossufobeam_1736_instances))->alterables->values.get(0)) <= (0))) goto event_1937_31_end;
        ((Active*)get_instance(minibossufobeam_1736_instances))->set_visible(false);
    }
    event_1937_31_end: ;
}
void Frames::event_func_7703()
{
    // event 1938_31
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_miniboss_ufo_1)) goto event_1938_31_end;
        player_406_instances.clear_selection();
        if (!((objects_in_zone(player_406_instances, 2554, 553, 3452, 825)) == (0))) goto event_1938_31_end;
        if (!(((Active*)get_instance(minibossufobeam_1736_instances))->alterables->flags.is_on(1))) goto event_1938_31_end;
        if (!(((Active*)get_instance(minibossufobeam_1736_instances))->test_directions(65536))) goto event_1938_31_end;
        ((Active*)get_instance(minibossufobeam_1736_instances))->alterables->flags.disable(1);
    }
    event_1938_31_end: ;
}
void Frames::event_func_7704()
{
    // event 1939_31
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_miniboss_ufo_1)) goto event_1939_31_end;
        player_406_instances.clear_selection();
        if (!((objects_in_zone(player_406_instances, 2559, 831, 3459, 1146)) == (0))) goto event_1939_31_end;
        if (!(((Active*)get_instance(minibossufobeam_1736_instances))->alterables->flags.is_on(1))) goto event_1939_31_end;
        if (!(((Active*)get_instance(minibossufobeam_1736_instances))->test_directions(1))) goto event_1939_31_end;
        ((Active*)get_instance(minibossufobeam_1736_instances))->alterables->flags.disable(1);
    }
    event_1939_31_end: ;
}
void Frames::event_func_7705()
{
    // event 1940_31
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_miniboss_ufo_1)) goto event_1940_31_end;
        player_406_instances.clear_selection();
        if (!((objects_in_zone(player_406_instances, 3454, 835, 3845, 1195)) > (0))) goto event_1940_31_end;
        if (!((((Active*)get_instance(minibossufobeam_1736_instances))->alterables->values.get(0)) <= (0))) goto event_1940_31_end;
        ((Active*)get_instance(minibossufobeam_1736_instances))->set_visible(false);
    }
    event_1940_31_end: ;
}
void Frames::event_func_7706()
{
    // event 1942_31
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_bossinitiate_lilac_1)) goto event_1942_31_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(23)) > (((Active*)get_instance(cameralimitbossleft_438_instances, default_active_instance))->get_x()))) goto event_1942_31_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(23)) < (((Active*)get_instance(cameralimitbossright_439_instances, default_active_instance))->get_x()))) goto event_1942_31_end;
        if (!((((Active*)get_instance(masterlevel_37_instances))->alterables->values.get(24)) == (0))) goto event_1942_31_end;
        if (!((((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(12)) != (3))) goto event_1942_31_end;
        if (not_always_1942_31 > loop_count) {
            not_always_1942_31 = loop_count + 2;
            goto event_1942_31_end;
        }
        not_always_1942_31 = loop_count + 2;
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(12, 1);
    }
    event_1942_31_end: ;
}
void Frames::event_func_7707()
{
    // event 1943_31
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_bossinitiate_lilac_1)) goto event_1943_31_end;
        cameratriggerboss_441_instances.clear_selection();
        for (ObjectIterator it(cameratriggerboss_441_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(0))) { it.deselect(); continue; }
        }
        if (!cameratriggerboss_441_instances.has_selection()) goto event_1943_31_end;
        playercharactersensor_400_instances.clear_selection();
        if (!check_overlap(playercharactersensor_400_instances, cameratriggerboss_441_instances)) goto event_1943_31_end;
        ((Active*)get_instance(masterlevel_37_instances))->alterables->values.set(24, 1);
        {
            loop_trigger_deactivate_boss_running = true;
            int times = int(1);
            loop_trigger_deactivate_boss_index = 0;
            while (loop_trigger_deactivate_boss_index < times) {
                loop_trigger_deactivate_boss_31();
                if (!loop_trigger_deactivate_boss_running) break;
                loop_trigger_deactivate_boss_index++;
            }
        }
        // {}
        // {(441, 2): 'cameratriggerboss_441_instances', (400, 2): 'playercharactersensor_400_instances'}
        if (!group_main_engine_level_specific_methods_bosses_boss_serpentine_1) {
            group_main_engine_level_specific_methods_bosses_boss_serpentine_1 = true;
        }
    }
    event_1943_31_end: ;
}
void Frames::event_func_7708()
{
    // event 1945_31
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_bossinitiate_lilac_1)) goto event_1945_31_end;
        if (!((((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(12)) == (1))) goto event_1945_31_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(23)) < (((Active*)get_instance(cameralimitbossleft_438_instances, default_active_instance))->get_x()+16))) goto event_1945_31_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(1)) < (0))) goto event_1945_31_end;
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(1, 0);
    }
    event_1945_31_end: ;
}
void Frames::event_func_7709()
{
    // event 1947_31
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_bossinitiate_carol_1)) goto event_1947_31_end;
        if (once_condition_1947_31) goto event_1947_31_end;
        once_condition_1947_31 = true;
        objectcrystal_296_instances.clear_selection();
        pick_objects_in_zone(objectcrystal_296_instances, 9147, 223, 9491, 544);
        for (ObjectIterator it(objectcrystal_296_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_1947_31_end: ;
}
void Frames::event_func_7710()
{
    // event 1948_31
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_bossinitiate_carol_1)) goto event_1948_31_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(23)) > (((Active*)get_instance(cameralimitbossleft_438_instances, default_active_instance))->get_x()))) goto event_1948_31_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(23)) < (((Active*)get_instance(cameralimitbossright_439_instances, default_active_instance))->get_x()))) goto event_1948_31_end;
        if (!((((Active*)get_instance(masterlevel_37_instances))->alterables->values.get(24)) == (0))) goto event_1948_31_end;
        minibosssamu_1891_instances.clear_selection();
        for (ObjectIterator it(minibosssamu_1891_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(19)) == (0))) { it.deselect(); continue; }
        }
        if (!minibosssamu_1891_instances.has_selection()) goto event_1948_31_end;
        if (not_always_1948_31 > loop_count) {
            not_always_1948_31 = loop_count + 2;
            goto event_1948_31_end;
        }
        not_always_1948_31 = loop_count + 2;
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(12, 1);
        for (ObjectIterator it(minibosssamu_1891_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.disable(5);
        }
    }
    event_1948_31_end: ;
}
