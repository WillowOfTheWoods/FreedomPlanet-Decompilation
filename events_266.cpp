#include "events.h"
#include "framedata.h"
#include "lists.h"
#include "media.h"
#include "objects.h"
#include "bitarray.h"

void Frames::event_func_21438()
{
    // event 2425_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_lilac_s_apology_1)) goto event_2425_85_end;
        if (!((((Active*)get_instance(levelcardfade2_24_instances, default_active_instance))->blend_color.get_semi_transparency()) >= (128))) goto event_2425_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (3))) goto event_2425_85_end;
        levelcardfade2_24_instances.clear_selection();
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.add(0, 1);
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.set(1, 0);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.add(4, 1);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(7, 1);
    }
    event_2425_85_end: ;
}
void Frames::event_func_21439()
{
    // event 2426_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_lilac_s_apology_1)) goto event_2426_85_end;
        if (!(((Active*)get_instance(dialogbox_585_instances))->alterables->flags.is_on(0))) goto event_2426_85_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) >= (168))) goto event_2426_85_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) < (171))) goto event_2426_85_end;
        if (!(((Active*)get_instance(dialogarrow_587_instances))->flags & VISIBLE)) goto event_2426_85_end;
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.add(4, 1);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(7, 1);
        ((Active*)get_instance(dialogarrow_587_instances))->set_visible(false);
    }
    event_2426_85_end: ;
}
void Frames::event_func_21440()
{
    // event 2427_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_lilac_s_apology_1)) goto event_2427_85_end;
        if (!(((Active*)get_instance(dialogbox_585_instances))->alterables->flags.is_on(0))) goto event_2427_85_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) == (171))) goto event_2427_85_end;
        if (!(((Active*)get_instance(dialogarrow_587_instances))->flags & VISIBLE)) goto event_2427_85_end;
        ((Active*)get_instance(dialogarrow_587_instances))->set_visible(false);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(5, 0);
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.add(0, 1);
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.set(1, 0);
        media.stop_channel(20-1);
    }
    event_2427_85_end: ;
}
void Frames::event_func_21441()
{
    // event 2428_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_lilac_s_apology_1)) goto event_2428_85_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) == (169))) goto event_2428_85_end;
        if (!((media.get_channel_position(-1 +20)) > (4300))) goto event_2428_85_end;
        if (once_condition_2428_85) goto event_2428_85_end;
        once_condition_2428_85 = true;
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(6, 0);
    }
    event_2428_85_end: ;
}
void Frames::event_func_21442()
{
    // event 2429_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_lilac_s_apology_1)) goto event_2429_85_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) == (171))) goto event_2429_85_end;
        if (!((media.get_channel_position(-1 +20)) > (1700))) goto event_2429_85_end;
        if (once_condition_2429_85) goto event_2429_85_end;
        once_condition_2429_85 = true;
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(6, 30);
    }
    event_2429_85_end: ;
}
void Frames::event_func_21443()
{
    // event 2430_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_lilac_s_apology_1)) goto event_2430_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (5))) goto event_2430_85_end;
        if (not_always_2430_85 > loop_count) {
            not_always_2430_85 = loop_count + 2;
            goto event_2430_85_end;
        }
        not_always_2430_85 = loop_count + 2;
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
        functionmusic_231_instances.clear_selection();
        for (ObjectIterator it(functionmusic_231_instances); !it.end(); ++it) {
            ((ArrayObject*)*it)->set_string(str_fadeout_music_1000_214);
            ((ArrayObject*)*it)->data.x_pos++;
        }
    }
    event_2430_85_end: ;
}
void Frames::event_func_21444()
{
    // event 2431_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_lilac_s_apology_1)) goto event_2431_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (5))) goto event_2431_85_end;
        levelcardfade2_24_instances.clear_selection();
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(128-get_min(((Active*)*it)->alterables->values.get(1), 128));
        }
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(1, 2);
        }
        npcpangu_3096_instances.clear_selection();
        for (ObjectIterator it(npcpangu_3096_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        npchologram1_3083_instances.clear_selection();
        for (ObjectIterator it(npchologram1_3083_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        npchologram2_3097_instances.clear_selection();
        for (ObjectIterator it(npchologram2_3097_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        npcpanguleftarm_3098_instances.clear_selection();
        for (ObjectIterator it(npcpanguleftarm_3098_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        npcpangurightarm_3099_instances.clear_selection();
        for (ObjectIterator it(npcpangurightarm_3099_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_2431_85_end: ;
}
void Frames::event_func_21445()
{
    // event 2432_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_lilac_s_apology_1)) goto event_2432_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (5))) goto event_2432_85_end;
        levelcardfade2_24_instances.clear_selection();
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) >= (128))) { it.deselect(); continue; }
        }
        if (!levelcardfade2_24_instances.has_selection()) goto event_2432_85_end;
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.add(0, 1);
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.set(1, 0);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(1, 2376+global_values->get(17)*0.5+1);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(0, 1920+global_values->get(16)*0.5+1);
        media.play(str_data_bgm_m_night_ogg_102, 32-1, ((Active*)get_instance(controllermusic_133_instances, default_active_instance))->alterables->values.get(2));
        controllermusic_133_instances.clear_selection();
        for (ObjectIterator it(controllermusic_133_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, 0);
            ((Active*)*it)->alterables->values.set(1, 0);
        }
    }
    event_2432_85_end: ;
}
void Frames::event_func_21446()
{
    // event 2433_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_lilac_s_apology_1)) goto event_2433_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (6))) goto event_2433_85_end;
        levelcardfade2_24_instances.clear_selection();
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(((Active*)*it)->blend_color.get_semi_transparency()+4);
        }
    }
    event_2433_85_end: ;
}
void Frames::event_func_21447()
{
    // event 2434_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_lilac_s_apology_1)) goto event_2434_85_end;
        if (!((((Active*)get_instance(levelcardfade2_24_instances, default_active_instance))->blend_color.get_semi_transparency()) >= (128))) goto event_2434_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (6))) goto event_2434_85_end;
        levelcardfade2_24_instances.clear_selection();
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.add(0, 1);
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.set(1, 0);
    }
    event_2434_85_end: ;
}
void Frames::event_func_21448()
{
    // event 2435_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_lilac_s_apology_1)) goto event_2435_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (7))) goto event_2435_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)) > (60))) goto event_2435_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)) < (210))) goto event_2435_85_end;
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(0, 1920+global_values->get(16)*0.5+1+randrange_event(3));
    }
    event_2435_85_end: ;
}
void Frames::event_func_21449()
{
    // event 2436_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_lilac_s_apology_1)) goto event_2436_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (7))) goto event_2436_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)) > (60))) goto event_2436_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)) < (200))) goto event_2436_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)%MathHelper()%5) == (1))) goto event_2436_85_end;
        {
            if (loops == NULL) goto dynamic_2436_85_0_end;
            DynamicLoops::iterator dyn_it = (*loops).find(str_sound_explode_6+number_to_string(randrange_event(3)));
            if (dyn_it == (*loops).end()) goto dynamic_2436_85_0_end;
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
        dynamic_2436_85_0_end: ;
        // {}
        // {}
        FrameObject * single_instance_2436_85_1; single_instance_2436_85_1 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(shangtubreakablewall_4236_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion02_428(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_2436_85_1 == NULL)
                    single_instance_2436_85_1 = new_obj;
            }
        }
        if (single_instance_2436_85_1 == NULL) {
            single_instance_2436_85_1 = add_object(create_effectsexplosion02_428(0, 0), 0);
            single_instance_2436_85_1->destroy();
        }
        ((Active*)((Active*)single_instance_2436_85_1))->set_x(((Active*)single_instance_2436_85_1)->get_x()+randrange_event(64));
        ((Active*)((Active*)single_instance_2436_85_1))->set_y(((Active*)single_instance_2436_85_1)->get_y()+randrange_event(192));
    }
    event_2436_85_end: ;
}
void Frames::event_func_21450()
{
    // event 2437_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_lilac_s_apology_1)) goto event_2437_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (7))) goto event_2437_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)) > (60))) goto event_2437_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)) < (200))) goto event_2437_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)%MathHelper()%5) == (1))) goto event_2437_85_end;
        FrameObject * single_instance_2437_85_0; single_instance_2437_85_0 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(shangtubreakablewall_4236_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion02_428(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_2437_85_0 == NULL)
                    single_instance_2437_85_0 = new_obj;
            }
        }
        if (single_instance_2437_85_0 == NULL) {
            single_instance_2437_85_0 = add_object(create_effectsexplosion02_428(0, 0), 0);
            single_instance_2437_85_0->destroy();
        }
        ((Active*)((Active*)single_instance_2437_85_0))->set_x(((Active*)single_instance_2437_85_0)->get_x()+randrange_event(64));
        ((Active*)((Active*)single_instance_2437_85_0))->set_y(((Active*)single_instance_2437_85_0)->get_y()+randrange_event(192));
        ((Active*)((Active*)single_instance_2437_85_0))->force_speed(50);
    }
    event_2437_85_end: ;
}
void Frames::event_func_21451()
{
    // event 2438_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_lilac_s_apology_1)) goto event_2438_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (7))) goto event_2438_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)) == (200))) goto event_2438_85_end;
        media.play_id(SOUND_COMMON_EXPLODE3_354, -1, 1);
        shangtubreakablewall2_4135_instances.empty_selection();
        // select single: false true false
        {
            FrameObject * parent = ((Active*)get_instance(shangtubreakablewall_4236_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_shangtubreakablewall2_4135(parent->x + 0, parent->y + 0), parent->layer);
                shangtubreakablewall2_4135_instances.add_back();
            }
            {
                FrameObject * new_obj;
                new_obj = add_object(create_shangtubreakablewall2_4135(parent->x + 0, parent->y + 160), parent->layer);
                shangtubreakablewall2_4135_instances.add_back();
            }
            {
                FrameObject * new_obj;
                new_obj = add_object(create_shangtubreakablewall2_4135(parent->x + 0, parent->y + 32), parent->layer);
                shangtubreakablewall2_4135_instances.add_back();
            }
            {
                FrameObject * new_obj;
                new_obj = add_object(create_shangtubreakablewall2_4135(parent->x + 0, parent->y + 128), parent->layer);
                shangtubreakablewall2_4135_instances.add_back();
            }
            {
                FrameObject * new_obj;
                new_obj = add_object(create_shangtubreakablewall2_4135(parent->x + 0, parent->y + 64), parent->layer);
                shangtubreakablewall2_4135_instances.add_back();
            }
            {
                FrameObject * new_obj;
                new_obj = add_object(create_shangtubreakablewall2_4135(parent->x + 0, parent->y + 96), parent->layer);
                shangtubreakablewall2_4135_instances.add_back();
            }
        }
        for (ObjectIterator it(shangtubreakablewall2_4135_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->get_x()+16);
            ((Active*)*it)->set_y(((Active*)*it)->get_y()+16);
        }
        spread_value(shangtubreakablewall2_4135_instances, 0, 0);
        // select single: false true true
        {
            FrameObject * parent = ((Active*)get_instance(shangtubreakablewall_4236_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_shangtubreakablewall2_4135(parent->x + 32, parent->y + 0), parent->layer);
                shangtubreakablewall2_4135_instances.add_back();
            }
            {
                FrameObject * new_obj;
                new_obj = add_object(create_shangtubreakablewall2_4135(parent->x + 32, parent->y + 160), parent->layer);
                shangtubreakablewall2_4135_instances.add_back();
            }
            {
                FrameObject * new_obj;
                new_obj = add_object(create_shangtubreakablewall2_4135(parent->x + 32, parent->y + 32), parent->layer);
                shangtubreakablewall2_4135_instances.add_back();
            }
            {
                FrameObject * new_obj;
                new_obj = add_object(create_shangtubreakablewall2_4135(parent->x + 32, parent->y + 128), parent->layer);
                shangtubreakablewall2_4135_instances.add_back();
            }
            {
                FrameObject * new_obj;
                new_obj = add_object(create_shangtubreakablewall2_4135(parent->x + 32, parent->y + 64), parent->layer);
                shangtubreakablewall2_4135_instances.add_back();
            }
            {
                FrameObject * new_obj;
                new_obj = add_object(create_shangtubreakablewall2_4135(parent->x + 32, parent->y + 96), parent->layer);
                shangtubreakablewall2_4135_instances.add_back();
            }
        }
        for (ObjectIterator it(shangtubreakablewall2_4135_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, 3+((Active*)*it)->alterables->values.get(0)*0.5);
            ((Active*)*it)->alterables->values.set(2, 0-(((Active*)*it)->alterables->values.get(0)%MathHelper()%5));
        }
        ((Active*)get_instance(shangtubreakablewall_4236_instances))->set_visible(false);
    }
    event_2438_85_end: ;
}
void Frames::event_func_21452()
{
    // event 2439_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_lilac_s_apology_1)) goto event_2439_85_end;
        shangtubreakablewall2_4135_instances.clear_selection();
        for (ObjectIterator it(shangtubreakablewall2_4135_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) > (5))) { it.deselect(); continue; }
        }
        if (!shangtubreakablewall2_4135_instances.has_selection()) goto event_2439_85_end;
        for (ObjectIterator it(shangtubreakablewall2_4135_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(1+((Active*)*it)->alterables->values.get(0)%MathHelper()%2);
        }
    }
    event_2439_85_end: ;
}
void Frames::event_func_21453()
{
    // event 2440_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_lilac_s_apology_1)) goto event_2440_85_end;
        shangtubreakablewall2_4135_instances.clear_selection();
        for (ObjectIterator it(shangtubreakablewall2_4135_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(2, 0.2);
            ((Active*)*it)->set_x(((Active*)*it)->get_x()+((Active*)*it)->alterables->values.get(1));
            ((Active*)*it)->set_y(((Active*)*it)->get_y()+((Active*)*it)->alterables->values.get(2));
            ((Active*)*it)->set_angle(((Active*)*it)->get_angle()-((Active*)*it)->alterables->values.get(1)*2, 0);
        }
    }
    event_2440_85_end: ;
}
void Frames::event_func_21454()
{
    // event 2441_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_lilac_s_apology_1)) goto event_2441_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (7))) goto event_2441_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)) == (230))) goto event_2441_85_end;
        media.play_id(SOUND_CAROL_BIKESTART_126, -1, 1);
    }
    event_2441_85_end: ;
}
void Frames::event_func_21455()
{
    // event 2442_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_lilac_s_apology_1)) goto event_2442_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (7))) goto event_2442_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)) == (240))) goto event_2442_85_end;
        media.play_id(SOUND_CAROL_BIKESPIN_2_409, -1, 1);
        playerskincarolbike_399_instances.clear_selection();
        for (ObjectIterator it(playerskincarolbike_399_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(24);
            ((Active*)*it)->set_visible(true);
        }
        for (ObjectIterator it(playerskincarolbike_399_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_instance(shangtubreakablewall_4236_instances));
            if (parent == NULL) goto pos_end_2442_85_0;
            ((Active*)*it)->set_global_position(parent->get_x() + -29, parent->get_y() + 96);
            pos_end_2442_85_0: ;
        }
        for (ObjectIterator it(playerskincarolbike_399_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(0);
            ((Active*)*it)->restore_speed();
        }
    }
    event_2442_85_end: ;
}
void Frames::event_func_21456()
{
    // event 2443_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_lilac_s_apology_1)) goto event_2443_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (7))) goto event_2443_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)) == (250))) goto event_2443_85_end;
        media.play(str_data_voices_42+global_strings->get(11)+str_ca_carol_awyeah_ogg_208, 28-1);
    }
    event_2443_85_end: ;
}
void Frames::event_func_21457()
{
    // event 2444_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_lilac_s_apology_1)) goto event_2444_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (7))) goto event_2444_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)) > (240))) goto event_2444_85_end;
        playerskincarolbike_399_instances.clear_selection();
        for (ObjectIterator it(playerskincarolbike_399_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->get_x()+8);
            ((Active*)*it)->set_y(((Active*)*it)->get_y()+((Active*)get_instance(shangtubreakablewall_4236_instances))->alterables->values.get(0));
        }
        ((Active*)get_instance(shangtubreakablewall_4236_instances))->alterables->values.add(0, 0.2);
    }
    event_2444_85_end: ;
}
void Frames::event_func_21458()
{
    // event 2445_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_lilac_s_apology_1)) goto event_2445_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (7))) goto event_2445_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)) == (270))) goto event_2445_85_end;
        media.play_id(SOUND_LILAC_COMETDASH_53, -1, 1);
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(13);
            ((Active*)*it)->set_visible(true);
        }
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_instance(shangtubreakablewall_4236_instances));
            if (parent == NULL) goto pos_end_2445_85_0;
            ((Active*)*it)->set_global_position(parent->get_x() + -29, parent->get_y() + 96);
            pos_end_2445_85_0: ;
        }
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(0);
            ((Active*)*it)->restore_speed();
        }
    }
    event_2445_85_end: ;
}
void Frames::event_func_21459()
{
    // event 2446_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_lilac_s_apology_1)) goto event_2446_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (7))) goto event_2446_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)) > (270))) goto event_2446_85_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->get_x()+15);
        }
    }
    event_2446_85_end: ;
}
void Frames::event_func_21460()
{
    // event 2447_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_lilac_s_apology_1)) goto event_2447_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (7))) goto event_2447_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)) > (270))) goto event_2447_85_end;
        if (!((global_values->get_int(3)%MathHelper()%2) == (0))) goto event_2447_85_end;
        FrameObject * single_instance_2447_85_0; single_instance_2447_85_0 = NULL;
        // select single: true false false
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator p_it(playerskinsash_435_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_ringsparkle_193(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_2447_85_0 == NULL)
                    single_instance_2447_85_0 = new_obj;
            }
        }
        if (single_instance_2447_85_0 == NULL) {
            single_instance_2447_85_0 = add_object(create_ringsparkle_193(0, 0), 0);
            single_instance_2447_85_0->destroy();
        }
        ((Active*)((Active*)single_instance_2447_85_0))->set_x(((Active*)single_instance_2447_85_0)->get_x()-8+randrange_event(17));
        ((Active*)((Active*)single_instance_2447_85_0))->set_y(((Active*)single_instance_2447_85_0)->get_y()-8+randrange_event(17));
    }
    event_2447_85_end: ;
}
void Frames::event_func_21461()
{
    // event 2448_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_lilac_s_apology_1)) goto event_2448_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (7))) goto event_2448_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)) == (290))) goto event_2448_85_end;
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(24);
            ((Active*)*it)->set_visible(true);
        }
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_instance(shangtubreakablewall_4236_instances));
            if (parent == NULL) goto pos_end_2448_85_0;
            ((Active*)*it)->set_global_position(parent->get_x() + -32, parent->get_y() + 160);
            pos_end_2448_85_0: ;
        }
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(0);
            ((Active*)*it)->restore_speed();
        }
    }
    event_2448_85_end: ;
}
void Frames::event_func_21462()
{
    // event 2449_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_lilac_s_apology_1)) goto event_2449_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (7))) goto event_2449_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)) > (290))) goto event_2449_85_end;
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->get_x()+4);
            ((Active*)*it)->set_y(((Active*)*it)->get_y()-3+((Active*)get_instance(shangtubreakablewall_4236_instances))->alterables->values.get(1));
        }
        ((Active*)get_instance(shangtubreakablewall_4236_instances))->alterables->values.add(1, 0.2);
    }
    event_2449_85_end: ;
}
void Frames::event_func_21463()
{
    // event 2450_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_lilac_s_apology_1)) goto event_2450_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (7))) goto event_2450_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)) > (380))) goto event_2450_85_end;
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.add(0, 1);
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.set(1, 0);
    }
    event_2450_85_end: ;
}
void Frames::event_func_21464()
{
    // event 2451_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_lilac_s_apology_1)) goto event_2451_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (8))) goto event_2451_85_end;
        if (not_always_2451_85 > loop_count) {
            not_always_2451_85 = loop_count + 2;
            goto event_2451_85_end;
        }
        not_always_2451_85 = loop_count + 2;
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
    event_2451_85_end: ;
}
void Frames::event_func_21465()
{
    // event 2452_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_lilac_s_apology_1)) goto event_2452_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (8))) goto event_2452_85_end;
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
    event_2452_85_end: ;
}
void Frames::event_func_21466()
{
    // event 2453_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_lilac_s_apology_1)) goto event_2453_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (8))) goto event_2453_85_end;
        levelcardfade2_24_instances.clear_selection();
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) > (50))) { it.deselect(); continue; }
        }
        if (!levelcardfade2_24_instances.has_selection()) goto event_2453_85_end;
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
        next_frame = 39 + 0;    
    
    }
    event_2453_85_end: ;
}
void Frames::event_func_21467()
{
    // event 2455_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_brevon_s_briefing_1)) goto event_2455_85_end;
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.add(1, 1);
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_instance(syntaxprojection1_4215_instances));
            if (parent == NULL) goto pos_end_2455_85_0;
            ((Active*)*it)->set_global_position(parent->get_x() + -112, parent->get_y() + 10);
            pos_end_2455_85_0: ;
        }
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(2);
            ((Active*)*it)->force_speed(35);
        }
        playerskinsashhair_434_instances.clear_selection();
        for (ObjectIterator it(playerskinsashhair_434_instances); !it.end(); ++it) {
            ((Active*)*it)->force_speed(35);
        }
        playerskincaroltail_461_instances.clear_selection();
        for (ObjectIterator it(playerskincaroltail_461_instances); !it.end(); ++it) {
            ((Active*)*it)->force_speed(35);
        }
        playerskinmillatail_398_instances.clear_selection();
        for (ObjectIterator it(playerskinmillatail_398_instances); !it.end(); ++it) {
            ((Active*)*it)->force_speed(35);
        }
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(16);
        }
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_instance(syntaxprojection1_4215_instances));
            if (parent == NULL) goto pos_end_2455_85_1;
            ((Active*)*it)->set_global_position(parent->get_x() + -62, parent->get_y() + 10);
            pos_end_2455_85_1: ;
        }
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(2);
            ((Active*)*it)->force_speed(35);
            ((Active*)*it)->set_direction(16);
        }
        playerskincarolbike_399_instances.clear_selection();
        for (ObjectIterator it(playerskincarolbike_399_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_instance(syntaxprojection1_4215_instances));
            if (parent == NULL) goto pos_end_2455_85_2;
            ((Active*)*it)->set_global_position(parent->get_x() + -92, parent->get_y() + 10);
            pos_end_2455_85_2: ;
        }
        for (ObjectIterator it(playerskincarolbike_399_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(2);
            ((Active*)*it)->set_direction(16);
        }
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_instance(syntaxprojection1_4215_instances));
            if (parent == NULL) goto pos_end_2455_85_3;
            ((Active*)*it)->set_global_position(parent->get_x() + -142, parent->get_y() + 10);
            pos_end_2455_85_3: ;
        }
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(2);
            ((Active*)*it)->force_speed(35);
            ((Active*)*it)->set_direction(16);
        }
    }
    event_2455_85_end: ;
}
void Frames::event_func_21468()
{
    // event 2456_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_brevon_s_briefing_1)) goto event_2456_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (0))) goto event_2456_85_end;
        if (once_condition_2456_85) goto event_2456_85_end;
        once_condition_2456_85 = true;
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(12, 3);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(0, 6500);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(1, 1560);
        {
            loop_st_running = true;
            int times = int(14);
            loop_st_index = 0;
            while (loop_st_index < times) {
                loop_st_85();
                if (!loop_st_running) break;
                loop_st_index++;
            }
        }
        // {}
        // {}
    }
    event_2456_85_end: ;
}
void Frames::event_func_21469()
{
    // event 2457_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_brevon_s_briefing_1)) goto event_2457_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) < (2))) goto event_2457_85_end;
        levelcardfade2_24_instances.clear_selection();
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(((Active*)*it)->blend_color.get_semi_transparency()+2);
        }
        brevon_3698_instances.clear_selection();
        for (ObjectIterator it(brevon_3698_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(7063);
            ((Active*)*it)->set_y(1640);
            ((Active*)*it)->force_animation(5);
            ((Active*)*it)->set_direction(16);
            ((Active*)*it)->force_frame(52);
        }
        npcserpentine_965_instances.clear_selection();
        for (ObjectIterator it(npcserpentine_965_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(6794);
            ((Active*)*it)->set_y(1628);
            ((Active*)*it)->force_animation(5);
        }
        npcdail_4127_instances.clear_selection();
        for (ObjectIterator it(npcdail_4127_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(6884);
            ((Active*)*it)->set_y(1655);
            ((Active*)*it)->force_animation(5);
        }
        ((Active*)get_instance(npcsyntax_2534_instances))->set_x(6858);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.add(0, 1);
        for (ObjectIterator it(npcserpentine_965_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(true);
        }
        for (ObjectIterator it(npcdail_4127_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(true);
        }
        for (ObjectIterator it(brevon_3698_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(true);
        }
        ((Active*)get_instance(npcsyntax_2534_instances))->alterables->values.set(10, 1530);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(4, width);
        ((Active*)get_instance(npcsyntax_2534_instances))->alterables->values.set(11, 0);
        ((Active*)get_instance(npcsyntax_2534_instances))->alterables->values.set(14, 1);
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
        }
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
        }
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
        }
        playerskincarolbike_399_instances.clear_selection();
        for (ObjectIterator it(playerskincarolbike_399_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
        }
        for (ObjectIterator it(npcdail_4127_instances); !it.end(); ++it) {
            ((Active*)*it)->set_layer(4-1);
        }
    }
    event_2457_85_end: ;
}
void Frames::event_func_21470()
{
    // event 2458_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_brevon_s_briefing_1)) goto event_2458_85_end;
        if (!((((Active*)get_instance(levelcardfade2_24_instances, default_active_instance))->blend_color.get_semi_transparency()) >= (128))) goto event_2458_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (0))) goto event_2458_85_end;
        levelcardfade2_24_instances.clear_selection();
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.add(0, 1);
    }
    event_2458_85_end: ;
}
void Frames::event_func_21471()
{
    // event 2459_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_brevon_s_briefing_1)) goto event_2459_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (0))) goto event_2459_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)) == (2))) goto event_2459_85_end;
        ((TextBlitter*)get_instance(locationname_25_instances))->load(str_data_font_bmp_7);
        ((TextBlitter*)get_instance(locationname_25_instances))->alterables->strings.set(0, str_shuigang_palace_8);
        ((TextBlitter*)get_instance(locationname_25_instances))->alterables->flags.enable(0);
    }
    event_2459_85_end: ;
}
void Frames::event_func_21472()
{
    // event 2461_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_brevon_s_briefing_1)) goto event_2461_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (1))) goto event_2461_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)) > (440))) goto event_2461_85_end;
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.add(0, 1);
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.set(1, 0);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(4, 176);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(7, 1);
        ((Active*)get_instance(dialogbox_585_instances))->force_frame(2);
    }
    event_2461_85_end: ;
}
void Frames::event_func_21473()
{
    // event 2462_85
    bool or_result_2462_85 = false;
    bool or_temp_result_2462_85_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_brevon_s_briefing_1)) goto or_event_2462_85_0_end;
        inputsp1_21_instances.clear_selection();
        for (ObjectIterator it(inputsp1_21_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(12)) == (1))) { it.deselect(); continue; }
        }
        if (!inputsp1_21_instances.has_selection()) goto or_event_2462_85_0_end;
        or_result_2462_85 = true;
        or_temp_result_2462_85_0 = true;
    }
    or_event_2462_85_0_end: ;
    inputsp1_21_instances.clear_saved_selection();
    if (or_temp_result_2462_85_0) {
        inputsp1_21_instances.save_selection();
    }
    // event 2462_85
    bool or_temp_result_2462_85_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_brevon_s_briefing_1)) goto or_event_2462_85_1_end;
        inputsp1_21_instances.clear_selection();
        for (ObjectIterator it(inputsp1_21_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(13)) == (1))) { it.deselect(); continue; }
        }
        if (!inputsp1_21_instances.has_selection()) goto or_event_2462_85_1_end;
        or_result_2462_85 = true;
        or_temp_result_2462_85_1 = true;
    }
    or_event_2462_85_1_end: ;
    if (or_temp_result_2462_85_1) {
        inputsp1_21_instances.save_selection();
    }
    // event 2462_85
    bool or_temp_result_2462_85_2 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_brevon_s_briefing_1)) goto or_event_2462_85_2_end;
        inputsp1_21_instances.clear_selection();
        for (ObjectIterator it(inputsp1_21_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(14)) == (1))) { it.deselect(); continue; }
        }
        if (!inputsp1_21_instances.has_selection()) goto or_event_2462_85_2_end;
        or_result_2462_85 = true;
        or_temp_result_2462_85_2 = true;
        or_event_2462_85_2_end: ;
        if (or_temp_result_2462_85_2) {
            inputsp1_21_instances.save_selection();
        }
        if (!or_result_2462_85) goto or_final_or_event_2462_85_2_end;
        inputsp1_21_instances.empty_selection();
        if (or_temp_result_2462_85_0 || or_temp_result_2462_85_1 || or_temp_result_2462_85_2) {
            inputsp1_21_instances.restore_selection();
        }
        dialogbox_585_instances.clear_selection();
        for (ObjectIterator it(dialogbox_585_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(0);
        }
    }
    or_final_or_event_2462_85_2_end: ;
}
void Frames::event_func_21474()
{
    // event 2463_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_brevon_s_briefing_1)) goto event_2463_85_end;
        if (!(((Active*)get_instance(dialogbox_585_instances))->alterables->flags.is_on(0))) goto event_2463_85_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) == (176))) goto event_2463_85_end;
        if (!(((Active*)get_instance(dialogarrow_587_instances))->flags & VISIBLE)) goto event_2463_85_end;
        ((Active*)get_instance(dialogarrow_587_instances))->set_visible(false);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(5, 0);
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.add(0, 1);
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.set(1, 0);
        media.stop_channel(20-1);
    }
    event_2463_85_end: ;
}
void Frames::event_func_21475()
{
    // event 2464_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_brevon_s_briefing_1)) goto event_2464_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (3))) goto event_2464_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)) < (80))) goto event_2464_85_end;
        ((Active*)get_instance(npcsyntax_2534_instances))->set_x(((Active*)get_instance(npcsyntax_2534_instances))->get_x()+2);
    }
    event_2464_85_end: ;
}
void Frames::event_func_21476()
{
    // event 2465_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_brevon_s_briefing_1)) goto event_2465_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (3))) goto event_2465_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)) == (80))) goto event_2465_85_end;
        ((Active*)get_instance(npcsyntax_2534_instances))->alterables->values.set(14, -1);
    }
    event_2465_85_end: ;
}
void Frames::event_func_21477()
{
    // event 2466_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_brevon_s_briefing_1)) goto event_2466_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (3))) goto event_2466_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)) == (110))) goto event_2466_85_end;
        ((Active*)get_instance(syntaxprojection1_4215_instances))->set_visible(true);
        media.play_id(SOUND_PLBLOCK_APPEAR_328, -1, 1);
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(true);
        }
        playerskincarolbike_399_instances.clear_selection();
        for (ObjectIterator it(playerskincarolbike_399_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(true);
        }
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(true);
        }
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(true);
            ((Active*)*it)->move_back();
        }
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->move_back();
        }
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->move_back();
        }
        for (ObjectIterator it(playerskincarolbike_399_instances); !it.end(); ++it) {
            ((Active*)*it)->move_back();
        }
    }
    event_2466_85_end: ;
}
void Frames::event_func_21478()
{
    // event 2467_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_brevon_s_briefing_1)) goto event_2467_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (3))) goto event_2467_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)) > (150))) goto event_2467_85_end;
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(4, 274);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(7, 1);
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.add(0, 1);
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.set(1, 0);
        ((Active*)get_instance(dialogbox_585_instances))->force_frame(0);
    }
    event_2467_85_end: ;
}
void Frames::event_func_21479()
{
    // event 2468_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_brevon_s_briefing_1)) goto event_2468_85_end;
        if (!(((Active*)get_instance(dialogbox_585_instances))->alterables->flags.is_on(0))) goto event_2468_85_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) == (274))) goto event_2468_85_end;
        if (!(((Active*)get_instance(dialogarrow_587_instances))->flags & VISIBLE)) goto event_2468_85_end;
        ((Active*)get_instance(dialogarrow_587_instances))->set_visible(false);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(5, 0);
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.add(0, 1);
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.set(1, 0);
        media.stop_channel(20-1);
    }
    event_2468_85_end: ;
}
void Frames::event_func_21480()
{
    // event 2469_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_brevon_s_briefing_1)) goto event_2469_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (5))) goto event_2469_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)) == (30))) goto event_2469_85_end;
        media.play_id(SOUND_PLBLOCK_APPEAR_328, -1, 1);
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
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
        ((Active*)get_instance(syntaxprojection2_4213_instances))->set_visible(true);
        ((Active*)get_instance(syntaxprojection2_4213_instances))->force_frame(1);
        syntaxprojection3_4216_instances.clear_selection();
        for (ObjectIterator it(syntaxprojection3_4216_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, 0);
            ((Active*)*it)->alterables->values.set(1, 0);
        }
    }
    event_2469_85_end: ;
}
void Frames::event_func_21481()
{
    // event 2470_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_brevon_s_briefing_1)) goto event_2470_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (5))) goto event_2470_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)) > (80))) goto event_2470_85_end;
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.add(0, 1);
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.set(1, 0);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(4, 177);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(7, 1);
        ((Active*)get_instance(dialogbox_585_instances))->force_frame(2);
    }
    event_2470_85_end: ;
}
void Frames::event_func_21482()
{
    // event 2471_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_brevon_s_briefing_1)) goto event_2471_85_end;
        if (!(((Active*)get_instance(dialogbox_585_instances))->alterables->flags.is_on(0))) goto event_2471_85_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) == (177))) goto event_2471_85_end;
        if (!(((Active*)get_instance(dialogarrow_587_instances))->flags & VISIBLE)) goto event_2471_85_end;
        ((Active*)get_instance(dialogarrow_587_instances))->set_visible(false);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(5, 0);
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.add(0, 1);
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.set(1, 0);
        media.stop_channel(20-1);
    }
    event_2471_85_end: ;
}
void Frames::event_func_21483()
{
    // event 2472_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_brevon_s_briefing_1)) goto event_2472_85_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) == (177))) goto event_2472_85_end;
        if (once_condition_2472_85) goto event_2472_85_end;
        once_condition_2472_85 = true;
        ((Active*)get_instance(dialogbox2_586_instances))->set_y(((Active*)get_instance(dialogbox2_586_instances))->get_y()+20);
        ((Active*)get_instance(dialogbox_585_instances))->force_frame(3);
        ((Active*)get_instance(themagister_2128_instances))->set_direction(16);
    }
    event_2472_85_end: ;
}
void Frames::event_func_21484()
{
    // event 2473_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_brevon_s_briefing_1)) goto event_2473_85_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) == (178))) goto event_2473_85_end;
        if (once_condition_2473_85) goto event_2473_85_end;
        once_condition_2473_85 = true;
        ((Active*)get_instance(dialogbox_585_instances))->force_frame(4);
    }
    event_2473_85_end: ;
}
void Frames::event_func_21485()
{
    // event 2474_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_brevon_s_briefing_1)) goto event_2474_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (7))) goto event_2474_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)) == (20))) goto event_2474_85_end;
        brevon_3698_instances.clear_selection();
        for (ObjectIterator it(brevon_3698_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(1623);
            ((Active*)*it)->force_animation(0);
        }
    }
    event_2474_85_end: ;
}
void Frames::event_func_21486()
{
    // event 2475_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_brevon_s_briefing_1)) goto event_2475_85_end;
        brevon_3698_instances.clear_selection();
        for (ObjectIterator it(brevon_3698_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_frame()) == (2))) { it.deselect(); continue; }
        }
        if (!brevon_3698_instances.has_selection()) goto event_2475_85_end;
        if (not_always_2475_85 > loop_count) {
            not_always_2475_85 = loop_count + 2;
            goto event_2475_85_end;
        }
        not_always_2475_85 = loop_count + 2;
        media.play_id(SOUND_BREVON_STEP_2_222, -1, 1);
    }
    event_2475_85_end: ;
}
void Frames::event_func_21487()
{
    // event 2476_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_brevon_s_briefing_1)) goto event_2476_85_end;
        brevon_3698_instances.clear_selection();
        for (ObjectIterator it(brevon_3698_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_frame()) == (6))) { it.deselect(); continue; }
        }
        if (!brevon_3698_instances.has_selection()) goto event_2476_85_end;
        if (not_always_2476_85 > loop_count) {
            not_always_2476_85 = loop_count + 2;
            goto event_2476_85_end;
        }
        not_always_2476_85 = loop_count + 2;
        media.play_id(SOUND_BREVON_STEP_2_222, -1, 1);
    }
    event_2476_85_end: ;
}
void Frames::event_func_21488()
{
    // event 2477_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_brevon_s_briefing_1)) goto event_2477_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (7))) goto event_2477_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)) > (30))) goto event_2477_85_end;
        brevon_3698_instances.clear_selection();
        for (ObjectIterator it(brevon_3698_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->get_x()-2);
            ((Active*)*it)->force_animation(1);
            ((Active*)*it)->restore_frame();
        }
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.sub(0, 1);
    }
    event_2477_85_end: ;
}
void Frames::event_func_21489()
{
    // event 2478_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_brevon_s_briefing_1)) goto event_2478_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (7))) goto event_2478_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)) > (80))) goto event_2478_85_end;
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.add(0, 1);
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.set(1, 0);
        brevon_3698_instances.clear_selection();
        for (ObjectIterator it(brevon_3698_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(5);
        }
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.add(4, 1);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(7, 1);
        ((Active*)get_instance(dialogbox_585_instances))->force_frame(2);
    }
    event_2478_85_end: ;
}
void Frames::event_func_21490()
{
    // event 2479_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_brevon_s_briefing_1)) goto event_2479_85_end;
        if (!(((Active*)get_instance(dialogbox_585_instances))->alterables->flags.is_on(0))) goto event_2479_85_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) == (178))) goto event_2479_85_end;
        if (!(((Active*)get_instance(dialogarrow_587_instances))->flags & VISIBLE)) goto event_2479_85_end;
        ((Active*)get_instance(dialogarrow_587_instances))->set_visible(false);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(5, 0);
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.add(0, 1);
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.set(1, 0);
        media.stop_channel(20-1);
        enemyelite_2526_instances.clear_selection();
        spread_value(enemyelite_2526_instances, 0, 0);
        static FlatObjectList swap_2479_85;
        swap_2479_85.clear();
        for (ObjectIterator it(enemyelite_2526_instances); !it.end(); ++it) {
            swap_2479_85.push_back(((Active*)*it));
        }
        for (ObjectIterator it(enemyelite_2526_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, ((Active*)*it)->alterables->values.get(0)*10);
        }
        functionmusic_231_instances.clear_selection();
        for (ObjectIterator it(functionmusic_231_instances); !it.end(); ++it) {
            ((ArrayObject*)*it)->set_string(str_fadeout_music_3000_117);
            ((ArrayObject*)*it)->data.x_pos++;
            ((ArrayObject*)*it)->set_string(str_lock_music_75);
            ((ArrayObject*)*it)->data.x_pos++;
        }
        swap_position(swap_2479_85);
    }
    event_2479_85_end: ;
}
void Frames::event_func_21491()
{
    // event 2480_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_brevon_s_briefing_1)) goto event_2480_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (9))) goto event_2480_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)) == (60))) goto event_2480_85_end;
        npcserpentine_965_instances.clear_selection();
        for (ObjectIterator it(npcserpentine_965_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(16);
            ((Active*)*it)->force_animation(9);
            ((Active*)*it)->restore_frame();
            ((Active*)*it)->restore_speed();
        }
    }
    event_2480_85_end: ;
}
void Frames::event_func_21492()
{
    // event 2481_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_brevon_s_briefing_1)) goto event_2481_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (9))) goto event_2481_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)) > (60))) goto event_2481_85_end;
        npcserpentine_965_instances.clear_selection();
        for (ObjectIterator it(npcserpentine_965_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_frame()) == (4))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(1))) { it.deselect(); continue; }
        }
        if (!npcserpentine_965_instances.has_selection()) goto event_2481_85_end;
        for (ObjectIterator it(npcserpentine_965_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(1);
        }
        FrameObject * single_instance_2481_85_0; single_instance_2481_85_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(npcserpentine_965_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectswhiteburst_5(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_2481_85_0 == NULL)
                    single_instance_2481_85_0 = new_obj;
            }
        }
        if (single_instance_2481_85_0 == NULL) {
            single_instance_2481_85_0 = add_object(create_effectswhiteburst_5(0, 0), 0);
            single_instance_2481_85_0->destroy();
        }
        media.play_id(SOUND_JETBOOST_2_61, -1, 1);
    }
    event_2481_85_end: ;
}
void Frames::event_func_21493()
{
    // event 2482_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_brevon_s_briefing_1)) goto event_2482_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (9))) goto event_2482_85_end;
        npcserpentine_965_instances.clear_selection();
        for (ObjectIterator it(npcserpentine_965_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(1))) { it.deselect(); continue; }
        }
        if (!npcserpentine_965_instances.has_selection()) goto event_2482_85_end;
        for (ObjectIterator it(npcserpentine_965_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->get_x()-10);
        }
    }
    event_2482_85_end: ;
}
void Frames::event_func_21494()
{
    // event 2483_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_brevon_s_briefing_1)) goto event_2483_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (9))) goto event_2483_85_end;
        enemyelite_2526_instances.clear_selection();
        for (ObjectIterator it(enemyelite_2526_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.sub(0, 1);
        }
    }
    event_2483_85_end: ;
}
void Frames::event_func_21495()
{
    // event 2484_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_brevon_s_briefing_1)) goto event_2484_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (9))) goto event_2484_85_end;
        enemyelite_2526_instances.clear_selection();
        for (ObjectIterator it(enemyelite_2526_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) < (0))) { it.deselect(); continue; }
        }
        if (!enemyelite_2526_instances.has_selection()) goto event_2484_85_end;
        for (ObjectIterator it(enemyelite_2526_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(1);
            ((Active*)*it)->set_direction(16);
            ((Active*)*it)->set_x(((Active*)*it)->get_x()-2);
        }
    }
    event_2484_85_end: ;
}
void Frames::event_func_21496()
{
    // event 2485_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_brevon_s_briefing_1)) goto event_2485_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (9))) goto event_2485_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)) == (100))) goto event_2485_85_end;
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
    event_2485_85_end: ;
}
void Frames::event_func_21497()
{
    // event 2486_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_brevon_s_briefing_1)) goto event_2486_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (9))) goto event_2486_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)) > (100))) goto event_2486_85_end;
        levelcardfade2_24_instances.clear_selection();
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(128-get_min(((Active*)*it)->alterables->values.get(1), 128));
        }
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(1, 1);
        }
    }
    event_2486_85_end: ;
}
void Frames::event_func_21498()
{
    // event 2487_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_brevon_s_briefing_1)) goto event_2487_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (9))) goto event_2487_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)) > (100))) goto event_2487_85_end;
        levelcardfade2_24_instances.clear_selection();
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) >= (128))) { it.deselect(); continue; }
        }
        if (!levelcardfade2_24_instances.has_selection()) goto event_2487_85_end;
        next_frame = (index+1-0)-1 + 0;    
    
        global_values->set(4, 10);
    }
    event_2487_85_end: ;
}
void Frames::event_func_21499()
{
    // event 2489_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_jade_creek_cave_1)) goto event_2489_85_end;
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.add(1, 1);
    }
    event_2489_85_end: ;
}
void Frames::event_func_21500()
{
    // event 2490_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_jade_creek_cave_1)) goto event_2490_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) < (20))) goto event_2490_85_end;
        if (!((levelrain_2522_instances.size()) < (100))) goto event_2490_85_end;
        levelrain_2522_instances.empty_selection();
        // select single: false false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_levelrain_2522(0, 0), 3);
            levelrain_2522_instances.add_back();
        }
        for (ObjectIterator it(levelrain_2522_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(get_min(frame_left(), 256)+(levelrain_2522_instances.size()*31)%MathHelper()%640);
            ((Active*)*it)->alterables->values.set(0, 4500);
            ((Active*)*it)->alterables->values.set(1, 12+randrange_event(80)*0.1);
        }
    }
    event_2490_85_end: ;
}
void Frames::event_func_21501()
{
    // event 2491_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_jade_creek_cave_1)) goto event_2491_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) < (20))) goto event_2491_85_end;
        levelrain_2522_instances.clear_selection();
        for (ObjectIterator it(levelrain_2522_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(((Active*)*it)->alterables->values.get(0));
            ((Active*)*it)->alterables->values.add(0, ((Active*)*it)->alterables->values.get(1));
        }
        ((LayerObject*)get_instance(layerobject_10_instances))->set_rgb(1-1, make_color_int(255-get_min(get_max(0, (((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(23)-400+global_values->get_int(3))/MathHelper()/25), 255), 255-get_min(get_max(0, (((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(23)-400+global_values->get_int(3))/MathHelper()/25), 255), 255));
    }
    event_2491_85_end: ;
}
void Frames::event_func_21502()
{
    // event 2492_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_jade_creek_cave_1)) goto event_2492_85_end;
        levelrain_2522_instances.clear_selection();
        for (ObjectIterator it(levelrain_2522_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_y()) > (frame_top()+global_values->get(17)+40))) { it.deselect(); continue; }
        }
        if (!levelrain_2522_instances.has_selection()) goto event_2492_85_end;
        for (ObjectIterator it(levelrain_2522_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(get_min(frame_left(), 256)+randrange_event(640));
            ((Active*)*it)->alterables->values.set(0, frame_top()-randrange_event(50));
            ((Active*)*it)->alterables->values.set(1, 12+randrange_event(80)*0.1);
            ((Active*)*it)->set_visible(true);
            ((Active*)*it)->alterables->flags.disable(1);
        }
    }
    event_2492_85_end: ;
}
void Frames::event_func_21503()
{
    // event 2493_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_jade_creek_cave_1)) goto event_2493_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (0))) goto event_2493_85_end;
        if (once_condition_2493_85) goto event_2493_85_end;
        once_condition_2493_85 = true;
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(12, 3);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(0, 976);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(1, 4747);
        media.play_id(SOUND_RAIN_293, 30-1, 0);
        media.set_channel_volume(30-1, 30);
    }
    event_2493_85_end: ;
}
void Frames::event_func_21504()
{
    // event 2494_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_jade_creek_cave_1)) goto event_2494_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (0))) goto event_2494_85_end;
        levelcardfade2_24_instances.clear_selection();
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(((Active*)*it)->blend_color.get_semi_transparency()+4);
        }
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(4802);
            ((Active*)*it)->set_x(1036);
            ((Active*)*it)->set_visible(true);
        }
        ((Active*)get_instance(themagister_2128_instances))->force_animation(5);
        ((Active*)get_instance(themagister_2128_instances))->force_frame(3);
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(40);
            ((Active*)*it)->set_direction(0);
            ((Active*)*it)->force_frame(63);
        }
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(4802);
            ((Active*)*it)->set_x(1096);
            ((Active*)*it)->set_visible(true);
            ((Active*)*it)->force_animation(41);
            ((Active*)*it)->set_direction(14);
            ((Active*)*it)->force_frame(2);
            ((Active*)*it)->restore_frame();
        }
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(4802);
            ((Active*)*it)->set_x(936);
            ((Active*)*it)->set_visible(true);
            ((Active*)*it)->force_animation(40);
            ((Active*)*it)->set_direction(16);
            ((Active*)*it)->force_frame(72);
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
    event_2494_85_end: ;
}
void Frames::event_func_21505()
{
    // event 2495_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_jade_creek_cave_1)) goto event_2495_85_end;
        if (!((((Active*)get_instance(levelcardfade2_24_instances, default_active_instance))->blend_color.get_semi_transparency()) >= (128))) goto event_2495_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (0))) goto event_2495_85_end;
        levelcardfade2_24_instances.clear_selection();
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.add(0, 1);
    }
    event_2495_85_end: ;
}
void Frames::event_func_21506()
{
    // event 2496_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_jade_creek_cave_1)) goto event_2496_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (1))) goto event_2496_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)) > (120))) goto event_2496_85_end;
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.add(0, 1);
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.set(1, 0);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(4, 179);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(7, 1);
    }
    event_2496_85_end: ;
}
void Frames::event_func_21507()
{
    // event 2497_85
    bool or_result_2497_85 = false;
    bool or_temp_result_2497_85_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_jade_creek_cave_1)) goto or_event_2497_85_0_end;
        inputsp1_21_instances.clear_selection();
        for (ObjectIterator it(inputsp1_21_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(12)) == (1))) { it.deselect(); continue; }
        }
        if (!inputsp1_21_instances.has_selection()) goto or_event_2497_85_0_end;
        or_result_2497_85 = true;
        or_temp_result_2497_85_0 = true;
    }
    or_event_2497_85_0_end: ;
    inputsp1_21_instances.clear_saved_selection();
    if (or_temp_result_2497_85_0) {
        inputsp1_21_instances.save_selection();
    }
    // event 2497_85
    bool or_temp_result_2497_85_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_jade_creek_cave_1)) goto or_event_2497_85_1_end;
        inputsp1_21_instances.clear_selection();
        for (ObjectIterator it(inputsp1_21_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(13)) == (1))) { it.deselect(); continue; }
        }
        if (!inputsp1_21_instances.has_selection()) goto or_event_2497_85_1_end;
        or_result_2497_85 = true;
        or_temp_result_2497_85_1 = true;
    }
    or_event_2497_85_1_end: ;
    if (or_temp_result_2497_85_1) {
        inputsp1_21_instances.save_selection();
    }
    // event 2497_85
    bool or_temp_result_2497_85_2 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_jade_creek_cave_1)) goto or_event_2497_85_2_end;
        inputsp1_21_instances.clear_selection();
        for (ObjectIterator it(inputsp1_21_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(14)) == (1))) { it.deselect(); continue; }
        }
        if (!inputsp1_21_instances.has_selection()) goto or_event_2497_85_2_end;
        or_result_2497_85 = true;
        or_temp_result_2497_85_2 = true;
        or_event_2497_85_2_end: ;
        if (or_temp_result_2497_85_2) {
            inputsp1_21_instances.save_selection();
        }
        if (!or_result_2497_85) goto or_final_or_event_2497_85_2_end;
        inputsp1_21_instances.empty_selection();
        if (or_temp_result_2497_85_0 || or_temp_result_2497_85_1 || or_temp_result_2497_85_2) {
            inputsp1_21_instances.restore_selection();
        }
        dialogbox_585_instances.clear_selection();
        for (ObjectIterator it(dialogbox_585_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(0);
        }
    }
    or_final_or_event_2497_85_2_end: ;
}
void Frames::event_func_21508()
{
    // event 2498_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_jade_creek_cave_1)) goto event_2498_85_end;
        if (!(((Active*)get_instance(dialogbox_585_instances))->alterables->flags.is_on(0))) goto event_2498_85_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) >= (179))) goto event_2498_85_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) < (187))) goto event_2498_85_end;
        if (!(((Active*)get_instance(dialogarrow_587_instances))->flags & VISIBLE)) goto event_2498_85_end;
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.add(4, 1);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(7, 1);
        ((Active*)get_instance(dialogarrow_587_instances))->set_visible(false);
        media.set_channel_position(20-1, 0);
    }
    event_2498_85_end: ;
}
void Frames::event_func_21509()
{
    // event 2499_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_jade_creek_cave_1)) goto event_2499_85_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) == (180))) goto event_2499_85_end;
        if (once_condition_2499_85) goto event_2499_85_end;
        once_condition_2499_85 = true;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(16);
            ((Active*)*it)->force_frame(66);
        }
        playerskinsashhair_434_instances.clear_selection();
        for (ObjectIterator it(playerskinsashhair_434_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(0);
        }
    }
    event_2499_85_end: ;
}
void Frames::event_func_21510()
{
    // event 2500_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_jade_creek_cave_1)) goto event_2500_85_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) == (181))) goto event_2500_85_end;
        if (not_always_2500_85 > loop_count) {
            not_always_2500_85 = loop_count + 2;
            goto event_2500_85_end;
        }
        not_always_2500_85 = loop_count + 2;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(0);
        }
        playerskincaroltail_461_instances.clear_selection();
        for (ObjectIterator it(playerskincaroltail_461_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(0);
        }
    }
    event_2500_85_end: ;
}
void Frames::event_func_21511()
{
    // event 2501_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_jade_creek_cave_1)) goto event_2501_85_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) == (183))) goto event_2501_85_end;
        if (not_always_2501_85 > loop_count) {
            not_always_2501_85 = loop_count + 2;
            goto event_2501_85_end;
        }
        not_always_2501_85 = loop_count + 2;
        ((Active*)get_instance(dialogbox2_586_instances))->set_y(((Active*)get_instance(dialogbox2_586_instances))->get_y()+20);
        ((Active*)get_instance(dialogbox_585_instances))->force_frame(3);
    }
    event_2501_85_end: ;
}
void Frames::event_func_21512()
{
    // event 2502_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_jade_creek_cave_1)) goto event_2502_85_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) == (183))) goto event_2502_85_end;
        if (!((media.get_channel_position(-1 +20)) > (2500))) goto event_2502_85_end;
        if (once_condition_2502_85) goto event_2502_85_end;
        once_condition_2502_85 = true;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(75);
        }
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(6, 75);
    }
    event_2502_85_end: ;
}
void Frames::event_func_21513()
{
    // event 2503_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_jade_creek_cave_1)) goto event_2503_85_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) == (184))) goto event_2503_85_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_x()) > (((Active*)get_instance(playerskincarol_462_instances, default_active_instance))->get_x()+70))) { it.deselect(); continue; }
        }
        if (!playerskinsash_435_instances.has_selection()) goto event_2503_85_end;
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->get_x()-8);
        }
    }
    event_2503_85_end: ;
}
void Frames::event_func_21514()
{
    // event 2504_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_jade_creek_cave_1)) goto event_2504_85_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) == (184))) goto event_2504_85_end;
        if (not_always_2504_85 > loop_count) {
            not_always_2504_85 = loop_count + 2;
            goto event_2504_85_end;
        }
        not_always_2504_85 = loop_count + 2;
        playerskinmillatail_398_instances.clear_selection();
        for (ObjectIterator it(playerskinmillatail_398_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(128);
        }
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(40);
            ((Active*)*it)->set_direction(16);
            ((Active*)*it)->force_frame(48);
        }
        media.play_id(SOUND_MILLA_HURT0_179, -1, 1);
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(75);
        }
        ((Active*)get_instance(dialogbox2_586_instances))->set_y(((Active*)get_instance(dialogbox2_586_instances))->get_y()-20);
        ((Active*)get_instance(dialogbox_585_instances))->force_frame(0);
    }
    event_2504_85_end: ;
}
void Frames::event_func_21515()
{
    // event 2505_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_jade_creek_cave_1)) goto event_2505_85_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) == (185))) goto event_2505_85_end;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_x()) < (((Active*)get_instance(playerskinsash_435_instances, default_active_instance))->get_x()-40))) { it.deselect(); continue; }
        }
        if (!playerskincarol_462_instances.has_selection()) goto event_2505_85_end;
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->get_x()+8);
        }
    }
    event_2505_85_end: ;
}
void Frames::event_func_21516()
{
    // event 2506_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_jade_creek_cave_1)) goto event_2506_85_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) == (186))) goto event_2506_85_end;
        if (once_condition_2506_85) goto event_2506_85_end;
        once_condition_2506_85 = true;
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(41);
            ((Active*)*it)->set_direction(15);
            ((Active*)*it)->restore_frame();
            ((Active*)*it)->force_speed(100);
            ((Active*)*it)->set_x(((Active*)*it)->get_x()+10);
        }
    }
    event_2506_85_end: ;
}
void Frames::event_func_21517()
{
    // event 2507_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_jade_creek_cave_1)) goto event_2507_85_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) == (187))) goto event_2507_85_end;
        if (!((media.get_channel_position(-1 +20)) > (1000))) goto event_2507_85_end;
        if (once_condition_2507_85) goto event_2507_85_end;
        once_condition_2507_85 = true;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(18);
        }
    }
    event_2507_85_end: ;
}
void Frames::event_func_21518()
{
    // event 2508_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_jade_creek_cave_1)) goto event_2508_85_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) == (187))) goto event_2508_85_end;
        if (!((media.get_channel_position(-1 +20)) > (2300))) goto event_2508_85_end;
        if (once_condition_2508_85) goto event_2508_85_end;
        once_condition_2508_85 = true;
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(6, 78);
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(78);
        }
    }
    event_2508_85_end: ;
}
void Frames::event_func_21519()
{
    // event 2509_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_jade_creek_cave_1)) goto event_2509_85_end;
        if (!(((Active*)get_instance(dialogbox_585_instances))->alterables->flags.is_on(0))) goto event_2509_85_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) == (187))) goto event_2509_85_end;
        if (!(((Active*)get_instance(dialogarrow_587_instances))->flags & VISIBLE)) goto event_2509_85_end;
        ((Active*)get_instance(dialogarrow_587_instances))->set_visible(false);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(5, 0);
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.add(0, 1);
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.set(1, 0);
        media.stop_channel(20-1);
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(18);
        }
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(78);
        }
    }
    event_2509_85_end: ;
}
void Frames::event_func_21520()
{
    // event 2510_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_jade_creek_cave_1)) goto event_2510_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (3))) goto event_2510_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)) == (30))) goto event_2510_85_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(39);
        }
    }
    event_2510_85_end: ;
}
void Frames::event_func_21521()
{
    // event 2511_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_jade_creek_cave_1)) goto event_2511_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (3))) goto event_2511_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)) > (60))) goto event_2511_85_end;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(1);
            ((Active*)*it)->force_speed(30);
            ((Active*)*it)->set_direction(16);
            ((Active*)*it)->restore_frame();
            ((Active*)*it)->set_x(((Active*)*it)->get_x()-2);
        }
    }
    event_2511_85_end: ;
}
void Frames::event_func_21522()
{
    // event 2512_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_jade_creek_cave_1)) goto event_2512_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (3))) goto event_2512_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)) > (90))) goto event_2512_85_end;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(0);
            ((Active*)*it)->force_animation(40);
            ((Active*)*it)->force_frame(75);
        }
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.add(4, 1);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(7, 1);
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.add(0, 1);
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.set(1, 0);
    }
    event_2512_85_end: ;
}
void Frames::event_func_21523()
{
    // event 2513_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_jade_creek_cave_1)) goto event_2513_85_end;
        if (!((global_values->get(27)) == (0))) goto event_2513_85_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) == (189))) goto event_2513_85_end;
        if (!media.is_channel_playing(20-1)) goto event_2513_85_end;
        if (!(!media.is_channel_playing(21-1))) goto event_2513_85_end;
        media.play(str_data_voices_42+global_strings->get(11)+str__43+mid_string(((Active*)get_instance(dialogbox_585_instances))->alterables->strings.get(0), 6, 2)+str__43+mid_string(((Active*)get_instance(dialogbox_585_instances))->alterables->strings.get(0), 6, 8)+str_ogg_41, 21-1);
        media.stop_channel(20-1);
    }
    event_2513_85_end: ;
}
void Frames::event_func_21524()
{
    // event 2514_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_jade_creek_cave_1)) goto event_2514_85_end;
        if (!((global_values->get(27)) == (0))) goto event_2514_85_end;
        if (!media.is_channel_playing(21-1)) goto event_2514_85_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(40);
            ((Active*)*it)->force_frame(42+(global_values->get_int(3)/MathHelper()/5)%MathHelper()%3);
        }
    }
    event_2514_85_end: ;
}
void Frames::event_func_21525()
{
    // event 2515_85
    bool or_result_2515_85 = false;
    bool or_temp_result_2515_85_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_jade_creek_cave_1)) goto or_event_2515_85_0_end;
        if (!(((Active*)get_instance(dialogbox_585_instances))->alterables->flags.is_on(0))) goto or_event_2515_85_0_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) >= (188))) goto or_event_2515_85_0_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) < (190))) goto or_event_2515_85_0_end;
        if (!(((Active*)get_instance(dialogarrow_587_instances))->flags & VISIBLE)) goto or_event_2515_85_0_end;
        or_result_2515_85 = true;
        or_temp_result_2515_85_0 = true;
    }
    or_event_2515_85_0_end: ;
    // event 2515_85
    bool or_temp_result_2515_85_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_jade_creek_cave_1)) goto or_event_2515_85_1_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) == (189))) goto or_event_2515_85_1_end;
        if (!((media.get_channel_position(-1 +21)) > (600))) goto or_event_2515_85_1_end;
        or_result_2515_85 = true;
        or_temp_result_2515_85_1 = true;
        or_event_2515_85_1_end: ;
        if (!or_result_2515_85) goto or_final_or_event_2515_85_1_end;
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.add(4, 1);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(7, 1);
        ((Active*)get_instance(dialogarrow_587_instances))->set_visible(false);
    }
    or_final_or_event_2515_85_1_end: ;
}
void Frames::event_func_21526()
{
    // event 2516_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_jade_creek_cave_1)) goto event_2516_85_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) == (188))) goto event_2516_85_end;
        if (!((media.get_channel_position(-1 +20)) > (5000))) goto event_2516_85_end;
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(6, 42);
    }
    event_2516_85_end: ;
}
void Frames::event_func_21527()
{
    // event 2517_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_jade_creek_cave_1)) goto event_2517_85_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) == (190))) goto event_2517_85_end;
        if (!((media.get_channel_position(-1 +20)) > (800))) goto event_2517_85_end;
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(6, 78);
    }
    event_2517_85_end: ;
}
void Frames::event_func_21528()
{
    // event 2518_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_jade_creek_cave_1)) goto event_2518_85_end;
        if (!(((Active*)get_instance(dialogbox_585_instances))->alterables->flags.is_on(0))) goto event_2518_85_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) >= (190))) goto event_2518_85_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) <= (191))) goto event_2518_85_end;
        if (!(((Active*)get_instance(dialogarrow_587_instances))->flags & VISIBLE)) goto event_2518_85_end;
        ((Active*)get_instance(dialogarrow_587_instances))->set_visible(false);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(5, 0);
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.add(0, 1);
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.set(1, 0);
        media.stop_channel(20-1);
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(78);
        }
    }
    event_2518_85_end: ;
}
void Frames::event_func_21529()
{
    // event 2519_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_jade_creek_cave_1)) goto event_2519_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (5))) goto event_2519_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)) > (15))) goto event_2519_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)) < (45))) goto event_2519_85_end;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(1);
            ((Active*)*it)->force_speed(30);
            ((Active*)*it)->set_direction(16);
            ((Active*)*it)->restore_frame();
            ((Active*)*it)->set_x(((Active*)*it)->get_x()-2);
        }
    }
    event_2519_85_end: ;
}
void Frames::event_func_21530()
{
    // event 2520_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_jade_creek_cave_1)) goto event_2520_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (5))) goto event_2520_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)) >= (45))) goto event_2520_85_end;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(2);
            ((Active*)*it)->force_speed(35);
            ((Active*)*it)->set_direction(16);
            ((Active*)*it)->restore_frame();
            ((Active*)*it)->set_x(((Active*)*it)->get_x()-5);
        }
    }
    event_2520_85_end: ;
}
void Frames::event_func_21531()
{
    // event 2521_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_jade_creek_cave_1)) goto event_2521_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (5))) goto event_2521_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)) >= (45))) goto event_2521_85_end;
        if (!((global_values->get(1)) >= (2))) goto event_2521_85_end;
        if (!((global_values->get(1)) <= (3))) goto event_2521_85_end;
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.sub(0, 4);
    }
    event_2521_85_end: ;
}
void Frames::event_func_21532()
{
    // event 2522_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_jade_creek_cave_1)) goto event_2522_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (5))) goto event_2522_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)) == (130))) goto event_2522_85_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(39);
        }
    }
    event_2522_85_end: ;
}
void Frames::event_func_21533()
{
    // event 2523_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_jade_creek_cave_1)) goto event_2523_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (5))) goto event_2523_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)) > (130))) goto event_2523_85_end;
        if (!((global_values->get(1)) >= (2))) goto event_2523_85_end;
        if (!((global_values->get(1)) <= (3))) goto event_2523_85_end;
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.set(0, 14);
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.set(1, 140);
    }
    event_2523_85_end: ;
}
void Frames::event_func_21534()
{
    // event 2524_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_jade_creek_cave_1)) goto event_2524_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (5))) goto event_2524_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)) > (180))) goto event_2524_85_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(1);
            ((Active*)*it)->force_speed(30);
            ((Active*)*it)->restore_frame();
            ((Active*)*it)->set_x(((Active*)*it)->get_x()+2);
            ((Active*)*it)->set_direction(0);
        }
    }
    event_2524_85_end: ;
}
void Frames::event_func_21535()
{
    // event 2525_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_jade_creek_cave_1)) goto event_2525_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (5))) goto event_2525_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)) > (130))) goto event_2525_85_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_x()) > (((Active*)get_instance(playerskinmilla_463_instances, default_active_instance))->get_x()-40))) { it.deselect(); continue; }
        }
        if (!playerskinsash_435_instances.has_selection()) goto event_2525_85_end;
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(40);
            ((Active*)*it)->force_frame(60);
        }
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.add(0, 1);
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.set(1, 0);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.add(4, 1);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(7, 1);
        playerskinsashhair_434_instances.clear_selection();
        for (ObjectIterator it(playerskinsashhair_434_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(128);
        }
    }
    event_2525_85_end: ;
}
void Frames::event_func_21536()
{
    // event 2526_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_jade_creek_cave_1)) goto event_2526_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (7))) goto event_2526_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)) == (10))) goto event_2526_85_end;
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(14);
            ((Active*)*it)->force_frame(0);
            ((Active*)*it)->restore_speed();
            ((Active*)*it)->restore_frame();
        }
    }
    event_2526_85_end: ;
}
void Frames::event_func_21537()
{
    // event 2527_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_jade_creek_cave_1)) goto event_2527_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (7))) goto event_2527_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)) == (60))) goto event_2527_85_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(0);
        }
        playerskinsashhair_434_instances.clear_selection();
        for (ObjectIterator it(playerskinsashhair_434_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(0);
        }
    }
    event_2527_85_end: ;
}
