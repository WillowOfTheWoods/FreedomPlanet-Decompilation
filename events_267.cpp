#include "events.h"
#include "framedata.h"
#include "lists.h"
#include "media.h"
#include "objects.h"
#include "bitarray.h"

void Frames::event_func_21538()
{
    // event 2528_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_jade_creek_cave_1)) goto event_2528_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (7))) goto event_2528_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)) == (75))) goto event_2528_85_end;
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(40);
            ((Active*)*it)->set_direction(16);
            ((Active*)*it)->force_frame(0);
        }
        playerskinmillatail_398_instances.clear_selection();
        for (ObjectIterator it(playerskinmillatail_398_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(0);
        }
    }
    event_2528_85_end: ;
}
void Frames::event_func_21539()
{
    // event 2529_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_jade_creek_cave_1)) goto event_2529_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (7))) goto event_2529_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)) > (140))) goto event_2529_85_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(1);
            ((Active*)*it)->force_speed(30);
            ((Active*)*it)->restore_frame();
            ((Active*)*it)->set_x(((Active*)*it)->get_x()-2);
            ((Active*)*it)->set_direction(16);
        }
    }
    event_2529_85_end: ;
}
void Frames::event_func_21540()
{
    // event 2530_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_jade_creek_cave_1)) goto event_2530_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (7))) goto event_2530_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)) > (180))) goto event_2530_85_end;
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.add(0, 1);
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.set(1, 0);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.add(4, 1);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(7, 1);
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(40);
            ((Active*)*it)->force_frame(0);
        }
    }
    event_2530_85_end: ;
}
void Frames::event_func_21541()
{
    // event 2531_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_jade_creek_cave_1)) goto event_2531_85_end;
        if (!(((Active*)get_instance(dialogbox_585_instances))->alterables->flags.is_on(0))) goto event_2531_85_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) >= (192))) goto event_2531_85_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) < (195))) goto event_2531_85_end;
        if (!(((Active*)get_instance(dialogarrow_587_instances))->flags & VISIBLE)) goto event_2531_85_end;
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.add(4, 1);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(7, 1);
        ((Active*)get_instance(dialogarrow_587_instances))->set_visible(false);
    }
    event_2531_85_end: ;
}
void Frames::event_func_21542()
{
    // event 2532_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_jade_creek_cave_1)) goto event_2532_85_end;
        if (!(((Active*)get_instance(dialogbox_585_instances))->alterables->flags.is_on(0))) goto event_2532_85_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) == (195))) goto event_2532_85_end;
        if (!(((Active*)get_instance(dialogarrow_587_instances))->flags & VISIBLE)) goto event_2532_85_end;
        ((Active*)get_instance(dialogarrow_587_instances))->set_visible(false);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(5, 0);
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.add(0, 1);
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.set(1, 0);
        media.stop_channel(20-1);
    }
    event_2532_85_end: ;
}
void Frames::event_func_21543()
{
    // event 2533_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_jade_creek_cave_1)) goto event_2533_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (9))) goto event_2533_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)) > (30))) goto event_2533_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)) < (60))) goto event_2533_85_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(1);
            ((Active*)*it)->force_speed(30);
            ((Active*)*it)->restore_frame();
            ((Active*)*it)->set_x(((Active*)*it)->get_x()-2);
            ((Active*)*it)->set_direction(16);
        }
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.sub(0, 3);
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
        }
        playerskincaroltail_461_instances.clear_selection();
        for (ObjectIterator it(playerskincaroltail_461_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
        }
    }
    event_2533_85_end: ;
}
void Frames::event_func_21544()
{
    // event 2534_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_jade_creek_cave_1)) goto event_2534_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (9))) goto event_2534_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)) >= (60))) goto event_2534_85_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(2);
            ((Active*)*it)->force_speed(35);
            ((Active*)*it)->restore_frame();
            ((Active*)*it)->set_x(((Active*)*it)->get_x()-5);
            ((Active*)*it)->set_direction(16);
        }
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.sub(0, 5);
        playerskinsashhair_434_instances.clear_selection();
        for (ObjectIterator it(playerskinsashhair_434_instances); !it.end(); ++it) {
            ((Active*)*it)->force_speed(30);
        }
    }
    event_2534_85_end: ;
}
void Frames::event_func_21545()
{
    // event 2535_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_jade_creek_cave_1)) goto event_2535_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (9))) goto event_2535_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)) > (80))) goto event_2535_85_end;
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(2);
            ((Active*)*it)->force_speed(38);
            ((Active*)*it)->set_x(((Active*)*it)->get_x()-7);
            ((Active*)*it)->restore_frame();
        }
    }
    event_2535_85_end: ;
}
void Frames::event_func_21546()
{
    // event 2536_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_jade_creek_cave_1)) goto event_2536_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (9))) goto event_2536_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)) > (150))) goto event_2536_85_end;
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(40);
        }
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(40);
            ((Active*)*it)->set_direction(0);
        }
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.add(0, 1);
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.set(1, 0);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.add(4, 1);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(7, 1);
    }
    event_2536_85_end: ;
}
void Frames::event_func_21547()
{
    // event 2537_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_jade_creek_cave_1)) goto event_2537_85_end;
        if (!(((Active*)get_instance(dialogbox_585_instances))->alterables->flags.is_on(0))) goto event_2537_85_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) >= (196))) goto event_2537_85_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) < (197))) goto event_2537_85_end;
        if (!(((Active*)get_instance(dialogarrow_587_instances))->flags & VISIBLE)) goto event_2537_85_end;
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.add(4, 1);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(7, 1);
        ((Active*)get_instance(dialogarrow_587_instances))->set_visible(false);
    }
    event_2537_85_end: ;
}
void Frames::event_func_21548()
{
    // event 2538_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_jade_creek_cave_1)) goto event_2538_85_end;
        if (!(((Active*)get_instance(dialogbox_585_instances))->alterables->flags.is_on(0))) goto event_2538_85_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) == (197))) goto event_2538_85_end;
        if (!(((Active*)get_instance(dialogarrow_587_instances))->flags & VISIBLE)) goto event_2538_85_end;
        ((Active*)get_instance(dialogarrow_587_instances))->set_visible(false);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(5, 0);
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.add(0, 1);
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.set(1, 0);
        media.stop_channel(20-1);
        {
            FrameObject * parent = ((Active*)get_instance(playerskinmilla_463_instances));
            if (parent == NULL) goto pos_end_2538_85_0;
            ((Active*)get_instance(placeholdercharacter_1603_instances))->set_global_position(parent->get_x() + 0, parent->get_y() + 0);
            pos_end_2538_85_0: ;
        }
        {
            FrameObject * parent = ((Active*)get_instance(playerskinmilla_463_instances));
            if (parent == NULL) goto pos_end_2538_85_1;
            ((Active*)get_instance(placeholdercharactertail_4001_instances))->set_global_position(parent->get_x() + 0, parent->get_y() + 0);
            pos_end_2538_85_1: ;
        }
        ((Active*)get_instance(placeholdercharactertail_4001_instances))->move_back();
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(0, 0);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(23, ((Active*)get_instance(playerskinsash_435_instances, default_active_instance))->get_x());
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(24, ((Active*)get_instance(playerskinsash_435_instances, default_active_instance))->get_y());
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(12, 5);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(16, -1);
        ((Active*)get_instance(playerothers_128_instances))->alterables->values.set(13, 0);
        ((Active*)get_instance(playerinput_19_instances))->alterables->values.set(12, 1);
        ((Active*)get_instance(playerinput_19_instances))->alterables->values.set(2, 1);
        media.play_id(SOUND_LILAC_COMETSTART_9, -1, 1);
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
        // {}
        // {}
        media.play(str_data_voices_42+global_strings->get(11)+str_li_li_27_10_ogg_344, 18-1);
        ((Active*)get_instance(guienergy_129_instances))->alterables->values.set(0, 100);
    }
    event_2538_85_end: ;
}
void Frames::event_func_21549()
{
    // event 2539_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_jade_creek_cave_1)) goto event_2539_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (11))) goto event_2539_85_end;
        ((Active*)get_instance(playerinput_19_instances))->alterables->values.set(2, 1);
    }
    event_2539_85_end: ;
}
void Frames::event_func_21550()
{
    // event 2540_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_jade_creek_cave_1)) goto event_2540_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (11))) goto event_2540_85_end;
        if (!((global_values->get(1)) == (0))) goto event_2540_85_end;
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(0, get_max(global_values->get(16)*0.5+80, get_min(((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(0), ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(23))));
    }
    event_2540_85_end: ;
}
void Frames::event_func_21551()
{
    // event 2541_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_jade_creek_cave_1)) goto event_2541_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (11))) goto event_2541_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)) > (150))) goto event_2541_85_end;
        if (!((global_values->get(1)) == (0))) goto event_2541_85_end;
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.add(0, 1);
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.set(1, 0);
    }
    event_2541_85_end: ;
}
void Frames::event_func_21552()
{
    // event 2542_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_jade_creek_cave_1)) goto event_2542_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (11))) goto event_2542_85_end;
        if (!((global_values->get(1)) == (4))) goto event_2542_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)) > (100))) goto event_2542_85_end;
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.set(0, 13);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.add(4, 1);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(7, 1);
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
        // {}
        FrameObject * single_instance_2542_85_0; single_instance_2542_85_0 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(playerstartingpoint_375_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_playerskinmilla_463(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_2542_85_0 == NULL)
                    single_instance_2542_85_0 = new_obj;
            }
        }
        if (single_instance_2542_85_0 == NULL) {
            single_instance_2542_85_0 = add_object(create_playerskinmilla_463(0, 0), 0);
            single_instance_2542_85_0->destroy();
        }
        FrameObject * single_instance_2542_85_1; single_instance_2542_85_1 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(playerstartingpoint_375_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_playerskinmillatail_398(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_2542_85_1 == NULL)
                    single_instance_2542_85_1 = new_obj;
            }
        }
        if (single_instance_2542_85_1 == NULL) {
            single_instance_2542_85_1 = add_object(create_playerskinmillatail_398(0, 0), 0);
            single_instance_2542_85_1->destroy();
        }
        ((Active*)get_instance(placeholdercharacter_1603_instances))->set_visible(false);
        ((Active*)get_instance(placeholdercharactertail_4001_instances))->set_visible(false);
        {
            FrameObject * parent = ((Active*)get_instance(placeholdercharacter_1603_instances));
            if (parent == NULL) goto pos_end_2542_85_2;
            ((Active*)single_instance_2542_85_0)->set_global_position(parent->get_x() + 0, parent->get_y() + 0);
            pos_end_2542_85_2: ;
        }
        ((Active*)((Active*)single_instance_2542_85_0))->set_direction(16);
        ((Active*)((Active*)single_instance_2542_85_0))->set_visible(true);
        ((Active*)((Active*)single_instance_2542_85_0))->force_animation(40);
        ((Active*)((Active*)single_instance_2542_85_0))->force_frame(57);
    }
    event_2542_85_end: ;
}
void Frames::event_func_21553()
{
    // event 2543_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_jade_creek_cave_1)) goto event_2543_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (12))) goto event_2543_85_end;
        if (once_condition_2543_85) goto event_2543_85_end;
        once_condition_2543_85 = true;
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
    event_2543_85_end: ;
}
void Frames::event_func_21554()
{
    // event 2544_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_jade_creek_cave_1)) goto event_2544_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (12))) goto event_2544_85_end;
        levelcardfade2_24_instances.clear_selection();
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(128-get_min(((Active*)*it)->alterables->values.get(1), 128));
        }
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(1, 2);
        }
        media.set_channel_volume(30-1, 30-get_min(((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)*0.4, 30));
    }
    event_2544_85_end: ;
}
void Frames::event_func_21555()
{
    // event 2545_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_jade_creek_cave_1)) goto event_2545_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (12))) goto event_2545_85_end;
        levelcardfade2_24_instances.clear_selection();
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) > (128))) { it.deselect(); continue; }
        }
        if (!levelcardfade2_24_instances.has_selection()) goto event_2545_85_end;
        if (once_condition_2545_85) goto event_2545_85_end;
        once_condition_2545_85 = true;
        ((TextBlitter*)get_instance(locationname_25_instances))->load(str_data_font_bmp_7);
        ((TextBlitter*)get_instance(locationname_25_instances))->alterables->strings.set(0, str_jade_creek_outskirts_345+newline_character+str_15_minutes_later_346);
        ((TextBlitter*)get_instance(locationname_25_instances))->alterables->flags.enable(0);
    }
    event_2545_85_end: ;
}
void Frames::event_func_21556()
{
    // event 2546_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_jade_creek_cave_1)) goto event_2546_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (12))) goto event_2546_85_end;
        levelcardfade2_24_instances.clear_selection();
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) >= (300))) { it.deselect(); continue; }
        }
        if (!levelcardfade2_24_instances.has_selection()) goto event_2546_85_end;
        if (!((global_values->get(1)) == (0))) goto event_2546_85_end;
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.set(0, 20);
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.set(1, 0);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(0, 600);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(1, 5300);
        media.stop_channel(30-1);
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
        functionmusic_231_instances.clear_selection();
        for (ObjectIterator it(functionmusic_231_instances); !it.end(); ++it) {
            ((ArrayObject*)*it)->set_string(str_play_music_82+global_strings->get(6)+str__80);
            ((ArrayObject*)*it)->data.x_pos++;
        }
    }
    event_2546_85_end: ;
}
void Frames::event_func_21557()
{
    // event 2547_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_jade_creek_cave_1)) goto event_2547_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (12))) goto event_2547_85_end;
        levelcardfade2_24_instances.clear_selection();
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) >= (128))) { it.deselect(); continue; }
        }
        if (!levelcardfade2_24_instances.has_selection()) goto event_2547_85_end;
        if (!((global_values->get(1)) != (0))) goto event_2547_85_end;
        global_values->set(4, 14);
        next_frame = (index+1-0)-1 + 0;    
    
    }
    event_2547_85_end: ;
}
void Frames::event_func_21558()
{
    // event 2548_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_jade_creek_cave_1)) goto event_2548_85_end;
        if (!(((Active*)get_instance(dialogbox_585_instances))->alterables->flags.is_on(0))) goto event_2548_85_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) == (198))) goto event_2548_85_end;
        if (!(((Active*)get_instance(dialogarrow_587_instances))->flags & VISIBLE)) goto event_2548_85_end;
        ((Active*)get_instance(dialogarrow_587_instances))->set_visible(false);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(5, 0);
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.add(0, 1);
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.set(1, 0);
        media.stop_channel(20-1);
    }
    event_2548_85_end: ;
}
void Frames::event_func_21559()
{
    // event 2549_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_jade_creek_cave_1)) goto event_2549_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (14))) goto event_2549_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)) <= (50))) goto event_2549_85_end;
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(2);
            ((Active*)*it)->force_speed(35);
            ((Active*)*it)->set_x(((Active*)*it)->get_x()-5);
            ((Active*)*it)->restore_frame();
        }
    }
    event_2549_85_end: ;
}
void Frames::event_func_21560()
{
    // event 2550_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_jade_creek_cave_1)) goto event_2550_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (14))) goto event_2550_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)) == (50))) goto event_2550_85_end;
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(40);
        }
    }
    event_2550_85_end: ;
}
void Frames::event_func_21561()
{
    // event 2551_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_jade_creek_cave_1)) goto event_2551_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (14))) goto event_2551_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)) == (100))) goto event_2551_85_end;
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(27);
        }
    }
    event_2551_85_end: ;
}
void Frames::event_func_21562()
{
    // event 2552_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_jade_creek_cave_1)) goto event_2552_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (14))) goto event_2552_85_end;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(2);
            ((Active*)*it)->force_speed(35);
            ((Active*)*it)->set_direction(16);
            ((Active*)*it)->restore_frame();
            ((Active*)*it)->set_x(((Active*)*it)->get_x()-5);
        }
    }
    event_2552_85_end: ;
}
void Frames::event_func_21563()
{
    // event 2553_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_jade_creek_cave_1)) goto event_2553_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (14))) goto event_2553_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)) == (150))) goto event_2553_85_end;
        if (not_always_2553_85 > loop_count) {
            not_always_2553_85 = loop_count + 2;
            goto event_2553_85_end;
        }
        not_always_2553_85 = loop_count + 2;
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
    event_2553_85_end: ;
}
void Frames::event_func_21564()
{
    // event 2554_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_jade_creek_cave_1)) goto event_2554_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (14))) goto event_2554_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)) > (150))) goto event_2554_85_end;
        levelcardfade2_24_instances.clear_selection();
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(128-get_min(((Active*)*it)->alterables->values.get(1), 128));
        }
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(1, 2);
        }
    }
    event_2554_85_end: ;
}
void Frames::event_func_21565()
{
    // event 2555_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_jade_creek_cave_1)) goto event_2555_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (14))) goto event_2555_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)) > (150))) goto event_2555_85_end;
        levelcardfade2_24_instances.clear_selection();
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) >= (128))) { it.deselect(); continue; }
        }
        if (!levelcardfade2_24_instances.has_selection()) goto event_2555_85_end;
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.add(0, 1);
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.set(1, 0);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(0, 300);
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(4802);
            ((Active*)*it)->set_x(((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(0)-100);
            ((Active*)*it)->set_visible(true);
            ((Active*)*it)->force_animation(40);
            ((Active*)*it)->set_direction(16);
            ((Active*)*it)->force_frame(72);
        }
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(0)+250);
        }
        ((LayerObject*)get_instance(layerobject_10_instances))->set_x(3-1, -1200);
        playerskincaroltail_461_instances.clear_selection();
        for (ObjectIterator it(playerskincaroltail_461_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(128);
        }
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(16);
        }
    }
    event_2555_85_end: ;
}
void Frames::event_func_21566()
{
    // event 2556_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_jade_creek_cave_1)) goto event_2556_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (15))) goto event_2556_85_end;
        levelcardfade2_24_instances.clear_selection();
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(((Active*)*it)->blend_color.get_semi_transparency()+4);
        }
    }
    event_2556_85_end: ;
}
void Frames::event_func_21567()
{
    // event 2557_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_jade_creek_cave_1)) goto event_2557_85_end;
        if (!((((Active*)get_instance(levelcardfade2_24_instances, default_active_instance))->blend_color.get_semi_transparency()) >= (128))) goto event_2557_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (15))) goto event_2557_85_end;
        levelcardfade2_24_instances.clear_selection();
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.add(0, 1);
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.set(1, 0);
    }
    event_2557_85_end: ;
}
void Frames::event_func_21568()
{
    // event 2558_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_jade_creek_cave_1)) goto event_2558_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (16))) goto event_2558_85_end;
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(2);
            ((Active*)*it)->force_speed(35);
            ((Active*)*it)->set_x(((Active*)*it)->get_x()-5);
            ((Active*)*it)->restore_frame();
        }
    }
    event_2558_85_end: ;
}
void Frames::event_func_21569()
{
    // event 2559_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_jade_creek_cave_1)) goto event_2559_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (16))) goto event_2559_85_end;
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_x()) < (((Active*)get_instance(playerskincarol_462_instances, default_active_instance))->get_x()+100))) { it.deselect(); continue; }
        }
        if (!playerskinmilla_463_instances.has_selection()) goto event_2559_85_end;
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(4, 199);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(7, 1);
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.add(0, 1);
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.set(1, 0);
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(40);
        }
    }
    event_2559_85_end: ;
}
void Frames::event_func_21570()
{
    // event 2560_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_jade_creek_cave_1)) goto event_2560_85_end;
        if (!(((Active*)get_instance(dialogbox_585_instances))->alterables->flags.is_on(0))) goto event_2560_85_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) >= (199))) goto event_2560_85_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) < (202))) goto event_2560_85_end;
        if (!(((Active*)get_instance(dialogarrow_587_instances))->flags & VISIBLE)) goto event_2560_85_end;
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.add(4, 1);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(7, 1);
        ((Active*)get_instance(dialogarrow_587_instances))->set_visible(false);
    }
    event_2560_85_end: ;
}
void Frames::event_func_21571()
{
    // event 2561_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_jade_creek_cave_1)) goto event_2561_85_end;
        if (!(((Active*)get_instance(dialogbox_585_instances))->alterables->flags.is_on(0))) goto event_2561_85_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) == (202))) goto event_2561_85_end;
        if (!(((Active*)get_instance(dialogarrow_587_instances))->flags & VISIBLE)) goto event_2561_85_end;
        ((Active*)get_instance(dialogarrow_587_instances))->set_visible(false);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(5, 0);
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.set(1, 0);
        media.stop_channel(20-1);
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.set(0, 12);
    }
    event_2561_85_end: ;
}
void Frames::event_func_21572()
{
    // event 2562_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_jade_creek_cave_1)) goto event_2562_85_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) == (202))) goto event_2562_85_end;
        if (once_condition_2562_85) goto event_2562_85_end;
        once_condition_2562_85 = true;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(0);
            ((Active*)*it)->force_frame(0);
        }
    }
    event_2562_85_end: ;
}
void Frames::event_func_21573()
{
    // event 2563_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_jade_creek_cave_1)) goto event_2563_85_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) == (202))) goto event_2563_85_end;
        if (!((media.get_channel_position(-1 +20)) > (3000))) goto event_2563_85_end;
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(6, 60);
    }
    event_2563_85_end: ;
}
void Frames::event_func_21574()
{
    // event 2564_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_jade_creek_cave_1)) goto event_2564_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (20))) goto event_2564_85_end;
        levelcardfade2_24_instances.clear_selection();
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(((Active*)*it)->blend_color.get_semi_transparency()+2);
        }
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.sub(0, 2);
        levelrain_2522_instances.clear_selection();
        for (ObjectIterator it(levelrain_2522_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_2564_85_end: ;
}
void Frames::event_func_21575()
{
    // event 2565_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_jade_creek_cave_1)) goto event_2565_85_end;
        if (!((((Active*)get_instance(levelcardfade2_24_instances, default_active_instance))->blend_color.get_semi_transparency()) >= (128))) goto event_2565_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (20))) goto event_2565_85_end;
        levelcardfade2_24_instances.clear_selection();
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.add(0, 1);
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.set(1, 0);
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(2);
            ((Active*)*it)->force_speed(35);
            ((Active*)*it)->restore_frame();
            ((Active*)*it)->set_direction(16);
            ((Active*)*it)->set_visible(true);
        }
        playerskinsashhair_434_instances.clear_selection();
        for (ObjectIterator it(playerskinsashhair_434_instances); !it.end(); ++it) {
            ((Active*)*it)->force_speed(35);
        }
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(1000);
            ((Active*)*it)->set_y(5362);
        }
        for (ObjectIterator it(playerskinsashhair_434_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(true);
        }
        for (ObjectIterator it(playerskinsashhair_434_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(0);
        }
    }
    event_2565_85_end: ;
}
void Frames::event_func_21576()
{
    // event 2566_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_jade_creek_cave_1)) goto event_2566_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (21))) goto event_2566_85_end;
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.sub(0, 2);
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->get_x()-5);
        }
    }
    event_2566_85_end: ;
}
void Frames::event_func_21577()
{
    // event 2567_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_jade_creek_cave_1)) goto event_2567_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (21))) goto event_2567_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)) > (20))) goto event_2567_85_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_x()) < (220))) { it.deselect(); continue; }
        }
        if (!playerskinsash_435_instances.has_selection()) goto event_2567_85_end;
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.add(0, 1);
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.set(1, 0);
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(41);
            ((Active*)*it)->set_direction(24);
        }
    }
    event_2567_85_end: ;
}
void Frames::event_func_21578()
{
    // event 2568_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_jade_creek_cave_1)) goto event_2568_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (22))) goto event_2568_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)) > (80))) goto event_2568_85_end;
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.add(0, 1);
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.set(1, 0);
    }
    event_2568_85_end: ;
}
void Frames::event_func_21579()
{
    // event 2569_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_jade_creek_cave_1)) goto event_2569_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (23))) goto event_2569_85_end;
        if (not_always_2569_85 > loop_count) {
            not_always_2569_85 = loop_count + 2;
            goto event_2569_85_end;
        }
        not_always_2569_85 = loop_count + 2;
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
        media.stop_channel(32-1);
            group_main_engine_interface_and_post_processing_methods_me_music_engine_1 = false;
    
    }
    event_2569_85_end: ;
}
void Frames::event_func_21580()
{
    // event 2570_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_jade_creek_cave_1)) goto event_2570_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (23))) goto event_2570_85_end;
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
    event_2570_85_end: ;
}
void Frames::event_func_21581()
{
    // event 2571_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_jade_creek_cave_1)) goto event_2571_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (23))) goto event_2571_85_end;
        levelcardfade2_24_instances.clear_selection();
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) > (50))) { it.deselect(); continue; }
        }
        if (!levelcardfade2_24_instances.has_selection()) goto event_2571_85_end;
        ((Active*)get_instance(playerothers_128_instances))->alterables->values.set(1, ((ArrayObject*)get_instance(savedata_28_instances))->get_value(1, 3));
        controllermusic_133_instances.clear_selection();
        for (ObjectIterator it(controllermusic_133_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(10, 0);
            ((Active*)*it)->alterables->values.set(3, 0);
        }
        functionmusic_231_instances.clear_selection();
        for (ObjectIterator it(functionmusic_231_instances); !it.end(); ++it) {
            ((ArrayObject*)*it)->clear();
        }
        queuemusic_232_instances.clear_selection();
        for (ObjectIterator it(queuemusic_232_instances); !it.end(); ++it) {
            ((ArrayObject*)*it)->clear();
        }
        global_values->set(4, 0);
        next_frame = 44 + 0;    
    
    }
    event_2571_85_end: ;
}
void Frames::event_func_21582()
{
    // event 2573_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_trap_hideout_1)) goto event_2573_85_end;
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.add(1, 1);
    }
    event_2573_85_end: ;
}
void Frames::event_func_21583()
{
    // event 2574_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_trap_hideout_1)) goto event_2574_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (0))) goto event_2574_85_end;
        if (once_condition_2574_85) goto event_2574_85_end;
        once_condition_2574_85 = true;
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(12, 3);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(0, 184);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(1, 5920);
    }
    event_2574_85_end: ;
}
void Frames::event_func_21584()
{
    // event 2575_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_trap_hideout_1)) goto event_2575_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (0))) goto event_2575_85_end;
        levelcardfade2_24_instances.clear_selection();
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(((Active*)*it)->blend_color.get_semi_transparency()+4);
        }
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(96);
            ((Active*)*it)->set_y(5700);
            ((Active*)*it)->set_visible(true);
            ((Active*)*it)->force_animation(7);
            ((Active*)*it)->force_speed(50);
        }
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(96);
            ((Active*)*it)->set_y(5700);
            ((Active*)*it)->set_visible(true);
            ((Active*)*it)->force_animation(24);
        }
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(0);
        }
    }
    event_2575_85_end: ;
}
void Frames::event_func_21585()
{
    // event 2576_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_trap_hideout_1)) goto event_2576_85_end;
        if (!((((Active*)get_instance(levelcardfade2_24_instances, default_active_instance))->blend_color.get_semi_transparency()) >= (128))) goto event_2576_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (0))) goto event_2576_85_end;
        levelcardfade2_24_instances.clear_selection();
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.add(0, 1);
        ((TextBlitter*)get_instance(locationname_25_instances))->load(str_data_font_bmp_7);
        ((TextBlitter*)get_instance(locationname_25_instances))->alterables->strings.set(0, str_storm_drainage_tunnel_347+newline_character+str_shang_tu_324);
        ((TextBlitter*)get_instance(locationname_25_instances))->alterables->flags.enable(0);
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.set(1, 0);
    }
    event_2576_85_end: ;
}
void Frames::event_func_21586()
{
    // event 2577_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_trap_hideout_1)) goto event_2577_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (1))) goto event_2577_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)) > (30))) goto event_2577_85_end;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(get_min(((Active*)*it)->get_y()+15, 5970));
        }
    }
    event_2577_85_end: ;
}
void Frames::event_func_21587()
{
    // event 2578_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_trap_hideout_1)) goto event_2578_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (1))) goto event_2578_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)) > (30))) goto event_2578_85_end;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_y()) >= (5970))) { it.deselect(); continue; }
        }
        if (!playerskincarol_462_instances.has_selection()) goto event_2578_85_end;
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.add(0, 1);
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.set(1, 0);
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(30);
        }
        media.play_id(SOUND_CAROL_WALL_2_33, -1, 1);
    }
    event_2578_85_end: ;
}
void Frames::event_func_21588()
{
    // event 2579_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_trap_hideout_1)) goto event_2579_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (2))) goto event_2579_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)) > (30))) goto event_2579_85_end;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_x()) < (220))) { it.deselect(); continue; }
        }
        if (!playerskincarol_462_instances.has_selection()) goto event_2579_85_end;
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(2);
            ((Active*)*it)->force_speed(35);
            ((Active*)*it)->set_x(((Active*)*it)->get_x()+5);
        }
    }
    event_2579_85_end: ;
}
void Frames::event_func_21589()
{
    // event 2580_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_trap_hideout_1)) goto event_2580_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (2))) goto event_2580_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)) > (30))) goto event_2580_85_end;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_x()) >= (220))) { it.deselect(); continue; }
        }
        if (!playerskincarol_462_instances.has_selection()) goto event_2580_85_end;
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(40);
        }
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.add(0, 1);
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.set(1, 0);
    }
    event_2580_85_end: ;
}
void Frames::event_func_21590()
{
    // event 2581_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_trap_hideout_1)) goto event_2581_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (3))) goto event_2581_85_end;
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(get_min(((Active*)*it)->get_y()+12, 5970));
        }
    }
    event_2581_85_end: ;
}
void Frames::event_func_21591()
{
    // event 2582_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_trap_hideout_1)) goto event_2582_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (3))) goto event_2582_85_end;
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_y()) >= (5970))) { it.deselect(); continue; }
        }
        if (!playerskinmilla_463_instances.has_selection()) goto event_2582_85_end;
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.add(0, 1);
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.set(1, 0);
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(40);
        }
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(4, 203);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(7, 1);
    }
    event_2582_85_end: ;
}
void Frames::event_func_21592()
{
    // event 2583_85
    bool or_result_2583_85 = false;
    bool or_temp_result_2583_85_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_trap_hideout_1)) goto or_event_2583_85_0_end;
        inputsp1_21_instances.clear_selection();
        for (ObjectIterator it(inputsp1_21_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(12)) == (1))) { it.deselect(); continue; }
        }
        if (!inputsp1_21_instances.has_selection()) goto or_event_2583_85_0_end;
        or_result_2583_85 = true;
        or_temp_result_2583_85_0 = true;
    }
    or_event_2583_85_0_end: ;
    inputsp1_21_instances.clear_saved_selection();
    if (or_temp_result_2583_85_0) {
        inputsp1_21_instances.save_selection();
    }
    // event 2583_85
    bool or_temp_result_2583_85_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_trap_hideout_1)) goto or_event_2583_85_1_end;
        inputsp1_21_instances.clear_selection();
        for (ObjectIterator it(inputsp1_21_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(13)) == (1))) { it.deselect(); continue; }
        }
        if (!inputsp1_21_instances.has_selection()) goto or_event_2583_85_1_end;
        or_result_2583_85 = true;
        or_temp_result_2583_85_1 = true;
    }
    or_event_2583_85_1_end: ;
    if (or_temp_result_2583_85_1) {
        inputsp1_21_instances.save_selection();
    }
    // event 2583_85
    bool or_temp_result_2583_85_2 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_trap_hideout_1)) goto or_event_2583_85_2_end;
        inputsp1_21_instances.clear_selection();
        for (ObjectIterator it(inputsp1_21_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(14)) == (1))) { it.deselect(); continue; }
        }
        if (!inputsp1_21_instances.has_selection()) goto or_event_2583_85_2_end;
        or_result_2583_85 = true;
        or_temp_result_2583_85_2 = true;
        or_event_2583_85_2_end: ;
        if (or_temp_result_2583_85_2) {
            inputsp1_21_instances.save_selection();
        }
        if (!or_result_2583_85) goto or_final_or_event_2583_85_2_end;
        inputsp1_21_instances.empty_selection();
        if (or_temp_result_2583_85_0 || or_temp_result_2583_85_1 || or_temp_result_2583_85_2) {
            inputsp1_21_instances.restore_selection();
        }
        dialogbox_585_instances.clear_selection();
        for (ObjectIterator it(dialogbox_585_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(0);
        }
    }
    or_final_or_event_2583_85_2_end: ;
}
void Frames::event_func_21593()
{
    // event 2584_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_trap_hideout_1)) goto event_2584_85_end;
        if (!(((Active*)get_instance(dialogbox_585_instances))->alterables->flags.is_on(0))) goto event_2584_85_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) >= (203))) goto event_2584_85_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) < (206))) goto event_2584_85_end;
        if (!(((Active*)get_instance(dialogarrow_587_instances))->flags & VISIBLE)) goto event_2584_85_end;
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.add(4, 1);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(7, 1);
        ((Active*)get_instance(dialogarrow_587_instances))->set_visible(false);
        media.set_channel_position(20-1, 0);
    }
    event_2584_85_end: ;
}
void Frames::event_func_21594()
{
    // event 2585_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_trap_hideout_1)) goto event_2585_85_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) == (204))) goto event_2585_85_end;
        if (not_always_2585_85 > loop_count) {
            not_always_2585_85 = loop_count + 2;
            goto event_2585_85_end;
        }
        not_always_2585_85 = loop_count + 2;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(16);
        }
    }
    event_2585_85_end: ;
}
void Frames::event_func_21595()
{
    // event 2586_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_trap_hideout_1)) goto event_2586_85_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) == (206))) goto event_2586_85_end;
        if (!((media.get_channel_position(-1 +20)) > (2000))) goto event_2586_85_end;
        if (not_always_2586_85 > loop_count) {
            not_always_2586_85 = loop_count + 2;
            goto event_2586_85_end;
        }
        not_always_2586_85 = loop_count + 2;
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(6, 18);
    }
    event_2586_85_end: ;
}
void Frames::event_func_21596()
{
    // event 2587_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_trap_hideout_1)) goto event_2587_85_end;
        if (!(((Active*)get_instance(dialogbox_585_instances))->alterables->flags.is_on(0))) goto event_2587_85_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) >= (206))) goto event_2587_85_end;
        if (!(((Active*)get_instance(dialogarrow_587_instances))->flags & VISIBLE)) goto event_2587_85_end;
        ((Active*)get_instance(dialogarrow_587_instances))->set_visible(false);
        media.stop_channel(20-1);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(5, 0);
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.add(0, 1);
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.set(1, 0);
    }
    event_2587_85_end: ;
}
void Frames::event_func_21597()
{
    // event 2588_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_trap_hideout_1)) goto event_2588_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (5))) goto event_2588_85_end;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(1);
            ((Active*)*it)->restore_frame();
            ((Active*)*it)->force_speed(30);
            ((Active*)*it)->set_x(((Active*)*it)->get_x()+2);
            ((Active*)*it)->set_direction(0);
        }
    }
    event_2588_85_end: ;
}
void Frames::event_func_21598()
{
    // event 2589_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_trap_hideout_1)) goto event_2589_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (5))) goto event_2589_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)) > (30))) goto event_2589_85_end;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(40);
            ((Active*)*it)->force_frame(60);
        }
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.add(4, 1);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(7, 1);
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.add(0, 1);
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.set(1, 0);
    }
    event_2589_85_end: ;
}
void Frames::event_func_21599()
{
    // event 2590_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_trap_hideout_1)) goto event_2590_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (7))) goto event_2590_85_end;
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_x()) < (220))) { it.deselect(); continue; }
        }
        if (!playerskinmilla_463_instances.has_selection()) goto event_2590_85_end;
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(2);
            ((Active*)*it)->force_speed(35);
            ((Active*)*it)->set_x(((Active*)*it)->get_x()+5);
            ((Active*)*it)->restore_frame();
        }
    }
    event_2590_85_end: ;
}
void Frames::event_func_21600()
{
    // event 2591_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_trap_hideout_1)) goto event_2591_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (7))) goto event_2591_85_end;
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_x()) >= (220))) { it.deselect(); continue; }
        }
        if (!playerskinmilla_463_instances.has_selection()) goto event_2591_85_end;
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(40);
        }
    }
    event_2591_85_end: ;
}
void Frames::event_func_21601()
{
    // event 2592_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_trap_hideout_1)) goto event_2592_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (7))) goto event_2592_85_end;
        if (not_always_2592_85 > loop_count) {
            not_always_2592_85 = loop_count + 2;
            goto event_2592_85_end;
        }
        not_always_2592_85 = loop_count + 2;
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
            ((ArrayObject*)*it)->set_string(str_fadeout_music_1000_214);
            ((ArrayObject*)*it)->data.x_pos++;
        }
    }
    event_2592_85_end: ;
}
void Frames::event_func_21602()
{
    // event 2593_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_trap_hideout_1)) goto event_2593_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (7))) goto event_2593_85_end;
        levelcardfade2_24_instances.clear_selection();
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(128-get_min(((Active*)*it)->alterables->values.get(1), 128));
        }
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(1, 2);
        }
    }
    event_2593_85_end: ;
}
void Frames::event_func_21603()
{
    // event 2594_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_trap_hideout_1)) goto event_2594_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (7))) goto event_2594_85_end;
        levelcardfade2_24_instances.clear_selection();
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) >= (128))) { it.deselect(); continue; }
        }
        if (!levelcardfade2_24_instances.has_selection()) goto event_2594_85_end;
        global_values->set(4, 0);
        next_frame = 56 + 0;    
    
    }
    event_2594_85_end: ;
}
void Frames::event_func_21604()
{
    // event 2596_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_enter_team_spade_1)) goto event_2596_85_end;
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.add(1, 1);
    }
    event_2596_85_end: ;
}
void Frames::event_func_21605()
{
    // event 2597_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_enter_team_spade_1)) goto event_2597_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (0))) goto event_2597_85_end;
        if (once_condition_2597_85) goto event_2597_85_end;
        once_condition_2597_85 = true;
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(0, 600);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(1, 5300);
        ((TextBlitter*)get_instance(locationname_25_instances))->load(str_data_font_bmp_7);
        ((TextBlitter*)get_instance(locationname_25_instances))->alterables->strings.set(0, str_jade_creek_outskirts_345+newline_character+str_20_minutes_later_348);
        ((TextBlitter*)get_instance(locationname_25_instances))->alterables->flags.enable(0);
    }
    event_2597_85_end: ;
}
void Frames::event_func_21606()
{
    // event 2598_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_enter_team_spade_1)) goto event_2598_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (0))) goto event_2598_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)) == (70))) goto event_2598_85_end;
        if (once_condition_2598_85) goto event_2598_85_end;
        once_condition_2598_85 = true;
        functionmusic_231_instances.clear_selection();
        for (ObjectIterator it(functionmusic_231_instances); !it.end(); ++it) {
            ((ArrayObject*)*it)->set_string(str_play_music_82+global_strings->get(6)+str__80);
            ((ArrayObject*)*it)->data.x_pos++;
        }
    }
    event_2598_85_end: ;
}
void Frames::event_func_21607()
{
    // event 2599_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_enter_team_spade_1)) goto event_2599_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (0))) goto event_2599_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)) > (70))) goto event_2599_85_end;
        levelcardfade2_24_instances.clear_selection();
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(((Active*)*it)->blend_color.get_semi_transparency()+2);
        }
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.sub(0, 2);
        levelrain_2522_instances.clear_selection();
        for (ObjectIterator it(levelrain_2522_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_2599_85_end: ;
}
void Frames::event_func_21608()
{
    // event 2600_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_enter_team_spade_1)) goto event_2600_85_end;
        if (!((((Active*)get_instance(levelcardfade2_24_instances, default_active_instance))->blend_color.get_semi_transparency()) >= (128))) goto event_2600_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (0))) goto event_2600_85_end;
        levelcardfade2_24_instances.clear_selection();
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.add(0, 1);
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.set(1, 0);
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(2);
            ((Active*)*it)->force_speed(35);
            ((Active*)*it)->restore_frame();
            ((Active*)*it)->set_direction(16);
            ((Active*)*it)->set_visible(true);
            ((Active*)*it)->set_x(1400);
            ((Active*)*it)->set_y(5362);
        }
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(2);
            ((Active*)*it)->force_speed(35);
            ((Active*)*it)->restore_frame();
            ((Active*)*it)->set_direction(16);
            ((Active*)*it)->set_visible(true);
            ((Active*)*it)->set_x(1000);
            ((Active*)*it)->set_y(5362);
        }
        playerskincaroltail_461_instances.clear_selection();
        for (ObjectIterator it(playerskincaroltail_461_instances); !it.end(); ++it) {
            ((Active*)*it)->force_speed(35);
            ((Active*)*it)->set_visible(true);
        }
        for (ObjectIterator it(playerskincaroltail_461_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(0);
        }
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(2);
            ((Active*)*it)->force_speed(35);
            ((Active*)*it)->restore_frame();
            ((Active*)*it)->set_direction(16);
            ((Active*)*it)->set_visible(true);
            ((Active*)*it)->set_x(1200);
            ((Active*)*it)->set_y(5362);
        }
        playerskinmillatail_398_instances.clear_selection();
        for (ObjectIterator it(playerskinmillatail_398_instances); !it.end(); ++it) {
            ((Active*)*it)->force_speed(35);
            ((Active*)*it)->set_visible(true);
        }
        for (ObjectIterator it(playerskinmillatail_398_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(0);
        }
    }
    event_2600_85_end: ;
}
void Frames::event_func_21609()
{
    // event 2601_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_enter_team_spade_1)) goto event_2601_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (1))) goto event_2601_85_end;
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.sub(0, 2);
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->get_x()-5);
        }
    }
    event_2601_85_end: ;
}
void Frames::event_func_21610()
{
    // event 2602_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_enter_team_spade_1)) goto event_2602_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (1))) goto event_2602_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)) > (20))) goto event_2602_85_end;
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_x()) >= (260))) { it.deselect(); continue; }
        }
        if (!playerskinspade_436_instances.has_selection()) goto event_2602_85_end;
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->get_x()-5);
        }
    }
    event_2602_85_end: ;
}
void Frames::event_func_21611()
{
    // event 2603_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_enter_team_spade_1)) goto event_2603_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (1))) goto event_2603_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)) > (20))) goto event_2603_85_end;
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_x()) < (260))) { it.deselect(); continue; }
        }
        if (!playerskinspade_436_instances.has_selection()) goto event_2603_85_end;
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(41);
            ((Active*)*it)->set_direction(24);
        }
    }
    event_2603_85_end: ;
}
void Frames::event_func_21612()
{
    // event 2604_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_enter_team_spade_1)) goto event_2604_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (1))) goto event_2604_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)) > (20))) goto event_2604_85_end;
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_x()) >= (220))) { it.deselect(); continue; }
        }
        if (!playerskinmilla_463_instances.has_selection()) goto event_2604_85_end;
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->get_x()-5);
        }
    }
    event_2604_85_end: ;
}
void Frames::event_func_21613()
{
    // event 2605_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_enter_team_spade_1)) goto event_2605_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (1))) goto event_2605_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)) > (20))) goto event_2605_85_end;
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_x()) < (220))) { it.deselect(); continue; }
        }
        if (!playerskinmilla_463_instances.has_selection()) goto event_2605_85_end;
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(41);
            ((Active*)*it)->set_direction(24);
        }
    }
    event_2605_85_end: ;
}
void Frames::event_func_21614()
{
    // event 2606_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_enter_team_spade_1)) goto event_2606_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (1))) goto event_2606_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)) > (20))) goto event_2606_85_end;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_x()) < (180))) { it.deselect(); continue; }
        }
        if (!playerskincarol_462_instances.has_selection()) goto event_2606_85_end;
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.add(0, 1);
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.set(1, 0);
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(41);
            ((Active*)*it)->set_direction(24);
        }
    }
    event_2606_85_end: ;
}
void Frames::event_func_21615()
{
    // event 2607_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_enter_team_spade_1)) goto event_2607_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (2))) goto event_2607_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)) > (80))) goto event_2607_85_end;
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.add(0, 1);
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.set(1, 0);
    }
    event_2607_85_end: ;
}
void Frames::event_func_21616()
{
    // event 2608_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_enter_team_spade_1)) goto event_2608_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (3))) goto event_2608_85_end;
        if (not_always_2608_85 > loop_count) {
            not_always_2608_85 = loop_count + 2;
            goto event_2608_85_end;
        }
        not_always_2608_85 = loop_count + 2;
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
        media.stop_channel(32-1);
            group_main_engine_interface_and_post_processing_methods_me_music_engine_1 = false;
    
    }
    event_2608_85_end: ;
}
void Frames::event_func_21617()
{
    // event 2609_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_enter_team_spade_1)) goto event_2609_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (3))) goto event_2609_85_end;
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
    event_2609_85_end: ;
}
void Frames::event_func_21618()
{
    // event 2610_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_enter_team_spade_1)) goto event_2610_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (3))) goto event_2610_85_end;
        levelcardfade2_24_instances.clear_selection();
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) > (50))) { it.deselect(); continue; }
        }
        if (!levelcardfade2_24_instances.has_selection()) goto event_2610_85_end;
        ((Active*)get_instance(playerothers_128_instances))->alterables->values.set(1, ((ArrayObject*)get_instance(savedata_28_instances))->get_value(1, 3));
        controllermusic_133_instances.clear_selection();
        for (ObjectIterator it(controllermusic_133_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(10, 0);
            ((Active*)*it)->alterables->values.set(3, 0);
        }
        functionmusic_231_instances.clear_selection();
        for (ObjectIterator it(functionmusic_231_instances); !it.end(); ++it) {
            ((ArrayObject*)*it)->clear();
        }
        queuemusic_232_instances.clear_selection();
        for (ObjectIterator it(queuemusic_232_instances); !it.end(); ++it) {
            ((ArrayObject*)*it)->clear();
        }
        global_values->set(4, 0);
        next_frame = 44 + 0;    
    
    }
    event_2610_85_end: ;
}
void Frames::event_func_21619()
{
    // event 2612_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_thermal_base_implodes_1)) goto event_2612_85_end;
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.add(1, 1);
    }
    event_2612_85_end: ;
}
void Frames::event_func_21620()
{
    // event 2613_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_thermal_base_implodes_1)) goto event_2613_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (0))) goto event_2613_85_end;
        if (once_condition_2613_85) goto event_2613_85_end;
        once_condition_2613_85 = true;
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(12, 3);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(0, 200);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(1, 5300);
    }
    event_2613_85_end: ;
}
void Frames::event_func_21621()
{
    // event 2614_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_thermal_base_implodes_1)) goto event_2614_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (0))) goto event_2614_85_end;
        levelcardfade2_24_instances.clear_selection();
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(((Active*)*it)->blend_color.get_semi_transparency()+4);
        }
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(1161);
            ((Active*)*it)->set_x(-48);
        }
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(1161);
            ((Active*)*it)->set_x(-128);
        }
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(true);
        }
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(true);
        }
        ((Active*)get_instance(themagister_2128_instances))->force_animation(5);
        ((Active*)get_instance(themagister_2128_instances))->force_frame(3);
    }
    event_2614_85_end: ;
}
void Frames::event_func_21622()
{
    // event 2615_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_thermal_base_implodes_1)) goto event_2615_85_end;
        if (!((((Active*)get_instance(levelcardfade2_24_instances, default_active_instance))->blend_color.get_semi_transparency()) >= (128))) goto event_2615_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (0))) goto event_2615_85_end;
        levelcardfade2_24_instances.clear_selection();
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.add(0, 1);
        parallaxthermalbase_4133_instances.clear_selection();
        for (ObjectIterator it(parallaxthermalbase_4133_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, ((Active*)*it)->get_x());
        }
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.set(1, 0);
    }
    event_2615_85_end: ;
}
void Frames::event_func_21623()
{
    // event 2616_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_thermal_base_implodes_1)) goto event_2616_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (1))) goto event_2616_85_end;
        parallaxthermalbase_4133_instances.clear_selection();
        for (ObjectIterator it(parallaxthermalbase_4133_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->alterables->values.get(0)-2+randrange_event(5));
        }
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(25, 2);
    }
    event_2616_85_end: ;
}
void Frames::event_func_21624()
{
    // event 2617_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_thermal_base_implodes_1)) goto event_2617_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (1))) goto event_2617_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (1))) goto event_2617_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)%MathHelper()%33) == (0))) goto event_2617_85_end;
        {
            if (loops == NULL) goto dynamic_2617_85_0_end;
            DynamicLoops::iterator dyn_it = (*loops).find(str_sound_explode_6+number_to_string(3+randrange_event(3)));
            if (dyn_it == (*loops).end()) goto dynamic_2617_85_0_end;
            DynamicLoop & dyn_loop = dyn_it->second;
            (*dyn_loop.running) = true;
            int times = int(1);
            (*dyn_loop.index) = 0;
            while ((*dyn_loop.index) < times) {
                dyn_loop.callback(this);
                if (!(*dyn_loop.running)) break;
                (*dyn_loop.index)++;
            }
        }
        dynamic_2617_85_0_end: ;
        // {}
        // {}
        FrameObject * single_instance_2617_85_1; single_instance_2617_85_1 = NULL;
        // select single: true false false
        parallaxthermalbase_4133_instances.clear_selection();
        for (ObjectIterator p_it(parallaxthermalbase_4133_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion02_428(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_2617_85_1 == NULL)
                    single_instance_2617_85_1 = new_obj;
            }
        }
        if (single_instance_2617_85_1 == NULL) {
            single_instance_2617_85_1 = add_object(create_effectsexplosion02_428(0, 0), 0);
            single_instance_2617_85_1->destroy();
        }
        ((Active*)((Active*)single_instance_2617_85_1))->set_scale(0.5);
        ((Active*)((Active*)single_instance_2617_85_1))->set_x(((Active*)single_instance_2617_85_1)->get_x()-40+randrange_event(81));
        ((Active*)((Active*)single_instance_2617_85_1))->set_y(((Active*)get_instance(levelparalaxwatersurface_7_instances))->get_box_index(1)-randrange_event(81-get_min(((Active*)get_single(parallaxthermalbase_4133_instances, default_active_instance))->alterables->values.get(1), 80)));
    }
    event_2617_85_end: ;
}
void Frames::event_func_21625()
{
    // event 2618_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_thermal_base_implodes_1)) goto event_2618_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (1))) goto event_2618_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (1))) goto event_2618_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)%MathHelper()%43) == (2))) goto event_2618_85_end;
        {
            if (loops == NULL) goto dynamic_2618_85_0_end;
            DynamicLoops::iterator dyn_it = (*loops).find(str_sound_explode_6+number_to_string(3+randrange_event(3)));
            if (dyn_it == (*loops).end()) goto dynamic_2618_85_0_end;
            DynamicLoop & dyn_loop = dyn_it->second;
            (*dyn_loop.running) = true;
            int times = int(1);
            (*dyn_loop.index) = 0;
            while ((*dyn_loop.index) < times) {
                dyn_loop.callback(this);
                if (!(*dyn_loop.running)) break;
                (*dyn_loop.index)++;
            }
        }
        dynamic_2618_85_0_end: ;
        // {}
        // {}
        FrameObject * single_instance_2618_85_1; single_instance_2618_85_1 = NULL;
        // select single: true false false
        parallaxthermalbase_4133_instances.clear_selection();
        for (ObjectIterator p_it(parallaxthermalbase_4133_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion02_428(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_2618_85_1 == NULL)
                    single_instance_2618_85_1 = new_obj;
            }
        }
        if (single_instance_2618_85_1 == NULL) {
            single_instance_2618_85_1 = add_object(create_effectsexplosion02_428(0, 0), 0);
            single_instance_2618_85_1->destroy();
        }
        ((Active*)((Active*)single_instance_2618_85_1))->set_scale(0.5);
        ((Active*)((Active*)single_instance_2618_85_1))->set_x(((Active*)single_instance_2618_85_1)->get_x()-40+randrange_event(81));
        ((Active*)((Active*)single_instance_2618_85_1))->set_y(((Active*)get_instance(levelparalaxwatersurface_7_instances))->get_box_index(1)-randrange_event(81-get_min(((Active*)get_single(parallaxthermalbase_4133_instances, default_active_instance))->alterables->values.get(1), 80)));
    }
    event_2618_85_end: ;
}
void Frames::event_func_21626()
{
    // event 2619_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_thermal_base_implodes_1)) goto event_2619_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (1))) goto event_2619_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (1))) goto event_2619_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)%MathHelper()%57) == (8))) goto event_2619_85_end;
        {
            if (loops == NULL) goto dynamic_2619_85_0_end;
            DynamicLoops::iterator dyn_it = (*loops).find(str_sound_explode_6+number_to_string(3+randrange_event(3)));
            if (dyn_it == (*loops).end()) goto dynamic_2619_85_0_end;
            DynamicLoop & dyn_loop = dyn_it->second;
            (*dyn_loop.running) = true;
            int times = int(1);
            (*dyn_loop.index) = 0;
            while ((*dyn_loop.index) < times) {
                dyn_loop.callback(this);
                if (!(*dyn_loop.running)) break;
                (*dyn_loop.index)++;
            }
        }
        dynamic_2619_85_0_end: ;
        // {}
        // {}
        FrameObject * single_instance_2619_85_1; single_instance_2619_85_1 = NULL;
        // select single: true false false
        parallaxthermalbase_4133_instances.clear_selection();
        for (ObjectIterator p_it(parallaxthermalbase_4133_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion02_428(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_2619_85_1 == NULL)
                    single_instance_2619_85_1 = new_obj;
            }
        }
        if (single_instance_2619_85_1 == NULL) {
            single_instance_2619_85_1 = add_object(create_effectsexplosion02_428(0, 0), 0);
            single_instance_2619_85_1->destroy();
        }
        ((Active*)((Active*)single_instance_2619_85_1))->set_scale(0.5);
        ((Active*)((Active*)single_instance_2619_85_1))->set_x(((Active*)single_instance_2619_85_1)->get_x()-40+randrange_event(81));
        ((Active*)((Active*)single_instance_2619_85_1))->set_y(((Active*)get_instance(levelparalaxwatersurface_7_instances))->get_box_index(1)-randrange_event(81-get_min(((Active*)get_single(parallaxthermalbase_4133_instances, default_active_instance))->alterables->values.get(1), 80)));
    }
    event_2619_85_end: ;
}
void Frames::event_func_21627()
{
    // event 2620_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_thermal_base_implodes_1)) goto event_2620_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (1))) goto event_2620_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (1))) goto event_2620_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)%MathHelper()%67) == (24))) goto event_2620_85_end;
        {
            if (loops == NULL) goto dynamic_2620_85_0_end;
            DynamicLoops::iterator dyn_it = (*loops).find(str_sound_explode_6+number_to_string(3+randrange_event(3)));
            if (dyn_it == (*loops).end()) goto dynamic_2620_85_0_end;
            DynamicLoop & dyn_loop = dyn_it->second;
            (*dyn_loop.running) = true;
            int times = int(1);
            (*dyn_loop.index) = 0;
            while ((*dyn_loop.index) < times) {
                dyn_loop.callback(this);
                if (!(*dyn_loop.running)) break;
                (*dyn_loop.index)++;
            }
        }
        dynamic_2620_85_0_end: ;
        // {}
        // {}
        FrameObject * single_instance_2620_85_1; single_instance_2620_85_1 = NULL;
        // select single: true false false
        parallaxthermalbase_4133_instances.clear_selection();
        for (ObjectIterator p_it(parallaxthermalbase_4133_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion02_428(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_2620_85_1 == NULL)
                    single_instance_2620_85_1 = new_obj;
            }
        }
        if (single_instance_2620_85_1 == NULL) {
            single_instance_2620_85_1 = add_object(create_effectsexplosion02_428(0, 0), 0);
            single_instance_2620_85_1->destroy();
        }
        ((Active*)((Active*)single_instance_2620_85_1))->set_scale(0.5);
        ((Active*)((Active*)single_instance_2620_85_1))->set_x(((Active*)single_instance_2620_85_1)->get_x()-40+randrange_event(81));
        ((Active*)((Active*)single_instance_2620_85_1))->set_y(((Active*)get_instance(levelparalaxwatersurface_7_instances))->get_box_index(1)-randrange_event(81-get_min(((Active*)get_single(parallaxthermalbase_4133_instances, default_active_instance))->alterables->values.get(1), 80)));
    }
    event_2620_85_end: ;
}
void Frames::event_func_21628()
{
    // event 2621_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_thermal_base_implodes_1)) goto event_2621_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (1))) goto event_2621_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)) > (120))) goto event_2621_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)%MathHelper()%2) == (0))) goto event_2621_85_end;
        parallaxthermalbase_4133_instances.clear_selection();
        for (ObjectIterator it(parallaxthermalbase_4133_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(((Active*)*it)->get_y()+1);
            ((Active*)*it)->alterables->values.add(1, 1);
        }
        FrameObject * single_instance_2621_85_0; single_instance_2621_85_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(parallaxthermalbase_4133_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectswatersplash_433(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_2621_85_0 == NULL)
                    single_instance_2621_85_0 = new_obj;
            }
        }
        if (single_instance_2621_85_0 == NULL) {
            single_instance_2621_85_0 = add_object(create_effectswatersplash_433(0, 0), 0);
            single_instance_2621_85_0->destroy();
        }
        ((Active*)((Active*)single_instance_2621_85_0))->set_scale(0.5);
        ((Active*)((Active*)single_instance_2621_85_0))->force_speed(25);
        ((Active*)((Active*)single_instance_2621_85_0))->set_y(((Active*)get_instance(levelparalaxwatersurface_7_instances))->get_box_index(1)+4);
        ((Active*)((Active*)single_instance_2621_85_0))->set_x(((Active*)single_instance_2621_85_0)->get_x()-randrange_event(60));
        {
            ((Active*)single_instance_2621_85_0)->blend_color.set_semi_transparency(64);
        }
    }
    event_2621_85_end: ;
}
void Frames::event_func_21629()
{
    // event 2622_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_thermal_base_implodes_1)) goto event_2622_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (1))) goto event_2622_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)) > (120))) goto event_2622_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)%MathHelper()%2) == (0))) goto event_2622_85_end;
        FrameObject * single_instance_2622_85_0; single_instance_2622_85_0 = NULL;
        // select single: true false false
        parallaxthermalbase_4133_instances.clear_selection();
        for (ObjectIterator p_it(parallaxthermalbase_4133_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectswatersplash_433(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_2622_85_0 == NULL)
                    single_instance_2622_85_0 = new_obj;
            }
        }
        if (single_instance_2622_85_0 == NULL) {
            single_instance_2622_85_0 = add_object(create_effectswatersplash_433(0, 0), 0);
            single_instance_2622_85_0->destroy();
        }
        ((Active*)((Active*)single_instance_2622_85_0))->set_scale(0.5);
        ((Active*)((Active*)single_instance_2622_85_0))->force_speed(25);
        ((Active*)((Active*)single_instance_2622_85_0))->set_y(((Active*)get_instance(levelparalaxwatersurface_7_instances))->get_box_index(1)+4);
        ((Active*)((Active*)single_instance_2622_85_0))->set_x(((Active*)single_instance_2622_85_0)->get_x()+randrange_event(60));
        {
            ((Active*)single_instance_2622_85_0)->blend_color.set_semi_transparency(64);
        }
    }
    event_2622_85_end: ;
}
void Frames::event_func_21630()
{
    // event 2623_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_thermal_base_implodes_1)) goto event_2623_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (1))) goto event_2623_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)) > (120+244))) goto event_2623_85_end;
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.add(0, 1);
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.set(1, 0);
        media.play_id(SOUND_COMMON_EXPLODE3_354, -1, 1);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(25, 12);
        levelcardfade_480_instances.empty_selection();
        // select single: false false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_levelcardfade_480(0, 0), 6);
            levelcardfade_480_instances.add_back();
        }
        for (ObjectIterator it(levelcardfade_480_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(frame_left());
            ((Active*)*it)->set_y(frame_top());
            ((Active*)*it)->set_x_scale(global_values->get(16));
            ((Active*)*it)->set_y_scale(global_values->get(17));
        }
        for (ObjectIterator it(levelcardfade_480_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(64);
        }
        for (ObjectIterator it(levelcardfade_480_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(8);
        }
    }
    event_2623_85_end: ;
}
void Frames::event_func_21631()
{
    // event 2624_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_thermal_base_implodes_1)) goto event_2624_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (2))) goto event_2624_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)) < (30))) goto event_2624_85_end;
        FrameObject * single_instance_2624_85_0; single_instance_2624_85_0 = NULL;
        // select single: true false false
        parallaxthermalbase_4133_instances.clear_selection();
        for (ObjectIterator p_it(parallaxthermalbase_4133_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectswatersplash_433(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_2624_85_0 == NULL)
                    single_instance_2624_85_0 = new_obj;
            }
        }
        if (single_instance_2624_85_0 == NULL) {
            single_instance_2624_85_0 = add_object(create_effectswatersplash_433(0, 0), 0);
            single_instance_2624_85_0->destroy();
        }
        ((Active*)((Active*)single_instance_2624_85_0))->force_speed(50);
        ((Active*)((Active*)single_instance_2624_85_0))->set_y(((Active*)get_instance(levelparalaxwatersurface_7_instances))->get_box_index(1)+4);
        ((Active*)((Active*)single_instance_2624_85_0))->set_x(((Active*)single_instance_2624_85_0)->get_x()-((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)*3-10+randrange_event(21));
        {
            ((Active*)single_instance_2624_85_0)->blend_color.set_semi_transparency(64);
        }
    }
    event_2624_85_end: ;
}
void Frames::event_func_21632()
{
    // event 2625_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_thermal_base_implodes_1)) goto event_2625_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (2))) goto event_2625_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)) < (30))) goto event_2625_85_end;
        FrameObject * single_instance_2625_85_0; single_instance_2625_85_0 = NULL;
        // select single: true false false
        parallaxthermalbase_4133_instances.clear_selection();
        for (ObjectIterator p_it(parallaxthermalbase_4133_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectswatersplash_433(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_2625_85_0 == NULL)
                    single_instance_2625_85_0 = new_obj;
            }
        }
        if (single_instance_2625_85_0 == NULL) {
            single_instance_2625_85_0 = add_object(create_effectswatersplash_433(0, 0), 0);
            single_instance_2625_85_0->destroy();
        }
        ((Active*)((Active*)single_instance_2625_85_0))->force_speed(50);
        ((Active*)((Active*)single_instance_2625_85_0))->set_y(((Active*)get_instance(levelparalaxwatersurface_7_instances))->get_box_index(1)+4);
        ((Active*)((Active*)single_instance_2625_85_0))->set_x(((Active*)single_instance_2625_85_0)->get_x()+((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)*3-10+randrange_event(21));
        {
            ((Active*)single_instance_2625_85_0)->blend_color.set_semi_transparency(64);
        }
    }
    event_2625_85_end: ;
}
void Frames::event_func_21633()
{
    // event 2626_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_thermal_base_implodes_1)) goto event_2626_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (2))) goto event_2626_85_end;
        levelcardfade_480_instances.clear_selection();
        for (ObjectIterator it(levelcardfade_480_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(((Active*)*it)->blend_color.get_semi_transparency()+1);
        }
    }
    event_2626_85_end: ;
}
void Frames::event_func_21634()
{
    // event 2627_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_thermal_base_implodes_1)) goto event_2627_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (2))) goto event_2627_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)) >= (64))) goto event_2627_85_end;
        levelcardfade_480_instances.clear_selection();
        for (ObjectIterator it(levelcardfade_480_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_2627_85_end: ;
}
void Frames::event_func_21635()
{
    // event 2628_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_thermal_base_implodes_1)) goto event_2628_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (2))) goto event_2628_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)) > (150))) goto event_2628_85_end;
        if (!((global_values->get(1)) == (0))) goto event_2628_85_end;
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.set(1, 0);
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.set(0, 4);
        media.play_id(SOUND_COMMON_SPLASH_14, -1, 1);
        effectswatersplash_433_instances.empty_selection();
        // select single: false false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_effectswatersplash_433(175, 5376), 3);
            effectswatersplash_433_instances.add_back();
        }
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(177);
            ((Active*)*it)->set_y(5401);
            ((Active*)*it)->force_animation(41);
            ((Active*)*it)->set_direction(22);
            ((Active*)*it)->set_layer(3-1);
        }
        playerskinsashhair_434_instances.clear_selection();
        for (ObjectIterator it(playerskinsashhair_434_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(128);
        }
    }
    event_2628_85_end: ;
}
void Frames::event_func_21636()
{
    // event 2629_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_thermal_base_implodes_1)) goto event_2629_85_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(41))) { it.deselect(); continue; }
        }
        if (!playerskinsash_435_instances.has_selection()) goto event_2629_85_end;
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(randrange_event(4));
            ((Active*)*it)->set_y(get_max(5361, ((Active*)*it)->get_y()-2));
        }
    }
    event_2629_85_end: ;
}
void Frames::event_func_21637()
{
    // event 2630_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_thermal_base_implodes_1)) goto event_2630_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (4))) goto event_2630_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)) == (60))) goto event_2630_85_end;
        media.play_id(SOUND_POLICE_ECHO_276, -1, 1);
    }
    event_2630_85_end: ;
}
