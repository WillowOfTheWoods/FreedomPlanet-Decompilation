#include "events.h"
#include "framedata.h"
#include "lists.h"
#include "media.h"
#include "objects.h"
#include "bitarray.h"

void Frames::event_func_21838()
{
    // event 2834_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_lilac_the_dragonblood_1 && group_main_engine_level_specific_methods_cutscenes_lilac_the_dragonblood_implications_1)) goto event_2834_85_end;
        if (!((((Active*)get_instance(levelcardfade2_24_instances, default_active_instance))->blend_color.get_semi_transparency()) >= (128))) goto event_2834_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (0))) goto event_2834_85_end;
        levelcardfade2_24_instances.clear_selection();
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        if (!group_pause_1) {
            group_pause_1 = true;
        }
    }
    event_2834_85_end: ;
}
void Frames::event_func_21839()
{
    // event 2835_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_lilac_the_dragonblood_1 && group_main_engine_level_specific_methods_cutscenes_lilac_the_dragonblood_implications_1)) goto event_2835_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (0))) goto event_2835_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)) == (60))) goto event_2835_85_end;
        npchologram2_3097_instances.clear_selection();
        for (ObjectIterator it(npchologram2_3097_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
        }
        npchologram1_3083_instances.clear_selection();
        for (ObjectIterator it(npchologram1_3083_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
        }
        media.play_id(SOUND_PLBLOCK_VANISH_329, -1, 1);
    }
    event_2835_85_end: ;
}
void Frames::event_func_21840()
{
    // event 2836_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_lilac_the_dragonblood_1 && group_main_engine_level_specific_methods_cutscenes_lilac_the_dragonblood_implications_1)) goto event_2836_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (0))) goto event_2836_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)) == (120))) goto event_2836_85_end;
        ((Active*)get_instance(themagister_2128_instances))->set_direction(0);
    }
    event_2836_85_end: ;
}
void Frames::event_func_21841()
{
    // event 2837_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_lilac_the_dragonblood_1 && group_main_engine_level_specific_methods_cutscenes_lilac_the_dragonblood_implications_1)) goto event_2837_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (0))) goto event_2837_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)) == (140))) goto event_2837_85_end;
        ((Active*)get_instance(themagister_2128_instances))->force_frame(3);
    }
    event_2837_85_end: ;
}
void Frames::event_func_21842()
{
    // event 2838_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_lilac_the_dragonblood_1 && group_main_engine_level_specific_methods_cutscenes_lilac_the_dragonblood_implications_1)) goto event_2838_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (0))) goto event_2838_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)) > (180))) goto event_2838_85_end;
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(4, 243);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(7, 1);
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.add(0, 1);
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.set(1, 0);
    }
    event_2838_85_end: ;
}
void Frames::event_func_21843()
{
    // event 2839_85
    bool or_result_2839_85 = false;
    bool or_temp_result_2839_85_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_lilac_the_dragonblood_1 && group_main_engine_level_specific_methods_cutscenes_lilac_the_dragonblood_implications_1)) goto or_event_2839_85_0_end;
        inputsp1_21_instances.clear_selection();
        for (ObjectIterator it(inputsp1_21_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(12)) == (1))) { it.deselect(); continue; }
        }
        if (!inputsp1_21_instances.has_selection()) goto or_event_2839_85_0_end;
        or_result_2839_85 = true;
        or_temp_result_2839_85_0 = true;
    }
    or_event_2839_85_0_end: ;
    inputsp1_21_instances.clear_saved_selection();
    if (or_temp_result_2839_85_0) {
        inputsp1_21_instances.save_selection();
    }
    // event 2839_85
    bool or_temp_result_2839_85_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_lilac_the_dragonblood_1 && group_main_engine_level_specific_methods_cutscenes_lilac_the_dragonblood_implications_1)) goto or_event_2839_85_1_end;
        inputsp1_21_instances.clear_selection();
        for (ObjectIterator it(inputsp1_21_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(13)) == (1))) { it.deselect(); continue; }
        }
        if (!inputsp1_21_instances.has_selection()) goto or_event_2839_85_1_end;
        or_result_2839_85 = true;
        or_temp_result_2839_85_1 = true;
    }
    or_event_2839_85_1_end: ;
    if (or_temp_result_2839_85_1) {
        inputsp1_21_instances.save_selection();
    }
    // event 2839_85
    bool or_temp_result_2839_85_2 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_lilac_the_dragonblood_1 && group_main_engine_level_specific_methods_cutscenes_lilac_the_dragonblood_implications_1)) goto or_event_2839_85_2_end;
        inputsp1_21_instances.clear_selection();
        for (ObjectIterator it(inputsp1_21_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(14)) == (1))) { it.deselect(); continue; }
        }
        if (!inputsp1_21_instances.has_selection()) goto or_event_2839_85_2_end;
        or_result_2839_85 = true;
        or_temp_result_2839_85_2 = true;
        or_event_2839_85_2_end: ;
        if (or_temp_result_2839_85_2) {
            inputsp1_21_instances.save_selection();
        }
        if (!or_result_2839_85) goto or_final_or_event_2839_85_2_end;
        inputsp1_21_instances.empty_selection();
        if (or_temp_result_2839_85_0 || or_temp_result_2839_85_1 || or_temp_result_2839_85_2) {
            inputsp1_21_instances.restore_selection();
        }
        dialogbox_585_instances.clear_selection();
        for (ObjectIterator it(dialogbox_585_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(0);
        }
    }
    or_final_or_event_2839_85_2_end: ;
}
void Frames::event_func_21844()
{
    // event 2840_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_lilac_the_dragonblood_1 && group_main_engine_level_specific_methods_cutscenes_lilac_the_dragonblood_implications_1)) goto event_2840_85_end;
        if (!(((Active*)get_instance(dialogbox_585_instances))->alterables->flags.is_on(0))) goto event_2840_85_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) >= (243))) goto event_2840_85_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) < (246))) goto event_2840_85_end;
        if (!(((Active*)get_instance(dialogarrow_587_instances))->flags & VISIBLE)) goto event_2840_85_end;
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.add(4, 1);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(7, 1);
        ((Active*)get_instance(dialogarrow_587_instances))->set_visible(false);
    }
    event_2840_85_end: ;
}
void Frames::event_func_21845()
{
    // event 2841_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_lilac_the_dragonblood_1 && group_main_engine_level_specific_methods_cutscenes_lilac_the_dragonblood_implications_1)) goto event_2841_85_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) == (245))) goto event_2841_85_end;
        if (once_condition_2841_85) goto event_2841_85_end;
        once_condition_2841_85 = true;
        ((Active*)get_instance(dialogbox2_586_instances))->set_y(((Active*)get_instance(dialogbox2_586_instances))->get_y()+20);
        ((Active*)get_instance(dialogbox_585_instances))->force_frame(3);
        ((Active*)get_instance(themagister_2128_instances))->set_direction(16);
    }
    event_2841_85_end: ;
}
void Frames::event_func_21846()
{
    // event 2842_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_lilac_the_dragonblood_1 && group_main_engine_level_specific_methods_cutscenes_lilac_the_dragonblood_implications_1)) goto event_2842_85_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) == (246))) goto event_2842_85_end;
        if (once_condition_2842_85) goto event_2842_85_end;
        once_condition_2842_85 = true;
        ((Active*)get_instance(dialogbox2_586_instances))->set_y(((Active*)get_instance(dialogbox2_586_instances))->get_y()-20);
        ((Active*)get_instance(dialogbox_585_instances))->force_frame(0);
    }
    event_2842_85_end: ;
}
void Frames::event_func_21847()
{
    // event 2843_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_lilac_the_dragonblood_1 && group_main_engine_level_specific_methods_cutscenes_lilac_the_dragonblood_implications_1)) goto event_2843_85_end;
        if (!(((Active*)get_instance(dialogbox_585_instances))->alterables->flags.is_on(0))) goto event_2843_85_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) == (246))) goto event_2843_85_end;
        if (!(((Active*)get_instance(dialogarrow_587_instances))->flags & VISIBLE)) goto event_2843_85_end;
        ((Active*)get_instance(dialogarrow_587_instances))->set_visible(false);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(5, 0);
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.add(0, 1);
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.set(1, 0);
        media.stop_channel(20-1);
        functionmusic_231_instances.clear_selection();
        for (ObjectIterator it(functionmusic_231_instances); !it.end(); ++it) {
            ((ArrayObject*)*it)->set_string(str_fadeout_music_3000_117);
            ((ArrayObject*)*it)->data.x_pos++;
            ((ArrayObject*)*it)->set_string(str_lock_music_75);
            ((ArrayObject*)*it)->data.x_pos++;
        }
    }
    event_2843_85_end: ;
}
void Frames::event_func_21848()
{
    // event 2844_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_lilac_the_dragonblood_1 && group_main_engine_level_specific_methods_cutscenes_lilac_the_dragonblood_implications_1)) goto event_2844_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (2))) goto event_2844_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)) == (30))) goto event_2844_85_end;
        ((Active*)get_instance(themagister_2128_instances))->set_direction(0);
    }
    event_2844_85_end: ;
}
void Frames::event_func_21849()
{
    // event 2845_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_lilac_the_dragonblood_1 && group_main_engine_level_specific_methods_cutscenes_lilac_the_dragonblood_implications_1)) goto event_2845_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (2))) goto event_2845_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)) == (50))) goto event_2845_85_end;
        ((Active*)get_instance(themagister_2128_instances))->force_frame(3);
    }
    event_2845_85_end: ;
}
void Frames::event_func_21850()
{
    // event 2846_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_lilac_the_dragonblood_1 && group_main_engine_level_specific_methods_cutscenes_lilac_the_dragonblood_implications_1)) goto event_2846_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (2))) goto event_2846_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)) == (140))) goto event_2846_85_end;
        ((Active*)get_instance(themagister_2128_instances))->force_frame(4);
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.add(0, 1);
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.set(1, 0);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.add(4, 1);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(7, 1);
    }
    event_2846_85_end: ;
}
void Frames::event_func_21851()
{
    // event 2847_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_lilac_the_dragonblood_1 && group_main_engine_level_specific_methods_cutscenes_lilac_the_dragonblood_implications_1)) goto event_2847_85_end;
        if (!(((Active*)get_instance(dialogbox_585_instances))->alterables->flags.is_on(0))) goto event_2847_85_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) >= (247))) goto event_2847_85_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) < (252))) goto event_2847_85_end;
        if (!(((Active*)get_instance(dialogarrow_587_instances))->flags & VISIBLE)) goto event_2847_85_end;
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.add(4, 1);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(7, 1);
        ((Active*)get_instance(dialogarrow_587_instances))->set_visible(false);
    }
    event_2847_85_end: ;
}
void Frames::event_func_21852()
{
    // event 2848_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_lilac_the_dragonblood_1 && group_main_engine_level_specific_methods_cutscenes_lilac_the_dragonblood_implications_1)) goto event_2848_85_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) == (249))) goto event_2848_85_end;
        if (once_condition_2848_85) goto event_2848_85_end;
        once_condition_2848_85 = true;
        ((Active*)get_instance(themagister_2128_instances))->force_frame(0);
        ((Active*)get_instance(themagister_2128_instances))->set_direction(16);
        ((Active*)get_instance(dialogbox2_586_instances))->set_y(((Active*)get_instance(dialogbox2_586_instances))->get_y()+20);
        ((Active*)get_instance(dialogbox_585_instances))->force_frame(3);
    }
    event_2848_85_end: ;
}
void Frames::event_func_21853()
{
    // event 2849_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_lilac_the_dragonblood_1 && group_main_engine_level_specific_methods_cutscenes_lilac_the_dragonblood_implications_1)) goto event_2849_85_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) == (250))) goto event_2849_85_end;
        if (once_condition_2849_85) goto event_2849_85_end;
        once_condition_2849_85 = true;
        ((Active*)get_instance(dialogbox2_586_instances))->set_y(((Active*)get_instance(dialogbox2_586_instances))->get_y()-20);
        ((Active*)get_instance(dialogbox_585_instances))->force_frame(0);
    }
    event_2849_85_end: ;
}
void Frames::event_func_21854()
{
    // event 2850_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_lilac_the_dragonblood_1 && group_main_engine_level_specific_methods_cutscenes_lilac_the_dragonblood_implications_1)) goto event_2850_85_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) == (251))) goto event_2850_85_end;
        if (once_condition_2850_85) goto event_2850_85_end;
        once_condition_2850_85 = true;
        ((Active*)get_instance(dialogbox2_586_instances))->set_y(((Active*)get_instance(dialogbox2_586_instances))->get_y()+20);
        ((Active*)get_instance(dialogbox_585_instances))->force_frame(3);
    }
    event_2850_85_end: ;
}
void Frames::event_func_21855()
{
    // event 2851_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_lilac_the_dragonblood_1 && group_main_engine_level_specific_methods_cutscenes_lilac_the_dragonblood_implications_1)) goto event_2851_85_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) == (252))) goto event_2851_85_end;
        if (once_condition_2851_85) goto event_2851_85_end;
        once_condition_2851_85 = true;
        ((Active*)get_instance(dialogbox2_586_instances))->set_y(((Active*)get_instance(dialogbox2_586_instances))->get_y()-20);
        ((Active*)get_instance(dialogbox_585_instances))->force_frame(0);
    }
    event_2851_85_end: ;
}
void Frames::event_func_21856()
{
    // event 2852_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_lilac_the_dragonblood_1 && group_main_engine_level_specific_methods_cutscenes_lilac_the_dragonblood_implications_1)) goto event_2852_85_end;
        if (!(((Active*)get_instance(dialogbox_585_instances))->alterables->flags.is_on(0))) goto event_2852_85_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) == (252))) goto event_2852_85_end;
        if (!(((Active*)get_instance(dialogarrow_587_instances))->flags & VISIBLE)) goto event_2852_85_end;
        ((Active*)get_instance(dialogarrow_587_instances))->set_visible(false);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(5, 0);
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.add(0, 1);
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.set(1, 0);
        media.stop_channel(20-1);
            group_pause_1 = false;
    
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
    event_2852_85_end: ;
}
void Frames::event_func_21857()
{
    // event 2853_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_lilac_the_dragonblood_1 && group_main_engine_level_specific_methods_cutscenes_lilac_the_dragonblood_implications_1)) goto event_2853_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (4))) goto event_2853_85_end;
        levelcardfade2_24_instances.clear_selection();
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(128-get_min(((Active*)*it)->alterables->values.get(1), 128));
        }
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(1, 4);
        }
    }
    event_2853_85_end: ;
}
void Frames::event_func_21858()
{
    // event 2854_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_lilac_the_dragonblood_1 && group_main_engine_level_specific_methods_cutscenes_lilac_the_dragonblood_implications_1)) goto event_2854_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (4))) goto event_2854_85_end;
        levelcardfade2_24_instances.clear_selection();
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) >= (128))) { it.deselect(); continue; }
        }
        if (!levelcardfade2_24_instances.has_selection()) goto event_2854_85_end;
        functionmusic_231_instances.clear_selection();
        for (ObjectIterator it(functionmusic_231_instances); !it.end(); ++it) {
            ((ArrayObject*)*it)->set_string(str_unlock_music_86);
            ((ArrayObject*)*it)->data.x_pos++;
        }
        controllermusic_133_instances.clear_selection();
        for (ObjectIterator it(controllermusic_133_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(10, 0);
        }
            group_main_engine_level_specific_methods_cutscenes_lilac_the_dragonblood_dragon_scientist_1 = false;
    
        if (!group_main_engine_level_specific_methods_cutscenes_lilac_the_dragonblood_implications_1) {
            group_main_engine_level_specific_methods_cutscenes_lilac_the_dragonblood_implications_1 = true;
        }
        for (ObjectIterator it(functionmusic_231_instances); !it.end(); ++it) {
            ((ArrayObject*)*it)->set_string(str_play_music_82+global_strings->get(5)+str__80);
            ((ArrayObject*)*it)->data.x_pos++;
        }
        media.stop_channel(29-1);
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.add(0, 1);
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.set(1, 0);
    }
    event_2854_85_end: ;
}
void Frames::event_func_21859()
{
    // event 2855_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_lilac_the_dragonblood_1 && group_main_engine_level_specific_methods_cutscenes_lilac_the_dragonblood_implications_1)) goto event_2855_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (5))) goto event_2855_85_end;
        levelcardfade2_24_instances.clear_selection();
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(((Active*)*it)->blend_color.get_semi_transparency()+4);
        }
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(2602);
            ((Active*)*it)->set_x(330);
            ((Active*)*it)->set_visible(true);
            ((Active*)*it)->force_animation(40);
            ((Active*)*it)->set_direction(0);
        }
        npcpangu_3096_instances.clear_selection();
        for (ObjectIterator it(npcpangu_3096_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(10, ((Active*)get_instance(themagister_2128_instances))->get_y()-80);
            ((Active*)*it)->set_x(((Active*)get_single(playerskinsash_435_instances, it.current_index, default_active_instance))->get_x()-70);
            ((Active*)*it)->alterables->values.set(14, 1);
        }
        ((Active*)get_instance(themagister_2128_instances))->set_x(420);
        ((Active*)get_instance(npcneera_2480_instances))->set_visible(true);
        ((Active*)get_instance(npcneera_2480_instances))->set_y(2592);
        ((Active*)get_instance(npcneera_2480_instances))->set_x(400);
        ((Active*)get_instance(npcneera_2480_instances))->force_animation(5);
        ((Active*)get_instance(npcneera_2480_instances))->force_frame(3);
        ((Active*)get_instance(npcneera_2480_instances))->set_direction(16);
        npcshieldguard_4104_instances.clear_selection();
        for (ObjectIterator it(npcshieldguard_4104_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(true);
        }
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(0, 380);
        for (ObjectIterator it(npcshieldguard_4104_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(16);
        }
    }
    event_2855_85_end: ;
}
void Frames::event_func_21860()
{
    // event 2856_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_lilac_the_dragonblood_1 && group_main_engine_level_specific_methods_cutscenes_lilac_the_dragonblood_implications_1)) goto event_2856_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (5))) goto event_2856_85_end;
        if (!((((Active*)get_instance(levelcardfade2_24_instances, default_active_instance))->blend_color.get_semi_transparency()) >= (128))) goto event_2856_85_end;
        levelcardfade2_24_instances.clear_selection();
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        if (!group_pause_1) {
            group_pause_1 = true;
        }
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.add(4, 1);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(7, 1);
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.add(0, 1);
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.set(1, 0);
    }
    event_2856_85_end: ;
}
void Frames::event_func_21861()
{
    // event 2857_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_lilac_the_dragonblood_1 && group_main_engine_level_specific_methods_cutscenes_lilac_the_dragonblood_implications_1)) goto event_2857_85_end;
        if (!(((Active*)get_instance(dialogbox_585_instances))->alterables->flags.is_on(0))) goto event_2857_85_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) >= (253))) goto event_2857_85_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) < (254))) goto event_2857_85_end;
        if (!(((Active*)get_instance(dialogarrow_587_instances))->flags & VISIBLE)) goto event_2857_85_end;
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.add(4, 1);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(7, 1);
        ((Active*)get_instance(dialogarrow_587_instances))->set_visible(false);
    }
    event_2857_85_end: ;
}
void Frames::event_func_21862()
{
    // event 2858_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_lilac_the_dragonblood_1 && group_main_engine_level_specific_methods_cutscenes_lilac_the_dragonblood_implications_1)) goto event_2858_85_end;
        if (!(((Active*)get_instance(dialogbox_585_instances))->alterables->flags.is_on(0))) goto event_2858_85_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) >= (254))) goto event_2858_85_end;
        if (!(((Active*)get_instance(dialogarrow_587_instances))->flags & VISIBLE)) goto event_2858_85_end;
        ((Active*)get_instance(dialogarrow_587_instances))->set_visible(false);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(5, 0);
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.add(0, 1);
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.set(1, 0);
        media.stop_channel(20-1);
    }
    event_2858_85_end: ;
}
void Frames::event_func_21863()
{
    // event 2859_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_lilac_the_dragonblood_1 && group_main_engine_level_specific_methods_cutscenes_lilac_the_dragonblood_implications_1)) goto event_2859_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (7))) goto event_2859_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)) == (20))) goto event_2859_85_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(16);
            ((Active*)*it)->force_frame(0);
        }
    }
    event_2859_85_end: ;
}
void Frames::event_func_21864()
{
    // event 2860_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_lilac_the_dragonblood_1 && group_main_engine_level_specific_methods_cutscenes_lilac_the_dragonblood_implications_1)) goto event_2860_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (7))) goto event_2860_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)) > (40))) goto event_2860_85_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(2);
            ((Active*)*it)->force_speed(35);
            ((Active*)*it)->set_x(((Active*)*it)->get_x()-5);
            ((Active*)*it)->restore_frame();
        }
    }
    event_2860_85_end: ;
}
void Frames::event_func_21865()
{
    // event 2861_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_lilac_the_dragonblood_1 && group_main_engine_level_specific_methods_cutscenes_lilac_the_dragonblood_implications_1)) goto event_2861_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (7))) goto event_2861_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)) > (40))) goto event_2861_85_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_x()) <= (((Active*)get_instance(npcpangu_3096_instances, default_active_instance))->get_x()-5))) { it.deselect(); continue; }
        }
        if (!playerskinsash_435_instances.has_selection()) goto event_2861_85_end;
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->restore_speed();
            ((Active*)*it)->force_animation(0);
            ((Active*)*it)->set_direction(0);
        }
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.add(0, 1);
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.set(1, 0);
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->move_back();
        }
    }
    event_2861_85_end: ;
}
void Frames::event_func_21866()
{
    // event 2862_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_lilac_the_dragonblood_1 && group_main_engine_level_specific_methods_cutscenes_lilac_the_dragonblood_implications_1)) goto event_2862_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (8))) goto event_2862_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)) == (20))) goto event_2862_85_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(10);
        }
    }
    event_2862_85_end: ;
}
void Frames::event_func_21867()
{
    // event 2863_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_lilac_the_dragonblood_1 && group_main_engine_level_specific_methods_cutscenes_lilac_the_dragonblood_implications_1)) goto event_2863_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (8))) goto event_2863_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)) == (40))) goto event_2863_85_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(24);
        }
        media.play_id(SOUND_COMMON_JUMP_8, -1, 1);
    }
    event_2863_85_end: ;
}
void Frames::event_func_21868()
{
    // event 2864_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_lilac_the_dragonblood_1 && group_main_engine_level_specific_methods_cutscenes_lilac_the_dragonblood_implications_1)) goto event_2864_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (8))) goto event_2864_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)) >= (40))) goto event_2864_85_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(((Active*)*it)->get_y()-8);
        }
    }
    event_2864_85_end: ;
}
void Frames::event_func_21869()
{
    // event 2865_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_lilac_the_dragonblood_1 && group_main_engine_level_specific_methods_cutscenes_lilac_the_dragonblood_implications_1)) goto event_2865_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (8))) goto event_2865_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)) >= (40))) goto event_2865_85_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_y()) < (((Active*)get_instance(npcpangu_3096_instances, default_active_instance))->get_y()+40))) { it.deselect(); continue; }
        }
        if (!playerskinsash_435_instances.has_selection()) goto event_2865_85_end;
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.add(0, 1);
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.set(1, 0);
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(15);
        }
    }
    event_2865_85_end: ;
}
void Frames::event_func_21870()
{
    // event 2866_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_lilac_the_dragonblood_1 && group_main_engine_level_specific_methods_cutscenes_lilac_the_dragonblood_implications_1)) goto event_2866_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) >= (9))) goto event_2866_85_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(((Active*)get_instance(npcpangu_3096_instances, it.current_index, default_active_instance))->get_y()+40);
        }
    }
    event_2866_85_end: ;
}
void Frames::event_func_21871()
{
    // event 2867_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_lilac_the_dragonblood_1 && group_main_engine_level_specific_methods_cutscenes_lilac_the_dragonblood_implications_1)) goto event_2867_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (9))) goto event_2867_85_end;
        if (!((((Active*)get_instance(npcneera_2480_instances))->get_x()) > (((Active*)get_instance(npcpangu_3096_instances, default_active_instance))->get_x()-40))) goto event_2867_85_end;
        ((Active*)get_instance(npcneera_2480_instances))->force_animation(1);
        ((Active*)get_instance(npcneera_2480_instances))->set_direction(17);
        ((Active*)get_instance(npcneera_2480_instances))->set_x(((Active*)get_instance(npcneera_2480_instances))->get_x()-3);
        ((Active*)get_instance(npcneera_2480_instances))->restore_frame();
    }
    event_2867_85_end: ;
}
void Frames::event_func_21872()
{
    // event 2868_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_lilac_the_dragonblood_1 && group_main_engine_level_specific_methods_cutscenes_lilac_the_dragonblood_implications_1)) goto event_2868_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (9))) goto event_2868_85_end;
        if (!((((Active*)get_instance(npcneera_2480_instances))->get_x()) <= (((Active*)get_instance(npcpangu_3096_instances, default_active_instance))->get_x()-40))) goto event_2868_85_end;
        ((Active*)get_instance(npcneera_2480_instances))->force_animation(5);
        ((Active*)get_instance(npcneera_2480_instances))->set_direction(0);
        ((Active*)get_instance(npcneera_2480_instances))->force_frame(3);
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.add(0, 1);
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.set(1, 0);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.add(4, 1);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(7, 1);
    }
    event_2868_85_end: ;
}
void Frames::event_func_21873()
{
    // event 2869_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_lilac_the_dragonblood_1 && group_main_engine_level_specific_methods_cutscenes_lilac_the_dragonblood_implications_1 && group_main_engine_level_specific_methods_cutscenes_lilac_the_dragonblood_implications_hologram_grow_1)) goto event_2869_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (9))) goto event_2869_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)) == (1020))) goto event_2869_85_end;
        media.play_id(SOUND_SENTINEL_SHOT_77, -1, 1);
        media.play_id(SOUND_PLBLOCK_APPEAR_328, -1, 1);
        npchologram1_3083_instances.clear_selection();
        for (ObjectIterator it(npchologram1_3083_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(0);
            ((Active*)*it)->set_visible(true);
        }
        npchologram2_3097_instances.clear_selection();
        for (ObjectIterator it(npchologram2_3097_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(5);
            ((Active*)*it)->set_visible(true);
        }
        FrameObject * single_instance_2869_85_0; single_instance_2869_85_0 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(npcneera_2480_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectswhiteburst_5(parent->x + 0, parent->y + -40), parent->layer);
                if (single_instance_2869_85_0 == NULL)
                    single_instance_2869_85_0 = new_obj;
            }
        }
        if (single_instance_2869_85_0 == NULL) {
            single_instance_2869_85_0 = add_object(create_effectswhiteburst_5(0, 0), 0);
            single_instance_2869_85_0->destroy();
        }
    }
    event_2869_85_end: ;
}
void Frames::event_func_21874()
{
    // event 2870_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_lilac_the_dragonblood_1 && group_main_engine_level_specific_methods_cutscenes_lilac_the_dragonblood_implications_1 && group_main_engine_level_specific_methods_cutscenes_lilac_the_dragonblood_implications_hologram_grow_1)) goto event_2870_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (9))) goto event_2870_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)) == (1060))) goto event_2870_85_end;
        media.play_id(SOUND_DRAGONROAR_2_333, -1, 1);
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
            ((Active*)*it)->blend_color.set_semi_transparency(128);
        }
        for (ObjectIterator it(levelcardfade_480_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(8);
        }
    }
    event_2870_85_end: ;
}
void Frames::event_func_21875()
{
    // event 2871_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_lilac_the_dragonblood_1 && group_main_engine_level_specific_methods_cutscenes_lilac_the_dragonblood_implications_1 && group_main_engine_level_specific_methods_cutscenes_lilac_the_dragonblood_implications_hologram_grow_1)) goto event_2871_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (9))) goto event_2871_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)) >= (1060))) goto event_2871_85_end;
        levelcardfade_480_instances.clear_selection();
        for (ObjectIterator it(levelcardfade_480_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(1, 1);
        }
        for (ObjectIterator it(levelcardfade_480_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(128-get_min(((Active*)*it)->alterables->values.get(1), 128));
        }
        npchologram1_3083_instances.clear_selection();
        for (ObjectIterator it(npchologram1_3083_instances); !it.end(); ++it) {
            ((Active*)*it)->set_scale(1+((Active*)get_single(levelcardfade_480_instances, it.current_index, default_active_instance))->alterables->values.get(1)*0.01);
        }
    }
    event_2871_85_end: ;
}
void Frames::event_func_21876()
{
    // event 2872_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_lilac_the_dragonblood_1 && group_main_engine_level_specific_methods_cutscenes_lilac_the_dragonblood_implications_1 && group_main_engine_level_specific_methods_cutscenes_lilac_the_dragonblood_implications_hologram_grow_1)) goto event_2872_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (9))) goto event_2872_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)) >= (1060))) goto event_2872_85_end;
        levelcardfade_480_instances.clear_selection();
        for (ObjectIterator it(levelcardfade_480_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) >= (128))) { it.deselect(); continue; }
        }
        if (!levelcardfade_480_instances.has_selection()) goto event_2872_85_end;
        npchologram1_3083_instances.clear_selection();
        for (ObjectIterator it(npchologram1_3083_instances); !it.end(); ++it) {
            ((Active*)*it)->set_scale(1);
            ((Active*)*it)->set_visible(false);
        }
        npchologram2_3097_instances.clear_selection();
        for (ObjectIterator it(npchologram2_3097_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
        }
        npcpangu_3096_instances.clear_selection();
        for (ObjectIterator it(npcpangu_3096_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(-100);
        }
        npcshieldguard_4104_instances.clear_selection();
        for (ObjectIterator it(npcshieldguard_4104_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
        }
        ((Active*)get_instance(npcneera_2480_instances))->set_visible(false);
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.add(0, 1);
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.set(1, 0);
        ((Active*)get_instance(themagister_2128_instances))->set_x(590);
        ((Active*)get_instance(themagister_2128_instances))->force_animation(5);
        ((Active*)get_instance(themagister_2128_instances))->force_frame(3);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(0, 540);
    }
    event_2872_85_end: ;
}
void Frames::event_func_21877()
{
    // event 2873_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_lilac_the_dragonblood_1 && group_main_engine_level_specific_methods_cutscenes_lilac_the_dragonblood_implications_1 && group_main_engine_level_specific_methods_cutscenes_lilac_the_dragonblood_implications_hologram_grow_1)) goto event_2873_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (10))) goto event_2873_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)) > (120))) goto event_2873_85_end;
        levelcardfade_480_instances.clear_selection();
        for (ObjectIterator it(levelcardfade_480_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.sub(1, 2);
        }
        for (ObjectIterator it(levelcardfade_480_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(128-get_min(((Active*)*it)->alterables->values.get(1), 128));
        }
    }
    event_2873_85_end: ;
}
void Frames::event_func_21878()
{
    // event 2874_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_lilac_the_dragonblood_1 && group_main_engine_level_specific_methods_cutscenes_lilac_the_dragonblood_implications_1 && group_main_engine_level_specific_methods_cutscenes_lilac_the_dragonblood_implications_hologram_grow_1)) goto event_2874_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (10))) goto event_2874_85_end;
        levelcardfade_480_instances.clear_selection();
        for (ObjectIterator it(levelcardfade_480_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) <= (0))) { it.deselect(); continue; }
        }
        if (!levelcardfade_480_instances.has_selection()) goto event_2874_85_end;
        for (ObjectIterator it(levelcardfade_480_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_2874_85_end: ;
}
void Frames::event_func_21879()
{
    // event 2875_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_lilac_the_dragonblood_1 && group_main_engine_level_specific_methods_cutscenes_lilac_the_dragonblood_implications_1)) goto event_2875_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (11))) goto event_2875_85_end;
        if (not_always_2875_85 > loop_count) {
            not_always_2875_85 = loop_count + 2;
            goto event_2875_85_end;
        }
        not_always_2875_85 = loop_count + 2;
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
    event_2875_85_end: ;
}
void Frames::event_func_21880()
{
    // event 2876_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_lilac_the_dragonblood_1 && group_main_engine_level_specific_methods_cutscenes_lilac_the_dragonblood_implications_1)) goto event_2876_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (11))) goto event_2876_85_end;
        levelcardfade2_24_instances.clear_selection();
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(128-get_min(((Active*)*it)->alterables->values.get(1), 128));
        }
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(1, 1);
        }
    }
    event_2876_85_end: ;
}
void Frames::event_func_21881()
{
    // event 2877_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_lilac_the_dragonblood_1 && group_main_engine_level_specific_methods_cutscenes_lilac_the_dragonblood_implications_1)) goto event_2877_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (11))) goto event_2877_85_end;
        levelcardfade2_24_instances.clear_selection();
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) >= (128))) { it.deselect(); continue; }
        }
        if (!levelcardfade2_24_instances.has_selection()) goto event_2877_85_end;
        global_values->set(4, 0);
        next_frame = 84 + 0;    
    
    }
    event_2877_85_end: ;
}
void Frames::event_func_21882()
{
    // event 2879_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_ending_1)) goto event_2879_85_end;
        if (!((endingsparkle_597_instances.size()) < (400))) goto event_2879_85_end;
        endingsparkle_597_instances.empty_selection();
        // select single: false false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_endingsparkle_597(0, 0), 1);
            endingsparkle_597_instances.add_back();
        }
        for (ObjectIterator it(endingsparkle_597_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, endingsparkle_597_instances.size()*0.5);
            ((Active*)*it)->alterables->values.set(0, endingsparkle_597_instances.size()*37);
            ((Active*)*it)->force_speed(14+(endingsparkle_597_instances.size()%MathHelper()%30));
        }
    }
    event_2879_85_end: ;
}
void Frames::event_func_21883()
{
    // event 2880_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_ending_1)) goto event_2880_85_end;
        endingsparkle_597_instances.clear_selection();
        for (ObjectIterator it(endingsparkle_597_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) < (128))) { it.deselect(); continue; }
        }
        if (!endingsparkle_597_instances.has_selection()) goto event_2880_85_end;
        for (ObjectIterator it(endingsparkle_597_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(5, 2);
        }
        for (ObjectIterator it(endingsparkle_597_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(128-((Active*)*it)->alterables->values.get(5));
        }
    }
    event_2880_85_end: ;
}
void Frames::event_func_21884()
{
    // event 2881_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_ending_1)) goto event_2881_85_end;
        endingsparkle_597_instances.clear_selection();
        for (ObjectIterator it(endingsparkle_597_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(frame_left()+global_values->get(16)*0.5+cos_deg(((Active*)*it)->alterables->values.get(0))*((Active*)*it)->alterables->values.get(1));
            ((Active*)*it)->set_y(frame_top()+100-sin_deg(((Active*)*it)->alterables->values.get(0))*((Active*)*it)->alterables->values.get(1)*0.3);
            ((Active*)*it)->alterables->values.set(0, (((Active*)*it)->alterables->values.get(0)+2+sin_deg(((Active*)*it)->alterables->values.get(0))*1.5)%MathHelper()%360);
            ((Active*)*it)->set_scale(1+sin_deg(((Active*)*it)->alterables->values.get(0))*((Active*)*it)->alterables->values.get(1)*0.005);
        }
    }
    event_2881_85_end: ;
}
void Frames::event_func_21885()
{
    // event 2882_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_ending_1)) goto event_2882_85_end;
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.add(1, 1);
        {
            FrameObject * parent = ((Active*)get_instance(npcgong_653_instances));
            if (parent == NULL) goto pos_end_2882_85_0;
            ((Active*)get_instance(gongshield_652_instances))->set_global_position(parent->get_x() + 0, parent->get_y() + 0);
            pos_end_2882_85_0: ;
        }
        ((Active*)get_instance(gongshield_652_instances))->set_direction(((Active*)get_instance(npcgong_653_instances))->get_direction());
    }
    event_2882_85_end: ;
}
void Frames::event_func_21886()
{
    // event 2883_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_ending_1)) goto event_2883_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (0))) goto event_2883_85_end;
        if (once_condition_2883_85) goto event_2883_85_end;
        once_condition_2883_85 = true;
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(12, 3);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(0, 500);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(1, 2508);
    }
    event_2883_85_end: ;
}
void Frames::event_func_21887()
{
    // event 2884_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_ending_1)) goto event_2884_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (0))) goto event_2884_85_end;
        ((Active*)get_instance(themagister_2128_instances))->set_y(2599);
        ((Active*)get_instance(themagister_2128_instances))->set_x(572);
        ((Active*)get_instance(themagister_2128_instances))->set_direction(16);
        ((Active*)get_instance(themagister_2128_instances))->force_animation(5);
        ((Active*)get_instance(themagister_2128_instances))->force_frame(3);
        levelcardfade_480_instances.clear_selection();
        for (ObjectIterator it(levelcardfade_480_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(((Active*)get_instance(levelcardfade2_24_instances, it.current_index, default_active_instance))->blend_color.get_semi_transparency()+4);
        }
    }
    event_2884_85_end: ;
}
void Frames::event_func_21888()
{
    // event 2885_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_ending_1)) goto event_2885_85_end;
        if (!((((Active*)get_instance(levelcardfade_480_instances, default_active_instance))->blend_color.get_semi_transparency()) >= (128))) goto event_2885_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (0))) goto event_2885_85_end;
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.add(0, 1);
        levelcardfade_480_instances.clear_selection();
        for (ObjectIterator it(levelcardfade_480_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_2885_85_end: ;
}
void Frames::event_func_21889()
{
    // event 2886_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_ending_1)) goto event_2886_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (1))) goto event_2886_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)) > (300))) goto event_2886_85_end;
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.add(0, 1);
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.set(1, 0);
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
            ((Active*)*it)->blend_color.set_semi_transparency(128);
        }
        for (ObjectIterator it(levelcardfade_480_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(8);
        }
    }
    event_2886_85_end: ;
}
void Frames::event_func_21890()
{
    // event 2887_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_ending_1)) goto event_2887_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (2))) goto event_2887_85_end;
        levelcardfade_480_instances.clear_selection();
        for (ObjectIterator it(levelcardfade_480_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(1, 2);
        }
        for (ObjectIterator it(levelcardfade_480_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(128-((Active*)*it)->alterables->values.get(1));
        }
    }
    event_2887_85_end: ;
}
void Frames::event_func_21891()
{
    // event 2888_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_ending_1)) goto event_2888_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (2))) goto event_2888_85_end;
        levelcardfade_480_instances.clear_selection();
        for (ObjectIterator it(levelcardfade_480_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) >= (128))) { it.deselect(); continue; }
        }
        if (!levelcardfade_480_instances.has_selection()) goto event_2888_85_end;
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.add(0, 1);
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.set(1, 0);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(0, 200);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(1, 5300);
        ((TextBlitter*)get_instance(subtitletext_3449_instances))->load(str_data_font_bmp_7);
        ((TextBlitter*)get_instance(subtitletext_3449_instances))->set_height(81);
        ((TextBlitter*)get_instance(subtitletext_3449_instances))->set_y(frame_bottom()-100);
        ((TextBlitter*)get_instance(subtitletext_3449_instances))->set_width(353);
        ((TextBlitter*)get_instance(subtitletext_3449_instances))->set_x(((TextBlitter*)get_instance(subtitletext_3449_instances))->get_x()-16);
    }
    event_2888_85_end: ;
}
void Frames::event_func_21892()
{
    // event 2889_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_ending_1)) goto event_2889_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (3))) goto event_2889_85_end;
        levelcardfade_480_instances.clear_selection();
        for (ObjectIterator it(levelcardfade_480_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(1, -2);
        }
        for (ObjectIterator it(levelcardfade_480_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(128-((Active*)*it)->alterables->values.get(1));
        }
    }
    event_2889_85_end: ;
}
void Frames::event_func_21893()
{
    // event 2890_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_ending_1)) goto event_2890_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (3))) goto event_2890_85_end;
        levelcardfade_480_instances.clear_selection();
        for (ObjectIterator it(levelcardfade_480_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) <= (0))) { it.deselect(); continue; }
        }
        if (!levelcardfade_480_instances.has_selection()) goto event_2890_85_end;
        for (ObjectIterator it(levelcardfade_480_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.add(0, 1);
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.set(1, 0);
    }
    event_2890_85_end: ;
}
void Frames::event_func_21894()
{
    // event 2891_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_ending_1)) goto event_2891_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) >= (3))) goto event_2891_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) < (12))) goto event_2891_85_end;
        endingsparkle_597_instances.clear_selection();
        for (ObjectIterator it(endingsparkle_597_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(frame_top()+50-sin_deg(((Active*)*it)->alterables->values.get(0))*((Active*)*it)->alterables->values.get(1)*0.3);
        }
    }
    event_2891_85_end: ;
}
void Frames::event_func_21895()
{
    // event 2892_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_ending_1)) goto event_2892_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (4))) goto event_2892_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)) == (60))) goto event_2892_85_end;
        if (!((global_values->get(0)) != (1))) goto event_2892_85_end;
        media.play(str_data_voices_42+global_strings->get(11)+str_ma_ma_en_01_ogg_352, 18-1);
        ((TextBlitter*)get_instance(subtitletext_3449_instances))->set_text(((Text*)get_instance(subtitledata_3448_instances))->get_paragraph(12));
        ((TextBlitter*)get_instance(subtitletext_3449_instances))->set_visible(true);
    }
    event_2892_85_end: ;
}
void Frames::event_func_21896()
{
    // event 2893_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_ending_1)) goto event_2893_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (4))) goto event_2893_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)) == (60))) goto event_2893_85_end;
        if (!((global_values->get(0)) == (1))) goto event_2893_85_end;
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.set(1, 800);
    }
    event_2893_85_end: ;
}
void Frames::event_func_21897()
{
    // event 2894_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_ending_1)) goto event_2894_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (4))) goto event_2894_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)) == (300))) goto event_2894_85_end;
        ((TextBlitter*)get_instance(subtitletext_3449_instances))->set_text(((Text*)get_instance(subtitledata_3448_instances))->get_paragraph(13));
        ((TextBlitter*)get_instance(subtitletext_3449_instances))->set_visible(true);
    }
    event_2894_85_end: ;
}
void Frames::event_func_21898()
{
    // event 2895_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_ending_1)) goto event_2895_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (4))) goto event_2895_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)) > (830))) goto event_2895_85_end;
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.add(0, 1);
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.set(1, 0);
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
            ((Active*)*it)->blend_color.set_semi_transparency(128);
        }
        for (ObjectIterator it(levelcardfade_480_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(8);
        }
        ((TextBlitter*)get_instance(subtitletext_3449_instances))->set_visible(false);
    }
    event_2895_85_end: ;
}
void Frames::event_func_21899()
{
    // event 2896_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_ending_1)) goto event_2896_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (5))) goto event_2896_85_end;
        levelcardfade_480_instances.clear_selection();
        for (ObjectIterator it(levelcardfade_480_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(1, 2);
        }
        for (ObjectIterator it(levelcardfade_480_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(128-((Active*)*it)->alterables->values.get(1));
        }
    }
    event_2896_85_end: ;
}
void Frames::event_func_21900()
{
    // event 2897_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_ending_1)) goto event_2897_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (5))) goto event_2897_85_end;
        levelcardfade_480_instances.clear_selection();
        for (ObjectIterator it(levelcardfade_480_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) >= (128))) { it.deselect(); continue; }
        }
        if (!levelcardfade_480_instances.has_selection()) goto event_2897_85_end;
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.add(0, 1);
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.set(1, 0);
        ((TextBlitter*)get_instance(subtitletext_3449_instances))->set_y(frame_top()+20);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(0, 213);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(1, 3450);
        ((Active*)get_instance(npcgong_653_instances))->set_x(432);
        ((Active*)get_instance(npcgong_653_instances))->set_y(3528);
        ((Active*)get_instance(npcgong_653_instances))->set_visible(true);
        npcshieldguard_4104_instances.empty_selection();
        // select single: false true false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_npcshieldguard_4134(136, 3528), 3);
            npcshieldguard_4104_instances.add_back();
        }
        {
            FrameObject * new_obj;
            new_obj = add_object(create_npcshieldguard_4134(244, 3528), 3);
            npcshieldguard_4104_instances.add_back();
        }
        ((Active*)get_instance(npcdinnerneera_4235_instances))->set_visible(true);
        ((Active*)get_instance(npcmayor_4060_instances))->force_animation(5);
        ((Active*)get_instance(npcmayor_4060_instances))->force_frame(24);
        ((Active*)get_instance(npcgong_653_instances))->force_animation(5);
            group_main_engine_level_specific_methods_cutscenes_dialog_system_1 = false;
    
        ((Active*)get_instance(npcgong_653_instances))->force_frame(0);
        ((Active*)get_instance(npcgong_653_instances))->force_speed(0);
        for (ObjectIterator it(npcshieldguard_4104_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(true);
        }
    }
    event_2897_85_end: ;
}
void Frames::event_func_21901()
{
    // event 2898_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_ending_1)) goto event_2898_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (6))) goto event_2898_85_end;
        levelcardfade_480_instances.clear_selection();
        for (ObjectIterator it(levelcardfade_480_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(1, -2);
        }
        for (ObjectIterator it(levelcardfade_480_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(128-((Active*)*it)->alterables->values.get(1));
        }
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.add(0, 0.5);
    }
    event_2898_85_end: ;
}
void Frames::event_func_21902()
{
    // event 2899_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_ending_1)) goto event_2899_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (6))) goto event_2899_85_end;
        levelcardfade_480_instances.clear_selection();
        for (ObjectIterator it(levelcardfade_480_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) <= (0))) { it.deselect(); continue; }
        }
        if (!levelcardfade_480_instances.has_selection()) goto event_2899_85_end;
        if (!((global_values->get(0)) != (1))) goto event_2899_85_end;
        for (ObjectIterator it(levelcardfade_480_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.add(0, 1);
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.set(1, 0);
        media.play(str_data_voices_42+global_strings->get(11)+str_ma_ma_en_02_ogg_353, 18-1);
        ((TextBlitter*)get_instance(subtitletext_3449_instances))->set_text(((Text*)get_instance(subtitledata_3448_instances))->get_paragraph(14));
        ((TextBlitter*)get_instance(subtitletext_3449_instances))->set_visible(true);
    }
    event_2899_85_end: ;
}
void Frames::event_func_21903()
{
    // event 2900_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_ending_1)) goto event_2900_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (6))) goto event_2900_85_end;
        levelcardfade_480_instances.clear_selection();
        for (ObjectIterator it(levelcardfade_480_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) <= (0))) { it.deselect(); continue; }
        }
        if (!levelcardfade_480_instances.has_selection()) goto event_2900_85_end;
        if (!((global_values->get(0)) == (1))) goto event_2900_85_end;
        for (ObjectIterator it(levelcardfade_480_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.add(0, 1);
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.set(1, 0);
    }
    event_2900_85_end: ;
}
void Frames::event_func_21904()
{
    // event 2901_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_ending_1)) goto event_2901_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (7))) goto event_2901_85_end;
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(0, get_min(((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(0)+0.5, ((Active*)get_instance(npcdinnerlilac_4222_instances))->get_x()));
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.sub(1, 0.5);
    }
    event_2901_85_end: ;
}
void Frames::event_func_21905()
{
    // event 2902_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_ending_1)) goto event_2902_85_end;
        if (once_condition_2902_85) goto event_2902_85_end;
        once_condition_2902_85 = true;
        npcdisgruntledservant_4254_instances.clear_selection();
        spread_value(npcdisgruntledservant_4254_instances, 0, 0);
        for (ObjectIterator it(npcdisgruntledservant_4254_instances); !it.end(); ++it) {
            ((Active*)*it)->force_speed(0);
        }
    }
    event_2902_85_end: ;
}
void Frames::event_func_21906()
{
    // event 2903_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_ending_1)) goto event_2903_85_end;
        npcdisgruntledservant_4254_instances.clear_selection();
        for (ObjectIterator it(npcdisgruntledservant_4254_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) < (((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(0)+240))) { it.deselect(); continue; }
        }
        if (!npcdisgruntledservant_4254_instances.has_selection()) goto event_2903_85_end;
        for (ObjectIterator it(npcdisgruntledservant_4254_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(1, 1);
            ((Active*)*it)->restore_speed();
        }
    }
    event_2903_85_end: ;
}
void Frames::event_func_21907()
{
    // event 2904_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_ending_1)) goto event_2904_85_end;
        npcdisgruntledservant_4254_instances.clear_selection();
        for (ObjectIterator it(npcdisgruntledservant_4254_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) == (1))) { it.deselect(); continue; }
        }
        if (!npcdisgruntledservant_4254_instances.has_selection()) goto event_2904_85_end;
        for (ObjectIterator it(npcdisgruntledservant_4254_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->get_x()-2);
        }
    }
    event_2904_85_end: ;
}
void Frames::event_func_21908()
{
    // event 2905_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_ending_1)) goto event_2905_85_end;
        npcdisgruntledservant_4254_instances.clear_selection();
        for (ObjectIterator it(npcdisgruntledservant_4254_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(0)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) <= (((Active*)get_instance(npcdinnertorque_4229_instances))->get_x()))) { it.deselect(); continue; }
        }
        if (!npcdisgruntledservant_4254_instances.has_selection()) goto event_2905_85_end;
        for (ObjectIterator it(npcdisgruntledservant_4254_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(1, 1);
            ((Active*)*it)->force_speed(0);
        }
    }
    event_2905_85_end: ;
}
void Frames::event_func_21909()
{
    // event 2906_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_ending_1)) goto event_2906_85_end;
        npcdisgruntledservant_4254_instances.clear_selection();
        for (ObjectIterator it(npcdisgruntledservant_4254_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(0)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) <= (((Active*)get_instance(npcdinnermilla_4225_instances))->get_x()))) { it.deselect(); continue; }
        }
        if (!npcdisgruntledservant_4254_instances.has_selection()) goto event_2906_85_end;
        for (ObjectIterator it(npcdisgruntledservant_4254_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(1, 1);
            ((Active*)*it)->force_speed(0);
        }
    }
    event_2906_85_end: ;
}
void Frames::event_func_21910()
{
    // event 2907_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_ending_1)) goto event_2907_85_end;
        npcdisgruntledservant_4254_instances.clear_selection();
        for (ObjectIterator it(npcdisgruntledservant_4254_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(0)) == (2))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) <= (((Active*)get_instance(npcdinnerlilac_4222_instances))->get_x()))) { it.deselect(); continue; }
        }
        if (!npcdisgruntledservant_4254_instances.has_selection()) goto event_2907_85_end;
        for (ObjectIterator it(npcdisgruntledservant_4254_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(1, 1);
            ((Active*)*it)->force_speed(0);
        }
    }
    event_2907_85_end: ;
}
void Frames::event_func_21911()
{
    // event 2908_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_ending_1)) goto event_2908_85_end;
        npcdisgruntledservant_4254_instances.clear_selection();
        for (ObjectIterator it(npcdisgruntledservant_4254_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(0)) == (3))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) <= (((Active*)get_instance(npcdinnercarol_4228_instances))->get_x()))) { it.deselect(); continue; }
        }
        if (!npcdisgruntledservant_4254_instances.has_selection()) goto event_2908_85_end;
        for (ObjectIterator it(npcdisgruntledservant_4254_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(1, 1);
            ((Active*)*it)->force_speed(0);
        }
    }
    event_2908_85_end: ;
}
void Frames::event_func_21912()
{
    // event 2909_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_ending_1)) goto event_2909_85_end;
        npcdisgruntledservant_4254_instances.clear_selection();
        for (ObjectIterator it(npcdisgruntledservant_4254_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) == (2))) { it.deselect(); continue; }
        }
        if (!npcdisgruntledservant_4254_instances.has_selection()) goto event_2909_85_end;
        for (ObjectIterator it(npcdisgruntledservant_4254_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(2, 1);
        }
    }
    event_2909_85_end: ;
}
void Frames::event_func_21913()
{
    // event 2910_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_ending_1)) goto event_2910_85_end;
        npcdisgruntledservant_4254_instances.clear_selection();
        for (ObjectIterator it(npcdisgruntledservant_4254_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) == (2))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(2)) > (15))) { it.deselect(); continue; }
        }
        if (!npcdisgruntledservant_4254_instances.has_selection()) goto event_2910_85_end;
        for (ObjectIterator it(npcdisgruntledservant_4254_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(1, 1);
            ((Active*)*it)->set_direction(1);
            ((Active*)*it)->alterables->values.set(2, 0);
        }
    }
    event_2910_85_end: ;
}
void Frames::event_func_21914()
{
    // event 2911_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_ending_1)) goto event_2911_85_end;
        npcdisgruntledservant_4254_instances.clear_selection();
        for (ObjectIterator it(npcdisgruntledservant_4254_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) == (3))) { it.deselect(); continue; }
        }
        if (!npcdisgruntledservant_4254_instances.has_selection()) goto event_2911_85_end;
        for (ObjectIterator it(npcdisgruntledservant_4254_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(2, 1);
        }
    }
    event_2911_85_end: ;
}
void Frames::event_func_21915()
{
    // event 2912_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_ending_1)) goto event_2912_85_end;
        npcdisgruntledservant_4254_instances.clear_selection();
        for (ObjectIterator it(npcdisgruntledservant_4254_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) == (3))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(2)) > (45))) { it.deselect(); continue; }
        }
        if (!npcdisgruntledservant_4254_instances.has_selection()) goto event_2912_85_end;
        for (ObjectIterator it(npcdisgruntledservant_4254_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(0);
            ((Active*)*it)->restore_speed();
            ((Active*)*it)->set_x(((Active*)*it)->get_x()-2);
        }
    }
    event_2912_85_end: ;
}
void Frames::event_func_21916()
{
    // event 2913_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_ending_1)) goto event_2913_85_end;
        npcdisgruntledservant_4254_instances.clear_selection();
        for (ObjectIterator it(npcdisgruntledservant_4254_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) == (3))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) < (-40))) { it.deselect(); continue; }
        }
        if (!npcdisgruntledservant_4254_instances.has_selection()) goto event_2913_85_end;
        for (ObjectIterator it(npcdisgruntledservant_4254_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(1, 1);
        }
    }
    event_2913_85_end: ;
}
void Frames::event_func_21917()
{
    // event 2914_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_ending_1)) goto event_2914_85_end;
        food2_4253_instances.clear_selection();
        for (ObjectIterator it(food2_4253_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(4, ((Active*)get_instance(npcdisgruntledservant_4254_instances, it.current_index, default_active_instance))->get_x());
            ((Active*)*it)->alterables->values.set(5, ((Active*)get_instance(npcdisgruntledservant_4254_instances, it.current_index, default_active_instance))->get_action_y());
            ((Active*)*it)->alterables->values.set(3, ((Active*)get_instance(npcdisgruntledservant_4254_instances, it.current_index, default_active_instance))->alterables->values.get(1));
        }
    }
    event_2914_85_end: ;
}
void Frames::event_func_21918()
{
    // event 2915_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_ending_1)) goto event_2915_85_end;
        food2_4253_instances.clear_selection();
        for (ObjectIterator it(food2_4253_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) < (2))) { it.deselect(); continue; }
        }
        if (!food2_4253_instances.has_selection()) goto event_2915_85_end;
        for (ObjectIterator it(food2_4253_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->alterables->values.get(4));
            ((Active*)*it)->set_y(((Active*)*it)->alterables->values.get(5));
            ((Active*)*it)->alterables->values.set(0, ((Active*)*it)->get_y());
        }
    }
    event_2915_85_end: ;
}
void Frames::event_func_21919()
{
    // event 2916_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_ending_1)) goto event_2916_85_end;
        food2_4253_instances.clear_selection();
        for (ObjectIterator it(food2_4253_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) >= (3))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(1))) { it.deselect(); continue; }
        }
        if (!food2_4253_instances.has_selection()) goto event_2916_85_end;
        for (ObjectIterator it(food2_4253_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(((Active*)*it)->alterables->values.get(0));
            ((Active*)*it)->alterables->values.add(0, ((Active*)*it)->alterables->values.get(1));
            ((Active*)*it)->alterables->values.add(1, 0.2);
        }
    }
    event_2916_85_end: ;
}
void Frames::event_func_21920()
{
    // event 2917_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_ending_1)) goto event_2917_85_end;
        food2_4253_instances.clear_selection();
        for (ObjectIterator it(food2_4253_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) >= (3))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(1)) > (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(0)) >= (((Active*)get_single(food2_4253_instances, default_active_instance))->alterables->values.get(2)))) { it.deselect(); continue; }
        }
        if (!food2_4253_instances.has_selection()) goto event_2917_85_end;
        for (ObjectIterator it(food2_4253_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(1);
            ((Active*)*it)->set_y(((Active*)*it)->alterables->values.get(2));
        }
    }
    event_2917_85_end: ;
}
void Frames::event_func_21921()
{
    // event 2918_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_ending_1)) goto event_2918_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (7))) goto event_2918_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)%MathHelper()%3) == (0))) goto event_2918_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)) < (180))) goto event_2918_85_end;
        ((Active*)get_instance(npcmayor_4060_instances))->force_frame(24+randrange_event(3));
    }
    event_2918_85_end: ;
}
void Frames::event_func_21922()
{
    // event 2919_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_ending_1)) goto event_2919_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (7))) goto event_2919_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)) == (180))) goto event_2919_85_end;
        ((Active*)get_instance(npcmayor_4060_instances))->force_animation(9);
        ((Active*)get_instance(npcmayor_4060_instances))->set_direction(1);
        ((Active*)get_instance(npcmayor_4060_instances))->restore_frame();
    }
    event_2919_85_end: ;
}
void Frames::event_func_21923()
{
    // event 2920_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_ending_1)) goto event_2920_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (7))) goto event_2920_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)%MathHelper()%3) == (0))) goto event_2920_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)) > (160))) goto event_2920_85_end;
        ((Active*)get_instance(npcmayor_4060_instances))->force_frame(21+randrange_event(3));
    }
    event_2920_85_end: ;
}
void Frames::event_func_21924()
{
    // event 2921_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_ending_1)) goto event_2921_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (7))) goto event_2921_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)%MathHelper()%3) == (0))) goto event_2921_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)) > (120))) goto event_2921_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)) < (200))) goto event_2921_85_end;
        ((Active*)get_instance(npcdinnertorque_4229_instances))->force_frame(0+randrange_event(3));
    }
    event_2921_85_end: ;
}
void Frames::event_func_21925()
{
    // event 2922_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_ending_1)) goto event_2922_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (7))) goto event_2922_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)) == (200))) goto event_2922_85_end;
        ((Active*)get_instance(npcdinnertorque_4229_instances))->force_frame(0);
    }
    event_2922_85_end: ;
}
void Frames::event_func_21926()
{
    // event 2923_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_ending_1)) goto event_2923_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (7))) goto event_2923_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)) == (220))) goto event_2923_85_end;
        ((Active*)get_instance(npcdinnertorque_4229_instances))->force_frame(3);
    }
    event_2923_85_end: ;
}
void Frames::event_func_21927()
{
    // event 2924_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_ending_1)) goto event_2924_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (7))) goto event_2924_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)%MathHelper()%3) == (0))) goto event_2924_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)) > (240))) goto event_2924_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)) < (340))) goto event_2924_85_end;
        ((Active*)get_instance(npcdinnertorque_4229_instances))->force_frame(3+randrange_event(3));
    }
    event_2924_85_end: ;
}
void Frames::event_func_21928()
{
    // event 2925_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_ending_1)) goto event_2925_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (7))) goto event_2925_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)) == (340))) goto event_2925_85_end;
        ((Active*)get_instance(npcdinnertorque_4229_instances))->force_frame(3);
    }
    event_2925_85_end: ;
}
void Frames::event_func_21929()
{
    // event 2926_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_ending_1)) goto event_2926_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (7))) goto event_2926_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)%MathHelper()%3) == (0))) goto event_2926_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)) < (280))) goto event_2926_85_end;
        ((Active*)get_instance(npcgong_653_instances))->set_direction(16);
        ((Active*)get_instance(npcgong_653_instances))->force_frame(3+randrange_event(3));
    }
    event_2926_85_end: ;
}
void Frames::event_func_21930()
{
    // event 2927_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_ending_1)) goto event_2927_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (7))) goto event_2927_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)%MathHelper()%3) == (0))) goto event_2927_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)) > (280))) goto event_2927_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)) < (320))) goto event_2927_85_end;
        ((Active*)get_instance(npcgong_653_instances))->set_direction(0);
        ((Active*)get_instance(npcgong_653_instances))->force_frame(3+randrange_event(3));
    }
    event_2927_85_end: ;
}
void Frames::event_func_21931()
{
    // event 2928_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_ending_1)) goto event_2928_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (7))) goto event_2928_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)%MathHelper()%3) == (0))) goto event_2928_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)) > (320))) goto event_2928_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)) < (420))) goto event_2928_85_end;
        ((Active*)get_instance(npcgong_653_instances))->set_direction(0);
        ((Active*)get_instance(npcgong_653_instances))->force_frame(21+randrange_event(3));
    }
    event_2928_85_end: ;
}
void Frames::event_func_21932()
{
    // event 2929_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_ending_1)) goto event_2929_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (7))) goto event_2929_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)%MathHelper()%3) == (0))) goto event_2929_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)) > (420))) goto event_2929_85_end;
        ((Active*)get_instance(npcgong_653_instances))->set_direction(16);
        ((Active*)get_instance(npcgong_653_instances))->force_frame(3+randrange_event(3));
    }
    event_2929_85_end: ;
}
void Frames::event_func_21933()
{
    // event 2930_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_ending_1)) goto event_2930_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (7))) goto event_2930_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)%MathHelper()%3) == (0))) goto event_2930_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)) < (240))) goto event_2930_85_end;
        ((Active*)get_instance(npcdinnerlilac_4222_instances))->force_frame(6+randrange_event(3));
    }
    event_2930_85_end: ;
}
void Frames::event_func_21934()
{
    // event 2931_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_ending_1)) goto event_2931_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (7))) goto event_2931_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)%MathHelper()%3) == (0))) goto event_2931_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)) > (240))) goto event_2931_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)) < (300))) goto event_2931_85_end;
        ((Active*)get_instance(npcdinnerlilac_4222_instances))->force_frame(9+randrange_event(3));
    }
    event_2931_85_end: ;
}
void Frames::event_func_21935()
{
    // event 2932_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_ending_1)) goto event_2932_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (7))) goto event_2932_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)) == (300))) goto event_2932_85_end;
        ((Active*)get_instance(npcdinnerlilac_4222_instances))->set_direction(4);
        ((Active*)get_instance(npcdinnerlilac_4222_instances))->restore_frame();
    }
    event_2932_85_end: ;
}
void Frames::event_func_21936()
{
    // event 2933_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_ending_1)) goto event_2933_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (7))) goto event_2933_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)) == (360))) goto event_2933_85_end;
        ((Active*)get_instance(npcdinnerlilac_4222_instances))->set_direction(2);
        ((Active*)get_instance(npcdinnerlilac_4222_instances))->restore_frame();
        ((Active*)get_instance(npcdinnerlilac2_4223_instances))->set_direction(2);
    }
    event_2933_85_end: ;
}
void Frames::event_func_21937()
{
    // event 2934_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_ending_1)) goto event_2934_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (7))) goto event_2934_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)%MathHelper()%3) == (0))) goto event_2934_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)) < (260))) goto event_2934_85_end;
        ((Active*)get_instance(npcdinnercarol_4228_instances))->force_frame(3+randrange_event(3));
    }
    event_2934_85_end: ;
}
