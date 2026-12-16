#include "events.h"
#include "framedata.h"
#include "lists.h"
#include "media.h"
#include "objects.h"
#include "bitarray.h"

void Frames::event_func_21738()
{
    // event 2733_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_magister_s_mission_to_lilac_1)) goto event_2733_85_end;
        if (!(((Active*)get_instance(dialogbox_585_instances))->alterables->flags.is_on(0))) goto event_2733_85_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) == (232))) goto event_2733_85_end;
        if (!(((Active*)get_instance(dialogarrow_587_instances))->flags & VISIBLE)) goto event_2733_85_end;
        ((Active*)get_instance(dialogarrow_587_instances))->set_visible(false);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(4, 221);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(7, 1);
    }
    event_2733_85_end: ;
}
void Frames::event_func_21739()
{
    // event 2734_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_magister_s_mission_to_lilac_1)) goto event_2734_85_end;
        if (!(((Active*)get_instance(dialogbox_585_instances))->alterables->flags.is_on(0))) goto event_2734_85_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) >= (217))) goto event_2734_85_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) < (219))) goto event_2734_85_end;
        if (!(((Active*)get_instance(dialogarrow_587_instances))->flags & VISIBLE)) goto event_2734_85_end;
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.add(4, 1);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(7, 1);
        ((Active*)get_instance(dialogarrow_587_instances))->set_visible(false);
    }
    event_2734_85_end: ;
}
void Frames::event_func_21740()
{
    // event 2735_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_magister_s_mission_to_lilac_1)) goto event_2735_85_end;
        if (!(((Active*)get_instance(dialogbox_585_instances))->alterables->flags.is_on(0))) goto event_2735_85_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) == (219))) goto event_2735_85_end;
        if (!(((Active*)get_instance(dialogarrow_587_instances))->flags & VISIBLE)) goto event_2735_85_end;
        ((Active*)get_instance(dialogarrow_587_instances))->set_visible(false);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(5, 0);
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.add(0, 1);
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.set(1, 0);
        media.stop_channel(20-1);
    }
    event_2735_85_end: ;
}
void Frames::event_func_21741()
{
    // event 2736_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_magister_s_mission_to_lilac_1)) goto event_2736_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (2))) goto event_2736_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)) == (20))) goto event_2736_85_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(102);
        }
    }
    event_2736_85_end: ;
}
void Frames::event_func_21742()
{
    // event 2737_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_magister_s_mission_to_lilac_1)) goto event_2737_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (2))) goto event_2737_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)) == (50))) goto event_2737_85_end;
        ((Active*)get_instance(themagister_2128_instances))->force_frame(4);
    }
    event_2737_85_end: ;
}
void Frames::event_func_21743()
{
    // event 2738_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_magister_s_mission_to_lilac_1)) goto event_2738_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (2))) goto event_2738_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)) == (70))) goto event_2738_85_end;
        ((Active*)get_instance(themagister_2128_instances))->set_direction(16);
        ((Active*)get_instance(themagister_2128_instances))->force_frame(0);
    }
    event_2738_85_end: ;
}
void Frames::event_func_21744()
{
    // event 2739_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_magister_s_mission_to_lilac_1)) goto event_2739_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (2))) goto event_2739_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)) > (90))) goto event_2739_85_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(96);
        }
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.add(4, 1);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(7, 1);
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.add(0, 1);
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.set(1, 0);
    }
    event_2739_85_end: ;
}
void Frames::event_func_21745()
{
    // event 2740_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_magister_s_mission_to_lilac_1)) goto event_2740_85_end;
        if (!(((Active*)get_instance(dialogbox_585_instances))->alterables->flags.is_on(0))) goto event_2740_85_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) >= (220))) goto event_2740_85_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) < (224))) goto event_2740_85_end;
        if (!(((Active*)get_instance(dialogarrow_587_instances))->flags & VISIBLE)) goto event_2740_85_end;
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.add(4, 1);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(7, 1);
        ((Active*)get_instance(dialogarrow_587_instances))->set_visible(false);
    }
    event_2740_85_end: ;
}
void Frames::event_func_21746()
{
    // event 2741_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_magister_s_mission_to_lilac_1)) goto event_2741_85_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) == (224))) goto event_2741_85_end;
        if (!((media.get_channel_position(-1 +20)) > (0))) goto event_2741_85_end;
        if (!((media.get_channel_position(-1 +20)) < (250))) goto event_2741_85_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(97);
        }
    }
    event_2741_85_end: ;
}
void Frames::event_func_21747()
{
    // event 2742_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_magister_s_mission_to_lilac_1)) goto event_2742_85_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) == (224))) goto event_2742_85_end;
        if (!((media.get_channel_position(-1 +20)) >= (250))) goto event_2742_85_end;
        if (!((media.get_channel_position(-1 +20)) < (500))) goto event_2742_85_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(96);
        }
    }
    event_2742_85_end: ;
}
void Frames::event_func_21748()
{
    // event 2743_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_magister_s_mission_to_lilac_1)) goto event_2743_85_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) == (224))) goto event_2743_85_end;
        if (!((media.get_channel_position(-1 +20)) >= (500))) goto event_2743_85_end;
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(6, 99);
    }
    event_2743_85_end: ;
}
void Frames::event_func_21749()
{
    // event 2744_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_magister_s_mission_to_lilac_1)) goto event_2744_85_end;
        if (!(((Active*)get_instance(dialogbox_585_instances))->alterables->flags.is_on(0))) goto event_2744_85_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) == (224))) goto event_2744_85_end;
        if (!(((Active*)get_instance(dialogarrow_587_instances))->flags & VISIBLE)) goto event_2744_85_end;
        ((Active*)get_instance(dialogarrow_587_instances))->set_visible(false);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(5, 0);
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.add(0, 1);
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.set(1, 0);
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
    
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(99);
        }
        functionmusic_231_instances.clear_selection();
        for (ObjectIterator it(functionmusic_231_instances); !it.end(); ++it) {
            ((ArrayObject*)*it)->set_string(str_fadeout_music_2000_73);
            ((ArrayObject*)*it)->data.x_pos++;
        }
    }
    event_2744_85_end: ;
}
void Frames::event_func_21750()
{
    // event 2745_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_magister_s_mission_to_lilac_1)) goto event_2745_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (4))) goto event_2745_85_end;
        levelcardfade2_24_instances.clear_selection();
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(128-get_min(((Active*)*it)->alterables->values.get(1), 128));
        }
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(1, 2);
        }
    }
    event_2745_85_end: ;
}
void Frames::event_func_21751()
{
    // event 2746_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_magister_s_mission_to_lilac_1)) goto event_2746_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (4))) goto event_2746_85_end;
        levelcardfade2_24_instances.clear_selection();
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) >= (128))) { it.deselect(); continue; }
        }
        if (!levelcardfade2_24_instances.has_selection()) goto event_2746_85_end;
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(0, ((Active*)get_instance(npclilacbath_4232_instances))->get_x()+50);
        playerskinsashhair_434_instances.clear_selection();
        for (ObjectIterator it(playerskinsashhair_434_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(0);
        }
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.add(0, 1);
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.set(1, 0);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(1, ((Active*)get_instance(npclilacbath_4232_instances))->get_y()-30);
        floorcandle2_4233_instances.clear_selection();
        spread_value(floorcandle2_4233_instances, 0, 0);
        for (ObjectIterator it(floorcandle2_4233_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((Active*)*it)->alterables->values.get(0)%MathHelper()%4);
            ((Active*)*it)->restore_frame();
        }
        functionmusic_231_instances.clear_selection();
        for (ObjectIterator it(functionmusic_231_instances); !it.end(); ++it) {
            ((ArrayObject*)*it)->set_string(str_play_music_82+global_strings->get(6)+str__80);
            ((ArrayObject*)*it)->data.x_pos++;
        }
        controllermusic_133_instances.clear_selection();
        for (ObjectIterator it(controllermusic_133_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(10, 0);
        }
    }
    event_2746_85_end: ;
}
void Frames::event_func_21752()
{
    // event 2747_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_magister_s_mission_to_lilac_1)) goto event_2747_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (5))) goto event_2747_85_end;
        levelcardfade2_24_instances.clear_selection();
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(128-get_min(((Active*)*it)->alterables->values.get(1), 128));
        }
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.sub(1, 2);
        }
    }
    event_2747_85_end: ;
}
void Frames::event_func_21753()
{
    // event 2748_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_magister_s_mission_to_lilac_1)) goto event_2748_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (5))) goto event_2748_85_end;
        levelcardfade2_24_instances.clear_selection();
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) <= (0))) { it.deselect(); continue; }
        }
        if (!levelcardfade2_24_instances.has_selection()) goto event_2748_85_end;
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.add(0, 1);
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.set(1, 0);
        if (!group_pause_1) {
            group_pause_1 = true;
        }
    }
    event_2748_85_end: ;
}
void Frames::event_func_21754()
{
    // event 2749_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_magister_s_mission_to_lilac_1)) goto event_2749_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (6))) goto event_2749_85_end;
        if (!((global_values->get_int(3)%MathHelper()%16) == (0))) goto event_2749_85_end;
        FrameObject * single_instance_2749_85_0; single_instance_2749_85_0 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(npclilacbath_4232_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsheart_324(parent->x + 19, parent->y + 24), parent->layer);
                if (single_instance_2749_85_0 == NULL)
                    single_instance_2749_85_0 = new_obj;
            }
        }
        if (single_instance_2749_85_0 == NULL) {
            single_instance_2749_85_0 = add_object(create_effectsheart_324(0, 0), 0);
            single_instance_2749_85_0->destroy();
        }
        ((Active*)((Active*)single_instance_2749_85_0))->set_x(((Active*)single_instance_2749_85_0)->get_x()+randrange_event(60));
        ((Active*)((Active*)single_instance_2749_85_0))->alterables->values.set(0, ((Active*)single_instance_2749_85_0)->get_x());
        ((Active*)((Active*)single_instance_2749_85_0))->alterables->values.set(1, randrange_event(20));
    }
    event_2749_85_end: ;
}
void Frames::event_func_21755()
{
    // event 2750_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_magister_s_mission_to_lilac_1)) goto event_2750_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (6))) goto event_2750_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)) == (70))) goto event_2750_85_end;
        ((Active*)get_instance(npclilacbath_4232_instances))->force_frame(1);
    }
    event_2750_85_end: ;
}
void Frames::event_func_21756()
{
    // event 2751_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_magister_s_mission_to_lilac_1)) goto event_2751_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (6))) goto event_2751_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)) == (80))) goto event_2751_85_end;
        ((Active*)get_instance(npclilacbath_4232_instances))->force_frame(2);
    }
    event_2751_85_end: ;
}
void Frames::event_func_21757()
{
    // event 2752_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_magister_s_mission_to_lilac_1)) goto event_2752_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (6))) goto event_2752_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)) == (90))) goto event_2752_85_end;
        ((Active*)get_instance(npclilacbath_4232_instances))->force_frame(1);
    }
    event_2752_85_end: ;
}
void Frames::event_func_21758()
{
    // event 2753_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_magister_s_mission_to_lilac_1)) goto event_2753_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (6))) goto event_2753_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)) == (100))) goto event_2753_85_end;
        ((Active*)get_instance(npclilacbath_4232_instances))->force_frame(0);
    }
    event_2753_85_end: ;
}
void Frames::event_func_21759()
{
    // event 2754_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_magister_s_mission_to_lilac_1)) goto event_2754_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (6))) goto event_2754_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)) == (170))) goto event_2754_85_end;
        ((Active*)get_instance(npclilacbath_4232_instances))->restore_frame();
        ((Active*)get_instance(npclilacbath_4232_instances))->force_speed(10);
    }
    event_2754_85_end: ;
}
void Frames::event_func_21760()
{
    // event 2755_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_magister_s_mission_to_lilac_1)) goto event_2755_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (6))) goto event_2755_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)) == (190))) goto event_2755_85_end;
        media.play_id(SOUND_ITEM_SHIELDWATER_2_3, -1, 1);
        FrameObject * single_instance_2755_85_0; single_instance_2755_85_0 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(npclilacbath_4232_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectswatersplash_433(parent->x + 17, parent->y + 22), parent->layer);
                if (single_instance_2755_85_0 == NULL)
                    single_instance_2755_85_0 = new_obj;
            }
        }
        if (single_instance_2755_85_0 == NULL) {
            single_instance_2755_85_0 = add_object(create_effectswatersplash_433(0, 0), 0);
            single_instance_2755_85_0->destroy();
        }
        ((Active*)((Active*)single_instance_2755_85_0))->force_speed(15);
    }
    event_2755_85_end: ;
}
void Frames::event_func_21761()
{
    // event 2756_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_magister_s_mission_to_lilac_1)) goto event_2756_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (6))) goto event_2756_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)) == (220))) goto event_2756_85_end;
        functionmusic_231_instances.clear_selection();
        for (ObjectIterator it(functionmusic_231_instances); !it.end(); ++it) {
            ((ArrayObject*)*it)->set_string(str_fadeout_music_4000_166);
            ((ArrayObject*)*it)->data.x_pos++;
        }
    }
    event_2756_85_end: ;
}
void Frames::event_func_21762()
{
    // event 2757_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_magister_s_mission_to_lilac_1)) goto event_2757_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (6))) goto event_2757_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)) == (320))) goto event_2757_85_end;
        ((Active*)get_instance(dialogarrow_587_instances))->set_visible(false);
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
            group_pause_1 = false;
    
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(99);
        }
    }
    event_2757_85_end: ;
}
void Frames::event_func_21763()
{
    // event 2758_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_magister_s_mission_to_lilac_1)) goto event_2758_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (6))) goto event_2758_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)) > (320))) goto event_2758_85_end;
        levelcardfade2_24_instances.clear_selection();
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(128-get_min(((Active*)*it)->alterables->values.get(1), 128));
        }
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(1, 1);
        }
    }
    event_2758_85_end: ;
}
void Frames::event_func_21764()
{
    // event 2759_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_magister_s_mission_to_lilac_1)) goto event_2759_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (6))) goto event_2759_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)) > (320))) goto event_2759_85_end;
        levelcardfade2_24_instances.clear_selection();
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) >= (128))) { it.deselect(); continue; }
        }
        if (!levelcardfade2_24_instances.has_selection()) goto event_2759_85_end;
        playerskinsashhair_434_instances.clear_selection();
        for (ObjectIterator it(playerskinsashhair_434_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(0);
        }
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.add(0, 1);
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.set(1, 0);
        controllermusic_133_instances.clear_selection();
        for (ObjectIterator it(controllermusic_133_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(10, 0);
        }
        functionmusic_231_instances.clear_selection();
        for (ObjectIterator it(functionmusic_231_instances); !it.end(); ++it) {
            ((ArrayObject*)*it)->set_string(str_play_music_82+global_strings->get(5)+str__80);
            ((ArrayObject*)*it)->data.x_pos++;
        }
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(12, 3);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(0, 670);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(1, 2508);
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(0);
            ((Active*)*it)->set_x(990);
        }
        ((Active*)get_instance(npcneera_2480_instances))->set_x(910);
        ((Active*)get_instance(themagister_2128_instances))->set_x(600);
        ((Active*)get_instance(themagister_2128_instances))->set_direction(16);
        ((Active*)get_instance(themagister_2128_instances))->force_frame(3);
    }
    event_2759_85_end: ;
}
void Frames::event_func_21765()
{
    // event 2760_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_magister_s_mission_to_lilac_1)) goto event_2760_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (7))) goto event_2760_85_end;
        levelcardfade2_24_instances.clear_selection();
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(128-get_min(((Active*)*it)->alterables->values.get(1), 128));
        }
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.sub(1, 2);
        }
    }
    event_2760_85_end: ;
}
void Frames::event_func_21766()
{
    // event 2761_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_magister_s_mission_to_lilac_1)) goto event_2761_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (7))) goto event_2761_85_end;
        levelcardfade2_24_instances.clear_selection();
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) <= (0))) { it.deselect(); continue; }
        }
        if (!levelcardfade2_24_instances.has_selection()) goto event_2761_85_end;
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.add(0, 1);
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.set(1, 0);
        if (!group_pause_1) {
            group_pause_1 = true;
        }
    }
    event_2761_85_end: ;
}
void Frames::event_func_21767()
{
    // event 2762_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_magister_s_mission_to_lilac_1)) goto event_2762_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (8))) goto event_2762_85_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(1);
            ((Active*)*it)->set_direction(16);
            ((Active*)*it)->set_x(((Active*)*it)->get_x()-3);
            ((Active*)*it)->force_speed(30);
        }
        playerskinsashhair_434_instances.clear_selection();
        for (ObjectIterator it(playerskinsashhair_434_instances); !it.end(); ++it) {
            ((Active*)*it)->force_speed(35);
        }
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->restore_frame();
        }
    }
    event_2762_85_end: ;
}
void Frames::event_func_21768()
{
    // event 2763_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_magister_s_mission_to_lilac_1)) goto event_2763_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (8))) goto event_2763_85_end;
        if (!((((Active*)get_instance(npcneera_2480_instances))->get_x()) >= (((Active*)get_instance(themagister_2128_instances))->get_x()+60))) goto event_2763_85_end;
        ((Active*)get_instance(npcneera_2480_instances))->set_direction(17);
        ((Active*)get_instance(npcneera_2480_instances))->force_animation(1);
        ((Active*)get_instance(npcneera_2480_instances))->set_x(((Active*)get_instance(npcneera_2480_instances))->get_x()-3);
        ((Active*)get_instance(npcneera_2480_instances))->restore_frame();
    }
    event_2763_85_end: ;
}
void Frames::event_func_21769()
{
    // event 2764_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_magister_s_mission_to_lilac_1)) goto event_2764_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (8))) goto event_2764_85_end;
        if (!((((Active*)get_instance(npcneera_2480_instances))->get_x()) < (((Active*)get_instance(themagister_2128_instances))->get_x()+60))) goto event_2764_85_end;
        ((Active*)get_instance(npcneera_2480_instances))->set_direction(0);
        ((Active*)get_instance(npcneera_2480_instances))->force_animation(5);
        ((Active*)get_instance(npcneera_2480_instances))->force_frame(3);
    }
    event_2764_85_end: ;
}
void Frames::event_func_21770()
{
    // event 2765_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_magister_s_mission_to_lilac_1)) goto event_2765_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (8))) goto event_2765_85_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_x()) < (((Active*)get_instance(themagister_2128_instances))->get_x()+110))) { it.deselect(); continue; }
        }
        if (!playerskinsash_435_instances.has_selection()) goto event_2765_85_end;
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(40);
            ((Active*)*it)->restore_speed();
        }
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.add(0, 1);
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.set(1, 0);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(4, 225);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(7, 1);
    }
    event_2765_85_end: ;
}
void Frames::event_func_21771()
{
    // event 2766_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_magister_s_mission_to_lilac_1)) goto event_2766_85_end;
        if (!(((Active*)get_instance(dialogbox_585_instances))->alterables->flags.is_on(0))) goto event_2766_85_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) >= (225))) goto event_2766_85_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) < (230))) goto event_2766_85_end;
        if (!(((Active*)get_instance(dialogarrow_587_instances))->flags & VISIBLE)) goto event_2766_85_end;
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.add(4, 1);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(7, 1);
        ((Active*)get_instance(dialogarrow_587_instances))->set_visible(false);
    }
    event_2766_85_end: ;
}
void Frames::event_func_21772()
{
    // event 2767_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_magister_s_mission_to_lilac_1)) goto event_2767_85_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) == (228))) goto event_2767_85_end;
        if (not_always_2767_85 > loop_count) {
            not_always_2767_85 = loop_count + 2;
            goto event_2767_85_end;
        }
        not_always_2767_85 = loop_count + 2;
        ((Active*)get_instance(dialogbox2_586_instances))->set_y(((Active*)get_instance(dialogbox2_586_instances))->get_y()+20);
        ((Active*)get_instance(dialogbox_585_instances))->force_frame(3);
    }
    event_2767_85_end: ;
}
void Frames::event_func_21773()
{
    // event 2768_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_magister_s_mission_to_lilac_1)) goto event_2768_85_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) == (230))) goto event_2768_85_end;
        if (not_always_2768_85 > loop_count) {
            not_always_2768_85 = loop_count + 2;
            goto event_2768_85_end;
        }
        not_always_2768_85 = loop_count + 2;
        ((Active*)get_instance(dialogbox2_586_instances))->set_y(((Active*)get_instance(dialogbox2_586_instances))->get_y()-20);
        ((Active*)get_instance(dialogbox_585_instances))->force_frame(0);
    }
    event_2768_85_end: ;
}
void Frames::event_func_21774()
{
    // event 2769_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_magister_s_mission_to_lilac_1)) goto event_2769_85_end;
        if (!(((Active*)get_instance(dialogbox_585_instances))->alterables->flags.is_on(0))) goto event_2769_85_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) >= (230))) goto event_2769_85_end;
        if (!(((Active*)get_instance(dialogarrow_587_instances))->flags & VISIBLE)) goto event_2769_85_end;
        ((Active*)get_instance(dialogarrow_587_instances))->set_visible(false);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(5, 0);
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.add(0, 1);
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.set(1, 0);
        media.stop_channel(20-1);
    }
    event_2769_85_end: ;
}
void Frames::event_func_21775()
{
    // event 2770_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_magister_s_mission_to_lilac_1)) goto event_2770_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (10))) goto event_2770_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)) == (20))) goto event_2770_85_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(10);
            ((Active*)*it)->restore_frame();
            ((Active*)*it)->restore_speed();
        }
    }
    event_2770_85_end: ;
}
void Frames::event_func_21776()
{
    // event 2771_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_magister_s_mission_to_lilac_1)) goto event_2771_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (10))) goto event_2771_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)) > (50))) goto event_2771_85_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(40);
            ((Active*)*it)->force_frame(36);
        }
        playerskinsashhair_434_instances.clear_selection();
        for (ObjectIterator it(playerskinsashhair_434_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(128);
        }
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.add(0, 1);
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.set(1, 0);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.add(4, 1);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(7, 1);
    }
    event_2771_85_end: ;
}
void Frames::event_func_21777()
{
    // event 2772_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_magister_s_mission_to_lilac_1)) goto event_2772_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (12))) goto event_2772_85_end;
        if (not_always_2772_85 > loop_count) {
            not_always_2772_85 = loop_count + 2;
            goto event_2772_85_end;
        }
        not_always_2772_85 = loop_count + 2;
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
        }
    }
    event_2772_85_end: ;
}
void Frames::event_func_21778()
{
    // event 2773_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_magister_s_mission_to_lilac_1)) goto event_2773_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (12))) goto event_2773_85_end;
        levelcardfade2_24_instances.clear_selection();
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(128-get_min(((Active*)*it)->alterables->values.get(1), 128));
        }
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(1, 1);
        }
    }
    event_2773_85_end: ;
}
void Frames::event_func_21779()
{
    // event 2774_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_magister_s_mission_to_lilac_1)) goto event_2774_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (12))) goto event_2774_85_end;
        levelcardfade2_24_instances.clear_selection();
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) >= (128))) { it.deselect(); continue; }
        }
        if (!levelcardfade2_24_instances.has_selection()) goto event_2774_85_end;
        global_values->set(4, 0);
        next_frame = 50 + 0;    
    
        ((Active*)get_instance(playerothers_128_instances))->alterables->values.set(3, 0);
        ((Active*)get_instance(playerothers_128_instances))->alterables->values.set(4, 0);
        ((Active*)get_instance(playerothers_128_instances))->alterables->values.set(1, ((ArrayObject*)get_instance(savedata_28_instances))->get_value(1, 3));
    }
    event_2774_85_end: ;
}
void Frames::event_func_21780()
{
    // event 2776_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_lilac_the_dragonblood_1)) goto event_2776_85_end;
        npcpangu_3096_instances.clear_selection();
        for (ObjectIterator it(npcpangu_3096_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(((Active*)*it)->alterables->values.get(10)+sin_deg(((Active*)*it)->alterables->values.get(9))*8);
        }
        npchologram2_3097_instances.clear_selection();
        for (ObjectIterator it(npchologram2_3097_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_single(npcpangu_3096_instances, it.current_index));
            if (parent == NULL) goto pos_end_2776_85_0;
            ((Active*)*it)->set_global_position(parent->get_x() + 0, parent->get_y() + 0);
            pos_end_2776_85_0: ;
        }
        npchologram1_3083_instances.clear_selection();
        for (ObjectIterator it(npchologram1_3083_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_single(npchologram2_3097_instances, it.current_index));
            if (parent == NULL) goto pos_end_2776_85_1;
            ((Active*)*it)->set_global_position(parent->get_action_x() + 0, parent->get_action_y() + 0);
            pos_end_2776_85_1: ;
        }
    }
    event_2776_85_end: ;
}
void Frames::event_func_21781()
{
    // event 2777_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_lilac_the_dragonblood_1)) goto event_2777_85_end;
        npcpangu_3096_instances.clear_selection();
        for (ObjectIterator it(npcpangu_3096_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(1))) { it.deselect(); continue; }
        }
        if (!npcpangu_3096_instances.has_selection()) goto event_2777_85_end;
        for (ObjectIterator it(npcpangu_3096_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(3, 2);
            ((Active*)*it)->alterables->values.add(8, 2);
            ((Active*)*it)->alterables->values.add(9, 2);
        }
    }
    event_2777_85_end: ;
}
void Frames::event_func_21782()
{
    // event 2778_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_lilac_the_dragonblood_1)) goto event_2778_85_end;
        npcpangu_3096_instances.clear_selection();
        for (ObjectIterator it(npcpangu_3096_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(11)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(14)) == (1))) { it.deselect(); continue; }
        }
        if (!npcpangu_3096_instances.has_selection()) goto event_2778_85_end;
        npcpanguleftarm_3098_instances.clear_selection();
        for (ObjectIterator it(npcpanguleftarm_3098_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)get_single(npcpangu_3096_instances, it.current_index, default_active_instance))->get_action_x()+cos_deg(sin_deg(((Active*)get_single(npcpangu_3096_instances, it.current_index, default_active_instance))->alterables->values.get(3)-((Active*)*it)->alterables->values.get(0)*15)*((Active*)get_single(npcpangu_3096_instances, it.current_index, default_active_instance))->alterables->values.get(6)+((Active*)get_single(npcpangu_3096_instances, it.current_index, default_active_instance))->alterables->values.get(4))*((Active*)*it)->alterables->values.get(0)*6);
            ((Active*)*it)->set_y(((Active*)get_single(npcpangu_3096_instances, it.current_index, default_active_instance))->get_action_y()+sin_deg(sin_deg(((Active*)get_single(npcpangu_3096_instances, it.current_index, default_active_instance))->alterables->values.get(3)-((Active*)*it)->alterables->values.get(0)*15)*((Active*)get_single(npcpangu_3096_instances, it.current_index, default_active_instance))->alterables->values.get(6)+((Active*)get_single(npcpangu_3096_instances, it.current_index, default_active_instance))->alterables->values.get(4))*((Active*)*it)->alterables->values.get(0)*6);
            ((Active*)*it)->set_angle(sin_deg(((Active*)get_single(npcpangu_3096_instances, it.current_index, default_active_instance))->alterables->values.get(3)-((Active*)*it)->alterables->values.get(0)*20)*(0-((Active*)get_single(npcpangu_3096_instances, it.current_index, default_active_instance))->alterables->values.get(6)-((Active*)*it)->alterables->values.get(0)*4)-((Active*)get_single(npcpangu_3096_instances, it.current_index, default_active_instance))->alterables->values.get(4), 0);
        }
        npcpangurightarm_3099_instances.clear_selection();
        for (ObjectIterator it(npcpangurightarm_3099_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)get_single(npcpangu_3096_instances, it.current_index, default_active_instance))->get_action_x()+28+cos_deg(sin_deg(((Active*)get_single(npcpangu_3096_instances, it.current_index, default_active_instance))->alterables->values.get(8)-((Active*)get_single(npcpanguleftarm_3098_instances, it.current_index, default_active_instance))->alterables->values.get(0)*15)*((Active*)get_single(npcpangu_3096_instances, it.current_index, default_active_instance))->alterables->values.get(7)+((Active*)get_single(npcpangu_3096_instances, it.current_index, default_active_instance))->alterables->values.get(5))*((Active*)get_single(npcpanguleftarm_3098_instances, it.current_index, default_active_instance))->alterables->values.get(0)*6);
            ((Active*)*it)->set_y(((Active*)get_single(npcpangu_3096_instances, it.current_index, default_active_instance))->get_action_y()-1+sin_deg(sin_deg(((Active*)get_single(npcpangu_3096_instances, it.current_index, default_active_instance))->alterables->values.get(8)-((Active*)get_single(npcpanguleftarm_3098_instances, it.current_index, default_active_instance))->alterables->values.get(0)*15)*((Active*)get_single(npcpangu_3096_instances, it.current_index, default_active_instance))->alterables->values.get(7)+((Active*)get_single(npcpangu_3096_instances, it.current_index, default_active_instance))->alterables->values.get(5))*((Active*)get_single(npcpanguleftarm_3098_instances, it.current_index, default_active_instance))->alterables->values.get(0)*6);
            ((Active*)*it)->set_angle(sin_deg(((Active*)get_single(npcpangu_3096_instances, it.current_index, default_active_instance))->alterables->values.get(8)-((Active*)get_single(npcpanguleftarm_3098_instances, it.current_index, default_active_instance))->alterables->values.get(0)*20)*(0-((Active*)get_single(npcpangu_3096_instances, it.current_index, default_active_instance))->alterables->values.get(7)-((Active*)*it)->alterables->values.get(0)*4)-((Active*)get_single(npcpangu_3096_instances, it.current_index, default_active_instance))->alterables->values.get(5), 0);
        }
        for (ObjectIterator it(npcpangu_3096_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(0);
        }
        for (ObjectIterator it(npcpanguleftarm_3098_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(0);
        }
        for (ObjectIterator it(npcpangurightarm_3099_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(0);
        }
    }
    event_2778_85_end: ;
}
void Frames::event_func_21783()
{
    // event 2779_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_lilac_the_dragonblood_1)) goto event_2779_85_end;
        npcpangu_3096_instances.clear_selection();
        for (ObjectIterator it(npcpangu_3096_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(11)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(14)) == (-1))) { it.deselect(); continue; }
        }
        if (!npcpangu_3096_instances.has_selection()) goto event_2779_85_end;
        for (ObjectIterator it(npcpangu_3096_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(16);
        }
        npcpanguleftarm_3098_instances.clear_selection();
        for (ObjectIterator it(npcpanguleftarm_3098_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)get_single(npcpangu_3096_instances, it.current_index, default_active_instance))->get_action_x()-28+cos_deg(sin_deg(((Active*)get_single(npcpangu_3096_instances, it.current_index, default_active_instance))->alterables->values.get(3)-((Active*)*it)->alterables->values.get(0)*15)*((Active*)get_single(npcpangu_3096_instances, it.current_index, default_active_instance))->alterables->values.get(6)+((Active*)get_single(npcpangu_3096_instances, it.current_index, default_active_instance))->alterables->values.get(4))*((Active*)*it)->alterables->values.get(0)*6);
            ((Active*)*it)->set_y(((Active*)get_single(npcpangu_3096_instances, it.current_index, default_active_instance))->get_action_y()+sin_deg(sin_deg(((Active*)get_single(npcpangu_3096_instances, it.current_index, default_active_instance))->alterables->values.get(3)-((Active*)*it)->alterables->values.get(0)*15)*((Active*)get_single(npcpangu_3096_instances, it.current_index, default_active_instance))->alterables->values.get(6)+((Active*)get_single(npcpangu_3096_instances, it.current_index, default_active_instance))->alterables->values.get(4))*((Active*)*it)->alterables->values.get(0)*6);
            ((Active*)*it)->set_angle(sin_deg(((Active*)get_single(npcpangu_3096_instances, it.current_index, default_active_instance))->alterables->values.get(3)-((Active*)*it)->alterables->values.get(0)*20)*(0-((Active*)get_single(npcpangu_3096_instances, it.current_index, default_active_instance))->alterables->values.get(6)-((Active*)*it)->alterables->values.get(0)*4)-((Active*)get_single(npcpangu_3096_instances, it.current_index, default_active_instance))->alterables->values.get(4), 0);
            ((Active*)*it)->set_direction(16);
        }
        npcpangurightarm_3099_instances.clear_selection();
        for (ObjectIterator it(npcpangurightarm_3099_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)get_single(npcpangu_3096_instances, it.current_index, default_active_instance))->get_action_x()+cos_deg(sin_deg(((Active*)get_single(npcpangu_3096_instances, it.current_index, default_active_instance))->alterables->values.get(8)-((Active*)get_single(npcpanguleftarm_3098_instances, it.current_index, default_active_instance))->alterables->values.get(0)*15)*((Active*)get_single(npcpangu_3096_instances, it.current_index, default_active_instance))->alterables->values.get(7)+((Active*)get_single(npcpangu_3096_instances, it.current_index, default_active_instance))->alterables->values.get(5))*((Active*)get_single(npcpanguleftarm_3098_instances, it.current_index, default_active_instance))->alterables->values.get(0)*6);
            ((Active*)*it)->set_y(((Active*)get_single(npcpangu_3096_instances, it.current_index, default_active_instance))->get_action_y()-1+sin_deg(sin_deg(((Active*)get_single(npcpangu_3096_instances, it.current_index, default_active_instance))->alterables->values.get(8)-((Active*)get_single(npcpanguleftarm_3098_instances, it.current_index, default_active_instance))->alterables->values.get(0)*15)*((Active*)get_single(npcpangu_3096_instances, it.current_index, default_active_instance))->alterables->values.get(7)+((Active*)get_single(npcpangu_3096_instances, it.current_index, default_active_instance))->alterables->values.get(5))*((Active*)get_single(npcpanguleftarm_3098_instances, it.current_index, default_active_instance))->alterables->values.get(0)*6);
            ((Active*)*it)->set_angle(sin_deg(((Active*)get_single(npcpangu_3096_instances, it.current_index, default_active_instance))->alterables->values.get(8)-((Active*)get_single(npcpanguleftarm_3098_instances, it.current_index, default_active_instance))->alterables->values.get(0)*20)*(0-((Active*)get_single(npcpangu_3096_instances, it.current_index, default_active_instance))->alterables->values.get(7)-((Active*)*it)->alterables->values.get(0)*4)-((Active*)get_single(npcpangu_3096_instances, it.current_index, default_active_instance))->alterables->values.get(5), 0);
            ((Active*)*it)->set_direction(16);
        }
    }
    event_2779_85_end: ;
}
void Frames::event_func_21784()
{
    // event 2780_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_lilac_the_dragonblood_1)) goto event_2780_85_end;
        npcpanguleftarm_3098_instances.clear_selection();
        for (ObjectIterator it(npcpanguleftarm_3098_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (npcpanguleftarm_3098_instances.size()-1))) { it.deselect(); continue; }
        }
        if (!npcpanguleftarm_3098_instances.has_selection()) goto event_2780_85_end;
        for (ObjectIterator it(npcpanguleftarm_3098_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(1);
        }
    }
    event_2780_85_end: ;
}
void Frames::event_func_21785()
{
    // event 2781_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_lilac_the_dragonblood_1)) goto event_2781_85_end;
        npcpangurightarm_3099_instances.clear_selection();
        for (ObjectIterator it(npcpangurightarm_3099_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (npcpangurightarm_3099_instances.size()-1))) { it.deselect(); continue; }
        }
        if (!npcpangurightarm_3099_instances.has_selection()) goto event_2781_85_end;
        for (ObjectIterator it(npcpangurightarm_3099_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(1);
        }
    }
    event_2781_85_end: ;
}
void Frames::event_func_21786()
{
    // event 2782_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_lilac_the_dragonblood_1)) goto event_2782_85_end;
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.add(1, 1);
    }
    event_2782_85_end: ;
}
void Frames::event_func_21787()
{
    // event 2783_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_lilac_the_dragonblood_1 && group_main_engine_level_specific_methods_cutscenes_lilac_the_dragonblood_dragon_scientist_1)) goto event_2783_85_end;
        waterfallback_1032_instances.clear_selection();
        for (ObjectIterator it(waterfallback_1032_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame((global_values->get_int(3)/MathHelper()/6)%MathHelper()%8);
        }
        waterfallfront_1077_instances.clear_selection();
        for (ObjectIterator it(waterfallfront_1077_instances); !it.end(); ++it) {
            ((Active*)*it)->set_layer(((Active*)*it)->alterables->values.get(0)-1);
            ((Active*)*it)->force_frame(((global_values->get_int(3)+3)/MathHelper()/6)%MathHelper()%8);
        }
    }
    event_2783_85_end: ;
}
void Frames::event_func_21788()
{
    // event 2784_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_lilac_the_dragonblood_1 && group_main_engine_level_specific_methods_cutscenes_lilac_the_dragonblood_dragon_scientist_1)) goto event_2784_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (0))) goto event_2784_85_end;
        if (once_condition_2784_85) goto event_2784_85_end;
        once_condition_2784_85 = true;
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(12, 3);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(0, 224);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(1, 6380);
        media.play_id(SOUND_WATERFALL_153, 29-1, 0);
        media.set_channel_volume(29-1, 50);
        npchologram1_3083_instances.clear_selection();
        for (ObjectIterator it(npchologram1_3083_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
        }
        npchologram2_3097_instances.clear_selection();
        for (ObjectIterator it(npchologram2_3097_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
        }
    }
    event_2784_85_end: ;
}
void Frames::event_func_21789()
{
    // event 2785_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_lilac_the_dragonblood_1 && group_main_engine_level_specific_methods_cutscenes_lilac_the_dragonblood_dragon_scientist_1)) goto event_2785_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (0))) goto event_2785_85_end;
        levelcardfade2_24_instances.clear_selection();
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(((Active*)*it)->blend_color.get_semi_transparency()+4);
        }
    }
    event_2785_85_end: ;
}
void Frames::event_func_21790()
{
    // event 2786_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_lilac_the_dragonblood_1 && group_main_engine_level_specific_methods_cutscenes_lilac_the_dragonblood_dragon_scientist_1)) goto event_2786_85_end;
        if (!((((Active*)get_instance(levelcardfade2_24_instances, default_active_instance))->blend_color.get_semi_transparency()) >= (128))) goto event_2786_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (0))) goto event_2786_85_end;
        levelcardfade2_24_instances.clear_selection();
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        if (!group_pause_1) {
            group_pause_1 = true;
        }
    }
    event_2786_85_end: ;
}
void Frames::event_func_21791()
{
    // event 2787_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_lilac_the_dragonblood_1 && group_main_engine_level_specific_methods_cutscenes_lilac_the_dragonblood_dragon_scientist_1)) goto event_2787_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (0))) goto event_2787_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)) < (330))) goto event_2787_85_end;
        npcpangu_3096_instances.clear_selection();
        for (ObjectIterator it(npcpangu_3096_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(10, ((Active*)get_instance(playerskinsash_435_instances, it.current_index, default_active_instance))->get_y()-80);
            ((Active*)*it)->set_x(((Active*)get_instance(playerskinsash_435_instances, it.current_index, default_active_instance))->get_x()+90);
        }
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(6475);
            ((Active*)*it)->set_x(440);
            ((Active*)*it)->set_visible(true);
            ((Active*)*it)->force_animation(40);
            ((Active*)*it)->set_direction(0);
            ((Active*)*it)->force_frame(0);
        }
    }
    event_2787_85_end: ;
}
void Frames::event_func_21792()
{
    // event 2788_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_lilac_the_dragonblood_1 && group_main_engine_level_specific_methods_cutscenes_lilac_the_dragonblood_dragon_scientist_1)) goto event_2788_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (0))) goto event_2788_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)) > (64))) goto event_2788_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)) < (330))) goto event_2788_85_end;
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.add(0, 1);
    }
    event_2788_85_end: ;
}
void Frames::event_func_21793()
{
    // event 2789_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_lilac_the_dragonblood_1 && group_main_engine_level_specific_methods_cutscenes_lilac_the_dragonblood_dragon_scientist_1)) goto event_2789_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (0))) goto event_2789_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)) > (330))) goto event_2789_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)) < (370))) goto event_2789_85_end;
        npcpangu_3096_instances.clear_selection();
        for (ObjectIterator it(npcpangu_3096_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->get_x()+2);
        }
    }
    event_2789_85_end: ;
}
void Frames::event_func_21794()
{
    // event 2790_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_lilac_the_dragonblood_1 && group_main_engine_level_specific_methods_cutscenes_lilac_the_dragonblood_dragon_scientist_1)) goto event_2790_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (0))) goto event_2790_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)) == (400))) goto event_2790_85_end;
        npchologram1_3083_instances.clear_selection();
        for (ObjectIterator it(npchologram1_3083_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(1);
            ((Active*)*it)->set_visible(true);
        }
        media.play_id(SOUND_PLBLOCK_APPEAR_328, -1, 1);
        npchologram2_3097_instances.clear_selection();
        for (ObjectIterator it(npchologram2_3097_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(4);
            ((Active*)*it)->set_visible(true);
        }
    }
    event_2790_85_end: ;
}
void Frames::event_func_21795()
{
    // event 2791_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_lilac_the_dragonblood_1 && group_main_engine_level_specific_methods_cutscenes_lilac_the_dragonblood_dragon_scientist_1)) goto event_2791_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (0))) goto event_2791_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)) == (420))) goto event_2791_85_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(28);
        }
    }
    event_2791_85_end: ;
}
void Frames::event_func_21796()
{
    // event 2792_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_lilac_the_dragonblood_1 && group_main_engine_level_specific_methods_cutscenes_lilac_the_dragonblood_dragon_scientist_1)) goto event_2792_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (0))) goto event_2792_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)) > (430))) goto event_2792_85_end;
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(4, 233);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(7, 1);
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.add(0, 1);
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.set(1, 0);
    }
    event_2792_85_end: ;
}
void Frames::event_func_21797()
{
    // event 2793_85
    bool or_result_2793_85 = false;
    bool or_temp_result_2793_85_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_lilac_the_dragonblood_1 && group_main_engine_level_specific_methods_cutscenes_lilac_the_dragonblood_dragon_scientist_1)) goto or_event_2793_85_0_end;
        inputsp1_21_instances.clear_selection();
        for (ObjectIterator it(inputsp1_21_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(12)) == (1))) { it.deselect(); continue; }
        }
        if (!inputsp1_21_instances.has_selection()) goto or_event_2793_85_0_end;
        or_result_2793_85 = true;
        or_temp_result_2793_85_0 = true;
    }
    or_event_2793_85_0_end: ;
    inputsp1_21_instances.clear_saved_selection();
    if (or_temp_result_2793_85_0) {
        inputsp1_21_instances.save_selection();
    }
    // event 2793_85
    bool or_temp_result_2793_85_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_lilac_the_dragonblood_1 && group_main_engine_level_specific_methods_cutscenes_lilac_the_dragonblood_dragon_scientist_1)) goto or_event_2793_85_1_end;
        inputsp1_21_instances.clear_selection();
        for (ObjectIterator it(inputsp1_21_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(13)) == (1))) { it.deselect(); continue; }
        }
        if (!inputsp1_21_instances.has_selection()) goto or_event_2793_85_1_end;
        or_result_2793_85 = true;
        or_temp_result_2793_85_1 = true;
    }
    or_event_2793_85_1_end: ;
    if (or_temp_result_2793_85_1) {
        inputsp1_21_instances.save_selection();
    }
    // event 2793_85
    bool or_temp_result_2793_85_2 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_lilac_the_dragonblood_1 && group_main_engine_level_specific_methods_cutscenes_lilac_the_dragonblood_dragon_scientist_1)) goto or_event_2793_85_2_end;
        inputsp1_21_instances.clear_selection();
        for (ObjectIterator it(inputsp1_21_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(14)) == (1))) { it.deselect(); continue; }
        }
        if (!inputsp1_21_instances.has_selection()) goto or_event_2793_85_2_end;
        or_result_2793_85 = true;
        or_temp_result_2793_85_2 = true;
        or_event_2793_85_2_end: ;
        if (or_temp_result_2793_85_2) {
            inputsp1_21_instances.save_selection();
        }
        if (!or_result_2793_85) goto or_final_or_event_2793_85_2_end;
        inputsp1_21_instances.empty_selection();
        if (or_temp_result_2793_85_0 || or_temp_result_2793_85_1 || or_temp_result_2793_85_2) {
            inputsp1_21_instances.restore_selection();
        }
        dialogbox_585_instances.clear_selection();
        for (ObjectIterator it(dialogbox_585_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(0);
        }
    }
    or_final_or_event_2793_85_2_end: ;
}
void Frames::event_func_21798()
{
    // event 2794_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_lilac_the_dragonblood_1 && group_main_engine_level_specific_methods_cutscenes_lilac_the_dragonblood_dragon_scientist_1)) goto event_2794_85_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(5)) > (0))) goto event_2794_85_end;
        npchologram1_3083_instances.clear_selection();
        for (ObjectIterator it(npchologram1_3083_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_directions(2))) { it.deselect(); continue; }
        }
        if (!npchologram1_3083_instances.has_selection()) goto event_2794_85_end;
        if (!media.is_channel_playing(20-1)) goto event_2794_85_end;
        if (!((global_values->get_int(3)%MathHelper()%6) == (0))) goto event_2794_85_end;
        for (ObjectIterator it(npchologram1_3083_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(6)+(((Active*)*it)->get_frame()+1+randrange_event(2))%MathHelper()%3);
        }
    }
    event_2794_85_end: ;
}
void Frames::event_func_21799()
{
    // event 2795_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_lilac_the_dragonblood_1 && group_main_engine_level_specific_methods_cutscenes_lilac_the_dragonblood_dragon_scientist_1)) goto event_2795_85_end;
        if (!(!media.is_channel_playing(20-1))) goto event_2795_85_end;
        if (!((((Active*)get_instance(npchologram1_3083_instances, default_active_instance))->get_frame()%MathHelper()%4) > (0))) goto event_2795_85_end;
        npchologram1_3083_instances.clear_selection();
        for (ObjectIterator it(npchologram1_3083_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_directions(2))) { it.deselect(); continue; }
        }
        if (!npchologram1_3083_instances.has_selection()) goto event_2795_85_end;
        for (ObjectIterator it(npchologram1_3083_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((Active*)*it)->get_frame()-1);
        }
    }
    event_2795_85_end: ;
}
void Frames::event_func_21800()
{
    // event 2796_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_lilac_the_dragonblood_1 && group_main_engine_level_specific_methods_cutscenes_lilac_the_dragonblood_dragon_scientist_1)) goto event_2796_85_end;
        if (!(((Active*)get_instance(dialogbox_585_instances))->alterables->flags.is_on(0))) goto event_2796_85_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) >= (233))) goto event_2796_85_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) < (235))) goto event_2796_85_end;
        if (!(((Active*)get_instance(dialogarrow_587_instances))->flags & VISIBLE)) goto event_2796_85_end;
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.add(4, 1);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(7, 1);
        ((Active*)get_instance(dialogarrow_587_instances))->set_visible(false);
    }
    event_2796_85_end: ;
}
void Frames::event_func_21801()
{
    // event 2797_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_lilac_the_dragonblood_1 && group_main_engine_level_specific_methods_cutscenes_lilac_the_dragonblood_dragon_scientist_1)) goto event_2797_85_end;
        if (!(((Active*)get_instance(dialogbox_585_instances))->alterables->flags.is_on(0))) goto event_2797_85_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) == (235))) goto event_2797_85_end;
        if (!(((Active*)get_instance(dialogarrow_587_instances))->flags & VISIBLE)) goto event_2797_85_end;
        ((Active*)get_instance(dialogarrow_587_instances))->set_visible(false);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(5, 0);
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.add(0, 1);
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.set(1, 0);
        media.stop_channel(20-1);
    }
    event_2797_85_end: ;
}
void Frames::event_func_21802()
{
    // event 2798_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_lilac_the_dragonblood_1 && group_main_engine_level_specific_methods_cutscenes_lilac_the_dragonblood_dragon_scientist_1)) goto event_2798_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (2))) goto event_2798_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)) == (15))) goto event_2798_85_end;
        npchologram1_3083_instances.clear_selection();
        for (ObjectIterator it(npchologram1_3083_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(4);
            ((Active*)*it)->restore_frame();
            ((Active*)*it)->restore_speed();
        }
    }
    event_2798_85_end: ;
}
void Frames::event_func_21803()
{
    // event 2799_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_lilac_the_dragonblood_1 && group_main_engine_level_specific_methods_cutscenes_lilac_the_dragonblood_dragon_scientist_1)) goto event_2799_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (2))) goto event_2799_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)) == (60))) goto event_2799_85_end;
        npchologram1_3083_instances.clear_selection();
        for (ObjectIterator it(npchologram1_3083_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(1);
            ((Active*)*it)->force_speed(0);
        }
        media.play_id(SOUND_PLBLOCK_APPEAR_328, -1, 1);
    }
    event_2799_85_end: ;
}
void Frames::event_func_21804()
{
    // event 2800_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_lilac_the_dragonblood_1 && group_main_engine_level_specific_methods_cutscenes_lilac_the_dragonblood_dragon_scientist_1)) goto event_2800_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (2))) goto event_2800_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)) > (90))) goto event_2800_85_end;
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.add(0, 1);
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.set(1, 0);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.add(4, 1);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(7, 1);
    }
    event_2800_85_end: ;
}
void Frames::event_func_21805()
{
    // event 2801_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_lilac_the_dragonblood_1 && group_main_engine_level_specific_methods_cutscenes_lilac_the_dragonblood_dragon_scientist_1)) goto event_2801_85_end;
        if (!(((Active*)get_instance(dialogbox_585_instances))->alterables->flags.is_on(0))) goto event_2801_85_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) >= (236))) goto event_2801_85_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) < (238))) goto event_2801_85_end;
        if (!(((Active*)get_instance(dialogarrow_587_instances))->flags & VISIBLE)) goto event_2801_85_end;
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.add(4, 1);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(7, 1);
        ((Active*)get_instance(dialogarrow_587_instances))->set_visible(false);
    }
    event_2801_85_end: ;
}
void Frames::event_func_21806()
{
    // event 2802_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_lilac_the_dragonblood_1 && group_main_engine_level_specific_methods_cutscenes_lilac_the_dragonblood_dragon_scientist_1)) goto event_2802_85_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) == (235))) goto event_2802_85_end;
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(8, 1);
    }
    event_2802_85_end: ;
}
void Frames::event_func_21807()
{
    // event 2803_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_lilac_the_dragonblood_1 && group_main_engine_level_specific_methods_cutscenes_lilac_the_dragonblood_dragon_scientist_1)) goto event_2803_85_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) == (236))) goto event_2803_85_end;
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(8, 0);
    }
    event_2803_85_end: ;
}
void Frames::event_func_21808()
{
    // event 2804_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_lilac_the_dragonblood_1 && group_main_engine_level_specific_methods_cutscenes_lilac_the_dragonblood_dragon_scientist_1)) goto event_2804_85_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) == (237))) goto event_2804_85_end;
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(8, 1);
    }
    event_2804_85_end: ;
}
void Frames::event_func_21809()
{
    // event 2805_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_lilac_the_dragonblood_1 && group_main_engine_level_specific_methods_cutscenes_lilac_the_dragonblood_dragon_scientist_1)) goto event_2805_85_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) == (238))) goto event_2805_85_end;
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(8, 0);
    }
    event_2805_85_end: ;
}
void Frames::event_func_21810()
{
    // event 2806_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_lilac_the_dragonblood_1 && group_main_engine_level_specific_methods_cutscenes_lilac_the_dragonblood_dragon_scientist_1)) goto event_2806_85_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) == (238))) goto event_2806_85_end;
        if (once_condition_2806_85) goto event_2806_85_end;
        once_condition_2806_85 = true;
        ((Active*)get_instance(dialogbox2_586_instances))->set_y(((Active*)get_instance(dialogbox2_586_instances))->get_y()+20);
        ((Active*)get_instance(dialogbox_585_instances))->force_frame(3);
    }
    event_2806_85_end: ;
}
void Frames::event_func_21811()
{
    // event 2807_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_lilac_the_dragonblood_1 && group_main_engine_level_specific_methods_cutscenes_lilac_the_dragonblood_dragon_scientist_1)) goto event_2807_85_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) == (239))) goto event_2807_85_end;
        if (once_condition_2807_85) goto event_2807_85_end;
        once_condition_2807_85 = true;
        ((Active*)get_instance(dialogbox2_586_instances))->set_y(((Active*)get_instance(dialogbox2_586_instances))->get_y()-20);
        ((Active*)get_instance(dialogbox_585_instances))->force_frame(0);
    }
    event_2807_85_end: ;
}
void Frames::event_func_21812()
{
    // event 2808_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_lilac_the_dragonblood_1 && group_main_engine_level_specific_methods_cutscenes_lilac_the_dragonblood_dragon_scientist_1)) goto event_2808_85_end;
        if (!(((Active*)get_instance(dialogbox_585_instances))->alterables->flags.is_on(0))) goto event_2808_85_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) == (238))) goto event_2808_85_end;
        if (!(((Active*)get_instance(dialogarrow_587_instances))->flags & VISIBLE)) goto event_2808_85_end;
        ((Active*)get_instance(dialogarrow_587_instances))->set_visible(false);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(5, 0);
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.add(0, 1);
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.set(1, 0);
        media.stop_channel(20-1);
    }
    event_2808_85_end: ;
}
void Frames::event_func_21813()
{
    // event 2809_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_lilac_the_dragonblood_1 && group_main_engine_level_specific_methods_cutscenes_lilac_the_dragonblood_dragon_scientist_1)) goto event_2809_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (4))) goto event_2809_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)) == (15))) goto event_2809_85_end;
        npchologram1_3083_instances.clear_selection();
        for (ObjectIterator it(npchologram1_3083_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(5);
            ((Active*)*it)->restore_frame();
            ((Active*)*it)->restore_speed();
        }
    }
    event_2809_85_end: ;
}
void Frames::event_func_21814()
{
    // event 2810_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_lilac_the_dragonblood_1 && group_main_engine_level_specific_methods_cutscenes_lilac_the_dragonblood_dragon_scientist_1)) goto event_2810_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (4))) goto event_2810_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)) == (60))) goto event_2810_85_end;
        npchologram1_3083_instances.clear_selection();
        for (ObjectIterator it(npchologram1_3083_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(1);
            ((Active*)*it)->force_speed(0);
        }
        media.play_id(SOUND_PLBLOCK_APPEAR_328, -1, 1);
    }
    event_2810_85_end: ;
}
void Frames::event_func_21815()
{
    // event 2811_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_lilac_the_dragonblood_1 && group_main_engine_level_specific_methods_cutscenes_lilac_the_dragonblood_dragon_scientist_1)) goto event_2811_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (4))) goto event_2811_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)) > (90))) goto event_2811_85_end;
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.add(0, 1);
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.set(1, 0);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.add(4, 1);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(7, 1);
    }
    event_2811_85_end: ;
}
void Frames::event_func_21816()
{
    // event 2812_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_lilac_the_dragonblood_1 && group_main_engine_level_specific_methods_cutscenes_lilac_the_dragonblood_dragon_scientist_1)) goto event_2812_85_end;
        if (!(((Active*)get_instance(dialogbox_585_instances))->alterables->flags.is_on(0))) goto event_2812_85_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) == (239))) goto event_2812_85_end;
        if (!(((Active*)get_instance(dialogarrow_587_instances))->flags & VISIBLE)) goto event_2812_85_end;
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.add(4, 1);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(7, 1);
        ((Active*)get_instance(dialogarrow_587_instances))->set_visible(false);
    }
    event_2812_85_end: ;
}
void Frames::event_func_21817()
{
    // event 2813_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_lilac_the_dragonblood_1 && group_main_engine_level_specific_methods_cutscenes_lilac_the_dragonblood_dragon_scientist_1)) goto event_2813_85_end;
        if (!(((Active*)get_instance(dialogbox_585_instances))->alterables->flags.is_on(0))) goto event_2813_85_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) == (240))) goto event_2813_85_end;
        if (!(((Active*)get_instance(dialogarrow_587_instances))->flags & VISIBLE)) goto event_2813_85_end;
        ((Active*)get_instance(dialogarrow_587_instances))->set_visible(false);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(5, 0);
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.add(0, 1);
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.set(1, 0);
        media.stop_channel(20-1);
    }
    event_2813_85_end: ;
}
void Frames::event_func_21818()
{
    // event 2814_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_lilac_the_dragonblood_1 && group_main_engine_level_specific_methods_cutscenes_lilac_the_dragonblood_dragon_scientist_1)) goto event_2814_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (6))) goto event_2814_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)) == (15))) goto event_2814_85_end;
        npchologram1_3083_instances.clear_selection();
        for (ObjectIterator it(npchologram1_3083_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(6);
            ((Active*)*it)->restore_frame();
            ((Active*)*it)->restore_speed();
        }
    }
    event_2814_85_end: ;
}
void Frames::event_func_21819()
{
    // event 2815_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_lilac_the_dragonblood_1 && group_main_engine_level_specific_methods_cutscenes_lilac_the_dragonblood_dragon_scientist_1)) goto event_2815_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (6))) goto event_2815_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)) == (60))) goto event_2815_85_end;
        media.play_id(SOUND_PLBLOCK_APPEAR_328, -1, 1);
        npchologram1_3083_instances.clear_selection();
        for (ObjectIterator it(npchologram1_3083_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(1);
            ((Active*)*it)->force_frame(0);
        }
    }
    event_2815_85_end: ;
}
void Frames::event_func_21820()
{
    // event 2816_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_lilac_the_dragonblood_1 && group_main_engine_level_specific_methods_cutscenes_lilac_the_dragonblood_dragon_scientist_1)) goto event_2816_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (6))) goto event_2816_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)) > (90))) goto event_2816_85_end;
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.add(0, 1);
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.set(1, 0);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.add(4, 1);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(7, 1);
    }
    event_2816_85_end: ;
}
void Frames::event_func_21821()
{
    // event 2817_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_lilac_the_dragonblood_1 && group_main_engine_level_specific_methods_cutscenes_lilac_the_dragonblood_dragon_scientist_1)) goto event_2817_85_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) == (240))) goto event_2817_85_end;
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(8, 1);
    }
    event_2817_85_end: ;
}
void Frames::event_func_21822()
{
    // event 2818_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_lilac_the_dragonblood_1 && group_main_engine_level_specific_methods_cutscenes_lilac_the_dragonblood_dragon_scientist_1)) goto event_2818_85_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) == (241))) goto event_2818_85_end;
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(8, 0);
    }
    event_2818_85_end: ;
}
void Frames::event_func_21823()
{
    // event 2819_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_lilac_the_dragonblood_1 && group_main_engine_level_specific_methods_cutscenes_lilac_the_dragonblood_dragon_scientist_1)) goto event_2819_85_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) == (240))) goto event_2819_85_end;
        if (once_condition_2819_85) goto event_2819_85_end;
        once_condition_2819_85 = true;
        ((Active*)get_instance(dialogbox2_586_instances))->set_y(((Active*)get_instance(dialogbox2_586_instances))->get_y()+20);
        ((Active*)get_instance(dialogbox_585_instances))->force_frame(3);
    }
    event_2819_85_end: ;
}
void Frames::event_func_21824()
{
    // event 2820_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_lilac_the_dragonblood_1 && group_main_engine_level_specific_methods_cutscenes_lilac_the_dragonblood_dragon_scientist_1)) goto event_2820_85_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) == (242))) goto event_2820_85_end;
        if (once_condition_2820_85) goto event_2820_85_end;
        once_condition_2820_85 = true;
        ((Active*)get_instance(dialogbox2_586_instances))->set_y(((Active*)get_instance(dialogbox2_586_instances))->get_y()-20);
        ((Active*)get_instance(dialogbox_585_instances))->force_frame(0);
    }
    event_2820_85_end: ;
}
void Frames::event_func_21825()
{
    // event 2821_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_lilac_the_dragonblood_1 && group_main_engine_level_specific_methods_cutscenes_lilac_the_dragonblood_dragon_scientist_1)) goto event_2821_85_end;
        if (!(((Active*)get_instance(dialogbox_585_instances))->alterables->flags.is_on(0))) goto event_2821_85_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) >= (241))) goto event_2821_85_end;
        if (!(((Active*)get_instance(dialogarrow_587_instances))->flags & VISIBLE)) goto event_2821_85_end;
        ((Active*)get_instance(dialogarrow_587_instances))->set_visible(false);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(5, 0);
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.add(0, 1);
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.set(1, 0);
        media.stop_channel(20-1);
    }
    event_2821_85_end: ;
}
void Frames::event_func_21826()
{
    // event 2822_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_lilac_the_dragonblood_1 && group_main_engine_level_specific_methods_cutscenes_lilac_the_dragonblood_dragon_scientist_1)) goto event_2822_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (8))) goto event_2822_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)) == (15))) goto event_2822_85_end;
        npchologram1_3083_instances.clear_selection();
        for (ObjectIterator it(npchologram1_3083_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(4);
        }
    }
    event_2822_85_end: ;
}
void Frames::event_func_21827()
{
    // event 2823_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_lilac_the_dragonblood_1 && group_main_engine_level_specific_methods_cutscenes_lilac_the_dragonblood_dragon_scientist_1)) goto event_2823_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (8))) goto event_2823_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)) > (60))) goto event_2823_85_end;
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.add(0, 1);
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.set(1, 0);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.add(4, 1);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(7, 1);
    }
    event_2823_85_end: ;
}
void Frames::event_func_21828()
{
    // event 2824_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_lilac_the_dragonblood_1 && group_main_engine_level_specific_methods_cutscenes_lilac_the_dragonblood_dragon_scientist_1)) goto event_2824_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (10))) goto event_2824_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)) > (15))) goto event_2824_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)%MathHelper()%2) == (0))) goto event_2824_85_end;
        npchologram1_3083_instances.clear_selection();
        for (ObjectIterator it(npchologram1_3083_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
        }
        npchologram2_3097_instances.clear_selection();
        for (ObjectIterator it(npchologram2_3097_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
        }
    }
    event_2824_85_end: ;
}
void Frames::event_func_21829()
{
    // event 2825_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_lilac_the_dragonblood_1 && group_main_engine_level_specific_methods_cutscenes_lilac_the_dragonblood_dragon_scientist_1)) goto event_2825_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (10))) goto event_2825_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)) > (15))) goto event_2825_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)%MathHelper()%2) == (1))) goto event_2825_85_end;
        npchologram1_3083_instances.clear_selection();
        for (ObjectIterator it(npchologram1_3083_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(true);
        }
        npchologram2_3097_instances.clear_selection();
        for (ObjectIterator it(npchologram2_3097_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(true);
        }
    }
    event_2825_85_end: ;
}
void Frames::event_func_21830()
{
    // event 2826_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_lilac_the_dragonblood_1 && group_main_engine_level_specific_methods_cutscenes_lilac_the_dragonblood_dragon_scientist_1)) goto event_2826_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (10))) goto event_2826_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)) > (45))) goto event_2826_85_end;
        npchologram1_3083_instances.clear_selection();
        for (ObjectIterator it(npchologram1_3083_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
        }
        npchologram2_3097_instances.clear_selection();
        for (ObjectIterator it(npchologram2_3097_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
        }
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.add(0, 1);
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.set(1, 0);
        media.play_id(SOUND_PLBLOCK_VANISH_329, -1, 1);
    }
    event_2826_85_end: ;
}
void Frames::event_func_21831()
{
    // event 2827_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_lilac_the_dragonblood_1 && group_main_engine_level_specific_methods_cutscenes_lilac_the_dragonblood_dragon_scientist_1)) goto event_2827_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (11))) goto event_2827_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)) == (60))) goto event_2827_85_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(0);
            ((Active*)*it)->force_frame(33);
        }
    }
    event_2827_85_end: ;
}
void Frames::event_func_21832()
{
    // event 2828_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_lilac_the_dragonblood_1 && group_main_engine_level_specific_methods_cutscenes_lilac_the_dragonblood_dragon_scientist_1)) goto event_2828_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (11))) goto event_2828_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)) == (90))) goto event_2828_85_end;
        functionmusic_231_instances.clear_selection();
        for (ObjectIterator it(functionmusic_231_instances); !it.end(); ++it) {
            ((ArrayObject*)*it)->set_string(str_fadeout_music_4000_166);
            ((ArrayObject*)*it)->data.x_pos++;
            ((ArrayObject*)*it)->set_string(str_lock_music_75);
            ((ArrayObject*)*it)->data.x_pos++;
        }
    }
    event_2828_85_end: ;
}
void Frames::event_func_21833()
{
    // event 2829_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_lilac_the_dragonblood_1 && group_main_engine_level_specific_methods_cutscenes_lilac_the_dragonblood_dragon_scientist_1)) goto event_2829_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (11))) goto event_2829_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)) == (100))) goto event_2829_85_end;
        ((Active*)get_instance(dialogarrow_587_instances))->set_visible(false);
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
    event_2829_85_end: ;
}
void Frames::event_func_21834()
{
    // event 2830_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_lilac_the_dragonblood_1 && group_main_engine_level_specific_methods_cutscenes_lilac_the_dragonblood_dragon_scientist_1)) goto event_2830_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (11))) goto event_2830_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)) > (100))) goto event_2830_85_end;
        levelcardfade2_24_instances.clear_selection();
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(128-get_min(((Active*)*it)->alterables->values.get(1), 128));
        }
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(1, 1);
        }
    }
    event_2830_85_end: ;
}
void Frames::event_func_21835()
{
    // event 2831_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_lilac_the_dragonblood_1 && group_main_engine_level_specific_methods_cutscenes_lilac_the_dragonblood_dragon_scientist_1)) goto event_2831_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (11))) goto event_2831_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)) > (100))) goto event_2831_85_end;
        levelcardfade2_24_instances.clear_selection();
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) >= (128))) { it.deselect(); continue; }
        }
        if (!levelcardfade2_24_instances.has_selection()) goto event_2831_85_end;
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.set(1, 0);
        functionmusic_231_instances.clear_selection();
        for (ObjectIterator it(functionmusic_231_instances); !it.end(); ++it) {
            ((ArrayObject*)*it)->set_string(str_unlock_music_86);
            ((ArrayObject*)*it)->data.x_pos++;
        }
        controllermusic_133_instances.clear_selection();
        for (ObjectIterator it(controllermusic_133_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(10, 0);
        }
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.set(0, 0);
            group_main_engine_level_specific_methods_cutscenes_lilac_the_dragonblood_dragon_scientist_1 = false;
    
        if (!group_main_engine_level_specific_methods_cutscenes_lilac_the_dragonblood_implications_1) {
            group_main_engine_level_specific_methods_cutscenes_lilac_the_dragonblood_implications_1 = true;
        }
        for (ObjectIterator it(functionmusic_231_instances); !it.end(); ++it) {
            ((ArrayObject*)*it)->set_string(str_play_music_82+global_strings->get(6)+str__80);
            ((ArrayObject*)*it)->data.x_pos++;
        }
        media.stop_channel(29-1);
    }
    event_2831_85_end: ;
}
void Frames::event_func_21836()
{
    // event 2832_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_lilac_the_dragonblood_1 && group_main_engine_level_specific_methods_cutscenes_lilac_the_dragonblood_implications_1)) goto event_2832_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (0))) goto event_2832_85_end;
        if (once_condition_2832_85) goto event_2832_85_end;
        once_condition_2832_85 = true;
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(12, 3);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(0, 500);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(1, 2508);
        ((Active*)get_instance(themagister_2128_instances))->set_y(2599);
        ((Active*)get_instance(themagister_2128_instances))->set_x(572);
        ((Active*)get_instance(themagister_2128_instances))->set_direction(16);
        ((Active*)get_instance(themagister_2128_instances))->force_animation(5);
        npchologram1_3083_instances.clear_selection();
        for (ObjectIterator it(npchologram1_3083_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(2);
        }
        npchologram2_3097_instances.clear_selection();
        for (ObjectIterator it(npchologram2_3097_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(3);
        }
        for (ObjectIterator it(npchologram1_3083_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(true);
        }
        for (ObjectIterator it(npchologram2_3097_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(true);
        }
    }
    event_2832_85_end: ;
}
void Frames::event_func_21837()
{
    // event 2833_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_lilac_the_dragonblood_1 && group_main_engine_level_specific_methods_cutscenes_lilac_the_dragonblood_implications_1)) goto event_2833_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (0))) goto event_2833_85_end;
        levelcardfade2_24_instances.clear_selection();
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(((Active*)*it)->blend_color.get_semi_transparency()+4);
        }
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(2602);
            ((Active*)*it)->set_x(470);
            ((Active*)*it)->set_visible(true);
            ((Active*)*it)->force_animation(40);
            ((Active*)*it)->set_direction(0);
            ((Active*)*it)->force_frame(0);
        }
        npcpangu_3096_instances.clear_selection();
        for (ObjectIterator it(npcpangu_3096_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(10, ((Active*)get_instance(themagister_2128_instances))->get_y()-80);
            ((Active*)*it)->set_x(((Active*)get_single(playerskinsash_435_instances, it.current_index, default_active_instance))->get_x()-70);
            ((Active*)*it)->alterables->values.set(14, 1);
        }
    }
    event_2833_85_end: ;
}
