#include "events.h"
#include "framedata.h"
#include "lists.h"
#include "media.h"
#include "objects.h"
#include "bitarray.h"

void Frames::event_func_18842()
{
    // event 1464_80
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_meeting_with_gong_1)) goto event_1464_80_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(0)) >= (1))) goto event_1464_80_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(0)) <= (2))) goto event_1464_80_end;
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_x()) >= (((Active*)get_instance(npcshellduck_552_instances))->get_x()-40))) { it.deselect(); continue; }
        }
        if (!playerskinmilla_463_instances.has_selection()) goto event_1464_80_end;
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(40);
        }
    }
    event_1464_80_end: ;
}
void Frames::event_func_18843()
{
    // event 1465_80
    bool or_result_1465_80 = false;
    bool or_temp_result_1465_80_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_meeting_with_gong_1)) goto or_event_1465_80_0_end;
        inputsp1_21_instances.clear_selection();
        for (ObjectIterator it(inputsp1_21_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(12)) == (1))) { it.deselect(); continue; }
        }
        if (!inputsp1_21_instances.has_selection()) goto or_event_1465_80_0_end;
        or_result_1465_80 = true;
        or_temp_result_1465_80_0 = true;
    }
    or_event_1465_80_0_end: ;
    inputsp1_21_instances.clear_saved_selection();
    if (or_temp_result_1465_80_0) {
        inputsp1_21_instances.save_selection();
    }
    // event 1465_80
    bool or_temp_result_1465_80_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_meeting_with_gong_1)) goto or_event_1465_80_1_end;
        inputsp1_21_instances.clear_selection();
        for (ObjectIterator it(inputsp1_21_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(13)) == (1))) { it.deselect(); continue; }
        }
        if (!inputsp1_21_instances.has_selection()) goto or_event_1465_80_1_end;
        or_result_1465_80 = true;
        or_temp_result_1465_80_1 = true;
    }
    or_event_1465_80_1_end: ;
    if (or_temp_result_1465_80_1) {
        inputsp1_21_instances.save_selection();
    }
    // event 1465_80
    bool or_temp_result_1465_80_2 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_meeting_with_gong_1)) goto or_event_1465_80_2_end;
        inputsp1_21_instances.clear_selection();
        for (ObjectIterator it(inputsp1_21_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(14)) == (1))) { it.deselect(); continue; }
        }
        if (!inputsp1_21_instances.has_selection()) goto or_event_1465_80_2_end;
        or_result_1465_80 = true;
        or_temp_result_1465_80_2 = true;
        or_event_1465_80_2_end: ;
        if (or_temp_result_1465_80_2) {
            inputsp1_21_instances.save_selection();
        }
        if (!or_result_1465_80) goto or_final_or_event_1465_80_2_end;
        inputsp1_21_instances.empty_selection();
        if (or_temp_result_1465_80_0 || or_temp_result_1465_80_1 || or_temp_result_1465_80_2) {
            inputsp1_21_instances.restore_selection();
        }
        dialogbox_585_instances.clear_selection();
        for (ObjectIterator it(dialogbox_585_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(0);
        }
    }
    or_final_or_event_1465_80_2_end: ;
}
void Frames::event_func_18844()
{
    // event 1466_80
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_meeting_with_gong_1)) goto event_1466_80_end;
        if (!(((Active*)get_instance(dialogbox_585_instances))->alterables->flags.is_on(0))) goto event_1466_80_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) == (0))) goto event_1466_80_end;
        if (!(((Active*)get_instance(dialogarrow_587_instances))->flags & VISIBLE)) goto event_1466_80_end;
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.add(4, 1);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(7, 1);
        ((Active*)get_instance(dialogarrow_587_instances))->set_visible(false);
        media.stop_channel(20-1);
    }
    event_1466_80_end: ;
}
void Frames::event_func_18845()
{
    // event 1467_80
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_meeting_with_gong_1)) goto event_1467_80_end;
        if (!(((Active*)get_instance(dialogbox_585_instances))->alterables->flags.is_on(0))) goto event_1467_80_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) == (1))) goto event_1467_80_end;
        if (!(((Active*)get_instance(dialogarrow_587_instances))->flags & VISIBLE)) goto event_1467_80_end;
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_x()) >= (((Active*)get_instance(npcshellduck_552_instances))->get_x()-40))) { it.deselect(); continue; }
        }
        if (!playerskinmilla_463_instances.has_selection()) goto event_1467_80_end;
        media.stop_channel(20-1);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(5, 0);
        ((Active*)get_instance(npcshellduck_552_instances))->alterables->values.add(0, 1);
        ((Active*)get_instance(npcshellduck_552_instances))->alterables->values.set(1, 0);
    }
    event_1467_80_end: ;
}
void Frames::event_func_18846()
{
    // event 1468_80
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_meeting_with_gong_1)) goto event_1468_80_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(0)) == (3))) goto event_1468_80_end;
        ((Active*)get_instance(npcshellduck_552_instances))->alterables->values.add(1, 1);
    }
    event_1468_80_end: ;
}
void Frames::event_func_18847()
{
    // event 1469_80
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_meeting_with_gong_1)) goto event_1469_80_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(0)) == (3))) goto event_1469_80_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(1)) == (15))) goto event_1469_80_end;
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(16);
        }
    }
    event_1469_80_end: ;
}
void Frames::event_func_18848()
{
    // event 1470_80
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_meeting_with_gong_1)) goto event_1470_80_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(0)) == (3))) goto event_1470_80_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(1)) == (30))) goto event_1470_80_end;
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(11);
            ((Active*)*it)->restore_speed();
            ((Active*)*it)->restore_frame();
        }
    }
    event_1470_80_end: ;
}
void Frames::event_func_18849()
{
    // event 1471_80
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_meeting_with_gong_1)) goto event_1471_80_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(0)) == (3))) goto event_1471_80_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(1)) > (60))) goto event_1471_80_end;
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(40);
            ((Active*)*it)->force_frame(9);
        }
        ((Active*)get_instance(npcshellduck_552_instances))->alterables->values.add(0, 1);
        ((Active*)get_instance(npcshellduck_552_instances))->alterables->values.set(1, 0);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.add(4, 1);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(7, 1);
    }
    event_1471_80_end: ;
}
void Frames::event_func_18850()
{
    // event 1472_80
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_meeting_with_gong_1)) goto event_1472_80_end;
        if (!(((Active*)get_instance(dialogbox_585_instances))->alterables->flags.is_on(0))) goto event_1472_80_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) == (2))) goto event_1472_80_end;
        if (!(((Active*)get_instance(dialogarrow_587_instances))->flags & VISIBLE)) goto event_1472_80_end;
        media.stop_channel(20-1);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(5, 0);
        ((Active*)get_instance(npcshellduck_552_instances))->alterables->values.add(0, 1);
        ((Active*)get_instance(npcshellduck_552_instances))->alterables->values.set(1, 0);
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(16);
        }
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(11);
            ((Active*)*it)->restore_frame();
        }
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(11);
            ((Active*)*it)->restore_frame();
        }
    }
    event_1472_80_end: ;
}
void Frames::event_func_18851()
{
    // event 1473_80
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_meeting_with_gong_1)) goto event_1473_80_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(0)) == (5))) goto event_1473_80_end;
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.sub(1, 3);
    }
    event_1473_80_end: ;
}
void Frames::event_func_18852()
{
    // event 1474_80
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_meeting_with_gong_1)) goto event_1474_80_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(0)) == (5))) goto event_1474_80_end;
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_y()) > (frame_bottom()+40))) { it.deselect(); continue; }
        }
        if (!playerskinmilla_463_instances.has_selection()) goto event_1474_80_end;
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(23, ((Active*)get_single(playerskinmilla_463_instances, default_active_instance))->get_x());
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(24, ((Active*)get_single(playerskinmilla_463_instances, default_active_instance))->get_y());
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(16, -1);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(0, 4);
        SavedSelection extra_playerskinmilla_463_instances(playerskinmilla_463_instances);
        // Problem objs: set([(463, 2)])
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
        // {(463, 2): 'extra_playerskinmilla_463_instances'}
        // {(463, 2): 'extra_playerskinmilla_463_instances'}
        ((Active*)get_instance(playerinput_19_instances))->alterables->values.set(12, 1);
        ((Active*)get_instance(npcshellduck_552_instances))->alterables->values.add(0, 1);
        ((Active*)get_instance(npcshellduck_552_instances))->alterables->values.set(1, 0);
        for (SavedIterator it(extra_playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->restore_frame();
        }
    }
    event_1474_80_end: ;
}
void Frames::event_func_18853()
{
    // event 1475_80
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_meeting_with_gong_1)) goto event_1475_80_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(0)) == (6))) goto event_1475_80_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(24)) > (776))) goto event_1475_80_end;
        ((Active*)get_instance(playerinput_19_instances))->alterables->values.set(4, 1);
        ((Active*)get_instance(playerinput_19_instances))->alterables->values.set(10, 1);
    }
    event_1475_80_end: ;
}
void Frames::event_func_18854()
{
    // event 1476_80
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_meeting_with_gong_1)) goto event_1476_80_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(0)) == (6))) goto event_1476_80_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(24)) < (840))) goto event_1476_80_end;
        ((Active*)get_instance(playerinput_19_instances))->alterables->values.set(2, 1);
    }
    event_1476_80_end: ;
}
void Frames::event_func_18855()
{
    // event 1477_80
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_meeting_with_gong_1)) goto event_1477_80_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(0)) == (6))) goto event_1477_80_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(24)) < (760))) goto event_1477_80_end;
        ((Active*)get_instance(playerinput_19_instances))->alterables->values.set(4, 0);
        ((Active*)get_instance(playerinput_19_instances))->alterables->values.set(10, 0);
    }
    event_1477_80_end: ;
}
void Frames::event_func_18856()
{
    // event 1478_80
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_meeting_with_gong_1)) goto event_1478_80_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(0)) == (6))) goto event_1478_80_end;
        ((Active*)get_instance(npcshellduck_552_instances))->alterables->values.add(1, 1);
    }
    event_1478_80_end: ;
}
void Frames::event_func_18857()
{
    // event 1479_80
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_meeting_with_gong_1)) goto event_1479_80_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(0)) == (6))) goto event_1479_80_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(1)) > (160))) goto event_1479_80_end;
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
        // {(24, 2): 'levelcardfade2_24_instances'}
    }
    event_1479_80_end: ;
}
void Frames::event_func_18858()
{
    // event 1480_80
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_meeting_with_gong_1)) goto event_1480_80_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(0)) == (7))) goto event_1480_80_end;
        levelcardfade2_24_instances.clear_selection();
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(5, 4);
        }
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(128-((Active*)*it)->alterables->values.get(5));
        }
    }
    event_1480_80_end: ;
}
void Frames::event_func_18859()
{
    // event 1481_80
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_meeting_with_gong_1)) goto event_1481_80_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(0)) == (7))) goto event_1481_80_end;
        levelcardfade2_24_instances.clear_selection();
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) >= (128))) { it.deselect(); continue; }
        }
        if (!levelcardfade2_24_instances.has_selection()) goto event_1481_80_end;
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(5, 0);
        }
        ((Active*)get_instance(npcshellduck_552_instances))->alterables->values.set(1, 0);
        ((Active*)get_instance(npcshellduck_552_instances))->alterables->values.set(0, 8);
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(((Active*)get_instance(npcgong_653_instances, it.current_index, default_active_instance))->get_y()+1);
            ((Active*)*it)->set_x(2600);
        }
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(((Active*)get_instance(npcgong_653_instances, it.current_index, default_active_instance))->get_y()+1);
            ((Active*)*it)->set_x(2680);
        }
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(((Active*)get_instance(npcgong_653_instances, it.current_index, default_active_instance))->get_y()+1);
            ((Active*)*it)->set_x(((Active*)get_instance(npcgong_653_instances, it.current_index, default_active_instance))->get_x()+160);
            ((Active*)*it)->force_animation(40);
        }
        ((Active*)get_instance(npcshellduck_552_instances))->set_y(((Active*)get_instance(npcgong_653_instances, default_active_instance))->get_y());
        ((Active*)get_instance(npcshellduck_552_instances))->set_x(2500);
        npcgong_653_instances.clear_selection();
        for (ObjectIterator it(npcgong_653_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(5);
        }
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(3);
        }
    }
    event_1481_80_end: ;
}
void Frames::event_func_18860()
{
    // event 1482_80
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_meeting_with_gong_1)) goto event_1482_80_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(0)) == (8))) goto event_1482_80_end;
        levelcardfade2_24_instances.clear_selection();
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(5, 4);
        }
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(((Active*)*it)->alterables->values.get(5));
        }
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(0, 2100);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(1, 700);
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(true);
        }
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(true);
        }
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(true);
        }
    }
    event_1482_80_end: ;
}
void Frames::event_func_18861()
{
    // event 1483_80
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_meeting_with_gong_1)) goto event_1483_80_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(0)) == (8))) goto event_1483_80_end;
        levelcardfade2_24_instances.clear_selection();
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) >= (128))) { it.deselect(); continue; }
        }
        if (!levelcardfade2_24_instances.has_selection()) goto event_1483_80_end;
        ((Active*)get_instance(npcshellduck_552_instances))->alterables->values.add(0, 1);
        ((Active*)get_instance(npcshellduck_552_instances))->alterables->values.set(1, 0);
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_1483_80_end: ;
}
void Frames::event_func_18862()
{
    // event 1484_80
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_meeting_with_gong_1)) goto event_1484_80_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(0)) >= (8))) goto event_1484_80_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(0)) <= (9))) goto event_1484_80_end;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(1);
            ((Active*)*it)->set_direction(16);
            ((Active*)*it)->set_x(((Active*)*it)->get_x()-4);
            ((Active*)*it)->force_speed(30);
        }
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(1);
            ((Active*)*it)->set_direction(16);
            ((Active*)*it)->set_x(((Active*)*it)->get_x()-4);
            ((Active*)*it)->force_speed(30);
        }
        ((Active*)get_instance(npcshellduck_552_instances))->force_animation(1);
        ((Active*)get_instance(npcshellduck_552_instances))->set_direction(16);
        ((Active*)get_instance(npcshellduck_552_instances))->set_x(((Active*)get_instance(npcshellduck_552_instances))->get_x()-4);
    }
    event_1484_80_end: ;
}
void Frames::event_func_18863()
{
    // event 1485_80
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_meeting_with_gong_1)) goto event_1485_80_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(0)) == (9))) goto event_1485_80_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->get_x()) < (((Active*)get_instance(playerskinmilla_463_instances, default_active_instance))->get_x()+160))) goto event_1485_80_end;
        ((Active*)get_instance(npcshellduck_552_instances))->force_animation(5);
        ((Active*)get_instance(npcshellduck_552_instances))->alterables->values.add(0, 1);
    }
    event_1485_80_end: ;
}
void Frames::event_func_18864()
{
    // event 1486_80
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_meeting_with_gong_1)) goto event_1486_80_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(0)) == (10))) goto event_1486_80_end;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(1);
            ((Active*)*it)->set_direction(16);
            ((Active*)*it)->set_x(((Active*)*it)->get_x()-4);
            ((Active*)*it)->force_speed(30);
        }
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(1);
            ((Active*)*it)->set_direction(16);
            ((Active*)*it)->set_x(((Active*)*it)->get_x()-4);
            ((Active*)*it)->force_speed(30);
        }
    }
    event_1486_80_end: ;
}
void Frames::event_func_18865()
{
    // event 1487_80
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_meeting_with_gong_1)) goto event_1487_80_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(0)) == (10))) goto event_1487_80_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_x()) < (((Active*)get_instance(npcshellduck_552_instances))->get_x()+60))) { it.deselect(); continue; }
        }
        if (!playerskinsash_435_instances.has_selection()) goto event_1487_80_end;
        ((Active*)get_instance(npcshellduck_552_instances))->force_animation(5);
        ((Active*)get_instance(npcshellduck_552_instances))->alterables->values.add(0, 1);
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(40);
        }
    }
    event_1487_80_end: ;
}
void Frames::event_func_18866()
{
    // event 1488_80
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_meeting_with_gong_1)) goto event_1488_80_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(0)) == (11))) goto event_1488_80_end;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(1);
            ((Active*)*it)->set_direction(16);
            ((Active*)*it)->set_x(((Active*)*it)->get_x()-4);
            ((Active*)*it)->force_speed(30);
        }
    }
    event_1488_80_end: ;
}
void Frames::event_func_18867()
{
    // event 1489_80
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_meeting_with_gong_1)) goto event_1489_80_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(0)) == (11))) goto event_1489_80_end;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_x()) < (((Active*)get_instance(playerskinsash_435_instances, default_active_instance))->get_x()+80))) { it.deselect(); continue; }
        }
        if (!playerskincarol_462_instances.has_selection()) goto event_1489_80_end;
        ((Active*)get_instance(npcshellduck_552_instances))->force_animation(5);
        ((Active*)get_instance(npcshellduck_552_instances))->alterables->values.add(0, 1);
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(40);
        }
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(4, 3);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(7, 1);
    }
    event_1489_80_end: ;
}
void Frames::event_func_18868()
{
    // event 1490_80
    bool or_result_1490_80 = false;
    bool or_temp_result_1490_80_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_meeting_with_gong_1)) goto or_event_1490_80_0_end;
        dialogbox_585_instances.clear_selection();
        for (ObjectIterator it(dialogbox_585_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(4)) == (3))) { it.deselect(); continue; }
        }
        if (!dialogbox_585_instances.has_selection()) goto or_event_1490_80_0_end;
        dialogarrow_587_instances.clear_selection();
        for (ObjectIterator it(dialogarrow_587_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->flags & VISIBLE)) { it.deselect(); continue; }
        }
        if (!dialogarrow_587_instances.has_selection()) goto or_event_1490_80_0_end;
        or_result_1490_80 = true;
        or_temp_result_1490_80_0 = true;
    }
    or_event_1490_80_0_end: ;
    dialogbox_585_instances.clear_saved_selection();
    dialogarrow_587_instances.clear_saved_selection();
    if (or_temp_result_1490_80_0) {
        dialogbox_585_instances.save_selection();
        dialogarrow_587_instances.save_selection();
    }
    // event 1490_80
    bool or_temp_result_1490_80_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_meeting_with_gong_1)) goto or_event_1490_80_1_end;
        dialogbox_585_instances.clear_selection();
        for (ObjectIterator it(dialogbox_585_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(4)) >= (5))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(4)) < (19))) { it.deselect(); continue; }
        }
        if (!dialogbox_585_instances.has_selection()) goto or_event_1490_80_1_end;
        dialogarrow_587_instances.clear_selection();
        for (ObjectIterator it(dialogarrow_587_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->flags & VISIBLE)) { it.deselect(); continue; }
        }
        if (!dialogarrow_587_instances.has_selection()) goto or_event_1490_80_1_end;
        or_result_1490_80 = true;
        or_temp_result_1490_80_1 = true;
        or_event_1490_80_1_end: ;
        if (or_temp_result_1490_80_1) {
            dialogbox_585_instances.save_selection();
            dialogarrow_587_instances.save_selection();
        }
        if (!or_result_1490_80) goto or_final_or_event_1490_80_1_end;
        dialogarrow_587_instances.empty_selection();
        dialogbox_585_instances.empty_selection();
        if (or_temp_result_1490_80_0 || or_temp_result_1490_80_1) {
            dialogbox_585_instances.restore_selection();
        }
        if (or_temp_result_1490_80_0 || or_temp_result_1490_80_1) {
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
    or_final_or_event_1490_80_1_end: ;
}
void Frames::event_func_18869()
{
    // event 1491_80
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_meeting_with_gong_1)) goto event_1491_80_end;
        if (!(((Active*)get_instance(dialogbox_585_instances))->alterables->flags.is_on(0))) goto event_1491_80_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) == (4))) goto event_1491_80_end;
        if (!(((Active*)get_instance(dialogarrow_587_instances))->flags & VISIBLE)) goto event_1491_80_end;
        media.stop_channel(20-1);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(5, 0);
        ((Active*)get_instance(npcshellduck_552_instances))->alterables->values.add(0, 1);
        ((Active*)get_instance(npcshellduck_552_instances))->alterables->values.set(1, 0);
    }
    event_1491_80_end: ;
}
void Frames::event_func_18870()
{
    // event 1492_80
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_meeting_with_gong_1)) goto event_1492_80_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(0)) == (13))) goto event_1492_80_end;
        ((Active*)get_instance(npcshellduck_552_instances))->alterables->values.add(1, 1);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.sub(0, 3);
    }
    event_1492_80_end: ;
}
void Frames::event_func_18871()
{
    // event 1493_80
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_meeting_with_gong_1)) goto event_1493_80_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(0)) == (13))) goto event_1493_80_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(1)) > (50))) goto event_1493_80_end;
        ((Active*)get_instance(npcshellduck_552_instances))->alterables->values.add(0, 1);
        ((Active*)get_instance(npcshellduck_552_instances))->alterables->values.set(1, 0);
    }
    event_1493_80_end: ;
}
void Frames::event_func_18872()
{
    // event 1494_80
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_meeting_with_gong_1)) goto event_1494_80_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(0)) == (14))) goto event_1494_80_end;
        ((Active*)get_instance(npcshellduck_552_instances))->alterables->values.add(1, 1);
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(1);
            ((Active*)*it)->set_direction(16);
            ((Active*)*it)->set_x(((Active*)*it)->get_x()-4);
            ((Active*)*it)->force_speed(30);
        }
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(0);
        }
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->restore_frame();
        }
    }
    event_1494_80_end: ;
}
void Frames::event_func_18873()
{
    // event 1495_80
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_meeting_with_gong_1)) goto event_1495_80_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(0)) >= (14))) goto event_1495_80_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(0)) <= (15))) goto event_1495_80_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_x()) > (((Active*)get_instance(playerskinmilla_463_instances, default_active_instance))->get_x()-30))) { it.deselect(); continue; }
        }
        if (!playerskinsash_435_instances.has_selection()) goto event_1495_80_end;
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(1);
            ((Active*)*it)->set_direction(16);
            ((Active*)*it)->set_x(((Active*)*it)->get_x()-4);
            ((Active*)*it)->force_speed(30);
            ((Active*)*it)->restore_frame();
        }
    }
    event_1495_80_end: ;
}
void Frames::event_func_18874()
{
    // event 1496_80
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_meeting_with_gong_1)) goto event_1496_80_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(0)) >= (14))) goto event_1496_80_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(0)) <= (15))) goto event_1496_80_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_x()) <= (((Active*)get_instance(playerskinmilla_463_instances, default_active_instance))->get_x()-30))) { it.deselect(); continue; }
        }
        if (!playerskinsash_435_instances.has_selection()) goto event_1496_80_end;
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(40);
        }
    }
    event_1496_80_end: ;
}
void Frames::event_func_18875()
{
    // event 1497_80
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_meeting_with_gong_1)) goto event_1497_80_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(0)) >= (14))) goto event_1497_80_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(0)) <= (15))) goto event_1497_80_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->get_x()) > (((Active*)get_instance(playerskinmilla_463_instances, default_active_instance))->get_x()-70))) goto event_1497_80_end;
        ((Active*)get_instance(npcshellduck_552_instances))->force_animation(1);
        ((Active*)get_instance(npcshellduck_552_instances))->set_direction(16);
        ((Active*)get_instance(npcshellduck_552_instances))->set_x(((Active*)get_instance(npcshellduck_552_instances))->get_x()-4);
        ((Active*)get_instance(npcshellduck_552_instances))->restore_frame();
    }
    event_1497_80_end: ;
}
void Frames::event_func_18876()
{
    // event 1498_80
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_meeting_with_gong_1)) goto event_1498_80_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(0)) >= (14))) goto event_1498_80_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(0)) <= (15))) goto event_1498_80_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->get_x()) <= (((Active*)get_instance(playerskinmilla_463_instances, default_active_instance))->get_x()-70))) goto event_1498_80_end;
        ((Active*)get_instance(npcshellduck_552_instances))->force_animation(5);
    }
    event_1498_80_end: ;
}
void Frames::event_func_18877()
{
    // event 1499_80
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_meeting_with_gong_1)) goto event_1499_80_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(0)) == (14))) goto event_1499_80_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(1)) > (60))) goto event_1499_80_end;
        ((Active*)get_instance(npcshellduck_552_instances))->alterables->values.add(0, 1);
        ((Active*)get_instance(npcshellduck_552_instances))->alterables->values.set(1, 0);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.add(4, 1);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(7, 1);
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(40);
        }
    }
    event_1499_80_end: ;
}
void Frames::event_func_18878()
{
    // event 1500_80
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_meeting_with_gong_1)) goto event_1500_80_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) == (6))) goto event_1500_80_end;
        if (not_always_1500_80 > loop_count) {
            not_always_1500_80 = loop_count + 2;
            goto event_1500_80_end;
        }
        not_always_1500_80 = loop_count + 2;
        playerskinsashhair_434_instances.clear_selection();
        for (ObjectIterator it(playerskinsashhair_434_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(128);
        }
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(36);
        }
    }
    event_1500_80_end: ;
}
void Frames::event_func_18879()
{
    // event 1501_80
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_meeting_with_gong_1)) goto event_1501_80_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) == (7))) goto event_1501_80_end;
        if (not_always_1501_80 > loop_count) {
            not_always_1501_80 = loop_count + 2;
            goto event_1501_80_end;
        }
        not_always_1501_80 = loop_count + 2;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(0);
        }
        playerskinsashhair_434_instances.clear_selection();
        for (ObjectIterator it(playerskinsashhair_434_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(0);
        }
    }
    event_1501_80_end: ;
}
void Frames::event_func_18880()
{
    // event 1502_80
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_meeting_with_gong_1)) goto event_1502_80_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) == (15))) goto event_1502_80_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(0)) == (15))) goto event_1502_80_end;
        ((Active*)get_instance(npcshellduck_552_instances))->alterables->values.add(0, 1);
        ((Active*)get_instance(npcshellduck_552_instances))->alterables->values.set(1, 0);
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(0);
        }
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(27);
        }
    }
    event_1502_80_end: ;
}
void Frames::event_func_18881()
{
    // event 1503_80
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_meeting_with_gong_1)) goto event_1503_80_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(0)) == (16))) goto event_1503_80_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->get_x()) > (((Active*)get_instance(npcstofficer_283_instances, default_active_instance))->get_x()-50))) goto event_1503_80_end;
        ((Active*)get_instance(npcshellduck_552_instances))->force_animation(1);
        ((Active*)get_instance(npcshellduck_552_instances))->set_direction(16);
        ((Active*)get_instance(npcshellduck_552_instances))->set_x(((Active*)get_instance(npcshellduck_552_instances))->get_x()-4);
        ((Active*)get_instance(npcshellduck_552_instances))->restore_frame();
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.sub(0, 1);
    }
    event_1503_80_end: ;
}
void Frames::event_func_18882()
{
    // event 1504_80
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_meeting_with_gong_1)) goto event_1504_80_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(0)) == (16))) goto event_1504_80_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->get_x()) <= (((Active*)get_instance(npcstofficer_283_instances, default_active_instance))->get_x()-50))) goto event_1504_80_end;
        ((Active*)get_instance(npcshellduck_552_instances))->force_animation(5);
        npcstofficer_283_instances.clear_selection();
        for (ObjectIterator it(npcstofficer_283_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(16);
        }
    }
    event_1504_80_end: ;
}
void Frames::event_func_18883()
{
    // event 1505_80
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_meeting_with_gong_1)) goto event_1505_80_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) == (16))) goto event_1505_80_end;
        if (not_always_1505_80 > loop_count) {
            not_always_1505_80 = loop_count + 2;
            goto event_1505_80_end;
        }
        not_always_1505_80 = loop_count + 2;
        npcgong_653_instances.clear_selection();
        for (ObjectIterator it(npcgong_653_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(16);
            ((Active*)*it)->force_frame(6);
        }
    }
    event_1505_80_end: ;
}
void Frames::event_func_18884()
{
    // event 1506_80
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_meeting_with_gong_1)) goto event_1506_80_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) == (17))) goto event_1506_80_end;
        ((Active*)get_instance(npcshellduck_552_instances))->set_direction(0);
    }
    event_1506_80_end: ;
}
void Frames::event_func_18885()
{
    // event 1507_80
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_meeting_with_gong_1)) goto event_1507_80_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) == (18))) goto event_1507_80_end;
        gongshield_652_instances.clear_selection();
        for (ObjectIterator it(gongshield_652_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(16);
        }
    }
    event_1507_80_end: ;
}
void Frames::event_func_18886()
{
    // event 1508_80
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_meeting_with_gong_1)) goto event_1508_80_end;
        if (!(((Active*)get_instance(dialogbox_585_instances))->alterables->flags.is_on(0))) goto event_1508_80_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) == (19))) goto event_1508_80_end;
        if (!(((Active*)get_instance(dialogarrow_587_instances))->flags & VISIBLE)) goto event_1508_80_end;
        media.stop_channel(20-1);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(5, 0);
        ((Active*)get_instance(npcshellduck_552_instances))->alterables->values.add(0, 1);
        ((Active*)get_instance(npcshellduck_552_instances))->alterables->values.set(1, 0);
    }
    event_1508_80_end: ;
}
void Frames::event_func_18887()
{
    // event 1509_80
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_meeting_with_gong_1)) goto event_1509_80_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(0)) == (17))) goto event_1509_80_end;
        ((Active*)get_instance(npcshellduck_552_instances))->alterables->values.add(1, 1);
    }
    event_1509_80_end: ;
}
void Frames::event_func_18888()
{
    // event 1510_80
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_meeting_with_gong_1)) goto event_1510_80_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(0)) == (17))) goto event_1510_80_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(1)) == (10))) goto event_1510_80_end;
        npcstofficer_283_instances.clear_selection();
        for (ObjectIterator it(npcstofficer_283_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(5);
        }
        media.play_id(SOUND_WANGH_2_362, -1, 1);
    }
    event_1510_80_end: ;
}
void Frames::event_func_18889()
{
    // event 1511_80
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_meeting_with_gong_1)) goto event_1511_80_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(0)) == (17))) goto event_1511_80_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(1)) == (33))) goto event_1511_80_end;
        npcstofficer_283_instances.clear_selection();
        for (ObjectIterator it(npcstofficer_283_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(0);
        }
    }
    event_1511_80_end: ;
}
void Frames::event_func_18890()
{
    // event 1512_80
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_meeting_with_gong_1)) goto event_1512_80_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(0)) == (17))) goto event_1512_80_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(1)) > (60))) goto event_1512_80_end;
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
    }
    event_1512_80_end: ;
}
void Frames::event_func_18891()
{
    // event 1513_80
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_meeting_with_gong_1)) goto event_1513_80_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(0)) == (18))) goto event_1513_80_end;
        levelcardfade2_24_instances.clear_selection();
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(5, 4);
        }
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(128-((Active*)*it)->alterables->values.get(5));
        }
    }
    event_1513_80_end: ;
}
void Frames::event_func_18892()
{
    // event 1514_80
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_meeting_with_gong_1)) goto event_1514_80_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(0)) == (18))) goto event_1514_80_end;
        levelcardfade2_24_instances.clear_selection();
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) >= (128))) { it.deselect(); continue; }
        }
        if (!levelcardfade2_24_instances.has_selection()) goto event_1514_80_end;
        gongshield_652_instances.clear_selection();
        pick_objects_in_zone(gongshield_652_instances, 1794, 610, 2440, 871);
        npcplane_4051_instances.clear_selection();
        pick_objects_in_zone(npcplane_4051_instances, 1794, 610, 2440, 871);
        npcgong_653_instances.clear_selection();
        pick_objects_in_zone(npcgong_653_instances, 1794, 610, 2440, 871);
        npcstofficer_283_instances.clear_selection();
        pick_objects_in_zone(npcstofficer_283_instances, 1794, 610, 2440, 871);
        for (ObjectIterator it(npcplane_4051_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        for (ObjectIterator it(npcstofficer_283_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        for (ObjectIterator it(npcgong_653_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        for (ObjectIterator it(gongshield_652_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_1514_80_end: ;
}
void Frames::event_func_18893()
{
    // event 1515_80
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_meeting_with_gong_1)) goto event_1515_80_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(0)) == (18))) goto event_1515_80_end;
        levelcardfade2_24_instances.clear_selection();
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) >= (128))) { it.deselect(); continue; }
        }
        if (!levelcardfade2_24_instances.has_selection()) goto event_1515_80_end;
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(5, 0);
        }
        ((Active*)get_instance(npcshellduck_552_instances))->alterables->values.set(1, 0);
        ((Active*)get_instance(npcshellduck_552_instances))->alterables->values.set(0, 19);
        ((Active*)get_instance(npcshellduck_552_instances))->set_x(2500);
        playerassistcopilot_2234_instances.clear_selection();
        spread_value(playerassistcopilot_2234_instances, 0, 0);
        for (ObjectIterator it(playerassistcopilot_2234_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(10);
            ((Active*)*it)->set_direction(((Active*)*it)->alterables->values.get(0)*2);
            ((Active*)*it)->set_visible(true);
        }
        functionmusic_231_instances.clear_selection();
        for (ObjectIterator it(functionmusic_231_instances); !it.end(); ++it) {
            ((ArrayObject*)*it)->set_string(str_play_music_82+global_strings->get(6)+str__80);
            ((ArrayObject*)*it)->data.x_pos++;
        }
    }
    event_1515_80_end: ;
}
void Frames::event_func_18894()
{
    // event 1516_80
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_meeting_with_gong_1)) goto event_1516_80_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(0)) == (19))) goto event_1516_80_end;
        levelcardfade2_24_instances.clear_selection();
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(5, 4);
        }
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(((Active*)*it)->alterables->values.get(5));
        }
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(0, ((Active*)get_instance(npcplane_4051_instances, default_active_instance))->get_x());
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(1, 700);
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
        }
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
        }
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
        }
        ((Active*)get_instance(npcshellduck_552_instances))->set_visible(false);
        npcplane_4051_instances.clear_selection();
        for (ObjectIterator it(npcplane_4051_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(1);
        }
    }
    event_1516_80_end: ;
}
void Frames::event_func_18895()
{
    // event 1517_80
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_meeting_with_gong_1)) goto event_1517_80_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(0)) == (19))) goto event_1517_80_end;
        levelcardfade2_24_instances.clear_selection();
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) >= (128))) { it.deselect(); continue; }
        }
        if (!levelcardfade2_24_instances.has_selection()) goto event_1517_80_end;
        ((Active*)get_instance(npcshellduck_552_instances))->alterables->values.add(0, 1);
        ((Active*)get_instance(npcshellduck_552_instances))->alterables->values.set(1, 0);
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(4, 20);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(7, 1);
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(40);
            ((Active*)*it)->set_direction(0);
        }
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(40);
            ((Active*)*it)->set_direction(0);
        }
    }
    event_1517_80_end: ;
}
void Frames::event_func_18896()
{
    // event 1518_80
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_meeting_with_gong_1)) goto event_1518_80_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(0)) == (20))) goto event_1518_80_end;
        playerassistcopilot_2234_instances.clear_selection();
        for (ObjectIterator it(playerassistcopilot_2234_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_directions(1))) { it.deselect(); continue; }
        }
        if (!playerassistcopilot_2234_instances.has_selection()) goto event_1518_80_end;
        for (ObjectIterator it(playerassistcopilot_2234_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((Active*)get_instance(playerskinsash_435_instances, it.current_index, default_active_instance))->get_frame());
        }
    }
    event_1518_80_end: ;
}
void Frames::event_func_18897()
{
    // event 1519_80
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_meeting_with_gong_1)) goto event_1519_80_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(0)) == (20))) goto event_1519_80_end;
        playerassistcopilot_2234_instances.clear_selection();
        for (ObjectIterator it(playerassistcopilot_2234_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_directions(16))) { it.deselect(); continue; }
        }
        if (!playerassistcopilot_2234_instances.has_selection()) goto event_1519_80_end;
        for (ObjectIterator it(playerassistcopilot_2234_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((Active*)get_instance(playerskinmilla_463_instances, it.current_index, default_active_instance))->get_frame());
        }
    }
    event_1519_80_end: ;
}
void Frames::event_func_18898()
{
    // event 1520_80
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_meeting_with_gong_1)) goto event_1520_80_end;
        if (!(((Active*)get_instance(dialogbox_585_instances))->alterables->flags.is_on(0))) goto event_1520_80_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) == (20))) goto event_1520_80_end;
        if (!(((Active*)get_instance(dialogarrow_587_instances))->flags & VISIBLE)) goto event_1520_80_end;
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.add(4, 1);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(7, 1);
        ((Active*)get_instance(dialogarrow_587_instances))->set_visible(false);
        media.stop_channel(20-1);
    }
    event_1520_80_end: ;
}
void Frames::event_func_18899()
{
    // event 1521_80
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_meeting_with_gong_1)) goto event_1521_80_end;
        if (!(((Active*)get_instance(dialogbox_585_instances))->alterables->flags.is_on(0))) goto event_1521_80_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) == (21))) goto event_1521_80_end;
        if (!(((Active*)get_instance(dialogarrow_587_instances))->flags & VISIBLE)) goto event_1521_80_end;
        media.stop_channel(20-1);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(5, 0);
        ((Active*)get_instance(npcshellduck_552_instances))->alterables->values.add(0, 1);
        ((Active*)get_instance(npcshellduck_552_instances))->alterables->values.set(1, 0);
        playerassistcopilot_2234_instances.clear_selection();
        for (ObjectIterator it(playerassistcopilot_2234_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(0);
        }
    }
    event_1521_80_end: ;
}
void Frames::event_func_18900()
{
    // event 1522_80
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_meeting_with_gong_1)) goto event_1522_80_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(0)) == (21))) goto event_1522_80_end;
        ((Active*)get_instance(npcshellduck_552_instances))->alterables->values.add(1, 1);
    }
    event_1522_80_end: ;
}
void Frames::event_func_18901()
{
    // event 1523_80
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_meeting_with_gong_1)) goto event_1523_80_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(0)) == (21))) goto event_1523_80_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(1)) == (20))) goto event_1523_80_end;
        npcplane_4051_instances.clear_selection();
        for (ObjectIterator it(npcplane_4051_instances); !it.end(); ++it) {
            ((Active*)*it)->restore_frame();
            ((Active*)*it)->set_direction(1);
        }
        media.play_id(SOUND_SCENE_PLANETAKEOFF_432, -1, 1);
    }
    event_1523_80_end: ;
}
void Frames::event_func_18902()
{
    // event 1524_80
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_meeting_with_gong_1)) goto event_1524_80_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(0)) == (21))) goto event_1524_80_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(1)) > (80))) goto event_1524_80_end;
        ((Active*)get_instance(npcshellduck_552_instances))->alterables->values.add(0, 1);
        ((Active*)get_instance(npcshellduck_552_instances))->alterables->values.set(1, 0);
        npcplane_4051_instances.clear_selection();
        for (ObjectIterator it(npcplane_4051_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, ((Active*)*it)->get_x());
            ((Active*)*it)->alterables->values.set(1, ((Active*)*it)->get_y());
        }
    }
    event_1524_80_end: ;
}
void Frames::event_func_18903()
{
    // event 1525_80
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_meeting_with_gong_1)) goto event_1525_80_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(0)) >= (22))) goto event_1525_80_end;
        npcplane_4051_instances.clear_selection();
        for (ObjectIterator it(npcplane_4051_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) <= (0))) { it.deselect(); continue; }
        }
        if (!npcplane_4051_instances.has_selection()) goto event_1525_80_end;
        for (ObjectIterator it(npcplane_4051_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->alterables->values.get(0));
            ((Active*)*it)->set_y(((Active*)*it)->alterables->values.get(1));
            ((Active*)*it)->alterables->values.add(0, ((Active*)*it)->alterables->values.get(3));
            ((Active*)*it)->alterables->values.add(1, ((Active*)*it)->alterables->values.get(4));
        }
    }
    event_1525_80_end: ;
}
void Frames::event_func_18904()
{
    // event 1526_80
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_meeting_with_gong_1)) goto event_1526_80_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(0)) == (22))) goto event_1526_80_end;
        npcplane_4051_instances.clear_selection();
        for (ObjectIterator it(npcplane_4051_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(3, 0.03);
        }
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(0, ((Active*)get_single(npcplane_4051_instances, default_active_instance))->get_x());
    }
    event_1526_80_end: ;
}
void Frames::event_func_18905()
{
    // event 1527_80
    bool or_result_1527_80 = false;
    bool or_temp_result_1527_80_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_meeting_with_gong_1)) goto or_event_1527_80_0_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(0)) >= (22))) goto or_event_1527_80_0_end;
        or_result_1527_80 = true;
        or_temp_result_1527_80_0 = true;
    }
    or_event_1527_80_0_end: ;
    // event 1527_80
    bool or_temp_result_1527_80_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_meeting_with_gong_1)) goto or_event_1527_80_1_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(0)) == (21))) goto or_event_1527_80_1_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(1)) > (20))) goto or_event_1527_80_1_end;
        or_result_1527_80 = true;
        or_temp_result_1527_80_1 = true;
        or_event_1527_80_1_end: ;
        if (!or_result_1527_80) goto or_final_or_event_1527_80_1_end;
        FrameObject * single_instance_1527_80_0; single_instance_1527_80_0 = NULL;
        // select single: true false false
        npcplane_4051_instances.clear_selection();
        for (ObjectIterator p_it(npcplane_4051_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsdust01_350(parent->x + -64, parent->y + 8), parent->layer);
                if (single_instance_1527_80_0 == NULL)
                    single_instance_1527_80_0 = new_obj;
            }
        }
        if (single_instance_1527_80_0 == NULL) {
            single_instance_1527_80_0 = add_object(create_effectsdust01_350(0, 0), 0);
            single_instance_1527_80_0->destroy();
        }
        ((Active*)single_instance_1527_80_0)->move_back(((Active*)get_single(npcplane_4051_instances)));
        ((Active*)((Active*)single_instance_1527_80_0))->set_direction(16);
        ((Active*)((Active*)single_instance_1527_80_0))->force_speed(50+randrange_event(50));
        ((Active*)((Active*)single_instance_1527_80_0))->set_angle(randrange_event(4)*90, 0);
        ((Active*)((Active*)single_instance_1527_80_0))->get_movement()->set_speed(40-((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(4)*2);
    }
    or_final_or_event_1527_80_1_end: ;
}
void Frames::event_func_18906()
{
    // event 1528_80
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_meeting_with_gong_1)) goto event_1528_80_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(0)) == (22))) goto event_1528_80_end;
        npcplane_4051_instances.clear_selection();
        for (ObjectIterator it(npcplane_4051_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) > (2530))) { it.deselect(); continue; }
        }
        if (!npcplane_4051_instances.has_selection()) goto event_1528_80_end;
        for (ObjectIterator it(npcplane_4051_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(4, 2);
        }
        ((Active*)get_instance(npcshellduck_552_instances))->alterables->values.add(0, 1);
        playerassistcopilot_2234_instances.clear_selection();
        for (ObjectIterator it(playerassistcopilot_2234_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(0);
            ((Active*)*it)->restore_frame();
        }
    }
    event_1528_80_end: ;
}
void Frames::event_func_18907()
{
    // event 1529_80
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_meeting_with_gong_1)) goto event_1529_80_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(0)) == (23))) goto event_1529_80_end;
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(0, ((Active*)get_instance(npcplane_4051_instances, default_active_instance))->get_x());
        npcplane_4051_instances.clear_selection();
        for (ObjectIterator it(npcplane_4051_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(4, get_max(((Active*)*it)->alterables->values.get(4)-0.1, -2));
            ((Active*)*it)->set_angle(get_max(((Active*)*it)->get_angle()-0.1, 0), 0);
        }
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.sub(1, 1);
        for (ObjectIterator it(npcplane_4051_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, get_min(((Active*)*it)->alterables->values.get(3)+0.05, 20));
        }
    }
    event_1529_80_end: ;
}
void Frames::event_func_18908()
{
    // event 1530_80
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_meeting_with_gong_1)) goto event_1530_80_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(0)) == (23))) goto event_1530_80_end;
        npcplane_4051_instances.clear_selection();
        qualifier_20.clear_selection();
        if (!check_overlap(npcplane_4051_instances, qualifier_20)) goto event_1530_80_end;
        for (QualifierIterator it(qualifier_20); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) > (0))) { it.deselect(); continue; }
        }
        if (!qualifier_20.has_selection()) goto event_1530_80_end;
        for (QualifierIterator it(qualifier_20); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, 0);
            ((Active*)*it)->alterables->values.set(23, ((Active*)get_single(npcplane_4051_instances, it.current_index, default_active_instance))->alterables->values.get(3));
        }
    }
    event_1530_80_end: ;
}
void Frames::event_func_18909()
{
    // event 1531_80
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_meeting_with_gong_1)) goto event_1531_80_end;
        npcplane_4051_instances.clear_selection();
        for (ObjectIterator it(npcplane_4051_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) > (0))) { it.deselect(); continue; }
        }
        if (!npcplane_4051_instances.has_selection()) goto event_1531_80_end;
        for (ObjectIterator it(npcplane_4051_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.sub(2, 1);
        }
    }
    event_1531_80_end: ;
}
void Frames::event_func_18910()
{
    // event 1532_80
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_meeting_with_gong_1)) goto event_1532_80_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(0)) == (23))) goto event_1532_80_end;
        npcplane_4051_instances.clear_selection();
        for (ObjectIterator it(npcplane_4051_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) > (5900))) { it.deselect(); continue; }
        }
        if (!npcplane_4051_instances.has_selection()) goto event_1532_80_end;
        ((Active*)get_instance(npcshellduck_552_instances))->alterables->values.add(0, 1);
        ((Active*)get_instance(npcshellduck_552_instances))->alterables->values.set(1, 0);
        functionmusic_231_instances.clear_selection();
        for (ObjectIterator it(functionmusic_231_instances); !it.end(); ++it) {
            ((ArrayObject*)*it)->set_string(str_fadeout_music_2000_73);
            ((ArrayObject*)*it)->data.x_pos++;
        }
        controllermusic_133_instances.clear_selection();
        for (ObjectIterator it(controllermusic_133_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(12, 1);
        }
        queuemusic_232_instances.clear_selection();
        for (ObjectIterator it(queuemusic_232_instances); !it.end(); ++it) {
            ((ArrayObject*)*it)->clear();
        }
        for (ObjectIterator it(functionmusic_231_instances); !it.end(); ++it) {
            ((ArrayObject*)*it)->set_string(str_lock_music_2000_296);
            ((ArrayObject*)*it)->data.x_pos++;
        }
    }
    event_1532_80_end: ;
}
void Frames::event_func_18911()
{
    // event 1533_80
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_meeting_with_gong_1)) goto event_1533_80_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(0)) >= (19))) goto event_1533_80_end;
        playerassistcopilot_2234_instances.clear_selection();
        for (ObjectIterator it(playerassistcopilot_2234_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)get_instance(npcplane_4051_instances, it.current_index, default_active_instance))->get_x()+cos_deg(((Active*)get_instance(npcplane_4051_instances, it.current_index, default_active_instance))->get_angle())*sin_deg(((Active*)*it)->alterables->values.get(0)*120)*20);
            ((Active*)*it)->set_y(((Active*)get_instance(npcplane_4051_instances, it.current_index, default_active_instance))->get_y()+sin_deg(((Active*)get_instance(npcplane_4051_instances, it.current_index, default_active_instance))->get_angle())*sin_deg(((Active*)*it)->alterables->values.get(0)*120)*-20);
            ((Active*)*it)->set_angle(((Active*)get_instance(npcplane_4051_instances, it.current_index, default_active_instance))->get_angle(), 0);
        }
    }
    event_1533_80_end: ;
}
void Frames::event_func_18912()
{
    // event 1534_80
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_meeting_with_gong_1)) goto event_1534_80_end;
        playerassistcopilot_2234_instances.clear_selection();
        for (ObjectIterator it(playerassistcopilot_2234_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (1))) { it.deselect(); continue; }
        }
        if (!playerassistcopilot_2234_instances.has_selection()) goto event_1534_80_end;
        for (ObjectIterator it(playerassistcopilot_2234_instances); !it.end(); ++it) {
            ((Active*)*it)->move_back();
        }
    }
    event_1534_80_end: ;
}
void Frames::event_func_18913()
{
    // event 1535_80
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_meeting_with_gong_1)) goto event_1535_80_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(0)) == (24))) goto event_1535_80_end;
        ((Active*)get_instance(npcshellduck_552_instances))->alterables->values.add(1, 1);
    }
    event_1535_80_end: ;
}
void Frames::event_func_18914()
{
    // event 1536_80
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_meeting_with_gong_1)) goto event_1536_80_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(0)) == (24))) goto event_1536_80_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(1)) > (60))) goto event_1536_80_end;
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
        ((Active*)get_instance(npcshellduck_552_instances))->alterables->values.add(0, 1);
        ((Active*)get_instance(npcshellduck_552_instances))->alterables->values.set(1, 0);
    }
    event_1536_80_end: ;
}
void Frames::event_func_18915()
{
    // event 1537_80
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_meeting_with_gong_1)) goto event_1537_80_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(0)) == (25))) goto event_1537_80_end;
        levelcardfade2_24_instances.clear_selection();
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(5, 2);
        }
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(128-((Active*)*it)->alterables->values.get(5));
        }
    }
    event_1537_80_end: ;
}
void Frames::event_func_18916()
{
    // event 1538_80
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_meeting_with_gong_1)) goto event_1538_80_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(0)) == (25))) goto event_1538_80_end;
        levelcardfade2_24_instances.clear_selection();
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) >= (128))) { it.deselect(); continue; }
        }
        if (!levelcardfade2_24_instances.has_selection()) goto event_1538_80_end;
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(5, 0);
        }
        global_values->set(4, 0);
        next_frame = 81 + 0;    
    
        controllermusic_133_instances.clear_selection();
        for (ObjectIterator it(controllermusic_133_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(11, 0);
        }
            group_main_engine_interface_and_post_processing_methods_me_music_engine_1 = false;
    
    }
    event_1538_80_end: ;
}
void Frames::event_func_18917()
{
    // event 1539_80
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_meeting_with_gong_1)) goto event_1539_80_end;
        if (!((playerskinsash_435_instances.size()) == (0))) goto event_1539_80_end;
        FrameObject * single_instance_1539_80_0; single_instance_1539_80_0 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(playerstartingpoint_375_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_playerskinsash_435(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1539_80_0 == NULL)
                    single_instance_1539_80_0 = new_obj;
            }
        }
        if (single_instance_1539_80_0 == NULL) {
            single_instance_1539_80_0 = add_object(create_playerskinsash_435(0, 0), 0);
            single_instance_1539_80_0->destroy();
        }
    }
    event_1539_80_end: ;
}
void Frames::event_func_18918()
{
    // event 1540_80
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_meeting_with_gong_1)) goto event_1540_80_end;
        if (!((playerskinspade_436_instances.size()) == (0))) goto event_1540_80_end;
        FrameObject * single_instance_1540_80_0; single_instance_1540_80_0 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(playerstartingpoint_375_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_playerskinspade_436(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1540_80_0 == NULL)
                    single_instance_1540_80_0 = new_obj;
            }
        }
        if (single_instance_1540_80_0 == NULL) {
            single_instance_1540_80_0 = add_object(create_playerskinspade_436(0, 0), 0);
            single_instance_1540_80_0->destroy();
        }
    }
    event_1540_80_end: ;
}
void Frames::event_func_18919()
{
    // event 1541_80
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_meeting_with_gong_1)) goto event_1541_80_end;
        if (!((playerskincarol_462_instances.size()) == (0))) goto event_1541_80_end;
        FrameObject * single_instance_1541_80_0; single_instance_1541_80_0 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(playerstartingpoint_375_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_playerskincarol_462(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1541_80_0 == NULL)
                    single_instance_1541_80_0 = new_obj;
            }
        }
        if (single_instance_1541_80_0 == NULL) {
            single_instance_1541_80_0 = add_object(create_playerskincarol_462(0, 0), 0);
            single_instance_1541_80_0->destroy();
        }
    }
    event_1541_80_end: ;
}
void Frames::event_func_18920()
{
    // event 1542_80
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_meeting_with_gong_1)) goto event_1542_80_end;
        if (!((playerskincarolbike_399_instances.size()) == (0))) goto event_1542_80_end;
        FrameObject * single_instance_1542_80_0; single_instance_1542_80_0 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(playerstartingpoint_375_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_playerskincarolbike_399(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1542_80_0 == NULL)
                    single_instance_1542_80_0 = new_obj;
            }
        }
        if (single_instance_1542_80_0 == NULL) {
            single_instance_1542_80_0 = add_object(create_playerskincarolbike_399(0, 0), 0);
            single_instance_1542_80_0->destroy();
        }
    }
    event_1542_80_end: ;
}
void Frames::event_func_18921()
{
    // event 1543_80
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_meeting_with_gong_1)) goto event_1543_80_end;
        if (!((playerskinmilla_463_instances.size()) == (0))) goto event_1543_80_end;
        FrameObject * single_instance_1543_80_0; single_instance_1543_80_0 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(playerstartingpoint_375_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_playerskinmilla_463(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1543_80_0 == NULL)
                    single_instance_1543_80_0 = new_obj;
            }
        }
        if (single_instance_1543_80_0 == NULL) {
            single_instance_1543_80_0 = add_object(create_playerskinmilla_463(0, 0), 0);
            single_instance_1543_80_0->destroy();
        }
    }
    event_1543_80_end: ;
}
void Frames::event_func_18922()
{
    // event 1544_80
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_meeting_with_gong_1)) goto event_1544_80_end;
        if (!((playerskintorque_467_instances.size()) == (0))) goto event_1544_80_end;
        FrameObject * single_instance_1544_80_0; single_instance_1544_80_0 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(playerstartingpoint_375_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_playerskintorque_467(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1544_80_0 == NULL)
                    single_instance_1544_80_0 = new_obj;
            }
        }
        if (single_instance_1544_80_0 == NULL) {
            single_instance_1544_80_0 = add_object(create_playerskintorque_467(0, 0), 0);
            single_instance_1544_80_0->destroy();
        }
    }
    event_1544_80_end: ;
}
void Frames::event_func_18923()
{
    // event 1545_80
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_meeting_with_gong_1)) goto event_1545_80_end;
        if (!((playerskinsashhair_434_instances.size()) == (0))) goto event_1545_80_end;
        FrameObject * single_instance_1545_80_0; single_instance_1545_80_0 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(playerstartingpoint_375_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_playerskinsashhair_434(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1545_80_0 == NULL)
                    single_instance_1545_80_0 = new_obj;
            }
        }
        if (single_instance_1545_80_0 == NULL) {
            single_instance_1545_80_0 = add_object(create_playerskinsashhair_434(0, 0), 0);
            single_instance_1545_80_0->destroy();
        }
    }
    event_1545_80_end: ;
}
void Frames::event_func_18924()
{
    // event 1546_80
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_meeting_with_gong_1)) goto event_1546_80_end;
        if (!((playerskincaroltail_461_instances.size()) == (0))) goto event_1546_80_end;
        FrameObject * single_instance_1546_80_0; single_instance_1546_80_0 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(playerstartingpoint_375_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_playerskincaroltail_461(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1546_80_0 == NULL)
                    single_instance_1546_80_0 = new_obj;
            }
        }
        if (single_instance_1546_80_0 == NULL) {
            single_instance_1546_80_0 = add_object(create_playerskincaroltail_461(0, 0), 0);
            single_instance_1546_80_0->destroy();
        }
    }
    event_1546_80_end: ;
}
void Frames::event_func_18925()
{
    // event 1547_80
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_meeting_with_gong_1)) goto event_1547_80_end;
        if (!((playerskinmillatail_398_instances.size()) == (0))) goto event_1547_80_end;
        FrameObject * single_instance_1547_80_0; single_instance_1547_80_0 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(playerstartingpoint_375_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_playerskinmillatail_398(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1547_80_0 == NULL)
                    single_instance_1547_80_0 = new_obj;
            }
        }
        if (single_instance_1547_80_0 == NULL) {
            single_instance_1547_80_0 = add_object(create_playerskinmillatail_398(0, 0), 0);
            single_instance_1547_80_0->destroy();
        }
    }
    event_1547_80_end: ;
}
void Frames::event_func_18926()
{
    // event 1548_80
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_meeting_with_gong_1)) goto event_1548_80_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(7)) == (1))) goto event_1548_80_end;
        ((Active*)get_instance(dialogbox_585_instances))->alterables->strings.set(0, ((Text*)get_instance(dialogdata_584_instances))->get_paragraph(((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)));
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(5, 1);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(7, 0);
    }
    event_1548_80_end: ;
}
void Frames::event_func_18927()
{
    // event 1549_80
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_meeting_with_gong_1)) goto event_1549_80_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(5)) == (0))) goto event_1549_80_end;
        if (not_always_1549_80 > loop_count) {
            not_always_1549_80 = loop_count + 2;
            goto event_1549_80_end;
        }
        not_always_1549_80 = loop_count + 2;
        ((Active*)get_instance(dialogbox2_586_instances))->set_visible(false);
        ((Active*)get_instance(dialogarrow_587_instances))->set_visible(false);
        ((Active*)get_instance(dialogbox_585_instances))->set_visible(false);
        ((TextBlitter*)get_instance(dialogtext_588_instances))->set_visible(false);
    }
    event_1549_80_end: ;
}
void Frames::event_func_18928()
{
    // event 1550_80
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_meeting_with_gong_1)) goto event_1550_80_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(5)) == (1))) goto event_1550_80_end;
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
                loop_voice_80();
                if (!loop_voice_running) break;
                loop_voice_index++;
            }
        }
        // {}
        // {}
        ((TextBlitter*)get_instance(dialogtext_588_instances))->set_visible(true);
        ((TextBlitter*)get_instance(dialogtext_588_instances))->set_text(empty_string);
    }
    event_1550_80_end: ;
}
void Frames::event_func_18929()
{
    // event 1551_80
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_meeting_with_gong_1)) goto event_1551_80_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(5)) == (2))) goto event_1551_80_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(2)) < (((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(1)))) goto event_1551_80_end;
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.add(2, 1);
        ((TextBlitter*)get_instance(dialogtext_588_instances))->set_text(mid_string(((Active*)get_instance(dialogbox_585_instances))->alterables->strings.get(0), 15, ((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(2)+2));
    }
    event_1551_80_end: ;
}
void Frames::event_func_18930()
{
    // event 1552_80
    bool or_result_1552_80 = false;
    bool or_temp_result_1552_80_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_meeting_with_gong_1)) goto or_event_1552_80_0_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(5)) == (2))) goto or_event_1552_80_0_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(2)) >= (((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(1)))) goto or_event_1552_80_0_end;
        if (not_always_1552_80 > loop_count) {
            not_always_1552_80 = loop_count + 2;
            goto or_event_1552_80_0_end;
        }
        not_always_1552_80 = loop_count + 2;
        or_result_1552_80 = true;
        or_temp_result_1552_80_0 = true;
    }
    or_event_1552_80_0_end: ;
    // event 1552_80
    bool or_temp_result_1552_80_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_meeting_with_gong_1)) goto or_event_1552_80_1_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(5)) == (2))) goto or_event_1552_80_1_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(2)) >= (10))) goto or_event_1552_80_1_end;
        if (not_always_1552_80 > loop_count) {
            not_always_1552_80 = loop_count + 2;
            goto or_event_1552_80_1_end;
        }
        not_always_1552_80 = loop_count + 2;
        or_result_1552_80 = true;
        or_temp_result_1552_80_1 = true;
        or_event_1552_80_1_end: ;
        if (!or_result_1552_80) goto or_final_or_event_1552_80_1_end;
        ((Active*)get_instance(dialogarrow_587_instances))->set_visible(true);
    }
    or_final_or_event_1552_80_1_end: ;
}
void Frames::event_func_18931()
{
    // event 1553_80
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_meeting_with_gong_1)) goto event_1553_80_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(5)) == (0))) goto event_1553_80_end;
        if (not_always_1553_80 > loop_count) {
            not_always_1553_80 = loop_count + 2;
            goto event_1553_80_end;
        }
        not_always_1553_80 = loop_count + 2;
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(12, global_values->get(25));
    }
    event_1553_80_end: ;
}
void Frames::event_func_18932()
{
    // event 1554_80
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_meeting_with_gong_1)) goto event_1554_80_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(5)) > (0))) goto event_1554_80_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(12)) > (global_values->get(25)*0.4))) goto event_1554_80_end;
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.sub(12, global_values->get(25)*0.02);
    }
    event_1554_80_end: ;
}
void Frames::event_func_18933()
{
    // event 1555_80
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_meeting_with_gong_1)) goto event_1555_80_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(5)) > (0))) goto event_1555_80_end;
        if (!((media.get_channel_volume(-1 +32)) > (((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(12)))) goto event_1555_80_end;
        media.set_channel_volume(32-1, ((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(12));
    }
    event_1555_80_end: ;
}
void Frames::event_func_18934()
{
    // event 1556_80
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_meeting_with_gong_1)) goto event_1556_80_end;
        if (!((global_values->get(27)) == (0))) goto event_1556_80_end;
        if (not_always_1556_80 > loop_count) {
            not_always_1556_80 = loop_count + 2;
            goto event_1556_80_end;
        }
        not_always_1556_80 = loop_count + 2;
            group_main_engine_level_specific_methods_cutscenes_scene_meeting_with_gong_dialog_system_dialog_voices_blips_1 = false;
    
        if (!group_main_engine_level_specific_methods_cutscenes_scene_meeting_with_gong_dialog_system_dialog_voices_voice_acting_1) {
            group_main_engine_level_specific_methods_cutscenes_scene_meeting_with_gong_dialog_system_dialog_voices_voice_acting_1 = true;
        }
    }
    event_1556_80_end: ;
}
void Frames::event_func_18935()
{
    // event 1560_80
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_meeting_with_gong_1 && group_main_engine_level_specific_methods_cutscenes_scene_meeting_with_gong_dialog_system_dialog_voices_voice_acting_1)) goto event_1560_80_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(5)) > (0))) goto event_1560_80_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(3)) == (1))) goto event_1560_80_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(9)) == (0))) goto event_1560_80_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskinsash_435_instances.has_selection()) goto event_1560_80_end;
        if (!media.is_channel_playing(20-1)) goto event_1560_80_end;
        if (!((global_values->get_int(3)%MathHelper()%6) == (0))) goto event_1560_80_end;
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(6)+(((Active*)*it)->get_frame()+1+randrange_event(2))%MathHelper()%3);
        }
    }
    event_1560_80_end: ;
}
void Frames::event_func_18936()
{
    // event 1561_80
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_meeting_with_gong_1 && group_main_engine_level_specific_methods_cutscenes_scene_meeting_with_gong_dialog_system_dialog_voices_voice_acting_1)) goto event_1561_80_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(5)) > (0))) goto event_1561_80_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(3)) == (1))) goto event_1561_80_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(9)) == (1))) goto event_1561_80_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskinsash_435_instances.has_selection()) goto event_1561_80_end;
        if (!media.is_channel_playing(20-1)) goto event_1561_80_end;
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(6)+1-get_min(get_floor(media.get_channel_position(-1 +20)*1.8/MathHelper()/media.get_channel_duration(-1 + 20)), 1));
        }
    }
    event_1561_80_end: ;
}
void Frames::event_func_18937()
{
    // event 1562_80
    bool or_result_1562_80 = false;
    bool or_temp_result_1562_80_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_meeting_with_gong_1 && group_main_engine_level_specific_methods_cutscenes_scene_meeting_with_gong_dialog_system_dialog_voices_voice_acting_1)) goto or_event_1562_80_0_end;
        if (!(!media.is_channel_playing(20-1))) goto or_event_1562_80_0_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskinsash_435_instances.has_selection()) goto or_event_1562_80_0_end;
        if (!((((Active*)get_single(playerskinsash_435_instances, default_active_instance))->get_frame()%MathHelper()%3) > (0))) goto or_event_1562_80_0_end;
        or_result_1562_80 = true;
        or_temp_result_1562_80_0 = true;
    }
    or_event_1562_80_0_end: ;
    playerskinsash_435_instances.clear_saved_selection();
    if (or_temp_result_1562_80_0) {
        playerskinsash_435_instances.save_selection();
    }
    // event 1562_80
    bool or_temp_result_1562_80_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_meeting_with_gong_1 && group_main_engine_level_specific_methods_cutscenes_scene_meeting_with_gong_dialog_system_dialog_voices_voice_acting_1)) goto or_event_1562_80_1_end;
        dialogbox_585_instances.clear_selection();
        for (ObjectIterator it(dialogbox_585_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) != (1))) { it.deselect(); continue; }
        }
        if (!dialogbox_585_instances.has_selection()) goto or_event_1562_80_1_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskinsash_435_instances.has_selection()) goto or_event_1562_80_1_end;
        if (!((((Active*)get_single(playerskinsash_435_instances, default_active_instance))->get_frame()%MathHelper()%3) > (0))) goto or_event_1562_80_1_end;
        or_result_1562_80 = true;
        or_temp_result_1562_80_1 = true;
        or_event_1562_80_1_end: ;
        dialogbox_585_instances.clear_saved_selection();
        if (or_temp_result_1562_80_1) {
            dialogbox_585_instances.save_selection();
            playerskinsash_435_instances.save_selection();
        }
        if (!or_result_1562_80) goto or_final_or_event_1562_80_1_end;
        playerskinsash_435_instances.empty_selection();
        dialogbox_585_instances.empty_selection();
        if (or_temp_result_1562_80_1) {
            dialogbox_585_instances.restore_selection();
        }
        if (or_temp_result_1562_80_0 || or_temp_result_1562_80_1) {
            playerskinsash_435_instances.restore_selection();
        }
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((Active*)*it)->get_frame()-1);
        }
    }
    or_final_or_event_1562_80_1_end: ;
}
void Frames::event_func_18938()
{
    // event 1563_80
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_meeting_with_gong_1 && group_main_engine_level_specific_methods_cutscenes_scene_meeting_with_gong_dialog_system_dialog_voices_voice_acting_1)) goto event_1563_80_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(5)) > (0))) goto event_1563_80_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(3)) == (2))) goto event_1563_80_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(9)) == (0))) goto event_1563_80_end;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskincarol_462_instances.has_selection()) goto event_1563_80_end;
        if (!media.is_channel_playing(20-1)) goto event_1563_80_end;
        if (!((global_values->get_int(3)%MathHelper()%6) == (0))) goto event_1563_80_end;
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(6)+(((Active*)*it)->get_frame()+1+randrange_event(2))%MathHelper()%3);
        }
    }
    event_1563_80_end: ;
}
void Frames::event_func_18939()
{
    // event 1564_80
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_meeting_with_gong_1 && group_main_engine_level_specific_methods_cutscenes_scene_meeting_with_gong_dialog_system_dialog_voices_voice_acting_1)) goto event_1564_80_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(5)) > (0))) goto event_1564_80_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(3)) == (2))) goto event_1564_80_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(9)) == (1))) goto event_1564_80_end;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskincarol_462_instances.has_selection()) goto event_1564_80_end;
        if (!media.is_channel_playing(20-1)) goto event_1564_80_end;
        if (!((global_values->get_int(3)%MathHelper()%5) == (0))) goto event_1564_80_end;
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(6)+1-get_min(get_floor(media.get_channel_position(-1 +20)*1.8/MathHelper()/media.get_channel_duration(-1 + 20)), 1));
        }
    }
    event_1564_80_end: ;
}
void Frames::event_func_18940()
{
    // event 1565_80
    bool or_result_1565_80 = false;
    bool or_temp_result_1565_80_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_meeting_with_gong_1 && group_main_engine_level_specific_methods_cutscenes_scene_meeting_with_gong_dialog_system_dialog_voices_voice_acting_1)) goto or_event_1565_80_0_end;
        if (!(!media.is_channel_playing(20-1))) goto or_event_1565_80_0_end;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskincarol_462_instances.has_selection()) goto or_event_1565_80_0_end;
        if (!((((Active*)get_single(playerskincarol_462_instances, default_active_instance))->get_frame()%MathHelper()%3) > (0))) goto or_event_1565_80_0_end;
        or_result_1565_80 = true;
        or_temp_result_1565_80_0 = true;
    }
    or_event_1565_80_0_end: ;
    playerskincarol_462_instances.clear_saved_selection();
    if (or_temp_result_1565_80_0) {
        playerskincarol_462_instances.save_selection();
    }
    // event 1565_80
    bool or_temp_result_1565_80_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_meeting_with_gong_1 && group_main_engine_level_specific_methods_cutscenes_scene_meeting_with_gong_dialog_system_dialog_voices_voice_acting_1)) goto or_event_1565_80_1_end;
        dialogbox_585_instances.clear_selection();
        for (ObjectIterator it(dialogbox_585_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) != (2))) { it.deselect(); continue; }
        }
        if (!dialogbox_585_instances.has_selection()) goto or_event_1565_80_1_end;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskincarol_462_instances.has_selection()) goto or_event_1565_80_1_end;
        if (!((((Active*)get_single(playerskincarol_462_instances, default_active_instance))->get_frame()%MathHelper()%3) > (0))) goto or_event_1565_80_1_end;
        or_result_1565_80 = true;
        or_temp_result_1565_80_1 = true;
        or_event_1565_80_1_end: ;
        dialogbox_585_instances.clear_saved_selection();
        if (or_temp_result_1565_80_1) {
            dialogbox_585_instances.save_selection();
            playerskincarol_462_instances.save_selection();
        }
        if (!or_result_1565_80) goto or_final_or_event_1565_80_1_end;
        dialogbox_585_instances.empty_selection();
        playerskincarol_462_instances.empty_selection();
        if (or_temp_result_1565_80_1) {
            dialogbox_585_instances.restore_selection();
        }
        if (or_temp_result_1565_80_0 || or_temp_result_1565_80_1) {
            playerskincarol_462_instances.restore_selection();
        }
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((Active*)*it)->get_frame()-1);
        }
    }
    or_final_or_event_1565_80_1_end: ;
}
void Frames::event_func_18941()
{
    // event 1566_80
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_meeting_with_gong_1 && group_main_engine_level_specific_methods_cutscenes_scene_meeting_with_gong_dialog_system_dialog_voices_voice_acting_1)) goto event_1566_80_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(5)) > (0))) goto event_1566_80_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(3)) == (3))) goto event_1566_80_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(9)) == (0))) goto event_1566_80_end;
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskinmilla_463_instances.has_selection()) goto event_1566_80_end;
        if (!media.is_channel_playing(20-1)) goto event_1566_80_end;
        if (!((global_values->get_int(3)%MathHelper()%6) == (0))) goto event_1566_80_end;
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(6)+(((Active*)*it)->get_frame()+1+randrange_event(2))%MathHelper()%3);
        }
    }
    event_1566_80_end: ;
}
