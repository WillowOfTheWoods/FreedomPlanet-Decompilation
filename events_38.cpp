#include "events.h"
#include "framedata.h"
#include "lists.h"
#include "media.h"
#include "objects.h"
#include "bitarray.h"

void Frames::event_func_3343()
{
    // event 1524_14
    {
        if (!(group_main_engine_1)) goto event_1524_14_end;
        if (!(((TextBlitter*)get_instance(locationname_25_instances))->alterables->flags.is_on(0))) goto event_1524_14_end;
        if (!((((TextBlitter*)get_instance(locationname_25_instances))->alterables->values.get(0)) < (string_size(((TextBlitter*)get_instance(locationname_25_instances))->alterables->strings.get(0))))) goto event_1524_14_end;
        if (!((((TextBlitter*)get_instance(locationname_25_instances))->alterables->values.get(0)%MathHelper()%3) == (1))) goto event_1524_14_end;
        media.play_id(SOUND_LOCATION_NAME_404, -1, 1);
    }
    event_1524_14_end: ;
}
void Frames::event_func_3344()
{
    // event 1525_14
    {
        if (!(group_main_engine_1)) goto event_1525_14_end;
        if (!(((TextBlitter*)get_instance(locationname_25_instances))->alterables->flags.is_on(0))) goto event_1525_14_end;
        if (!((((TextBlitter*)get_instance(locationname_25_instances))->alterables->values.get(0)) > (150))) goto event_1525_14_end;
        {
            ((TextBlitter*)get_instance(locationname_25_instances))->blend_color.set_semi_transparency(((TextBlitter*)get_instance(locationname_25_instances))->blend_color.get_semi_transparency()+1);
        }
    }
    event_1525_14_end: ;
}
void Frames::event_func_3345()
{
    // event 1526_14
    {
        if (!(group_main_engine_1)) goto event_1526_14_end;
        if (!(((TextBlitter*)get_instance(locationname_25_instances))->alterables->flags.is_on(0))) goto event_1526_14_end;
        if (!((((TextBlitter*)get_instance(locationname_25_instances))->alterables->values.get(0)) > (150+128))) goto event_1526_14_end;
        ((TextBlitter*)get_instance(locationname_25_instances))->alterables->flags.disable(0);
        ((TextBlitter*)get_instance(locationname_25_instances))->alterables->values.set(0, 0);
        ((TextBlitter*)get_instance(locationname_25_instances))->set_visible(false);
        {
            ((TextBlitter*)get_instance(locationname_25_instances))->blend_color.set_semi_transparency(0);
        }
    }
    event_1526_14_end: ;
}
void Frames::event_func_3346()
{
    // event 1527_14
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1)) goto event_1527_14_end;
        if (!((global_values->get(4)) == (11))) goto event_1527_14_end;
        if (once_condition_1527_14) goto event_1527_14_end;
        once_condition_1527_14 = true;
        if (!group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_1_rescue_torque_1) {
            group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_1_rescue_torque_1 = true;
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
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(0, 732);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(1, 600);
    }
    event_1527_14_end: ;
}
void Frames::event_func_3347()
{
    // event 1528_14
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_1_rescue_torque_1)) goto event_1528_14_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(0)) <= (2))) goto event_1528_14_end;
        levelcardfade2_24_instances.clear_selection();
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(((Active*)*it)->alterables->values.get(1));
        }
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(1, 4);
        }
    }
    event_1528_14_end: ;
}
void Frames::event_func_3348()
{
    // event 1529_14
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_1_rescue_torque_1)) goto event_1529_14_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(0)) <= (2))) goto event_1529_14_end;
        levelcardfade2_24_instances.clear_selection();
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) >= (128))) { it.deselect(); continue; }
        }
        if (!levelcardfade2_24_instances.has_selection()) goto event_1529_14_end;
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(1, 5);
        ((TextBlitter*)get_instance(locationname_25_instances))->load(str_data_font_bmp_7);
        ((TextBlitter*)get_instance(locationname_25_instances))->alterables->strings.set(0, str_dragon_valley_93+newline_character+str_lilac_s_treehouse_94);
        ((TextBlitter*)get_instance(locationname_25_instances))->alterables->flags.enable(0);
    }
    event_1529_14_end: ;
}
void Frames::event_func_3349()
{
    // event 1530_14
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_1_rescue_torque_1)) goto event_1530_14_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(0)) <= (1))) goto event_1530_14_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(1)) <= (170))) goto event_1530_14_end;
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.add(1, 1);
    }
    event_1530_14_end: ;
}
void Frames::event_func_3350()
{
    // event 1531_14
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_1_rescue_torque_1)) goto event_1531_14_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(0)) <= (2))) goto event_1531_14_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(1)) > (170))) goto event_1531_14_end;
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(1, (((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(1)*19+1000)*0.05);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(0, (((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(0)*19+250)*0.05);
    }
    event_1531_14_end: ;
}
void Frames::event_func_3351()
{
    // event 1532_14
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_1_rescue_torque_1)) goto event_1532_14_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(0)) <= (1))) goto event_1532_14_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(1)) < (260))) goto event_1532_14_end;
        ((Active*)get_instance(npcshellduck_552_instances))->alterables->values.add(1, 1);
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(true);
        }
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(true);
        }
    }
    event_1532_14_end: ;
}
void Frames::event_func_3352()
{
    // event 1533_14
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_1_rescue_torque_1)) goto event_1533_14_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(0)) == (0))) goto event_1533_14_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(1)) < (10))) goto event_1533_14_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(1050);
            ((Active*)*it)->set_x(-60);
        }
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(1050);
            ((Active*)*it)->set_x(-60);
        }
        ((Active*)get_instance(npcshellduck_552_instances))->set_y(1050);
        ((Active*)get_instance(npcshellduck_552_instances))->set_x(-60);
    }
    event_1533_14_end: ;
}
void Frames::event_func_3353()
{
    // event 1534_14
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_1_rescue_torque_1)) goto event_1534_14_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(0)) <= (1))) goto event_1534_14_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(1)) > (230))) goto event_1534_14_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->get_x()) < (180))) goto event_1534_14_end;
        ((Active*)get_instance(npcshellduck_552_instances))->force_animation(1);
        ((Active*)get_instance(npcshellduck_552_instances))->force_speed(30);
        ((Active*)get_instance(npcshellduck_552_instances))->set_direction(0);
        ((Active*)get_instance(npcshellduck_552_instances))->set_x(((Active*)get_instance(npcshellduck_552_instances))->get_x()+3);
    }
    event_1534_14_end: ;
}
void Frames::event_func_3354()
{
    // event 1535_14
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_1_rescue_torque_1)) goto event_1535_14_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(0)) <= (1))) goto event_1535_14_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(1)) > (230))) goto event_1535_14_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->get_x()) >= (180))) goto event_1535_14_end;
        ((Active*)get_instance(npcshellduck_552_instances))->force_animation(5);
        ((Active*)get_instance(npcshellduck_552_instances))->set_direction(0);
        ((Active*)get_instance(npcshellduck_552_instances))->restore_speed();
    }
    event_1535_14_end: ;
}
void Frames::event_func_3355()
{
    // event 1536_14
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_1_rescue_torque_1)) goto event_1536_14_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(0)) <= (1))) goto event_1536_14_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(1)) > (240))) goto event_1536_14_end;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_x()) < (240))) { it.deselect(); continue; }
        }
        if (!playerskincarol_462_instances.has_selection()) goto event_1536_14_end;
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(2);
            ((Active*)*it)->force_speed(35);
            ((Active*)*it)->set_direction(0);
            ((Active*)*it)->set_x(((Active*)*it)->get_x()+8);
            ((Active*)*it)->alterables->values.set(22, 8);
        }
    }
    event_1536_14_end: ;
}
void Frames::event_func_3356()
{
    // event 1537_14
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_1_rescue_torque_1)) goto event_1537_14_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(0)) <= (1))) goto event_1537_14_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(1)) > (240))) goto event_1537_14_end;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_x()) >= (240))) { it.deselect(); continue; }
        }
        if (!playerskincarol_462_instances.has_selection()) goto event_1537_14_end;
        if (once_condition_1537_14) goto event_1537_14_end;
        once_condition_1537_14 = true;
        media.play_id(SOUND_COMMON_SKID_6, -1, 1);
    }
    event_1537_14_end: ;
}
void Frames::event_func_3357()
{
    // event 1538_14
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_1_rescue_torque_1)) goto event_1538_14_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(0)) <= (1))) goto event_1538_14_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(1)) > (240))) goto event_1538_14_end;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_x()) >= (240))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(22)) > (0))) { it.deselect(); continue; }
        }
        if (!playerskincarol_462_instances.has_selection()) goto event_1538_14_end;
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->restore_speed();
            ((Active*)*it)->force_animation(16);
            ((Active*)*it)->set_x(((Active*)*it)->get_x()+((Active*)*it)->alterables->values.get(22));
            ((Active*)*it)->alterables->values.set(22, get_max(((Active*)*it)->alterables->values.get(22)-0.5, 0));
            ((Active*)*it)->set_direction(16);
        }
    }
    event_1538_14_end: ;
}
void Frames::event_func_3358()
{
    // event 1539_14
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_1_rescue_torque_1)) goto event_1539_14_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(0)) <= (1))) goto event_1539_14_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(1)) > (240))) goto event_1539_14_end;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_x()) >= (240))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(22)) == (0))) { it.deselect(); continue; }
        }
        if (!playerskincarol_462_instances.has_selection()) goto event_1539_14_end;
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(0);
            ((Active*)*it)->set_direction(16);
        }
    }
    event_1539_14_end: ;
}
void Frames::event_func_3359()
{
    // event 1540_14
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_1_rescue_torque_1)) goto event_1540_14_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(0)) == (0))) goto event_1540_14_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(1)) > (210))) goto event_1540_14_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_x()) < (250))) { it.deselect(); continue; }
        }
        if (!playerskinsash_435_instances.has_selection()) goto event_1540_14_end;
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(1);
            ((Active*)*it)->force_speed(30);
            ((Active*)*it)->set_direction(0);
            ((Active*)*it)->set_x(((Active*)*it)->get_x()+3);
        }
        playerskinsashhair_434_instances.clear_selection();
        for (ObjectIterator it(playerskinsashhair_434_instances); !it.end(); ++it) {
            ((Active*)*it)->force_speed(30);
        }
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->restore_frame();
        }
    }
    event_1540_14_end: ;
}
void Frames::event_func_3360()
{
    // event 1541_14
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_1_rescue_torque_1)) goto event_1541_14_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(0)) == (0))) goto event_1541_14_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(1)) > (210))) goto event_1541_14_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_x()) >= (250))) { it.deselect(); continue; }
        }
        if (!playerskinsash_435_instances.has_selection()) goto event_1541_14_end;
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(40);
            ((Active*)*it)->set_direction(16);
            ((Active*)*it)->restore_speed();
        }
        ((Active*)get_instance(npcshellduck_552_instances))->alterables->values.add(0, 1);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(4, 0);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(7, 1);
        playerskinsashhair_434_instances.clear_selection();
        for (ObjectIterator it(playerskinsashhair_434_instances); !it.end(); ++it) {
            ((Active*)*it)->restore_speed();
        }
    }
    event_1541_14_end: ;
}
void Frames::event_func_3361()
{
    // event 1542_14
    bool or_result_1542_14 = false;
    bool or_temp_result_1542_14_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_1_rescue_torque_1)) goto or_event_1542_14_0_end;
        inputsp1_21_instances.clear_selection();
        for (ObjectIterator it(inputsp1_21_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(12)) == (1))) { it.deselect(); continue; }
        }
        if (!inputsp1_21_instances.has_selection()) goto or_event_1542_14_0_end;
        or_result_1542_14 = true;
        or_temp_result_1542_14_0 = true;
    }
    or_event_1542_14_0_end: ;
    inputsp1_21_instances.clear_saved_selection();
    if (or_temp_result_1542_14_0) {
        inputsp1_21_instances.save_selection();
    }
    // event 1542_14
    bool or_temp_result_1542_14_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_1_rescue_torque_1)) goto or_event_1542_14_1_end;
        inputsp1_21_instances.clear_selection();
        for (ObjectIterator it(inputsp1_21_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(13)) == (1))) { it.deselect(); continue; }
        }
        if (!inputsp1_21_instances.has_selection()) goto or_event_1542_14_1_end;
        or_result_1542_14 = true;
        or_temp_result_1542_14_1 = true;
    }
    or_event_1542_14_1_end: ;
    if (or_temp_result_1542_14_1) {
        inputsp1_21_instances.save_selection();
    }
    // event 1542_14
    bool or_temp_result_1542_14_2 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_1_rescue_torque_1)) goto or_event_1542_14_2_end;
        inputsp1_21_instances.clear_selection();
        for (ObjectIterator it(inputsp1_21_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(14)) == (1))) { it.deselect(); continue; }
        }
        if (!inputsp1_21_instances.has_selection()) goto or_event_1542_14_2_end;
        or_result_1542_14 = true;
        or_temp_result_1542_14_2 = true;
        or_event_1542_14_2_end: ;
        if (or_temp_result_1542_14_2) {
            inputsp1_21_instances.save_selection();
        }
        if (!or_result_1542_14) goto or_final_or_event_1542_14_2_end;
        inputsp1_21_instances.empty_selection();
        if (or_temp_result_1542_14_0 || or_temp_result_1542_14_1 || or_temp_result_1542_14_2) {
            inputsp1_21_instances.restore_selection();
        }
        dialogbox_585_instances.clear_selection();
        for (ObjectIterator it(dialogbox_585_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(0);
        }
    }
    or_final_or_event_1542_14_2_end: ;
}
void Frames::event_func_3362()
{
    // event 1543_14
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_1_rescue_torque_1)) goto event_1543_14_end;
        if (!(((Active*)get_instance(dialogbox_585_instances))->alterables->flags.is_on(0))) goto event_1543_14_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) >= (0))) goto event_1543_14_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) < (13))) goto event_1543_14_end;
        if (!(((Active*)get_instance(dialogarrow_587_instances))->flags & VISIBLE)) goto event_1543_14_end;
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.add(4, 1);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(7, 1);
        ((Active*)get_instance(dialogarrow_587_instances))->set_visible(false);
        media.stop_channel(20-1);
    }
    event_1543_14_end: ;
}
void Frames::event_func_3363()
{
    // event 1544_14
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_1_rescue_torque_1)) goto event_1544_14_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(0)) == (1))) goto event_1544_14_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) >= (2))) goto event_1544_14_end;
        ((Active*)get_instance(npcshellduck_552_instances))->alterables->values.add(0, 1);
        ((Active*)get_instance(npcshellduck_552_instances))->alterables->values.set(1, 0);
    }
    event_1544_14_end: ;
}
void Frames::event_func_3364()
{
    // event 1545_14
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_1_rescue_torque_1)) goto event_1545_14_end;
        if (!((global_values->get(27)) == (0))) goto event_1545_14_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) == (2))) goto event_1545_14_end;
        if (!((media.get_channel_position(-1 +20)) > (1400))) goto event_1545_14_end;
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(6, 27);
    }
    event_1545_14_end: ;
}
void Frames::event_func_3365()
{
    // event 1546_14
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_1_rescue_torque_1)) goto event_1546_14_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) == (3))) goto event_1546_14_end;
        if (not_always_1546_14 > loop_count) {
            not_always_1546_14 = loop_count + 2;
            goto event_1546_14_end;
        }
        not_always_1546_14 = loop_count + 2;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(40);
        }
    }
    event_1546_14_end: ;
}
void Frames::event_func_3366()
{
    // event 1547_14
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_1_rescue_torque_1)) goto event_1547_14_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) == (5))) goto event_1547_14_end;
        if (not_always_1547_14 > loop_count) {
            not_always_1547_14 = loop_count + 2;
            goto event_1547_14_end;
        }
        not_always_1547_14 = loop_count + 2;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(0);
        }
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(0);
        }
    }
    event_1547_14_end: ;
}
void Frames::event_func_3367()
{
    // event 1548_14
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_1_rescue_torque_1)) goto event_1548_14_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(1)) == (1))) goto event_1548_14_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(13)) == (1))) goto event_1548_14_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) == (6))) goto event_1548_14_end;
        if (!((((Active*)get_instance(objectcatface_553_instances))->alterables->values.get(0)) == (0))) goto event_1548_14_end;
        if (!((media.get_channel_position(-1 +20)) < (100))) goto event_1548_14_end;
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(4, 20);
        ((Active*)get_instance(objectcatface_553_instances))->alterables->values.set(0, ((Active*)get_instance(playerskinsash_435_instances, default_active_instance))->get_x());
    }
    event_1548_14_end: ;
}
void Frames::event_func_3368()
{
    // event 1549_14
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_1_rescue_torque_1)) goto event_1549_14_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) == (20))) goto event_1549_14_end;
        if (!((media.get_channel_position(-1 +20)) > (2253))) goto event_1549_14_end;
        if (!((media.get_channel_position(-1 +20)) < (2500))) goto event_1549_14_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(15);
            ((Active*)*it)->restore_frame();
            ((Active*)*it)->restore_speed();
        }
    }
    event_1549_14_end: ;
}
void Frames::event_func_3369()
{
    // event 1550_14
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_1_rescue_torque_1)) goto event_1550_14_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) == (20))) goto event_1550_14_end;
        if (!((media.get_channel_position(-1 +20)) > (2837))) goto event_1550_14_end;
        if (!((media.get_channel_position(-1 +20)) < (3226))) goto event_1550_14_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(21);
            ((Active*)*it)->restore_frame();
            ((Active*)*it)->restore_speed();
        }
    }
    event_1550_14_end: ;
}
void Frames::event_func_3370()
{
    // event 1551_14
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_1_rescue_torque_1)) goto event_1551_14_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) == (20))) goto event_1551_14_end;
        if (!((media.get_channel_position(-1 +20)) > (3000))) goto event_1551_14_end;
        ((Active*)get_instance(npcshellduck_552_instances))->force_frame(11);
    }
    event_1551_14_end: ;
}
void Frames::event_func_3371()
{
    // event 1552_14
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_1_rescue_torque_1)) goto event_1552_14_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) == (20))) goto event_1552_14_end;
        if (!((media.get_channel_position(-1 +20)) > (3226))) goto event_1552_14_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(2);
            ((Active*)*it)->force_speed(30);
            ((Active*)*it)->set_direction(0);
            ((Active*)*it)->set_x(((Active*)*it)->get_x()+5);
        }
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(15);
            ((Active*)*it)->force_speed(0);
        }
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->restore_frame();
        }
    }
    event_1552_14_end: ;
}
void Frames::event_func_3372()
{
    // event 1553_14
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_1_rescue_torque_1)) goto event_1553_14_end;
        if (!((global_values->get_int(3)%MathHelper()%3) == (0))) goto event_1553_14_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) == (20))) goto event_1553_14_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_x()) > (((Active*)get_instance(playerskincarol_462_instances, default_active_instance))->get_x()))) { it.deselect(); continue; }
        }
        if (!playerskinsash_435_instances.has_selection()) goto event_1553_14_end;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->restore_speed();
            ((Active*)*it)->restore_frame();
        }
    }
    event_1553_14_end: ;
}
void Frames::event_func_3373()
{
    // event 1554_14
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_1_rescue_torque_1)) goto event_1554_14_end;
        if (!(((Active*)get_instance(dialogbox_585_instances))->alterables->flags.is_on(0))) goto event_1554_14_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) == (20))) goto event_1554_14_end;
        if (!(((Active*)get_instance(dialogarrow_587_instances))->flags & VISIBLE)) goto event_1554_14_end;
        ((Active*)get_instance(dialogarrow_587_instances))->set_visible(false);
        media.stop_channel(20-1);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(4, 6);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(7, 1);
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(16);
            ((Active*)*it)->set_x(((Active*)get_instance(objectcatface_553_instances))->alterables->values.get(0));
            ((Active*)*it)->force_animation(40);
        }
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(16);
        }
        ((Active*)get_instance(npcshellduck_552_instances))->force_frame(0);
    }
    event_1554_14_end: ;
}
void Frames::event_func_3374()
{
    // event 1555_14
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_1_rescue_torque_1)) goto event_1555_14_end;
        if (!((global_values->get(27)) == (0))) goto event_1555_14_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) == (8))) goto event_1555_14_end;
        if (!((media.get_channel_position(-1 +20)) > (3260))) goto event_1555_14_end;
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(6, 33);
    }
    event_1555_14_end: ;
}
void Frames::event_func_3375()
{
    // event 1556_14
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_1_rescue_torque_1)) goto event_1556_14_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) == (9))) goto event_1556_14_end;
        if (not_always_1556_14 > loop_count) {
            not_always_1556_14 = loop_count + 2;
            goto event_1556_14_end;
        }
        not_always_1556_14 = loop_count + 2;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(0);
        }
    }
    event_1556_14_end: ;
}
void Frames::event_func_3376()
{
    // event 1557_14
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_1_rescue_torque_1)) goto event_1557_14_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) == (10))) goto event_1557_14_end;
        if (not_always_1557_14 > loop_count) {
            not_always_1557_14 = loop_count + 2;
            goto event_1557_14_end;
        }
        not_always_1557_14 = loop_count + 2;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(16);
            ((Active*)*it)->force_frame(27);
        }
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(21);
        }
    }
    event_1557_14_end: ;
}
void Frames::event_func_3377()
{
    // event 1558_14
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_1_rescue_torque_1)) goto event_1558_14_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) == (10))) goto event_1558_14_end;
        if (!((global_values->get(27)) == (0))) goto event_1558_14_end;
        if (!((media.get_channel_position(-1 +20)) > (0))) goto event_1558_14_end;
        if (!((media.get_channel_position(-1 +20)) < (1600))) goto event_1558_14_end;
        ((Active*)get_instance(npcshellduck_552_instances))->restore_frame();
        ((Active*)get_instance(npcshellduck_552_instances))->force_animation(9);
    }
    event_1558_14_end: ;
}
void Frames::event_func_3378()
{
    // event 1559_14
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_1_rescue_torque_1)) goto event_1559_14_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) == (10))) goto event_1559_14_end;
        if (!((global_values->get(27)) == (0))) goto event_1559_14_end;
        if (!((media.get_channel_position(-1 +20)) >= (1600))) goto event_1559_14_end;
        ((Active*)get_instance(npcshellduck_552_instances))->force_animation(5);
    }
    event_1559_14_end: ;
}
void Frames::event_func_3379()
{
    // event 1560_14
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_1_rescue_torque_1)) goto event_1560_14_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(0)) < (3))) goto event_1560_14_end;
        if (!((global_values->get(27)) == (0))) goto event_1560_14_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) == (13))) goto event_1560_14_end;
        if (!((media.get_channel_position(-1 +20)) > (600))) goto event_1560_14_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_x()) < (((Active*)get_instance(playerskincarol_462_instances, default_active_instance))->get_x()+50))) { it.deselect(); continue; }
        }
        if (!playerskinsash_435_instances.has_selection()) goto event_1560_14_end;
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(23);
            ((Active*)*it)->restore_speed();
            ((Active*)*it)->restore_frame();
            ((Active*)*it)->set_direction(0);
            ((Active*)*it)->set_x(((Active*)*it)->get_x()+12);
        }
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(6, 30);
    }
    event_1560_14_end: ;
}
void Frames::event_func_3380()
{
    // event 1561_14
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_1_rescue_torque_1)) goto event_1561_14_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(0)) < (3))) goto event_1561_14_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) == (13))) goto event_1561_14_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_x()) >= (((Active*)get_instance(playerskincarol_462_instances, default_active_instance))->get_x()+50))) { it.deselect(); continue; }
        }
        if (!playerskinsash_435_instances.has_selection()) goto event_1561_14_end;
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(40);
        }
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(0);
            ((Active*)*it)->force_frame(0);
        }
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)get_single(playerskincarol_462_instances, it.current_index, default_active_instance))->get_x()+50);
        }
    }
    event_1561_14_end: ;
}
void Frames::event_func_3381()
{
    // event 1562_14
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_1_rescue_torque_1)) goto event_1562_14_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) == (11))) goto event_1562_14_end;
        if (not_always_1562_14 > loop_count) {
            not_always_1562_14 = loop_count + 2;
            goto event_1562_14_end;
        }
        not_always_1562_14 = loop_count + 2;
        ((Active*)get_instance(npcshellduck_552_instances))->force_animation(5);
    }
    event_1562_14_end: ;
}
void Frames::event_func_3382()
{
    // event 1563_14
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_1_rescue_torque_1)) goto event_1563_14_end;
        if (!(((Active*)get_instance(dialogbox_585_instances))->alterables->flags.is_on(0))) goto event_1563_14_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) == (13))) goto event_1563_14_end;
        if (!(((Active*)get_instance(dialogarrow_587_instances))->flags & VISIBLE)) goto event_1563_14_end;
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(5, 0);
        media.stop_channel(20-1);
        ((Active*)get_instance(npcshellduck_552_instances))->alterables->values.set(0, 3);
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(40);
            ((Active*)*it)->set_x(((Active*)get_instance(playerskincarol_462_instances, it.current_index, default_active_instance))->get_x()+50);
            ((Active*)*it)->force_frame(30);
            ((Active*)*it)->set_direction(0);
        }
    }
    event_1563_14_end: ;
}
void Frames::event_func_3383()
{
    // event 1564_14
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_1_rescue_torque_1)) goto event_1564_14_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(0)) == (3))) goto event_1564_14_end;
        if (!((global_values->get(1)) == (0))) goto event_1564_14_end;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(2);
            ((Active*)*it)->force_speed(30);
            ((Active*)*it)->restore_frame();
            ((Active*)*it)->set_direction(0);
            ((Active*)*it)->set_x(((Active*)*it)->get_x()+5);
        }
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(1, 0);
    }
    event_1564_14_end: ;
}
void Frames::event_func_3384()
{
    // event 1565_14
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_1_rescue_torque_1)) goto event_1565_14_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(0)) == (3))) goto event_1565_14_end;
        if (!((global_values->get(1)) == (0))) goto event_1565_14_end;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_x()) > (((Active*)get_instance(playerskinsash_435_instances, default_active_instance))->get_x()+170))) { it.deselect(); continue; }
        }
        if (!playerskincarol_462_instances.has_selection()) goto event_1565_14_end;
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(23, ((Active*)get_instance(playerskinsash_435_instances, default_active_instance))->get_x());
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(24, ((Active*)get_instance(playerskinsash_435_instances, default_active_instance))->get_y());
        ((Active*)get_instance(npcshellduck_552_instances))->alterables->values.add(0, 1);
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
        functionmusic_231_instances.clear_selection();
        for (ObjectIterator it(functionmusic_231_instances); !it.end(); ++it) {
            ((ArrayObject*)*it)->set_string(str_fadeout_music_2000_73);
            ((ArrayObject*)*it)->data.x_pos++;
            ((ArrayObject*)*it)->set_string(str_lock_music_75);
            ((ArrayObject*)*it)->data.x_pos++;
        }
    }
    event_1565_14_end: ;
}
void Frames::event_func_3385()
{
    // event 1566_14
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_1_rescue_torque_1)) goto event_1566_14_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(0)) == (3))) goto event_1566_14_end;
        if (!((global_values->get(1)) != (0))) goto event_1566_14_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->force_speed(40);
            ((Active*)*it)->restore_frame();
            ((Active*)*it)->force_animation(2);
            ((Active*)*it)->set_direction(0);
            ((Active*)*it)->set_x(((Active*)*it)->get_x()+5);
        }
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(1, 0);
    }
    event_1566_14_end: ;
}
void Frames::event_func_3386()
{
    // event 1567_14
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_1_rescue_torque_1)) goto event_1567_14_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(0)) == (3))) goto event_1567_14_end;
        if (!((global_values->get(1)) != (0))) goto event_1567_14_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_x()) > (((Active*)get_instance(playerskincarol_462_instances, default_active_instance))->get_x()+240))) { it.deselect(); continue; }
        }
        if (!playerskinsash_435_instances.has_selection()) goto event_1567_14_end;
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(23, ((Active*)get_instance(playerskincarol_462_instances, default_active_instance))->get_x());
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(24, ((Active*)get_instance(playerskincarol_462_instances, default_active_instance))->get_y());
        ((Active*)get_instance(npcshellduck_552_instances))->alterables->values.add(0, 1);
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
        functionmusic_231_instances.clear_selection();
        for (ObjectIterator it(functionmusic_231_instances); !it.end(); ++it) {
            ((ArrayObject*)*it)->set_string(str_fadeout_music_2000_73);
            ((ArrayObject*)*it)->data.x_pos++;
            ((ArrayObject*)*it)->set_string(str_lock_music_75);
            ((ArrayObject*)*it)->data.x_pos++;
        }
    }
    event_1567_14_end: ;
}
void Frames::event_func_3387()
{
    // event 1568_14
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_1_rescue_torque_1)) goto event_1568_14_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(0)) == (4))) goto event_1568_14_end;
        levelcardfade2_24_instances.clear_selection();
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(5, 1);
        }
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(128-((Active*)*it)->alterables->values.get(5));
        }
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->force_speed(40);
            ((Active*)*it)->restore_frame();
            ((Active*)*it)->force_animation(2);
            ((Active*)*it)->set_direction(0);
            ((Active*)*it)->set_x(((Active*)*it)->get_x()+5);
        }
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(2);
            ((Active*)*it)->force_speed(30);
            ((Active*)*it)->restore_frame();
            ((Active*)*it)->set_direction(0);
            ((Active*)*it)->set_x(((Active*)*it)->get_x()+5);
        }
        ((Active*)get_instance(npcshellduck_552_instances))->force_animation(1);
        ((Active*)get_instance(npcshellduck_552_instances))->set_direction(16);
        ((Active*)get_instance(npcshellduck_552_instances))->set_x(((Active*)get_instance(npcshellduck_552_instances))->get_x()-3);
        ((Active*)get_instance(npcshellduck_552_instances))->restore_frame();
    }
    event_1568_14_end: ;
}
void Frames::event_func_3388()
{
    // event 1569_14
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_1_rescue_torque_1)) goto event_1569_14_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(0)) == (4))) goto event_1569_14_end;
        levelcardfade2_24_instances.clear_selection();
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) >= (128))) { it.deselect(); continue; }
        }
        if (!levelcardfade2_24_instances.has_selection()) goto event_1569_14_end;
        next_frame = 79 + 0;    
    
        global_values->set(4, 1);
    }
    event_1569_14_end: ;
}
void Frames::event_func_3389()
{
    // event 1570_14
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1)) goto event_1570_14_end;
        if (!((global_values->get(4)) == (12))) goto event_1570_14_end;
        if (once_condition_1570_14) goto event_1570_14_end;
        once_condition_1570_14 = true;
        if (!group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_2_good_morning_1) {
            group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_2_good_morning_1 = true;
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
        ((Active*)get_instance(objecttent_499_instances))->set_visible(true);
        ((Active*)get_instance(objecttent2_500_instances))->set_visible(true);
        ((Active*)get_instance(objecttententrance_570_instances))->set_visible(true);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(0, 712);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(1, 1600-global_values->get(17)*0.5);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(24, 1500);
        ((Active*)get_instance(npccouchmilla_573_instances))->set_direction(1);
        ((Active*)get_instance(npccouchcarol_574_instances))->force_animation(8);
            group_main_engine_level_specific_methods_camera_boundaries_1 = false;
    
        ((Active*)get_instance(npccouchcarol_574_instances))->set_visible(true);
        controllermusic_133_instances.clear_selection();
        for (ObjectIterator it(controllermusic_133_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(10, 0);
        }
    }
    event_1570_14_end: ;
}
void Frames::event_func_3390()
{
    // event 1571_14
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_2_good_morning_1)) goto event_1571_14_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(0)) == (0))) goto event_1571_14_end;
        if (!((global_values->get(1)) != (0))) goto event_1571_14_end;
        ((Active*)get_instance(npcshellduck_552_instances))->alterables->values.set(0, 4);
    }
    event_1571_14_end: ;
}
void Frames::event_func_3391()
{
    // event 1572_14
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_2_good_morning_1)) goto event_1572_14_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(0)) == (0))) goto event_1572_14_end;
        levelcardfade2_24_instances.clear_selection();
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(((Active*)*it)->alterables->values.get(1));
        }
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(1, 4);
        }
    }
    event_1572_14_end: ;
}
void Frames::event_func_3392()
{
    // event 1573_14
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_2_good_morning_1)) goto event_1573_14_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(0)) == (0))) goto event_1573_14_end;
        levelcardfade2_24_instances.clear_selection();
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) >= (128))) { it.deselect(); continue; }
        }
        if (!levelcardfade2_24_instances.has_selection()) goto event_1573_14_end;
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        ((Active*)get_instance(npcshellduck_552_instances))->alterables->values.add(0, 1);
        ((Active*)get_instance(npcshellduck_552_instances))->alterables->values.set(1, 0);
    }
    event_1573_14_end: ;
}
void Frames::event_func_3393()
{
    // event 1574_14
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_2_good_morning_1)) goto event_1574_14_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(0)) == (1))) goto event_1574_14_end;
        ((Active*)get_instance(npcshellduck_552_instances))->alterables->values.add(1, 1);
    }
    event_1574_14_end: ;
}
void Frames::event_func_3394()
{
    // event 1575_14
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_2_good_morning_1)) goto event_1575_14_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(0)) == (1))) goto event_1575_14_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(1)) == (1))) goto event_1575_14_end;
        ((Active*)get_instance(furniturephone_560_instances))->set_direction(1);
        ((Active*)get_instance(npcshellduck_552_instances))->alterables->values.add(1, 1);
        media.play_id(SOUND_TELEPHONE_361, -1, 1);
    }
    event_1575_14_end: ;
}
void Frames::event_func_3395()
{
    // event 1576_14
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_2_good_morning_1)) goto event_1576_14_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(0)) == (1))) goto event_1576_14_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(1)) == (60))) goto event_1576_14_end;
        ((Active*)get_instance(furniturephone_560_instances))->set_direction(0);
    }
    event_1576_14_end: ;
}
void Frames::event_func_3396()
{
    // event 1577_14
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_2_good_morning_1)) goto event_1577_14_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(0)) == (1))) goto event_1577_14_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(1)) == (120))) goto event_1577_14_end;
        ((Active*)get_instance(furniturephone_560_instances))->set_direction(1);
        ((Active*)get_instance(npcshellduck_552_instances))->alterables->values.add(1, 1);
        media.play_id(SOUND_TELEPHONE_361, -1, 1);
    }
    event_1577_14_end: ;
}
void Frames::event_func_3397()
{
    // event 1578_14
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_2_good_morning_1)) goto event_1578_14_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(0)) == (1))) goto event_1578_14_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(1)) == (180))) goto event_1578_14_end;
        ((Active*)get_instance(furniturephone_560_instances))->set_direction(0);
    }
    event_1578_14_end: ;
}
void Frames::event_func_3398()
{
    // event 1579_14
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_2_good_morning_1)) goto event_1579_14_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(0)) == (1))) goto event_1579_14_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(1)) == (240))) goto event_1579_14_end;
        ((Active*)get_instance(furniturephone_560_instances))->set_direction(1);
        ((Active*)get_instance(npcshellduck_552_instances))->alterables->values.add(1, 1);
        media.play_id(SOUND_TELEPHONE_361, -1, 1);
    }
    event_1579_14_end: ;
}
void Frames::event_func_3399()
{
    // event 1580_14
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_2_good_morning_1)) goto event_1580_14_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(0)) == (1))) goto event_1580_14_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(1)) == (190))) goto event_1580_14_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(true);
        }
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->set_global_position(511, 1535);
            pos_end_1580_14_0: ;
        }
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(16);
            ((Active*)*it)->force_animation(16);
        }
        ((Active*)get_instance(npcshellduck_552_instances))->alterables->values.set(4, 12);
        media.play_id(SOUND_COMMON_SKID_6, -1, 1);
    }
    event_1580_14_end: ;
}
void Frames::event_func_3400()
{
    // event 1581_14
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_2_good_morning_1)) goto event_1581_14_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(0)) == (1))) goto event_1581_14_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(1)) > (190))) goto event_1581_14_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(1)) < (250))) goto event_1581_14_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->get_x()+((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(4));
        }
        ((Active*)get_instance(npcshellduck_552_instances))->alterables->values.set(4, get_max(((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(4)-0.25, 0));
    }
    event_1581_14_end: ;
}
void Frames::event_func_3401()
{
    // event 1582_14
    bool or_result_1582_14 = false;
    bool or_temp_result_1582_14_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_2_good_morning_1)) goto or_event_1582_14_0_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(0)) == (1))) goto or_event_1582_14_0_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(1)) > (190))) goto or_event_1582_14_0_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(1)) < (250))) goto or_event_1582_14_0_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(4)) <= (0))) goto or_event_1582_14_0_end;
        or_result_1582_14 = true;
        or_temp_result_1582_14_0 = true;
    }
    or_event_1582_14_0_end: ;
    // event 1582_14
    bool or_temp_result_1582_14_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_2_good_morning_1)) goto or_event_1582_14_1_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(0)) == (1))) goto or_event_1582_14_1_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(1)) > (190))) goto or_event_1582_14_1_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(1)) < (250))) goto or_event_1582_14_1_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_x()) > (((Active*)get_instance(furniturephone_560_instances))->get_x()+40))) { it.deselect(); continue; }
        }
        if (!playerskinsash_435_instances.has_selection()) goto or_event_1582_14_1_end;
        or_result_1582_14 = true;
        or_temp_result_1582_14_1 = true;
        or_event_1582_14_1_end: ;
        playerskinsash_435_instances.clear_saved_selection();
        if (or_temp_result_1582_14_1) {
            playerskinsash_435_instances.save_selection();
        }
        if (!or_result_1582_14) goto or_final_or_event_1582_14_1_end;
        playerskinsash_435_instances.clear_selection();
        if (or_temp_result_1582_14_1) {
            playerskinsash_435_instances.restore_selection();
        }
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(0);
        }
        ((Active*)get_instance(npcshellduck_552_instances))->alterables->values.set(4, 0);
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->restore_speed();
        }
    }
    or_final_or_event_1582_14_1_end: ;
}
void Frames::event_func_3402()
{
    // event 1583_14
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_2_good_morning_1)) goto event_1583_14_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(0)) == (1))) goto event_1583_14_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(1)) == (250))) goto event_1583_14_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(41);
            ((Active*)*it)->set_direction(24);
        }
    }
    event_1583_14_end: ;
}
void Frames::event_func_3403()
{
    // event 1584_14
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_2_good_morning_1)) goto event_1584_14_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(0)) == (1))) goto event_1584_14_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(1)) == (260))) goto event_1584_14_end;
        ((Active*)get_instance(npccouchlilac_564_instances))->set_x(((Active*)get_instance(playerskinsash_435_instances, default_active_instance))->get_x());
        ((Active*)get_instance(npccouchlilac_564_instances))->force_animation(8);
        ((Active*)get_instance(npccouchlilac_564_instances))->set_y(((Active*)get_instance(furniturephone_560_instances))->get_y()+30);
        media.stop_sample(SOUND_TELEPHONE_361);
        ((Active*)get_instance(furniturephone_560_instances))->set_direction(2);
        ((Active*)get_instance(npccouchlilac_564_instances))->set_visible(true);
    }
    event_1584_14_end: ;
}
void Frames::event_func_3404()
{
    // event 1585_14
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_2_good_morning_1)) goto event_1585_14_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(0)) == (1))) goto event_1585_14_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(1)) > (260))) goto event_1585_14_end;
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(4, 21);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(7, 1);
        ((Active*)get_instance(npcshellduck_552_instances))->alterables->values.add(0, 1);
        ((Active*)get_instance(npcshellduck_552_instances))->alterables->values.set(1, 0);
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
        }
    }
    event_1585_14_end: ;
}
void Frames::event_func_3405()
{
    // event 1586_14
    bool or_result_1586_14 = false;
    bool or_temp_result_1586_14_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_2_good_morning_1)) goto or_event_1586_14_0_end;
        inputsp1_21_instances.clear_selection();
        for (ObjectIterator it(inputsp1_21_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(12)) == (1))) { it.deselect(); continue; }
        }
        if (!inputsp1_21_instances.has_selection()) goto or_event_1586_14_0_end;
        or_result_1586_14 = true;
        or_temp_result_1586_14_0 = true;
    }
    or_event_1586_14_0_end: ;
    inputsp1_21_instances.clear_saved_selection();
    if (or_temp_result_1586_14_0) {
        inputsp1_21_instances.save_selection();
    }
    // event 1586_14
    bool or_temp_result_1586_14_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_2_good_morning_1)) goto or_event_1586_14_1_end;
        inputsp1_21_instances.clear_selection();
        for (ObjectIterator it(inputsp1_21_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(13)) == (1))) { it.deselect(); continue; }
        }
        if (!inputsp1_21_instances.has_selection()) goto or_event_1586_14_1_end;
        or_result_1586_14 = true;
        or_temp_result_1586_14_1 = true;
    }
    or_event_1586_14_1_end: ;
    if (or_temp_result_1586_14_1) {
        inputsp1_21_instances.save_selection();
    }
    // event 1586_14
    bool or_temp_result_1586_14_2 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_2_good_morning_1)) goto or_event_1586_14_2_end;
        inputsp1_21_instances.clear_selection();
        for (ObjectIterator it(inputsp1_21_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(14)) == (1))) { it.deselect(); continue; }
        }
        if (!inputsp1_21_instances.has_selection()) goto or_event_1586_14_2_end;
        or_result_1586_14 = true;
        or_temp_result_1586_14_2 = true;
        or_event_1586_14_2_end: ;
        if (or_temp_result_1586_14_2) {
            inputsp1_21_instances.save_selection();
        }
        if (!or_result_1586_14) goto or_final_or_event_1586_14_2_end;
        inputsp1_21_instances.empty_selection();
        if (or_temp_result_1586_14_0 || or_temp_result_1586_14_1 || or_temp_result_1586_14_2) {
            inputsp1_21_instances.restore_selection();
        }
        dialogbox_585_instances.clear_selection();
        for (ObjectIterator it(dialogbox_585_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(0);
        }
    }
    or_final_or_event_1586_14_2_end: ;
}
void Frames::event_func_3406()
{
    // event 1587_14
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_2_good_morning_1)) goto event_1587_14_end;
        if (!(((Active*)get_instance(dialogbox_585_instances))->alterables->flags.is_on(0))) goto event_1587_14_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) == (21))) goto event_1587_14_end;
        if (!(((Active*)get_instance(dialogarrow_587_instances))->flags & VISIBLE)) goto event_1587_14_end;
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.add(4, 1);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(7, 1);
        ((Active*)get_instance(dialogarrow_587_instances))->set_visible(false);
        media.stop_channel(20-1);
    }
    event_1587_14_end: ;
}
void Frames::event_func_3407()
{
    // event 1588_14
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_2_good_morning_1)) goto event_1588_14_end;
        if (!(((Active*)get_instance(dialogbox_585_instances))->alterables->flags.is_on(0))) goto event_1588_14_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) == (22))) goto event_1588_14_end;
        if (!(((Active*)get_instance(dialogarrow_587_instances))->flags & VISIBLE)) goto event_1588_14_end;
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
    }
    event_1588_14_end: ;
}
void Frames::event_func_3408()
{
    // event 1589_14
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_2_good_morning_1)) goto event_1589_14_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(0)) == (3))) goto event_1589_14_end;
        levelcardfade2_24_instances.clear_selection();
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(5, 4);
        }
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(128-((Active*)*it)->alterables->values.get(5));
        }
    }
    event_1589_14_end: ;
}
void Frames::event_func_3409()
{
    // event 1590_14
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_2_good_morning_1)) goto event_1590_14_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(0)) == (3))) goto event_1590_14_end;
        levelcardfade2_24_instances.clear_selection();
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) >= (128))) { it.deselect(); continue; }
        }
        if (!levelcardfade2_24_instances.has_selection()) goto event_1590_14_end;
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(5, 0);
        }
        ((Active*)get_instance(npcshellduck_552_instances))->alterables->values.set(1, 0);
        ((Active*)get_instance(npcshellduck_552_instances))->alterables->values.set(0, 4);
    }
    event_1590_14_end: ;
}
void Frames::event_func_3410()
{
    // event 1591_14
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_2_good_morning_1)) goto event_1591_14_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(0)) == (4))) goto event_1591_14_end;
        if (!((levelcardfade2_24_instances.size()) == (0))) goto event_1591_14_end;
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
    event_1591_14_end: ;
}
void Frames::event_func_3411()
{
    // event 1592_14
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_2_good_morning_1)) goto event_1592_14_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(0)) == (4))) goto event_1592_14_end;
        levelcardfade2_24_instances.clear_selection();
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(5, 4);
        }
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(((Active*)*it)->alterables->values.get(5));
        }
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(500);
            ((Active*)*it)->set_direction(16);
            ((Active*)*it)->set_visible(true);
        }
        ((Active*)get_instance(npccouchlilac_564_instances))->set_visible(false);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(0, 312);
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(1535);
        }
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->restore_frame();
            ((Active*)*it)->restore_speed();
        }
    }
    event_1592_14_end: ;
}
void Frames::event_func_3412()
{
    // event 1593_14
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_2_good_morning_1)) goto event_1593_14_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(0)) == (4))) goto event_1593_14_end;
        levelcardfade2_24_instances.clear_selection();
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) >= (128))) { it.deselect(); continue; }
        }
        if (!levelcardfade2_24_instances.has_selection()) goto event_1593_14_end;
        ((Active*)get_instance(npcshellduck_552_instances))->alterables->values.add(0, 1);
        ((Active*)get_instance(npcshellduck_552_instances))->alterables->values.set(1, 0);
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_1593_14_end: ;
}
void Frames::event_func_3413()
{
    // event 1594_14
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_2_good_morning_1)) goto event_1594_14_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(0)) == (5))) goto event_1594_14_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(2);
            ((Active*)*it)->force_speed(30);
            ((Active*)*it)->set_x(((Active*)*it)->get_x()-5);
        }
        playerskinsashhair_434_instances.clear_selection();
        for (ObjectIterator it(playerskinsashhair_434_instances); !it.end(); ++it) {
            ((Active*)*it)->force_speed(30);
        }
    }
    event_1594_14_end: ;
}
void Frames::event_func_3414()
{
    // event 1595_14
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_2_good_morning_1)) goto event_1595_14_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(0)) == (5))) goto event_1595_14_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_x()) < (440))) { it.deselect(); continue; }
        }
        if (!playerskinsash_435_instances.has_selection()) goto event_1595_14_end;
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(40);
        }
        playerskinsashhair_434_instances.clear_selection();
        for (ObjectIterator it(playerskinsashhair_434_instances); !it.end(); ++it) {
            ((Active*)*it)->restore_speed();
        }
        ((Active*)get_instance(npcshellduck_552_instances))->alterables->values.add(0, 1);
        ((Active*)get_instance(npcshellduck_552_instances))->alterables->values.set(1, 0);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(4, 23);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(7, 1);
    }
    event_1595_14_end: ;
}
void Frames::event_func_3415()
{
    // event 1596_14
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_2_good_morning_1)) goto event_1596_14_end;
        if (!(((Active*)get_instance(dialogbox_585_instances))->alterables->flags.is_on(0))) goto event_1596_14_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) == (23))) goto event_1596_14_end;
        if (!(((Active*)get_instance(dialogarrow_587_instances))->flags & VISIBLE)) goto event_1596_14_end;
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.add(4, 1);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(7, 1);
        ((Active*)get_instance(dialogarrow_587_instances))->set_visible(false);
        media.stop_channel(20-1);
        ((Active*)get_instance(npccouchcarol_574_instances))->force_animation(9);
    }
    event_1596_14_end: ;
}
void Frames::event_func_3416()
{
    // event 1597_14
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_2_good_morning_1)) goto event_1597_14_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) == (24))) goto event_1597_14_end;
        if (!((media.get_channel_position(-1 +20)) > (1000))) goto event_1597_14_end;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_instance(npccouchcarol_574_instances));
            if (parent == NULL) goto pos_end_1597_14_0;
            ((Active*)*it)->set_global_position(parent->get_x() + 0, parent->get_y() + 0);
            pos_end_1597_14_0: ;
        }
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(40);
            ((Active*)*it)->set_direction(16);
            ((Active*)*it)->force_frame(get_max(51, ((Active*)*it)->get_frame()));
            ((Active*)*it)->set_visible(true);
        }
        ((Active*)get_instance(npccouchcarol_574_instances))->set_visible(false);
        playerskincaroltail_461_instances.clear_selection();
        for (ObjectIterator it(playerskincaroltail_461_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(128);
        }
    }
    event_1597_14_end: ;
}
void Frames::event_func_3417()
{
    // event 1598_14
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_2_good_morning_1)) goto event_1598_14_end;
        if (!(((Active*)get_instance(dialogbox_585_instances))->alterables->flags.is_on(0))) goto event_1598_14_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) == (24))) goto event_1598_14_end;
        if (!(((Active*)get_instance(dialogarrow_587_instances))->flags & VISIBLE)) goto event_1598_14_end;
        media.stop_channel(20-1);
        ((Active*)get_instance(npcshellduck_552_instances))->alterables->values.add(0, 1);
        ((Active*)get_instance(npcshellduck_552_instances))->alterables->values.set(1, 0);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(5, 0);
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_instance(npccouchcarol_574_instances));
            if (parent == NULL) goto pos_end_1598_14_0;
            ((Active*)*it)->set_global_position(parent->get_x() + 0, parent->get_y() + 0);
            pos_end_1598_14_0: ;
        }
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(40);
            ((Active*)*it)->set_direction(16);
            ((Active*)*it)->force_frame(51);
            ((Active*)*it)->set_visible(true);
        }
        ((Active*)get_instance(npccouchcarol_574_instances))->set_visible(false);
        playerskincaroltail_461_instances.clear_selection();
        for (ObjectIterator it(playerskincaroltail_461_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(128);
        }
        media.play(str_data_voices_42+global_strings->get(11)+str_mi_mi_05_01_ogg_95, 19-1);
        furniturefloor4_559_instances.clear_selection();
        for (ObjectIterator it(furniturefloor4_559_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(1);
        }
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(0);
        }
    }
    event_1598_14_end: ;
}
void Frames::event_func_3418()
{
    // event 1599_14
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_2_good_morning_1)) goto event_1599_14_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(0)) == (7))) goto event_1599_14_end;
        ((Active*)get_instance(npcshellduck_552_instances))->alterables->values.add(1, 1);
    }
    event_1599_14_end: ;
}
void Frames::event_func_3419()
{
    // event 1600_14
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_2_good_morning_1)) goto event_1600_14_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(0)) == (7))) goto event_1600_14_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(1)) == (18))) goto event_1600_14_end;
        ((Active*)get_instance(npcshellduck_552_instances))->alterables->values.add(1, 1);
        media.play(str_data_voices_42+global_strings->get(11)+str_ca_ca_09_02_ogg_96, 18-1);
        ((Active*)get_instance(npccouchcarol_574_instances))->force_animation(10);
        ((Active*)get_instance(npccouchcarol_574_instances))->set_visible(true);
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
        }
    }
    event_1600_14_end: ;
}
void Frames::event_func_3420()
{
    // event 1601_14
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_2_good_morning_1)) goto event_1601_14_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(0)) == (7))) goto event_1601_14_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(1)) > (18))) goto event_1601_14_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(1)) < (28))) goto event_1601_14_end;
        ((Active*)get_instance(npccouchcarol_574_instances))->set_y(((Active*)get_instance(npccouchcarol_574_instances))->get_y()+2);
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(((Active*)*it)->get_y()+2);
        }
    }
    event_1601_14_end: ;
}
void Frames::event_func_3421()
{
    // event 1602_14
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_2_good_morning_1)) goto event_1602_14_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(0)) == (7))) goto event_1602_14_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(1)) == (28))) goto event_1602_14_end;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(38);
            ((Active*)*it)->set_visible(true);
        }
        ((Active*)get_instance(npccouchcarol_574_instances))->set_visible(false);
        playerskincaroltail_461_instances.clear_selection();
        for (ObjectIterator it(playerskincaroltail_461_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(0);
        }
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(1);
            ((Active*)*it)->restore_frame();
        }
    }
    event_1602_14_end: ;
}
void Frames::event_func_3422()
{
    // event 1603_14
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_2_good_morning_1)) goto event_1603_14_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(0)) == (7))) goto event_1603_14_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(1)) == (40))) goto event_1603_14_end;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(41);
            ((Active*)*it)->set_direction(13);
            ((Active*)*it)->force_frame(12);
        }
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(33);
        }
    }
    event_1603_14_end: ;
}
void Frames::event_func_3423()
{
    // event 1604_14
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_2_good_morning_1)) goto event_1604_14_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(0)) == (7))) goto event_1604_14_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(1)) > (80))) goto event_1604_14_end;
        furniturefloor4_559_instances.clear_selection();
        for (ObjectIterator it(furniturefloor4_559_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(0);
        }
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(true);
            ((Active*)*it)->force_animation(40);
        }
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->set_global_position(321, 1521);
            pos_end_1604_14_0: ;
        }
        ((Active*)get_instance(npcshellduck_552_instances))->alterables->values.add(0, 1);
        ((Active*)get_instance(npcshellduck_552_instances))->alterables->values.set(1, 0);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.add(4, 1);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(7, 1);
    }
    event_1604_14_end: ;
}
void Frames::event_func_3424()
{
    // event 1605_14
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_2_good_morning_1)) goto event_1605_14_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(0)) == (8))) goto event_1605_14_end;
        {
            furniturefloor4_559_instances.clear_selection();
            ObjectIterator other_it(furniturefloor4_559_instances);
            playerskinmilla_463_instances.clear_selection();
            for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
                if (other_it.end()) goto action_1605_14_0_end;
                ((Active*)*it)->move_back(*other_it);
                ++other_it;
            }
        }
        action_1605_14_0_end: ;
    }
    event_1605_14_end: ;
}
void Frames::event_func_3425()
{
    // event 1606_14
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_2_good_morning_1)) goto event_1606_14_end;
        if (!(((Active*)get_instance(dialogbox_585_instances))->alterables->flags.is_on(0))) goto event_1606_14_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) == (25))) goto event_1606_14_end;
        if (!(((Active*)get_instance(dialogarrow_587_instances))->flags & VISIBLE)) goto event_1606_14_end;
        media.stop_channel(20-1);
        ((Active*)get_instance(npcshellduck_552_instances))->alterables->values.add(0, 1);
        ((Active*)get_instance(npcshellduck_552_instances))->alterables->values.set(1, 0);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(5, 0);
        media.play(str_data_voices_42+global_strings->get(11)+str_li_li_08_03_ogg_97, 19-1);
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(41);
            ((Active*)*it)->set_direction(18);
            ((Active*)*it)->restore_frame();
            ((Active*)*it)->restore_speed();
        }
    }
    event_1606_14_end: ;
}
void Frames::event_func_3426()
{
    // event 1607_14
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_2_good_morning_1)) goto event_1607_14_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(0)) == (9))) goto event_1607_14_end;
        ((Active*)get_instance(npcshellduck_552_instances))->alterables->values.add(1, 1);
    }
    event_1607_14_end: ;
}
void Frames::event_func_3427()
{
    // event 1608_14
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_2_good_morning_1)) goto event_1608_14_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(0)) == (9))) goto event_1608_14_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(1)) == (60))) goto event_1608_14_end;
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
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(40);
            ((Active*)*it)->set_direction(16);
            ((Active*)*it)->force_frame(27);
        }
        ((Active*)get_instance(npcshellduck_552_instances))->alterables->values.add(1, 1);
    }
    event_1608_14_end: ;
}
void Frames::event_func_3428()
{
    // event 1609_14
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_2_good_morning_1)) goto event_1609_14_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(0)) == (9))) goto event_1609_14_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(1)) > (60))) goto event_1609_14_end;
        levelcardfade2_24_instances.clear_selection();
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(5, 4);
        }
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(128-((Active*)*it)->alterables->values.get(5));
        }
    }
    event_1609_14_end: ;
}
void Frames::event_func_3429()
{
    // event 1610_14
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_2_good_morning_1)) goto event_1610_14_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(0)) == (9))) goto event_1610_14_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(1)) > (60))) goto event_1610_14_end;
        levelcardfade2_24_instances.clear_selection();
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) >= (128))) { it.deselect(); continue; }
        }
        if (!levelcardfade2_24_instances.has_selection()) goto event_1610_14_end;
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(5, 0);
        }
        ((Active*)get_instance(npcshellduck_552_instances))->alterables->values.set(1, 0);
        monitorbroken_348_instances.clear_selection();
        for (ObjectIterator it(monitorbroken_348_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        ((Active*)get_instance(npcshellduck_552_instances))->alterables->values.set(0, 10);
        monitorcrate_426_instances.clear_selection();
        for (ObjectIterator it(monitorcrate_426_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_1610_14_end: ;
}
void Frames::event_func_3430()
{
    // event 1611_14
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_2_good_morning_1)) goto event_1611_14_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(0)) == (10))) goto event_1611_14_end;
        if (!((levelcardfade2_24_instances.size()) == (0))) goto event_1611_14_end;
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
    event_1611_14_end: ;
}
void Frames::event_func_3431()
{
    // event 1612_14
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_2_good_morning_1)) goto event_1612_14_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(0)) == (10))) goto event_1612_14_end;
        levelcardfade2_24_instances.clear_selection();
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(5, 4);
        }
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(((Active*)*it)->alterables->values.get(5));
        }
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(0, 580);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(1, 976);
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(true);
        }
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_instance(objecttent_499_instances));
            if (parent == NULL) goto pos_end_1612_14_0;
            ((Active*)*it)->set_global_position(parent->get_x() + 111, parent->get_y() + 81);
            pos_end_1612_14_0: ;
        }
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(0);
            ((Active*)*it)->force_animation(40);
        }
    }
    event_1612_14_end: ;
}
void Frames::event_func_3432()
{
    // event 1613_14
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_2_good_morning_1)) goto event_1613_14_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(0)) == (10))) goto event_1613_14_end;
        levelcardfade2_24_instances.clear_selection();
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) >= (128))) { it.deselect(); continue; }
        }
        if (!levelcardfade2_24_instances.has_selection()) goto event_1613_14_end;
        ((Active*)get_instance(npcshellduck_552_instances))->alterables->values.add(0, 1);
        ((Active*)get_instance(npcshellduck_552_instances))->alterables->values.set(1, 0);
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_instance(laddertop_374_instances));
            if (parent == NULL) goto pos_end_1613_14_0;
            ((Active*)*it)->set_global_position(parent->get_x() + 0, parent->get_y() + -50);
            pos_end_1613_14_0: ;
        }
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_instance(laddertop_374_instances));
            if (parent == NULL) goto pos_end_1613_14_1;
            ((Active*)*it)->set_global_position(parent->get_x() + 0, parent->get_y() + 0);
            pos_end_1613_14_1: ;
        }
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_instance(laddertop_374_instances));
            if (parent == NULL) goto pos_end_1613_14_2;
            ((Active*)*it)->set_global_position(parent->get_x() + 0, parent->get_y() + 0);
            pos_end_1613_14_2: ;
        }
    }
    event_1613_14_end: ;
}
void Frames::event_func_3433()
{
    // event 1614_14
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_2_good_morning_1)) goto event_1614_14_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(0)) == (11))) goto event_1614_14_end;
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
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(35);
            ((Active*)*it)->restore_frame();
            ((Active*)*it)->set_y(((Active*)*it)->get_y()+3);
            ((Active*)*it)->set_direction(16);
            ((Active*)*it)->force_speed(25);
        }
    }
    event_1614_14_end: ;
}
void Frames::event_func_3434()
{
    // event 1615_14
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_2_good_morning_1)) goto event_1615_14_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(0)) == (11))) goto event_1615_14_end;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_y()) > (980))) { it.deselect(); continue; }
        }
        if (!playerskincarol_462_instances.has_selection()) goto event_1615_14_end;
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
    event_1615_14_end: ;
}
void Frames::event_func_3435()
{
    // event 1616_14
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_2_good_morning_1)) goto event_1616_14_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(0)) >= (12))) goto event_1616_14_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(0)) <= (14))) goto event_1616_14_end;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_x()) > (((Active*)get_instance(objecttent_499_instances))->get_x()+260))) { it.deselect(); continue; }
        }
        if (!playerskincarol_462_instances.has_selection()) goto event_1616_14_end;
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(get_min(((Active*)*it)->get_y()+((Active*)*it)->alterables->values.get(24), 1050));
            ((Active*)*it)->alterables->values.add(24, 0.25);
            ((Active*)*it)->set_x(get_max(((Active*)*it)->get_x()-5, ((Active*)get_instance(objecttententrance_570_instances))->get_x()+260));
        }
    }
    event_1616_14_end: ;
}
void Frames::event_func_3436()
{
    // event 1617_14
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_2_good_morning_1)) goto event_1617_14_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(0)) >= (12))) goto event_1617_14_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(0)) <= (14))) goto event_1617_14_end;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_y()) >= (1050))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) > (((Active*)get_instance(objecttent_499_instances))->get_x()+260))) { it.deselect(); continue; }
        }
        if (!playerskincarol_462_instances.has_selection()) goto event_1617_14_end;
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(2);
            ((Active*)*it)->force_speed(30);
        }
        playerskincaroltail_461_instances.clear_selection();
        for (ObjectIterator it(playerskincaroltail_461_instances); !it.end(); ++it) {
            ((Active*)*it)->force_speed(30);
        }
    }
    event_1617_14_end: ;
}
void Frames::event_func_3437()
{
    // event 1618_14
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_2_good_morning_1)) goto event_1618_14_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(0)) >= (13))) goto event_1618_14_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(0)) <= (14))) goto event_1618_14_end;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_x()) <= (((Active*)get_instance(objecttent_499_instances))->get_x()+260))) { it.deselect(); continue; }
        }
        if (!playerskincarol_462_instances.has_selection()) goto event_1618_14_end;
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(40);
            ((Active*)*it)->restore_speed();
        }
        playerskincaroltail_461_instances.clear_selection();
        for (ObjectIterator it(playerskincaroltail_461_instances); !it.end(); ++it) {
            ((Active*)*it)->restore_speed();
        }
    }
    event_1618_14_end: ;
}
void Frames::event_func_3438()
{
    // event 1619_14
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_2_good_morning_1)) goto event_1619_14_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(0)) == (12))) goto event_1619_14_end;
        ((Active*)get_instance(objecttententrance_570_instances))->set_visible(true);
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(35);
            ((Active*)*it)->restore_frame();
            ((Active*)*it)->set_y(((Active*)*it)->get_y()+3);
            ((Active*)*it)->set_direction(16);
            ((Active*)*it)->force_speed(25);
        }
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(35);
            ((Active*)*it)->restore_frame();
            ((Active*)*it)->set_y(((Active*)*it)->get_y()+4);
            ((Active*)*it)->set_direction(16);
            ((Active*)*it)->force_speed(30);
        }
    }
    event_1619_14_end: ;
}
void Frames::event_func_3439()
{
    // event 1620_14
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_2_good_morning_1)) goto event_1620_14_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(0)) == (12))) goto event_1620_14_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_y()) > (980))) { it.deselect(); continue; }
        }
        if (!playerskinsash_435_instances.has_selection()) goto event_1620_14_end;
        ((Active*)get_instance(npcshellduck_552_instances))->alterables->values.add(0, 1);
        ((Active*)get_instance(npcshellduck_552_instances))->alterables->values.set(1, 0);
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(24);
            ((Active*)*it)->alterables->values.set(24, -3);
        }
        media.play_id(SOUND_COMMON_JUMP_8, -1, 1);
    }
    event_1620_14_end: ;
}
void Frames::event_func_3440()
{
    // event 1621_14
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_2_good_morning_1)) goto event_1621_14_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(0)) >= (13))) goto event_1621_14_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(0)) <= (14))) goto event_1621_14_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_x()) > (((Active*)get_instance(objecttent_499_instances))->get_x()+230))) { it.deselect(); continue; }
        }
        if (!playerskinsash_435_instances.has_selection()) goto event_1621_14_end;
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(get_min(((Active*)*it)->get_y()+((Active*)*it)->alterables->values.get(24), 1050));
            ((Active*)*it)->alterables->values.add(24, 0.25);
            ((Active*)*it)->set_x(get_max(((Active*)*it)->get_x()-5, ((Active*)get_instance(objecttententrance_570_instances))->get_x()+230));
        }
    }
    event_1621_14_end: ;
}
void Frames::event_func_3441()
{
    // event 1622_14
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_2_good_morning_1)) goto event_1622_14_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(0)) >= (13))) goto event_1622_14_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(0)) <= (14))) goto event_1622_14_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_y()) >= (1050))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) > (((Active*)get_instance(objecttent_499_instances))->get_x()+230))) { it.deselect(); continue; }
        }
        if (!playerskinsash_435_instances.has_selection()) goto event_1622_14_end;
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(2);
            ((Active*)*it)->force_speed(30);
        }
        playerskinsashhair_434_instances.clear_selection();
        for (ObjectIterator it(playerskinsashhair_434_instances); !it.end(); ++it) {
            ((Active*)*it)->force_speed(30);
        }
    }
    event_1622_14_end: ;
}
void Frames::event_func_3442()
{
    // event 1623_14
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_2_good_morning_1)) goto event_1623_14_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(0)) >= (13))) goto event_1623_14_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(0)) <= (14))) goto event_1623_14_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_x()) <= (((Active*)get_instance(objecttent_499_instances))->get_x()+230))) { it.deselect(); continue; }
        }
        if (!playerskinsash_435_instances.has_selection()) goto event_1623_14_end;
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(40);
            ((Active*)*it)->restore_speed();
        }
        playerskinsashhair_434_instances.clear_selection();
        for (ObjectIterator it(playerskinsashhair_434_instances); !it.end(); ++it) {
            ((Active*)*it)->restore_speed();
        }
    }
    event_1623_14_end: ;
}
