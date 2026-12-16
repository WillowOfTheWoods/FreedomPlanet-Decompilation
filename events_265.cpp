#include "events.h"
#include "framedata.h"
#include "lists.h"
#include "media.h"
#include "objects.h"
#include "bitarray.h"

void Frames::event_func_21338()
{
    // event 2321_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_dungeon_escape_plan_1)) goto event_2321_85_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) == (148))) goto event_2321_85_end;
        if (once_condition_2321_85) goto event_2321_85_end;
        once_condition_2321_85 = true;
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(16);
            ((Active*)*it)->force_frame(21);
        }
    }
    event_2321_85_end: ;
}
void Frames::event_func_21339()
{
    // event 2322_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_dungeon_escape_plan_1)) goto event_2322_85_end;
        if (!(((Active*)get_instance(dialogbox_585_instances))->alterables->flags.is_on(0))) goto event_2322_85_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) >= (148))) goto event_2322_85_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) <= (149))) goto event_2322_85_end;
        if (!(((Active*)get_instance(dialogarrow_587_instances))->flags & VISIBLE)) goto event_2322_85_end;
        ((Active*)get_instance(dialogarrow_587_instances))->set_visible(false);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(5, 0);
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.add(0, 1);
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.set(1, 0);
        media.stop_channel(20-1);
    }
    event_2322_85_end: ;
}
void Frames::event_func_21340()
{
    // event 2323_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_dungeon_escape_plan_1)) goto event_2323_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (9))) goto event_2323_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)) == (10))) goto event_2323_85_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(27);
        }
    }
    event_2323_85_end: ;
}
void Frames::event_func_21341()
{
    // event 2324_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_dungeon_escape_plan_1)) goto event_2324_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (9))) goto event_2324_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)) == (25))) goto event_2324_85_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(41);
            ((Active*)*it)->set_direction(1);
        }
    }
    event_2324_85_end: ;
}
void Frames::event_func_21342()
{
    // event 2325_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_dungeon_escape_plan_1)) goto event_2325_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (9))) goto event_2325_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)) == (50))) goto event_2325_85_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(40);
            ((Active*)*it)->set_direction(0);
            ((Active*)*it)->force_frame(27);
        }
    }
    event_2325_85_end: ;
}
void Frames::event_func_21343()
{
    // event 2326_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_dungeon_escape_plan_1)) goto event_2326_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (9))) goto event_2326_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)) > (60))) goto event_2326_85_end;
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.add(0, 1);
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.set(1, 0);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.add(4, 1);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(7, 1);
    }
    event_2326_85_end: ;
}
void Frames::event_func_21344()
{
    // event 2327_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_dungeon_escape_plan_1)) goto event_2327_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (11))) goto event_2327_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)) == (40))) goto event_2327_85_end;
        if (not_always_2327_85 > loop_count) {
            not_always_2327_85 = loop_count + 2;
            goto event_2327_85_end;
        }
        not_always_2327_85 = loop_count + 2;
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(5, 0);
        media.stop_channel(20-1);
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
            group_pause_1 = false;
    
        functionmusic_231_instances.clear_selection();
        for (ObjectIterator it(functionmusic_231_instances); !it.end(); ++it) {
            ((ArrayObject*)*it)->set_string(str_fadeout_music_2000_73);
            ((ArrayObject*)*it)->data.x_pos++;
            ((ArrayObject*)*it)->set_string(str_lock_music_75);
            ((ArrayObject*)*it)->data.x_pos++;
        }
    }
    event_2327_85_end: ;
}
void Frames::event_func_21345()
{
    // event 2328_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_dungeon_escape_plan_1)) goto event_2328_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (11))) goto event_2328_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)) > (40))) goto event_2328_85_end;
        levelcardfade2_24_instances.clear_selection();
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(128-get_min(((Active*)*it)->alterables->values.get(1), 128));
        }
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(1, 1);
        }
    }
    event_2328_85_end: ;
}
void Frames::event_func_21346()
{
    // event 2329_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_dungeon_escape_plan_1)) goto event_2329_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (11))) goto event_2329_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)) > (40))) goto event_2329_85_end;
        levelcardfade2_24_instances.clear_selection();
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) >= (128))) { it.deselect(); continue; }
        }
        if (!levelcardfade2_24_instances.has_selection()) goto event_2329_85_end;
        global_values->set(4, 12);
        next_frame = (index+1-0)-1 + 0;    
    
        controllermusic_133_instances.clear_selection();
        for (ObjectIterator it(controllermusic_133_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, 0);
        }
    }
    event_2329_85_end: ;
}
void Frames::event_func_21347()
{
    // event 2332_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_milla_s_capture_1)) goto event_2332_85_end;
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.add(1, 1);
    }
    event_2332_85_end: ;
}
void Frames::event_func_21348()
{
    // event 2333_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_milla_s_capture_1)) goto event_2333_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (0))) goto event_2333_85_end;
        if (once_condition_2333_85) goto event_2333_85_end;
        once_condition_2333_85 = true;
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(4362);
            ((Active*)*it)->set_visible(true);
            ((Active*)*it)->set_x(900);
        }
        ((Active*)get_instance(npcneera_2480_instances))->set_y(4320-200);
        ((Active*)get_instance(npcneera_2480_instances))->set_x(1520);
    }
    event_2333_85_end: ;
}
void Frames::event_func_21349()
{
    // event 2334_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_milla_s_capture_1)) goto event_2334_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (0))) goto event_2334_85_end;
        levelcardfade2_24_instances.clear_selection();
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(((Active*)*it)->blend_color.get_semi_transparency()+2);
        }
        npccouchcarol_574_instances.clear_selection();
        for (ObjectIterator it(npccouchcarol_574_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(4361);
            ((Active*)*it)->set_x(444);
            ((Active*)*it)->set_visible(true);
        }
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(12, 3);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(0, 1200);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(1, 4320);
    }
    event_2334_85_end: ;
}
void Frames::event_func_21350()
{
    // event 2335_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_milla_s_capture_1)) goto event_2335_85_end;
        if (!((((Active*)get_instance(levelcardfade2_24_instances, default_active_instance))->blend_color.get_semi_transparency()) >= (128))) goto event_2335_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (0))) goto event_2335_85_end;
        levelcardfade2_24_instances.clear_selection();
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.add(0, 1);
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.set(1, 0);
        if (!group_pause_1) {
            group_pause_1 = true;
        }
    }
    event_2335_85_end: ;
}
void Frames::event_func_21351()
{
    // event 2336_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_milla_s_capture_1)) goto event_2336_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (1))) goto event_2336_85_end;
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(2);
            ((Active*)*it)->set_direction(0);
            ((Active*)*it)->set_x(((Active*)*it)->get_x()+5);
            ((Active*)*it)->force_speed(30);
        }
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(0, get_max(((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(0), ((Active*)get_single(playerskinmilla_463_instances, default_active_instance))->get_x()));
    }
    event_2336_85_end: ;
}
void Frames::event_func_21352()
{
    // event 2337_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_milla_s_capture_1)) goto event_2337_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (1))) goto event_2337_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)) == (50))) goto event_2337_85_end;
        FrameObject * single_instance_2337_85_0; single_instance_2337_85_0 = NULL;
        // select single: true false false
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator p_it(playerskinmilla_463_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_crystalcage_4132(parent->x + 200, parent->y + -72), parent->layer);
                if (single_instance_2337_85_0 == NULL)
                    single_instance_2337_85_0 = new_obj;
            }
        }
        if (single_instance_2337_85_0 == NULL) {
            single_instance_2337_85_0 = add_object(create_crystalcage_4132(0, 0), 0);
            single_instance_2337_85_0->destroy();
        }
        media.play_id(SOUND_SENTINEL_SHOT_77, -1, 1);
        ((Active*)get_instance(npcneera_2480_instances))->force_animation(5);
        ((Active*)get_instance(npcneera_2480_instances))->set_direction(17);
        ((Active*)get_instance(npcneera_2480_instances))->force_frame(9);
    }
    event_2337_85_end: ;
}
void Frames::event_func_21353()
{
    // event 2338_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_milla_s_capture_1)) goto event_2338_85_end;
        crystalcage_4132_instances.clear_selection();
        for (ObjectIterator it(crystalcage_4132_instances); !it.end(); ++it) {
            if (((Active*)(*it))->test_animation(3)) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(1))) { it.deselect(); continue; }
        }
        if (!crystalcage_4132_instances.has_selection()) goto event_2338_85_end;
        for (ObjectIterator it(crystalcage_4132_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(((Active*)*it)->get_y()+((Active*)*it)->alterables->values.get(0));
            ((Active*)*it)->alterables->values.add(0, 0.4);
        }
    }
    event_2338_85_end: ;
}
void Frames::event_func_21354()
{
    // event 2339_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_milla_s_capture_1)) goto event_2339_85_end;
        crystalcage_4132_instances.clear_selection();
        for (ObjectIterator it(crystalcage_4132_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_y()) >= (((Active*)get_instance(playerskinmilla_463_instances, default_active_instance))->get_y()+16))) { it.deselect(); continue; }
        }
        if (!crystalcage_4132_instances.has_selection()) goto event_2339_85_end;
        for (ObjectIterator it(crystalcage_4132_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(((Active*)get_instance(playerskinmilla_463_instances, it.current_index, default_active_instance))->get_y()+16);
        }
        media.stop_sample(SOUND_COMMON_SLAM1_51);
        media.play_id(SOUND_COMMON_SLAM1_51, -1, 1);
        for (ObjectIterator it(crystalcage_4132_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(1);
        }
    }
    event_2339_85_end: ;
}
void Frames::event_func_21355()
{
    // event 2340_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_milla_s_capture_1)) goto event_2340_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (1))) goto event_2340_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)) > (90))) goto event_2340_85_end;
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(16);
        }
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.add(0, 1);
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.set(1, 0);
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->force_speed(0);
        }
        media.play(str_data_voices_42+global_strings->get(11)+str_mi_mi_01_07_ogg_224, 20-1);
    }
    event_2340_85_end: ;
}
void Frames::event_func_21356()
{
    // event 2341_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_milla_s_capture_1)) goto event_2341_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (2))) goto event_2341_85_end;
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.add(0, 2);
    }
    event_2341_85_end: ;
}
void Frames::event_func_21357()
{
    // event 2342_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_milla_s_capture_1)) goto event_2342_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (2))) goto event_2342_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)) > (30))) goto event_2342_85_end;
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.add(0, 1);
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.set(1, 0);
    }
    event_2342_85_end: ;
}
void Frames::event_func_21358()
{
    // event 2343_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_milla_s_capture_1)) goto event_2343_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (3))) goto event_2343_85_end;
        ((Active*)get_instance(npcneera_2480_instances))->force_animation(8);
        ((Active*)get_instance(npcneera_2480_instances))->set_y(((Active*)get_instance(npcneera_2480_instances))->get_y()+12);
    }
    event_2343_85_end: ;
}
void Frames::event_func_21359()
{
    // event 2344_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_milla_s_capture_1)) goto event_2344_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (3))) goto event_2344_85_end;
        if (!((((Active*)get_instance(npcneera_2480_instances))->get_y()) >= (4320))) goto event_2344_85_end;
        ((Active*)get_instance(npcneera_2480_instances))->set_y(4320);
        ((Active*)get_instance(npcneera_2480_instances))->force_animation(10);
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.add(0, 1);
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.set(1, 0);
        media.play_id(SOUND_CAROL_WALL_2_33, -1, 1);
    }
    event_2344_85_end: ;
}
void Frames::event_func_21360()
{
    // event 2345_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_milla_s_capture_1)) goto event_2345_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (4))) goto event_2345_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)) == (20))) goto event_2345_85_end;
        ((Active*)get_instance(npcneera_2480_instances))->force_animation(5);
        ((Active*)get_instance(npcneera_2480_instances))->force_frame(3);
    }
    event_2345_85_end: ;
}
void Frames::event_func_21361()
{
    // event 2346_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_milla_s_capture_1)) goto event_2346_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (4))) goto event_2346_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)) > (50))) goto event_2346_85_end;
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.add(0, 1);
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.set(1, 0);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(4, 150);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(7, 1);
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(40);
        }
    }
    event_2346_85_end: ;
}
void Frames::event_func_21362()
{
    // event 2347_85
    bool or_result_2347_85 = false;
    bool or_temp_result_2347_85_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_milla_s_capture_1)) goto or_event_2347_85_0_end;
        inputsp1_21_instances.clear_selection();
        for (ObjectIterator it(inputsp1_21_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(12)) == (1))) { it.deselect(); continue; }
        }
        if (!inputsp1_21_instances.has_selection()) goto or_event_2347_85_0_end;
        or_result_2347_85 = true;
        or_temp_result_2347_85_0 = true;
    }
    or_event_2347_85_0_end: ;
    inputsp1_21_instances.clear_saved_selection();
    if (or_temp_result_2347_85_0) {
        inputsp1_21_instances.save_selection();
    }
    // event 2347_85
    bool or_temp_result_2347_85_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_milla_s_capture_1)) goto or_event_2347_85_1_end;
        inputsp1_21_instances.clear_selection();
        for (ObjectIterator it(inputsp1_21_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(13)) == (1))) { it.deselect(); continue; }
        }
        if (!inputsp1_21_instances.has_selection()) goto or_event_2347_85_1_end;
        or_result_2347_85 = true;
        or_temp_result_2347_85_1 = true;
    }
    or_event_2347_85_1_end: ;
    if (or_temp_result_2347_85_1) {
        inputsp1_21_instances.save_selection();
    }
    // event 2347_85
    bool or_temp_result_2347_85_2 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_milla_s_capture_1)) goto or_event_2347_85_2_end;
        inputsp1_21_instances.clear_selection();
        for (ObjectIterator it(inputsp1_21_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(14)) == (1))) { it.deselect(); continue; }
        }
        if (!inputsp1_21_instances.has_selection()) goto or_event_2347_85_2_end;
        or_result_2347_85 = true;
        or_temp_result_2347_85_2 = true;
        or_event_2347_85_2_end: ;
        if (or_temp_result_2347_85_2) {
            inputsp1_21_instances.save_selection();
        }
        if (!or_result_2347_85) goto or_final_or_event_2347_85_2_end;
        inputsp1_21_instances.empty_selection();
        if (or_temp_result_2347_85_0 || or_temp_result_2347_85_1 || or_temp_result_2347_85_2) {
            inputsp1_21_instances.restore_selection();
        }
        dialogbox_585_instances.clear_selection();
        for (ObjectIterator it(dialogbox_585_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(0);
        }
    }
    or_final_or_event_2347_85_2_end: ;
}
void Frames::event_func_21363()
{
    // event 2348_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_milla_s_capture_1)) goto event_2348_85_end;
        if (!(((Active*)get_instance(dialogbox_585_instances))->alterables->flags.is_on(0))) goto event_2348_85_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) == (150))) goto event_2348_85_end;
        if (!(((Active*)get_instance(dialogarrow_587_instances))->flags & VISIBLE)) goto event_2348_85_end;
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.add(4, 1);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(7, 1);
        ((Active*)get_instance(dialogarrow_587_instances))->set_visible(false);
        media.stop_channel(20-1);
    }
    event_2348_85_end: ;
}
void Frames::event_func_21364()
{
    // event 2349_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_milla_s_capture_1)) goto event_2349_85_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) == (151))) goto event_2349_85_end;
        if (!((media.get_channel_position(-1 +20)) > (1200))) goto event_2349_85_end;
        if (once_condition_2349_85) goto event_2349_85_end;
        once_condition_2349_85 = true;
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(6, 15);
        ((Active*)get_instance(npcneera_2480_instances))->force_frame(15);
        ((Active*)get_instance(npcneera_2480_instances))->set_direction(0);
    }
    event_2349_85_end: ;
}
void Frames::event_func_21365()
{
    // event 2350_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_milla_s_capture_1)) goto event_2350_85_end;
        if (!(((Active*)get_instance(dialogbox_585_instances))->alterables->flags.is_on(0))) goto event_2350_85_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) == (151))) goto event_2350_85_end;
        if (!(((Active*)get_instance(dialogarrow_587_instances))->flags & VISIBLE)) goto event_2350_85_end;
        ((Active*)get_instance(dialogarrow_587_instances))->set_visible(false);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(5, 0);
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.add(0, 1);
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.set(1, 0);
        media.stop_channel(20-1);
    }
    event_2350_85_end: ;
}
void Frames::event_func_21366()
{
    // event 2351_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_milla_s_capture_1)) goto event_2351_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (6))) goto event_2351_85_end;
        ((Active*)get_instance(npcneera_2480_instances))->force_animation(1);
        ((Active*)get_instance(npcneera_2480_instances))->set_direction(17);
        ((Active*)get_instance(npcneera_2480_instances))->set_x(((Active*)get_instance(npcneera_2480_instances))->get_x()-2);
        ((Active*)get_instance(npcneera_2480_instances))->restore_frame();
    }
    event_2351_85_end: ;
}
void Frames::event_func_21367()
{
    // event 2352_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_milla_s_capture_1)) goto event_2352_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (6))) goto event_2352_85_end;
        if (!((((Active*)get_instance(npcneera_2480_instances))->get_x()) < (((Active*)get_instance(crystalcage_4132_instances, default_active_instance))->get_x()+100))) goto event_2352_85_end;
        ((Active*)get_instance(npcneera_2480_instances))->force_animation(13);
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.add(0, 1);
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.set(1, 0);
    }
    event_2352_85_end: ;
}
void Frames::event_func_21368()
{
    // event 2353_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_milla_s_capture_1)) goto event_2353_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (7))) goto event_2353_85_end;
        if (!(((Active*)get_instance(npcneera_2480_instances))->test_animation(13))) goto event_2353_85_end;
        if (!((((Active*)get_instance(npcneera_2480_instances))->get_frame()) == (3))) goto event_2353_85_end;
        if (once_condition_2353_85) goto event_2353_85_end;
        once_condition_2353_85 = true;
        media.play_id(SOUND_SENTINEL_SHOT_77, -1, 1);
        crystalcage_4132_instances.clear_selection();
        for (ObjectIterator it(crystalcage_4132_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        FrameObject * single_instance_2353_85_0; single_instance_2353_85_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(crystalcage_4132_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectswhiteburst_5(parent->x + 0, parent->y + -24), parent->layer);
                if (single_instance_2353_85_0 == NULL)
                    single_instance_2353_85_0 = new_obj;
            }
        }
        if (single_instance_2353_85_0 == NULL) {
            single_instance_2353_85_0 = add_object(create_effectswhiteburst_5(0, 0), 0);
            single_instance_2353_85_0->destroy();
        }
    }
    event_2353_85_end: ;
}
void Frames::event_func_21369()
{
    // event 2354_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_milla_s_capture_1)) goto event_2354_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (7))) goto event_2354_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)) > (50))) goto event_2354_85_end;
        ((Active*)get_instance(npcneera_2480_instances))->force_animation(5);
        ((Active*)get_instance(npcneera_2480_instances))->force_frame(3);
    }
    event_2354_85_end: ;
}
void Frames::event_func_21370()
{
    // event 2355_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_milla_s_capture_1)) goto event_2355_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (7))) goto event_2355_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)) > (70))) goto event_2355_85_end;
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(4, 152);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(7, 1);
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.add(0, 1);
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.set(1, 0);
    }
    event_2355_85_end: ;
}
void Frames::event_func_21371()
{
    // event 2356_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_milla_s_capture_1)) goto event_2356_85_end;
        if (!(((Active*)get_instance(dialogbox_585_instances))->alterables->flags.is_on(0))) goto event_2356_85_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) == (152))) goto event_2356_85_end;
        if (!(((Active*)get_instance(dialogarrow_587_instances))->flags & VISIBLE)) goto event_2356_85_end;
        ((Active*)get_instance(dialogarrow_587_instances))->set_visible(false);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(5, 0);
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.add(0, 1);
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.set(1, 0);
        media.stop_channel(20-1);
    }
    event_2356_85_end: ;
}
void Frames::event_func_21372()
{
    // event 2357_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_milla_s_capture_1)) goto event_2357_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (9))) goto event_2357_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)) == (40))) goto event_2357_85_end;
        if (not_always_2357_85 > loop_count) {
            not_always_2357_85 = loop_count + 2;
            goto event_2357_85_end;
        }
        not_always_2357_85 = loop_count + 2;
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(5, 0);
        media.stop_channel(20-1);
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
            group_pause_1 = false;
    
        functionmusic_231_instances.clear_selection();
        for (ObjectIterator it(functionmusic_231_instances); !it.end(); ++it) {
            ((ArrayObject*)*it)->set_string(str_fadeout_music_2000_73);
            ((ArrayObject*)*it)->data.x_pos++;
            ((ArrayObject*)*it)->set_string(str_lock_music_75);
            ((ArrayObject*)*it)->data.x_pos++;
        }
    }
    event_2357_85_end: ;
}
void Frames::event_func_21373()
{
    // event 2358_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_milla_s_capture_1)) goto event_2358_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (9))) goto event_2358_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)) > (40))) goto event_2358_85_end;
        levelcardfade2_24_instances.clear_selection();
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(128-get_min(((Active*)*it)->alterables->values.get(1), 128));
        }
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(1, 1);
        }
    }
    event_2358_85_end: ;
}
void Frames::event_func_21374()
{
    // event 2359_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_milla_s_capture_1)) goto event_2359_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (9))) goto event_2359_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)) > (40))) goto event_2359_85_end;
        levelcardfade2_24_instances.clear_selection();
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) >= (128))) { it.deselect(); continue; }
        }
        if (!levelcardfade2_24_instances.has_selection()) goto event_2359_85_end;
        global_values->set(4, 22);
        next_frame = (index+1-0)-1 + 0;    
    
        controllermusic_133_instances.clear_selection();
        for (ObjectIterator it(controllermusic_133_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, 0);
        }
    }
    event_2359_85_end: ;
}
void Frames::event_func_21375()
{
    // event 2361_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_escape_plan_fail_1)) goto event_2361_85_end;
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.add(1, 1);
    }
    event_2361_85_end: ;
}
void Frames::event_func_21376()
{
    // event 2362_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_escape_plan_fail_1)) goto event_2362_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (0))) goto event_2362_85_end;
        if (once_condition_2362_85) goto event_2362_85_end;
        once_condition_2362_85 = true;
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(12, 3);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(0, 310);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(1, 4320);
        playerskinsashhair_434_instances.clear_selection();
        for (ObjectIterator it(playerskinsashhair_434_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(128);
        }
        ((Active*)get_instance(npcneera_2480_instances))->set_y(4351);
        ((Active*)get_instance(npcneera_2480_instances))->set_x(0);
        ((Active*)get_instance(npcneera_2480_instances))->set_visible(true);
        ((Active*)get_instance(gate_4255_instances))->set_layer(3-1);
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(4362);
            ((Active*)*it)->set_visible(true);
            ((Active*)*it)->set_x(-30);
        }
    }
    event_2362_85_end: ;
}
void Frames::event_func_21377()
{
    // event 2363_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_escape_plan_fail_1)) goto event_2363_85_end;
        if (!((global_values->get(4)) == (22))) goto event_2363_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (0))) goto event_2363_85_end;
        if (once_condition_2363_85) goto event_2363_85_end;
        once_condition_2363_85 = true;
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(12, 3);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(0, 0);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(1, 4320);
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(-62);
        }
        ((Active*)get_instance(npcneera_2480_instances))->set_x(-32);
    }
    event_2363_85_end: ;
}
void Frames::event_func_21378()
{
    // event 2364_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_escape_plan_fail_1)) goto event_2364_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (0))) goto event_2364_85_end;
        levelcardfade2_24_instances.clear_selection();
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(((Active*)*it)->blend_color.get_semi_transparency()+2);
        }
        ((Active*)get_instance(themagister_2128_instances))->force_animation(5);
        ((Active*)get_instance(themagister_2128_instances))->force_frame(3);
        npccouchcarol_574_instances.clear_selection();
        for (ObjectIterator it(npccouchcarol_574_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(4361);
            ((Active*)*it)->set_x(444);
            ((Active*)*it)->set_visible(true);
        }
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(4362);
            ((Active*)*it)->set_visible(true);
            ((Active*)*it)->set_x(404);
            ((Active*)*it)->force_animation(40);
            ((Active*)*it)->set_direction(16);
            ((Active*)*it)->force_frame(60);
        }
    }
    event_2364_85_end: ;
}
void Frames::event_func_21379()
{
    // event 2365_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_escape_plan_fail_1)) goto event_2365_85_end;
        if (!((((Active*)get_instance(levelcardfade2_24_instances, default_active_instance))->blend_color.get_semi_transparency()) >= (128))) goto event_2365_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (0))) goto event_2365_85_end;
        levelcardfade2_24_instances.clear_selection();
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.add(0, 1);
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.set(1, 0);
        if (!group_pause_1) {
            group_pause_1 = true;
        }
    }
    event_2365_85_end: ;
}
void Frames::event_func_21380()
{
    // event 2366_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_escape_plan_fail_1)) goto event_2366_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (1))) goto event_2366_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)) == (30))) goto event_2366_85_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(9);
        }
        playerskinsashhair_434_instances.clear_selection();
        for (ObjectIterator it(playerskinsashhair_434_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(0);
        }
    }
    event_2366_85_end: ;
}
void Frames::event_func_21381()
{
    // event 2367_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_escape_plan_fail_1)) goto event_2367_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (1))) goto event_2367_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)) == (60))) goto event_2367_85_end;
        npccouchcarol_574_instances.clear_selection();
        for (ObjectIterator it(npccouchcarol_574_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
        }
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)get_single(npccouchcarol_574_instances, it.current_index, default_active_instance))->get_x());
            ((Active*)*it)->set_y(((Active*)get_instance(playerskinsash_435_instances, it.current_index, default_active_instance))->get_y());
            ((Active*)*it)->force_animation(40);
            ((Active*)*it)->set_direction(16);
            ((Active*)*it)->set_visible(true);
        }
    }
    event_2367_85_end: ;
}
void Frames::event_func_21382()
{
    // event 2368_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_escape_plan_fail_1)) goto event_2368_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (1))) goto event_2368_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)) == (80))) goto event_2368_85_end;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(3);
        }
    }
    event_2368_85_end: ;
}
void Frames::event_func_21383()
{
    // event 2369_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_escape_plan_fail_1)) goto event_2369_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (1))) goto event_2369_85_end;
        if (!((((Active*)get_instance(npcneera_2480_instances))->get_x()) < (((Active*)get_instance(gate_4255_instances))->get_x()-20))) goto event_2369_85_end;
        ((Active*)get_instance(npcneera_2480_instances))->force_animation(1);
        ((Active*)get_instance(npcneera_2480_instances))->set_direction(1);
        ((Active*)get_instance(npcneera_2480_instances))->set_x(((Active*)get_instance(npcneera_2480_instances))->get_x()+2);
    }
    event_2369_85_end: ;
}
void Frames::event_func_21384()
{
    // event 2370_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_escape_plan_fail_1)) goto event_2370_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (1))) goto event_2370_85_end;
        if (!((((Active*)get_instance(npcneera_2480_instances))->get_x()) >= (((Active*)get_instance(gate_4255_instances))->get_x()-20))) goto event_2370_85_end;
        if (!(((Active*)get_instance(gate_4255_instances))->alterables->flags.is_off(1))) goto event_2370_85_end;
        ((Active*)get_instance(npcneera_2480_instances))->force_animation(5);
        ((Active*)get_instance(npcneera_2480_instances))->force_frame(9);
        ((Active*)get_instance(gate_4255_instances))->alterables->flags.enable(1);
        media.play_id(SOUND_DOORGATE_403, -1, 1);
    }
    event_2370_85_end: ;
}
void Frames::event_func_21385()
{
    // event 2371_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_escape_plan_fail_1)) goto event_2371_85_end;
        if (!(((Active*)get_instance(gate_4255_instances))->alterables->flags.is_on(1))) goto event_2371_85_end;
        if (!((((Active*)get_instance(gate_4255_instances))->alterables->values.get(0)) < (8))) goto event_2371_85_end;
        ((Active*)get_instance(gate_4255_instances))->alterables->values.add(0, 0.5);
        ((Active*)get_instance(gate_4255_instances))->force_frame(((Active*)get_instance(gate_4255_instances))->alterables->values.get(0));
    }
    event_2371_85_end: ;
}
void Frames::event_func_21386()
{
    // event 2372_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_escape_plan_fail_1)) goto event_2372_85_end;
        if (!(((Active*)get_instance(gate_4255_instances))->alterables->flags.is_off(1))) goto event_2372_85_end;
        if (!((((Active*)get_instance(gate_4255_instances))->alterables->values.get(0)) > (0))) goto event_2372_85_end;
        ((Active*)get_instance(gate_4255_instances))->alterables->values.add(0, -0.5);
        ((Active*)get_instance(gate_4255_instances))->force_frame(((Active*)get_instance(gate_4255_instances))->alterables->values.get(0));
    }
    event_2372_85_end: ;
}
void Frames::event_func_21387()
{
    // event 2373_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_escape_plan_fail_1)) goto event_2373_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (1))) goto event_2373_85_end;
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(1);
            ((Active*)*it)->set_direction(0);
            ((Active*)*it)->force_speed(25);
        }
        playerskinmillatail_398_instances.clear_selection();
        for (ObjectIterator it(playerskinmillatail_398_instances); !it.end(); ++it) {
            ((Active*)*it)->force_speed(25);
        }
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->get_x()+2);
        }
    }
    event_2373_85_end: ;
}
void Frames::event_func_21388()
{
    // event 2374_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_escape_plan_fail_1)) goto event_2374_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (1))) goto event_2374_85_end;
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_x()) > (((Active*)get_instance(gate_4255_instances))->get_x()+70))) { it.deselect(); continue; }
        }
        if (!playerskinmilla_463_instances.has_selection()) goto event_2374_85_end;
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(0);
            ((Active*)*it)->restore_speed();
            ((Active*)*it)->set_direction(1);
        }
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.add(0, 1);
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.set(1, 0);
        playerskinmillatail_398_instances.clear_selection();
        for (ObjectIterator it(playerskinmillatail_398_instances); !it.end(); ++it) {
            ((Active*)*it)->force_speed(14);
        }
    }
    event_2374_85_end: ;
}
void Frames::event_func_21389()
{
    // event 2375_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_escape_plan_fail_1)) goto event_2375_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (2))) goto event_2375_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)) == (10))) goto event_2375_85_end;
        media.play_id(SOUND_DOORGATE_403, -1, 1);
        ((Active*)get_instance(gate_4255_instances))->alterables->flags.disable(1);
    }
    event_2375_85_end: ;
}
void Frames::event_func_21390()
{
    // event 2376_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_escape_plan_fail_1)) goto event_2376_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (2))) goto event_2376_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)) >= (50))) goto event_2376_85_end;
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(4, 153);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(7, 1);
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.add(0, 1);
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.set(1, 0);
    }
    event_2376_85_end: ;
}
void Frames::event_func_21391()
{
    // event 2377_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_escape_plan_fail_1)) goto event_2377_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (3))) goto event_2377_85_end;
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_frame()) < (4))) { it.deselect(); continue; }
        }
        if (!playerskinmilla_463_instances.has_selection()) goto event_2377_85_end;
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(40);
            ((Active*)*it)->set_direction(0);
        }
    }
    event_2377_85_end: ;
}
void Frames::event_func_21392()
{
    // event 2378_85
    bool or_result_2378_85 = false;
    bool or_temp_result_2378_85_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_escape_plan_fail_1)) goto or_event_2378_85_0_end;
        inputsp1_21_instances.clear_selection();
        for (ObjectIterator it(inputsp1_21_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(12)) == (1))) { it.deselect(); continue; }
        }
        if (!inputsp1_21_instances.has_selection()) goto or_event_2378_85_0_end;
        or_result_2378_85 = true;
        or_temp_result_2378_85_0 = true;
    }
    or_event_2378_85_0_end: ;
    inputsp1_21_instances.clear_saved_selection();
    if (or_temp_result_2378_85_0) {
        inputsp1_21_instances.save_selection();
    }
    // event 2378_85
    bool or_temp_result_2378_85_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_escape_plan_fail_1)) goto or_event_2378_85_1_end;
        inputsp1_21_instances.clear_selection();
        for (ObjectIterator it(inputsp1_21_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(13)) == (1))) { it.deselect(); continue; }
        }
        if (!inputsp1_21_instances.has_selection()) goto or_event_2378_85_1_end;
        or_result_2378_85 = true;
        or_temp_result_2378_85_1 = true;
    }
    or_event_2378_85_1_end: ;
    if (or_temp_result_2378_85_1) {
        inputsp1_21_instances.save_selection();
    }
    // event 2378_85
    bool or_temp_result_2378_85_2 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_escape_plan_fail_1)) goto or_event_2378_85_2_end;
        inputsp1_21_instances.clear_selection();
        for (ObjectIterator it(inputsp1_21_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(14)) == (1))) { it.deselect(); continue; }
        }
        if (!inputsp1_21_instances.has_selection()) goto or_event_2378_85_2_end;
        or_result_2378_85 = true;
        or_temp_result_2378_85_2 = true;
        or_event_2378_85_2_end: ;
        if (or_temp_result_2378_85_2) {
            inputsp1_21_instances.save_selection();
        }
        if (!or_result_2378_85) goto or_final_or_event_2378_85_2_end;
        inputsp1_21_instances.empty_selection();
        if (or_temp_result_2378_85_0 || or_temp_result_2378_85_1 || or_temp_result_2378_85_2) {
            inputsp1_21_instances.restore_selection();
        }
        dialogbox_585_instances.clear_selection();
        for (ObjectIterator it(dialogbox_585_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(0);
        }
    }
    or_final_or_event_2378_85_2_end: ;
}
void Frames::event_func_21393()
{
    // event 2379_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_escape_plan_fail_1)) goto event_2379_85_end;
        if (!(((Active*)get_instance(dialogbox_585_instances))->alterables->flags.is_on(0))) goto event_2379_85_end;
        if (!((global_values->get(4)) == (22))) goto event_2379_85_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) == (153))) goto event_2379_85_end;
        if (!(((Active*)get_instance(dialogarrow_587_instances))->flags & VISIBLE)) goto event_2379_85_end;
        ((Active*)get_instance(dialogarrow_587_instances))->set_visible(false);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(5, 0);
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.set(1, 0);
        media.stop_channel(20-1);
        ((Active*)get_instance(gate_4255_instances))->set_layer(5-1);
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.set(0, 20);
    }
    event_2379_85_end: ;
}
void Frames::event_func_21394()
{
    // event 2380_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_escape_plan_fail_1)) goto event_2380_85_end;
        if (!(((Active*)get_instance(dialogbox_585_instances))->alterables->flags.is_on(0))) goto event_2380_85_end;
        if (!((global_values->get(4)) != (22))) goto event_2380_85_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) >= (153))) goto event_2380_85_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) < (155))) goto event_2380_85_end;
        if (!(((Active*)get_instance(dialogarrow_587_instances))->flags & VISIBLE)) goto event_2380_85_end;
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.add(4, 1);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(7, 1);
        ((Active*)get_instance(dialogarrow_587_instances))->set_visible(false);
    }
    event_2380_85_end: ;
}
void Frames::event_func_21395()
{
    // event 2381_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_escape_plan_fail_1)) goto event_2381_85_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) == (154))) goto event_2381_85_end;
        if (not_always_2381_85 > loop_count) {
            not_always_2381_85 = loop_count + 2;
            goto event_2381_85_end;
        }
        not_always_2381_85 = loop_count + 2;
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(40);
            ((Active*)*it)->set_direction(0);
        }
    }
    event_2381_85_end: ;
}
void Frames::event_func_21396()
{
    // event 2382_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_escape_plan_fail_1)) goto event_2382_85_end;
        if (!(((Active*)get_instance(dialogbox_585_instances))->alterables->flags.is_on(0))) goto event_2382_85_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) >= (155))) goto event_2382_85_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) <= (156))) goto event_2382_85_end;
        if (!(((Active*)get_instance(dialogarrow_587_instances))->flags & VISIBLE)) goto event_2382_85_end;
        ((Active*)get_instance(dialogarrow_587_instances))->set_visible(false);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(5, 0);
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.add(0, 1);
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.set(1, 0);
        media.stop_channel(20-1);
        ((Active*)get_instance(gate_4255_instances))->set_layer(5-1);
    }
    event_2382_85_end: ;
}
void Frames::event_func_21397()
{
    // event 2383_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_escape_plan_fail_1)) goto event_2383_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (4))) goto event_2383_85_end;
        ((Active*)get_instance(npcneera_2480_instances))->force_animation(1);
        ((Active*)get_instance(npcneera_2480_instances))->set_direction(17);
        ((Active*)get_instance(npcneera_2480_instances))->set_x(((Active*)get_instance(npcneera_2480_instances))->get_x()-2);
        ((Active*)get_instance(npcneera_2480_instances))->restore_frame();
    }
    event_2383_85_end: ;
}
void Frames::event_func_21398()
{
    // event 2384_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_escape_plan_fail_1)) goto event_2384_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (4))) goto event_2384_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)) > (20))) goto event_2384_85_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(23);
            ((Active*)*it)->restore_speed();
            ((Active*)*it)->restore_frame();
            ((Active*)*it)->set_x(((Active*)*it)->get_x()-10);
        }
    }
    event_2384_85_end: ;
}
void Frames::event_func_21399()
{
    // event 2385_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_escape_plan_fail_1)) goto event_2385_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (4))) goto event_2385_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)) > (20))) goto event_2385_85_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_x()) < (((Active*)get_instance(gate_4255_instances))->get_x()+40))) { it.deselect(); continue; }
        }
        if (!playerskinsash_435_instances.has_selection()) goto event_2385_85_end;
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(40);
        }
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(16);
        }
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(0);
        }
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(0);
        }
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.add(4, 1);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(7, 1);
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.add(0, 1);
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.set(1, 0);
        ((Active*)get_instance(npcneera_2480_instances))->force_animation(5);
        ((Active*)get_instance(npcneera_2480_instances))->force_frame(3);
    }
    event_2385_85_end: ;
}
void Frames::event_func_21400()
{
    // event 2386_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_escape_plan_fail_1)) goto event_2386_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (6))) goto event_2386_85_end;
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.sub(0, 1);
    }
    event_2386_85_end: ;
}
void Frames::event_func_21401()
{
    // event 2387_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_escape_plan_fail_1)) goto event_2387_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (6))) goto event_2387_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)) > (40))) goto event_2387_85_end;
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.add(4, 1);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(7, 1);
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.add(0, 1);
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.set(1, 0);
    }
    event_2387_85_end: ;
}
void Frames::event_func_21402()
{
    // event 2388_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_escape_plan_fail_1)) goto event_2388_85_end;
        if (!(((Active*)get_instance(dialogbox_585_instances))->alterables->flags.is_on(0))) goto event_2388_85_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) >= (157))) goto event_2388_85_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) < (158))) goto event_2388_85_end;
        if (!(((Active*)get_instance(dialogarrow_587_instances))->flags & VISIBLE)) goto event_2388_85_end;
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.add(4, 1);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(7, 1);
        ((Active*)get_instance(dialogarrow_587_instances))->set_visible(false);
    }
    event_2388_85_end: ;
}
void Frames::event_func_21403()
{
    // event 2389_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_escape_plan_fail_1)) goto event_2389_85_end;
        if (!(((Active*)get_instance(dialogbox_585_instances))->alterables->flags.is_on(0))) goto event_2389_85_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) >= (158))) goto event_2389_85_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) <= (160))) goto event_2389_85_end;
        if (!(((Active*)get_instance(dialogarrow_587_instances))->flags & VISIBLE)) goto event_2389_85_end;
        ((Active*)get_instance(dialogarrow_587_instances))->set_visible(false);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(5, 0);
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.add(0, 1);
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.set(1, 0);
        media.stop_channel(20-1);
        ((Active*)get_instance(gate_4255_instances))->set_layer(5-1);
    }
    event_2389_85_end: ;
}
void Frames::event_func_21404()
{
    // event 2390_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_escape_plan_fail_1)) goto event_2390_85_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) == (158))) goto event_2390_85_end;
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(9, 1);
    }
    event_2390_85_end: ;
}
void Frames::event_func_21405()
{
    // event 2391_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_escape_plan_fail_1)) goto event_2391_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (8))) goto event_2391_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)) > (40))) goto event_2391_85_end;
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.add(4, 1);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(7, 1);
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.add(0, 1);
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.set(1, 0);
    }
    event_2391_85_end: ;
}
void Frames::event_func_21406()
{
    // event 2392_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_escape_plan_fail_1)) goto event_2392_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (10))) goto event_2392_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)) > (20))) goto event_2392_85_end;
        ((Active*)get_instance(npcneera_2480_instances))->force_animation(1);
        ((Active*)get_instance(npcneera_2480_instances))->set_direction(17);
        ((Active*)get_instance(npcneera_2480_instances))->set_x(((Active*)get_instance(npcneera_2480_instances))->get_x()-2);
        ((Active*)get_instance(npcneera_2480_instances))->restore_frame();
    }
    event_2392_85_end: ;
}
void Frames::event_func_21407()
{
    // event 2393_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_escape_plan_fail_1)) goto event_2393_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (10))) goto event_2393_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)) > (140))) goto event_2393_85_end;
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.add(4, 1);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(7, 1);
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.add(0, 1);
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.set(1, 0);
    }
    event_2393_85_end: ;
}
void Frames::event_func_21408()
{
    // event 2394_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_escape_plan_fail_1)) goto event_2394_85_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) == (160))) goto event_2394_85_end;
        if (not_always_2394_85 > loop_count) {
            not_always_2394_85 = loop_count + 2;
            goto event_2394_85_end;
        }
        not_always_2394_85 = loop_count + 2;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(0);
        }
    }
    event_2394_85_end: ;
}
void Frames::event_func_21409()
{
    // event 2395_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_escape_plan_fail_1)) goto event_2395_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (12))) goto event_2395_85_end;
        if (not_always_2395_85 > loop_count) {
            not_always_2395_85 = loop_count + 2;
            goto event_2395_85_end;
        }
        not_always_2395_85 = loop_count + 2;
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(5, 0);
        media.stop_channel(20-1);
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
            group_pause_1 = false;
    
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(0);
        }
    }
    event_2395_85_end: ;
}
void Frames::event_func_21410()
{
    // event 2396_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_escape_plan_fail_1)) goto event_2396_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (12))) goto event_2396_85_end;
        levelcardfade2_24_instances.clear_selection();
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(128-get_min(((Active*)*it)->alterables->values.get(1), 128));
        }
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(1, 2);
        }
    }
    event_2396_85_end: ;
}
void Frames::event_func_21411()
{
    // event 2397_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_escape_plan_fail_1)) goto event_2397_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (12))) goto event_2397_85_end;
        levelcardfade2_24_instances.clear_selection();
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) >= (128))) { it.deselect(); continue; }
        }
        if (!levelcardfade2_24_instances.has_selection()) goto event_2397_85_end;
        global_values->set(4, 11);
            group_main_engine_level_specific_methods_cutscenes_escape_plan_fail_1 = false;
    
        if (!group_main_engine_level_specific_methods_cutscenes_lilac_s_apology_1) {
            group_main_engine_level_specific_methods_cutscenes_lilac_s_apology_1 = true;
        }
        {
            loop_stop_player_running = true;
            int times = int(1);
            loop_stop_player_index = 0;
            while (loop_stop_player_index < times) {
                loop_stop_player_81();
                if (!loop_stop_player_running) break;
                loop_stop_player_index++;
            }
        }
        // {}
        // {(24, 2): 'levelcardfade2_24_instances'}
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.set(0, 0);
    }
    event_2397_85_end: ;
}
void Frames::event_func_21412()
{
    // event 2398_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_escape_plan_fail_1)) goto event_2398_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (20))) goto event_2398_85_end;
        if (not_always_2398_85 > loop_count) {
            not_always_2398_85 = loop_count + 2;
            goto event_2398_85_end;
        }
        not_always_2398_85 = loop_count + 2;
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(5, 0);
        media.stop_channel(20-1);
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
            group_pause_1 = false;
    
    }
    event_2398_85_end: ;
}
void Frames::event_func_21413()
{
    // event 2399_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_escape_plan_fail_1)) goto event_2399_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) >= (20))) goto event_2399_85_end;
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_frame()) < (4))) { it.deselect(); continue; }
        }
        if (!playerskinmilla_463_instances.has_selection()) goto event_2399_85_end;
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(40);
            ((Active*)*it)->set_direction(0);
        }
    }
    event_2399_85_end: ;
}
void Frames::event_func_21414()
{
    // event 2400_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_escape_plan_fail_1)) goto event_2400_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (20))) goto event_2400_85_end;
        levelcardfade2_24_instances.clear_selection();
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(128-get_min(((Active*)*it)->alterables->values.get(1), 128));
        }
    }
    event_2400_85_end: ;
}
void Frames::event_func_21415()
{
    // event 2401_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_escape_plan_fail_1)) goto event_2401_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (20))) goto event_2401_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)) > (30))) goto event_2401_85_end;
        levelcardfade2_24_instances.clear_selection();
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(1, 2);
        }
    }
    event_2401_85_end: ;
}
void Frames::event_func_21416()
{
    // event 2402_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_escape_plan_fail_1)) goto event_2402_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (20))) goto event_2402_85_end;
        levelcardfade2_24_instances.clear_selection();
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) >= (128))) { it.deselect(); continue; }
        }
        if (!levelcardfade2_24_instances.has_selection()) goto event_2402_85_end;
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.add(0, 1);
        message_42_instances.empty_selection();
        // select single: false false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_message_4128(0, 0), 6);
            message_42_instances.add_back();
        }
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.set(1, 0);
        for (ObjectIterator it(message_42_instances); !it.end(); ++it) {
            ((TextBlitter*)*it)->load(str_data_font_bmp_7);
            ((TextBlitter*)*it)->set_x(frame_left()+56);
            ((TextBlitter*)*it)->set_y(frame_top()+40);
            ((TextBlitter*)*it)->set_text(str_28_hours_ago_343);
        }
        for (ObjectIterator it(message_42_instances); !it.end(); ++it) {
            ((TextBlitter*)*it)->blend_color.set_semi_transparency(128);
        }
        for (ObjectIterator it(message_42_instances); !it.end(); ++it) {
            ((TextBlitter*)*it)->move_front();
        }
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(0);
        }
    }
    event_2402_85_end: ;
}
void Frames::event_func_21417()
{
    // event 2403_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_escape_plan_fail_1)) goto event_2403_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (21))) goto event_2403_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)) < (160))) goto event_2403_85_end;
        message_42_instances.clear_selection();
        for (ObjectIterator it(message_42_instances); !it.end(); ++it) {
            ((TextBlitter*)*it)->set_visible(true);
        }
        for (ObjectIterator it(message_42_instances); !it.end(); ++it) {
            ((TextBlitter*)*it)->blend_color.set_semi_transparency(get_max(((TextBlitter*)*it)->blend_color.get_semi_transparency()-2, 0));
        }
    }
    event_2403_85_end: ;
}
void Frames::event_func_21418()
{
    // event 2404_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_escape_plan_fail_1)) goto event_2404_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (21))) goto event_2404_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)) >= (160))) goto event_2404_85_end;
        message_42_instances.clear_selection();
        for (ObjectIterator it(message_42_instances); !it.end(); ++it) {
            ((TextBlitter*)*it)->set_visible(true);
        }
        for (ObjectIterator it(message_42_instances); !it.end(); ++it) {
            ((TextBlitter*)*it)->blend_color.set_semi_transparency(get_min(((TextBlitter*)*it)->blend_color.get_semi_transparency()+2, 128));
        }
    }
    event_2404_85_end: ;
}
void Frames::event_func_21419()
{
    // event 2405_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_escape_plan_fail_1)) goto event_2405_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (21))) goto event_2405_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)) > (230))) goto event_2405_85_end;
        global_values->set(4, 0);
        next_frame = 79 + 0;    
    
        media.stop_channel(32-1);
        controllermusic_133_instances.clear_selection();
        for (ObjectIterator it(controllermusic_133_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, -1);
            ((Active*)*it)->alterables->values.set(11, 0);
        }
        media.stop_samples();
    }
    event_2405_85_end: ;
}
void Frames::event_func_21420()
{
    // event 2407_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_lilac_s_apology_1)) goto event_2407_85_end;
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.add(1, 1);
    }
    event_2407_85_end: ;
}
void Frames::event_func_21421()
{
    // event 2408_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_lilac_s_apology_1)) goto event_2408_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (0))) goto event_2408_85_end;
        if (once_condition_2408_85) goto event_2408_85_end;
        once_condition_2408_85 = true;
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(12, 3);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(0, 500);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(1, 2508);
    }
    event_2408_85_end: ;
}
void Frames::event_func_21422()
{
    // event 2409_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_lilac_s_apology_1)) goto event_2409_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (0))) goto event_2409_85_end;
        levelcardfade2_24_instances.clear_selection();
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(((Active*)*it)->blend_color.get_semi_transparency()+4);
        }
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(2602);
            ((Active*)*it)->set_x(470);
            ((Active*)*it)->set_visible(true);
        }
        ((Active*)get_instance(themagister_2128_instances))->set_y(2599);
        ((Active*)get_instance(themagister_2128_instances))->set_x(572);
        ((Active*)get_instance(themagister_2128_instances))->set_direction(16);
        ((Active*)get_instance(themagister_2128_instances))->force_animation(5);
        ((Active*)get_instance(npcneera_2480_instances))->set_visible(true);
        ((Active*)get_instance(npcneera_2480_instances))->set_y(2592);
        ((Active*)get_instance(npcneera_2480_instances))->set_x(400);
        ((Active*)get_instance(npcneera_2480_instances))->force_animation(5);
        ((Active*)get_instance(npcneera_2480_instances))->force_frame(3);
        ((Active*)get_instance(npcneera_2480_instances))->set_direction(0);
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(40);
            ((Active*)*it)->set_direction(0);
            ((Active*)*it)->force_frame(0);
        }
        ((Active*)get_instance(themagister_2128_instances))->force_frame(3);
    }
    event_2409_85_end: ;
}
void Frames::event_func_21423()
{
    // event 2410_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_lilac_s_apology_1)) goto event_2410_85_end;
        if (!((((Active*)get_instance(levelcardfade2_24_instances, default_active_instance))->blend_color.get_semi_transparency()) >= (128))) goto event_2410_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (0))) goto event_2410_85_end;
        levelcardfade2_24_instances.clear_selection();
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.add(0, 1);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(4, 161);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(7, 1);
        if (!group_pause_1) {
            group_pause_1 = true;
        }
    }
    event_2410_85_end: ;
}
void Frames::event_func_21424()
{
    // event 2411_85
    bool or_result_2411_85 = false;
    bool or_temp_result_2411_85_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_lilac_s_apology_1)) goto or_event_2411_85_0_end;
        inputsp1_21_instances.clear_selection();
        for (ObjectIterator it(inputsp1_21_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(12)) == (1))) { it.deselect(); continue; }
        }
        if (!inputsp1_21_instances.has_selection()) goto or_event_2411_85_0_end;
        or_result_2411_85 = true;
        or_temp_result_2411_85_0 = true;
    }
    or_event_2411_85_0_end: ;
    inputsp1_21_instances.clear_saved_selection();
    if (or_temp_result_2411_85_0) {
        inputsp1_21_instances.save_selection();
    }
    // event 2411_85
    bool or_temp_result_2411_85_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_lilac_s_apology_1)) goto or_event_2411_85_1_end;
        inputsp1_21_instances.clear_selection();
        for (ObjectIterator it(inputsp1_21_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(13)) == (1))) { it.deselect(); continue; }
        }
        if (!inputsp1_21_instances.has_selection()) goto or_event_2411_85_1_end;
        or_result_2411_85 = true;
        or_temp_result_2411_85_1 = true;
    }
    or_event_2411_85_1_end: ;
    if (or_temp_result_2411_85_1) {
        inputsp1_21_instances.save_selection();
    }
    // event 2411_85
    bool or_temp_result_2411_85_2 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_lilac_s_apology_1)) goto or_event_2411_85_2_end;
        inputsp1_21_instances.clear_selection();
        for (ObjectIterator it(inputsp1_21_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(14)) == (1))) { it.deselect(); continue; }
        }
        if (!inputsp1_21_instances.has_selection()) goto or_event_2411_85_2_end;
        or_result_2411_85 = true;
        or_temp_result_2411_85_2 = true;
        or_event_2411_85_2_end: ;
        if (or_temp_result_2411_85_2) {
            inputsp1_21_instances.save_selection();
        }
        if (!or_result_2411_85) goto or_final_or_event_2411_85_2_end;
        inputsp1_21_instances.empty_selection();
        if (or_temp_result_2411_85_0 || or_temp_result_2411_85_1 || or_temp_result_2411_85_2) {
            inputsp1_21_instances.restore_selection();
        }
        dialogbox_585_instances.clear_selection();
        for (ObjectIterator it(dialogbox_585_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(0);
        }
    }
    or_final_or_event_2411_85_2_end: ;
}
void Frames::event_func_21425()
{
    // event 2412_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_lilac_s_apology_1)) goto event_2412_85_end;
        if (!(((Active*)get_instance(dialogbox_585_instances))->alterables->flags.is_on(0))) goto event_2412_85_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) == (162))) goto event_2412_85_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(1)) == (1))) goto event_2412_85_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(13)) == (1))) goto event_2412_85_end;
        if (!(((Active*)get_instance(dialogarrow_587_instances))->flags & VISIBLE)) goto event_2412_85_end;
        ((Active*)get_instance(dialogarrow_587_instances))->set_visible(false);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(4, 172);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(7, 1);
    }
    event_2412_85_end: ;
}
void Frames::event_func_21426()
{
    // event 2413_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_lilac_s_apology_1)) goto event_2413_85_end;
        if (!(((Active*)get_instance(dialogbox_585_instances))->alterables->flags.is_on(0))) goto event_2413_85_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) >= (172))) goto event_2413_85_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) < (175))) goto event_2413_85_end;
        if (!(((Active*)get_instance(dialogarrow_587_instances))->flags & VISIBLE)) goto event_2413_85_end;
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.add(4, 1);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(7, 1);
        ((Active*)get_instance(dialogarrow_587_instances))->set_visible(false);
    }
    event_2413_85_end: ;
}
void Frames::event_func_21427()
{
    // event 2414_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_lilac_s_apology_1)) goto event_2414_85_end;
        if (!(((Active*)get_instance(dialogbox_585_instances))->alterables->flags.is_on(0))) goto event_2414_85_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) == (175))) goto event_2414_85_end;
        if (!(((Active*)get_instance(dialogarrow_587_instances))->flags & VISIBLE)) goto event_2414_85_end;
        ((Active*)get_instance(dialogarrow_587_instances))->set_visible(false);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(4, 163);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(7, 1);
    }
    event_2414_85_end: ;
}
void Frames::event_func_21428()
{
    // event 2415_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_lilac_s_apology_1)) goto event_2415_85_end;
        if (!(((Active*)get_instance(dialogbox_585_instances))->alterables->flags.is_on(0))) goto event_2415_85_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) >= (160))) goto event_2415_85_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) < (167))) goto event_2415_85_end;
        if (!(((Active*)get_instance(dialogarrow_587_instances))->flags & VISIBLE)) goto event_2415_85_end;
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.add(4, 1);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(7, 1);
        ((Active*)get_instance(dialogarrow_587_instances))->set_visible(false);
    }
    event_2415_85_end: ;
}
void Frames::event_func_21429()
{
    // event 2416_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_lilac_s_apology_1)) goto event_2416_85_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) == (163))) goto event_2416_85_end;
        if (not_always_2416_85 > loop_count) {
            not_always_2416_85 = loop_count + 2;
            goto event_2416_85_end;
        }
        not_always_2416_85 = loop_count + 2;
        ((Active*)get_instance(dialogbox_585_instances))->force_frame(3);
        ((Active*)get_instance(dialogbox2_586_instances))->set_y(((Active*)get_instance(dialogbox2_586_instances))->get_y()+20);
    }
    event_2416_85_end: ;
}
void Frames::event_func_21430()
{
    // event 2417_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_lilac_s_apology_1)) goto event_2417_85_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) == (164))) goto event_2417_85_end;
        if (not_always_2417_85 > loop_count) {
            not_always_2417_85 = loop_count + 2;
            goto event_2417_85_end;
        }
        not_always_2417_85 = loop_count + 2;
        ((Active*)get_instance(dialogbox_585_instances))->force_frame(0);
        ((Active*)get_instance(dialogbox2_586_instances))->set_y(((Active*)get_instance(dialogbox2_586_instances))->get_y()-20);
    }
    event_2417_85_end: ;
}
void Frames::event_func_21431()
{
    // event 2418_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_lilac_s_apology_1)) goto event_2418_85_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) == (166))) goto event_2418_85_end;
        if (not_always_2418_85 > loop_count) {
            not_always_2418_85 = loop_count + 2;
            goto event_2418_85_end;
        }
        not_always_2418_85 = loop_count + 2;
        ((Active*)get_instance(dialogbox_585_instances))->force_frame(3);
        ((Active*)get_instance(dialogbox2_586_instances))->set_y(((Active*)get_instance(dialogbox2_586_instances))->get_y()+20);
        playerskinsashhair_434_instances.clear_selection();
        for (ObjectIterator it(playerskinsashhair_434_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(128);
        }
    }
    event_2418_85_end: ;
}
void Frames::event_func_21432()
{
    // event 2419_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_lilac_s_apology_1)) goto event_2419_85_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) == (167))) goto event_2419_85_end;
        if (not_always_2419_85 > loop_count) {
            not_always_2419_85 = loop_count + 2;
            goto event_2419_85_end;
        }
        not_always_2419_85 = loop_count + 2;
        ((Active*)get_instance(dialogbox_585_instances))->force_frame(0);
        ((Active*)get_instance(dialogbox2_586_instances))->set_y(((Active*)get_instance(dialogbox2_586_instances))->get_y()-20);
    }
    event_2419_85_end: ;
}
void Frames::event_func_21433()
{
    // event 2420_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_lilac_s_apology_1)) goto event_2420_85_end;
        if (!(((Active*)get_instance(dialogbox_585_instances))->alterables->flags.is_on(0))) goto event_2420_85_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) == (167))) goto event_2420_85_end;
        if (!(((Active*)get_instance(dialogarrow_587_instances))->flags & VISIBLE)) goto event_2420_85_end;
        ((Active*)get_instance(dialogarrow_587_instances))->set_visible(false);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(5, 0);
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.add(0, 1);
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.set(1, 0);
        media.stop_channel(20-1);
    }
    event_2420_85_end: ;
}
void Frames::event_func_21434()
{
    // event 2421_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_lilac_s_apology_1)) goto event_2421_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (2))) goto event_2421_85_end;
        if (not_always_2421_85 > loop_count) {
            not_always_2421_85 = loop_count + 2;
            goto event_2421_85_end;
        }
        not_always_2421_85 = loop_count + 2;
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(5, 0);
        media.stop_channel(20-1);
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
    event_2421_85_end: ;
}
void Frames::event_func_21435()
{
    // event 2422_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_lilac_s_apology_1)) goto event_2422_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (2))) goto event_2422_85_end;
        levelcardfade2_24_instances.clear_selection();
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(128-get_min(((Active*)*it)->alterables->values.get(1), 128));
        }
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(1, 2);
        }
    }
    event_2422_85_end: ;
}
void Frames::event_func_21436()
{
    // event 2423_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_lilac_s_apology_1)) goto event_2423_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (2))) goto event_2423_85_end;
        levelcardfade2_24_instances.clear_selection();
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) >= (128))) { it.deselect(); continue; }
        }
        if (!levelcardfade2_24_instances.has_selection()) goto event_2423_85_end;
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.add(0, 1);
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.set(1, 0);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(1, 934);
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(16);
            ((Active*)*it)->force_frame(0);
            ((Active*)*it)->set_y(986);
            ((Active*)*it)->set_x(560);
            ((Active*)*it)->set_visible(true);
        }
        ((Active*)get_instance(npcstofficer_283_instances))->set_visible(false);
        playerskinsashhair_434_instances.clear_selection();
        for (ObjectIterator it(playerskinsashhair_434_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(0);
        }
        ((Active*)get_instance(npcshellduck_552_instances))->force_animation(5);
        ((Active*)get_instance(npcshellduck_552_instances))->set_direction(0);
        ((Active*)get_instance(npcshellduck_552_instances))->force_frame(0);
        ((Active*)get_instance(npcshellduck_552_instances))->set_y(986);
        ((Active*)get_instance(npcshellduck_552_instances))->set_x(440);
        ((Active*)get_instance(npcshellduck_552_instances))->set_visible(true);
    }
    event_2423_85_end: ;
}
void Frames::event_func_21437()
{
    // event 2424_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_lilac_s_apology_1)) goto event_2424_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (3))) goto event_2424_85_end;
        levelcardfade2_24_instances.clear_selection();
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(((Active*)*it)->blend_color.get_semi_transparency()+4);
        }
    }
    event_2424_85_end: ;
}
