#include "events.h"
#include "framedata.h"
#include "lists.h"
#include "media.h"
#include "objects.h"
#include "bitarray.h"

void Frames::event_func_3690()
{
    // event 1578_15
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_1_torque_s_tent_1)) goto event_1578_15_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(0)) == (14))) goto event_1578_15_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(1)) > (200))) goto event_1578_15_end;
        ((Active*)get_instance(npcshellduck_552_instances))->alterables->values.add(0, 1);
        ((Active*)get_instance(npcshellduck_552_instances))->alterables->values.set(1, 0);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.add(4, 1);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(7, 1);
    }
    event_1578_15_end: ;
}
void Frames::event_func_3691()
{
    // event 1579_15
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_1_torque_s_tent_1)) goto event_1579_15_end;
        if (!(((Active*)get_instance(dialogbox_585_instances))->alterables->flags.is_on(0))) goto event_1579_15_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) >= (27))) goto event_1579_15_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) < (30))) goto event_1579_15_end;
        if (!(((Active*)get_instance(dialogarrow_587_instances))->flags & VISIBLE)) goto event_1579_15_end;
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.add(4, 1);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(7, 1);
        ((Active*)get_instance(dialogarrow_587_instances))->set_visible(false);
        media.stop_channel(20-1);
    }
    event_1579_15_end: ;
}
void Frames::event_func_3692()
{
    // event 1580_15
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_1_torque_s_tent_1)) goto event_1580_15_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) == (28))) goto event_1580_15_end;
        if (not_always_1580_15 > loop_count) {
            not_always_1580_15 = loop_count + 2;
            goto event_1580_15_end;
        }
        not_always_1580_15 = loop_count + 2;
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(40);
            ((Active*)*it)->set_direction(16);
        }
        playerskinmillatail_398_instances.clear_selection();
        for (ObjectIterator it(playerskinmillatail_398_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(0);
        }
        for (ObjectIterator it(playerskinmillatail_398_instances); !it.end(); ++it) {
            ((Active*)*it)->force_speed(50);
        }
    }
    event_1580_15_end: ;
}
void Frames::event_func_3693()
{
    // event 1581_15
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_1_torque_s_tent_1)) goto event_1581_15_end;
        if (!(((Active*)get_instance(dialogbox_585_instances))->alterables->flags.is_on(0))) goto event_1581_15_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) == (30))) goto event_1581_15_end;
        if (!(((Active*)get_instance(dialogarrow_587_instances))->flags & VISIBLE)) goto event_1581_15_end;
        media.stop_channel(20-1);
        ((Active*)get_instance(npcshellduck_552_instances))->alterables->values.add(0, 1);
        ((Active*)get_instance(npcshellduck_552_instances))->alterables->values.set(1, 0);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(5, 0);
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
            ((Active*)*it)->set_x_scale(global_values->get(16));
            ((Active*)*it)->set_y_scale(global_values->get(17));
        }
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(128);
        }
        media.stop_channel(31-1);
    }
    event_1581_15_end: ;
}
void Frames::event_func_3694()
{
    // event 1582_15
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_1_torque_s_tent_1)) goto event_1582_15_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(0)) == (16))) goto event_1582_15_end;
        levelcardfade2_24_instances.clear_selection();
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(5, 2);
        }
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(128-((Active*)*it)->alterables->values.get(5));
        }
    }
    event_1582_15_end: ;
}
void Frames::event_func_3695()
{
    // event 1583_15
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_1_torque_s_tent_1)) goto event_1583_15_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(0)) == (16))) goto event_1583_15_end;
        levelcardfade2_24_instances.clear_selection();
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) >= (128))) { it.deselect(); continue; }
        }
        if (!levelcardfade2_24_instances.has_selection()) goto event_1583_15_end;
        if (!((global_values->get(1)) != (4))) goto event_1583_15_end;
        ((Active*)get_instance(npcshellduck_552_instances))->alterables->values.set(1, 0);
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(5, 0);
        }
        ((Active*)get_instance(npcshellduck_552_instances))->alterables->values.set(0, 0);
            group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_1_torque_s_tent_1 = false;
    
        if (!group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_2_lilac_s_dream_1) {
            group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_2_lilac_s_dream_1 = true;
        }
        media.stop_channel(31-1);
    }
    event_1583_15_end: ;
}
void Frames::event_func_3696()
{
    // event 1584_15
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_1_torque_s_tent_1)) goto event_1584_15_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(0)) == (16))) goto event_1584_15_end;
        levelcardfade2_24_instances.clear_selection();
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) >= (128))) { it.deselect(); continue; }
        }
        if (!levelcardfade2_24_instances.has_selection()) goto event_1584_15_end;
        if (!((global_values->get(1)) == (4))) goto event_1584_15_end;
        ((Active*)get_instance(npcshellduck_552_instances))->alterables->values.set(1, 0);
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(5, 0);
        }
        ((Active*)get_instance(npcshellduck_552_instances))->alterables->values.set(0, 0);
            group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_1_torque_s_tent_1 = false;
    
        if (!group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_2_milla_s_dream_1) {
            group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_2_milla_s_dream_1 = true;
        }
        media.stop_channel(31-1);
        ((Active*)get_instance(npccouchlilac_564_instances))->set_visible(false);
        ((Active*)get_instance(npccouchcarol_574_instances))->set_visible(false);
        ((Active*)get_instance(chips_647_instances))->set_visible(false);
    }
    event_1584_15_end: ;
}
void Frames::event_func_3697()
{
    // event 1585_15
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1)) goto event_1585_15_end;
        if (!((global_values->get(4)) == (12))) goto event_1585_15_end;
        if (!((global_values->get(1)) != (4))) goto event_1585_15_end;
        if (once_condition_1585_15) goto event_1585_15_end;
        once_condition_1585_15 = true;
        if (!group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_2_lilac_s_dream_1) {
            group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_2_lilac_s_dream_1 = true;
        }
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
        // {}
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(12, 3);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(0, 280);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(1, 400);
        creditstorquerocket_598_instances.clear_selection();
        for (ObjectIterator it(creditstorquerocket_598_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        torquerocket3_661_instances.clear_selection();
        for (ObjectIterator it(torquerocket3_661_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        torquerocket2_662_instances.clear_selection();
        for (ObjectIterator it(torquerocket2_662_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        torquerocket_651_instances.clear_selection();
        for (ObjectIterator it(torquerocket_651_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_1585_15_end: ;
}
void Frames::event_func_3698()
{
    // event 1586_15
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1)) goto event_1586_15_end;
        if (!((global_values->get(4)) == (12))) goto event_1586_15_end;
        if (!((global_values->get(1)) == (4))) goto event_1586_15_end;
        if (once_condition_1586_15) goto event_1586_15_end;
        once_condition_1586_15 = true;
        if (!group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_2_milla_s_dream_1) {
            group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_2_milla_s_dream_1 = true;
        }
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
        // {}
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(12, 3);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(0, 280);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(1, 400);
        creditstorquerocket_598_instances.clear_selection();
        for (ObjectIterator it(creditstorquerocket_598_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        torquerocket3_661_instances.clear_selection();
        for (ObjectIterator it(torquerocket3_661_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        torquerocket2_662_instances.clear_selection();
        for (ObjectIterator it(torquerocket2_662_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        torquerocket_651_instances.clear_selection();
        for (ObjectIterator it(torquerocket_651_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_1586_15_end: ;
}
void Frames::event_func_3699()
{
    // event 1587_15
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_2_lilac_s_dream_1)) goto event_1587_15_end;
        if (once_condition_1587_15) goto event_1587_15_end;
        once_condition_1587_15 = true;
        functionmusic_231_instances.clear_selection();
        for (ObjectIterator it(functionmusic_231_instances); !it.end(); ++it) {
            ((ArrayObject*)*it)->set_string(str_play_music_82+global_strings->get(6)+str__80);
            ((ArrayObject*)*it)->data.x_pos++;
        }
    }
    event_1587_15_end: ;
}
void Frames::event_func_3700()
{
    // event 1588_15
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_2_lilac_s_dream_1)) goto event_1588_15_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(0)) < (5))) goto event_1588_15_end;
        media.set_channel_volume(32-1, global_values->get(25)*0.2);
    }
    event_1588_15_end: ;
}
void Frames::event_func_3701()
{
    // event 1589_15
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_2_lilac_s_dream_1)) goto event_1589_15_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(0)) == (0))) goto event_1589_15_end;
        levelcardfade2_24_instances.clear_selection();
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(5, 4);
        }
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(((Active*)*it)->alterables->values.get(5));
        }
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(4, 30);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(0, 312);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(1, 1500);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(5, height);
        ((Active*)get_instance(npccouchlilac_564_instances))->force_animation(7);
        ((Active*)get_instance(npccouchlilac_564_instances))->set_direction(0);
        ((Active*)get_instance(npccouchlilac_564_instances))->set_visible(true);
        {
            FrameObject * parent = ((Active*)get_instance(furniturefloor5_563_instances));
            if (parent == NULL) goto pos_end_1589_15_0;
            ((Active*)get_instance(npccouchlilac_564_instances))->set_global_position(parent->get_x() + 0, parent->get_y() + 0);
            pos_end_1589_15_0: ;
        }
        ((Active*)get_instance(chips_647_instances))->set_direction(1);
        {
            FrameObject * parent = ((Active*)get_instance(furniturefloor5_563_instances));
            if (parent == NULL) goto pos_end_1589_15_1;
            ((Active*)get_instance(chips_647_instances))->set_global_position(parent->get_x() + -54, parent->get_y() + 41);
            pos_end_1589_15_1: ;
        }
        ((Active*)get_instance(chips_647_instances))->set_visible(true);
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(1532);
            ((Active*)*it)->set_x(520);
            ((Active*)*it)->set_visible(true);
        }
        playerskincaroltail_461_instances.clear_selection();
        for (ObjectIterator it(playerskincaroltail_461_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(true);
        }
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(40);
            ((Active*)*it)->set_direction(0);
            ((Active*)*it)->force_frame(0);
        }
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->restore_frame();
        }
        for (ObjectIterator it(playerskincaroltail_461_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(0);
        }
    }
    event_1589_15_end: ;
}
void Frames::event_func_3702()
{
    // event 1590_15
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_2_lilac_s_dream_1)) goto event_1590_15_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(0)) == (0))) goto event_1590_15_end;
        levelcardfade2_24_instances.clear_selection();
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) >= (128))) { it.deselect(); continue; }
        }
        if (!levelcardfade2_24_instances.has_selection()) goto event_1590_15_end;
        ((Active*)get_instance(npcshellduck_552_instances))->alterables->values.add(0, 1);
        ((Active*)get_instance(npcshellduck_552_instances))->alterables->values.set(1, 0);
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        media.stop_channel(21-1);
    }
    event_1590_15_end: ;
}
void Frames::event_func_3703()
{
    // event 1591_15
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_2_lilac_s_dream_1)) goto event_1591_15_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(0)) == (1))) goto event_1591_15_end;
        ((Active*)get_instance(npcshellduck_552_instances))->alterables->values.add(1, 1);
    }
    event_1591_15_end: ;
}
void Frames::event_func_3704()
{
    // event 1592_15
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_2_lilac_s_dream_1)) goto event_1592_15_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(0)) == (1))) goto event_1592_15_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(1)) > (60))) goto event_1592_15_end;
        ((Active*)get_instance(npcshellduck_552_instances))->alterables->values.add(0, 1);
        ((Active*)get_instance(npcshellduck_552_instances))->alterables->values.set(1, 0);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.add(4, 1);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(7, 1);
    }
    event_1592_15_end: ;
}
void Frames::event_func_3705()
{
    // event 1593_15
    bool or_result_1593_15 = false;
    bool or_temp_result_1593_15_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_2_lilac_s_dream_1)) goto or_event_1593_15_0_end;
        inputsp1_21_instances.clear_selection();
        for (ObjectIterator it(inputsp1_21_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(12)) == (1))) { it.deselect(); continue; }
        }
        if (!inputsp1_21_instances.has_selection()) goto or_event_1593_15_0_end;
        or_result_1593_15 = true;
        or_temp_result_1593_15_0 = true;
    }
    or_event_1593_15_0_end: ;
    inputsp1_21_instances.clear_saved_selection();
    if (or_temp_result_1593_15_0) {
        inputsp1_21_instances.save_selection();
    }
    // event 1593_15
    bool or_temp_result_1593_15_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_2_lilac_s_dream_1)) goto or_event_1593_15_1_end;
        inputsp1_21_instances.clear_selection();
        for (ObjectIterator it(inputsp1_21_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(13)) == (1))) { it.deselect(); continue; }
        }
        if (!inputsp1_21_instances.has_selection()) goto or_event_1593_15_1_end;
        or_result_1593_15 = true;
        or_temp_result_1593_15_1 = true;
    }
    or_event_1593_15_1_end: ;
    if (or_temp_result_1593_15_1) {
        inputsp1_21_instances.save_selection();
    }
    // event 1593_15
    bool or_temp_result_1593_15_2 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_2_lilac_s_dream_1)) goto or_event_1593_15_2_end;
        inputsp1_21_instances.clear_selection();
        for (ObjectIterator it(inputsp1_21_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(14)) == (1))) { it.deselect(); continue; }
        }
        if (!inputsp1_21_instances.has_selection()) goto or_event_1593_15_2_end;
        or_result_1593_15 = true;
        or_temp_result_1593_15_2 = true;
        or_event_1593_15_2_end: ;
        if (or_temp_result_1593_15_2) {
            inputsp1_21_instances.save_selection();
        }
        if (!or_result_1593_15) goto or_final_or_event_1593_15_2_end;
        inputsp1_21_instances.empty_selection();
        if (or_temp_result_1593_15_0 || or_temp_result_1593_15_1 || or_temp_result_1593_15_2) {
            inputsp1_21_instances.restore_selection();
        }
        dialogbox_585_instances.clear_selection();
        for (ObjectIterator it(dialogbox_585_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(0);
        }
    }
    or_final_or_event_1593_15_2_end: ;
}
void Frames::event_func_3706()
{
    // event 1594_15
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_2_lilac_s_dream_1)) goto event_1594_15_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) == (31))) goto event_1594_15_end;
        if (not_always_1594_15 > loop_count) {
            not_always_1594_15 = loop_count + 2;
            goto event_1594_15_end;
        }
        not_always_1594_15 = loop_count + 2;
        ((Active*)get_instance(dialogbox_585_instances))->force_frame(1);
    }
    event_1594_15_end: ;
}
void Frames::event_func_3707()
{
    // event 1595_15
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_2_lilac_s_dream_1)) goto event_1595_15_end;
        if (!(((Active*)get_instance(dialogbox_585_instances))->alterables->flags.is_on(0))) goto event_1595_15_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) == (31))) goto event_1595_15_end;
        if (!(((Active*)get_instance(dialogarrow_587_instances))->flags & VISIBLE)) goto event_1595_15_end;
        media.stop_channel(20-1);
        ((Active*)get_instance(npcshellduck_552_instances))->alterables->values.add(0, 1);
        ((Active*)get_instance(npcshellduck_552_instances))->alterables->values.set(1, 86);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(5, 0);
        media.play_id(SOUND_COMMON_SKID_6, -1, 1);
    }
    event_1595_15_end: ;
}
void Frames::event_func_3708()
{
    // event 1596_15
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_2_lilac_s_dream_1)) goto event_1596_15_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(0)) == (3))) goto event_1596_15_end;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(16);
            ((Active*)*it)->set_direction(0);
            ((Active*)*it)->set_x(((Active*)*it)->get_x()-((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(1)*0.1);
        }
        ((Active*)get_instance(npcshellduck_552_instances))->alterables->values.sub(1, 2);
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->restore_frame();
            ((Active*)*it)->restore_speed();
        }
    }
    event_1596_15_end: ;
}
void Frames::event_func_3709()
{
    // event 1597_15
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_2_lilac_s_dream_1)) goto event_1597_15_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(0)) == (3))) goto event_1597_15_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(1)) <= (0))) goto event_1597_15_end;
        ((Active*)get_instance(npcshellduck_552_instances))->alterables->values.add(0, 1);
        ((Active*)get_instance(npcshellduck_552_instances))->alterables->values.set(1, 0);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.add(4, 1);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(7, 1);
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(41);
            ((Active*)*it)->set_direction(6);
        }
        ((Active*)get_instance(dialogbox_585_instances))->force_frame(0);
    }
    event_1597_15_end: ;
}
void Frames::event_func_3710()
{
    // event 1598_15
    bool or_result_1598_15 = false;
    bool or_temp_result_1598_15_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_2_lilac_s_dream_1)) goto or_event_1598_15_0_end;
        dialogbox_585_instances.clear_selection();
        for (ObjectIterator it(dialogbox_585_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(4)) >= (32))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(4)) < (41))) { it.deselect(); continue; }
        }
        if (!dialogbox_585_instances.has_selection()) goto or_event_1598_15_0_end;
        dialogarrow_587_instances.clear_selection();
        for (ObjectIterator it(dialogarrow_587_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->flags & VISIBLE)) { it.deselect(); continue; }
        }
        if (!dialogarrow_587_instances.has_selection()) goto or_event_1598_15_0_end;
        or_result_1598_15 = true;
        or_temp_result_1598_15_0 = true;
    }
    or_event_1598_15_0_end: ;
    dialogbox_585_instances.clear_saved_selection();
    dialogarrow_587_instances.clear_saved_selection();
    if (or_temp_result_1598_15_0) {
        dialogbox_585_instances.save_selection();
        dialogarrow_587_instances.save_selection();
    }
    // event 1598_15
    bool or_temp_result_1598_15_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_2_lilac_s_dream_1)) goto or_event_1598_15_1_end;
        dialogbox_585_instances.clear_selection();
        for (ObjectIterator it(dialogbox_585_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(4)) == (34))) { it.deselect(); continue; }
        }
        if (!dialogbox_585_instances.has_selection()) goto or_event_1598_15_1_end;
        if (!((media.get_channel_position(-1 +21)) > (2000))) goto or_event_1598_15_1_end;
        or_result_1598_15 = true;
        or_temp_result_1598_15_1 = true;
    }
    or_event_1598_15_1_end: ;
    if (or_temp_result_1598_15_1) {
        dialogbox_585_instances.save_selection();
    }
    // event 1598_15
    bool or_temp_result_1598_15_2 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_2_lilac_s_dream_1)) goto or_event_1598_15_2_end;
        dialogbox_585_instances.clear_selection();
        for (ObjectIterator it(dialogbox_585_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(4)) == (40))) { it.deselect(); continue; }
        }
        if (!dialogbox_585_instances.has_selection()) goto or_event_1598_15_2_end;
        if (!((media.get_channel_position(-1 +21)) > (2800))) goto or_event_1598_15_2_end;
        or_result_1598_15 = true;
        or_temp_result_1598_15_2 = true;
        or_event_1598_15_2_end: ;
        if (or_temp_result_1598_15_2) {
            dialogbox_585_instances.save_selection();
        }
        if (!or_result_1598_15) goto or_final_or_event_1598_15_2_end;
        dialogarrow_587_instances.empty_selection();
        dialogbox_585_instances.empty_selection();
        if (or_temp_result_1598_15_0 || or_temp_result_1598_15_1 || or_temp_result_1598_15_2) {
            dialogbox_585_instances.restore_selection();
        }
        if (or_temp_result_1598_15_0) {
            dialogarrow_587_instances.restore_selection();
        }
        for (ObjectIterator it(dialogbox_585_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(4, 1);
            ((Active*)*it)->alterables->values.set(7, 1);
        }
        for (ObjectIterator it(dialogarrow_587_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
        }
        media.stop_channel(20-1);
    }
    or_final_or_event_1598_15_2_end: ;
}
void Frames::event_func_3711()
{
    // event 1599_15
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_2_lilac_s_dream_1)) goto event_1599_15_end;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(41))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->test_directions(64))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_frame()) == (2))) { it.deselect(); continue; }
        }
        if (!playerskincarol_462_instances.has_selection()) goto event_1599_15_end;
        if (not_always_1599_15 > loop_count) {
            not_always_1599_15 = loop_count + 2;
            goto event_1599_15_end;
        }
        not_always_1599_15 = loop_count + 2;
        media.play_id(SOUND_JUMP_HI_338, -1, 1);
    }
    event_1599_15_end: ;
}
void Frames::event_func_3712()
{
    // event 1600_15
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_2_lilac_s_dream_1)) goto event_1600_15_end;
        if (!(((Active*)get_instance(npccouchlilac_564_instances))->test_directions(1))) goto event_1600_15_end;
        ((Active*)get_instance(npccouchlilac_564_instances))->force_frame(((Active*)get_instance(playerskinsash_435_instances, default_active_instance))->get_frame());
    }
    event_1600_15_end: ;
}
void Frames::event_func_3713()
{
    // event 1601_15
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_2_lilac_s_dream_1)) goto event_1601_15_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) == (33))) goto event_1601_15_end;
        if (not_always_1601_15 > loop_count) {
            not_always_1601_15 = loop_count + 2;
            goto event_1601_15_end;
        }
        not_always_1601_15 = loop_count + 2;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(40);
            ((Active*)*it)->set_direction(0);
            ((Active*)*it)->force_frame(3);
        }
    }
    event_1601_15_end: ;
}
void Frames::event_func_3714()
{
    // event 1602_15
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_2_lilac_s_dream_1)) goto event_1602_15_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) == (33))) goto event_1602_15_end;
        if (!((media.get_channel_position(-1 +20)) > (0))) goto event_1602_15_end;
        if (!((media.get_channel_position(-1 +20)) < (800))) goto event_1602_15_end;
        if (not_always_1602_15 > loop_count) {
            not_always_1602_15 = loop_count + 2;
            goto event_1602_15_end;
        }
        not_always_1602_15 = loop_count + 2;
        ((Active*)get_instance(npccouchlilac_564_instances))->set_direction(0);
    }
    event_1602_15_end: ;
}
void Frames::event_func_3715()
{
    // event 1603_15
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_2_lilac_s_dream_1)) goto event_1603_15_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) == (33))) goto event_1603_15_end;
        if (!((media.get_channel_position(-1 +20)) > (800))) goto event_1603_15_end;
        if (!((media.get_channel_position(-1 +20)) < (2500))) goto event_1603_15_end;
        if (not_always_1603_15 > loop_count) {
            not_always_1603_15 = loop_count + 2;
            goto event_1603_15_end;
        }
        not_always_1603_15 = loop_count + 2;
        ((Active*)get_instance(npccouchlilac_564_instances))->set_direction(1);
        ((Active*)get_instance(npccouchlilac_564_instances))->force_frame(0);
        ((Active*)get_instance(npccouchlilac_564_instances))->restore_frame();
    }
    event_1603_15_end: ;
}
void Frames::event_func_3716()
{
    // event 1604_15
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_2_lilac_s_dream_1)) goto event_1604_15_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) == (33))) goto event_1604_15_end;
        if (!((media.get_channel_position(-1 +20)) >= (2500))) goto event_1604_15_end;
        if (not_always_1604_15 > loop_count) {
            not_always_1604_15 = loop_count + 2;
            goto event_1604_15_end;
        }
        not_always_1604_15 = loop_count + 2;
        ((Active*)get_instance(npccouchlilac_564_instances))->set_direction(0);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(6, 3);
    }
    event_1604_15_end: ;
}
void Frames::event_func_3717()
{
    // event 1605_15
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_2_lilac_s_dream_1)) goto event_1605_15_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) == (34))) goto event_1605_15_end;
        if (not_always_1605_15 > loop_count) {
            not_always_1605_15 = loop_count + 2;
            goto event_1605_15_end;
        }
        not_always_1605_15 = loop_count + 2;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(41);
            ((Active*)*it)->set_direction(28);
        }
    }
    event_1605_15_end: ;
}
void Frames::event_func_3718()
{
    // event 1606_15
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_2_lilac_s_dream_1)) goto event_1606_15_end;
        if (!((global_values->get(27)) == (0))) goto event_1606_15_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) == (34))) goto event_1606_15_end;
        if (!media.is_channel_playing(20-1)) goto event_1606_15_end;
        if (!(!media.is_channel_playing(21-1))) goto event_1606_15_end;
        media.play(str_data_voices_eng_110+mid_string(((Active*)get_instance(dialogbox_585_instances))->alterables->strings.get(0), 6, 2)+str__43+mid_string(((Active*)get_instance(dialogbox_585_instances))->alterables->strings.get(0), 6, 8)+str_ogg_41, 21-1);
        media.stop_channel(20-1);
    }
    event_1606_15_end: ;
}
void Frames::event_func_3719()
{
    // event 1607_15
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_2_lilac_s_dream_1)) goto event_1607_15_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) == (35))) goto event_1607_15_end;
        if (!(!media.is_channel_playing(21-1))) goto event_1607_15_end;
        if (not_always_1607_15 > loop_count) {
            not_always_1607_15 = loop_count + 2;
            goto event_1607_15_end;
        }
        not_always_1607_15 = loop_count + 2;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(40);
            ((Active*)*it)->set_direction(0);
            ((Active*)*it)->force_frame(3);
        }
    }
    event_1607_15_end: ;
}
void Frames::event_func_3720()
{
    // event 1608_15
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_2_lilac_s_dream_1)) goto event_1608_15_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) == (35))) goto event_1608_15_end;
        if (!((media.get_channel_position(-1 +20)) < (810))) goto event_1608_15_end;
        if (once_condition_1608_15) goto event_1608_15_end;
        once_condition_1608_15 = true;
        ((Active*)get_instance(npccouchlilac_564_instances))->set_direction(3);
        ((Active*)get_instance(npccouchlilac_564_instances))->force_frame(0);
        ((Active*)get_instance(npccouchlilac_564_instances))->restore_frame();
    }
    event_1608_15_end: ;
}
void Frames::event_func_3721()
{
    // event 1609_15
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_2_lilac_s_dream_1)) goto event_1609_15_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) == (35))) goto event_1609_15_end;
        if (!((media.get_channel_position(-1 +20)) >= (810))) goto event_1609_15_end;
        if (not_always_1609_15 > loop_count) {
            not_always_1609_15 = loop_count + 2;
            goto event_1609_15_end;
        }
        not_always_1609_15 = loop_count + 2;
        ((Active*)get_instance(npccouchlilac_564_instances))->set_direction(0);
    }
    event_1609_15_end: ;
}
void Frames::event_func_3722()
{
    // event 1610_15
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_2_lilac_s_dream_1)) goto event_1610_15_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) == (36))) goto event_1610_15_end;
        if (once_condition_1610_15) goto event_1610_15_end;
        once_condition_1610_15 = true;
        media.stop_channel(21-1);
    }
    event_1610_15_end: ;
}
void Frames::event_func_3723()
{
    // event 1611_15
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_2_lilac_s_dream_1)) goto event_1611_15_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) == (37))) goto event_1611_15_end;
        if (!((media.get_channel_position(-1 +20)) < (1050))) goto event_1611_15_end;
        if (once_condition_1611_15) goto event_1611_15_end;
        once_condition_1611_15 = true;
        ((Active*)get_instance(npccouchlilac_564_instances))->set_direction(2);
        ((Active*)get_instance(npccouchlilac_564_instances))->force_frame(0);
        ((Active*)get_instance(npccouchlilac_564_instances))->restore_frame();
    }
    event_1611_15_end: ;
}
void Frames::event_func_3724()
{
    // event 1612_15
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_2_lilac_s_dream_1)) goto event_1612_15_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) == (37))) goto event_1612_15_end;
        if (!((media.get_channel_position(-1 +20)) >= (1050))) goto event_1612_15_end;
        if (not_always_1612_15 > loop_count) {
            not_always_1612_15 = loop_count + 2;
            goto event_1612_15_end;
        }
        not_always_1612_15 = loop_count + 2;
        ((Active*)get_instance(npccouchlilac_564_instances))->set_direction(0);
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(40);
            ((Active*)*it)->set_direction(0);
            ((Active*)*it)->force_frame(3);
        }
    }
    event_1612_15_end: ;
}
void Frames::event_func_3725()
{
    // event 1613_15
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_2_lilac_s_dream_1)) goto event_1613_15_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) == (38))) goto event_1613_15_end;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(get_max(((Active*)*it)->get_y()-8, ((Active*)get_instance(furniturefloor4_559_instances, it.current_index, default_active_instance))->get_y()));
            ((Active*)*it)->force_animation(41);
            ((Active*)*it)->set_direction(6);
        }
    }
    event_1613_15_end: ;
}
void Frames::event_func_3726()
{
    // event 1614_15
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_2_lilac_s_dream_1)) goto event_1614_15_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) == (39))) goto event_1614_15_end;
        if (!((media.get_channel_position(-1 +20)) < (1000))) goto event_1614_15_end;
        if (once_condition_1614_15) goto event_1614_15_end;
        once_condition_1614_15 = true;
        ((Active*)get_instance(npccouchlilac_564_instances))->set_direction(4);
        ((Active*)get_instance(npccouchlilac_564_instances))->force_frame(0);
        ((Active*)get_instance(npccouchlilac_564_instances))->restore_frame();
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(40);
            ((Active*)*it)->set_direction(0);
            ((Active*)*it)->force_frame(3);
        }
    }
    event_1614_15_end: ;
}
void Frames::event_func_3727()
{
    // event 1615_15
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_2_lilac_s_dream_1)) goto event_1615_15_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) == (39))) goto event_1615_15_end;
        if (!((media.get_channel_position(-1 +20)) >= (1000))) goto event_1615_15_end;
        if (!((media.get_channel_position(-1 +20)) < (2300))) goto event_1615_15_end;
        if (once_condition_1615_15) goto event_1615_15_end;
        once_condition_1615_15 = true;
        ((Active*)get_instance(npccouchlilac_564_instances))->set_direction(3);
        ((Active*)get_instance(npccouchlilac_564_instances))->force_frame(0);
        ((Active*)get_instance(npccouchlilac_564_instances))->restore_frame();
    }
    event_1615_15_end: ;
}
void Frames::event_func_3728()
{
    // event 1616_15
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_2_lilac_s_dream_1)) goto event_1616_15_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) == (39))) goto event_1616_15_end;
        if (!((media.get_channel_position(-1 +20)) >= (2300))) goto event_1616_15_end;
        if (not_always_1616_15 > loop_count) {
            not_always_1616_15 = loop_count + 2;
            goto event_1616_15_end;
        }
        not_always_1616_15 = loop_count + 2;
        ((Active*)get_instance(npccouchlilac_564_instances))->set_direction(0);
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(40);
            ((Active*)*it)->set_direction(0);
            ((Active*)*it)->force_frame(3);
        }
    }
    event_1616_15_end: ;
}
void Frames::event_func_3729()
{
    // event 1617_15
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_2_lilac_s_dream_1)) goto event_1617_15_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) == (40))) goto event_1617_15_end;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(12);
            ((Active*)*it)->set_x(get_min(((Active*)*it)->get_x()+8, ((Active*)get_instance(furniturefloor5_563_instances))->get_action_x()));
            ((Active*)*it)->restore_frame();
        }
    }
    event_1617_15_end: ;
}
void Frames::event_func_3730()
{
    // event 1618_15
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_2_lilac_s_dream_1)) goto event_1618_15_end;
        if (!((global_values->get(27)) == (0))) goto event_1618_15_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) == (40))) goto event_1618_15_end;
        if (!media.is_channel_playing(20-1)) goto event_1618_15_end;
        if (!(!media.is_channel_playing(21-1))) goto event_1618_15_end;
        media.play(str_data_voices_eng_110+mid_string(((Active*)get_instance(dialogbox_585_instances))->alterables->strings.get(0), 6, 2)+str__43+mid_string(((Active*)get_instance(dialogbox_585_instances))->alterables->strings.get(0), 6, 8)+str_ogg_41, 21-1);
        media.stop_channel(20-1);
    }
    event_1618_15_end: ;
}
void Frames::event_func_3731()
{
    // event 1619_15
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_2_lilac_s_dream_1)) goto event_1619_15_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) == (41))) goto event_1619_15_end;
        if (!(!media.is_channel_playing(21-1))) goto event_1619_15_end;
        if (not_always_1619_15 > loop_count) {
            not_always_1619_15 = loop_count + 2;
            goto event_1619_15_end;
        }
        not_always_1619_15 = loop_count + 2;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(0);
        }
    }
    event_1619_15_end: ;
}
void Frames::event_func_3732()
{
    // event 1620_15
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_2_lilac_s_dream_1)) goto event_1620_15_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) == (41))) goto event_1620_15_end;
        if (not_always_1620_15 > loop_count) {
            not_always_1620_15 = loop_count + 2;
            goto event_1620_15_end;
        }
        not_always_1620_15 = loop_count + 2;
        ((Active*)get_instance(npccouchlilac_564_instances))->set_direction(0);
    }
    event_1620_15_end: ;
}
void Frames::event_func_3733()
{
    // event 1621_15
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_2_lilac_s_dream_1)) goto event_1621_15_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) == (41))) goto event_1621_15_end;
        if (!((media.get_channel_position(-1 +20)) >= (500))) goto event_1621_15_end;
        if (not_always_1621_15 > loop_count) {
            not_always_1621_15 = loop_count + 2;
            goto event_1621_15_end;
        }
        not_always_1621_15 = loop_count + 2;
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(6, 9);
    }
    event_1621_15_end: ;
}
void Frames::event_func_3734()
{
    // event 1622_15
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_2_lilac_s_dream_1)) goto event_1622_15_end;
        if (!(((Active*)get_instance(dialogbox_585_instances))->alterables->flags.is_on(0))) goto event_1622_15_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) == (41))) goto event_1622_15_end;
        if (!(((Active*)get_instance(dialogarrow_587_instances))->flags & VISIBLE)) goto event_1622_15_end;
        media.set_channel_volume(32-1, global_values->get(25));
        media.stop_channel(20-1);
        ((Active*)get_instance(npcshellduck_552_instances))->alterables->values.add(0, 1);
        ((Active*)get_instance(npcshellduck_552_instances))->alterables->values.set(1, 0);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(5, 0);
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_instance(laddertop_374_instances));
            if (parent == NULL) goto pos_end_1622_15_0;
            ((Active*)*it)->set_global_position(parent->get_x() + 0, parent->get_y() + 0);
            pos_end_1622_15_0: ;
        }
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_instance(laddertop_374_instances));
            if (parent == NULL) goto pos_end_1622_15_1;
            ((Active*)*it)->set_global_position(parent->get_x() + 0, parent->get_y() + 0);
            pos_end_1622_15_1: ;
        }
        media.stop_channel(21-1);
    }
    event_1622_15_end: ;
}
void Frames::event_func_3735()
{
    // event 1623_15
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_2_lilac_s_dream_1)) goto event_1623_15_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(0)) == (5))) goto event_1623_15_end;
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(0, 580);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(1, 976);
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(35);
            ((Active*)*it)->restore_frame();
            ((Active*)*it)->set_y(((Active*)*it)->get_y()+3);
            ((Active*)*it)->set_direction(16);
        }
        ((Active*)get_instance(objecttententrance_570_instances))->set_visible(true);
        ((Active*)get_instance(npcshellduck_552_instances))->set_visible(false);
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_speed(25);
        }
    }
    event_1623_15_end: ;
}
void Frames::event_func_3736()
{
    // event 1624_15
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_2_lilac_s_dream_1)) goto event_1624_15_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(0)) == (5))) goto event_1624_15_end;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_y()) > (980))) { it.deselect(); continue; }
        }
        if (!playerskincarol_462_instances.has_selection()) goto event_1624_15_end;
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(24);
            ((Active*)*it)->alterables->values.set(24, -3);
        }
        ((Active*)get_instance(npcshellduck_552_instances))->alterables->values.add(0, 1);
        ((Active*)get_instance(npcshellduck_552_instances))->alterables->values.set(1, 0);
        playerskinsashhair_434_instances.clear_selection();
        for (ObjectIterator it(playerskinsashhair_434_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(0);
        }
        media.play_id(SOUND_COMMON_JUMP_8, -1, 1);
    }
    event_1624_15_end: ;
}
void Frames::event_func_3737()
{
    // event 1625_15
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_2_lilac_s_dream_1)) goto event_1625_15_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(0)) >= (6))) goto event_1625_15_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(0)) <= (7))) goto event_1625_15_end;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(get_min(((Active*)*it)->get_y()+((Active*)*it)->alterables->values.get(24), 1050));
            ((Active*)*it)->alterables->values.add(24, 0.25);
            ((Active*)*it)->set_x(get_max(((Active*)*it)->get_x()-5, ((Active*)get_instance(objecttententrance_570_instances))->get_x()+20));
        }
    }
    event_1625_15_end: ;
}
void Frames::event_func_3738()
{
    // event 1626_15
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_2_lilac_s_dream_1)) goto event_1626_15_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(0)) >= (6))) goto event_1626_15_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(0)) <= (7))) goto event_1626_15_end;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_y()) >= (1050))) { it.deselect(); continue; }
        }
        if (!playerskincarol_462_instances.has_selection()) goto event_1626_15_end;
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(2);
            ((Active*)*it)->force_speed(30);
        }
        playerskincaroltail_461_instances.clear_selection();
        for (ObjectIterator it(playerskincaroltail_461_instances); !it.end(); ++it) {
            ((Active*)*it)->force_speed(30);
        }
    }
    event_1626_15_end: ;
}
void Frames::event_func_3739()
{
    // event 1627_15
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_2_lilac_s_dream_1)) goto event_1627_15_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(0)) == (6))) goto event_1627_15_end;
        ((Active*)get_instance(objecttententrance_570_instances))->set_visible(true);
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(35);
            ((Active*)*it)->restore_frame();
            ((Active*)*it)->set_y(((Active*)*it)->get_y()+3);
            ((Active*)*it)->set_direction(16);
            ((Active*)*it)->force_speed(25);
            ((Active*)*it)->set_visible(true);
        }
    }
    event_1627_15_end: ;
}
void Frames::event_func_3740()
{
    // event 1628_15
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_2_lilac_s_dream_1)) goto event_1628_15_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(0)) == (6))) goto event_1628_15_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_y()) > (980))) { it.deselect(); continue; }
        }
        if (!playerskinsash_435_instances.has_selection()) goto event_1628_15_end;
        ((Active*)get_instance(npcshellduck_552_instances))->alterables->values.add(0, 1);
        ((Active*)get_instance(npcshellduck_552_instances))->alterables->values.set(1, 0);
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(24);
            ((Active*)*it)->alterables->values.set(24, -3);
        }
        media.play_id(SOUND_COMMON_JUMP_8, -1, 1);
    }
    event_1628_15_end: ;
}
void Frames::event_func_3741()
{
    // event 1629_15
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_2_lilac_s_dream_1)) goto event_1629_15_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(0)) == (7))) goto event_1629_15_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(get_min(((Active*)*it)->get_y()+((Active*)*it)->alterables->values.get(24), 1050));
            ((Active*)*it)->alterables->values.add(24, 0.25);
            ((Active*)*it)->set_x(get_max(((Active*)*it)->get_x()-5, ((Active*)get_instance(objecttententrance_570_instances))->get_x()+20));
        }
    }
    event_1629_15_end: ;
}
void Frames::event_func_3742()
{
    // event 1630_15
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_2_lilac_s_dream_1)) goto event_1630_15_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(0)) == (7))) goto event_1630_15_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_y()) >= (1050))) { it.deselect(); continue; }
        }
        if (!playerskinsash_435_instances.has_selection()) goto event_1630_15_end;
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(2);
            ((Active*)*it)->force_speed(30);
        }
        playerskinsashhair_434_instances.clear_selection();
        for (ObjectIterator it(playerskinsashhair_434_instances); !it.end(); ++it) {
            ((Active*)*it)->force_speed(30);
        }
    }
    event_1630_15_end: ;
}
void Frames::event_func_3743()
{
    // event 1631_15
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_2_lilac_s_dream_1)) goto event_1631_15_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(0)) >= (6))) goto event_1631_15_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(0)) <= (7))) goto event_1631_15_end;
        if (!((global_values->get(1)) == (0))) goto event_1631_15_end;
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(0, get_min(((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(0), ((Active*)get_instance(playerskinsash_435_instances, default_active_instance))->get_x()));
    }
    event_1631_15_end: ;
}
void Frames::event_func_3744()
{
    // event 1632_15
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_2_lilac_s_dream_1)) goto event_1632_15_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(0)) >= (6))) goto event_1632_15_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(0)) <= (7))) goto event_1632_15_end;
        if (!((global_values->get(1)) != (0))) goto event_1632_15_end;
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(0, get_min(((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(0), ((Active*)get_instance(playerskincarol_462_instances, default_active_instance))->get_x()));
    }
    event_1632_15_end: ;
}
void Frames::event_func_3745()
{
    // event 1633_15
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_2_lilac_s_dream_1)) goto event_1633_15_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(0)) == (7))) goto event_1633_15_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_x()) <= (((Active*)get_instance(objecttententrance_570_instances))->get_x()+20))) { it.deselect(); continue; }
        }
        if (!playerskinsash_435_instances.has_selection()) goto event_1633_15_end;
        ((Active*)get_instance(npcshellduck_552_instances))->alterables->values.add(0, 1);
        ((Active*)get_instance(npcshellduck_552_instances))->alterables->values.set(1, 0);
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
            ((Active*)*it)->set_x_scale(global_values->get(16));
            ((Active*)*it)->set_y_scale(global_values->get(17));
        }
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(128);
        }
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
        }
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
        }
    }
    event_1633_15_end: ;
}
void Frames::event_func_3746()
{
    // event 1634_15
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_2_lilac_s_dream_1)) goto event_1634_15_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(0)) == (8))) goto event_1634_15_end;
        levelcardfade2_24_instances.clear_selection();
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(5, 4);
        }
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(128-((Active*)*it)->alterables->values.get(5));
        }
    }
    event_1634_15_end: ;
}
void Frames::event_func_3747()
{
    // event 1635_15
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_2_lilac_s_dream_1)) goto event_1635_15_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(0)) == (8))) goto event_1635_15_end;
        levelcardfade2_24_instances.clear_selection();
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) >= (128))) { it.deselect(); continue; }
        }
        if (!levelcardfade2_24_instances.has_selection()) goto event_1635_15_end;
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(5, 0);
        }
        ((Active*)get_instance(npcshellduck_552_instances))->alterables->values.add(0, 1);
        ((Active*)get_instance(npcshellduck_552_instances))->alterables->values.set(1, 0);
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(16);
            ((Active*)*it)->force_animation(40);
            ((Active*)*it)->force_frame(18);
        }
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->set_global_position(1404, 1554);
            pos_end_1635_15_0: ;
        }
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(16);
        }
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->set_global_position(1350, 1554);
            pos_end_1635_15_1: ;
        }
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(11);
            ((Active*)*it)->force_frame(9);
            ((Active*)*it)->restore_frame();
        }
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(16);
            ((Active*)*it)->force_animation(15);
        }
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_instance(tentlight_636_instances));
            if (parent == NULL) goto pos_end_1635_15_2;
            ((Active*)*it)->set_global_position(parent->get_x() + -29, parent->get_y() + 30);
            pos_end_1635_15_2: ;
        }
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->move_back();
            ((Active*)*it)->set_visible(true);
        }
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(true);
        }
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(true);
        }
    }
    event_1635_15_end: ;
}
void Frames::event_func_3748()
{
    // event 1636_15
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_2_lilac_s_dream_1)) goto event_1636_15_end;
        if (once_condition_1636_15) goto event_1636_15_end;
        once_condition_1636_15 = true;
        objectkeystone_328_instances.empty_selection();
        // select single: false true false
        {
            FrameObject * parent = ((Active*)get_instance(tentlight_636_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_objectkeystone_328(parent->x + 0, parent->y + 0), parent->layer);
                objectkeystone_328_instances.add_back();
            }
            {
                FrameObject * new_obj;
                new_obj = add_object(create_objectkeystone_328(parent->x + 0, parent->y + 0), parent->layer);
                objectkeystone_328_instances.add_back();
            }
            {
                FrameObject * new_obj;
                new_obj = add_object(create_objectkeystone_328(parent->x + 0, parent->y + 0), parent->layer);
                objectkeystone_328_instances.add_back();
            }
            {
                FrameObject * new_obj;
                new_obj = add_object(create_objectkeystone_328(parent->x + 0, parent->y + 0), parent->layer);
                objectkeystone_328_instances.add_back();
            }
            {
                FrameObject * new_obj;
                new_obj = add_object(create_objectkeystone_328(parent->x + 0, parent->y + 0), parent->layer);
                objectkeystone_328_instances.add_back();
            }
        }
        torqueshell_635_instances.clear_selection();
        spread_value(torqueshell_635_instances, 0, 0);
        for (ObjectIterator it(torqueshell_635_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((Active*)*it)->alterables->values.get(0));
            ((Active*)*it)->set_visible(true);
        }
    }
    event_1636_15_end: ;
}
void Frames::event_func_3749()
{
    // event 1637_15
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_2_lilac_s_dream_1)) goto event_1637_15_end;
        if (once_condition_1637_15) goto event_1637_15_end;
        once_condition_1637_15 = true;
        objectkeystone_328_instances.clear_selection();
        spread_value(objectkeystone_328_instances, 9, 0);
        for (ObjectIterator it(objectkeystone_328_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(((Active*)*it)->alterables->values.get(9));
            ((Active*)*it)->alterables->values.set(9, ((Active*)*it)->alterables->values.get(9)*72);
        }
    }
    event_1637_15_end: ;
}
void Frames::event_func_3750()
{
    // event 1638_15
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_2_lilac_s_dream_1)) goto event_1638_15_end;
        objectkeystone_328_instances.clear_selection();
        for (ObjectIterator it(objectkeystone_328_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(7, ((Active*)get_instance(tentlight_636_instances))->get_x()+cos_deg(((Active*)*it)->alterables->values.get(9))*64);
            ((Active*)*it)->alterables->values.set(5, ((Active*)get_instance(tentlight_636_instances))->get_y()-sin_deg(((Active*)*it)->alterables->values.get(9))*24);
            ((Active*)*it)->set_scale(1+sin_deg(((Active*)*it)->alterables->values.get(9))*0.25);
            ((Active*)*it)->alterables->values.set(9, (((Active*)*it)->alterables->values.get(9)+2)%MathHelper()%360);
            ((Active*)*it)->alterables->values.set(6, 0);
        }
    }
    event_1638_15_end: ;
}
void Frames::event_func_3751()
{
    // event 1639_15
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_2_lilac_s_dream_1)) goto event_1639_15_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(0)) >= (9))) goto event_1639_15_end;
        media.set_channel_volume(32-1, global_values->get(25)*0.2);
    }
    event_1639_15_end: ;
}
void Frames::event_func_3752()
{
    // event 1640_15
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_2_lilac_s_dream_1)) goto event_1640_15_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(0)) == (9))) goto event_1640_15_end;
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(0, 1320);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(1, 1500);
        levelcardfade2_24_instances.clear_selection();
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(5, 4);
        }
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(((Active*)*it)->alterables->values.get(5));
        }
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->move_back();
        }
        torqueshell_635_instances.clear_selection();
        for (ObjectIterator it(torqueshell_635_instances); !it.end(); ++it) {
            ((Active*)*it)->move_back();
        }
    }
    event_1640_15_end: ;
}
void Frames::event_func_3753()
{
    // event 1641_15
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_2_lilac_s_dream_1)) goto event_1641_15_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(0)) == (9))) goto event_1641_15_end;
        levelcardfade2_24_instances.clear_selection();
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) >= (128))) { it.deselect(); continue; }
        }
        if (!levelcardfade2_24_instances.has_selection()) goto event_1641_15_end;
        ((Active*)get_instance(npcshellduck_552_instances))->alterables->values.add(0, 1);
        ((Active*)get_instance(npcshellduck_552_instances))->alterables->values.set(1, 0);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(4, 42);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(7, 1);
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_1641_15_end: ;
}
void Frames::event_func_3754()
{
    // event 1642_15
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_2_lilac_s_dream_1)) goto event_1642_15_end;
        if (!(((Active*)get_instance(dialogbox_585_instances))->alterables->flags.is_on(0))) goto event_1642_15_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) == (42))) goto event_1642_15_end;
        if (!(((Active*)get_instance(dialogarrow_587_instances))->flags & VISIBLE)) goto event_1642_15_end;
        media.stop_channel(20-1);
        ((Active*)get_instance(npcshellduck_552_instances))->alterables->values.add(0, 1);
        ((Active*)get_instance(npcshellduck_552_instances))->alterables->values.set(1, 0);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(5, 0);
        media.play(str_data_voices_42+global_strings->get(11)+str_to_to_03_01_ogg_111, 21-1, 1);
    }
    event_1642_15_end: ;
}
void Frames::event_func_3755()
{
    // event 1643_15
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_2_lilac_s_dream_1)) goto event_1643_15_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(0)) == (11))) goto event_1643_15_end;
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(38);
            ((Active*)*it)->set_direction(0);
            ((Active*)*it)->force_speed(0);
            ((Active*)*it)->set_y(((Active*)*it)->get_y()+12);
        }
    }
    event_1643_15_end: ;
}
void Frames::event_func_3756()
{
    // event 1644_15
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_2_lilac_s_dream_1)) goto event_1644_15_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(0)) == (11))) goto event_1644_15_end;
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_y()) >= (((Active*)get_instance(playerskinsash_435_instances, default_active_instance))->get_y()))) { it.deselect(); continue; }
        }
        if (!playerskintorque_467_instances.has_selection()) goto event_1644_15_end;
        monitorcrate_426_instances.clear_selection();
        pick_objects_in_zone(monitorcrate_426_instances, 1097, 1359, 1401, 1641);
        for (ObjectIterator it(monitorcrate_426_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(6);
        }
    }
    event_1644_15_end: ;
}
void Frames::event_func_3757()
{
    // event 1645_15
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_2_lilac_s_dream_1)) goto event_1645_15_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(0)) == (11))) goto event_1645_15_end;
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_y()) >= (((Active*)get_instance(playerskinsash_435_instances, default_active_instance))->get_y()))) { it.deselect(); continue; }
        }
        if (!playerskintorque_467_instances.has_selection()) goto event_1645_15_end;
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(((Active*)get_instance(playerskinsash_435_instances, it.current_index, default_active_instance))->get_y());
            ((Active*)*it)->force_speed(50);
        }
        ((Active*)get_instance(npcshellduck_552_instances))->alterables->values.add(0, 1);
        ((Active*)get_instance(npcshellduck_552_instances))->alterables->values.set(1, 0);
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(40);
            ((Active*)*it)->force_frame(0);
        }
    }
    event_1645_15_end: ;
}
void Frames::event_func_3758()
{
    // event 1646_15
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_2_lilac_s_dream_1)) goto event_1646_15_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(0)) == (12))) goto event_1646_15_end;
        ((Active*)get_instance(npcshellduck_552_instances))->alterables->values.add(1, 1);
    }
    event_1646_15_end: ;
}
void Frames::event_func_3759()
{
    // event 1647_15
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_2_lilac_s_dream_1)) goto event_1647_15_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(0)) == (12))) goto event_1647_15_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(1)) > (60))) goto event_1647_15_end;
        ((Active*)get_instance(npcshellduck_552_instances))->alterables->values.add(0, 1);
        ((Active*)get_instance(npcshellduck_552_instances))->alterables->values.set(1, 0);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.add(4, 1);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(7, 1);
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(40);
            ((Active*)*it)->force_frame(6);
        }
    }
    event_1647_15_end: ;
}
void Frames::event_func_3760()
{
    // event 1648_15
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_2_lilac_s_dream_1)) goto event_1648_15_end;
        if (!(((Active*)get_instance(dialogbox_585_instances))->alterables->flags.is_on(0))) goto event_1648_15_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) >= (43))) goto event_1648_15_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) < (47))) goto event_1648_15_end;
        if (!(((Active*)get_instance(dialogarrow_587_instances))->flags & VISIBLE)) goto event_1648_15_end;
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.add(4, 1);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(7, 1);
        ((Active*)get_instance(dialogarrow_587_instances))->set_visible(false);
        media.stop_channel(20-1);
    }
    event_1648_15_end: ;
}
void Frames::event_func_3761()
{
    // event 1649_15
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_2_lilac_s_dream_1)) goto event_1649_15_end;
        objectcrystal_296_instances.clear_selection();
        for (ObjectIterator it(objectcrystal_296_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_x()) > (((Active*)get_instance(playerskintorque_467_instances, default_active_instance))->get_x()-20))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) < (((Active*)get_instance(playerskintorque_467_instances, default_active_instance))->get_x()+20))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_y()) > (((Active*)get_instance(playerskintorque_467_instances, default_active_instance))->get_y()-40))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_y()) < (((Active*)get_instance(playerskintorque_467_instances, default_active_instance))->get_y()+20))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(5)) == (0))) { it.deselect(); continue; }
        }
        if (!objectcrystal_296_instances.has_selection()) goto event_1649_15_end;
        FrameObject * single_instance_1649_15_0; single_instance_1649_15_0 = pick_random(objectcrystal_296_instances);
        if (single_instance_1649_15_0 == NULL) goto event_1649_15_end;
        ((Active*)((Active*)single_instance_1649_15_0))->alterables->values.set(5, 1);
        ((Active*)get_instance(playercharactersensor_400_instances))->alterables->flags.enable(0);
    }
    event_1649_15_end: ;
}
void Frames::event_func_3762()
{
    // event 1650_15
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_2_lilac_s_dream_1)) goto event_1650_15_end;
        objectcrystal_296_instances.clear_selection();
        for (ObjectIterator it(objectcrystal_296_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_x()) > (((Active*)get_instance(playerskincarol_462_instances, default_active_instance))->get_x()-20))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) < (((Active*)get_instance(playerskincarol_462_instances, default_active_instance))->get_x()+20))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_y()) > (((Active*)get_instance(playerskincarol_462_instances, default_active_instance))->get_y()-40))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_y()) < (((Active*)get_instance(playerskincarol_462_instances, default_active_instance))->get_y()+20))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(5)) == (0))) { it.deselect(); continue; }
        }
        if (!objectcrystal_296_instances.has_selection()) goto event_1650_15_end;
        FrameObject * single_instance_1650_15_0; single_instance_1650_15_0 = pick_random(objectcrystal_296_instances);
        if (single_instance_1650_15_0 == NULL) goto event_1650_15_end;
        ((Active*)((Active*)single_instance_1650_15_0))->alterables->values.set(5, 1);
        ((Active*)get_instance(playercharactersensor_400_instances))->alterables->flags.enable(0);
    }
    event_1650_15_end: ;
}
void Frames::event_func_3763()
{
    // event 1651_15
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_2_lilac_s_dream_1)) goto event_1651_15_end;
        objectcrystal_296_instances.clear_selection();
        for (ObjectIterator it(objectcrystal_296_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_x()) > (((Active*)get_instance(playerskinsash_435_instances, default_active_instance))->get_x()-20))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) < (((Active*)get_instance(playerskinsash_435_instances, default_active_instance))->get_x()+20))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_y()) > (((Active*)get_instance(playerskinsash_435_instances, default_active_instance))->get_y()-40))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_y()) < (((Active*)get_instance(playerskinsash_435_instances, default_active_instance))->get_y()+20))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(5)) == (0))) { it.deselect(); continue; }
        }
        if (!objectcrystal_296_instances.has_selection()) goto event_1651_15_end;
        FrameObject * single_instance_1651_15_0; single_instance_1651_15_0 = pick_random(objectcrystal_296_instances);
        if (single_instance_1651_15_0 == NULL) goto event_1651_15_end;
        ((Active*)((Active*)single_instance_1651_15_0))->alterables->values.set(5, 1);
        ((Active*)get_instance(playercharactersensor_400_instances))->alterables->flags.enable(0);
    }
    event_1651_15_end: ;
}
void Frames::event_func_3764()
{
    // event 1652_15
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_2_lilac_s_dream_1)) goto event_1652_15_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) == (44))) goto event_1652_15_end;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_x()) > (((Active*)get_instance(playerskintorque_467_instances, default_active_instance))->get_x()+50))) { it.deselect(); continue; }
        }
        if (!playerskincarol_462_instances.has_selection()) goto event_1652_15_end;
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(2);
            ((Active*)*it)->force_speed(30);
        }
        playerskincaroltail_461_instances.clear_selection();
        for (ObjectIterator it(playerskincaroltail_461_instances); !it.end(); ++it) {
            ((Active*)*it)->force_speed(30);
        }
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->get_x()-5);
        }
        ((Active*)get_instance(dialogarrow_587_instances))->set_visible(false);
    }
    event_1652_15_end: ;
}
void Frames::event_func_3765()
{
    // event 1653_15
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_2_lilac_s_dream_1)) goto event_1653_15_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) == (44))) goto event_1653_15_end;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_x()) <= (((Active*)get_instance(playerskintorque_467_instances, default_active_instance))->get_x()+50))) { it.deselect(); continue; }
        }
        if (!playerskincarol_462_instances.has_selection()) goto event_1653_15_end;
        if (not_always_1653_15 > loop_count) {
            not_always_1653_15 = loop_count + 2;
            goto event_1653_15_end;
        }
        not_always_1653_15 = loop_count + 2;
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(40);
            ((Active*)*it)->force_frame(27);
        }
        ((Active*)get_instance(dialogarrow_587_instances))->set_visible(true);
    }
    event_1653_15_end: ;
}
void Frames::event_func_3766()
{
    // event 1654_15
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_2_lilac_s_dream_1)) goto event_1654_15_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) == (45))) goto event_1654_15_end;
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_x()) > (((Active*)get_instance(playerskincarol_462_instances, default_active_instance))->get_x()-100))) { it.deselect(); continue; }
        }
        if (!playerskintorque_467_instances.has_selection()) goto event_1654_15_end;
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(get_max(((Active*)*it)->get_x()-3, ((Active*)get_instance(playerskincarol_462_instances, it.current_index, default_active_instance))->get_x()-100));
        }
        ((Active*)get_instance(dialogarrow_587_instances))->set_visible(false);
    }
    event_1654_15_end: ;
}
void Frames::event_func_3767()
{
    // event 1655_15
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_2_lilac_s_dream_1)) goto event_1655_15_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) == (45))) goto event_1655_15_end;
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_x()) <= (((Active*)get_instance(playerskincarol_462_instances, default_active_instance))->get_x()-100))) { it.deselect(); continue; }
        }
        if (!playerskintorque_467_instances.has_selection()) goto event_1655_15_end;
        if (not_always_1655_15 > loop_count) {
            not_always_1655_15 = loop_count + 2;
            goto event_1655_15_end;
        }
        not_always_1655_15 = loop_count + 2;
        ((Active*)get_instance(dialogarrow_587_instances))->set_visible(true);
    }
    event_1655_15_end: ;
}
void Frames::event_func_3768()
{
    // event 1656_15
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_2_lilac_s_dream_1)) goto event_1656_15_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) == (46))) goto event_1656_15_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_x()) > (((Active*)get_instance(playerskincarol_462_instances, default_active_instance))->get_x()-30))) { it.deselect(); continue; }
        }
        if (!playerskinsash_435_instances.has_selection()) goto event_1656_15_end;
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(2);
            ((Active*)*it)->force_speed(30);
            ((Active*)*it)->set_x(((Active*)*it)->get_x()-5);
        }
        playerskinsashhair_434_instances.clear_selection();
        for (ObjectIterator it(playerskinsashhair_434_instances); !it.end(); ++it) {
            ((Active*)*it)->force_speed(30);
        }
        ((Active*)get_instance(dialogarrow_587_instances))->set_visible(false);
    }
    event_1656_15_end: ;
}
void Frames::event_func_3769()
{
    // event 1657_15
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_2_lilac_s_dream_1)) goto event_1657_15_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) == (46))) goto event_1657_15_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_x()) <= (((Active*)get_instance(playerskincarol_462_instances, default_active_instance))->get_x()-30))) { it.deselect(); continue; }
        }
        if (!playerskinsash_435_instances.has_selection()) goto event_1657_15_end;
        if (not_always_1657_15 > loop_count) {
            not_always_1657_15 = loop_count + 2;
            goto event_1657_15_end;
        }
        not_always_1657_15 = loop_count + 2;
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(40);
            ((Active*)*it)->force_frame(0);
        }
        ((Active*)get_instance(dialogarrow_587_instances))->set_visible(true);
    }
    event_1657_15_end: ;
}
void Frames::event_func_3770()
{
    // event 1658_15
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_2_lilac_s_dream_1)) goto event_1658_15_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) == (46))) goto event_1658_15_end;
        if (!((media.get_channel_position(-1 +20)) > (1500))) goto event_1658_15_end;
        if (not_always_1658_15 > loop_count) {
            not_always_1658_15 = loop_count + 2;
            goto event_1658_15_end;
        }
        not_always_1658_15 = loop_count + 2;
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(6, 6);
    }
    event_1658_15_end: ;
}
void Frames::event_func_3771()
{
    // event 1659_15
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_2_lilac_s_dream_1)) goto event_1659_15_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) == (48))) goto event_1659_15_end;
        if (not_always_1659_15 > loop_count) {
            not_always_1659_15 = loop_count + 2;
            goto event_1659_15_end;
        }
        not_always_1659_15 = loop_count + 2;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(0);
        }
    }
    event_1659_15_end: ;
}
void Frames::event_func_3772()
{
    // event 1660_15
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_2_lilac_s_dream_1)) goto event_1660_15_end;
        if (!(((Active*)get_instance(dialogbox_585_instances))->alterables->flags.is_on(0))) goto event_1660_15_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) == (47))) goto event_1660_15_end;
        if (!(((Active*)get_instance(dialogarrow_587_instances))->flags & VISIBLE)) goto event_1660_15_end;
        media.stop_channel(20-1);
        ((Active*)get_instance(npcshellduck_552_instances))->alterables->values.add(0, 1);
        ((Active*)get_instance(npcshellduck_552_instances))->alterables->values.set(1, 0);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(5, 0);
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
            ((Active*)*it)->set_x_scale(global_values->get(16));
            ((Active*)*it)->set_y_scale(global_values->get(17));
        }
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(128);
        }
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(0);
        }
    }
    event_1660_15_end: ;
}
void Frames::event_func_3773()
{
    // event 1661_15
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_2_lilac_s_dream_1)) goto event_1661_15_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(0)) == (14))) goto event_1661_15_end;
        levelcardfade2_24_instances.clear_selection();
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(5, 4);
        }
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(128-((Active*)*it)->alterables->values.get(5));
        }
    }
    event_1661_15_end: ;
}
void Frames::event_func_3774()
{
    // event 1662_15
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_2_lilac_s_dream_1)) goto event_1662_15_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(0)) == (14))) goto event_1662_15_end;
        levelcardfade2_24_instances.clear_selection();
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) >= (128))) { it.deselect(); continue; }
        }
        if (!levelcardfade2_24_instances.has_selection()) goto event_1662_15_end;
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(5, 0);
        }
        ((Active*)get_instance(npcshellduck_552_instances))->alterables->values.set(1, 0);
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(16);
            ((Active*)*it)->force_animation(40);
            ((Active*)*it)->force_frame(0);
        }
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->set_global_position(1342, 1554);
            pos_end_1662_15_0: ;
        }
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(0);
            ((Active*)*it)->force_animation(40);
        }
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->set_global_position(1224, 1554);
            pos_end_1662_15_1: ;
        }
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->move_back();
            ((Active*)*it)->set_visible(true);
        }
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(true);
        }
        monitorbroken_348_instances.clear_selection();
        for (ObjectIterator it(monitorbroken_348_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        ((Active*)get_instance(npcshellduck_552_instances))->alterables->values.set(0, 15);
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->move_front();
        }
        monitorcrate_426_instances.clear_selection();
        for (ObjectIterator it(monitorcrate_426_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(16);
        }
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->set_global_position(1310, 1554);
            pos_end_1662_15_2: ;
        }
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(40);
            ((Active*)*it)->force_frame(0);
            ((Active*)*it)->set_visible(true);
        }
        torqueshell_635_instances.clear_selection();
        for (ObjectIterator it(torqueshell_635_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(57);
        }
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(72);
        }
    }
    event_1662_15_end: ;
}
void Frames::event_func_3775()
{
    // event 1663_15
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_2_lilac_s_dream_1)) goto event_1663_15_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(0)) == (15))) goto event_1663_15_end;
        if (!((levelcardfade2_24_instances.size()) == (0))) goto event_1663_15_end;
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
            ((Active*)*it)->set_x_scale(global_values->get(16));
            ((Active*)*it)->set_y_scale(global_values->get(17));
        }
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(0);
        }
    }
    event_1663_15_end: ;
}
void Frames::event_func_3776()
{
    // event 1664_15
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_2_lilac_s_dream_1)) goto event_1664_15_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(0)) == (15))) goto event_1664_15_end;
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(0, 1272);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(1, 1500);
        levelcardfade2_24_instances.clear_selection();
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(5, 4);
        }
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(((Active*)*it)->alterables->values.get(5));
        }
        torqueshell_635_instances.clear_selection();
        for (ObjectIterator it(torqueshell_635_instances); !it.end(); ++it) {
            ((Active*)*it)->move_back();
        }
        playerskincaroltail_461_instances.clear_selection();
        for (ObjectIterator it(playerskincaroltail_461_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(128);
        }
        playerskinsashhair_434_instances.clear_selection();
        for (ObjectIterator it(playerskinsashhair_434_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(128);
        }
    }
    event_1664_15_end: ;
}
void Frames::event_func_3777()
{
    // event 1665_15
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_2_lilac_s_dream_1)) goto event_1665_15_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) == (52))) goto event_1665_15_end;
        if (not_always_1665_15 > loop_count) {
            not_always_1665_15 = loop_count + 2;
            goto event_1665_15_end;
        }
        not_always_1665_15 = loop_count + 2;
        ((Active*)get_instance(dialogbox_585_instances))->force_frame(3);
        ((Active*)get_instance(dialogbox2_586_instances))->set_y(((Active*)get_instance(dialogbox2_586_instances))->get_y()+20);
    }
    event_1665_15_end: ;
}
void Frames::event_func_3778()
{
    // event 1666_15
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_2_lilac_s_dream_1)) goto event_1666_15_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) == (54))) goto event_1666_15_end;
        if (not_always_1666_15 > loop_count) {
            not_always_1666_15 = loop_count + 2;
            goto event_1666_15_end;
        }
        not_always_1666_15 = loop_count + 2;
        ((Active*)get_instance(dialogbox_585_instances))->force_frame(0);
        ((Active*)get_instance(dialogbox2_586_instances))->set_y(((Active*)get_instance(dialogbox2_586_instances))->get_y()-20);
    }
    event_1666_15_end: ;
}
void Frames::event_func_3779()
{
    // event 1667_15
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_2_lilac_s_dream_1)) goto event_1667_15_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(0)) == (15))) goto event_1667_15_end;
        levelcardfade2_24_instances.clear_selection();
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) >= (128))) { it.deselect(); continue; }
        }
        if (!levelcardfade2_24_instances.has_selection()) goto event_1667_15_end;
        ((Active*)get_instance(npcshellduck_552_instances))->alterables->values.add(0, 1);
        ((Active*)get_instance(npcshellduck_552_instances))->alterables->values.set(1, 0);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(4, 52);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(7, 1);
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_1667_15_end: ;
}
void Frames::event_func_3780()
{
    // event 1668_15
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_2_lilac_s_dream_1)) goto event_1668_15_end;
        if (!(((Active*)get_instance(dialogbox_585_instances))->alterables->flags.is_on(0))) goto event_1668_15_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) == (52))) goto event_1668_15_end;
        if (!(((Active*)get_instance(dialogarrow_587_instances))->flags & VISIBLE)) goto event_1668_15_end;
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.add(4, 1);
    }
    event_1668_15_end: ;
}
void Frames::event_func_3781()
{
    // event 1669_15
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_2_lilac_s_dream_1)) goto event_1669_15_end;
        if (!(((Active*)get_instance(dialogbox_585_instances))->alterables->flags.is_on(0))) goto event_1669_15_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) >= (49))) goto event_1669_15_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) != (52))) goto event_1669_15_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) < (56))) goto event_1669_15_end;
        if (!(((Active*)get_instance(dialogarrow_587_instances))->flags & VISIBLE)) goto event_1669_15_end;
        media.stop_channel(20-1);
    }
    event_1669_15_end: ;
}
void Frames::event_func_3782()
{
    // event 1670_15
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_2_lilac_s_dream_1)) goto event_1670_15_end;
        if (!(((Active*)get_instance(dialogbox_585_instances))->alterables->flags.is_on(0))) goto event_1670_15_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) >= (49))) goto event_1670_15_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) < (56))) goto event_1670_15_end;
        if (!(((Active*)get_instance(dialogarrow_587_instances))->flags & VISIBLE)) goto event_1670_15_end;
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.add(4, 1);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(7, 1);
        ((Active*)get_instance(dialogarrow_587_instances))->set_visible(false);
    }
    event_1670_15_end: ;
}
void Frames::event_func_3783()
{
    // event 1671_15
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_2_lilac_s_dream_1)) goto event_1671_15_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) == (54))) goto event_1671_15_end;
        if (!((media.get_channel_position(-1 +20)) > (1500))) goto event_1671_15_end;
        if (not_always_1671_15 > loop_count) {
            not_always_1671_15 = loop_count + 2;
            goto event_1671_15_end;
        }
        not_always_1671_15 = loop_count + 2;
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(6, 75);
    }
    event_1671_15_end: ;
}
void Frames::event_func_3784()
{
    // event 1672_15
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_2_lilac_s_dream_1)) goto event_1672_15_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) == (56))) goto event_1672_15_end;
        ((Active*)get_instance(npcshellduck_552_instances))->alterables->values.set(0, 18);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(4, 64);
    }
    event_1672_15_end: ;
}
void Frames::event_func_3785()
{
    // event 1673_15
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_2_lilac_s_dream_1)) goto event_1673_15_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) == (56))) goto event_1673_15_end;
        if (not_always_1673_15 > loop_count) {
            not_always_1673_15 = loop_count + 2;
            goto event_1673_15_end;
        }
        not_always_1673_15 = loop_count + 2;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(0);
        }
        playerskincaroltail_461_instances.clear_selection();
        for (ObjectIterator it(playerskincaroltail_461_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(0);
        }
    }
    event_1673_15_end: ;
}
void Frames::event_func_3786()
{
    // event 1674_15
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_2_lilac_s_dream_1)) goto event_1674_15_end;
        if (!(((Active*)get_instance(dialogbox_585_instances))->alterables->flags.is_on(0))) goto event_1674_15_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) == (56))) goto event_1674_15_end;
        if (!(((Active*)get_instance(dialogarrow_587_instances))->flags & VISIBLE)) goto event_1674_15_end;
        media.stop_channel(20-1);
        media.play(str_data_voices_42+global_strings->get(11)+str_li_li_07_11_ogg_112, 21-1, 1);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(5, 0);
        ((Active*)get_instance(npcshellduck_552_instances))->alterables->values.add(0, 1);
        ((Active*)get_instance(npcshellduck_552_instances))->alterables->values.set(1, 0);
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(41);
            ((Active*)*it)->set_direction(18);
        }
        playerskincaroltail_461_instances.clear_selection();
        for (ObjectIterator it(playerskincaroltail_461_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(128);
        }
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->restore_speed();
        }
    }
    event_1674_15_end: ;
}
void Frames::event_func_3787()
{
    // event 1675_15
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_2_lilac_s_dream_1)) goto event_1675_15_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(0)) == (17))) goto event_1675_15_end;
        ((Active*)get_instance(npcshellduck_552_instances))->alterables->values.add(1, 1);
    }
    event_1675_15_end: ;
}
void Frames::event_func_3788()
{
    // event 1676_15
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_2_lilac_s_dream_1)) goto event_1676_15_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(0)) == (17))) goto event_1676_15_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(1)) < (40))) goto event_1676_15_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(78);
        }
    }
    event_1676_15_end: ;
}
void Frames::event_func_3789()
{
    // event 1677_15
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_2_lilac_s_dream_1)) goto event_1677_15_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(0)) == (17))) goto event_1677_15_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(1)) >= (40))) goto event_1677_15_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(72);
        }
    }
    event_1677_15_end: ;
}
