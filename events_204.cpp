#include "events.h"
#include "framedata.h"
#include "lists.h"
#include "media.h"
#include "objects.h"
#include "bitarray.h"

void Frames::event_func_16105()
{
    // event 2474_70
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_mutant_milla_1)) goto event_2474_70_end;
        bossmmillahead_3695_instances.clear_selection();
        for (ObjectIterator it(bossmmillahead_3695_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) >= (6))) { it.deselect(); continue; }
        }
        if (!bossmmillahead_3695_instances.has_selection()) goto event_2474_70_end;
        for (ObjectIterator it(bossmmillahead_3695_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(((Active*)*it)->get_direction()+(((Active*)*it)->alterables->values.get(2)/MathHelper()/2)%MathHelper()%2);
        }
        ((Active*)get_instance(bossmmillaearfront_3697_instances))->set_direction(((Active*)get_instance(bossmmillaearfront_3697_instances))->get_direction()+(((Active*)get_single(bossmmillahead_3695_instances, default_active_instance))->alterables->values.get(2)/MathHelper()/2)%MathHelper()%2);
        ((Active*)get_instance(bossmmillaearback_3689_instances))->set_direction(((Active*)get_instance(bossmmillaearback_3689_instances))->get_direction()+(((Active*)get_single(bossmmillahead_3695_instances, default_active_instance))->alterables->values.get(2)/MathHelper()/2)%MathHelper()%2);
        ((Active*)get_instance(bossmmillapawback_3688_instances))->set_direction(((Active*)get_instance(bossmmillapawback_3688_instances))->get_direction()+(((Active*)get_single(bossmmillahead_3695_instances, default_active_instance))->alterables->values.get(2)/MathHelper()/2)%MathHelper()%2);
        ((Active*)get_instance(bossmmillaarmback_3687_instances))->set_direction(((Active*)get_instance(bossmmillaarmback_3687_instances))->get_direction()+(((Active*)get_single(bossmmillahead_3695_instances, default_active_instance))->alterables->values.get(2)/MathHelper()/2)%MathHelper()%2);
        ((Active*)get_instance(bossmmillafootback_3686_instances))->set_direction(((Active*)get_instance(bossmmillafootback_3686_instances))->get_direction()+(((Active*)get_single(bossmmillahead_3695_instances, default_active_instance))->alterables->values.get(2)/MathHelper()/2)%MathHelper()%2);
        ((Active*)get_instance(bossmmillaarmfront_3693_instances))->set_direction(((Active*)get_instance(bossmmillaarmfront_3693_instances))->get_direction()+(((Active*)get_single(bossmmillahead_3695_instances, default_active_instance))->alterables->values.get(2)/MathHelper()/2)%MathHelper()%2);
        ((Active*)get_instance(bossmmillapawfront_3696_instances))->set_direction(((Active*)get_instance(bossmmillapawfront_3696_instances))->get_direction()+(((Active*)get_single(bossmmillahead_3695_instances, default_active_instance))->alterables->values.get(2)/MathHelper()/2)%MathHelper()%2);
        bossmmillabody_3691_instances.clear_selection();
        for (ObjectIterator it(bossmmillabody_3691_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(((Active*)*it)->get_direction()+(((Active*)get_single(bossmmillahead_3695_instances, it.current_index, default_active_instance))->alterables->values.get(2)/MathHelper()/2)%MathHelper()%2);
        }
        ((Active*)get_instance(bossmmillaleg_3692_instances))->set_direction(((Active*)get_instance(bossmmillaleg_3692_instances))->get_direction()+(((Active*)get_single(bossmmillahead_3695_instances, default_active_instance))->alterables->values.get(2)/MathHelper()/2)%MathHelper()%2);
        ((Active*)get_instance(bossmmillafoot_3694_instances))->set_direction(((Active*)get_instance(bossmmillafoot_3694_instances))->get_direction()+(((Active*)get_single(bossmmillahead_3695_instances, default_active_instance))->alterables->values.get(2)/MathHelper()/2)%MathHelper()%2);
        ((Active*)get_instance(bossmmillatailend_3700_instances))->set_direction(((Active*)get_instance(bossmmillatailend_3700_instances))->get_direction()+(((Active*)get_single(bossmmillahead_3695_instances, default_active_instance))->alterables->values.get(2)/MathHelper()/2)%MathHelper()%2);
        bossmmillatail_3690_instances.clear_selection();
        for (ObjectIterator it(bossmmillatail_3690_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(((Active*)*it)->get_direction()+(((Active*)get_single(bossmmillahead_3695_instances, it.current_index, default_active_instance))->alterables->values.get(2)/MathHelper()/2)%MathHelper()%2);
        }
        for (ObjectIterator it(bossmmillahead_3695_instances); !it.end(); ++it) {
            ((Active*)*it)->set_shader(Render::NONE);
        }
    }
    event_2474_70_end: ;
}
void Frames::event_func_16106()
{
    // event 2475_70
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_mutant_milla_1)) goto event_2475_70_end;
        bossmmillahead_3695_instances.clear_selection();
        for (ObjectIterator it(bossmmillahead_3695_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(14)) <= (1))) { it.deselect(); continue; }
            if (((Active*)(*it))->test_animation(7)) { it.deselect(); continue; }
        }
        if (!bossmmillahead_3695_instances.has_selection()) goto event_2475_70_end;
        for (ObjectIterator it(bossmmillahead_3695_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(7);
        }
    }
    event_2475_70_end: ;
}
void Frames::event_func_16107()
{
    // event 2476_70
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_mutant_milla_1)) goto event_2476_70_end;
        bossmmillahead_3695_instances.clear_selection();
        for (ObjectIterator it(bossmmillahead_3695_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(14)) <= (0))) { it.deselect(); continue; }
        }
        if (!bossmmillahead_3695_instances.has_selection()) goto event_2476_70_end;
        if (!((((Active*)get_instance(bossmmillatailend_3700_instances))->alterables->values.get(3)) < (60))) goto event_2476_70_end;
            group_main_engine_interface_and_post_processing_methods_timer_1 = false;
    
        functionmusic_231_instances.clear_selection();
        for (ObjectIterator it(functionmusic_231_instances); !it.end(); ++it) {
            ((ArrayObject*)*it)->set_string(str_stop_music_87);
            ((ArrayObject*)*it)->data.x_pos++;
            ((ArrayObject*)*it)->set_string(str_unqueue_music_74);
            ((ArrayObject*)*it)->data.x_pos++;
            ((ArrayObject*)*it)->set_string(str_lock_music_75);
            ((ArrayObject*)*it)->data.x_pos++;
        }
        ((Active*)get_instance(guipause_472_instances))->alterables->values.set(1, 4);
        media.play_id(SOUND_LAVAWALL_309, 29-1, 0);
        media.lock(29-1);
        ((Active*)get_instance(bossmmillatailend_3700_instances))->alterables->values.set(3, 60);
        ((Active*)get_instance(bossmmillatailend_3700_instances))->alterables->values.set(5, 0);
        for (ObjectIterator it(bossmmillahead_3695_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(7, 0);
            ((Active*)*it)->alterables->values.set(8, 0);
            ((Active*)*it)->alterables->values.set(9, 0);
            ((Active*)*it)->alterables->values.set(10, 0);
            ((Active*)*it)->alterables->values.set(11, 1);
        }
            group_pause_1 = false;
    
    }
    event_2476_70_end: ;
}
void Frames::event_func_16108()
{
    // event 2477_70
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_mutant_milla_1)) goto event_2477_70_end;
        if (!((((Active*)get_instance(bossmmillatailend_3700_instances))->alterables->values.get(3)) == (60))) goto event_2477_70_end;
        media.set_channel_volume(29-1, get_min(((Active*)get_instance(bossmmillatailend_3700_instances))->alterables->values.get(5), 100));
        ((Active*)get_instance(bossmmillatailend_3700_instances))->alterables->values.add(5, 1);
        bossmmillahead_3695_instances.clear_selection();
        for (ObjectIterator it(bossmmillahead_3695_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(1);
        }
    }
    event_2477_70_end: ;
}
void Frames::event_func_16109()
{
    // event 2478_70
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_mutant_milla_1)) goto event_2478_70_end;
        if (!((((Active*)get_instance(bossmmillatailend_3700_instances))->alterables->values.get(3)) == (60))) goto event_2478_70_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(3)) != (1))) goto event_2478_70_end;
        ((Active*)get_instance(playerothers_128_instances))->alterables->values.set(3, 2);
        ((Active*)get_instance(playerothers_128_instances))->alterables->values.set(4, get_max(((Active*)get_instance(playerothers_128_instances))->alterables->values.get(4), 5));
    }
    event_2478_70_end: ;
}
void Frames::event_func_16110()
{
    // event 2479_70
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_mutant_milla_1)) goto event_2479_70_end;
        if (!((((Active*)get_instance(bossmmillatailend_3700_instances))->alterables->values.get(3)) == (60))) goto event_2479_70_end;
        if (!((((Active*)get_instance(bossmmillatailend_3700_instances))->alterables->values.get(5)) >= (10))) goto event_2479_70_end;
        if (!((((Active*)get_instance(bossmmillatailend_3700_instances))->alterables->values.get(5)%MathHelper()%5) == (0))) goto event_2479_70_end;
        if (not_always_2479_70 > loop_count) {
            not_always_2479_70 = loop_count + 2;
            goto event_2479_70_end;
        }
        not_always_2479_70 = loop_count + 2;
        FrameObject * single_instance_2479_70_0; single_instance_2479_70_0 = NULL;
        // select single: true false false
        bossmmillahead_3695_instances.clear_selection();
        for (ObjectIterator p_it(bossmmillahead_3695_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion02_428(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_2479_70_0 == NULL)
                    single_instance_2479_70_0 = new_obj;
            }
        }
        if (single_instance_2479_70_0 == NULL) {
            single_instance_2479_70_0 = add_object(create_effectsexplosion02_428(0, 0), 0);
            single_instance_2479_70_0->destroy();
        }
        ((Active*)((Active*)single_instance_2479_70_0))->force_speed(100);
        ((Active*)((Active*)single_instance_2479_70_0))->set_x(((Active*)single_instance_2479_70_0)->get_x()-40+randrange_event(81));
        ((Active*)((Active*)single_instance_2479_70_0))->set_y(((Active*)single_instance_2479_70_0)->get_y()-40+randrange_event(81));
    }
    event_2479_70_end: ;
}
void Frames::event_func_16111()
{
    // event 2480_70
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_mutant_milla_1)) goto event_2480_70_end;
        if (!((((Active*)get_instance(bossmmillatailend_3700_instances))->alterables->values.get(3)) == (60))) goto event_2480_70_end;
        if (!((((Active*)get_instance(bossmmillatailend_3700_instances))->alterables->values.get(5)) >= (10))) goto event_2480_70_end;
        if (!((((Active*)get_instance(bossmmillatailend_3700_instances))->alterables->values.get(5)%MathHelper()%13) == (0))) goto event_2480_70_end;
        if (not_always_2480_70 > loop_count) {
            not_always_2480_70 = loop_count + 2;
            goto event_2480_70_end;
        }
        not_always_2480_70 = loop_count + 2;
        FrameObject * single_instance_2480_70_0; single_instance_2480_70_0 = NULL;
        // select single: true false false
        bossmmillahead_3695_instances.clear_selection();
        for (ObjectIterator p_it(bossmmillahead_3695_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion02_428(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_2480_70_0 == NULL)
                    single_instance_2480_70_0 = new_obj;
            }
        }
        if (single_instance_2480_70_0 == NULL) {
            single_instance_2480_70_0 = add_object(create_effectsexplosion02_428(0, 0), 0);
            single_instance_2480_70_0->destroy();
        }
        ((Active*)((Active*)single_instance_2480_70_0))->force_speed(100);
        ((Active*)((Active*)single_instance_2480_70_0))->set_x(((Active*)single_instance_2480_70_0)->get_x()-40+randrange_event(81));
        ((Active*)((Active*)single_instance_2480_70_0))->set_y(((Active*)single_instance_2480_70_0)->get_y()-40+randrange_event(81));
        media.play_id(SOUND_MUTANT_FORM_374, -1, 1);
    }
    event_2480_70_end: ;
}
void Frames::event_func_16112()
{
    // event 2481_70
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_mutant_milla_1)) goto event_2481_70_end;
        if (!((((Active*)get_instance(bossmmillatailend_3700_instances))->alterables->values.get(3)) == (60))) goto event_2481_70_end;
        if (!((((Active*)get_instance(bossmmillatailend_3700_instances))->alterables->values.get(5)) >= (100))) goto event_2481_70_end;
        if (!((((Active*)get_instance(bossmmillatailend_3700_instances))->alterables->values.get(5)%MathHelper()%7) == (0))) goto event_2481_70_end;
        if (not_always_2481_70 > loop_count) {
            not_always_2481_70 = loop_count + 2;
            goto event_2481_70_end;
        }
        not_always_2481_70 = loop_count + 2;
        FrameObject * single_instance_2481_70_0; single_instance_2481_70_0 = NULL;
        // select single: true false false
        bossmmillahead_3695_instances.clear_selection();
        for (ObjectIterator p_it(bossmmillahead_3695_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion02_428(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_2481_70_0 == NULL)
                    single_instance_2481_70_0 = new_obj;
            }
        }
        if (single_instance_2481_70_0 == NULL) {
            single_instance_2481_70_0 = add_object(create_effectsexplosion02_428(0, 0), 0);
            single_instance_2481_70_0->destroy();
        }
        ((Active*)((Active*)single_instance_2481_70_0))->force_speed(100);
        ((Active*)((Active*)single_instance_2481_70_0))->set_x(((Active*)single_instance_2481_70_0)->get_x()-40+randrange_event(81));
        ((Active*)((Active*)single_instance_2481_70_0))->set_y(((Active*)single_instance_2481_70_0)->get_y()-40+randrange_event(81));
    }
    event_2481_70_end: ;
}
void Frames::event_func_16113()
{
    // event 2482_70
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_mutant_milla_1)) goto event_2482_70_end;
        if (!((((Active*)get_instance(bossmmillatailend_3700_instances))->alterables->values.get(3)) == (60))) goto event_2482_70_end;
        effectsexplosion02_428_instances.clear_selection();
        for (ObjectIterator it(effectsexplosion02_428_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(2))) { it.deselect(); continue; }
        }
        if (!effectsexplosion02_428_instances.has_selection()) goto event_2482_70_end;
        FrameObject * single_instance_2482_70_0; single_instance_2482_70_0 = pick_random(effectsexplosion02_428_instances);
        if (single_instance_2482_70_0 == NULL) goto event_2482_70_end;
        ((Active*)((Active*)single_instance_2482_70_0))->alterables->flags.enable(2);
        FrameObject * single_instance_2482_70_1; single_instance_2482_70_1 = NULL;
        // select single: true false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_npctransformbubble_654(((Active*)single_instance_2482_70_0)->x + 0, ((Active*)single_instance_2482_70_0)->y + 0), ((Active*)single_instance_2482_70_0)->layer);
            if (single_instance_2482_70_1 == NULL)
                single_instance_2482_70_1 = new_obj;
        }
        ((Active*)single_instance_2482_70_1)->move_back(((Active*)single_instance_2482_70_0));
    }
    event_2482_70_end: ;
}
void Frames::event_func_16114()
{
    // event 2483_70
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_mutant_milla_1)) goto event_2483_70_end;
        if (!((((Active*)get_instance(bossmmillatailend_3700_instances))->alterables->values.get(3)) >= (60))) goto event_2483_70_end;
        npctransformbubble_654_instances.clear_selection();
        for (ObjectIterator it(npctransformbubble_654_instances); !it.end(); ++it) {
            ((Active*)*it)->set_scale(((Active*)*it)->alterables->values.get(2)*0.1);
            ((Active*)*it)->alterables->values.sub(2, 2);
            ((Active*)*it)->set_y(((Active*)*it)->get_y()-6);
        }
    }
    event_2483_70_end: ;
}
void Frames::event_func_16115()
{
    // event 2484_70
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_mutant_milla_1)) goto event_2484_70_end;
        if (!((((Active*)get_instance(bossmmillatailend_3700_instances))->alterables->values.get(3)) == (60))) goto event_2484_70_end;
        if (!((((Active*)get_instance(bossmmillatailend_3700_instances))->alterables->values.get(5)) == (10))) goto event_2484_70_end;
        if (!((levelcardfade_480_instances.size()) == (0))) goto event_2484_70_end;
        levelcardfade_480_instances.empty_selection();
        // select single: false false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_levelcardfade_480(0, 0), 3);
            levelcardfade_480_instances.add_back();
        }
        for (ObjectIterator it(levelcardfade_480_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(8);
            ((Active*)*it)->set_x(frame_left());
            ((Active*)*it)->set_y(frame_top());
            ((Active*)*it)->set_x_scale(global_values->get(16));
            ((Active*)*it)->set_y_scale(global_values->get(17));
        }
        for (ObjectIterator it(levelcardfade_480_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(128);
        }
        for (ObjectIterator it(levelcardfade_480_instances); !it.end(); ++it) {
            ((Active*)*it)->move_back();
        }
    }
    event_2484_70_end: ;
}
void Frames::event_func_16116()
{
    // event 2485_70
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_mutant_milla_1)) goto event_2485_70_end;
        if (!((((Active*)get_instance(bossmmillatailend_3700_instances))->alterables->values.get(3)) == (60))) goto event_2485_70_end;
        levelcardfade_480_instances.clear_selection();
        for (ObjectIterator it(levelcardfade_480_instances); !it.end(); ++it) {
            ((Active*)*it)->move_back();
        }
    }
    event_2485_70_end: ;
}
void Frames::event_func_16117()
{
    // event 2486_70
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_mutant_milla_1)) goto event_2486_70_end;
        if (!((((Active*)get_instance(bossmmillatailend_3700_instances))->alterables->values.get(3)) == (60))) goto event_2486_70_end;
        if (!((((Active*)get_instance(bossmmillatailend_3700_instances))->alterables->values.get(5)) >= (10))) goto event_2486_70_end;
        levelcardfade_480_instances.clear_selection();
        for (ObjectIterator it(levelcardfade_480_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(0, 1);
        }
        for (ObjectIterator it(levelcardfade_480_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(get_max(128-((Active*)*it)->alterables->values.get(0)*4, 0));
        }
    }
    event_2486_70_end: ;
}
void Frames::event_func_16118()
{
    // event 2487_70
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_mutant_milla_1)) goto event_2487_70_end;
        if (!((((Active*)get_instance(bossmmillatailend_3700_instances))->alterables->values.get(3)) == (60))) goto event_2487_70_end;
        if (!((((Active*)get_instance(bossmmillatailend_3700_instances))->alterables->values.get(5)) == (70))) goto event_2487_70_end;
        ((Active*)get_instance(guipause_472_instances))->alterables->values.set(1, 2);
    }
    event_2487_70_end: ;
}
void Frames::event_func_16119()
{
    // event 2488_70
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_mutant_milla_1)) goto event_2488_70_end;
        if (!((((Active*)get_instance(bossmmillatailend_3700_instances))->alterables->values.get(3)) == (60))) goto event_2488_70_end;
        if (!((((Active*)get_instance(bossmmillatailend_3700_instances))->alterables->values.get(5)) == (140))) goto event_2488_70_end;
        ((Active*)get_instance(guipause_472_instances))->alterables->values.set(1, 0);
    }
    event_2488_70_end: ;
}
void Frames::event_func_16120()
{
    // event 2489_70
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_mutant_milla_1)) goto event_2489_70_end;
        if (!((((Active*)get_instance(bossmmillatailend_3700_instances))->alterables->values.get(3)) == (60))) goto event_2489_70_end;
        if (!((((Active*)get_instance(bossmmillatailend_3700_instances))->alterables->values.get(5)) == (230))) goto event_2489_70_end;
        media.stop_samples();
        media.play_id(SOUND_COMMON_BOSSEXPLODE_76, -1, 1);
        media.unlock(29-1);
        levelcardfade_480_instances.empty_selection();
        // select single: false false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_levelcardfade_480(0, 0), 6);
            levelcardfade_480_instances.add_back();
        }
        for (ObjectIterator it(levelcardfade_480_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(8);
            ((Active*)*it)->set_x(frame_left());
            ((Active*)*it)->set_y(frame_top());
            ((Active*)*it)->set_x_scale(global_values->get(16));
            ((Active*)*it)->set_y_scale(global_values->get(17));
        }
        for (ObjectIterator it(levelcardfade_480_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(128);
        }
        ((Active*)get_instance(guipause_472_instances))->alterables->values.set(1, 0);
        ((Active*)get_instance(bossmmillatailend_3700_instances))->alterables->values.add(3, 1);
        ((Active*)get_instance(bossmmillatailend_3700_instances))->alterables->values.set(5, 0);
            group_main_engine_level_specific_methods_bosses_boss_mutant_milla_boss_animations_1 = false;
    
    }
    event_2489_70_end: ;
}
void Frames::event_func_16121()
{
    // event 2490_70
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_mutant_milla_1)) goto event_2490_70_end;
        if (!((((Active*)get_instance(bossmmillatailend_3700_instances))->alterables->values.get(3)) == (61))) goto event_2490_70_end;
        ((Active*)get_instance(bossmmillatailend_3700_instances))->alterables->values.add(5, 1);
    }
    event_2490_70_end: ;
}
void Frames::event_func_16122()
{
    // event 2491_70
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_mutant_milla_1)) goto event_2491_70_end;
        if (!((((Active*)get_instance(bossmmillatailend_3700_instances))->alterables->values.get(3)) == (61))) goto event_2491_70_end;
        if (!((((Active*)get_instance(bossmmillatailend_3700_instances))->alterables->values.get(5)) < (120))) goto event_2491_70_end;
        levelcardfade_480_instances.clear_selection();
        for (ObjectIterator it(levelcardfade_480_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(get_max(((Active*)*it)->blend_color.get_semi_transparency()-8, 0));
        }
    }
    event_2491_70_end: ;
}
void Frames::event_func_16123()
{
    // event 2492_70
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_mutant_milla_1)) goto event_2492_70_end;
        if (!((((Active*)get_instance(bossmmillatailend_3700_instances))->alterables->values.get(3)) == (61))) goto event_2492_70_end;
        if (!((((Active*)get_instance(bossmmillatailend_3700_instances))->alterables->values.get(5)) == (50))) goto event_2492_70_end;
        if (!((((Active*)get_instance(levelcardfade_480_instances, default_active_instance))->layer->index+1) < (6))) goto event_2492_70_end;
        levelcardfade_480_instances.clear_selection();
        for (ObjectIterator it(levelcardfade_480_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_2492_70_end: ;
}
void Frames::event_func_16124()
{
    // event 2493_70
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_mutant_milla_1)) goto event_2493_70_end;
        if (!((((Active*)get_instance(bossmmillatailend_3700_instances))->alterables->values.get(3)) == (61))) goto event_2493_70_end;
        if (!((((Active*)get_instance(bossmmillatailend_3700_instances))->alterables->values.get(5)) == (119))) goto event_2493_70_end;
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(23, ((Active*)get_instance(bossmmillahead_3695_instances, default_active_instance))->get_x()+120);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(16, -1);
        ((Active*)get_instance(playerinput_19_instances))->alterables->values.set(12, 1);
            group_pause_1 = false;
    
    }
    event_2493_70_end: ;
}
void Frames::event_func_16125()
{
    // event 2494_70
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_mutant_milla_1)) goto event_2494_70_end;
        if (!((((Active*)get_instance(bossmmillatailend_3700_instances))->alterables->values.get(3)) == (61))) goto event_2494_70_end;
        if (!((((Active*)get_instance(bossmmillatailend_3700_instances))->alterables->values.get(5)) == (119))) goto event_2494_70_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(0)) == (3))) goto event_2494_70_end;
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(0, 2);
        global_values->set(1, 2);
    }
    event_2494_70_end: ;
}
void Frames::event_func_16126()
{
    // event 2495_70
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_mutant_milla_1)) goto event_2495_70_end;
        if (!((((Active*)get_instance(bossmmillatailend_3700_instances))->alterables->values.get(3)) == (61))) goto event_2495_70_end;
        if (!((((Active*)get_instance(bossmmillatailend_3700_instances))->alterables->values.get(5)) == (120))) goto event_2495_70_end;
        npctransformbubble_654_instances.clear_selection();
        for (ObjectIterator it(npctransformbubble_654_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
            group_main_engine_level_specific_methods_bosses_boss_mutant_milla_boss_animations_1 = false;
    
        ((Active*)get_instance(bossmmillafootback_3686_instances))->set_visible(false);
        ((Active*)get_instance(bossmmillaarmback_3687_instances))->set_visible(false);
        ((Active*)get_instance(bossmmillapawback_3688_instances))->set_visible(false);
        ((Active*)get_instance(bossmmillaearback_3689_instances))->set_visible(false);
        bossmmillatail_3690_instances.clear_selection();
        for (ObjectIterator it(bossmmillatail_3690_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
        }
        bossmmillabody_3691_instances.clear_selection();
        for (ObjectIterator it(bossmmillabody_3691_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
        }
        ((Active*)get_instance(bossmmillaleg_3692_instances))->set_visible(false);
        ((Active*)get_instance(bossmmillaarmfront_3693_instances))->set_visible(false);
        ((Active*)get_instance(bossmmillafoot_3694_instances))->set_visible(false);
        bossmmillahead_3695_instances.clear_selection();
        for (ObjectIterator it(bossmmillahead_3695_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
        }
        ((Active*)get_instance(bossmmillapawfront_3696_instances))->set_visible(false);
        ((Active*)get_instance(bossmmillatailend_3700_instances))->set_visible(false);
        ((Active*)get_instance(bossmmillaearfront_3697_instances))->set_visible(false);
        SavedSelection extra_bossmmillahead_3695_instances(bossmmillahead_3695_instances);
        // Problem objs: set([(3695, 2)])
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
        // {(3695, 2): 'extra_bossmmillahead_3695_instances'}
        // {(3691, 2): 'bossmmillabody_3691_instances', (654, 2): 'npctransformbubble_654_instances', (3695, 2): 'extra_bossmmillahead_3695_instances', (3690, 2): 'bossmmillatail_3690_instances'}
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(40);
            ((Active*)*it)->set_direction(16);
        }
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(40);
            ((Active*)*it)->set_direction(16);
        }
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(40);
            ((Active*)*it)->set_direction(16);
        }
        playerskincarolbike_399_instances.clear_selection();
        for (ObjectIterator it(playerskincarolbike_399_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(40);
            ((Active*)*it)->set_direction(16);
        }
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(40);
            ((Active*)*it)->set_direction(16);
        }
        SavedSelection extra_playerskincarolbike_399_instances(playerskincarolbike_399_instances);
        SavedSelection extra_extra_bossmmillahead_3695_instances(extra_bossmmillahead_3695_instances);
        SavedSelection extra_playerskinspade_436_instances(playerskinspade_436_instances);
        SavedSelection extra_playerskinsash_435_instances(playerskinsash_435_instances);
        SavedSelection extra_playerskintorque_467_instances(playerskintorque_467_instances);
        SavedSelection extra_playerskincarol_462_instances(playerskincarol_462_instances);
        // Problem objs: set([(399, 2), (3695, 2), (436, 2), (435, 2), (467, 2), (462, 2)])
        {
            loop_gui_shiftup_running = true;
            int times = int(40);
            loop_gui_shiftup_index = 0;
            while (loop_gui_shiftup_index < times) {
                loop_gui_shiftup_44();
                if (!loop_gui_shiftup_running) break;
                loop_gui_shiftup_index++;
            }
        }
        // {(399, 2): 'extra_playerskincarolbike_399_instances', (3695, 2): 'extra_extra_bossmmillahead_3695_instances', (436, 2): 'extra_playerskinspade_436_instances', (467, 2): 'extra_playerskintorque_467_instances', (435, 2): 'extra_playerskinsash_435_instances', (462, 2): 'extra_playerskincarol_462_instances'}
        // {(462, 2): 'extra_playerskincarol_462_instances', (399, 2): 'extra_playerskincarolbike_399_instances', (3695, 2): 'extra_extra_bossmmillahead_3695_instances', (436, 2): 'extra_playerskinspade_436_instances', (3691, 2): 'bossmmillabody_3691_instances', (467, 2): 'extra_playerskintorque_467_instances', (435, 2): 'extra_playerskinsash_435_instances', (654, 2): 'npctransformbubble_654_instances', (3690, 2): 'bossmmillatail_3690_instances'}
        bosshatchdoor_3335_instances.clear_selection();
        for (ObjectIterator it(bosshatchdoor_3335_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        for (SavedIterator it(extra_playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->restore_speed();
        }
        for (SavedIterator it(extra_playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->restore_speed();
        }
        for (SavedIterator it(extra_playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->restore_speed();
        }
        for (SavedIterator it(extra_playerskincarolbike_399_instances); !it.end(); ++it) {
            ((Active*)*it)->restore_speed();
        }
        for (SavedIterator it(extra_playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->restore_speed();
        }
        for (SavedIterator it(extra_extra_bossmmillahead_3695_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(0);
            ((Active*)*it)->alterables->values.set(5, 0);
            ((Active*)*it)->alterables->values.set(2, 9999);
        }
    }
    event_2495_70_end: ;
}
void Frames::event_func_16127()
{
    // event 2496_70
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_mutant_milla_1)) goto event_2496_70_end;
        if (!((((Active*)get_instance(bossmmillatailend_3700_instances))->alterables->values.get(3)) == (61))) goto event_2496_70_end;
        if (!((((Active*)get_instance(bossmmillatailend_3700_instances))->alterables->values.get(5)) == (121))) goto event_2496_70_end;
        FrameObject * single_instance_2496_70_0; single_instance_2496_70_0 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(playerstartingpoint_375_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_playerskinmilla_463(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_2496_70_0 == NULL)
                    single_instance_2496_70_0 = new_obj;
            }
        }
        if (single_instance_2496_70_0 == NULL) {
            single_instance_2496_70_0 = add_object(create_playerskinmilla_463(0, 0), 0);
            single_instance_2496_70_0->destroy();
        }
        playerskincarolbike_399_instances.clear_selection();
        for (ObjectIterator it(playerskincarolbike_399_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(((Active*)get_instance(computerterminal_3681_instances))->get_y()+65);
        }
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(((Active*)get_instance(computerterminal_3681_instances))->get_y()+65);
        }
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(((Active*)get_instance(computerterminal_3681_instances))->get_y()+65);
        }
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(((Active*)get_instance(computerterminal_3681_instances))->get_y()+65);
        }
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(((Active*)get_instance(computerterminal_3681_instances))->get_y()+65);
        }
        ((Active*)get_instance(npcmillabody_3701_instances))->set_y(((Active*)get_instance(computerterminal_3681_instances))->get_y()+65);
        ((Active*)get_instance(npcmillabody_3701_instances))->set_x(((Active*)get_instance(bossmmillahead_3695_instances, default_active_instance))->get_x());
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(12, 3);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(4, width+40);
        ((Active*)get_instance(npcmillabody_3701_instances))->move_front();
    }
    event_2496_70_end: ;
}
void Frames::event_func_16128()
{
    // event 2497_70
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_mutant_milla_1)) goto event_2497_70_end;
        if (!((((Active*)get_instance(bossmmillatailend_3700_instances))->alterables->values.get(3)) == (61))) goto event_2497_70_end;
        if (!((((Active*)get_instance(bossmmillatailend_3700_instances))->alterables->values.get(5)) > (120))) goto event_2497_70_end;
        levelcardfade_480_instances.clear_selection();
        for (ObjectIterator it(levelcardfade_480_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(get_min(((Active*)*it)->blend_color.get_semi_transparency()+2, 128));
        }
    }
    event_2497_70_end: ;
}
void Frames::event_func_16129()
{
    // event 2498_70
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_mutant_milla_1)) goto event_2498_70_end;
        if (!((((Active*)get_instance(bossmmillatailend_3700_instances))->alterables->values.get(3)) == (61))) goto event_2498_70_end;
        if (!((((Active*)get_instance(bossmmillatailend_3700_instances))->alterables->values.get(5)) > (200))) goto event_2498_70_end;
        if (!((global_values->get(1)) == (2))) goto event_2498_70_end;
        media.play(str_data_voices_42+global_strings->get(11)+str_ca_ca_39_01_ogg_247, 19-1);
    }
    event_2498_70_end: ;
}
void Frames::event_func_16130()
{
    // event 2499_70
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_mutant_milla_1)) goto event_2499_70_end;
        if (!((((Active*)get_instance(bossmmillatailend_3700_instances))->alterables->values.get(3)) == (61))) goto event_2499_70_end;
        if (!((((Active*)get_instance(bossmmillatailend_3700_instances))->alterables->values.get(5)) > (200))) goto event_2499_70_end;
        ((Active*)get_instance(bossmmillatailend_3700_instances))->alterables->values.add(3, 1);
        ((Active*)get_instance(bossmmillatailend_3700_instances))->alterables->values.set(5, 0);
    }
    event_2499_70_end: ;
}
void Frames::event_func_16131()
{
    // event 2500_70
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_mutant_milla_1)) goto event_2500_70_end;
        if (!((((Active*)get_instance(bossmmillatailend_3700_instances))->alterables->values.get(3)) == (62))) goto event_2500_70_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(2);
            ((Active*)*it)->force_speed(35);
            ((Active*)*it)->set_x(((Active*)*it)->get_x()-5);
        }
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(2);
            ((Active*)*it)->force_speed(35);
            ((Active*)*it)->set_x(((Active*)*it)->get_x()-5);
        }
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(2);
            ((Active*)*it)->force_speed(35);
            ((Active*)*it)->set_x(((Active*)*it)->get_x()-5);
        }
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(2);
            ((Active*)*it)->force_speed(35);
            ((Active*)*it)->set_x(((Active*)*it)->get_x()-5);
        }
        playerskinsashhair_434_instances.clear_selection();
        for (ObjectIterator it(playerskinsashhair_434_instances); !it.end(); ++it) {
            ((Active*)*it)->force_speed(35);
        }
        playerskincaroltail_461_instances.clear_selection();
        for (ObjectIterator it(playerskincaroltail_461_instances); !it.end(); ++it) {
            ((Active*)*it)->force_speed(35);
        }
        ((Active*)get_instance(player_406_instances))->set_x(((Active*)get_instance(player_406_instances))->get_x()-5);
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->restore_frame();
        }
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->restore_frame();
        }
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->restore_frame();
        }
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->restore_frame();
        }
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.sub(0, 2);
    }
    event_2500_70_end: ;
}
void Frames::event_func_16132()
{
    // event 2501_70
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_mutant_milla_1)) goto event_2501_70_end;
        if (!((((Active*)get_instance(bossmmillatailend_3700_instances))->alterables->values.get(3)) == (62))) goto event_2501_70_end;
        if (!((((Active*)get_instance(player_406_instances))->get_x()) < (((Active*)get_instance(npcmillabody_3701_instances))->get_x()+48))) goto event_2501_70_end;
        playerskincaroltail_461_instances.clear_selection();
        for (ObjectIterator it(playerskincaroltail_461_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(128);
        }
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(40);
            ((Active*)*it)->force_frame(66);
        }
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(40);
        }
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(40);
        }
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(40);
            ((Active*)*it)->force_frame(84);
        }
        ((Active*)get_instance(bossmmillatailend_3700_instances))->alterables->values.add(3, 1);
        ((Active*)get_instance(bossmmillatailend_3700_instances))->alterables->values.set(5, 0);
        playerskinsashhair_434_instances.clear_selection();
        for (ObjectIterator it(playerskinsashhair_434_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(128);
        }
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(54);
        }
    }
    event_2501_70_end: ;
}
void Frames::event_func_16133()
{
    // event 2502_70
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_mutant_milla_1)) goto event_2502_70_end;
        if (!((((Active*)get_instance(bossmmillatailend_3700_instances))->alterables->values.get(3)) == (63))) goto event_2502_70_end;
        ((Active*)get_instance(bossmmillatailend_3700_instances))->alterables->values.add(5, 1);
    }
    event_2502_70_end: ;
}
void Frames::event_func_16134()
{
    // event 2503_70
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_mutant_milla_1)) goto event_2503_70_end;
        if (!((((Active*)get_instance(bossmmillatailend_3700_instances))->alterables->values.get(3)) == (63))) goto event_2503_70_end;
        if (!((((Active*)get_instance(bossmmillatailend_3700_instances))->alterables->values.get(5)) == (1))) goto event_2503_70_end;
        if (!((global_values->get(1)) == (0))) goto event_2503_70_end;
        media.play(str_data_voices_42+global_strings->get(11)+str_li_li_45_01_ogg_248, 19-1);
    }
    event_2503_70_end: ;
}
void Frames::event_func_16135()
{
    // event 2504_70
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_mutant_milla_1)) goto event_2504_70_end;
        if (!((((Active*)get_instance(bossmmillatailend_3700_instances))->alterables->values.get(3)) == (63))) goto event_2504_70_end;
        if (!((((Active*)get_instance(bossmmillatailend_3700_instances))->alterables->values.get(5)) < (40))) goto event_2504_70_end;
        if (!((global_values->get_int(3)%MathHelper()%5) == (0))) goto event_2504_70_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(84+randrange_event(3));
        }
    }
    event_2504_70_end: ;
}
void Frames::event_func_16136()
{
    // event 2505_70
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_mutant_milla_1)) goto event_2505_70_end;
        if (!((((Active*)get_instance(bossmmillatailend_3700_instances))->alterables->values.get(3)) == (63))) goto event_2505_70_end;
        if (!((((Active*)get_instance(bossmmillatailend_3700_instances))->alterables->values.get(5)) == (40))) goto event_2505_70_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(84);
        }
    }
    event_2505_70_end: ;
}
void Frames::event_func_16137()
{
    // event 2506_70
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_mutant_milla_1)) goto event_2506_70_end;
        if (!((((Active*)get_instance(bossmmillatailend_3700_instances))->alterables->values.get(3)) == (63))) goto event_2506_70_end;
        if (!((((Active*)get_instance(bossmmillatailend_3700_instances))->alterables->values.get(5)) == (170))) goto event_2506_70_end;
        if (!((global_values->get(1)) == (0))) goto event_2506_70_end;
        media.play(str_data_voices_42+global_strings->get(11)+str_li_li_45_02_ogg_249, 19-1);
    }
    event_2506_70_end: ;
}
void Frames::event_func_16138()
{
    // event 2507_70
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_mutant_milla_1)) goto event_2507_70_end;
        if (!((((Active*)get_instance(bossmmillatailend_3700_instances))->alterables->values.get(3)) == (63))) goto event_2507_70_end;
        if (!((((Active*)get_instance(bossmmillatailend_3700_instances))->alterables->values.get(5)) > (170))) goto event_2507_70_end;
        if (!((((Active*)get_instance(bossmmillatailend_3700_instances))->alterables->values.get(5)) < (220))) goto event_2507_70_end;
        if (!((global_values->get_int(3)%MathHelper()%5) == (0))) goto event_2507_70_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(87+randrange_event(3));
        }
    }
    event_2507_70_end: ;
}
void Frames::event_func_16139()
{
    // event 2508_70
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_mutant_milla_1)) goto event_2508_70_end;
        if (!((((Active*)get_instance(bossmmillatailend_3700_instances))->alterables->values.get(3)) == (63))) goto event_2508_70_end;
        if (!((((Active*)get_instance(bossmmillatailend_3700_instances))->alterables->values.get(5)) == (220))) goto event_2508_70_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(87);
        }
    }
    event_2508_70_end: ;
}
void Frames::event_func_16140()
{
    // event 2509_70
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_mutant_milla_1)) goto event_2509_70_end;
        if (!((((Active*)get_instance(bossmmillatailend_3700_instances))->alterables->values.get(3)) == (63))) goto event_2509_70_end;
        if (!((((Active*)get_instance(bossmmillatailend_3700_instances))->alterables->values.get(5)) == (270))) goto event_2509_70_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(41);
            ((Active*)*it)->set_direction(20);
            ((Active*)*it)->restore_frame();
            ((Active*)*it)->restore_speed();
        }
    }
    event_2509_70_end: ;
}
void Frames::event_func_16141()
{
    // event 2510_70
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_mutant_milla_1)) goto event_2510_70_end;
        if (!((((Active*)get_instance(bossmmillatailend_3700_instances))->alterables->values.get(3)) == (63))) goto event_2510_70_end;
        if (!((((Active*)get_instance(bossmmillatailend_3700_instances))->alterables->values.get(5)) == (330))) goto event_2510_70_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(21);
        }
    }
    event_2510_70_end: ;
}
void Frames::event_func_16142()
{
    // event 2511_70
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_mutant_milla_1)) goto event_2511_70_end;
        if (!((((Active*)get_instance(bossmmillatailend_3700_instances))->alterables->values.get(3)) == (63))) goto event_2511_70_end;
        if (!((((Active*)get_instance(bossmmillatailend_3700_instances))->alterables->values.get(5)) == (100))) goto event_2511_70_end;
        if (!((global_values->get(1)) == (2))) goto event_2511_70_end;
        media.play(str_data_voices_42+global_strings->get(11)+str_ca_ca_39_02_ogg_250, 19-1);
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(68);
        }
    }
    event_2511_70_end: ;
}
void Frames::event_func_16143()
{
    // event 2512_70
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_mutant_milla_1)) goto event_2512_70_end;
        if (!((((Active*)get_instance(bossmmillatailend_3700_instances))->alterables->values.get(3)) == (63))) goto event_2512_70_end;
        if (!((((Active*)get_instance(bossmmillatailend_3700_instances))->alterables->values.get(5)) == (130))) goto event_2512_70_end;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(66);
        }
    }
    event_2512_70_end: ;
}
void Frames::event_func_16144()
{
    // event 2513_70
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_mutant_milla_1)) goto event_2513_70_end;
        if (!((((Active*)get_instance(bossmmillatailend_3700_instances))->alterables->values.get(3)) == (63))) goto event_2513_70_end;
        if (!((((Active*)get_instance(bossmmillatailend_3700_instances))->alterables->values.get(5)) > (170))) goto event_2513_70_end;
        if (!((((Active*)get_instance(bossmmillatailend_3700_instances))->alterables->values.get(5)) < (260))) goto event_2513_70_end;
        if (!((global_values->get_int(3)%MathHelper()%5) == (0))) goto event_2513_70_end;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(66+randrange_event(3));
        }
    }
    event_2513_70_end: ;
}
void Frames::event_func_16145()
{
    // event 2514_70
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_mutant_milla_1)) goto event_2514_70_end;
        if (!((((Active*)get_instance(bossmmillatailend_3700_instances))->alterables->values.get(3)) == (63))) goto event_2514_70_end;
        if (!((((Active*)get_instance(bossmmillatailend_3700_instances))->alterables->values.get(5)) == (260))) goto event_2514_70_end;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(66);
        }
    }
    event_2514_70_end: ;
}
void Frames::event_func_16146()
{
    // event 2515_70
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_mutant_milla_1)) goto event_2515_70_end;
        if (!((((Active*)get_instance(bossmmillatailend_3700_instances))->alterables->values.get(3)) == (63))) goto event_2515_70_end;
        if (!((((Active*)get_instance(bossmmillatailend_3700_instances))->alterables->values.get(5)) == (290))) goto event_2515_70_end;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->restore_frame();
            ((Active*)*it)->force_animation(41);
            ((Active*)*it)->set_direction(20);
            ((Active*)*it)->restore_speed();
        }
    }
    event_2515_70_end: ;
}
void Frames::event_func_16147()
{
    // event 2516_70
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_mutant_milla_1)) goto event_2516_70_end;
        if (!((((Active*)get_instance(bossmmillatailend_3700_instances))->alterables->values.get(3)) == (63))) goto event_2516_70_end;
        if (!((((Active*)get_instance(bossmmillatailend_3700_instances))->alterables->values.get(5)) == (400))) goto event_2516_70_end;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(14);
        }
    }
    event_2516_70_end: ;
}
void Frames::event_func_16148()
{
    // event 2517_70
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_mutant_milla_1)) goto event_2517_70_end;
        if (!((((Active*)get_instance(bossmmillatailend_3700_instances))->alterables->values.get(3)) == (63))) goto event_2517_70_end;
        if (!((((Active*)get_instance(bossmmillatailend_3700_instances))->alterables->values.get(5)) == (1))) goto event_2517_70_end;
        if (!((global_values->get(1)) == (5))) goto event_2517_70_end;
        media.play(str_data_voices_42+global_strings->get(11)+str_to_to_29_07_ogg_251, 19-1);
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(56);
        }
    }
    event_2517_70_end: ;
}
void Frames::event_func_16149()
{
    // event 2518_70
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_mutant_milla_1)) goto event_2518_70_end;
        if (!((((Active*)get_instance(bossmmillatailend_3700_instances))->alterables->values.get(3)) == (63))) goto event_2518_70_end;
        if (!((((Active*)get_instance(bossmmillatailend_3700_instances))->alterables->values.get(5)) < (60))) goto event_2518_70_end;
        if (!((global_values->get_int(3)%MathHelper()%5) == (0))) goto event_2518_70_end;
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(54+randrange_event(3));
        }
    }
    event_2518_70_end: ;
}
void Frames::event_func_16150()
{
    // event 2519_70
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_mutant_milla_1)) goto event_2519_70_end;
        if (!((((Active*)get_instance(bossmmillatailend_3700_instances))->alterables->values.get(3)) == (63))) goto event_2519_70_end;
        if (!((((Active*)get_instance(bossmmillatailend_3700_instances))->alterables->values.get(5)) == (60))) goto event_2519_70_end;
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(54);
        }
    }
    event_2519_70_end: ;
}
void Frames::event_func_16151()
{
    // event 2520_70
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_mutant_milla_1)) goto event_2520_70_end;
        if (!((((Active*)get_instance(bossmmillatailend_3700_instances))->alterables->values.get(3)) == (63))) goto event_2520_70_end;
        if (!((((Active*)get_instance(bossmmillatailend_3700_instances))->alterables->values.get(5)) > (100))) goto event_2520_70_end;
        if (!((((Active*)get_instance(bossmmillatailend_3700_instances))->alterables->values.get(5)) < (130))) goto event_2520_70_end;
        if (!((global_values->get_int(3)%MathHelper()%5) == (0))) goto event_2520_70_end;
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(54+randrange_event(3));
        }
    }
    event_2520_70_end: ;
}
void Frames::event_func_16152()
{
    // event 2521_70
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_mutant_milla_1)) goto event_2521_70_end;
        if (!((((Active*)get_instance(bossmmillatailend_3700_instances))->alterables->values.get(3)) == (63))) goto event_2521_70_end;
        if (!((((Active*)get_instance(bossmmillatailend_3700_instances))->alterables->values.get(5)) == (130))) goto event_2521_70_end;
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(54);
        }
    }
    event_2521_70_end: ;
}
void Frames::event_func_16153()
{
    // event 2522_70
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_mutant_milla_1)) goto event_2522_70_end;
        if (!((((Active*)get_instance(bossmmillatailend_3700_instances))->alterables->values.get(3)) == (63))) goto event_2522_70_end;
        if (!((((Active*)get_instance(bossmmillatailend_3700_instances))->alterables->values.get(5)) == (280))) goto event_2522_70_end;
        if (!((global_values->get(1)) == (5))) goto event_2522_70_end;
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(15);
            ((Active*)*it)->set_direction(16);
        }
        media.play(str_data_voices_42+global_strings->get(11)+str_to_to_29_08_ogg_252, 19-1);
    }
    event_2522_70_end: ;
}
void Frames::event_func_16154()
{
    // event 2523_70
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_mutant_milla_1)) goto event_2523_70_end;
        if (!((((Active*)get_instance(bossmmillatailend_3700_instances))->alterables->values.get(3)) == (63))) goto event_2523_70_end;
        if (!((((Active*)get_instance(bossmmillatailend_3700_instances))->alterables->values.get(5)) == (310))) goto event_2523_70_end;
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(0);
        }
    }
    event_2523_70_end: ;
}
void Frames::event_func_16155()
{
    // event 2524_70
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_mutant_milla_1)) goto event_2524_70_end;
        if (!((((Active*)get_instance(bossmmillatailend_3700_instances))->alterables->values.get(3)) == (63))) goto event_2524_70_end;
        if (!((((Active*)get_instance(bossmmillatailend_3700_instances))->alterables->values.get(5)) == (350))) goto event_2524_70_end;
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(49);
        }
    }
    event_2524_70_end: ;
}
void Frames::event_func_16156()
{
    // event 2525_70
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_mutant_milla_1)) goto event_2525_70_end;
        if (!((((Active*)get_instance(bossmmillatailend_3700_instances))->alterables->values.get(3)) == (63))) goto event_2525_70_end;
        if (!((((Active*)get_instance(bossmmillatailend_3700_instances))->alterables->values.get(5)) == (430))) goto event_2525_70_end;
        if (!((global_values->get(1)) == (0))) goto event_2525_70_end;
        media.play(str_data_voices_42+global_strings->get(11)+str_li_li_45_03_ogg_253, 19-1);
    }
    event_2525_70_end: ;
}
void Frames::event_func_16157()
{
    // event 2526_70
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_mutant_milla_1)) goto event_2526_70_end;
        if (!((((Active*)get_instance(bossmmillatailend_3700_instances))->alterables->values.get(3)) == (63))) goto event_2526_70_end;
        if (!((((Active*)get_instance(bossmmillatailend_3700_instances))->alterables->values.get(5)) == (430))) goto event_2526_70_end;
        if (!((global_values->get(1)) == (2))) goto event_2526_70_end;
        media.play(str_data_voices_42+global_strings->get(11)+str_ca_ca_39_03_ogg_254, 19-1);
    }
    event_2526_70_end: ;
}
void Frames::event_func_16158()
{
    // event 2527_70
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_mutant_milla_1)) goto event_2527_70_end;
        if (!((((Active*)get_instance(bossmmillatailend_3700_instances))->alterables->values.get(3)) == (63))) goto event_2527_70_end;
        if (!((((Active*)get_instance(bossmmillatailend_3700_instances))->alterables->values.get(5)) == (430))) goto event_2527_70_end;
        if (!((global_values->get(1)) == (0))) goto event_2527_70_end;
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
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(23, ((Active*)get_instance(player_406_instances))->get_x());
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(24, ((Active*)get_instance(player_406_instances))->get_y());
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(16, 1);
    }
    event_2527_70_end: ;
}
void Frames::event_func_16159()
{
    // event 2528_70
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_mutant_milla_1)) goto event_2528_70_end;
        if (!((((Active*)get_instance(bossmmillatailend_3700_instances))->alterables->values.get(3)) == (63))) goto event_2528_70_end;
        if (!((((Active*)get_instance(bossmmillatailend_3700_instances))->alterables->values.get(5)) == (430))) goto event_2528_70_end;
        if (!((global_values->get(1)) == (0))) goto event_2528_70_end;
        ((Active*)get_instance(playerinput_19_instances))->alterables->values.set(12, 1);
        ((Active*)get_instance(playerinput_19_instances))->alterables->values.set(3, 1);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(12, 5);
        ((Active*)get_instance(playerothers_128_instances))->alterables->values.set(13, 15);
        media.play_id(SOUND_LILAC_COMETSTART_9, -1, 1);
        ((Active*)get_instance(guienergy_129_instances))->alterables->values.set(0, 100);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(16, 1);
        playerskinsashhair_434_instances.clear_selection();
        for (ObjectIterator it(playerskinsashhair_434_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(0);
        }
    }
    event_2528_70_end: ;
}
void Frames::event_func_16160()
{
    // event 2529_70
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_mutant_milla_1)) goto event_2529_70_end;
        if (!((((Active*)get_instance(bossmmillatailend_3700_instances))->alterables->values.get(3)) == (63))) goto event_2529_70_end;
        if (!((((Active*)get_instance(bossmmillatailend_3700_instances))->alterables->values.get(5)) == (440))) goto event_2529_70_end;
        playerskincaroltail_461_instances.clear_selection();
        for (ObjectIterator it(playerskincaroltail_461_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(0);
        }
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(10);
            ((Active*)*it)->set_direction(0);
        }
    }
    event_2529_70_end: ;
}
void Frames::event_func_16161()
{
    // event 2530_70
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_mutant_milla_1)) goto event_2530_70_end;
        if (!((((Active*)get_instance(bossmmillatailend_3700_instances))->alterables->values.get(3)) == (63))) goto event_2530_70_end;
        if (!((((Active*)get_instance(bossmmillatailend_3700_instances))->alterables->values.get(5)) == (455))) goto event_2530_70_end;
        if (!((global_values->get(1)) == (2))) goto event_2530_70_end;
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
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(23, ((Active*)get_instance(player_406_instances))->get_x());
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(24, ((Active*)get_instance(player_406_instances))->get_y());
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(16, 1);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(6, -3);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(1, 12);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(11, 0);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(13, 0);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(12, 0);
        media.play_id(SOUND_CAROL_POUNCE_154, -1, 1);
        ((Active*)get_instance(playerothers_128_instances))->alterables->values.set(24, 24);
    }
    event_2530_70_end: ;
}
void Frames::event_func_16162()
{
    // event 2531_70
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_mutant_milla_1)) goto event_2531_70_end;
        if (!((((Active*)get_instance(bossmmillatailend_3700_instances))->alterables->values.get(3)) == (63))) goto event_2531_70_end;
        if (!((((Active*)get_instance(bossmmillatailend_3700_instances))->alterables->values.get(5)) == (370))) goto event_2531_70_end;
        if (!((global_values->get(1)) == (5))) goto event_2531_70_end;
        media.play_id(SOUND_JETBOOST_2_61, -1, 1);
        FrameObject * single_instance_2531_70_0; single_instance_2531_70_0 = NULL;
        // select single: true false false
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator p_it(playerskintorque_467_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectswhiteburst_5(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_2531_70_0 == NULL)
                    single_instance_2531_70_0 = new_obj;
            }
        }
        if (single_instance_2531_70_0 == NULL) {
            single_instance_2531_70_0 = add_object(create_effectswhiteburst_5(0, 0), 0);
            single_instance_2531_70_0->destroy();
        }
        ((Active*)((Active*)single_instance_2531_70_0))->set_x_scale(0.5);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(23, ((Active*)get_instance(player_406_instances))->get_x());
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(24, ((Active*)get_instance(player_406_instances))->get_y());
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(16, 1);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(1, 12);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(13, 0);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(12, 0);
        ((Active*)get_instance(playerothers_128_instances))->alterables->values.set(24, 0);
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
        // {(467, 2): 'playerskintorque_467_instances'}
    }
    event_2531_70_end: ;
}
void Frames::event_func_16163()
{
    // event 2532_70
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_mutant_milla_1)) goto event_2532_70_end;
        if (!((((Active*)get_instance(bossmmillatailend_3700_instances))->alterables->values.get(3)) == (63))) goto event_2532_70_end;
        if (!((((Active*)get_instance(bossmmillatailend_3700_instances))->alterables->values.get(5)) > (370))) goto event_2532_70_end;
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(0, get_min(get_max(((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(0), ((Active*)get_instance(player_406_instances))->get_x()), ((Active*)get_instance(cameralimitbossright_439_instances, default_active_instance))->get_x()-global_values->get(16)*0.5));
        ((Active*)get_instance(playerinput_19_instances))->alterables->values.set(3, 1);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(4, width+40);
    }
    event_2532_70_end: ;
}
void Frames::event_func_16164()
{
    // event 2533_70
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_mutant_milla_1)) goto event_2533_70_end;
        if (!((((Active*)get_instance(bossmmillatailend_3700_instances))->alterables->values.get(3)) == (63))) goto event_2533_70_end;
        if (!((((Active*)get_instance(bossmmillatailend_3700_instances))->alterables->values.get(5)) > (500))) goto event_2533_70_end;
        ((Active*)get_instance(sign_368_instances))->alterables->flags.enable(0);
        ((Active*)get_instance(sign_368_instances))->alterables->values.set(1, 179);
    }
    event_2533_70_end: ;
}
void Frames::event_func_16165()
{
    // event 2535_70
    {
        if (!(group_main_engine_1)) goto event_2535_70_end;
        if (!((((Active*)get_instance(scorevalues_442_instances))->alterables->values.get(3)) == (149))) goto event_2535_70_end;
        if (once_condition_2535_70) goto event_2535_70_end;
        once_condition_2535_70 = true;
        if (!((((ArrayObject*)get_instance(recorddata_34_instances))->get_value(2, 55)) == (0))) goto event_2535_70_end;
        if (!((((Active*)get_instance(masterlevel_37_instances))->alterables->values.get(25)) <= (360000))) goto event_2535_70_end;
        ((ArrayObject*)get_instance(recorddata_34_instances))->set_value(1, 2, 55);
    }
    event_2535_70_end: ;
}
void Frames::event_func_16166()
{
    // event 2536_70
    {
        if (!(group_main_engine_1)) goto event_2536_70_end;
        if (!((((Active*)get_instance(bossmmillatailend_3700_instances))->alterables->values.get(3)) == (60))) goto event_2536_70_end;
        if (!((((Active*)get_instance(bossmmillatailend_3700_instances))->alterables->values.get(5)) == (1))) goto event_2536_70_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(0)) == (3))) goto event_2536_70_end;
        ((ArrayObject*)get_instance(recorddata_34_instances))->set_value(get_max(1, ((ArrayObject*)get_instance(recorddata_34_instances))->get_value(2, 15)), 2, 15);
    }
    event_2536_70_end: ;
}
void Frames::event_func_16167()
{
    // event 2537_70
    {
        if (!(group_main_engine_1)) goto event_2537_70_end;
        if (!((((Active*)get_instance(bossmmillatailend_3700_instances))->alterables->values.get(3)) == (60))) goto event_2537_70_end;
        if (!((((Active*)get_instance(bossmmillatailend_3700_instances))->alterables->values.get(5)) == (1))) goto event_2537_70_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(12)) == (5))) goto event_2537_70_end;
        ((ArrayObject*)get_instance(recorddata_34_instances))->set_value(get_max(1, ((ArrayObject*)get_instance(recorddata_34_instances))->get_value(2, 12)), 2, 12);
    }
    event_2537_70_end: ;
}
void Frames::event_func_16168()
{
    // event 2538_70
    {
        if (!(group_main_engine_1)) goto event_2538_70_end;
        if (!((((Active*)get_instance(bossmmillatailend_3700_instances))->alterables->values.get(3)) == (60))) goto event_2538_70_end;
        if (!((((Active*)get_instance(bossmmillatailend_3700_instances))->alterables->values.get(5)) == (1))) goto event_2538_70_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(12)) == (20))) goto event_2538_70_end;
        shieldinstashield_376_instances.clear_selection();
        for (ObjectIterator it(shieldinstashield_376_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_directions(1073741824))) { it.deselect(); continue; }
        }
        if (!shieldinstashield_376_instances.has_selection()) goto event_2538_70_end;
        ((ArrayObject*)get_instance(recorddata_34_instances))->set_value(get_max(1, ((ArrayObject*)get_instance(recorddata_34_instances))->get_value(2, 13)), 2, 13);
    }
    event_2538_70_end: ;
}
void Frames::event_func_16169()
{
    // event 2539_70
    {
        if (!(group_main_engine_1)) goto event_2539_70_end;
        if (!((((Active*)get_instance(bossmmillatailend_3700_instances))->alterables->values.get(3)) == (60))) goto event_2539_70_end;
        if (!((((Active*)get_instance(bossmmillatailend_3700_instances))->alterables->values.get(5)) == (1))) goto event_2539_70_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(12)) == (20))) goto event_2539_70_end;
        shieldinstashield_376_instances.clear_selection();
        for (ObjectIterator it(shieldinstashield_376_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_directions(16384))) { it.deselect(); continue; }
        }
        if (!shieldinstashield_376_instances.has_selection()) goto event_2539_70_end;
        ((ArrayObject*)get_instance(recorddata_34_instances))->set_value(get_max(1, ((ArrayObject*)get_instance(recorddata_34_instances))->get_value(2, 13)), 2, 13);
    }
    event_2539_70_end: ;
}
void Frames::event_func_16170()
{
    // event 2540_70
    {
        if (!(group_main_engine_1)) goto event_2540_70_end;
        if (!((((Active*)get_instance(bossmmillatailend_3700_instances))->alterables->values.get(3)) == (60))) goto event_2540_70_end;
        if (!((((Active*)get_instance(bossmmillatailend_3700_instances))->alterables->values.get(5)) == (1))) goto event_2540_70_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(0)) == (0))) goto event_2540_70_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(12)) == (21))) goto event_2540_70_end;
        ((ArrayObject*)get_instance(recorddata_34_instances))->set_value(get_max(1, ((ArrayObject*)get_instance(recorddata_34_instances))->get_value(2, 10)), 2, 10);
    }
    event_2540_70_end: ;
}
void Frames::event_func_16171()
{
    // event 2541_70
    {
        if (!(group_main_engine_1)) goto event_2541_70_end;
        if (!((((Active*)get_instance(bossmmillatailend_3700_instances))->alterables->values.get(3)) == (60))) goto event_2541_70_end;
        if (!((((Active*)get_instance(bossmmillatailend_3700_instances))->alterables->values.get(5)) == (1))) goto event_2541_70_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(0)) == (0))) goto event_2541_70_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(12)) == (26))) goto event_2541_70_end;
        ((ArrayObject*)get_instance(recorddata_34_instances))->set_value(get_max(1, ((ArrayObject*)get_instance(recorddata_34_instances))->get_value(2, 11)), 2, 11);
    }
    event_2541_70_end: ;
}
void Frames::event_func_16172()
{
    // event 2542_70
    {
        if (!(group_main_engine_1)) goto event_2542_70_end;
        if (!((((Active*)get_instance(bossmmillatailend_3700_instances))->alterables->values.get(3)) == (60))) goto event_2542_70_end;
        if (!((((Active*)get_instance(bossmmillatailend_3700_instances))->alterables->values.get(5)) == (1))) goto event_2542_70_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(12)) == (44))) goto event_2542_70_end;
        ((ArrayObject*)get_instance(recorddata_34_instances))->set_value(get_max(1, ((ArrayObject*)get_instance(recorddata_34_instances))->get_value(2, 14)), 2, 14);
    }
    event_2542_70_end: ;
}
void Frames::event_func_16173()
{
    // event 2745_70
    {
        if (!(group_pause_1)) goto event_2745_70_end;
        inputsp1_21_instances.clear_selection();
        for (ObjectIterator it(inputsp1_21_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(15)) == (1))) { it.deselect(); continue; }
        }
        if (!inputsp1_21_instances.has_selection()) goto event_2745_70_end;
        guipause_472_instances.clear_selection();
        for (ObjectIterator it(guipause_472_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (0))) { it.deselect(); continue; }
        }
        if (!guipause_472_instances.has_selection()) goto event_2745_70_end;
        player_406_instances.clear_selection();
        for (ObjectIterator it(player_406_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(8))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(9))) { it.deselect(); continue; }
        }
        if (!player_406_instances.has_selection()) goto event_2745_70_end;
        for (ObjectIterator it(guipause_472_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(true);
        }
        media.pause_samples();
            group_main_engine_1 = false;
    
        for (ObjectIterator it(guipause_472_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, 5);
        }
        qualifier_20.clear_selection();
        for (QualifierIterator it(qualifier_20); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        playerskinsashhair_434_instances.clear_selection();
        for (ObjectIterator it(playerskinsashhair_434_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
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
        enemypellet_881_instances.clear_selection();
        for (ObjectIterator it(enemypellet_881_instances); !it.end(); ++it) {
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
        effectsshield_323_instances.clear_selection();
        for (ObjectIterator it(effectsshield_323_instances); !it.end(); ++it) {
            ((Active*)*it)->get_movement()->stop(false);
        }
        effectsspringbeam_489_instances.clear_selection();
        for (ObjectIterator it(effectsspringbeam_489_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        // icache destruction
        gimmickcrankplatformtop1_2823_instances.clear_selection();
        active_2985_instances.clear_selection();
        levelrmplatform_1522_instances.clear_selection();
        playeractionvaluesb_405_instances.clear_selection();
        levellagoonplatform1_2990_instances.clear_selection();
        gimmickdownhillplatform_3443_instances.clear_selection();
        gimmickrollingplatformcave_1513_instances.clear_selection();
        yellowspringup_451_instances.clear_selection();
        levelfloatingplatform3_1428_instances.clear_selection();
        yellowspringupright_450_instances.clear_selection();
        gimmickleafplatform2_2376_instances.clear_selection();
        bosstbplatform_2900_instances.clear_selection();
        gimmickrebounderend_3966_instances.clear_selection();
        gimmickflyingleafplatformmask_2478_instances.clear_selection();
        levelspinplatform_2740_instances.clear_selection();
        levelfloatingplatform_542_instances.clear_selection();
        crystalplatform_2332_instances.clear_selection();
        levelstarportplatform_3942_instances.clear_selection();
        gimmickdragontunnelmask2_1796_instances.clear_selection();
        gimmickcrankplatformtop2_2824_instances.clear_selection();
        levelmovingplatform2_958_instances.clear_selection();
        minibossgolempiece2_1265_instances.clear_selection();
        levelfloatingplatform2_1403_instances.clear_selection();
        gimmickrisingswing_1421_instances.clear_selection();
        levelaxelplatform3_862_instances.clear_selection();
        waterfalllog_1029_instances.clear_selection();
        levelferriswheel1_1780_instances.clear_selection();
        levelglacierplatform1_3274_instances.clear_selection();
        goldplatform1_1750_instances.clear_selection();
        laddertop_374_instances.clear_selection();
        levelfireplatform1_2668_instances.clear_selection();
        levelwaterplatform_1969_instances.clear_selection();
        levelcrankferris_3337_instances.clear_selection();
        levelfloatingplatform_1048_instances.clear_selection();
        gimmickcollapsingplatformleftbrick02_688_instances.clear_selection();
        carouselplatform_2030_instances.clear_selection();
        levelferriswheel2_1781_instances.clear_selection();
        yellowspringupleft_449_instances.clear_selection();
        gimmickbridgelog_429_instances.clear_selection();
        gimmickbreakoutplatform_3060_instances.clear_selection();
        levelmovingplatform1_1980_instances.clear_selection();
        gimmickdragontunnelmask1_1795_instances.clear_selection();
        gimmickrollingplatform_1187_instances.clear_selection();
        leveltrolleyplatform2_1834_instances.clear_selection();
        levelferriswheel4_1783_instances.clear_selection();
        minibossbonegolempiece5_1594_instances.clear_selection();
        levelpistonplatform1_2739_instances.clear_selection();
        levelglacierplatform2_3303_instances.clear_selection();
        playeractionvaluesa_404_instances.clear_selection();
        bgplatform1_3336_instances.clear_selection();
        levelsbplatform3_2211_instances.clear_selection();
        fdplatform_3558_instances.clear_selection();
        levelmovingplatform3_967_instances.clear_selection();
        levelaxelplatform1_674_instances.clear_selection();
        gimmickstarportrailplatform_3967_instances.clear_selection();
        levelmovingplatform01_1420_instances.clear_selection();
        gimmickbowarrowplatform_2993_instances.clear_selection();
        gimmickstarportrailplatform2_3968_instances.clear_selection();
        redspringupright_455_instances.clear_selection();
        planeplatform_2053_instances.clear_selection();
        spinninglogmask_1022_instances.clear_selection();
        shipplatform2_2107_instances.clear_selection();
        mastergroupsa_401_instances.clear_selection();
        levelvalleyplatform1_957_instances.clear_selection();
        levelhandcar_1431_instances.clear_selection();
        levelcreekplatform_2440_instances.clear_selection();
        levelmovingplatform1_3856_instances.clear_selection();
        escalatorright_1981_instances.clear_selection();
        gimmickdragontunnel1_1860_instances.clear_selection();
        goldplatform3_1752_instances.clear_selection();
        levelferriswheel3_1782_instances.clear_selection();
        shipplatform1_2106_instances.clear_selection();
        aquabrickplatform_762_instances.clear_selection();
        levelsbplatform1_2109_instances.clear_selection();
        goldplatform2_1751_instances.clear_selection();
        shipplatform3_2108_instances.clear_selection();
        minibossgolempiece1_1266_instances.clear_selection();
        leveltrolleyplatform_1833_instances.clear_selection();
        redspringupleft_456_instances.clear_selection();
        gimmickleafplatform1_2375_instances.clear_selection();
        gimmickswingplatform_786_instances.clear_selection();
        levelaxelplatform2_675_instances.clear_selection();
        airventplatform_2690_instances.clear_selection();
        escalatorleft_1966_instances.clear_selection();
        levelfdpushplatform_3555_instances.clear_selection();
        levellagoonplatform2_3003_instances.clear_selection();
        fdlasertunnelplatform_3743_instances.clear_selection();
        for (QualifierIterator it(qualifier_8); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        // icache destruction
        hslayer0pipe6_3959_instances.clear_selection();
        largecolumn2_1877_instances.clear_selection();
        levelelectriccrusher_3556_instances.clear_selection();
        levellayer1loop03_1102_instances.clear_selection();
        bosscrystalspire_2308_instances.clear_selection();
        pushableblock3_1410_instances.clear_selection();
        gimmickverticalhalfpipe4_1837_instances.clear_selection();
        fdlooplayer12_3651_instances.clear_selection();
        hslayer0pipe_3954_instances.clear_selection();
        gimmickchainwalldown_2307_instances.clear_selection();
        bosstunnel2_1093_instances.clear_selection();
        objectteleblockmask_3269_instances.clear_selection();
        customtile18_3832_instances.clear_selection();
        gimmickchainwallup_2306_instances.clear_selection();
        hslayer0pipe7_3960_instances.clear_selection();
        sbloop7_2289_instances.clear_selection();
        gimmicklanternbridge2_1743_instances.clear_selection();
        hslayer1pipe5_3951_instances.clear_selection();
        largecolumn_1876_instances.clear_selection();
        levellayer101_1248_instances.clear_selection();
        hslayer0pipe5_3958_instances.clear_selection();
        gimmickmovingfloor2_1270_instances.clear_selection();
        gimmickconveyorbeltright3_2842_instances.clear_selection();
        hazardspikesright_580_instances.clear_selection();
        yellowspringdown_454_instances.clear_selection();
        layer0loop4_1960_instances.clear_selection();
        levelthcollapsingplatformpiece_3188_instances.clear_selection();
        levelballtunnel1_1049_instances.clear_selection();
        levelcrusher1_790_instances.clear_selection();
        levelsbmovingblock1_2325_instances.clear_selection();
        bgloop1_3347_instances.clear_selection();
        fdlooplayer03_3654_instances.clear_selection();
        sbloop2_2225_instances.clear_selection();
        customtile3_3817_instances.clear_selection();
        levellayer1loop01_1250_instances.clear_selection();
        hazardfloortrap_2770_instances.clear_selection();
        pllayer12_2987_instances.clear_selection();
        customtile1_3815_instances.clear_selection();
        scrollingfloor_2036_instances.clear_selection();
        yellowspringleft_453_instances.clear_selection();
        playerblocker_2778_instances.clear_selection();
        objectswitchblock1_3355_instances.clear_selection();
        leveljccollapsingplatformpiece_2443_instances.clear_selection();
        hazardspikesup2_4020_instances.clear_selection();
        gimmicklanternbridge7_1748_instances.clear_selection();
        levellayer02_1254_instances.clear_selection();
        customtile7_3821_instances.clear_selection();
        gimmickconveyorbeltleft3_2848_instances.clear_selection();
        customtile5_3819_instances.clear_selection();
        pllayer11_2980_instances.clear_selection();
        levellift_2669_instances.clear_selection();
        gimmicklanternbridge5_1746_instances.clear_selection();
        breakableaquabrick_761_instances.clear_selection();
        gimmickaxletunnel_1278_instances.clear_selection();
        hslayer1pipe4_3950_instances.clear_selection();
        objectexplosiveblock_2730_instances.clear_selection();
        switchcolumnfront1_1185_instances.clear_selection();
        pushableblock4_2284_instances.clear_selection();
        pushableblock1_550_instances.clear_selection();
        ramp2_1871_instances.clear_selection();
        tbpipeloop9_2845_instances.clear_selection();
        active4_2288_instances.clear_selection();
        pushableblock2_1028_instances.clear_selection();
        sbloop1_2224_instances.clear_selection();
        leveljccollapsingplatform_2460_instances.clear_selection();
        gimmickelevator2_1414_instances.clear_selection();
        spiraltunnelmask_976_instances.clear_selection();
        gimmickteetertotter_1842_instances.clear_selection();
        levelhideoutplatform1_3180_instances.clear_selection();
        tbpipeloop2_2826_instances.clear_selection();
        customtile23_3837_instances.clear_selection();
        gimmickconveyorbeltright2_2841_instances.clear_selection();
        hslayer1pipe_3948_instances.clear_selection();
        minibossbarrier_942_instances.clear_selection();
        rmalternatepath2_1395_instances.clear_selection();
        airlock4_3470_instances.clear_selection();
        spikeceiling_1583_instances.clear_selection();
        gimmickdrillplatform_1519_instances.clear_selection();
        gimmickrelicpanel_1194_instances.clear_selection();
        monitorbomb_582_instances.clear_selection();
        hslayer0pipe4_3957_instances.clear_selection();
        objectbiglift_3589_instances.clear_selection();
        redspringdown_460_instances.clear_selection();
        hslayer0pipe3_3956_instances.clear_selection();
        hslayer0pipe2_3955_instances.clear_selection();
        hslayer1pipe2_3949_instances.clear_selection();
        lightstonedoor2_1601_instances.clear_selection();
        fdlooplayer04_3662_instances.clear_selection();
        ramp1_1884_instances.clear_selection();
        switchdoor2_772_instances.clear_selection();
        breakableruins_1200_instances.clear_selection();
        gimmickchainwallmaskup_2322_instances.clear_selection();
        customtile22_3836_instances.clear_selection();
        gimmickrotatingpipe_819_instances.clear_selection();
        enemymagnetizercrate_2316_instances.clear_selection();
        gimmickmovingfloor1_1269_instances.clear_selection();
        customtile4_3818_instances.clear_selection();
        layer0block_1887_instances.clear_selection();
        monitorearthshield_343_instances.clear_selection();
        tbpipeloop8_2844_instances.clear_selection();
        tbpipeloop10_2871_instances.clear_selection();
        corkscrewdoor_3553_instances.clear_selection();
        gimmickverticalhalfpipe5_1841_instances.clear_selection();
        customtile2_3816_instances.clear_selection();
        gimmicksnowspiremask_3270_instances.clear_selection();
        lockeddoorbarrier_2689_instances.clear_selection();
        slimefloor_857_instances.clear_selection();
        levellayer115_365_instances.clear_selection();
        treetrunk_1050_instances.clear_selection();
        customtile14_3828_instances.clear_selection();
        customtile12_3826_instances.clear_selection();
        monitor1up_427_instances.clear_selection();
        objectswitchblock2_3356_instances.clear_selection();
        customtile26_3840_instances.clear_selection();
        objectspinningbeam_825_instances.clear_selection();
        levelfireplatform2_2761_instances.clear_selection();
        levellayer016_1014_instances.clear_selection();
        collapsingsegment1_4023_instances.clear_selection();
        sbloop5_2238_instances.clear_selection();
        layer1loop_1760_instances.clear_selection();
        redspringleft_459_instances.clear_selection();
        levellayer001_1253_instances.clear_selection();
        levelscrollingplatform1_2684_instances.clear_selection();
        bgloop3_3349_instances.clear_selection();
        customtile21_3835_instances.clear_selection();
        monitorrings_424_instances.clear_selection();
        gimmickverticalhalfpipe1_1836_instances.clear_selection();
        tbpipeloop4_2830_instances.clear_selection();
        slimeraft_861_instances.clear_selection();
        active_1412_instances.clear_selection();
        levelballtunnel3_2281_instances.clear_selection();
        gimmickrelicflippanel_1256_instances.clear_selection();
        hazardspikesleft_579_instances.clear_selection();
        layer1loop2_1759_instances.clear_selection();
        gimmickelevator_2035_instances.clear_selection();
        enemybullfragmask_2435_instances.clear_selection();
        breakablefloor2_1776_instances.clear_selection();
        jcslidingplatform_2430_instances.clear_selection();
        tbpipeloop11_2872_instances.clear_selection();
        tbpipeloop1_2825_instances.clear_selection();
        gimmickrotatingpipebase_822_instances.clear_selection();
        levelscrollingplatform2_2685_instances.clear_selection();
        gimmickrollingarchbase_1740_instances.clear_selection();
        minibossbulldozerhitbox_1791_instances.clear_selection();
        levelballtunnel2_2280_instances.clear_selection();
        minibosstrapdoor_2744_instances.clear_selection();
        jcloop4_2462_instances.clear_selection();
        hazardspikesup_577_instances.clear_selection();
        breakablerock_969_instances.clear_selection();
        tbpipeloop3_2829_instances.clear_selection();
        jcloop1_2461_instances.clear_selection();
        fdlooplayer14_3661_instances.clear_selection();
        levelcrusher1_850_instances.clear_selection();
        levellayer0loop04_1015_instances.clear_selection();
        hslayer1pipe6_3952_instances.clear_selection();
        levellayer116_366_instances.clear_selection();
        gimmickwaterturbine_2873_instances.clear_selection();
        gimmickconveyorbeltright_2840_instances.clear_selection();
        hslayer1pipe3_3941_instances.clear_selection();
        hazardspikesdown_578_instances.clear_selection();
        fdlooplayer05_3663_instances.clear_selection();
        monitorwoodshield_342_instances.clear_selection();
        customtile17_3831_instances.clear_selection();
        customtile16_3830_instances.clear_selection();
        sbloop3_2226_instances.clear_selection();
        pressuredoor3_3489_instances.clear_selection();
        customtile27_3841_instances.clear_selection();
        jellyspring_757_instances.clear_selection();
        gimmickverticalhalfpipe3_1838_instances.clear_selection();
        redspringright_458_instances.clear_selection();
        levelthcollapsingplatform_3187_instances.clear_selection();
        objecttransporter_3360_instances.clear_selection();
        layer0loop_1757_instances.clear_selection();
        customtile6_3820_instances.clear_selection();
        customtile10_3824_instances.clear_selection();
        customtile19_3833_instances.clear_selection();
        customtile20_3834_instances.clear_selection();
        hslayer1pipe7_3953_instances.clear_selection();
        active_2285_instances.clear_selection();
        levelcrystalspike_2263_instances.clear_selection();
        pllayer01_2981_instances.clear_selection();
        breakableaquabrick2_831_instances.clear_selection();
        gimmickmovingfloor3_1271_instances.clear_selection();
        fdlooplayer11_3655_instances.clear_selection();
        collapsingplatform_763_instances.clear_selection();
        monitorwatershield_344_instances.clear_selection();
        layer0loop6_1984_instances.clear_selection();
        breakablewall_1763_instances.clear_selection();
        monitormetalshield_346_instances.clear_selection();
        layer0loop2_1758_instances.clear_selection();
        gimmickmovingpillar1_1423_instances.clear_selection();
        levelicebarrier_2472_instances.clear_selection();
        hazardspikesright2_4021_instances.clear_selection();
        tbpipeloop6_2831_instances.clear_selection();
        levellayer03_1521_instances.clear_selection();
        monitorkeystone_581_instances.clear_selection();
        rmalternatepath_1436_instances.clear_selection();
        objectvanishingblock_3057_instances.clear_selection();
        fdlooplayer01_3658_instances.clear_selection();
        yellowspringright_452_instances.clear_selection();
        customtile24_3838_instances.clear_selection();
        lockedlabdoorbarrier_3557_instances.clear_selection();
        pllayer02_2982_instances.clear_selection();
        sbloop4_2239_instances.clear_selection();
        levellayer015_1277_instances.clear_selection();
        layer1loop3_1761_instances.clear_selection();
        customtile11_3825_instances.clear_selection();
        jcloop2_2463_instances.clear_selection();
        turningspring_1975_instances.clear_selection();
        levelcrusher2_851_instances.clear_selection();
        redspringup_457_instances.clear_selection();
        levelminetrackswitch_1429_instances.clear_selection();
        monitorfireshield_345_instances.clear_selection();
        airlock1_3469_instances.clear_selection();
        gimmicklanternbridge1_1742_instances.clear_selection();
        gimmickconveyorbeltleft2_2847_instances.clear_selection();
        customtile13_3827_instances.clear_selection();
        gimmickmovingpillar3_1425_instances.clear_selection();
        collapsingsegment2_4025_instances.clear_selection();
        levellayer1loop02_1251_instances.clear_selection();
        bossclawbase_1409_instances.clear_selection();
        lightstonedoor1_1600_instances.clear_selection();
        bossgate_1893_instances.clear_selection();
        breakablerock2_1025_instances.clear_selection();
        keyboard_1955_instances.clear_selection();
        gimmickmovingpillar2_1424_instances.clear_selection();
        objectspiketrap_3851_instances.clear_selection();
        layer0loop3_1872_instances.clear_selection();
        switchdoor_756_instances.clear_selection();
        active3_2287_instances.clear_selection();
        gimmickverticalhalfpipe6_1839_instances.clear_selection();
        gimmickchainwallmaskdown_2320_instances.clear_selection();
        switchplatform_2113_instances.clear_selection();
        tbpipeloop7_2828_instances.clear_selection();
        levellayer1loop03_826_instances.clear_selection();
        fdlooplayer15_3664_instances.clear_selection();
        scrollingfloor2_3456_instances.clear_selection();
        customtile15_3829_instances.clear_selection();
        levellayer115_1101_instances.clear_selection();
        fdrotatingbarrier_3588_instances.clear_selection();
        fdlooplayer13_3657_instances.clear_selection();
        floorcandle2_4233_instances.clear_selection();
        gimmicklanternbridge3_1744_instances.clear_selection();
        monitorcrystals_341_instances.clear_selection();
        layer0loop5_1961_instances.clear_selection();
        breakableplrock_3010_instances.clear_selection();
        levellayer002_1276_instances.clear_selection();
        bosshatchdoor_3335_instances.clear_selection();
        gimmicklanternbridge6_1747_instances.clear_selection();
        jcloop3_2464_instances.clear_selection();
        bgloop2_3348_instances.clear_selection();
        tbpipeloop5_2827_instances.clear_selection();
        gimmicklanternbridge4_1745_instances.clear_selection();
        active2_2286_instances.clear_selection();
        levellayer1loop2_1520_instances.clear_selection();
        bossdoor_3214_instances.clear_selection();
        monitorcrate_426_instances.clear_selection();
        customtile25_3839_instances.clear_selection();
        sbloop6_2240_instances.clear_selection();
        monitorinvincibility_425_instances.clear_selection();
        gimmickconveyorbeltleft_2846_instances.clear_selection();
        gimmickcrusherplatform_2321_instances.clear_selection();
        gimmickverticalhalfpipe2_1840_instances.clear_selection();
        digspothole_1202_instances.clear_selection();
        fdlooplayer02_3656_instances.clear_selection();
        levellayer117_1503_instances.clear_selection();
        breakablefloor1_1775_instances.clear_selection();
        gimmicklanternbridge8_1749_instances.clear_selection();
        for (QualifierIterator it(qualifier_7); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        // icache destruction
        generaledge02_4005_instances.clear_selection();
        generaledge03_4006_instances.clear_selection();
        generaledge04_4007_instances.clear_selection();
        generaledge05_4008_instances.clear_selection();
        generaledge01_4004_instances.clear_selection();
        for (QualifierIterator it(qualifier_9); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        crystal_474_instances.clear_selection();
        for (ObjectIterator it(crystal_474_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(true);
        }
        effectsdust01_350_instances.clear_selection();
        for (ObjectIterator it(effectsdust01_350_instances); !it.end(); ++it) {
            ((Active*)*it)->get_movement()->stop(false);
            ((Active*)*it)->stop_animation();
        }
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        playerskincaroltail_461_instances.clear_selection();
        for (ObjectIterator it(playerskincaroltail_461_instances); !it.end(); ++it) {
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
        playerreflect_464_instances.clear_selection();
        for (ObjectIterator it(playerreflect_464_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        playerprojectile_337_instances.clear_selection();
        for (ObjectIterator it(playerprojectile_337_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        bubblenumbers_446_instances.clear_selection();
        for (ObjectIterator it(bubblenumbers_446_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        generalwater_431_instances.clear_selection();
        for (ObjectIterator it(generalwater_431_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        objectjumppad_549_instances.clear_selection();
        for (ObjectIterator it(objectjumppad_549_instances); !it.end(); ++it) {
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
        effectswhiteburst_5_instances.clear_selection();
        for (ObjectIterator it(effectswhiteburst_5_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        guienergy_129_instances.clear_selection();
        for (ObjectIterator it(guienergy_129_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        effectwarning_1081_instances.clear_selection();
        for (ObjectIterator it(effectwarning_1081_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        enemydnalaser_2251_instances.clear_selection();
        for (ObjectIterator it(enemydnalaser_2251_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        enemyelite_2526_instances.clear_selection();
        for (ObjectIterator it(enemyelite_2526_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        enemysporeprojectile_987_instances.clear_selection();
        for (ObjectIterator it(enemysporeprojectile_987_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        objecttransporterstart_3428_instances.clear_selection();
        for (ObjectIterator it(objecttransporterstart_3428_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        for (ObjectIterator it(objecttransporter_3360_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        enemygatlinggundebris_3610_instances.clear_selection();
        for (ObjectIterator it(enemygatlinggundebris_3610_instances); !it.end(); ++it) {
            ((Active*)*it)->advance_movement(+1);
        }
        hazardorbitbeamscan_3660_instances.clear_selection();
        for (ObjectIterator it(hazardorbitbeamscan_3660_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        bossbounceshot_3672_instances.clear_selection();
        for (ObjectIterator it(bossbounceshot_3672_instances); !it.end(); ++it) {
            ((Active*)*it)->get_movement()->stop(false);
            ((Active*)*it)->stop_animation();
        }
        bossreflect_3674_instances.clear_selection();
        for (ObjectIterator it(bossreflect_3674_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        device_3383_instances.clear_selection();
        for (ObjectIterator it(device_3383_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        brevon_3698_instances.clear_selection();
        for (ObjectIterator it(brevon_3698_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        computerterminal_3681_instances.clear_selection();
        for (ObjectIterator it(computerterminal_3681_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        computerterminal2_3683_instances.clear_selection();
        for (ObjectIterator it(computerterminal2_3683_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        kingdomstone_1602_instances.clear_selection();
        for (ObjectIterator it(kingdomstone_1602_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        effectterreonwarning_3009_instances.clear_selection();
        for (ObjectIterator it(effectterreonwarning_3009_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        for (ObjectIterator it(minibossbulldozerdoor_1733_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        hazardshockwave_1539_instances.clear_selection();
        for (ObjectIterator it(hazardshockwave_1539_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        effectbounceshotdebris_3673_instances.clear_selection();
        for (ObjectIterator it(effectbounceshotdebris_3673_instances); !it.end(); ++it) {
            ((Active*)*it)->advance_movement(+1);
        }
        enemyhomingbullet_2590_instances.clear_selection();
        for (ObjectIterator it(enemyhomingbullet_2590_instances); !it.end(); ++it) {
            ((Active*)*it)->get_movement()->stop(false);
            ((Active*)*it)->stop_animation();
        }
        for (ObjectIterator it(hazardshockwave_1539_instances); !it.end(); ++it) {
            ((Active*)*it)->get_movement()->stop(false);
        }
        for (ObjectIterator it(enemyterreon_3008_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        for (ObjectIterator it(enemyterreonrightleg_3007_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        for (ObjectIterator it(enemyterreonleftleg_3006_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        enemyterreonrightshoulder_3005_instances.clear_selection();
        for (ObjectIterator it(enemyterreonrightshoulder_3005_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        enemyterreonleftshoulder_3004_instances.clear_selection();
        for (ObjectIterator it(enemyterreonleftshoulder_3004_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        enemyterreondebris_2995_instances.clear_selection();
        for (ObjectIterator it(enemyterreondebris_2995_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        objectkeycard_2665_instances.clear_selection();
        for (ObjectIterator it(objectkeycard_2665_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        lockeddoorterminal_2628_instances.clear_selection();
        for (ObjectIterator it(lockeddoorterminal_2628_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        lockeddoorseal_2694_instances.clear_selection();
        for (ObjectIterator it(lockeddoorseal_2694_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
    }
    event_2745_70_end: ;
}
void Frames::event_func_16174()
{
    // event 2747_70
    bool or_result_2747_70 = false;
    bool or_temp_result_2747_70_0 = false;
    {
        if (!(group_pause_1)) goto or_event_2747_70_0_end;
        if (!((((Active*)get_instance(inputsp1_21_instances))->alterables->values.get(15)) == (1))) goto or_event_2747_70_0_end;
        if (!((((Active*)get_instance(guipause_472_instances))->alterables->values.get(0)) == (3))) goto or_event_2747_70_0_end;
        or_result_2747_70 = true;
        or_temp_result_2747_70_0 = true;
    }
    or_event_2747_70_0_end: ;
    // event 2747_70
    bool or_temp_result_2747_70_1 = false;
    {
        if (!(group_pause_1)) goto or_event_2747_70_1_end;
        if (!((((Active*)get_instance(inputsp1_21_instances))->alterables->values.get(12)) == (1))) goto or_event_2747_70_1_end;
        if (!((((Active*)get_instance(guipause_472_instances))->alterables->values.get(0)) == (3))) goto or_event_2747_70_1_end;
        if (!((((Active*)get_instance(crystal_474_instances))->alterables->values.get(0)) == (0))) goto or_event_2747_70_1_end;
        or_result_2747_70 = true;
        or_temp_result_2747_70_1 = true;
        or_event_2747_70_1_end: ;
        if (!or_result_2747_70) goto or_final_or_event_2747_70_1_end;
        ((Active*)get_instance(guipause_472_instances))->set_visible(false);
        media.resume_samples();
        ((Active*)get_instance(guipause_472_instances))->alterables->values.set(0, 2);
        if (!group_main_engine_1) {
            group_main_engine_1 = true;
        }
        qualifier_20.clear_selection();
        for (QualifierIterator it(qualifier_20); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        playerskinsashhair_434_instances.clear_selection();
        for (ObjectIterator it(playerskinsashhair_434_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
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
        enemypellet_881_instances.clear_selection();
        for (ObjectIterator it(enemypellet_881_instances); !it.end(); ++it) {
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
        effectsshield_323_instances.clear_selection();
        for (ObjectIterator it(effectsshield_323_instances); !it.end(); ++it) {
            ((Active*)*it)->get_movement()->start();
        }
        effectsspringbeam_489_instances.clear_selection();
        for (ObjectIterator it(effectsspringbeam_489_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        // icache destruction
        hslayer0pipe6_3959_instances.clear_selection();
        largecolumn2_1877_instances.clear_selection();
        levelelectriccrusher_3556_instances.clear_selection();
        levellayer1loop03_1102_instances.clear_selection();
        bosscrystalspire_2308_instances.clear_selection();
        pushableblock3_1410_instances.clear_selection();
        gimmickverticalhalfpipe4_1837_instances.clear_selection();
        fdlooplayer12_3651_instances.clear_selection();
        hslayer0pipe_3954_instances.clear_selection();
        playeractionvaluesb_405_instances.clear_selection();
        bosstunnel2_1093_instances.clear_selection();
        objectteleblockmask_3269_instances.clear_selection();
        customtile18_3832_instances.clear_selection();
        gimmickchainwallup_2306_instances.clear_selection();
        hslayer0pipe7_3960_instances.clear_selection();
        sbloop7_2289_instances.clear_selection();
        gimmicklanternbridge2_1743_instances.clear_selection();
        hslayer1pipe5_3951_instances.clear_selection();
        largecolumn_1876_instances.clear_selection();
        levellayer101_1248_instances.clear_selection();
        hslayer0pipe5_3958_instances.clear_selection();
        gimmickmovingfloor2_1270_instances.clear_selection();
        gimmickconveyorbeltright3_2842_instances.clear_selection();
        hazardspikesright_580_instances.clear_selection();
        yellowspringdown_454_instances.clear_selection();
        layer0loop4_1960_instances.clear_selection();
        levelthcollapsingplatformpiece_3188_instances.clear_selection();
        levelballtunnel1_1049_instances.clear_selection();
        levelcrusher1_790_instances.clear_selection();
        levelsbmovingblock1_2325_instances.clear_selection();
        bgloop1_3347_instances.clear_selection();
        fdlooplayer03_3654_instances.clear_selection();
        sbloop2_2225_instances.clear_selection();
        customtile3_3817_instances.clear_selection();
        levellayer1loop01_1250_instances.clear_selection();
        hazardfloortrap_2770_instances.clear_selection();
        pllayer12_2987_instances.clear_selection();
        customtile1_3815_instances.clear_selection();
        scrollingfloor_2036_instances.clear_selection();
        yellowspringleft_453_instances.clear_selection();
        playerblocker_2778_instances.clear_selection();
        objectswitchblock1_3355_instances.clear_selection();
        leveljccollapsingplatformpiece_2443_instances.clear_selection();
        hazardspikesup2_4020_instances.clear_selection();
        gimmicklanternbridge7_1748_instances.clear_selection();
        levellayer02_1254_instances.clear_selection();
        customtile7_3821_instances.clear_selection();
        gimmickconveyorbeltleft3_2848_instances.clear_selection();
        customtile5_3819_instances.clear_selection();
        pllayer11_2980_instances.clear_selection();
        levellift_2669_instances.clear_selection();
        gimmicklanternbridge5_1746_instances.clear_selection();
        breakableaquabrick_761_instances.clear_selection();
        gimmickaxletunnel_1278_instances.clear_selection();
        hslayer1pipe4_3950_instances.clear_selection();
        objectexplosiveblock_2730_instances.clear_selection();
        switchcolumnfront1_1185_instances.clear_selection();
        pushableblock4_2284_instances.clear_selection();
        pushableblock1_550_instances.clear_selection();
        ramp2_1871_instances.clear_selection();
        tbpipeloop9_2845_instances.clear_selection();
        active4_2288_instances.clear_selection();
        pushableblock2_1028_instances.clear_selection();
        sbloop1_2224_instances.clear_selection();
        leveljccollapsingplatform_2460_instances.clear_selection();
        gimmickelevator2_1414_instances.clear_selection();
        spiraltunnelmask_976_instances.clear_selection();
        gimmickteetertotter_1842_instances.clear_selection();
        levelhideoutplatform1_3180_instances.clear_selection();
        tbpipeloop2_2826_instances.clear_selection();
        customtile23_3837_instances.clear_selection();
        gimmickconveyorbeltright2_2841_instances.clear_selection();
        hslayer1pipe_3948_instances.clear_selection();
        minibossbarrier_942_instances.clear_selection();
        rmalternatepath2_1395_instances.clear_selection();
        airlock4_3470_instances.clear_selection();
        spikeceiling_1583_instances.clear_selection();
        gimmickdrillplatform_1519_instances.clear_selection();
        gimmickrelicpanel_1194_instances.clear_selection();
        monitorbomb_582_instances.clear_selection();
        hslayer0pipe4_3957_instances.clear_selection();
        hslayer1pipe7_3953_instances.clear_selection();
        objectbiglift_3589_instances.clear_selection();
        redspringdown_460_instances.clear_selection();
        hslayer0pipe3_3956_instances.clear_selection();
        hslayer0pipe2_3955_instances.clear_selection();
        hslayer1pipe2_3949_instances.clear_selection();
        lightstonedoor2_1601_instances.clear_selection();
        fdlooplayer04_3662_instances.clear_selection();
        ramp1_1884_instances.clear_selection();
        switchdoor2_772_instances.clear_selection();
        breakableruins_1200_instances.clear_selection();
        gimmickchainwallmaskup_2322_instances.clear_selection();
        customtile22_3836_instances.clear_selection();
        gimmickrotatingpipe_819_instances.clear_selection();
        enemymagnetizercrate_2316_instances.clear_selection();
        gimmickmovingfloor1_1269_instances.clear_selection();
        customtile4_3818_instances.clear_selection();
        layer0block_1887_instances.clear_selection();
        monitorearthshield_343_instances.clear_selection();
        tbpipeloop8_2844_instances.clear_selection();
        tbpipeloop10_2871_instances.clear_selection();
        corkscrewdoor_3553_instances.clear_selection();
        gimmickverticalhalfpipe5_1841_instances.clear_selection();
        customtile2_3816_instances.clear_selection();
        gimmicksnowspiremask_3270_instances.clear_selection();
        lockeddoorbarrier_2689_instances.clear_selection();
        slimefloor_857_instances.clear_selection();
        levellayer115_365_instances.clear_selection();
        treetrunk_1050_instances.clear_selection();
        customtile14_3828_instances.clear_selection();
        customtile12_3826_instances.clear_selection();
        monitor1up_427_instances.clear_selection();
        objectswitchblock2_3356_instances.clear_selection();
        customtile26_3840_instances.clear_selection();
        objectspinningbeam_825_instances.clear_selection();
        levelfireplatform2_2761_instances.clear_selection();
        levellayer016_1014_instances.clear_selection();
        collapsingsegment1_4023_instances.clear_selection();
        sbloop5_2238_instances.clear_selection();
        layer1loop_1760_instances.clear_selection();
        redspringleft_459_instances.clear_selection();
        levellayer001_1253_instances.clear_selection();
        levelscrollingplatform1_2684_instances.clear_selection();
        bgloop3_3349_instances.clear_selection();
        customtile21_3835_instances.clear_selection();
        monitorrings_424_instances.clear_selection();
        gimmickverticalhalfpipe1_1836_instances.clear_selection();
        tbpipeloop4_2830_instances.clear_selection();
        slimeraft_861_instances.clear_selection();
        active_1412_instances.clear_selection();
        levelballtunnel3_2281_instances.clear_selection();
        gimmickrelicflippanel_1256_instances.clear_selection();
        hazardspikesleft_579_instances.clear_selection();
        layer1loop2_1759_instances.clear_selection();
        playeractionvaluesa_404_instances.clear_selection();
        gimmickelevator_2035_instances.clear_selection();
        enemybullfragmask_2435_instances.clear_selection();
        breakablefloor2_1776_instances.clear_selection();
        jcslidingplatform_2430_instances.clear_selection();
        tbpipeloop11_2872_instances.clear_selection();
        tbpipeloop1_2825_instances.clear_selection();
        gimmickrotatingpipebase_822_instances.clear_selection();
        levelscrollingplatform2_2685_instances.clear_selection();
        gimmickrollingarchbase_1740_instances.clear_selection();
        minibossbulldozerhitbox_1791_instances.clear_selection();
        levelballtunnel2_2280_instances.clear_selection();
        minibosstrapdoor_2744_instances.clear_selection();
        jcloop4_2462_instances.clear_selection();
        hazardspikesup_577_instances.clear_selection();
        breakablerock_969_instances.clear_selection();
        tbpipeloop3_2829_instances.clear_selection();
        jcloop1_2461_instances.clear_selection();
        fdlooplayer14_3661_instances.clear_selection();
        levelcrusher1_850_instances.clear_selection();
        levellayer0loop04_1015_instances.clear_selection();
        hslayer1pipe6_3952_instances.clear_selection();
        levellayer116_366_instances.clear_selection();
        gimmickwaterturbine_2873_instances.clear_selection();
        gimmickconveyorbeltright_2840_instances.clear_selection();
        gimmickchainwalldown_2307_instances.clear_selection();
        hazardspikesdown_578_instances.clear_selection();
        fdlooplayer05_3663_instances.clear_selection();
        monitorwoodshield_342_instances.clear_selection();
        customtile17_3831_instances.clear_selection();
        customtile16_3830_instances.clear_selection();
        sbloop3_2226_instances.clear_selection();
        pressuredoor3_3489_instances.clear_selection();
        customtile27_3841_instances.clear_selection();
        jellyspring_757_instances.clear_selection();
        gimmickverticalhalfpipe3_1838_instances.clear_selection();
        redspringright_458_instances.clear_selection();
        levelthcollapsingplatform_3187_instances.clear_selection();
        objecttransporter_3360_instances.clear_selection();
        layer0loop_1757_instances.clear_selection();
        customtile6_3820_instances.clear_selection();
        customtile10_3824_instances.clear_selection();
        customtile19_3833_instances.clear_selection();
        customtile20_3834_instances.clear_selection();
        mastergroupsa_401_instances.clear_selection();
        active_2285_instances.clear_selection();
        levelcrystalspike_2263_instances.clear_selection();
        pllayer01_2981_instances.clear_selection();
        breakableaquabrick2_831_instances.clear_selection();
        gimmickmovingfloor3_1271_instances.clear_selection();
        fdlooplayer11_3655_instances.clear_selection();
        collapsingplatform_763_instances.clear_selection();
        monitorwatershield_344_instances.clear_selection();
        layer0loop6_1984_instances.clear_selection();
        breakablewall_1763_instances.clear_selection();
        monitormetalshield_346_instances.clear_selection();
        layer0loop2_1758_instances.clear_selection();
        gimmickmovingpillar1_1423_instances.clear_selection();
        levelicebarrier_2472_instances.clear_selection();
        hazardspikesright2_4021_instances.clear_selection();
        tbpipeloop6_2831_instances.clear_selection();
        levellayer03_1521_instances.clear_selection();
        monitorkeystone_581_instances.clear_selection();
        rmalternatepath_1436_instances.clear_selection();
        objectvanishingblock_3057_instances.clear_selection();
        fdlooplayer01_3658_instances.clear_selection();
        yellowspringright_452_instances.clear_selection();
        customtile24_3838_instances.clear_selection();
        lockedlabdoorbarrier_3557_instances.clear_selection();
        pllayer02_2982_instances.clear_selection();
        sbloop4_2239_instances.clear_selection();
        levellayer015_1277_instances.clear_selection();
        layer1loop3_1761_instances.clear_selection();
        customtile11_3825_instances.clear_selection();
        jcloop2_2463_instances.clear_selection();
        turningspring_1975_instances.clear_selection();
        levelcrusher2_851_instances.clear_selection();
        redspringup_457_instances.clear_selection();
        levelminetrackswitch_1429_instances.clear_selection();
        monitorfireshield_345_instances.clear_selection();
        airlock1_3469_instances.clear_selection();
        gimmicklanternbridge1_1742_instances.clear_selection();
        gimmickconveyorbeltleft2_2847_instances.clear_selection();
        customtile13_3827_instances.clear_selection();
        gimmickmovingpillar3_1425_instances.clear_selection();
        collapsingsegment2_4025_instances.clear_selection();
        levellayer1loop02_1251_instances.clear_selection();
        bossclawbase_1409_instances.clear_selection();
        lightstonedoor1_1600_instances.clear_selection();
        bossgate_1893_instances.clear_selection();
        breakablerock2_1025_instances.clear_selection();
        keyboard_1955_instances.clear_selection();
        gimmickmovingpillar2_1424_instances.clear_selection();
        objectspiketrap_3851_instances.clear_selection();
        layer0loop3_1872_instances.clear_selection();
        switchdoor_756_instances.clear_selection();
        active3_2287_instances.clear_selection();
        gimmickverticalhalfpipe6_1839_instances.clear_selection();
        gimmickchainwallmaskdown_2320_instances.clear_selection();
        switchplatform_2113_instances.clear_selection();
        tbpipeloop7_2828_instances.clear_selection();
        levellayer1loop03_826_instances.clear_selection();
        fdlooplayer15_3664_instances.clear_selection();
        scrollingfloor2_3456_instances.clear_selection();
        customtile15_3829_instances.clear_selection();
        levellayer115_1101_instances.clear_selection();
        fdrotatingbarrier_3588_instances.clear_selection();
        fdlooplayer13_3657_instances.clear_selection();
        floorcandle2_4233_instances.clear_selection();
        gimmicklanternbridge3_1744_instances.clear_selection();
        monitorcrystals_341_instances.clear_selection();
        layer0loop5_1961_instances.clear_selection();
        breakableplrock_3010_instances.clear_selection();
        levellayer002_1276_instances.clear_selection();
        bosshatchdoor_3335_instances.clear_selection();
        gimmicklanternbridge6_1747_instances.clear_selection();
        jcloop3_2464_instances.clear_selection();
        bgloop2_3348_instances.clear_selection();
        tbpipeloop5_2827_instances.clear_selection();
        gimmicklanternbridge4_1745_instances.clear_selection();
        active2_2286_instances.clear_selection();
        levellayer1loop2_1520_instances.clear_selection();
        hslayer1pipe3_3941_instances.clear_selection();
        bossdoor_3214_instances.clear_selection();
        monitorcrate_426_instances.clear_selection();
        customtile25_3839_instances.clear_selection();
        sbloop6_2240_instances.clear_selection();
        monitorinvincibility_425_instances.clear_selection();
        gimmickconveyorbeltleft_2846_instances.clear_selection();
        gimmickcrusherplatform_2321_instances.clear_selection();
        gimmickverticalhalfpipe2_1840_instances.clear_selection();
        digspothole_1202_instances.clear_selection();
        fdlooplayer02_3656_instances.clear_selection();
        levellayer117_1503_instances.clear_selection();
        breakablefloor1_1775_instances.clear_selection();
        gimmicklanternbridge8_1749_instances.clear_selection();
        for (QualifierIterator it(qualifier_7); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        // icache destruction
        minibossbonegolempiece5_1594_instances.clear_selection();
        goldplatform3_1752_instances.clear_selection();
        levelpistonplatform1_2739_instances.clear_selection();
        gimmickcrankplatformtop1_2823_instances.clear_selection();
        levelaxelplatform3_862_instances.clear_selection();
        waterfalllog_1029_instances.clear_selection();
        levelferriswheel1_1780_instances.clear_selection();
        fdplatform_3558_instances.clear_selection();
        levelfloatingplatform_542_instances.clear_selection();
        levelrmplatform_1522_instances.clear_selection();
        levelfdpushplatform_3555_instances.clear_selection();
        levelsbplatform3_2211_instances.clear_selection();
        carouselplatform_2030_instances.clear_selection();
        levellagoonplatform1_2990_instances.clear_selection();
        gimmickbridgelog_429_instances.clear_selection();
        gimmickdownhillplatform_3443_instances.clear_selection();
        levelferriswheel3_1782_instances.clear_selection();
        goldplatform1_1750_instances.clear_selection();
        levelhandcar_1431_instances.clear_selection();
        shipplatform1_2106_instances.clear_selection();
        laddertop_374_instances.clear_selection();
        levelfireplatform1_2668_instances.clear_selection();
        airventplatform_2690_instances.clear_selection();
        gimmickflyingleafplatformmask_2478_instances.clear_selection();
        gimmickrollingplatformcave_1513_instances.clear_selection();
        levelwaterplatform_1969_instances.clear_selection();
        levelcreekplatform_2440_instances.clear_selection();
        yellowspringup_451_instances.clear_selection();
        levelsbplatform1_2109_instances.clear_selection();
        gimmickbreakoutplatform_3060_instances.clear_selection();
        levelfloatingplatform3_1428_instances.clear_selection();
        levelmovingplatform01_1420_instances.clear_selection();
        active_2985_instances.clear_selection();
        gimmickbowarrowplatform_2993_instances.clear_selection();
        yellowspringupright_450_instances.clear_selection();
        goldplatform2_1751_instances.clear_selection();
        levelfloatingplatform_1048_instances.clear_selection();
        shipplatform3_2108_instances.clear_selection();
        gimmickstarportrailplatform2_3968_instances.clear_selection();
        redspringupright_455_instances.clear_selection();
        minibossgolempiece1_1266_instances.clear_selection();
        leveltrolleyplatform_1833_instances.clear_selection();
        levelglacierplatform2_3303_instances.clear_selection();
        redspringupleft_456_instances.clear_selection();
        gimmickcollapsingplatformleftbrick02_688_instances.clear_selection();
        bosstbplatform_2900_instances.clear_selection();
        levelferriswheel2_1781_instances.clear_selection();
        levelglacierplatform1_3274_instances.clear_selection();
        gimmickrebounderend_3966_instances.clear_selection();
        aquabrickplatform_762_instances.clear_selection();
        gimmickswingplatform_786_instances.clear_selection();
        levelspinplatform_2740_instances.clear_selection();
        spinninglogmask_1022_instances.clear_selection();
        yellowspringupleft_449_instances.clear_selection();
        shipplatform2_2107_instances.clear_selection();
        bgplatform1_3336_instances.clear_selection();
        levelvalleyplatform1_957_instances.clear_selection();
        levelaxelplatform2_675_instances.clear_selection();
        levelmovingplatform3_967_instances.clear_selection();
        levelaxelplatform1_674_instances.clear_selection();
        gimmickleafplatform2_2376_instances.clear_selection();
        escalatorleft_1966_instances.clear_selection();
        levelstarportplatform_3942_instances.clear_selection();
        gimmickdragontunnelmask2_1796_instances.clear_selection();
        planeplatform_2053_instances.clear_selection();
        gimmickleafplatform1_2375_instances.clear_selection();
        levelmovingplatform1_3856_instances.clear_selection();
        levelcrankferris_3337_instances.clear_selection();
        levelmovingplatform1_1980_instances.clear_selection();
        levellagoonplatform2_3003_instances.clear_selection();
        gimmickcrankplatformtop2_2824_instances.clear_selection();
        levelmovingplatform2_958_instances.clear_selection();
        gimmickdragontunnelmask1_1795_instances.clear_selection();
        fdlasertunnelplatform_3743_instances.clear_selection();
        minibossgolempiece2_1265_instances.clear_selection();
        levelfloatingplatform2_1403_instances.clear_selection();
        gimmickrollingplatform_1187_instances.clear_selection();
        escalatorright_1981_instances.clear_selection();
        crystalplatform_2332_instances.clear_selection();
        leveltrolleyplatform2_1834_instances.clear_selection();
        levelferriswheel4_1783_instances.clear_selection();
        gimmickdragontunnel1_1860_instances.clear_selection();
        gimmickstarportrailplatform_3967_instances.clear_selection();
        gimmickrisingswing_1421_instances.clear_selection();
        for (QualifierIterator it(qualifier_8); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        // icache destruction
        generaledge02_4005_instances.clear_selection();
        generaledge03_4006_instances.clear_selection();
        generaledge04_4007_instances.clear_selection();
        generaledge05_4008_instances.clear_selection();
        generaledge01_4004_instances.clear_selection();
        for (QualifierIterator it(qualifier_9); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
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
        playerskincaroltail_461_instances.clear_selection();
        for (ObjectIterator it(playerskincaroltail_461_instances); !it.end(); ++it) {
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
        ((Active*)get_instance(bubblenumbers_446_instances))->start_animation();
        generalwater_431_instances.clear_selection();
        for (ObjectIterator it(generalwater_431_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        ((Active*)get_instance(objectjumppad_549_instances))->start_animation();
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
        effectswhiteburst_5_instances.clear_selection();
        for (ObjectIterator it(effectswhiteburst_5_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        effectsheart_324_instances.clear_selection();
        for (ObjectIterator it(effectsheart_324_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        ((Active*)get_instance(guienergy_129_instances))->start_animation();
        effectwarning_1081_instances.clear_selection();
        for (ObjectIterator it(effectwarning_1081_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        enemydnalaser_2251_instances.clear_selection();
        for (ObjectIterator it(enemydnalaser_2251_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        enemyelite_2526_instances.clear_selection();
        for (ObjectIterator it(enemyelite_2526_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        enemysporeprojectile_987_instances.clear_selection();
        for (ObjectIterator it(enemysporeprojectile_987_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        objecttransporterstart_3428_instances.clear_selection();
        for (ObjectIterator it(objecttransporterstart_3428_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        for (ObjectIterator it(objecttransporter_3360_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        enemygatlinggundebris_3610_instances.clear_selection();
        for (ObjectIterator it(enemygatlinggundebris_3610_instances); !it.end(); ++it) {
            ((Active*)*it)->advance_movement(-1);
        }
        hazardorbitbeamscan_3660_instances.clear_selection();
        for (ObjectIterator it(hazardorbitbeamscan_3660_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        bossbounceshot_3672_instances.clear_selection();
        for (ObjectIterator it(bossbounceshot_3672_instances); !it.end(); ++it) {
            ((Active*)*it)->get_movement()->start();
            ((Active*)*it)->start_animation();
        }
        bossreflect_3674_instances.clear_selection();
        for (ObjectIterator it(bossreflect_3674_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        ((Active*)get_instance(brevon_3698_instances))->start_animation();
        ((Active*)get_instance(device_3383_instances))->start_animation();
        ((Active*)get_instance(computerterminal_3681_instances))->start_animation();
        ((Active*)get_instance(computerterminal2_3683_instances))->start_animation();
        ((Active*)get_instance(kingdomstone_1602_instances))->start_animation();
        effectterreonwarning_3009_instances.clear_selection();
        for (ObjectIterator it(effectterreonwarning_3009_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        for (ObjectIterator it(minibossbulldozerdoor_1733_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        hazardshockwave_1539_instances.clear_selection();
        for (ObjectIterator it(hazardshockwave_1539_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        effectbounceshotdebris_3673_instances.clear_selection();
        for (ObjectIterator it(effectbounceshotdebris_3673_instances); !it.end(); ++it) {
            ((Active*)*it)->advance_movement(-1);
        }
        enemyhomingbullet_2590_instances.clear_selection();
        for (ObjectIterator it(enemyhomingbullet_2590_instances); !it.end(); ++it) {
            ((Active*)*it)->get_movement()->start();
            ((Active*)*it)->start_animation();
        }
        for (ObjectIterator it(hazardshockwave_1539_instances); !it.end(); ++it) {
            ((Active*)*it)->get_movement()->start();
        }
        for (ObjectIterator it(enemyterreon_3008_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        for (ObjectIterator it(enemyterreonrightleg_3007_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        for (ObjectIterator it(enemyterreonleftleg_3006_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        enemyterreonrightshoulder_3005_instances.clear_selection();
        for (ObjectIterator it(enemyterreonrightshoulder_3005_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        enemyterreonleftshoulder_3004_instances.clear_selection();
        for (ObjectIterator it(enemyterreonleftshoulder_3004_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        enemyterreondebris_2995_instances.clear_selection();
        for (ObjectIterator it(enemyterreondebris_2995_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        objectkeycard_2665_instances.clear_selection();
        for (ObjectIterator it(objectkeycard_2665_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        ((Active*)get_instance(lockeddoorterminal_2628_instances))->start_animation();
        ((Active*)get_instance(lockeddoorseal_2694_instances))->start_animation();
    }
    or_final_or_event_2747_70_1_end: ;
}
void Frames::event_func_16175()
{
    // event 2756_70
    {
        if (!(group_pause_1)) goto event_2756_70_end;
        if (!((((Active*)get_instance(inputsp1_21_instances))->alterables->values.get(12)) == (1))) goto event_2756_70_end;
        if (!((((Active*)get_instance(guipause_472_instances))->alterables->values.get(0)) == (3))) goto event_2756_70_end;
        if (!((((Active*)get_instance(crystal_474_instances))->alterables->values.get(0)) == (1))) goto event_2756_70_end;
        if (!((global_values->get(1)) == (5))) goto event_2756_70_end;
        media.play_id(SOUND_UI_PAUSE_63, -1, 1);
        {
            loop_weaponpause_running = true;
            int times = int(1);
            loop_weaponpause_index = 0;
            while (loop_weaponpause_index < times) {
                loop_weaponpause_70();
                if (!loop_weaponpause_running) break;
                loop_weaponpause_index++;
            }
        }
        // {}
        // {}
    }
    event_2756_70_end: ;
}
void Frames::event_func_16176()
{
    // event 2763_70
    {
        // group: Slowdown Effect
        if (!((((Active*)get_instance(guipause_472_instances))->alterables->values.get(1)) > (0))) goto event_2763_70_end;
        if (!((((Active*)get_instance(guipause_472_instances))->alterables->values.get(2)%MathHelper()%((Active*)get_instance(guipause_472_instances))->alterables->values.get(1)) != (0))) goto event_2763_70_end;
        if (not_always_2763_70 > loop_count) {
            not_always_2763_70 = loop_count + 2;
            goto event_2763_70_end;
        }
        not_always_2763_70 = loop_count + 2;
            group_main_engine_1 = false;
    
        qualifier_20.clear_selection();
        for (QualifierIterator it(qualifier_20); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        playerskinsashhair_434_instances.clear_selection();
        for (ObjectIterator it(playerskinsashhair_434_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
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
        enemypellet_881_instances.clear_selection();
        for (ObjectIterator it(enemypellet_881_instances); !it.end(); ++it) {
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
        effectsshield_323_instances.clear_selection();
        for (ObjectIterator it(effectsshield_323_instances); !it.end(); ++it) {
            ((Active*)*it)->get_movement()->stop(false);
        }
        effectsspringbeam_489_instances.clear_selection();
        for (ObjectIterator it(effectsspringbeam_489_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        // icache destruction
        gimmickcrankplatformtop1_2823_instances.clear_selection();
        active_2985_instances.clear_selection();
        levelrmplatform_1522_instances.clear_selection();
        playeractionvaluesb_405_instances.clear_selection();
        levellagoonplatform1_2990_instances.clear_selection();
        gimmickdownhillplatform_3443_instances.clear_selection();
        gimmickrollingplatformcave_1513_instances.clear_selection();
        yellowspringup_451_instances.clear_selection();
        levelfloatingplatform3_1428_instances.clear_selection();
        yellowspringupright_450_instances.clear_selection();
        gimmickleafplatform2_2376_instances.clear_selection();
        bosstbplatform_2900_instances.clear_selection();
        gimmickrebounderend_3966_instances.clear_selection();
        gimmickflyingleafplatformmask_2478_instances.clear_selection();
        levelspinplatform_2740_instances.clear_selection();
        levelfloatingplatform_542_instances.clear_selection();
        crystalplatform_2332_instances.clear_selection();
        levelstarportplatform_3942_instances.clear_selection();
        gimmickdragontunnelmask2_1796_instances.clear_selection();
        gimmickcrankplatformtop2_2824_instances.clear_selection();
        levelmovingplatform2_958_instances.clear_selection();
        minibossgolempiece2_1265_instances.clear_selection();
        levelfloatingplatform2_1403_instances.clear_selection();
        gimmickrisingswing_1421_instances.clear_selection();
        levelaxelplatform3_862_instances.clear_selection();
        waterfalllog_1029_instances.clear_selection();
        levelferriswheel1_1780_instances.clear_selection();
        levelglacierplatform1_3274_instances.clear_selection();
        goldplatform1_1750_instances.clear_selection();
        laddertop_374_instances.clear_selection();
        levelfireplatform1_2668_instances.clear_selection();
        levelwaterplatform_1969_instances.clear_selection();
        levelcrankferris_3337_instances.clear_selection();
        levelfloatingplatform_1048_instances.clear_selection();
        gimmickcollapsingplatformleftbrick02_688_instances.clear_selection();
        carouselplatform_2030_instances.clear_selection();
        levelferriswheel2_1781_instances.clear_selection();
        yellowspringupleft_449_instances.clear_selection();
        gimmickbridgelog_429_instances.clear_selection();
        gimmickbreakoutplatform_3060_instances.clear_selection();
        levelmovingplatform1_1980_instances.clear_selection();
        gimmickdragontunnelmask1_1795_instances.clear_selection();
        gimmickrollingplatform_1187_instances.clear_selection();
        leveltrolleyplatform2_1834_instances.clear_selection();
        levelferriswheel4_1783_instances.clear_selection();
        minibossbonegolempiece5_1594_instances.clear_selection();
        levelpistonplatform1_2739_instances.clear_selection();
        levelglacierplatform2_3303_instances.clear_selection();
        playeractionvaluesa_404_instances.clear_selection();
        bgplatform1_3336_instances.clear_selection();
        levelsbplatform3_2211_instances.clear_selection();
        fdplatform_3558_instances.clear_selection();
        levelmovingplatform3_967_instances.clear_selection();
        levelaxelplatform1_674_instances.clear_selection();
        gimmickstarportrailplatform_3967_instances.clear_selection();
        levelmovingplatform01_1420_instances.clear_selection();
        gimmickbowarrowplatform_2993_instances.clear_selection();
        gimmickstarportrailplatform2_3968_instances.clear_selection();
        redspringupright_455_instances.clear_selection();
        planeplatform_2053_instances.clear_selection();
        spinninglogmask_1022_instances.clear_selection();
        shipplatform2_2107_instances.clear_selection();
        mastergroupsa_401_instances.clear_selection();
        levelvalleyplatform1_957_instances.clear_selection();
        levelhandcar_1431_instances.clear_selection();
        levelcreekplatform_2440_instances.clear_selection();
        levelmovingplatform1_3856_instances.clear_selection();
        escalatorright_1981_instances.clear_selection();
        gimmickdragontunnel1_1860_instances.clear_selection();
        goldplatform3_1752_instances.clear_selection();
        levelferriswheel3_1782_instances.clear_selection();
        shipplatform1_2106_instances.clear_selection();
        aquabrickplatform_762_instances.clear_selection();
        levelsbplatform1_2109_instances.clear_selection();
        goldplatform2_1751_instances.clear_selection();
        shipplatform3_2108_instances.clear_selection();
        minibossgolempiece1_1266_instances.clear_selection();
        leveltrolleyplatform_1833_instances.clear_selection();
        redspringupleft_456_instances.clear_selection();
        gimmickleafplatform1_2375_instances.clear_selection();
        gimmickswingplatform_786_instances.clear_selection();
        levelaxelplatform2_675_instances.clear_selection();
        airventplatform_2690_instances.clear_selection();
        escalatorleft_1966_instances.clear_selection();
        levelfdpushplatform_3555_instances.clear_selection();
        levellagoonplatform2_3003_instances.clear_selection();
        fdlasertunnelplatform_3743_instances.clear_selection();
        for (QualifierIterator it(qualifier_8); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        // icache destruction
        hslayer0pipe6_3959_instances.clear_selection();
        largecolumn2_1877_instances.clear_selection();
        levelelectriccrusher_3556_instances.clear_selection();
        levellayer1loop03_1102_instances.clear_selection();
        bosscrystalspire_2308_instances.clear_selection();
        pushableblock3_1410_instances.clear_selection();
        gimmickverticalhalfpipe4_1837_instances.clear_selection();
        fdlooplayer12_3651_instances.clear_selection();
        hslayer0pipe_3954_instances.clear_selection();
        gimmickchainwalldown_2307_instances.clear_selection();
        bosstunnel2_1093_instances.clear_selection();
        objectteleblockmask_3269_instances.clear_selection();
        customtile18_3832_instances.clear_selection();
        gimmickchainwallup_2306_instances.clear_selection();
        hslayer0pipe7_3960_instances.clear_selection();
        sbloop7_2289_instances.clear_selection();
        gimmicklanternbridge2_1743_instances.clear_selection();
        hslayer1pipe5_3951_instances.clear_selection();
        largecolumn_1876_instances.clear_selection();
        levellayer101_1248_instances.clear_selection();
        hslayer0pipe5_3958_instances.clear_selection();
        gimmickmovingfloor2_1270_instances.clear_selection();
        gimmickconveyorbeltright3_2842_instances.clear_selection();
        hazardspikesright_580_instances.clear_selection();
        yellowspringdown_454_instances.clear_selection();
        layer0loop4_1960_instances.clear_selection();
        levelthcollapsingplatformpiece_3188_instances.clear_selection();
        levelballtunnel1_1049_instances.clear_selection();
        levelcrusher1_790_instances.clear_selection();
        levelsbmovingblock1_2325_instances.clear_selection();
        bgloop1_3347_instances.clear_selection();
        fdlooplayer03_3654_instances.clear_selection();
        sbloop2_2225_instances.clear_selection();
        customtile3_3817_instances.clear_selection();
        levellayer1loop01_1250_instances.clear_selection();
        hazardfloortrap_2770_instances.clear_selection();
        pllayer12_2987_instances.clear_selection();
        customtile1_3815_instances.clear_selection();
        scrollingfloor_2036_instances.clear_selection();
        yellowspringleft_453_instances.clear_selection();
        playerblocker_2778_instances.clear_selection();
        objectswitchblock1_3355_instances.clear_selection();
        leveljccollapsingplatformpiece_2443_instances.clear_selection();
        hazardspikesup2_4020_instances.clear_selection();
        gimmicklanternbridge7_1748_instances.clear_selection();
        levellayer02_1254_instances.clear_selection();
        customtile7_3821_instances.clear_selection();
        gimmickconveyorbeltleft3_2848_instances.clear_selection();
        customtile5_3819_instances.clear_selection();
        pllayer11_2980_instances.clear_selection();
        levellift_2669_instances.clear_selection();
        gimmicklanternbridge5_1746_instances.clear_selection();
        breakableaquabrick_761_instances.clear_selection();
        gimmickaxletunnel_1278_instances.clear_selection();
        hslayer1pipe4_3950_instances.clear_selection();
        objectexplosiveblock_2730_instances.clear_selection();
        switchcolumnfront1_1185_instances.clear_selection();
        pushableblock4_2284_instances.clear_selection();
        pushableblock1_550_instances.clear_selection();
        ramp2_1871_instances.clear_selection();
        tbpipeloop9_2845_instances.clear_selection();
        active4_2288_instances.clear_selection();
        pushableblock2_1028_instances.clear_selection();
        sbloop1_2224_instances.clear_selection();
        leveljccollapsingplatform_2460_instances.clear_selection();
        gimmickelevator2_1414_instances.clear_selection();
        spiraltunnelmask_976_instances.clear_selection();
        gimmickteetertotter_1842_instances.clear_selection();
        levelhideoutplatform1_3180_instances.clear_selection();
        tbpipeloop2_2826_instances.clear_selection();
        customtile23_3837_instances.clear_selection();
        gimmickconveyorbeltright2_2841_instances.clear_selection();
        hslayer1pipe_3948_instances.clear_selection();
        minibossbarrier_942_instances.clear_selection();
        rmalternatepath2_1395_instances.clear_selection();
        airlock4_3470_instances.clear_selection();
        spikeceiling_1583_instances.clear_selection();
        gimmickdrillplatform_1519_instances.clear_selection();
        gimmickrelicpanel_1194_instances.clear_selection();
        monitorbomb_582_instances.clear_selection();
        hslayer0pipe4_3957_instances.clear_selection();
        objectbiglift_3589_instances.clear_selection();
        redspringdown_460_instances.clear_selection();
        hslayer0pipe3_3956_instances.clear_selection();
        hslayer0pipe2_3955_instances.clear_selection();
        hslayer1pipe2_3949_instances.clear_selection();
        lightstonedoor2_1601_instances.clear_selection();
        fdlooplayer04_3662_instances.clear_selection();
        ramp1_1884_instances.clear_selection();
        switchdoor2_772_instances.clear_selection();
        breakableruins_1200_instances.clear_selection();
        gimmickchainwallmaskup_2322_instances.clear_selection();
        customtile22_3836_instances.clear_selection();
        gimmickrotatingpipe_819_instances.clear_selection();
        enemymagnetizercrate_2316_instances.clear_selection();
        gimmickmovingfloor1_1269_instances.clear_selection();
        customtile4_3818_instances.clear_selection();
        layer0block_1887_instances.clear_selection();
        monitorearthshield_343_instances.clear_selection();
        tbpipeloop8_2844_instances.clear_selection();
        tbpipeloop10_2871_instances.clear_selection();
        corkscrewdoor_3553_instances.clear_selection();
        gimmickverticalhalfpipe5_1841_instances.clear_selection();
        customtile2_3816_instances.clear_selection();
        gimmicksnowspiremask_3270_instances.clear_selection();
        lockeddoorbarrier_2689_instances.clear_selection();
        slimefloor_857_instances.clear_selection();
        levellayer115_365_instances.clear_selection();
        treetrunk_1050_instances.clear_selection();
        customtile14_3828_instances.clear_selection();
        customtile12_3826_instances.clear_selection();
        monitor1up_427_instances.clear_selection();
        objectswitchblock2_3356_instances.clear_selection();
        customtile26_3840_instances.clear_selection();
        objectspinningbeam_825_instances.clear_selection();
        levelfireplatform2_2761_instances.clear_selection();
        levellayer016_1014_instances.clear_selection();
        collapsingsegment1_4023_instances.clear_selection();
        sbloop5_2238_instances.clear_selection();
        layer1loop_1760_instances.clear_selection();
        redspringleft_459_instances.clear_selection();
        levellayer001_1253_instances.clear_selection();
        levelscrollingplatform1_2684_instances.clear_selection();
        bgloop3_3349_instances.clear_selection();
        customtile21_3835_instances.clear_selection();
        monitorrings_424_instances.clear_selection();
        gimmickverticalhalfpipe1_1836_instances.clear_selection();
        tbpipeloop4_2830_instances.clear_selection();
        slimeraft_861_instances.clear_selection();
        active_1412_instances.clear_selection();
        levelballtunnel3_2281_instances.clear_selection();
        gimmickrelicflippanel_1256_instances.clear_selection();
        hazardspikesleft_579_instances.clear_selection();
        layer1loop2_1759_instances.clear_selection();
        gimmickelevator_2035_instances.clear_selection();
        enemybullfragmask_2435_instances.clear_selection();
        breakablefloor2_1776_instances.clear_selection();
        jcslidingplatform_2430_instances.clear_selection();
        tbpipeloop11_2872_instances.clear_selection();
        tbpipeloop1_2825_instances.clear_selection();
        gimmickrotatingpipebase_822_instances.clear_selection();
        levelscrollingplatform2_2685_instances.clear_selection();
        gimmickrollingarchbase_1740_instances.clear_selection();
        minibossbulldozerhitbox_1791_instances.clear_selection();
        levelballtunnel2_2280_instances.clear_selection();
        minibosstrapdoor_2744_instances.clear_selection();
        jcloop4_2462_instances.clear_selection();
        hazardspikesup_577_instances.clear_selection();
        breakablerock_969_instances.clear_selection();
        tbpipeloop3_2829_instances.clear_selection();
        jcloop1_2461_instances.clear_selection();
        fdlooplayer14_3661_instances.clear_selection();
        levelcrusher1_850_instances.clear_selection();
        levellayer0loop04_1015_instances.clear_selection();
        hslayer1pipe6_3952_instances.clear_selection();
        levellayer116_366_instances.clear_selection();
        gimmickwaterturbine_2873_instances.clear_selection();
        gimmickconveyorbeltright_2840_instances.clear_selection();
        hslayer1pipe3_3941_instances.clear_selection();
        hazardspikesdown_578_instances.clear_selection();
        fdlooplayer05_3663_instances.clear_selection();
        monitorwoodshield_342_instances.clear_selection();
        customtile17_3831_instances.clear_selection();
        customtile16_3830_instances.clear_selection();
        sbloop3_2226_instances.clear_selection();
        pressuredoor3_3489_instances.clear_selection();
        customtile27_3841_instances.clear_selection();
        jellyspring_757_instances.clear_selection();
        gimmickverticalhalfpipe3_1838_instances.clear_selection();
        redspringright_458_instances.clear_selection();
        levelthcollapsingplatform_3187_instances.clear_selection();
        objecttransporter_3360_instances.clear_selection();
        layer0loop_1757_instances.clear_selection();
        customtile6_3820_instances.clear_selection();
        customtile10_3824_instances.clear_selection();
        customtile19_3833_instances.clear_selection();
        customtile20_3834_instances.clear_selection();
        hslayer1pipe7_3953_instances.clear_selection();
        active_2285_instances.clear_selection();
        levelcrystalspike_2263_instances.clear_selection();
        pllayer01_2981_instances.clear_selection();
        breakableaquabrick2_831_instances.clear_selection();
        gimmickmovingfloor3_1271_instances.clear_selection();
        fdlooplayer11_3655_instances.clear_selection();
        collapsingplatform_763_instances.clear_selection();
        monitorwatershield_344_instances.clear_selection();
        layer0loop6_1984_instances.clear_selection();
        breakablewall_1763_instances.clear_selection();
        monitormetalshield_346_instances.clear_selection();
        layer0loop2_1758_instances.clear_selection();
        gimmickmovingpillar1_1423_instances.clear_selection();
        levelicebarrier_2472_instances.clear_selection();
        hazardspikesright2_4021_instances.clear_selection();
        tbpipeloop6_2831_instances.clear_selection();
        levellayer03_1521_instances.clear_selection();
        monitorkeystone_581_instances.clear_selection();
        rmalternatepath_1436_instances.clear_selection();
        objectvanishingblock_3057_instances.clear_selection();
        fdlooplayer01_3658_instances.clear_selection();
        yellowspringright_452_instances.clear_selection();
        customtile24_3838_instances.clear_selection();
        lockedlabdoorbarrier_3557_instances.clear_selection();
        pllayer02_2982_instances.clear_selection();
        sbloop4_2239_instances.clear_selection();
        levellayer015_1277_instances.clear_selection();
        layer1loop3_1761_instances.clear_selection();
        customtile11_3825_instances.clear_selection();
        jcloop2_2463_instances.clear_selection();
        turningspring_1975_instances.clear_selection();
        levelcrusher2_851_instances.clear_selection();
        redspringup_457_instances.clear_selection();
        levelminetrackswitch_1429_instances.clear_selection();
        monitorfireshield_345_instances.clear_selection();
        airlock1_3469_instances.clear_selection();
        gimmicklanternbridge1_1742_instances.clear_selection();
        gimmickconveyorbeltleft2_2847_instances.clear_selection();
        customtile13_3827_instances.clear_selection();
        gimmickmovingpillar3_1425_instances.clear_selection();
        collapsingsegment2_4025_instances.clear_selection();
        levellayer1loop02_1251_instances.clear_selection();
        bossclawbase_1409_instances.clear_selection();
        lightstonedoor1_1600_instances.clear_selection();
        bossgate_1893_instances.clear_selection();
        breakablerock2_1025_instances.clear_selection();
        keyboard_1955_instances.clear_selection();
        gimmickmovingpillar2_1424_instances.clear_selection();
        objectspiketrap_3851_instances.clear_selection();
        layer0loop3_1872_instances.clear_selection();
        switchdoor_756_instances.clear_selection();
        active3_2287_instances.clear_selection();
        gimmickverticalhalfpipe6_1839_instances.clear_selection();
        gimmickchainwallmaskdown_2320_instances.clear_selection();
        switchplatform_2113_instances.clear_selection();
        tbpipeloop7_2828_instances.clear_selection();
        levellayer1loop03_826_instances.clear_selection();
        fdlooplayer15_3664_instances.clear_selection();
        scrollingfloor2_3456_instances.clear_selection();
        customtile15_3829_instances.clear_selection();
        levellayer115_1101_instances.clear_selection();
        fdrotatingbarrier_3588_instances.clear_selection();
        fdlooplayer13_3657_instances.clear_selection();
        floorcandle2_4233_instances.clear_selection();
        gimmicklanternbridge3_1744_instances.clear_selection();
        monitorcrystals_341_instances.clear_selection();
        layer0loop5_1961_instances.clear_selection();
        breakableplrock_3010_instances.clear_selection();
        levellayer002_1276_instances.clear_selection();
        bosshatchdoor_3335_instances.clear_selection();
        gimmicklanternbridge6_1747_instances.clear_selection();
        jcloop3_2464_instances.clear_selection();
        bgloop2_3348_instances.clear_selection();
        tbpipeloop5_2827_instances.clear_selection();
        gimmicklanternbridge4_1745_instances.clear_selection();
        active2_2286_instances.clear_selection();
        levellayer1loop2_1520_instances.clear_selection();
        bossdoor_3214_instances.clear_selection();
        monitorcrate_426_instances.clear_selection();
        customtile25_3839_instances.clear_selection();
        sbloop6_2240_instances.clear_selection();
        monitorinvincibility_425_instances.clear_selection();
        gimmickconveyorbeltleft_2846_instances.clear_selection();
        gimmickcrusherplatform_2321_instances.clear_selection();
        gimmickverticalhalfpipe2_1840_instances.clear_selection();
        digspothole_1202_instances.clear_selection();
        fdlooplayer02_3656_instances.clear_selection();
        levellayer117_1503_instances.clear_selection();
        breakablefloor1_1775_instances.clear_selection();
        gimmicklanternbridge8_1749_instances.clear_selection();
        for (QualifierIterator it(qualifier_7); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        // icache destruction
        generaledge02_4005_instances.clear_selection();
        generaledge03_4006_instances.clear_selection();
        generaledge04_4007_instances.clear_selection();
        generaledge05_4008_instances.clear_selection();
        generaledge01_4004_instances.clear_selection();
        for (QualifierIterator it(qualifier_9); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        effectsdust01_350_instances.clear_selection();
        for (ObjectIterator it(effectsdust01_350_instances); !it.end(); ++it) {
            ((Active*)*it)->get_movement()->stop(false);
            ((Active*)*it)->stop_animation();
        }
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        playerskincaroltail_461_instances.clear_selection();
        for (ObjectIterator it(playerskincaroltail_461_instances); !it.end(); ++it) {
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
        ((Active*)get_instance(bubblenumbers_446_instances))->stop_animation();
        generalwater_431_instances.clear_selection();
        for (ObjectIterator it(generalwater_431_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        ((Active*)get_instance(objectjumppad_549_instances))->stop_animation();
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
        effectswhiteburst_5_instances.clear_selection();
        for (ObjectIterator it(effectswhiteburst_5_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        enemysporeprojectile_987_instances.clear_selection();
        for (ObjectIterator it(enemysporeprojectile_987_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        enemyelite_2526_instances.clear_selection();
        for (ObjectIterator it(enemyelite_2526_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        effectwarning_1081_instances.clear_selection();
        for (ObjectIterator it(effectwarning_1081_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        enemydnalaser_2251_instances.clear_selection();
        for (ObjectIterator it(enemydnalaser_2251_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        hazardshockwave_1539_instances.clear_selection();
        for (ObjectIterator it(hazardshockwave_1539_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        enemygatlinggundebris_3610_instances.clear_selection();
        for (ObjectIterator it(enemygatlinggundebris_3610_instances); !it.end(); ++it) {
            ((Active*)*it)->advance_movement(+1);
        }
        for (ObjectIterator it(minibossbulldozerdoor_1733_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        effectterreonwarning_3009_instances.clear_selection();
        for (ObjectIterator it(effectterreonwarning_3009_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        ((Active*)get_instance(computerterminal2_3683_instances))->stop_animation();
        ((Active*)get_instance(computerterminal_3681_instances))->stop_animation();
        ((Active*)get_instance(kingdomstone_1602_instances))->stop_animation();
        bossreflect_3674_instances.clear_selection();
        for (ObjectIterator it(bossreflect_3674_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        bossbounceshot_3672_instances.clear_selection();
        for (ObjectIterator it(bossbounceshot_3672_instances); !it.end(); ++it) {
            ((Active*)*it)->get_movement()->stop(false);
            ((Active*)*it)->stop_animation();
        }
        ((Active*)get_instance(brevon_3698_instances))->stop_animation();
        ((Active*)get_instance(device_3383_instances))->stop_animation();
        objecttransporterstart_3428_instances.clear_selection();
        for (ObjectIterator it(objecttransporterstart_3428_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        for (ObjectIterator it(objecttransporter_3360_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        hazardorbitbeamscan_3660_instances.clear_selection();
        for (ObjectIterator it(hazardorbitbeamscan_3660_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        effectbounceshotdebris_3673_instances.clear_selection();
        for (ObjectIterator it(effectbounceshotdebris_3673_instances); !it.end(); ++it) {
            ((Active*)*it)->advance_movement(+1);
        }
        for (ObjectIterator it(hazardshockwave_1539_instances); !it.end(); ++it) {
            ((Active*)*it)->get_movement()->stop(false);
        }
    }
    event_2763_70_end: ;
}
void Frames::event_func_16177()
{
    // event 2764_70
    {
        // group: Slowdown Effect
        if (!((((Active*)get_instance(guipause_472_instances))->alterables->values.get(1)) > (0))) goto event_2764_70_end;
        if (!((((Active*)get_instance(guipause_472_instances))->alterables->values.get(2)%MathHelper()%((Active*)get_instance(guipause_472_instances))->alterables->values.get(1)) == (0))) goto event_2764_70_end;
        if (!((((Active*)get_instance(guipause_472_instances))->alterables->values.get(0)) == (0))) goto event_2764_70_end;
        if (!group_main_engine_1) {
            group_main_engine_1 = true;
        }
        qualifier_20.clear_selection();
        for (QualifierIterator it(qualifier_20); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        playerskinsashhair_434_instances.clear_selection();
        for (ObjectIterator it(playerskinsashhair_434_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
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
        enemypellet_881_instances.clear_selection();
        for (ObjectIterator it(enemypellet_881_instances); !it.end(); ++it) {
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
        effectsshield_323_instances.clear_selection();
        for (ObjectIterator it(effectsshield_323_instances); !it.end(); ++it) {
            ((Active*)*it)->get_movement()->start();
        }
        effectsspringbeam_489_instances.clear_selection();
        for (ObjectIterator it(effectsspringbeam_489_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        // icache destruction
        hslayer0pipe6_3959_instances.clear_selection();
        largecolumn2_1877_instances.clear_selection();
        levelelectriccrusher_3556_instances.clear_selection();
        levellayer1loop03_1102_instances.clear_selection();
        bosscrystalspire_2308_instances.clear_selection();
        pushableblock3_1410_instances.clear_selection();
        gimmickverticalhalfpipe4_1837_instances.clear_selection();
        fdlooplayer12_3651_instances.clear_selection();
        hslayer0pipe_3954_instances.clear_selection();
        playeractionvaluesb_405_instances.clear_selection();
        bosstunnel2_1093_instances.clear_selection();
        objectteleblockmask_3269_instances.clear_selection();
        customtile18_3832_instances.clear_selection();
        gimmickchainwallup_2306_instances.clear_selection();
        hslayer0pipe7_3960_instances.clear_selection();
        sbloop7_2289_instances.clear_selection();
        gimmicklanternbridge2_1743_instances.clear_selection();
        hslayer1pipe5_3951_instances.clear_selection();
        largecolumn_1876_instances.clear_selection();
        levellayer101_1248_instances.clear_selection();
        hslayer0pipe5_3958_instances.clear_selection();
        gimmickmovingfloor2_1270_instances.clear_selection();
        gimmickconveyorbeltright3_2842_instances.clear_selection();
        hazardspikesright_580_instances.clear_selection();
        yellowspringdown_454_instances.clear_selection();
        layer0loop4_1960_instances.clear_selection();
        levelthcollapsingplatformpiece_3188_instances.clear_selection();
        levelballtunnel1_1049_instances.clear_selection();
        levelcrusher1_790_instances.clear_selection();
        levelsbmovingblock1_2325_instances.clear_selection();
        bgloop1_3347_instances.clear_selection();
        fdlooplayer03_3654_instances.clear_selection();
        sbloop2_2225_instances.clear_selection();
        customtile3_3817_instances.clear_selection();
        levellayer1loop01_1250_instances.clear_selection();
        hazardfloortrap_2770_instances.clear_selection();
        pllayer12_2987_instances.clear_selection();
        customtile1_3815_instances.clear_selection();
        scrollingfloor_2036_instances.clear_selection();
        yellowspringleft_453_instances.clear_selection();
        playerblocker_2778_instances.clear_selection();
        objectswitchblock1_3355_instances.clear_selection();
        leveljccollapsingplatformpiece_2443_instances.clear_selection();
        hazardspikesup2_4020_instances.clear_selection();
        gimmicklanternbridge7_1748_instances.clear_selection();
        levellayer02_1254_instances.clear_selection();
        customtile7_3821_instances.clear_selection();
        gimmickconveyorbeltleft3_2848_instances.clear_selection();
        customtile5_3819_instances.clear_selection();
        pllayer11_2980_instances.clear_selection();
        levellift_2669_instances.clear_selection();
        gimmicklanternbridge5_1746_instances.clear_selection();
        breakableaquabrick_761_instances.clear_selection();
        gimmickaxletunnel_1278_instances.clear_selection();
        hslayer1pipe4_3950_instances.clear_selection();
        objectexplosiveblock_2730_instances.clear_selection();
        switchcolumnfront1_1185_instances.clear_selection();
        pushableblock4_2284_instances.clear_selection();
        pushableblock1_550_instances.clear_selection();
        ramp2_1871_instances.clear_selection();
        tbpipeloop9_2845_instances.clear_selection();
        active4_2288_instances.clear_selection();
        pushableblock2_1028_instances.clear_selection();
        sbloop1_2224_instances.clear_selection();
        leveljccollapsingplatform_2460_instances.clear_selection();
        gimmickelevator2_1414_instances.clear_selection();
        spiraltunnelmask_976_instances.clear_selection();
        gimmickteetertotter_1842_instances.clear_selection();
        levelhideoutplatform1_3180_instances.clear_selection();
        tbpipeloop2_2826_instances.clear_selection();
        customtile23_3837_instances.clear_selection();
        gimmickconveyorbeltright2_2841_instances.clear_selection();
        hslayer1pipe_3948_instances.clear_selection();
        minibossbarrier_942_instances.clear_selection();
        rmalternatepath2_1395_instances.clear_selection();
        airlock4_3470_instances.clear_selection();
        spikeceiling_1583_instances.clear_selection();
        gimmickdrillplatform_1519_instances.clear_selection();
        gimmickrelicpanel_1194_instances.clear_selection();
        monitorbomb_582_instances.clear_selection();
        hslayer0pipe4_3957_instances.clear_selection();
        hslayer1pipe7_3953_instances.clear_selection();
        objectbiglift_3589_instances.clear_selection();
        redspringdown_460_instances.clear_selection();
        hslayer0pipe3_3956_instances.clear_selection();
        hslayer0pipe2_3955_instances.clear_selection();
        hslayer1pipe2_3949_instances.clear_selection();
        lightstonedoor2_1601_instances.clear_selection();
        fdlooplayer04_3662_instances.clear_selection();
        ramp1_1884_instances.clear_selection();
        switchdoor2_772_instances.clear_selection();
        breakableruins_1200_instances.clear_selection();
        gimmickchainwallmaskup_2322_instances.clear_selection();
        customtile22_3836_instances.clear_selection();
        gimmickrotatingpipe_819_instances.clear_selection();
        enemymagnetizercrate_2316_instances.clear_selection();
        gimmickmovingfloor1_1269_instances.clear_selection();
        customtile4_3818_instances.clear_selection();
        layer0block_1887_instances.clear_selection();
        monitorearthshield_343_instances.clear_selection();
        tbpipeloop8_2844_instances.clear_selection();
        tbpipeloop10_2871_instances.clear_selection();
        corkscrewdoor_3553_instances.clear_selection();
        gimmickverticalhalfpipe5_1841_instances.clear_selection();
        customtile2_3816_instances.clear_selection();
        gimmicksnowspiremask_3270_instances.clear_selection();
        lockeddoorbarrier_2689_instances.clear_selection();
        slimefloor_857_instances.clear_selection();
        levellayer115_365_instances.clear_selection();
        treetrunk_1050_instances.clear_selection();
        customtile14_3828_instances.clear_selection();
        customtile12_3826_instances.clear_selection();
        monitor1up_427_instances.clear_selection();
        objectswitchblock2_3356_instances.clear_selection();
        customtile26_3840_instances.clear_selection();
        objectspinningbeam_825_instances.clear_selection();
        levelfireplatform2_2761_instances.clear_selection();
        levellayer016_1014_instances.clear_selection();
        collapsingsegment1_4023_instances.clear_selection();
        sbloop5_2238_instances.clear_selection();
        layer1loop_1760_instances.clear_selection();
        redspringleft_459_instances.clear_selection();
        levellayer001_1253_instances.clear_selection();
        levelscrollingplatform1_2684_instances.clear_selection();
        bgloop3_3349_instances.clear_selection();
        customtile21_3835_instances.clear_selection();
        monitorrings_424_instances.clear_selection();
        gimmickverticalhalfpipe1_1836_instances.clear_selection();
        tbpipeloop4_2830_instances.clear_selection();
        slimeraft_861_instances.clear_selection();
        active_1412_instances.clear_selection();
        levelballtunnel3_2281_instances.clear_selection();
        gimmickrelicflippanel_1256_instances.clear_selection();
        hazardspikesleft_579_instances.clear_selection();
        layer1loop2_1759_instances.clear_selection();
        playeractionvaluesa_404_instances.clear_selection();
        gimmickelevator_2035_instances.clear_selection();
        enemybullfragmask_2435_instances.clear_selection();
        breakablefloor2_1776_instances.clear_selection();
        jcslidingplatform_2430_instances.clear_selection();
        tbpipeloop11_2872_instances.clear_selection();
        tbpipeloop1_2825_instances.clear_selection();
        gimmickrotatingpipebase_822_instances.clear_selection();
        levelscrollingplatform2_2685_instances.clear_selection();
        gimmickrollingarchbase_1740_instances.clear_selection();
        minibossbulldozerhitbox_1791_instances.clear_selection();
        levelballtunnel2_2280_instances.clear_selection();
        minibosstrapdoor_2744_instances.clear_selection();
        jcloop4_2462_instances.clear_selection();
        hazardspikesup_577_instances.clear_selection();
        breakablerock_969_instances.clear_selection();
        tbpipeloop3_2829_instances.clear_selection();
        jcloop1_2461_instances.clear_selection();
        fdlooplayer14_3661_instances.clear_selection();
        levelcrusher1_850_instances.clear_selection();
        levellayer0loop04_1015_instances.clear_selection();
        hslayer1pipe6_3952_instances.clear_selection();
        levellayer116_366_instances.clear_selection();
        gimmickwaterturbine_2873_instances.clear_selection();
        gimmickconveyorbeltright_2840_instances.clear_selection();
        gimmickchainwalldown_2307_instances.clear_selection();
        hazardspikesdown_578_instances.clear_selection();
        fdlooplayer05_3663_instances.clear_selection();
        monitorwoodshield_342_instances.clear_selection();
        customtile17_3831_instances.clear_selection();
        customtile16_3830_instances.clear_selection();
        sbloop3_2226_instances.clear_selection();
        pressuredoor3_3489_instances.clear_selection();
        customtile27_3841_instances.clear_selection();
        jellyspring_757_instances.clear_selection();
        gimmickverticalhalfpipe3_1838_instances.clear_selection();
        redspringright_458_instances.clear_selection();
        levelthcollapsingplatform_3187_instances.clear_selection();
        objecttransporter_3360_instances.clear_selection();
        layer0loop_1757_instances.clear_selection();
        customtile6_3820_instances.clear_selection();
        customtile10_3824_instances.clear_selection();
        customtile19_3833_instances.clear_selection();
        customtile20_3834_instances.clear_selection();
        mastergroupsa_401_instances.clear_selection();
        active_2285_instances.clear_selection();
        levelcrystalspike_2263_instances.clear_selection();
        pllayer01_2981_instances.clear_selection();
        breakableaquabrick2_831_instances.clear_selection();
        gimmickmovingfloor3_1271_instances.clear_selection();
        fdlooplayer11_3655_instances.clear_selection();
        collapsingplatform_763_instances.clear_selection();
        monitorwatershield_344_instances.clear_selection();
        layer0loop6_1984_instances.clear_selection();
        breakablewall_1763_instances.clear_selection();
        monitormetalshield_346_instances.clear_selection();
        layer0loop2_1758_instances.clear_selection();
        gimmickmovingpillar1_1423_instances.clear_selection();
        levelicebarrier_2472_instances.clear_selection();
        hazardspikesright2_4021_instances.clear_selection();
        tbpipeloop6_2831_instances.clear_selection();
        levellayer03_1521_instances.clear_selection();
        monitorkeystone_581_instances.clear_selection();
        rmalternatepath_1436_instances.clear_selection();
        objectvanishingblock_3057_instances.clear_selection();
        fdlooplayer01_3658_instances.clear_selection();
        yellowspringright_452_instances.clear_selection();
        customtile24_3838_instances.clear_selection();
        lockedlabdoorbarrier_3557_instances.clear_selection();
        pllayer02_2982_instances.clear_selection();
        sbloop4_2239_instances.clear_selection();
        levellayer015_1277_instances.clear_selection();
        layer1loop3_1761_instances.clear_selection();
        customtile11_3825_instances.clear_selection();
        jcloop2_2463_instances.clear_selection();
        turningspring_1975_instances.clear_selection();
        levelcrusher2_851_instances.clear_selection();
        redspringup_457_instances.clear_selection();
        levelminetrackswitch_1429_instances.clear_selection();
        monitorfireshield_345_instances.clear_selection();
        airlock1_3469_instances.clear_selection();
        gimmicklanternbridge1_1742_instances.clear_selection();
        gimmickconveyorbeltleft2_2847_instances.clear_selection();
        customtile13_3827_instances.clear_selection();
        gimmickmovingpillar3_1425_instances.clear_selection();
        collapsingsegment2_4025_instances.clear_selection();
        levellayer1loop02_1251_instances.clear_selection();
        bossclawbase_1409_instances.clear_selection();
        lightstonedoor1_1600_instances.clear_selection();
        bossgate_1893_instances.clear_selection();
        breakablerock2_1025_instances.clear_selection();
        keyboard_1955_instances.clear_selection();
        gimmickmovingpillar2_1424_instances.clear_selection();
        objectspiketrap_3851_instances.clear_selection();
        layer0loop3_1872_instances.clear_selection();
        switchdoor_756_instances.clear_selection();
        active3_2287_instances.clear_selection();
        gimmickverticalhalfpipe6_1839_instances.clear_selection();
        gimmickchainwallmaskdown_2320_instances.clear_selection();
        switchplatform_2113_instances.clear_selection();
        tbpipeloop7_2828_instances.clear_selection();
        levellayer1loop03_826_instances.clear_selection();
        fdlooplayer15_3664_instances.clear_selection();
        scrollingfloor2_3456_instances.clear_selection();
        customtile15_3829_instances.clear_selection();
        levellayer115_1101_instances.clear_selection();
        fdrotatingbarrier_3588_instances.clear_selection();
        fdlooplayer13_3657_instances.clear_selection();
        floorcandle2_4233_instances.clear_selection();
        gimmicklanternbridge3_1744_instances.clear_selection();
        monitorcrystals_341_instances.clear_selection();
        layer0loop5_1961_instances.clear_selection();
        breakableplrock_3010_instances.clear_selection();
        levellayer002_1276_instances.clear_selection();
        bosshatchdoor_3335_instances.clear_selection();
        gimmicklanternbridge6_1747_instances.clear_selection();
        jcloop3_2464_instances.clear_selection();
        bgloop2_3348_instances.clear_selection();
        tbpipeloop5_2827_instances.clear_selection();
        gimmicklanternbridge4_1745_instances.clear_selection();
        active2_2286_instances.clear_selection();
        levellayer1loop2_1520_instances.clear_selection();
        hslayer1pipe3_3941_instances.clear_selection();
        bossdoor_3214_instances.clear_selection();
        monitorcrate_426_instances.clear_selection();
        customtile25_3839_instances.clear_selection();
        sbloop6_2240_instances.clear_selection();
        monitorinvincibility_425_instances.clear_selection();
        gimmickconveyorbeltleft_2846_instances.clear_selection();
        gimmickcrusherplatform_2321_instances.clear_selection();
        gimmickverticalhalfpipe2_1840_instances.clear_selection();
        digspothole_1202_instances.clear_selection();
        fdlooplayer02_3656_instances.clear_selection();
        levellayer117_1503_instances.clear_selection();
        breakablefloor1_1775_instances.clear_selection();
        gimmicklanternbridge8_1749_instances.clear_selection();
        for (QualifierIterator it(qualifier_7); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        // icache destruction
        minibossbonegolempiece5_1594_instances.clear_selection();
        goldplatform3_1752_instances.clear_selection();
        levelpistonplatform1_2739_instances.clear_selection();
        gimmickcrankplatformtop1_2823_instances.clear_selection();
        levelaxelplatform3_862_instances.clear_selection();
        waterfalllog_1029_instances.clear_selection();
        levelferriswheel1_1780_instances.clear_selection();
        fdplatform_3558_instances.clear_selection();
        levelfloatingplatform_542_instances.clear_selection();
        levelrmplatform_1522_instances.clear_selection();
        levelfdpushplatform_3555_instances.clear_selection();
        levelsbplatform3_2211_instances.clear_selection();
        carouselplatform_2030_instances.clear_selection();
        levellagoonplatform1_2990_instances.clear_selection();
        gimmickbridgelog_429_instances.clear_selection();
        gimmickdownhillplatform_3443_instances.clear_selection();
        levelferriswheel3_1782_instances.clear_selection();
        goldplatform1_1750_instances.clear_selection();
        levelhandcar_1431_instances.clear_selection();
        shipplatform1_2106_instances.clear_selection();
        laddertop_374_instances.clear_selection();
        levelfireplatform1_2668_instances.clear_selection();
        airventplatform_2690_instances.clear_selection();
        gimmickflyingleafplatformmask_2478_instances.clear_selection();
        gimmickrollingplatformcave_1513_instances.clear_selection();
        levelwaterplatform_1969_instances.clear_selection();
        levelcreekplatform_2440_instances.clear_selection();
        yellowspringup_451_instances.clear_selection();
        levelsbplatform1_2109_instances.clear_selection();
        gimmickbreakoutplatform_3060_instances.clear_selection();
        levelfloatingplatform3_1428_instances.clear_selection();
        levelmovingplatform01_1420_instances.clear_selection();
        active_2985_instances.clear_selection();
        gimmickbowarrowplatform_2993_instances.clear_selection();
        yellowspringupright_450_instances.clear_selection();
        goldplatform2_1751_instances.clear_selection();
        levelfloatingplatform_1048_instances.clear_selection();
        shipplatform3_2108_instances.clear_selection();
        gimmickstarportrailplatform2_3968_instances.clear_selection();
        redspringupright_455_instances.clear_selection();
        minibossgolempiece1_1266_instances.clear_selection();
        leveltrolleyplatform_1833_instances.clear_selection();
        levelglacierplatform2_3303_instances.clear_selection();
        redspringupleft_456_instances.clear_selection();
        gimmickcollapsingplatformleftbrick02_688_instances.clear_selection();
        bosstbplatform_2900_instances.clear_selection();
        levelferriswheel2_1781_instances.clear_selection();
        levelglacierplatform1_3274_instances.clear_selection();
        gimmickrebounderend_3966_instances.clear_selection();
        aquabrickplatform_762_instances.clear_selection();
        gimmickswingplatform_786_instances.clear_selection();
        levelspinplatform_2740_instances.clear_selection();
        spinninglogmask_1022_instances.clear_selection();
        yellowspringupleft_449_instances.clear_selection();
        shipplatform2_2107_instances.clear_selection();
        bgplatform1_3336_instances.clear_selection();
        levelvalleyplatform1_957_instances.clear_selection();
        levelaxelplatform2_675_instances.clear_selection();
        levelmovingplatform3_967_instances.clear_selection();
        levelaxelplatform1_674_instances.clear_selection();
        gimmickleafplatform2_2376_instances.clear_selection();
        escalatorleft_1966_instances.clear_selection();
        levelstarportplatform_3942_instances.clear_selection();
        gimmickdragontunnelmask2_1796_instances.clear_selection();
        planeplatform_2053_instances.clear_selection();
        gimmickleafplatform1_2375_instances.clear_selection();
        levelmovingplatform1_3856_instances.clear_selection();
        levelcrankferris_3337_instances.clear_selection();
        levelmovingplatform1_1980_instances.clear_selection();
        levellagoonplatform2_3003_instances.clear_selection();
        gimmickcrankplatformtop2_2824_instances.clear_selection();
        levelmovingplatform2_958_instances.clear_selection();
        gimmickdragontunnelmask1_1795_instances.clear_selection();
        fdlasertunnelplatform_3743_instances.clear_selection();
        minibossgolempiece2_1265_instances.clear_selection();
        levelfloatingplatform2_1403_instances.clear_selection();
        gimmickrollingplatform_1187_instances.clear_selection();
        escalatorright_1981_instances.clear_selection();
        crystalplatform_2332_instances.clear_selection();
        leveltrolleyplatform2_1834_instances.clear_selection();
        levelferriswheel4_1783_instances.clear_selection();
        gimmickdragontunnel1_1860_instances.clear_selection();
        gimmickstarportrailplatform_3967_instances.clear_selection();
        gimmickrisingswing_1421_instances.clear_selection();
        for (QualifierIterator it(qualifier_8); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        // icache destruction
        generaledge02_4005_instances.clear_selection();
        generaledge03_4006_instances.clear_selection();
        generaledge04_4007_instances.clear_selection();
        generaledge05_4008_instances.clear_selection();
        generaledge01_4004_instances.clear_selection();
        for (QualifierIterator it(qualifier_9); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        effectsdust01_350_instances.clear_selection();
        for (ObjectIterator it(effectsdust01_350_instances); !it.end(); ++it) {
            ((Active*)*it)->get_movement()->start();
            ((Active*)*it)->start_animation();
        }
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        playerskincaroltail_461_instances.clear_selection();
        for (ObjectIterator it(playerskincaroltail_461_instances); !it.end(); ++it) {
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
        ((Active*)get_instance(bubblenumbers_446_instances))->start_animation();
        generalwater_431_instances.clear_selection();
        for (ObjectIterator it(generalwater_431_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        ((Active*)get_instance(objectjumppad_549_instances))->start_animation();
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
        effectswhiteburst_5_instances.clear_selection();
        for (ObjectIterator it(effectswhiteburst_5_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        effectsheart_324_instances.clear_selection();
        for (ObjectIterator it(effectsheart_324_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        enemysporeprojectile_987_instances.clear_selection();
        for (ObjectIterator it(enemysporeprojectile_987_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        enemyelite_2526_instances.clear_selection();
        for (ObjectIterator it(enemyelite_2526_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        effectwarning_1081_instances.clear_selection();
        for (ObjectIterator it(effectwarning_1081_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        enemydnalaser_2251_instances.clear_selection();
        for (ObjectIterator it(enemydnalaser_2251_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        hazardshockwave_1539_instances.clear_selection();
        for (ObjectIterator it(hazardshockwave_1539_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        enemygatlinggundebris_3610_instances.clear_selection();
        for (ObjectIterator it(enemygatlinggundebris_3610_instances); !it.end(); ++it) {
            ((Active*)*it)->advance_movement(-1);
        }
        for (ObjectIterator it(minibossbulldozerdoor_1733_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        effectterreonwarning_3009_instances.clear_selection();
        for (ObjectIterator it(effectterreonwarning_3009_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        ((Active*)get_instance(kingdomstone_1602_instances))->start_animation();
        ((Active*)get_instance(computerterminal_3681_instances))->start_animation();
        ((Active*)get_instance(computerterminal2_3683_instances))->start_animation();
        ((Active*)get_instance(device_3383_instances))->start_animation();
        ((Active*)get_instance(brevon_3698_instances))->start_animation();
        bossbounceshot_3672_instances.clear_selection();
        for (ObjectIterator it(bossbounceshot_3672_instances); !it.end(); ++it) {
            ((Active*)*it)->get_movement()->start();
            ((Active*)*it)->start_animation();
        }
        bossreflect_3674_instances.clear_selection();
        for (ObjectIterator it(bossreflect_3674_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        objecttransporterstart_3428_instances.clear_selection();
        for (ObjectIterator it(objecttransporterstart_3428_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        for (ObjectIterator it(objecttransporter_3360_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        hazardorbitbeamscan_3660_instances.clear_selection();
        for (ObjectIterator it(hazardorbitbeamscan_3660_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        effectbounceshotdebris_3673_instances.clear_selection();
        for (ObjectIterator it(effectbounceshotdebris_3673_instances); !it.end(); ++it) {
            ((Active*)*it)->advance_movement(-1);
        }
        for (ObjectIterator it(hazardshockwave_1539_instances); !it.end(); ++it) {
            ((Active*)*it)->get_movement()->start();
        }
    }
    event_2764_70_end: ;
}
void Frames::handle_frame_71_events()
{
    test_collisions_70();
    event_func_3083();
    event_func_3087();
    event_func_3091();
    event_func_3103();
    event_func_3132();
    event_func_3133();
    event_func_3134();
    event_func_3141();
    event_func_3148();
    event_func_3149();
    event_func_3150();
    event_func_2196();
    event_func_2324();
    event_func_2429();
    event_func_3197();
    event_func_2572();
    event_func_2576();
    event_func_4593();
    event_func_4595();
    event_func_7365();
    if (next_frame != -1) return;
    event_func_4576();
    event_func_4577();
    if (!group_main_engine_1) goto group_main_engine_1_end;
    event_func_1574();
    if (!group_main_engine_global_methods_player_1) goto group_main_engine_global_methods_player_1_end;
    event_func_3047();
    event_func_3048();
    event_func_3049();
    event_func_3050();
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
    event_func_3051();
    event_func_3052();
    event_func_3053();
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
    event_func_3054();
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
    event_func_3055();
    group_main_engine_global_methods_player_player_movement_1_end: ;
    event_func_3056();
    event_func_1650();
    event_func_1651();
    event_func_1652();
    event_func_1653();
    event_func_5850();
    event_func_5851();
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
    event_func_3057();
    event_func_3058();
    event_func_3059();
    event_func_3060();
    event_func_1678();
    event_func_1679();
    event_func_1680();
    event_func_1681();
    event_func_1682();
    event_func_1683();
    event_func_1684();
    event_func_1685();
    event_func_1686();
    event_func_3061();
    event_func_1688();
    event_func_1689();
    event_func_1690();
    group_main_engine_global_methods_player_player_control_control_1_end: ;
    event_func_1691();
    event_func_1692();
    event_func_1693();
    event_func_1694();
    event_func_3062();
    event_func_1696();
    event_func_1697();
    event_func_3063();
    event_func_1699();
    event_func_1700();
    event_func_1701();
    event_func_1702();
    event_func_3064();
    event_func_1704();
    event_func_1705();
    event_func_1706();
    event_func_1707();
    event_func_1708();
    event_func_1709();
    event_func_1710();
    event_func_3065();
    event_func_3066();
    event_func_3067();
    event_func_3068();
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
    event_func_3069();
    event_func_1770();
    event_func_1771();
    event_func_1772();
    event_func_1773();
    event_func_1774();
    event_func_1775();
    event_func_3070();
    event_func_3071();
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
    event_func_3072();
    event_func_3073();
    event_func_3074();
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
    event_func_3075();
    event_func_3076();
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_00_common_1_end: ;
    if (!group_main_engine_global_methods_player_player_control_actions_common_actions_actions_01_jump_1) goto group_main_engine_global_methods_player_player_control_actions_common_actions_actions_01_jump_1_end;
    event_func_1825();
    event_func_1826();
    event_func_1827();
    event_func_1828();
    event_func_1829();
    event_func_3077();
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
    event_func_3078();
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
    event_func_3079();
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_02_stand_up_1_end: ;
    if (!group_main_engine_global_methods_player_player_control_actions_common_actions_actions_03_crouch_down_1) goto group_main_engine_global_methods_player_player_control_actions_common_actions_actions_03_crouch_down_1_end;
    event_func_1863();
    event_func_1864();
    event_func_1865();
    event_func_1866();
    event_func_1867();
    event_func_1868();
    event_func_1869();
    event_func_3080();
    event_func_3081();
    event_func_3082();
    event_func_1874();
    event_func_1875();
    event_func_1876();
    event_func_3084();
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
    event_func_3085();
    event_func_1905();
    event_func_1906();
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_06_rolling_1_end: ;
    if (!group_main_engine_global_methods_player_player_control_actions_common_actions_actions_08_hurt_1) goto group_main_engine_global_methods_player_player_control_actions_common_actions_actions_08_hurt_1_end;
    event_func_3086();
    event_func_1908();
    event_func_3088();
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
    event_func_3089();
    event_func_1923();
    event_func_1924();
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_11_pushing_1_end: ;
    if (!group_main_engine_global_methods_player_player_control_actions_common_actions_actions_12_stunned_1) goto group_main_engine_global_methods_player_player_control_actions_common_actions_actions_12_stunned_1_end;
    event_func_3090();
    event_func_3092();
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_12_stunned_1_end: ;
    if (!group_main_engine_global_methods_player_player_control_actions_common_actions_actions_25_pull_up_from_ladder_1) goto group_main_engine_global_methods_player_player_control_actions_common_actions_actions_25_pull_up_from_ladder_1_end;
    event_func_1928();
    event_func_3093();
    event_func_3094();
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_25_pull_up_from_ladder_1_end: ;
    if (!group_main_engine_global_methods_player_player_control_actions_common_actions_actions_38_wall_running_1) goto group_main_engine_global_methods_player_player_control_actions_common_actions_actions_38_wall_running_1_end;
    event_func_1931();
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_38_wall_running_1_end: ;
    if (!group_main_engine_global_methods_player_player_control_actions_common_actions_actions_39_sitting_1) goto group_main_engine_global_methods_player_player_control_actions_common_actions_actions_39_sitting_1_end;
    event_func_3095();
    event_func_1933();
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_39_sitting_1_end: ;
    if (!group_main_engine_global_methods_player_player_control_actions_common_actions_actions_40_springs_1) goto group_main_engine_global_methods_player_player_control_actions_common_actions_actions_40_springs_1_end;
    event_func_1934();
    event_func_1935();
    event_func_3100();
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
    event_func_3101();
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_40_springs_1_end: ;
    if (!group_main_engine_global_methods_player_player_control_actions_common_actions_actions_41_hanging_1) goto group_main_engine_global_methods_player_player_control_actions_common_actions_actions_41_hanging_1_end;
    event_func_1953();
    event_func_1954();
    event_func_1955();
    event_func_1956();
    event_func_4101();
    event_func_4102();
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
    event_func_3102();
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
    event_func_3104();
    event_func_3105();
    event_func_3106();
    event_func_3107();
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
    event_func_15567();
    event_func_1990();
    event_func_1991();
    event_func_1992();
    event_func_1992();
    event_func_1992();
    event_func_1992();
    event_func_1993();
    event_func_1994();
    event_func_1995();
    event_func_15568();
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
    event_func_15753();
    group_main_engine_global_methods_player_player_control_actions_death_actions_actions_09_die_1_end: ;
    if (!group_main_engine_global_methods_player_player_control_actions_death_actions_actions_10_drown_1) goto group_main_engine_global_methods_player_player_control_actions_death_actions_actions_10_drown_1_end;
    event_func_2010();
    event_func_11474();
    event_func_2012();
    event_func_15570();
    event_func_2014();
    event_func_3111();
    event_func_3112();
    event_func_2017();
    event_func_3113();
    event_func_3114();
    event_func_2020();
    event_func_2021();
    event_func_2022();
    event_func_2023();
    event_func_2024();
    event_func_2025();
    event_func_2026();
    event_func_15754();
    group_main_engine_global_methods_player_player_control_actions_death_actions_actions_10_drown_1_end: ;
    if (!group_main_engine_global_methods_player_player_control_actions_lilac_actions_1) goto group_main_engine_global_methods_player_player_control_actions_lilac_actions_1_end;
    if (!group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_05_dragon_boost_1) goto group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_05_dragon_boost_1_end;
    event_func_3116();
    event_func_2029();
    event_func_3117();
    event_func_3118();
    event_func_2032();
    event_func_2033();
    event_func_2034();
    event_func_2035();
    event_func_2036();
    event_func_2037();
    event_func_3119();
    event_func_3120();
    event_func_3121();
    event_func_3122();
    event_func_3123();
    event_func_2043();
    event_func_2044();
    event_func_3124();
    event_func_2046();
    event_func_2047();
    event_func_2048();
    group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_05_dragon_boost_1_end: ;
    if (!group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_19_dive_kick_1) goto group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_19_dive_kick_1_end;
    event_func_3125();
    event_func_2050();
    event_func_2051();
    event_func_2052();
    group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_19_dive_kick_1_end: ;
    if (!group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_20_hair_whip_1) goto group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_20_hair_whip_1_end;
    event_func_2053();
    event_func_3126();
    event_func_3127();
    event_func_3128();
    event_func_3129();
    event_func_3130();
    event_func_3131();
    event_func_3135();
    event_func_2064();
    group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_20_hair_whip_1_end: ;
    if (!group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_21_rising_slash_1) goto group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_21_rising_slash_1_end;
    event_func_3136();
    event_func_3137();
    event_func_3138();
    event_func_3139();
    event_func_3140();
    event_func_3142();
    event_func_3143();
    group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_21_rising_slash_1_end: ;
    if (!group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_26_dragon_cyclone_1) goto group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_26_dragon_cyclone_1_end;
    event_func_2073();
    event_func_3144();
    event_func_3145();
    event_func_3146();
    event_func_2077();
    event_func_2078();
    event_func_2079();
    event_func_3147();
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
    event_func_3151();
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
    event_func_15572();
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
    event_func_3152();
    event_func_2212();
    event_func_3153();
    event_func_2212();
    event_func_2214();
    event_func_2215();
    event_func_2216();
    group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_47_wall_cling_1_end: ;
    if (!group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_48_jump_pads_1) goto group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_48_jump_pads_1_end;
    event_func_2217();
    event_func_2218();
    event_func_3154();
    event_func_3155();
    event_func_2219();
    event_func_2220();
    event_func_2221();
    event_func_2222();
    event_func_2223();
    event_func_2224();
    event_func_2225();
    event_func_3156();
    event_func_2226();
    event_func_3157();
    event_func_2227();
    event_func_2228();
    event_func_3158();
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
    event_func_3159();
    event_func_2236();
    event_func_3160();
    event_func_3161();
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
    event_func_3162();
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
    event_func_3163();
    group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_20_summon_block_1_end: ;
    if (!group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_22_float_1) goto group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_22_float_1_end;
    event_func_2279();
    event_func_2280();
    event_func_2281();
    event_func_3164();
    event_func_2283();
    event_func_3165();
    event_func_3166();
    group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_22_float_1_end: ;
    if (!group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_27_digging_pick_up_1) goto group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_27_digging_pick_up_1_end;
    event_func_2286();
    event_func_2287();
    event_func_2288();
    event_func_2289();
    event_func_3167();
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
    event_func_3168();
    event_func_2342();
    event_func_2343();
    event_func_2344();
    event_func_3169();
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
    event_func_4750();
    event_func_2383();
    event_func_2384();
    event_func_2385();
    event_func_4751();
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
    event_func_3176();
    event_func_2417();
    event_func_2418();
    event_func_2419();
    event_func_2420();
    event_func_2421();
    event_func_2422();
    event_func_2423();
    event_func_3177();
    event_func_2425();
    event_func_3178();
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
    event_func_3179();
    event_func_3180();
    event_func_2444();
    event_func_2445();
    event_func_1471();
    event_func_1472();
    event_func_2446();
    event_func_2447();
    group_main_engine_global_methods_player_player_control_check_for_being_hurt_1_end: ;
    event_func_2448();
    event_func_3010();
    event_func_2449();
    event_func_2450();
    event_func_3181();
    event_func_3182();
    event_func_2453();
    event_func_3183();
    event_func_3184();
    event_func_3185();
    event_func_3186();
    event_func_2458();
    event_func_2459();
    event_func_2460();
    event_func_3187();
    event_func_3188();
    event_func_3189();
    event_func_3190();
    event_func_3191();
    event_func_3192();
    event_func_3193();
    event_func_3194();
    event_func_3195();
    event_func_3196();
    event_func_3198();
    event_func_3199();
    event_func_3200();
    event_func_3201();
    event_func_3202();
    event_func_3203();
    event_func_3204();
    event_func_3205();
    event_func_3206();
    event_func_3207();
    event_func_3208();
    event_func_3209();
    event_func_3210();
    event_func_3211();
    event_func_3212();
    event_func_3213();
    event_func_3214();
    event_func_3215();
    event_func_3216();
    event_func_3217();
    event_func_3218();
    event_func_3219();
    event_func_3220();
    event_func_3221();
    event_func_3222();
    event_func_3223();
    event_func_3224();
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
    event_func_3225();
    event_func_3226();
    event_func_3227();
    event_func_3228();
    event_func_3229();
    event_func_3230();
    event_func_3231();
    event_func_2525();
    event_func_3232();
    event_func_3233();
    event_func_3234();
    event_func_2529();
    event_func_2530();
    event_func_2531();
    event_func_2532();
    event_func_2533();
    event_func_2534();
    event_func_2535();
    event_func_2536();
    event_func_3235();
    event_func_3236();
    event_func_3237();
    event_func_3238();
    event_func_2541();
    event_func_3239();
    event_func_3240();
    event_func_3241();
    event_func_3242();
    event_func_3243();
    event_func_3244();
    event_func_3245();
    event_func_3246();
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
    event_func_3250();
    event_func_2625();
    event_func_3251();
    event_func_3252();
    event_func_2628();
    event_func_2629();
    event_func_2630();
    event_func_3253();
    event_func_3254();
    event_func_3255();
    event_func_3256();
    event_func_3257();
    event_func_3258();
    event_func_3259();
    event_func_3260();
    event_func_3261();
    if (!group_main_engine_global_methods_common_objects_collectables_tao_stone_1) goto group_main_engine_global_methods_common_objects_collectables_tao_stone_1_end;
    event_func_2631();
    group_main_engine_global_methods_common_objects_collectables_tao_stone_1_end: ;
    event_func_3269();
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
    event_func_3270();
    event_func_4117();
    event_func_3271();
    event_func_3272();
    event_func_3273();
    event_func_3274();
    event_func_3275();
    event_func_3276();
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
    event_func_3277();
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
    event_func_3278();
    event_func_3279();
    event_func_2719();
    group_main_engine_global_methods_common_objects_shields_2_flame_shield_1_end: ;
    if (!group_main_engine_global_methods_common_objects_shields_3_magnetic_shield_1) goto group_main_engine_global_methods_common_objects_shields_3_magnetic_shield_1_end;
    event_func_2720();
    event_func_3280();
    group_main_engine_global_methods_common_objects_shields_3_magnetic_shield_1_end: ;
    if (!group_main_engine_global_methods_common_objects_shields_4_water_shield_1) goto group_main_engine_global_methods_common_objects_shields_4_water_shield_1_end;
    event_func_2722();
    event_func_3281();
    event_func_2724();
    event_func_2725();
    event_func_2726();
    event_func_2727();
    event_func_3282();
    group_main_engine_global_methods_common_objects_shields_4_water_shield_1_end: ;
    if (!group_main_engine_global_methods_common_objects_shields_5_earth_shield_1) goto group_main_engine_global_methods_common_objects_shields_5_earth_shield_1_end;
    event_func_2729();
    event_func_3283();
    event_func_2731();
    event_func_2732();
    event_func_2733();
    group_main_engine_global_methods_common_objects_shields_5_earth_shield_1_end: ;
    event_func_3284();
    event_func_3285();
    event_func_3286();
    event_func_3287();
    event_func_2734();
    event_func_3288();
    event_func_2736();
    event_func_2737();
    event_func_2738();
    event_func_2739();
    event_func_2740();
    event_func_2741();
    event_func_3289();
    event_func_3290();
    event_func_2744();
    event_func_3291();
    event_func_2746();
    event_func_3292();
    event_func_3293();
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
    event_func_6503();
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
    event_func_3295();
    event_func_3296();
    event_func_3297();
    event_func_3308();
    event_func_3309();
    event_func_3310();
    event_func_3311();
    event_func_3312();
    event_func_3313();
    event_func_3314();
    event_func_3315();
    event_func_3316();
    event_func_3317();
    event_func_6511();
    event_func_3318();
    event_func_4752();
    event_func_4753();
    if (!group_main_engine_level_specific_methods_gimmicks_and_special_objects_dimensionwarped_basic_hanging_bar_s2_sky_fortress_zone_1) goto group_main_engine_level_specific_methods_gimmicks_and_special_objects_dimensionwarped_basic_hanging_bar_s2_sky_fortress_zone_1_end;
    event_func_4125();
    event_func_6512();
    event_func_6513();
    group_main_engine_level_specific_methods_gimmicks_and_special_objects_dimensionwarped_basic_hanging_bar_s2_sky_fortress_zone_1_end: ;
    event_func_14764();
    event_func_14765();
    event_func_14766();
    event_func_14767();
    event_func_14768();
    event_func_14769();
    event_func_15573();
    event_func_14771();
    event_func_14772();
    event_func_14773();
    event_func_14774();
    event_func_14775();
    event_func_14776();
    event_func_14777();
    event_func_14778();
    event_func_15574();
    event_func_15575();
    event_func_15576();
    event_func_15577();
    event_func_15578();
    event_func_15579();
    event_func_15580();
    event_func_15581();
    event_func_15582();
    event_func_3328();
    event_func_3329();
    event_func_3330();
    event_func_3331();
    event_func_3332();
    event_func_10727();
    event_func_10728();
    event_func_10729();
    event_func_10730();
    event_func_10731();
    event_func_10732();
    event_func_10733();
    event_func_10734();
    event_func_10735();
    event_func_10736();
    event_func_10737();
    event_func_10738();
    event_func_10739();
    event_func_10740();
    event_func_10741();
    event_func_10742();
    event_func_10743();
    event_func_10744();
    event_func_10745();
    event_func_10746();
    event_func_10747();
    event_func_10748();
    event_func_10749();
    event_func_10750();
    event_func_10751();
    event_func_10752();
    event_func_10753();
    event_func_10754();
    event_func_10755();
    event_func_10756();
    event_func_10757();
    event_func_10758();
    event_func_10759();
    event_func_10760();
    event_func_10761();
    event_func_10762();
    event_func_10763();
    event_func_10764();
    event_func_10765();
    event_func_10766();
    event_func_10767();
    event_func_10768();
    event_func_10769();
    event_func_10770();
    event_func_10771();
    event_func_10772();
    event_func_10773();
    event_func_10774();
    event_func_10775();
    event_func_10776();
    event_func_10777();
    event_func_10778();
    event_func_10779();
    event_func_10780();
    event_func_10781();
    event_func_10782();
    event_func_10783();
    event_func_10784();
    event_func_10785();
    event_func_10786();
    event_func_10787();
    event_func_10788();
    event_func_10789();
    event_func_10790();
    event_func_10791();
    event_func_10792();
    event_func_10793();
    event_func_10794();
    event_func_10795();
    event_func_10796();
    event_func_10796();
    event_func_10796();
    event_func_10797();
    event_func_10797();
    event_func_10797();
    event_func_10797();
    event_func_10798();
    event_func_10799();
    event_func_10800();
    event_func_10801();
    event_func_10802();
    event_func_10803();
    event_func_10804();
    event_func_10805();
    event_func_10806();
    event_func_15583();
    event_func_10808();
    event_func_10809();
    event_func_10810();
    event_func_10811();
    event_func_10812();
    event_func_10813();
    event_func_10814();
    event_func_10815();
    event_func_10816();
    event_func_11523();
    event_func_11524();
    event_func_15194();
    event_func_14253();
    event_func_14254();
    event_func_14255();
    event_func_14256();
    event_func_14257();
    event_func_14258();
    event_func_11525();
    event_func_11526();
    event_func_11527();
    event_func_11528();
    event_func_11529();
    event_func_11530();
    event_func_11531();
    event_func_11532();
    event_func_11533();
    event_func_11534();
    event_func_11535();
    event_func_11536();
    event_func_11537();
    event_func_11538();
    event_func_11539();
    event_func_11540();
    event_func_11541();
    event_func_15584();
    event_func_15585();
    event_func_11544();
    event_func_11545();
    event_func_11546();
    event_func_12158();
    event_func_12159();
    event_func_12160();
    event_func_12161();
    event_func_12162();
    event_func_12163();
    event_func_12164();
    event_func_12165();
    event_func_12166();
    event_func_12167();
    event_func_12168();
    event_func_12169();
    event_func_12170();
    event_func_12171();
    event_func_12172();
    event_func_12173();
    event_func_12174();
    event_func_12175();
    event_func_15586();
    event_func_12177();
    event_func_9242();
    event_func_9243();
    event_func_9244();
    event_func_9245();
    event_func_9246();
    event_func_9247();
    event_func_9248();
    event_func_9249();
    event_func_9251();
    event_func_14011();
    event_func_9255();
    event_func_9256();
    event_func_9257();
    event_func_9258();
    event_func_9259();
    event_func_9260();
    event_func_9679();
    event_func_9680();
    event_func_9681();
    event_func_9682();
    event_func_9683();
    event_func_9684();
    event_func_9685();
    event_func_9686();
    event_func_9687();
    event_func_9688();
    event_func_9689();
    event_func_15587();
    event_func_9691();
    event_func_9692();
    event_func_9693();
    event_func_9694();
    event_func_9695();
    event_func_9696();
    event_func_9697();
    event_func_9698();
    event_func_9699();
    event_func_9700();
    event_func_9701();
    event_func_9702();
    event_func_9703();
    event_func_9704();
    event_func_14831();
    event_func_14832();
    event_func_14833();
    event_func_14834();
    event_func_14835();
    event_func_14836();
    event_func_14837();
    event_func_14838();
    event_func_14839();
    event_func_14840();
    event_func_14841();
    event_func_14842();
    event_func_14843();
    event_func_14844();
    event_func_15588();
    event_func_14846();
    event_func_10278();
    event_func_10279();
    event_func_10280();
    event_func_10281();
    event_func_10282();
    event_func_10283();
    event_func_10284();
    event_func_10285();
    event_func_10286();
    event_func_10287();
    event_func_5957();
    event_func_15589();
    event_func_15590();
    event_func_15591();
    event_func_15592();
    event_func_15593();
    event_func_15594();
    event_func_15595();
    event_func_15596();
    event_func_15597();
    event_func_15598();
    event_func_15599();
    event_func_15600();
    event_func_15601();
    event_func_15602();
    event_func_15603();
    event_func_15604();
    event_func_15605();
    event_func_15606();
    event_func_15607();
    event_func_15608();
    event_func_15609();
    event_func_15610();
    event_func_15611();
    event_func_15612();
    event_func_15613();
    event_func_15614();
    event_func_15615();
    event_func_15616();
    event_func_15617();
    event_func_15618();
    event_func_15619();
    event_func_15620();
    event_func_15621();
    event_func_15622();
    event_func_15623();
    event_func_15624();
    event_func_15755();
    event_func_9280();
    event_func_9281();
    event_func_9282();
    event_func_9283();
    event_func_9284();
    event_func_9285();
    event_func_9286();
    event_func_9287();
    event_func_9288();
    event_func_9289();
    event_func_9290();
    event_func_9291();
    event_func_9292();
    event_func_9293();
    event_func_9294();
    event_func_9295();
    event_func_15756();
    event_func_9297();
    event_func_9298();
    event_func_9299();
    event_func_9300();
    event_func_9301();
    event_func_9302();
    event_func_9303();
    event_func_9304();
    event_func_9305();
    event_func_9306();
    event_func_15757();
    event_func_5008();
    event_func_5009();
    event_func_5010();
    event_func_5011();
    event_func_5012();
    event_func_5013();
    event_func_5014();
    event_func_5015();
    event_func_5016();
    event_func_5017();
    event_func_5018();
    event_func_5019();
    event_func_5020();
    event_func_5021();
    event_func_5022();
    event_func_5023();
    event_func_5024();
    event_func_15758();
    event_func_5026();
    event_func_5027();
    event_func_5028();
    event_func_5029();
    event_func_5030();
    event_func_5031();
    event_func_5032();
    event_func_5033();
    event_func_5034();
    event_func_5035();
    event_func_12597();
    event_func_12598();
    event_func_12599();
    event_func_12600();
    event_func_12601();
    event_func_12602();
    event_func_12603();
    event_func_12604();
    event_func_12605();
    event_func_12606();
    event_func_12607();
    event_func_12608();
    event_func_12609();
    event_func_12610();
    event_func_12611();
    event_func_12612();
    event_func_12613();
    event_func_12614();
    event_func_12615();
    event_func_12616();
    event_func_12617();
    event_func_12618();
    event_func_12619();
    event_func_12620();
    event_func_12621();
    event_func_12622();
    event_func_12623();
    event_func_12624();
    event_func_12625();
    event_func_12626();
    event_func_12627();
    event_func_12628();
    event_func_12629();
    event_func_12630();
    event_func_12631();
    event_func_12632();
    event_func_12633();
    event_func_12634();
    event_func_12635();
    event_func_12636();
    event_func_12637();
    event_func_12638();
    event_func_12639();
    event_func_12640();
    event_func_12641();
    event_func_12642();
    event_func_12643();
    event_func_12644();
    event_func_12645();
    event_func_14015();
    event_func_15759();
    event_func_15760();
    event_func_15761();
    event_func_15200();
    event_func_15201();
    event_func_15202();
    event_func_15203();
    event_func_15204();
    event_func_15205();
    event_func_15206();
    event_func_15207();
    event_func_15208();
    event_func_15209();
    event_func_15210();
    event_func_15211();
    event_func_15212();
    event_func_11566();
    event_func_11567();
    event_func_11568();
    event_func_12178();
    event_func_12179();
    event_func_15349();
    event_func_12181();
    event_func_12182();
    event_func_12183();
    event_func_12184();
    event_func_15350();
    event_func_15351();
    event_func_15352();
    if (!group_main_engine_level_specific_methods_frame_transition_1) goto group_main_engine_level_specific_methods_frame_transition_1_end;
    event_func_8427();
    event_func_8428();
    event_func_8429();
    group_main_engine_level_specific_methods_frame_transition_1_end: ;
    if (!group_main_engine_level_specific_methods_stage_clear_1) goto group_main_engine_level_specific_methods_stage_clear_1_end;
    event_func_4587();
    event_func_15334();
    event_func_15762();
    event_func_14954();
    event_func_4592();
    event_func_4594();
    event_func_4596();
    event_func_4597();
    event_func_4598();
    event_func_5374();
    event_func_4600();
    event_func_4601();
    if (!group_main_engine_level_specific_methods_stage_clear_score_count_end_of_level_1) goto group_main_engine_level_specific_methods_stage_clear_score_count_end_of_level_1_end;
    event_func_4604();
    event_func_4605();
    event_func_4606();
    event_func_4607();
    event_func_4608();
    event_func_4609();
    event_func_4610();
    event_func_4611();
    event_func_4612();
    event_func_4613();
    event_func_5379();
    event_func_14956();
    group_main_engine_level_specific_methods_stage_clear_score_count_end_of_level_1_end: ;
    group_main_engine_level_specific_methods_stage_clear_1_end: ;
    event_func_6529();
    event_func_2802();
    if (!group_main_engine_level_specific_methods_cutscenes_from_previous_frame_1) goto group_main_engine_level_specific_methods_cutscenes_from_previous_frame_1_end;
    event_func_4562();
    event_func_4448();
    group_main_engine_level_specific_methods_cutscenes_from_previous_frame_1_end: ;
    event_func_15763();
    event_func_15764();
    if (!group_main_engine_level_specific_methods_cutscenes_brevon_appears_1) goto group_main_engine_level_specific_methods_cutscenes_brevon_appears_1_end;
    event_func_15765();
    event_func_15766();
    event_func_15767();
    event_func_15768();
    event_func_15769();
    event_func_15770();
    event_func_15771();
    event_func_15772();
    event_func_15773();
    event_func_15774();
    event_func_15775();
    event_func_15776();
    event_func_15777();
    event_func_15778();
    event_func_15779();
    event_func_15780();
    event_func_15781();
    event_func_15782();
    event_func_15783();
    if (!group_main_engine_level_specific_methods_cutscenes_brevon_appears_dialog_system_dialog_voices_voice_acting_1) goto group_main_engine_level_specific_methods_cutscenes_brevon_appears_dialog_system_dialog_voices_voice_acting_1_end;
    event_func_15784();
    event_func_15785();
    event_func_15786();
    event_func_15787();
    event_func_15788();
    event_func_15789();
    event_func_15790();
    event_func_15791();
    event_func_15792();
    event_func_15793();
    event_func_15794();
    event_func_15795();
    event_func_15796();
    event_func_15797();
    event_func_15798();
    event_func_15799();
    event_func_15800();
    group_main_engine_level_specific_methods_cutscenes_brevon_appears_dialog_system_dialog_voices_voice_acting_1_end: ;
    event_func_15801();
    if (!group_main_engine_level_specific_methods_cutscenes_brevon_appears_dialog_system_dialog_voices_blips_1) goto group_main_engine_level_specific_methods_cutscenes_brevon_appears_dialog_system_dialog_voices_blips_1_end;
    event_func_15802();
    event_func_15803();
    event_func_15804();
    event_func_15805();
    event_func_15806();
    event_func_15807();
    event_func_15808();
    event_func_15809();
    event_func_15810();
    event_func_15811();
    event_func_15812();
    event_func_15813();
    event_func_15814();
    event_func_15815();
    event_func_15816();
    event_func_15817();
    event_func_15818();
    group_main_engine_level_specific_methods_cutscenes_brevon_appears_dialog_system_dialog_voices_blips_1_end: ;
    event_func_15819();
    event_func_15820();
    event_func_15821();
    event_func_15822();
    event_func_15823();
    event_func_15824();
    event_func_15825();
    event_func_15826();
    event_func_15827();
    event_func_15828();
    event_func_15829();
    event_func_15830();
    event_func_15831();
    event_func_15832();
    event_func_15833();
    event_func_15834();
    event_func_15835();
    event_func_15836();
    event_func_15837();
    event_func_15838();
    event_func_15839();
    event_func_15840();
    event_func_15841();
    event_func_15842();
    event_func_15843();
    event_func_15844();
    event_func_15845();
    event_func_15846();
    event_func_15847();
    event_func_15848();
    event_func_15849();
    event_func_15850();
    event_func_15851();
    event_func_15852();
    event_func_15853();
    event_func_15854();
    event_func_15855();
    event_func_15856();
    event_func_15857();
    event_func_15858();
    event_func_15859();
    event_func_15860();
    event_func_15861();
    event_func_15862();
    event_func_15863();
    event_func_15864();
    event_func_15865();
    event_func_15866();
    event_func_15867();
    event_func_15868();
    event_func_15869();
    event_func_15870();
    event_func_15871();
    event_func_15872();
    event_func_15873();
    event_func_15874();
    event_func_15875();
    event_func_15876();
    event_func_15877();
    event_func_15878();
    event_func_15879();
    event_func_15880();
    event_func_15881();
    event_func_15882();
    event_func_15883();
    event_func_15884();
    event_func_15885();
    event_func_15886();
    event_func_15887();
    event_func_15888();
    event_func_15889();
    event_func_15890();
    event_func_15891();
    event_func_15892();
    event_func_15893();
    event_func_15894();
    event_func_15895();
    event_func_15896();
    event_func_15897();
    event_func_15898();
    event_func_15899();
    event_func_15900();
    event_func_15901();
    event_func_15902();
    event_func_15903();
    event_func_15904();
    event_func_15905();
    event_func_15906();
    event_func_15907();
    event_func_15908();
    event_func_15909();
    event_func_15910();
    event_func_15911();
    event_func_15912();
    event_func_15913();
    event_func_15914();
    event_func_15915();
    event_func_15916();
    event_func_15917();
    event_func_15918();
    event_func_15919();
    event_func_15920();
    event_func_15921();
    group_main_engine_level_specific_methods_cutscenes_brevon_appears_1_end: ;
    event_func_15922();
    event_func_15923();
    if (!group_main_engine_level_specific_methods_cutscenes_milla_finish_1) goto group_main_engine_level_specific_methods_cutscenes_milla_finish_1_end;
    event_func_15924();
    event_func_15925();
    event_func_15926();
    group_main_engine_level_specific_methods_cutscenes_milla_finish_1_end: ;
    if (!group_main_engine_level_specific_methods_cutscenes_milla_encounters_torque_1) goto group_main_engine_level_specific_methods_cutscenes_milla_encounters_torque_1_end;
    event_func_15927();
    event_func_15928();
    event_func_15929();
    event_func_15930();
    event_func_15931();
    event_func_15932();
    event_func_15933();
    event_func_15934();
    event_func_15935();
    event_func_15936();
    event_func_15937();
    event_func_15938();
    event_func_15939();
    event_func_15940();
    event_func_15941();
    event_func_15942();
    event_func_15943();
    event_func_15944();
    if (!group_main_engine_level_specific_methods_cutscenes_milla_encounters_torque_dialog_system_2_dialog_voices_voice_acting_2_1) goto group_main_engine_level_specific_methods_cutscenes_milla_encounters_torque_dialog_system_2_dialog_voices_voice_acting_2_1_end;
    event_func_15945();
    event_func_15946();
    event_func_15947();
    event_func_15948();
    event_func_15949();
    event_func_15950();
    event_func_15951();
    event_func_15952();
    event_func_15953();
    event_func_15954();
    event_func_15955();
    event_func_15956();
    event_func_15957();
    event_func_15958();
    event_func_15959();
    event_func_15960();
    event_func_15961();
    group_main_engine_level_specific_methods_cutscenes_milla_encounters_torque_dialog_system_2_dialog_voices_voice_acting_2_1_end: ;
    event_func_15962();
    if (!group_main_engine_level_specific_methods_cutscenes_milla_encounters_torque_dialog_system_2_dialog_voices_blips_2_1) goto group_main_engine_level_specific_methods_cutscenes_milla_encounters_torque_dialog_system_2_dialog_voices_blips_2_1_end;
    event_func_15963();
    event_func_15964();
    event_func_15965();
    event_func_15966();
    event_func_15967();
    event_func_15968();
    event_func_15969();
    event_func_15970();
    event_func_15971();
    event_func_15972();
    event_func_15973();
    event_func_15974();
    event_func_15975();
    event_func_15976();
    event_func_15977();
    event_func_15978();
    event_func_15979();
    group_main_engine_level_specific_methods_cutscenes_milla_encounters_torque_dialog_system_2_dialog_voices_blips_2_1_end: ;
    event_func_15980();
    event_func_15981();
    event_func_15982();
    event_func_15983();
    event_func_15984();
    event_func_15985();
    event_func_15986();
    event_func_15987();
    event_func_15988();
    event_func_15989();
    event_func_15990();
    event_func_15991();
    event_func_15992();
    event_func_15993();
    event_func_15994();
    event_func_15995();
    event_func_15996();
    event_func_15997();
    event_func_15998();
    event_func_15999();
    event_func_16000();
    event_func_16001();
    event_func_16002();
    event_func_16003();
    event_func_16004();
    event_func_16005();
    event_func_16006();
    event_func_16007();
    event_func_16008();
    event_func_16009();
    event_func_16010();
    event_func_16011();
    event_func_16012();
    event_func_16013();
    event_func_16014();
    event_func_16015();
    group_main_engine_level_specific_methods_cutscenes_milla_encounters_torque_1_end: ;
    event_func_16016();
    event_func_16017();
    event_func_16018();
    event_func_16019();
    event_func_16020();
    event_func_16021();
    event_func_16022();
    event_func_16023();
    if (!group_main_engine_level_specific_methods_local_transitions_1) goto group_main_engine_level_specific_methods_local_transitions_1_end;
    event_func_16024();
    event_func_16025();
    event_func_16026();
    event_func_16027();
    event_func_16028();
    group_main_engine_level_specific_methods_local_transitions_1_end: ;
    event_func_7326();
    if (!group_main_engine_level_specific_methods_bosses_miniboss_bulldozer_1) goto group_main_engine_level_specific_methods_bosses_miniboss_bulldozer_1_end;
    event_func_16029();
    event_func_16030();
    event_func_7329();
    event_func_7330();
    event_func_7331();
    event_func_7332();
    event_func_7333();
    event_func_7334();
    event_func_7335();
    event_func_7336();
    event_func_7337();
    event_func_7338();
    event_func_7339();
    event_func_7340();
    event_func_7341();
    event_func_7342();
    event_func_7343();
    event_func_7344();
    event_func_7345();
    event_func_7346();
    event_func_7347();
    event_func_7348();
    event_func_7349();
    event_func_7350();
    event_func_7351();
    event_func_7352();
    event_func_7353();
    event_func_7354();
    event_func_7355();
    event_func_7356();
    event_func_7357();
    event_func_7358();
    event_func_7359();
    event_func_7360();
    event_func_7361();
    event_func_7362();
    event_func_7363();
    event_func_7364();
    event_func_7366();
    event_func_7367();
    event_func_7368();
    event_func_7369();
    event_func_7370();
    event_func_7371();
    event_func_7372();
    event_func_7373();
    event_func_7374();
    event_func_7375();
    event_func_7376();
    event_func_7377();
    event_func_7378();
    event_func_7379();
    event_func_7380();
    event_func_7381();
    event_func_7382();
    event_func_7383();
    event_func_7384();
    event_func_7385();
    event_func_7386();
    group_main_engine_level_specific_methods_bosses_miniboss_bulldozer_1_end: ;
    if (!group_main_engine_level_specific_methods_bosses_boss_mutant_milla_1) goto group_main_engine_level_specific_methods_bosses_boss_mutant_milla_1_end;
    event_func_16031();
    if (!group_main_engine_level_specific_methods_bosses_boss_mutant_milla_boss_animations_1) goto group_main_engine_level_specific_methods_bosses_boss_mutant_milla_boss_animations_1_end;
    event_func_16032();
    event_func_16033();
    event_func_16034();
    event_func_16035();
    event_func_16036();
    event_func_16037();
    event_func_16038();
    event_func_16039();
    event_func_16040();
    event_func_16041();
    event_func_16042();
    event_func_16043();
    event_func_16044();
    event_func_16045();
    event_func_16046();
    event_func_16047();
    event_func_16048();
    event_func_16049();
    event_func_16050();
    group_main_engine_level_specific_methods_bosses_boss_mutant_milla_boss_animations_1_end: ;
    event_func_16051();
    event_func_16052();
    event_func_16053();
    event_func_16054();
    event_func_16055();
    event_func_16056();
    event_func_16057();
    event_func_16058();
    event_func_16059();
    event_func_16060();
    event_func_16061();
    event_func_16062();
    event_func_16063();
    event_func_16064();
    event_func_16065();
    event_func_16066();
    event_func_16067();
    event_func_16068();
    event_func_16069();
    event_func_16070();
    event_func_16071();
    event_func_16072();
    event_func_16073();
    event_func_16074();
    event_func_16075();
    event_func_16076();
    event_func_16077();
    event_func_16078();
    event_func_16079();
    event_func_16080();
    event_func_16081();
    event_func_16082();
    event_func_16083();
    event_func_16084();
    event_func_16085();
    event_func_16086();
    event_func_16087();
    event_func_16088();
    event_func_16089();
    event_func_16090();
    event_func_16091();
    event_func_16092();
    event_func_16093();
    event_func_16094();
    event_func_16095();
    event_func_16096();
    event_func_16097();
    event_func_16098();
    event_func_16099();
    event_func_16100();
    event_func_16101();
    event_func_16102();
    event_func_16103();
    event_func_16104();
    event_func_16105();
    event_func_16106();
    event_func_16107();
    event_func_16108();
    event_func_16109();
    event_func_16110();
    event_func_16111();
    event_func_16112();
    event_func_16113();
    event_func_16114();
    event_func_16115();
    event_func_16116();
    event_func_16117();
    event_func_16118();
    event_func_16119();
    event_func_16120();
    event_func_16121();
    event_func_16122();
    event_func_16123();
    event_func_16124();
    event_func_16125();
    event_func_16126();
    event_func_16127();
    event_func_16128();
    event_func_16129();
    event_func_16130();
    event_func_16131();
    event_func_16132();
    event_func_16133();
    event_func_16134();
    event_func_16135();
    event_func_16136();
    event_func_16137();
    event_func_16138();
    event_func_16139();
    event_func_16140();
    event_func_16141();
    event_func_16142();
    event_func_16143();
    event_func_16144();
    event_func_16145();
    event_func_16146();
    event_func_16147();
    event_func_16148();
    event_func_16149();
    event_func_16150();
    event_func_16151();
    event_func_16152();
    event_func_16153();
    event_func_16154();
    event_func_16155();
    event_func_16156();
    event_func_16157();
    event_func_16158();
    event_func_16159();
    event_func_16160();
    event_func_16161();
    event_func_16162();
    event_func_16163();
    event_func_16164();
    group_main_engine_level_specific_methods_bosses_boss_mutant_milla_1_end: ;
    event_func_16165();
    event_func_16166();
    event_func_16167();
    event_func_16168();
    event_func_16169();
    event_func_16170();
    event_func_16171();
    event_func_16172();
    event_func_2832();
    event_func_3572();
    event_func_2834();
    event_func_2835();
    event_func_2836();
    event_func_2837();
    event_func_2838();
    event_func_2839();
    event_func_2840();
    event_func_3573();
    event_func_3574();
    event_func_3575();
    event_func_3576();
    event_func_3577();
    event_func_2846();
    event_func_2847();
    event_func_2848();
    event_func_2849();
    event_func_3578();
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
    event_func_2917();
    event_func_2918();
    event_func_2919();
    event_func_2920();
    event_func_2921();
    event_func_2922();
    event_func_2923();
    event_func_2924();
    event_func_2925();
    event_func_4299();
    event_func_4300();
    event_func_2927();
    event_func_2928();
    event_func_2929();
    event_func_2930();
    event_func_2932();
    event_func_2933();
    event_func_2934();
    event_func_2935();
    event_func_2936();
    if (!group_main_engine_interface_and_post_processing_methods_ccs_classic_camera_system_1) goto group_main_engine_interface_and_post_processing_methods_ccs_classic_camera_system_1_end;
    event_func_2887();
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
    event_func_3584();
    event_func_2916();
    group_main_engine_interface_and_post_processing_methods_ccs_classic_camera_system_1_end: ;
    if (!group_main_engine_interface_and_post_processing_methods_timer_1) goto group_main_engine_interface_and_post_processing_methods_timer_1_end;
    event_func_4345();
    group_main_engine_interface_and_post_processing_methods_timer_1_end: ;
    if (!group_main_engine_interface_and_post_processing_methods_titlecard_1) goto group_main_engine_interface_and_post_processing_methods_titlecard_1_end;
    event_func_4348();
    event_func_4349();
    event_func_4350();
    event_func_4351();
    event_func_4352();
    event_func_11644();
    event_func_4354();
    group_main_engine_interface_and_post_processing_methods_titlecard_1_end: ;
    event_func_5576();
    event_func_2946();
    event_func_2947();
    event_func_2948();
    event_func_2949();
    event_func_3585();
    event_func_2951();
    event_func_2952();
    event_func_2953();
    event_func_15728();
    event_func_3586();
    event_func_3587();
    event_func_3588();
    event_func_15729();
    group_main_engine_1_end: ;
    if (!group_pause_1) goto group_pause_1_end;
    event_func_16173();
    event_func_16174();
    event_func_2956();
    event_func_4357();
    event_func_4358();
    event_func_4359();
    event_func_4360();
    event_func_4361();
    event_func_4362();
    event_func_4363();
    event_func_16175();
    event_func_4364();
    event_func_3596();
    event_func_4898();
    event_func_4366();
    group_pause_1_end: ;
    event_func_4704();
    event_func_16176();
    event_func_16177();
    if (!group_torque_weapon_pause_1) goto group_torque_weapon_pause_1_end;
    event_func_4899();
    event_func_4900();
    event_func_4901();
    event_func_4902();
    event_func_4903();
    event_func_4904();
    event_func_4905();
    event_func_4906();
    group_torque_weapon_pause_1_end: ;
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
    event_func_3601();
    if (!group_debug_mode_debugging_1) goto group_debug_mode_debugging_1_end;
    event_func_3602();
    event_func_692();
    event_func_693();
    event_func_694();
    event_func_695();
    event_func_223();
    event_func_1001();
    event_func_1002();
    event_func_1003();
    event_func_696();
    event_func_3603();
    group_debug_mode_debugging_1_end: ;
    group_debug_mode_1_end: ;
    event_func_224();
    event_func_225();
    event_func_226();
    event_func_227();
    event_func_2965();
    event_func_2931();
}
void Frames::handle_frame_71_pre_events()
{
    event_func_2962();
}
void Frames::event_func_16178()
{
    // event 1_70
    {
        ((SteamObject*)get_instance(sarassteampluginfreedomplanet_26_instances))->find_board(global_values->get(1), 12);
    }
    event_1_70_end: ;
}
void Frames::event_func_16179()
{
    // event 8_70
    {
        if (!(group_main_engine_1)) goto event_8_70_end;
        ((Active*)get_instance(masterlevel_37_instances))->alterables->values.set(0, 1);
        ((Active*)get_instance(masterlevel_37_instances))->alterables->values.set(1, 2000);
        ((Active*)get_instance(masterlevel_37_instances))->alterables->values.set(24, 0);
        objectcodec_371_instances.clear_selection();
        spread_value(objectcodec_371_instances, 0, 1);
        ((Active*)get_instance(masterlevel_37_instances))->alterables->values.set(16, 53);
        ((Active*)get_instance(playerothers_128_instances))->alterables->values.set(7, 0);
    }
    event_8_70_end: ;
}
void Frames::event_func_16180()
{
    // event 2221_70
    {
        if (!(group_main_engine_1)) goto event_2221_70_end;
        if (!((global_values->get(1)) == (4))) goto event_2221_70_end;
        ((Active*)get_instance(kingdomstone_1602_instances))->set_y(height+200);
    }
    event_2221_70_end: ;
}
void Frames::event_func_16181()
{
    // event 2398_70
    {
        if (!(group_main_engine_1)) goto event_2398_70_end;
        ((Active*)get_instance(bossmmillafootback_3686_instances))->set_visible(false);
        ((Active*)get_instance(bossmmillaarmback_3687_instances))->set_visible(false);
        ((Active*)get_instance(bossmmillapawback_3688_instances))->set_visible(false);
        ((Active*)get_instance(bossmmillaearback_3689_instances))->set_visible(false);
        bossmmillatail_3690_instances.clear_selection();
        for (ObjectIterator it(bossmmillatail_3690_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
        }
        bossmmillabody_3691_instances.clear_selection();
        for (ObjectIterator it(bossmmillabody_3691_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
        }
        ((Active*)get_instance(bossmmillaleg_3692_instances))->set_visible(false);
        ((Active*)get_instance(bossmmillaarmfront_3693_instances))->set_visible(false);
        ((Active*)get_instance(bossmmillafoot_3694_instances))->set_visible(false);
        bossmmillahead_3695_instances.clear_selection();
        for (ObjectIterator it(bossmmillahead_3695_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
        }
        ((Active*)get_instance(bossmmillapawfront_3696_instances))->set_visible(false);
        ((Active*)get_instance(bossmmillatailend_3700_instances))->set_visible(false);
        ((Active*)get_instance(bossmmillaearfront_3697_instances))->set_visible(false);
        ((Active*)get_instance(brevon_3698_instances))->set_visible(false);
    }
    event_2398_70_end: ;
}
void Frames::event_func_16182()
{
    // event 2399_70
    {
        if (!(group_main_engine_1)) goto event_2399_70_end;
        bossmmillahead_3695_instances.clear_selection();
        for (ObjectIterator it(bossmmillahead_3695_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, ((Active*)*it)->get_y());
            ((Active*)*it)->alterables->values.set(4, ((Active*)*it)->get_x());
            ((Active*)*it)->alterables->values.set(5, ((Active*)*it)->get_y());
        }
        bossmmillabody_3691_instances.clear_selection();
        spread_value(bossmmillabody_3691_instances, 0, 1);
        bossmmillatail_3690_instances.clear_selection();
        spread_value(bossmmillatail_3690_instances, 0, 0);
        for (ObjectIterator it(bossmmillatail_3690_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, bossmmillatail_3690_instances.size()-((Active*)*it)->alterables->values.get(0)-1);
        }
        for (ObjectIterator it(bossmmillahead_3695_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(16);
            ((Active*)*it)->set_y(-120);
        }
    }
    event_2399_70_end: ;
}
void Frames::event_func_16183()
{
    // event 2632_70
    {
        if (!(group_main_engine_1 && group_main_engine_interface_and_post_processing_methods_ccs_classic_camera_system_1)) goto event_2632_70_end;
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(2, 0);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(3, 0);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(4, width+50);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(5, height);
    }
    event_2632_70_end: ;
}
void Frames::event_func_16184()
{
    // event 2691_70
    {
        if (!(group_main_engine_1 && group_main_engine_interface_and_post_processing_methods_titlecard_1)) goto event_2691_70_end;
        ((Active*)get_instance(playerinput_19_instances))->alterables->values.set(12, 1);
        levelcardintro3_778_instances.clear_selection();
        for (ObjectIterator it(levelcardintro3_778_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(8);
        }
        levelcardintro2_779_instances.clear_selection();
        for (ObjectIterator it(levelcardintro2_779_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(13);
        }
    }
    event_2691_70_end: ;
}
void Frames::on_frame_71_start_events()
{
    event_func_16178();
    event_func_4522();
    event_func_3606();
    event_func_14886();
    event_func_4708();
    event_func_16179();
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
    event_func_3608();
    event_func_15736();
    event_func_3610();
    event_func_4372();
    event_func_4373();
    event_func_2985();
    event_func_2986();
    event_func_2987();
    event_func_2988();
    event_func_3611();
    event_func_2990();
    event_func_2991();
    event_func_2992();
    event_func_2993();
    event_func_2994();
    event_func_2995();
    event_func_2996();
    event_func_2997();
    event_func_3614();
    event_func_4374();
    event_func_4375();
    event_func_15737();
    event_func_11424();
    event_func_14318();
    event_func_11655();
    event_func_12197();
    event_func_9778();
    event_func_14892();
    event_func_10375();
    event_func_10376();
    event_func_15738();
    event_func_12652();
    event_func_15244();
    event_func_2998();
    event_func_2999();
    event_func_16180();
    event_func_7400();
    event_func_16181();
    event_func_16182();
    event_func_3618();
    event_func_3002();
    event_func_3003();
    event_func_16183();
    event_func_16184();
    event_func_11794();
    event_func_6014();
    event_func_3006();
    event_func_15742();
    event_func_237();
    event_func_238();
    event_func_239();
    event_func_240();
}
void Frames::on_frame_71_init()
{
    index = 70;
    width = 14208;
    height = 1334;
    virtual_width = 14208;
    virtual_height = 1334;
    background_color = Color(0, 0, 0);
    timer_base = 0;
    reset_image_cache();
    load_frame_71_images();
    flush_image_cache();
    layers.resize(8);
    layers[0].init(0, 1.0, 1.0, true, false, false);
    layers[1].init(1, 0.800000011921, 0.800000011921, true, false, false);
    layers[2].init(2, 1.0, 1.0, true, false, false);
    layers[3].init(3, 1.0, 1.0, true, false, false);
    layers[4].init(4, 1.0, 1.0, true, false, false);
    layers[5].init(5, 1.0, 1.0, true, false, false);
    layers[6].init(6, 0.0, 0.0, true, false, false);
    layers[7].init(7, 1.0, 1.0, true, false, false);
    #ifdef CHOWDREN_HAS_MRT
    #endif
    #ifdef CHOWDREN_IS_3DS
    #endif
    static ObjectList* qualifier_8_instances[] = {&laddertop_374_instances, &mastergroupsa_401_instances, &playeractionvaluesa_404_instances, &playeractionvaluesb_405_instances, &yellowspringupleft_449_instances, &yellowspringupright_450_instances, &yellowspringup_451_instances, &redspringupright_455_instances, &redspringupleft_456_instances, NULL};
    qualifier_8.set(9, &qualifier_8_instances[0]);
    static ObjectList* qualifier_9_instances[] = {&monitorcrystals_341_instances, &monitorwoodshield_342_instances, &monitorearthshield_343_instances, &monitorwatershield_344_instances, &monitorfireshield_345_instances, &monitormetalshield_346_instances, &laddertop_374_instances, &mastergroupsa_401_instances, &playeractionvaluesa_404_instances, &playeractionvaluesb_405_instances, &monitorrings_424_instances, &monitorinvincibility_425_instances, &monitorcrate_426_instances, &monitor1up_427_instances, &yellowspringupleft_449_instances, &yellowspringupright_450_instances, &yellowspringup_451_instances, &yellowspringright_452_instances, &yellowspringleft_453_instances, &yellowspringdown_454_instances, &redspringupright_455_instances, &redspringupleft_456_instances, &redspringup_457_instances, &redspringright_458_instances, &redspringleft_459_instances, &redspringdown_460_instances, &monitorkeystone_581_instances, &monitorbomb_582_instances, &hazardspikesleft_579_instances, &hazardspikesdown_578_instances, &hazardspikesright_580_instances, &hazardspikesup_577_instances, NULL};
    qualifier_9.set(32, &qualifier_9_instances[0]);
    static ObjectList* qualifier_20_instances[] = {&enemycacteon_1008_instances, &minibossbulldozerdoor_1733_instances, &minibossbulldozer_1734_instances, &enemyrotorbladedeath_2140_instances, &enemyrotorblade_2219_instances, &enemymagmeon_2222_instances, &enemydnacannon_2279_instances, &enemybubblorbiter_2459_instances, &enemyelitemask_2527_instances, &enemyseeker_2670_instances, &enemytankbot_2843_instances, &enemyterreonleftleg_3006_instances, &enemyterreonrightleg_3007_instances, &enemyterreon_3008_instances, &enemypounder_3435_instances, &hazardorbitbeambase_3648_instances, &enemygatlinggun_3665_instances, &bossmmillahead_3695_instances, NULL};
    qualifier_20.set(18, &qualifier_20_instances[0]);
    static ObjectList* qualifier_0_instances[] = {&levelparallaxpiece0_484_instances, &levelparallaxpiece1_2_instances, &levelparallaxpiece7_782_instances, &levelparallaxpiece8_780_instances, &levelparallaxpiece9_781_instances, NULL};
    qualifier_0.set(5, &qualifier_0_instances[0]);
    static ObjectList* qualifier_6_instances[] = {&sparkle5_262_instances, &sparkle1_317_instances, &sparkle2_351_instances, &sparkle3_352_instances, &sparkle4_353_instances, NULL};
    qualifier_6.set(5, &qualifier_6_instances[0]);
    static ObjectList* qualifier_7_instances[] = {&monitorcrystals_341_instances, &monitorwoodshield_342_instances, &monitorearthshield_343_instances, &monitorwatershield_344_instances, &monitorfireshield_345_instances, &monitormetalshield_346_instances, &mastergroupsa_401_instances, &playeractionvaluesa_404_instances, &playeractionvaluesb_405_instances, &monitorrings_424_instances, &monitorinvincibility_425_instances, &monitorcrate_426_instances, &monitor1up_427_instances, &yellowspringright_452_instances, &yellowspringleft_453_instances, &yellowspringdown_454_instances, &redspringup_457_instances, &redspringright_458_instances, &redspringleft_459_instances, &redspringdown_460_instances, &monitorkeystone_581_instances, &monitorbomb_582_instances, &hazardspikesleft_579_instances, &hazardspikesdown_578_instances, &hazardspikesright_580_instances, &minibossbulldozerhitbox_1791_instances, &hazardspikesup_577_instances, &bosshatchdoor_3335_instances, &objecttransporter_3360_instances, &lockedlabdoorbarrier_3557_instances, &fdlooplayer12_3651_instances, &fdlooplayer03_3654_instances, &fdlooplayer11_3655_instances, &fdlooplayer02_3656_instances, &fdlooplayer13_3657_instances, &fdlooplayer01_3658_instances, &fdlooplayer14_3661_instances, &fdlooplayer04_3662_instances, &fdlooplayer05_3663_instances, &fdlooplayer15_3664_instances, NULL};
    qualifier_7.set(40, &qualifier_7_instances[0]);
    static ObjectList* qualifier_4_instances[] = {&objectcrystal_296_instances, &objectpetal_319_instances, &objectextralife_321_instances, &effectsexplosion01_326_instances, &objectkeystone_328_instances, &effectsexplosion06_329_instances, &effectsdebris_336_instances, &effectsspadeimage_338_instances, &monitorcrystals_341_instances, &monitorwoodshield_342_instances, &monitorearthshield_343_instances, &monitorwatershield_344_instances, &monitorfireshield_345_instances, &monitormetalshield_346_instances, &objectcodec_371_instances, &effectshade_373_instances, &playerskinmillatail_398_instances, &playerskincarolbike_399_instances, &monitorrings_424_instances, &monitorinvincibility_425_instances, &monitorcrate_426_instances, &monitor1up_427_instances, &playerskinsashhair_434_instances, &playerskinsash_435_instances, &playerskinspade_436_instances, &playerskincaroltail_461_instances, &playerskincarol_462_instances, &playerskinmilla_463_instances, &playerskintorquearm_466_instances, &playerskintorque_467_instances, &guiicon_471_instances, &objectfuel_547_instances, &monitorkeystone_581_instances, &monitorbomb_582_instances, &enemycacteon_1008_instances, &enemymagmeon_2222_instances, NULL};
    qualifier_4.set(36, &qualifier_4_instances[0]);
    static ObjectList* qualifier_21_instances[] = {&shieldwood_330_instances, &shieldearth_331_instances, &shieldflameback_332_instances, &shieldflamefront_333_instances, &shieldmagnetic_334_instances, &shieldwater_335_instances, NULL};
    qualifier_21.set(6, &qualifier_21_instances[0]);
    static ObjectList* qualifier_18_instances[] = {&mastergroupsb_402_instances, &generalanglechanger75_403_instances, NULL};
    qualifier_18.set(2, &qualifier_18_instances[0]);
    static ObjectList* qualifier_19_instances[] = {&monitorcrystals_341_instances, &monitorwoodshield_342_instances, &monitorearthshield_343_instances, &monitorwatershield_344_instances, &monitorfireshield_345_instances, &monitormetalshield_346_instances, &monitorrings_424_instances, &monitorinvincibility_425_instances, &monitorcrate_426_instances, &monitor1up_427_instances, &monitorkeystone_581_instances, &monitorbomb_582_instances, NULL};
    qualifier_19.set(12, &qualifier_19_instances[0]);
    static ObjectList* qualifier_23_instances[] = {&gimmickhangingidlesensor_758_instances, NULL};
    qualifier_23.set(1, &qualifier_23_instances[0]);
    static ObjectList* qualifier_14_instances[] = {&mastergroupsb_402_instances, NULL};
    qualifier_14.set(1, &qualifier_14_instances[0]);
    static ObjectList* qualifier_15_instances[] = {&laddertop_374_instances, &mastergroupsb_402_instances, NULL};
    qualifier_15.set(2, &qualifier_15_instances[0]);
    static ObjectList* qualifier_16_instances[] = {&mastergroupsb_402_instances, NULL};
    qualifier_16.set(1, &qualifier_16_instances[0]);
    static ObjectList* qualifier_17_instances[] = {&mastergroupsb_402_instances, NULL};
    qualifier_17.set(1, &qualifier_17_instances[0]);
    static ObjectList* qualifier_10_instances[] = {&mastergroupsa_401_instances, &playeractionvaluesa_404_instances, &playeractionvaluesb_405_instances, &fdlooplayer03_3654_instances, &fdlooplayer02_3656_instances, &fdlooplayer01_3658_instances, &fdlooplayer04_3662_instances, &fdlooplayer05_3663_instances, NULL};
    qualifier_10.set(8, &qualifier_10_instances[0]);
    static ObjectList* qualifier_11_instances[] = {&mastergroupsa_401_instances, &playeractionvaluesa_404_instances, &playeractionvaluesb_405_instances, &fdlooplayer12_3651_instances, &fdlooplayer11_3655_instances, &fdlooplayer13_3657_instances, &fdlooplayer14_3661_instances, &fdlooplayer15_3664_instances, NULL};
    qualifier_11.set(8, &qualifier_11_instances[0]);
    static ObjectList* qualifier_12_instances[] = {&mastergroupsa_401_instances, &redspringupright_455_instances, NULL};
    qualifier_12.set(2, &qualifier_12_instances[0]);
    static ObjectList* qualifier_13_instances[] = {&mastergroupsa_401_instances, NULL};
    qualifier_13.set(1, &qualifier_13_instances[0]);
    add_background_object(create_levelparallaxpiece0_3605(0, 8), 0);
    add_background_object(create_levelparallaxpiece1_3606(0, 0), 0);
    add_background_object(create_levelparallaxpiece7_3607(0, 256), 0);
    add_background_object(create_levelparallaxpiece8_3608(64, 432), 0);
    add_object(create_fd3backpillar_3609(160, -32), 0);
    add_object(create_fd3backpillar_3609(744, -32), 0);
    add_object(create_fd3backpillar_3609(424, -32), 0);
    add_object(create_fd3backpillar_3609(1008, -32), 0);
    add_object(create_fd3backpillar_3609(1328, -32), 0);
    add_object(create_fd3backpillar_3609(1592, -32), 0);
    add_object(create_fd3backpillar_3609(1888, -32), 0);
    add_object(create_fd3backpillar_3609(2152, -32), 0);
    add_object(create_fd3backpillar_3609(2440, -32), 0);
    add_object(create_fd3backpillar_3609(2704, -32), 0);
    add_object(create_fd3backpillar_3609(2984, -32), 0);
    add_object(create_fd3backpillar_3609(3248, -32), 0);
    add_object(create_fd3backpillar_3609(3528, -32), 0);
    add_object(create_fd3backpillar_3609(3792, -32), 0);
    add_background_object(create_levelparallaxpiece9_3611(0, 552), 1);
    add_background_object(create_fdsilo1_3612(0, 768), 1);
    add_background_object(create_fdsilo1_3612(0, 640), 1);
    add_background_object(create_fdsilo1_3612(256, 768), 1);
    add_background_object(create_fdsilo1_3612(256, 640), 1);
    add_background_object(create_fdsilo1_3612(0, 512), 1);
    add_background_object(create_fdsilo1_3612(0, 384), 1);
    add_background_object(create_fdsilo1_3612(256, 512), 1);
    add_background_object(create_fdsilo1_3612(256, 384), 1);
    add_background_object(create_fdsilo1_3612(0, 256), 1);
    add_background_object(create_fdsilo1_3612(0, 128), 1);
    add_background_object(create_fdsilo1_3612(256, 256), 1);
    add_background_object(create_fdsilo1_3612(256, 128), 1);
    add_background_object(create_fdsilo1_3612(0, 0), 1);
    add_background_object(create_fdsilo1_3612(256, 0), 1);
    add_background_object(create_fdsilo1_3612(512, 768), 1);
    add_background_object(create_fdsilo1_3612(512, 640), 1);
    add_background_object(create_fdsilo1_3612(512, 512), 1);
    add_background_object(create_fdsilo1_3612(512, 384), 1);
    add_background_object(create_fdsilo1_3612(512, 256), 1);
    add_background_object(create_fdsilo1_3612(512, 128), 1);
    add_background_object(create_fdsilo1_3612(512, 0), 1);
    add_background_object(create_fdsilo1_3612(768, 768), 1);
    add_background_object(create_fdsilo1_3612(768, 640), 1);
    add_background_object(create_fdsilo1_3612(768, 512), 1);
    add_background_object(create_fdsilo1_3612(768, 384), 1);
    add_background_object(create_fdsilo1_3612(768, 256), 1);
    add_background_object(create_fdsilo1_3612(768, 128), 1);
    add_background_object(create_fdsilo1_3612(768, 0), 1);
    add_background_object(create_fdsilo1_3612(1024, 768), 1);
    add_background_object(create_fdsilo1_3612(1024, 640), 1);
    add_background_object(create_fdsilo1_3612(1024, 512), 1);
    add_background_object(create_fdsilo1_3612(1024, 384), 1);
    add_background_object(create_fdsilo1_3612(1024, 256), 1);
    add_background_object(create_fdsilo1_3612(1024, 128), 1);
    add_background_object(create_fdsilo1_3612(1024, 0), 1);
    add_background_object(create_fdsilo1_3612(1280, 768), 1);
    add_background_object(create_fdsilo1_3612(1280, 640), 1);
    add_background_object(create_fdsilo1_3612(1280, 512), 1);
    add_background_object(create_fdsilo1_3612(1280, 384), 1);
    add_background_object(create_fdsilo1_3612(1280, 256), 1);
    add_background_object(create_fdsilo1_3612(1280, 128), 1);
    add_background_object(create_fdsilo1_3612(1280, 0), 1);
    add_background_object(create_fdsilo1_3612(1536, 768), 1);
    add_background_object(create_fdsilo1_3612(1536, 640), 1);
    add_background_object(create_fdsilo1_3612(1536, 512), 1);
    add_background_object(create_fdsilo1_3612(1536, 384), 1);
    add_background_object(create_fdsilo1_3612(1536, 256), 1);
    add_background_object(create_fdsilo1_3612(1536, 128), 1);
    add_background_object(create_fdsilo1_3612(1536, 0), 1);
    add_background_object(create_fdsilo1_3612(1792, 768), 1);
    add_background_object(create_fdsilo1_3612(1792, 640), 1);
    add_background_object(create_fdsilo1_3612(1792, 512), 1);
    add_background_object(create_fdsilo1_3612(1792, 384), 1);
    add_background_object(create_fdsilo1_3612(1792, 256), 1);
    add_background_object(create_fdsilo1_3612(1792, 128), 1);
    add_background_object(create_fdsilo1_3612(1792, 0), 1);
    add_background_object(create_fdsilo1_3612(2048, 768), 1);
    add_background_object(create_fdsilo1_3612(2048, 640), 1);
    add_background_object(create_fdsilo1_3612(2048, 512), 1);
    add_background_object(create_fdsilo1_3612(2048, 384), 1);
    add_background_object(create_fdsilo1_3612(2048, 256), 1);
    add_background_object(create_fdsilo1_3612(2048, 128), 1);
    add_background_object(create_fdsilo1_3612(2048, 0), 1);
    add_background_object(create_fdsilo1_3612(2304, 768), 1);
    add_background_object(create_fdsilo1_3612(2304, 640), 1);
    add_background_object(create_fdsilo1_3612(2304, 512), 1);
    add_background_object(create_fdsilo1_3612(2304, 384), 1);
    add_background_object(create_fdsilo1_3612(2304, 256), 1);
    add_background_object(create_fdsilo1_3612(2304, 128), 1);
    add_background_object(create_fdsilo1_3612(2304, 0), 1);
    add_background_object(create_fdsilo1_3612(2560, 768), 1);
    add_background_object(create_fdsilo1_3612(2560, 640), 1);
    add_background_object(create_fdsilo1_3612(2560, 512), 1);
    add_background_object(create_fdsilo1_3612(2560, 384), 1);
    add_background_object(create_fdsilo1_3612(2560, 256), 1);
    add_background_object(create_fdsilo1_3612(2560, 128), 1);
    add_background_object(create_fdsilo1_3612(2560, 0), 1);
    add_background_object(create_fdsilo1_3612(2816, 768), 1);
    add_background_object(create_fdsilo1_3612(2816, 640), 1);
    add_background_object(create_fdsilo1_3612(2816, 512), 1);
    add_background_object(create_fdsilo1_3612(2816, 384), 1);
    add_background_object(create_fdsilo1_3612(2816, 256), 1);
    add_background_object(create_fdsilo1_3612(2816, 128), 1);
    add_background_object(create_fdsilo1_3612(2816, 0), 1);
    add_background_object(create_fdsilo1_3612(3072, 768), 1);
    add_background_object(create_fdsilo1_3612(3072, 640), 1);
    add_background_object(create_fdsilo1_3612(3072, 512), 1);
    add_background_object(create_fdsilo1_3612(3072, 384), 1);
    add_background_object(create_fdsilo1_3612(3072, 256), 1);
    add_background_object(create_fdsilo1_3612(3072, 128), 1);
    add_background_object(create_fdsilo1_3612(3072, 0), 1);
    add_background_object(create_fdsilo1_3612(3328, 768), 1);
    add_background_object(create_fdsilo1_3612(3328, 640), 1);
    add_background_object(create_fdsilo1_3612(3328, 512), 1);
    add_background_object(create_fdsilo1_3612(3328, 384), 1);
    add_background_object(create_fdsilo1_3612(3328, 256), 1);
    add_background_object(create_fdsilo1_3612(3328, 128), 1);
    add_background_object(create_fdsilo1_3612(3328, 0), 1);
    add_background_object(create_fdsilo1_3612(3584, 768), 1);
    add_background_object(create_fdsilo1_3612(3584, 640), 1);
    add_background_object(create_fdsilo1_3612(3584, 512), 1);
    add_background_object(create_fdsilo1_3612(3584, 384), 1);
    add_background_object(create_fdsilo1_3612(3584, 256), 1);
    add_background_object(create_fdsilo1_3612(3584, 128), 1);
    add_background_object(create_fdsilo1_3612(3584, 0), 1);
    add_background_object(create_fdsilo1_3612(3840, 768), 1);
    add_background_object(create_fdsilo1_3612(3840, 640), 1);
    add_background_object(create_fdsilo1_3612(3840, 512), 1);
    add_background_object(create_fdsilo1_3612(3840, 384), 1);
    add_background_object(create_fdsilo1_3612(3840, 256), 1);
    add_background_object(create_fdsilo1_3612(3840, 128), 1);
    add_background_object(create_fdsilo1_3612(3840, 0), 1);
    add_background_object(create_fdsilo1_3612(4096, 768), 1);
    add_background_object(create_fdsilo1_3612(4096, 640), 1);
    add_background_object(create_fdsilo1_3612(4096, 512), 1);
    add_background_object(create_fdsilo1_3612(4096, 384), 1);
    add_background_object(create_fdsilo1_3612(4096, 256), 1);
    add_background_object(create_fdsilo1_3612(4096, 128), 1);
    add_background_object(create_fdsilo1_3612(4096, 0), 1);
    add_background_object(create_fdsilo1_3612(4352, 768), 1);
    add_background_object(create_fdsilo1_3612(4352, 640), 1);
    add_background_object(create_fdsilo1_3612(4352, 512), 1);
    add_background_object(create_fdsilo1_3612(4352, 384), 1);
    add_background_object(create_fdsilo1_3612(4352, 256), 1);
    add_background_object(create_fdsilo1_3612(4352, 128), 1);
    add_background_object(create_fdsilo1_3612(4352, 0), 1);
    add_background_object(create_fdsilo1_3612(4608, 768), 1);
    add_background_object(create_fdsilo1_3612(4608, 640), 1);
    add_background_object(create_fdsilo1_3612(4608, 512), 1);
    add_background_object(create_fdsilo1_3612(4608, 384), 1);
    add_background_object(create_fdsilo1_3612(4608, 256), 1);
    add_background_object(create_fdsilo1_3612(4608, 128), 1);
    add_background_object(create_fdsilo1_3612(4608, 0), 1);
    add_background_object(create_fdsilo1_3612(4864, 768), 1);
    add_background_object(create_fdsilo1_3612(4864, 640), 1);
    add_background_object(create_fdsilo1_3612(4864, 512), 1);
    add_background_object(create_fdsilo1_3612(4864, 384), 1);
    add_background_object(create_fdsilo1_3612(4864, 256), 1);
    add_background_object(create_fdsilo1_3612(4864, 128), 1);
    add_background_object(create_fdsilo1_3612(4864, 0), 1);
    add_background_object(create_fdsilo1_3612(5120, 768), 1);
    add_background_object(create_fdsilo1_3612(5120, 640), 1);
    add_background_object(create_fdsilo1_3612(5120, 512), 1);
    add_background_object(create_fdsilo1_3612(5120, 384), 1);
    add_background_object(create_fdsilo1_3612(5120, 256), 1);
    add_background_object(create_fdsilo1_3612(5120, 128), 1);
    add_background_object(create_fdsilo1_3612(5120, 0), 1);
    add_background_object(create_fdsilo1_3612(5376, 768), 1);
    add_background_object(create_fdsilo1_3612(5376, 640), 1);
    add_background_object(create_fdsilo1_3612(5376, 512), 1);
    add_background_object(create_fdsilo1_3612(5376, 384), 1);
    add_background_object(create_fdsilo1_3612(5376, 256), 1);
    add_background_object(create_fdsilo1_3612(5376, 128), 1);
    add_background_object(create_fdsilo1_3612(5376, 0), 1);
    add_background_object(create_fdsilo1_3612(5632, 768), 1);
    add_background_object(create_fdsilo1_3612(5632, 640), 1);
    add_background_object(create_fdsilo1_3612(5632, 512), 1);
    add_background_object(create_fdsilo1_3612(5632, 384), 1);
    add_background_object(create_fdsilo1_3612(5632, 256), 1);
    add_background_object(create_fdsilo1_3612(5632, 128), 1);
    add_background_object(create_fdsilo1_3612(5632, 0), 1);
    add_background_object(create_fdsilo1_3612(5888, 768), 1);
    add_background_object(create_fdsilo1_3612(5888, 640), 1);
    add_background_object(create_fdsilo1_3612(5888, 512), 1);
    add_background_object(create_fdsilo1_3612(5888, 384), 1);
    add_background_object(create_fdsilo1_3612(5888, 256), 1);
    add_background_object(create_fdsilo1_3612(5888, 128), 1);
    add_background_object(create_fdsilo1_3612(5888, 0), 1);
    add_background_object(create_fdcoreback1_3613(13728, 32), 2);
    add_background_object(create_fdcoreback1_3613(13600, 32), 2);
    add_background_object(create_fdcoreback1_3613(13472, 32), 2);
    add_background_object(create_fdcoreback1_3613(13728, 160), 2);
    add_background_object(create_fdcoreback1_3613(13600, 160), 2);
    add_background_object(create_fdcoreback1_3613(13472, 160), 2);
    add_background_object(create_fdcoreback1_3613(13728, 288), 2);
    add_background_object(create_fdcoreback1_3613(13600, 288), 2);
    add_background_object(create_fdcoreback1_3613(13472, 288), 2);
    add_background_object(create_fdcoreback1_3613(13728, 416), 2);
    add_background_object(create_fdcoreback1_3613(13600, 416), 2);
    add_background_object(create_fdcoreback1_3613(13472, 416), 2);
    add_background_object(create_fdcoreback1_3613(13984, 32), 2);
    add_background_object(create_fdcoreback1_3613(13856, 32), 2);
    add_background_object(create_fdcoreback1_3613(13344, 224), 2);
    add_background_object(create_fdcoreback1_3613(13344, 96), 2);
    add_background_object(create_fdcoreback1_3613(14672, 992), 2);
    add_background_object(create_fdcoreback1_3613(14800, 992), 2);
    add_background_object(create_fdcoreback1_3613(14672, 864), 2);
    add_background_object(create_fdcoreback1_3613(14800, 864), 2);
    add_background_object(create_fdcoreback1_3613(14672, 672), 2);
    add_background_object(create_fdcoreback1_3613(14800, 672), 2);
    add_background_object(create_fdcoreback1_3613(14672, 544), 2);
    add_background_object(create_fdcoreback1_3613(14800, 544), 2);
    add_background_object(create_fdcoreback1_3613(11168, 800), 2);
    add_background_object(create_fdcoreback1_3613(11168, 672), 2);
    add_background_object(create_fdcoreback1_3613(11296, 672), 2);
    add_background_object(create_fdcoreback1_3613(11296, 800), 2);
    add_background_object(create_fdcoreback1_3613(11168, 1120), 2);
    add_background_object(create_fdcoreback1_3613(11168, 992), 2);
    add_background_object(create_fdcoreback1_3613(11296, 992), 2);
    add_background_object(create_fdcoreback1_3613(11296, 1120), 2);
    add_background_object(create_fdorbitbeamring1_3615(13424, 0), 2);
    add_background_object(create_fdorbitbeamring3_3616(13424, 240), 2);
    add_background_object(create_fdorbitbeamring2_3617(13664, 0), 2);
    add_background_object(create_fdorbitbeamring4_3618(13664, 240), 2);
    add_background_object(create_fdcoreback1_3613(0, 616), 2);
    add_background_object(create_fdcoreback1_3613(128, 360), 2);
    add_background_object(create_fdcoreback1_3613(0, 360), 2);
    add_background_object(create_fdcoreback1_3613(128, 616), 2);
    add_background_object(create_fdcoreback1_3613(256, 616), 2);
    add_background_object(create_fdcoreback1_3613(256, 360), 2);
    add_background_object(create_fdcoreback2_3614(0, 488), 2);
    add_background_object(create_fdcoreback2_3614(256, 488), 2);
    add_background_object(create_fdcoreback1_3613(384, 616), 2);
    add_background_object(create_fdcoreback1_3613(384, 360), 2);
    add_background_object(create_fdcoreback1_3613(512, 616), 2);
    add_background_object(create_fdcoreback1_3613(640, 360), 2);
    add_background_object(create_fdcoreback1_3613(512, 360), 2);
    add_background_object(create_fdcoreback1_3613(640, 616), 2);
    add_background_object(create_fdcoreback1_3613(768, 616), 2);
    add_background_object(create_fdcoreback1_3613(768, 360), 2);
    add_background_object(create_fdcoreback2_3614(512, 488), 2);
    add_background_object(create_fdcoreback2_3614(768, 488), 2);
    add_background_object(create_fdcoreback1_3613(896, 616), 2);
    add_background_object(create_fdcoreback1_3613(896, 360), 2);
    add_background_object(create_fdcoreback1_3613(1024, 616), 2);
    add_background_object(create_fdcoreback1_3613(1152, 360), 2);
    add_background_object(create_fdcoreback1_3613(1024, 360), 2);
    add_background_object(create_fdcoreback1_3613(1152, 616), 2);
    add_background_object(create_fdcoreback1_3613(1280, 616), 2);
    add_background_object(create_fdcoreback1_3613(1280, 360), 2);
    add_background_object(create_fdcoreback2_3614(1024, 488), 2);
    add_background_object(create_fdcoreback2_3614(1280, 488), 2);
    add_background_object(create_fdcoreback1_3613(1408, 616), 2);
    add_background_object(create_fdcoreback1_3613(1408, 360), 2);
    add_background_object(create_fdcoreback1_3613(1536, 616), 2);
    add_background_object(create_fdcoreback1_3613(1664, 360), 2);
    add_background_object(create_fdcoreback1_3613(1536, 360), 2);
    add_background_object(create_fdcoreback1_3613(1664, 616), 2);
    add_background_object(create_fdcoreback1_3613(1792, 616), 2);
    add_background_object(create_fdcoreback1_3613(1792, 360), 2);
    add_background_object(create_fdcoreback2_3614(1536, 488), 2);
    add_background_object(create_fdcoreback2_3614(1792, 488), 2);
    add_background_object(create_fdcoreback1_3613(1920, 616), 2);
    add_background_object(create_fdcoreback1_3613(1920, 360), 2);
    add_background_object(create_fdcoreback1_3613(2048, 616), 2);
    add_background_object(create_fdcoreback1_3613(2176, 360), 2);
    add_background_object(create_fdcoreback1_3613(2048, 360), 2);
    add_background_object(create_fdcoreback1_3613(2176, 616), 2);
    add_background_object(create_fdcoreback1_3613(2304, 616), 2);
    add_background_object(create_fdcoreback1_3613(2304, 360), 2);
    add_background_object(create_fdcoreback2_3614(2048, 488), 2);
    add_background_object(create_fdcoreback2_3614(2304, 488), 2);
    add_background_object(create_fdcoreback1_3613(2432, 616), 2);
    add_background_object(create_fdcoreback1_3613(2432, 360), 2);
    add_background_object(create_fdcoreback1_3613(2560, 616), 2);
    add_background_object(create_fdcoreback1_3613(2688, 360), 2);
    add_background_object(create_fdcoreback1_3613(2560, 360), 2);
    add_background_object(create_fdcoreback1_3613(2688, 616), 2);
    add_background_object(create_fdcoreback1_3613(2816, 616), 2);
    add_background_object(create_fdcoreback1_3613(2816, 360), 2);
    add_background_object(create_fdcoreback2_3614(2560, 488), 2);
    add_background_object(create_fdcoreback2_3614(2816, 488), 2);
    add_background_object(create_fdcoreback1_3613(2944, 616), 2);
    add_background_object(create_fdcoreback1_3613(2944, 360), 2);
    add_background_object(create_fdcoreback1_3613(3072, 616), 2);
    add_background_object(create_fdcoreback1_3613(3200, 360), 2);
    add_background_object(create_fdcoreback1_3613(3072, 360), 2);
    add_background_object(create_fdcoreback1_3613(3200, 616), 2);
    add_background_object(create_fdcoreback1_3613(3328, 616), 2);
    add_background_object(create_fdcoreback1_3613(3328, 360), 2);
    add_background_object(create_fdcoreback2_3614(3072, 488), 2);
    add_background_object(create_fdcoreback2_3614(3328, 488), 2);
    add_background_object(create_fdcoreback1_3613(3456, 616), 2);
    add_background_object(create_fdcoreback1_3613(3456, 360), 2);
    add_background_object(create_fdcoreback1_3613(3584, 616), 2);
    add_background_object(create_fdcoreback1_3613(3712, 360), 2);
    add_background_object(create_fdcoreback1_3613(3584, 360), 2);
    add_background_object(create_fdcoreback1_3613(3712, 616), 2);
    add_background_object(create_fdcoreback1_3613(3840, 616), 2);
    add_background_object(create_fdcoreback1_3613(3840, 360), 2);
    add_background_object(create_fdcoreback2_3614(3584, 488), 2);
    add_background_object(create_fdcoreback2_3614(3840, 488), 2);
    add_background_object(create_fdcoreback1_3613(3968, 616), 2);
    add_background_object(create_fdcoreback1_3613(3968, 360), 2);
    add_background_object(create_fdcoreback1_3613(4096, 616), 2);
    add_background_object(create_fdcoreback1_3613(4096, 360), 2);
    add_background_object(create_fdcoreback2_3614(4096, 488), 2);
    add_background_object(create_fdcoreback1_3613(4224, 616), 2);
    add_background_object(create_fdcoreback1_3613(4224, 360), 2);
    add_background_object(create_fdplateglass_3675(280, 488), 2);
    add_background_object(create_fdplateglass_3675(384, 488), 2);
    add_background_object(create_fdplateglass_3675(24, 488), 2);
    add_background_object(create_fdplateglass_3675(128, 488), 2);
    add_background_object(create_fdplateglass_3675(792, 488), 2);
    add_background_object(create_fdplateglass_3675(896, 488), 2);
    add_background_object(create_fdplateglass_3675(536, 488), 2);
    add_background_object(create_fdplateglass_3675(640, 488), 2);
    add_background_object(create_fdplateglass_3675(1304, 488), 2);
    add_background_object(create_fdplateglass_3675(1408, 488), 2);
    add_background_object(create_fdplateglass_3675(1048, 488), 2);
    add_background_object(create_fdplateglass_3675(1152, 488), 2);
    add_background_object(create_fdplateglass_3675(1816, 488), 2);
    add_background_object(create_fdplateglass_3675(1920, 488), 2);
    add_background_object(create_fdplateglass_3675(1560, 488), 2);
    add_background_object(create_fdplateglass_3675(1664, 488), 2);
    add_background_object(create_fdplateglass_3675(2328, 488), 2);
    add_background_object(create_fdplateglass_3675(2432, 488), 2);
    add_background_object(create_fdplateglass_3675(2072, 488), 2);
    add_background_object(create_fdplateglass_3675(2176, 488), 2);
    add_background_object(create_fdplateglass_3675(2840, 488), 2);
    add_background_object(create_fdplateglass_3675(2944, 488), 2);
    add_background_object(create_fdplateglass_3675(2584, 488), 2);
    add_background_object(create_fdplateglass_3675(2688, 488), 2);
    add_background_object(create_fdplateglass_3675(3352, 488), 2);
    add_background_object(create_fdplateglass_3675(3456, 488), 2);
    add_background_object(create_fdplateglass_3675(3096, 488), 2);
    add_background_object(create_fdplateglass_3675(3200, 488), 2);
    add_background_object(create_fdplateglass_3675(3864, 488), 2);
    add_background_object(create_fdplateglass_3675(3968, 488), 2);
    add_background_object(create_fdplateglass_3675(3608, 488), 2);
    add_background_object(create_fdplateglass_3675(3712, 488), 2);
    add_background_object(create_fdplateglass_3675(4120, 488), 2);
    add_background_object(create_fdplateglass_3675(4224, 488), 2);
    add_background_object(create_fdcoreback1_3613(4352, 616), 2);
    add_background_object(create_fdcoreback1_3613(4352, 360), 2);
    add_background_object(create_fdcoreback2_3614(4352, 488), 2);
    add_background_object(create_fdcoreback1_3613(4480, 616), 2);
    add_background_object(create_fdcoreback1_3613(4480, 360), 2);
    add_background_object(create_fdcoreback1_3613(4608, 616), 2);
    add_background_object(create_fdcoreback1_3613(4736, 360), 2);
    add_background_object(create_fdcoreback1_3613(4608, 360), 2);
    add_background_object(create_fdcoreback1_3613(4736, 616), 2);
    add_background_object(create_fdcoreback1_3613(4864, 616), 2);
    add_background_object(create_fdcoreback1_3613(4864, 360), 2);
    add_background_object(create_fdcoreback2_3614(4608, 488), 2);
    add_background_object(create_fdcoreback2_3614(4864, 488), 2);
    add_background_object(create_fdcoreback1_3613(4992, 616), 2);
    add_background_object(create_fdcoreback1_3613(4992, 360), 2);
    add_background_object(create_fdcoreback1_3613(5120, 616), 2);
    add_background_object(create_fdcoreback1_3613(5120, 360), 2);
    add_background_object(create_fdcoreback2_3614(5120, 488), 2);
    add_background_object(create_fdcoreback1_3613(5248, 616), 2);
    add_background_object(create_fdcoreback1_3613(5248, 360), 2);
    add_background_object(create_fdplateglass_3675(4376, 488), 2);
    add_background_object(create_fdplateglass_3675(4480, 488), 2);
    add_background_object(create_fdplateglass_3675(4888, 488), 2);
    add_background_object(create_fdplateglass_3675(4992, 488), 2);
    add_background_object(create_fdplateglass_3675(4632, 488), 2);
    add_background_object(create_fdplateglass_3675(4736, 488), 2);
    add_background_object(create_fdplateglass_3675(5144, 488), 2);
    add_background_object(create_fdplateglass_3675(5248, 488), 2);
    add_background_object(create_fdcoreback1_3613(5376, 616), 2);
    add_background_object(create_fdcoreback1_3613(5504, 360), 2);
    add_background_object(create_fdcoreback1_3613(5376, 360), 2);
    add_background_object(create_fdcoreback1_3613(5504, 616), 2);
    add_background_object(create_fdcoreback1_3613(5632, 616), 2);
    add_background_object(create_fdcoreback1_3613(5632, 360), 2);
    add_background_object(create_fdcoreback2_3614(5376, 488), 2);
    add_background_object(create_fdcoreback2_3614(5632, 488), 2);
    add_background_object(create_fdcoreback1_3613(5760, 616), 2);
    add_background_object(create_fdcoreback1_3613(5760, 360), 2);
    add_background_object(create_fdcoreback1_3613(5888, 616), 2);
    add_background_object(create_fdcoreback1_3613(5888, 360), 2);
    add_background_object(create_fdcoreback2_3614(5888, 488), 2);
    add_background_object(create_fdcoreback1_3613(6016, 616), 2);
    add_background_object(create_fdcoreback1_3613(6016, 360), 2);
    add_background_object(create_fdplateglass_3675(5656, 488), 2);
    add_background_object(create_fdplateglass_3675(5760, 488), 2);
    add_background_object(create_fdplateglass_3675(5400, 488), 2);
    add_background_object(create_fdplateglass_3675(5504, 488), 2);
    add_background_object(create_fdplateglass_3675(5912, 488), 2);
    add_background_object(create_fdplateglass_3675(6016, 488), 2);
    add_background_object(create_fdcoreback1_3613(6144, 616), 2);
    add_background_object(create_fdcoreback1_3613(6144, 360), 2);
    add_background_object(create_fdcoreback2_3614(6144, 488), 2);
    add_background_object(create_fdcoreback1_3613(6272, 616), 2);
    add_background_object(create_fdcoreback1_3613(6272, 360), 2);
    add_background_object(create_fdcoreback1_3613(6400, 616), 2);
    add_background_object(create_fdcoreback1_3613(6400, 360), 2);
    add_background_object(create_fdcoreback2_3614(6400, 488), 2);
    add_background_object(create_fdcoreback1_3613(6528, 616), 2);
    add_background_object(create_fdcoreback1_3613(6528, 360), 2);
    add_background_object(create_fdplateglass_3675(6168, 488), 2);
    add_background_object(create_fdplateglass_3675(6272, 488), 2);
    add_background_object(create_fdplateglass_3675(6424, 488), 2);
    add_background_object(create_fdplateglass_3675(6528, 488), 2);
    add_background_object(create_fdcoreback1_3613(6656, 616), 2);
    add_background_object(create_fdcoreback1_3613(6656, 360), 2);
    add_background_object(create_fdcoreback2_3614(6656, 488), 2);
    add_background_object(create_fdcoreback1_3613(6784, 616), 2);
    add_background_object(create_fdcoreback1_3613(6784, 360), 2);
    add_background_object(create_fdcoreback1_3613(6912, 616), 2);
    add_background_object(create_fdcoreback1_3613(6912, 360), 2);
    add_background_object(create_fdcoreback2_3614(6912, 488), 2);
    add_background_object(create_fdcoreback1_3613(7040, 616), 2);
    add_background_object(create_fdcoreback1_3613(7040, 360), 2);
    add_background_object(create_fdplateglass_3675(6680, 488), 2);
    add_background_object(create_fdplateglass_3675(6784, 488), 2);
    add_background_object(create_fdplateglass_3675(6936, 488), 2);
    add_background_object(create_fdplateglass_3675(7040, 488), 2);
    add_background_object(create_fdcoreback1_3613(7168, 616), 2);
    add_background_object(create_fdcoreback1_3613(7168, 360), 2);
    add_background_object(create_fdcoreback2_3614(7168, 488), 2);
    add_background_object(create_fdcoreback1_3613(7296, 616), 2);
    add_background_object(create_fdcoreback1_3613(7296, 360), 2);
    add_background_object(create_fdcoreback1_3613(7424, 616), 2);
    add_background_object(create_fdcoreback1_3613(7424, 360), 2);
    add_background_object(create_fdcoreback2_3614(7424, 488), 2);
    add_background_object(create_fdcoreback1_3613(7552, 616), 2);
    add_background_object(create_fdcoreback1_3613(7552, 360), 2);
    add_background_object(create_fdplateglass_3675(7192, 488), 2);
    add_background_object(create_fdplateglass_3675(7296, 488), 2);
    add_background_object(create_fdplateglass_3675(7448, 488), 2);
    add_background_object(create_fdplateglass_3675(7552, 488), 2);
    add_background_object(create_fdcoreback1_3613(7680, 616), 2);
    add_background_object(create_fdcoreback1_3613(7680, 360), 2);
    add_background_object(create_fdcoreback2_3614(7680, 488), 2);
    add_background_object(create_fdcoreback1_3613(7808, 616), 2);
    add_background_object(create_fdcoreback1_3613(7808, 360), 2);
    add_background_object(create_fdcoreback1_3613(7936, 616), 2);
    add_background_object(create_fdcoreback1_3613(7936, 360), 2);
    add_background_object(create_fdcoreback2_3614(7936, 488), 2);
    add_background_object(create_fdcoreback1_3613(8064, 616), 2);
    add_background_object(create_fdcoreback1_3613(8064, 360), 2);
    add_background_object(create_fdplateglass_3675(7704, 488), 2);
    add_background_object(create_fdplateglass_3675(7808, 488), 2);
    add_background_object(create_fdplateglass_3675(7960, 488), 2);
    add_background_object(create_fdplateglass_3675(8064, 488), 2);
    add_background_object(create_fdcoreback1_3613(8192, 616), 2);
    add_background_object(create_fdcoreback1_3613(8192, 360), 2);
    add_background_object(create_fdcoreback2_3614(8192, 488), 2);
    add_background_object(create_fdcoreback1_3613(8320, 616), 2);
    add_background_object(create_fdcoreback1_3613(8320, 360), 2);
    add_background_object(create_fdcoreback1_3613(8448, 616), 2);
    add_background_object(create_fdcoreback1_3613(8448, 360), 2);
    add_background_object(create_fdcoreback2_3614(8448, 488), 2);
    add_background_object(create_fdcoreback1_3613(8576, 616), 2);
    add_background_object(create_fdcoreback1_3613(8576, 360), 2);
    add_background_object(create_fdplateglass_3675(8216, 488), 2);
    add_background_object(create_fdplateglass_3675(8320, 488), 2);
    add_background_object(create_fdplateglass_3675(8472, 488), 2);
    add_background_object(create_fdplateglass_3675(8576, 488), 2);
    add_background_object(create_fdcoreback1_3613(8704, 616), 2);
    add_background_object(create_fdcoreback1_3613(8704, 360), 2);
    add_background_object(create_fdcoreback2_3614(8704, 488), 2);
    add_background_object(create_fdcoreback1_3613(8832, 616), 2);
    add_background_object(create_fdcoreback1_3613(8832, 360), 2);
    add_background_object(create_fdplateglass_3675(8728, 488), 2);
    add_background_object(create_fdplateglass_3675(8832, 488), 2);
    add_background_object(create_fdcoreback2_3614(10240, 544), 2);
    add_background_object(create_fdcoreback2_3614(10240, 416), 2);
    add_background_object(create_fdcoreback2_3614(10288, 544), 2);
    add_background_object(create_fdcoreback2_3614(10288, 416), 2);
    add_background_object(create_fdcoreback2_3614(10336, 544), 2);
    add_background_object(create_fdcoreback2_3614(10336, 416), 2);
    add_background_object(create_fdcoreback2_3614(10384, 544), 2);
    add_background_object(create_fdcoreback2_3614(10384, 416), 2);
    add_background_object(create_fdcoreback2_3614(10432, 544), 2);
    add_background_object(create_fdcoreback2_3614(10432, 416), 2);
    add_background_object(create_fdcoreback2_3614(10480, 544), 2);
    add_background_object(create_fdcoreback2_3614(10480, 416), 2);
    add_background_object(create_fdcoreback2_3614(10528, 544), 2);
    add_background_object(create_fdcoreback2_3614(10528, 416), 2);
    add_background_object(create_fdcoreback2_3614(10576, 544), 2);
    add_background_object(create_fdcoreback2_3614(10576, 416), 2);
    add_background_object(create_fdcoreback1_3613(10432, 736), 2);
    add_background_object(create_fdcoreback1_3613(10304, 736), 2);
    add_background_object(create_fdcoreback2_3614(11488, 928), 2);
    add_background_object(create_fdcoreback2_3614(11640, 928), 2);
    add_background_object(create_fdplateglass_3675(11512, 928), 2);
    add_background_object(create_fdcoreback1_3613(12032, 224), 2);
    add_background_object(create_fdcoreback2_3614(12008, 224), 2);
    add_background_object(create_fdcoreback2_3614(12160, 224), 2);
    add_background_object(create_fdcoreback1_3613(10528, 232), 2);
    add_background_object(create_fdcoreback1_3613(10528, -24), 2);
    add_background_object(create_fdcoreback1_3613(10656, 232), 2);
    add_background_object(create_fdcoreback1_3613(10656, -24), 2);
    add_background_object(create_fdcoreback1_3613(10784, -24), 2);
    add_background_object(create_fdplateglass_3675(10528, 104), 2);
    add_background_object(create_fdplateglass_3675(10656, 104), 2);
    add_background_object(create_fdcoreback1_3613(10784, 232), 2);
    add_background_object(create_fdplateglass_3675(10784, 104), 2);
    add_background_object(create_fdcoreback1_3613(10912, -24), 2);
    add_background_object(create_fdcoreback1_3613(10912, 232), 2);
    add_background_object(create_fdplateglass_3675(10912, 104), 2);
    add_background_object(create_fdcoreback1_3613(11040, -24), 2);
    add_background_object(create_fdcoreback1_3613(11040, 232), 2);
    add_background_object(create_fdcoreback1_3613(11168, -24), 2);
    add_background_object(create_fdcoreback1_3613(10400, 232), 2);
    add_background_object(create_fdcoreback1_3613(10400, -24), 2);
    add_background_object(create_fdcoreback1_3613(10400, 104), 2);
    add_background_object(create_fdcoreback1_3613(11040, 104), 2);
    add_background_object(create_fdcoreback1_3613(11168, 104), 2);
    add_background_object(create_fdcoreback1_3613(11296, -24), 2);
    add_background_object(create_fdcoreback1_3613(11488, -24), 2);
    add_background_object(create_fdcoreback1_3613(11616, -24), 2);
    add_background_object(create_fdcoreback1_3613(12512, 224), 2);
    add_background_object(create_fdcoreback1_3613(12640, 224), 2);
    add_background_object(create_fdcoreback1_3613(12704, 224), 2);
    add_background_object(create_fdcoreback1_3613(12704, 96), 2);
    add_background_object(create_fdcoreback1_3613(12576, 96), 2);
    add_background_object(create_fdcoreback1_3613(12832, 224), 2);
    add_background_object(create_fdcoreback1_3613(12832, 96), 2);
    add_background_object(create_fdcoreback1_3613(12960, 320), 2);
    add_background_object(create_fdcoreback1_3613(12960, 72), 2);
    add_background_object(create_fdcoreback1_3613(13088, 72), 2);
    add_background_object(create_fdcoreback1_3613(13088, 320), 2);
    add_background_object(create_fdcoreback1_3613(13216, 224), 2);
    add_background_object(create_fdcoreback1_3613(13216, 96), 2);
    add_background_object(create_fdplateglass_3675(12960, 200), 2);
    add_background_object(create_fdplateglass_3675(13088, 200), 2);
    add_background_object(create_fdpowercore2_3676(13024, 1248), 2);
    add_background_object(create_fdpowercore3_3677(13024, 1120), 2);
    add_background_object(create_fdpowercore1_3678(13144, 1056), 2);
    add_background_object(create_fdpowercore3_3677(12896, 1184), 2);
    add_background_object(create_fdpowercore2_3676(12896, 1248), 2);
    add_background_object(create_fdpowercore2_3676(13024, 1184), 2);
    add_background_object(create_fdpowercore2_3676(13280, 1248), 2);
    add_background_object(create_fdpowercore3_3677(13280, 1120), 2);
    add_background_object(create_fdpowercore2_3676(13280, 1184), 2);
    add_background_object(create_fdcoreterminal_3679(13184, 1232), 2);
    add_background_object(create_fdcoreterminal_3679(13344, 1232), 2);
    add_background_object(create_fdpowercore2_3676(13536, 1248), 2);
    add_background_object(create_fdpowercore3_3677(13536, 1120), 2);
    add_background_object(create_fdpowercore2_3676(13536, 1184), 2);
    add_background_object(create_fdpowercore3_3677(13664, 1184), 2);
    add_background_object(create_fdpowercore2_3676(13664, 1248), 2);
    add_background_object(create_fdcoreback1_3613(12416, 1184), 2);
    add_background_object(create_fdcoreback1_3613(12544, 1184), 2);
    add_object(create_enemylimiter_367(-491, 114), 2);
    add_object(create_sign_368(14456, 189), 2);
    add_object(create_link_369(88, -96), 2);
    add_object(create_objectcrystal_296(-275, 82), 2);
    add_object(create_objectcodec_371(-295, 108), 2);
    add_object(create_laddertop_374(-244, 727), 2);
    add_object(create_shieldearth_331(-140, 348), 2);
    add_object(create_shieldflameback_332(-96, 344), 2);
    add_object(create_shieldwood_330(-148, 340), 2);
    add_object(create_shieldmagnetic_334(-132, 348), 2);
    add_object(create_shieldwater_335(-84, 348), 2);
    add_object(create_shieldflamefront_333(-100, 348), 2);
    add_object(create_monitorkeystone_581(-216, 176), 2);
    add_object(create_objectjumppad_549(-232, 728), 2);
    add_object(create_objectfuel_547(-212, 716), 2);
    add_object(create_lockedlabdoorback_3522(10600, 800), 2);
    add_object(create_enemygatlingguntable_3619(6176, 640), 2);
    add_object(create_enemygatlingguntable_3619(7416, 448), 2);
    add_object(create_enemygatlingguntable_3619(7920, 640), 2);
    add_object(create_enemygatlingguntable_3619(8016, 576), 2);
    add_object(create_labdoorback_3516(12552, 288), 2);
    add_object(create_labdoorback_3516(13288, 288), 2);
    add_object(create_kingdomstone_3680(13312, 1224), 2);
    add_object(create_computerterminal_3681(13192, 1232), 2);
    add_object(create_computerterminal3_3682(13360, 1392), 2);
    add_object(create_computerterminal2_3683(13352, 1232), 2);
    add_object(create_labdoorback_3516(12712, 1248), 2);
    add_object(create_labdoorback_3516(14152, 96), 2);
    add_object(create_labdoorback_3516(12872, 288), 2);
    add_object(create_savedata_28(-104, 16), 2);
    add_object(create_windowcontrol_27(-432, 200), 2);
    add_background_object(create_fdcore4_3622(11648, 128), 3);
    add_background_object(create_fdcore4_3622(11200, 192), 3);
    add_background_object(create_fdcore4_3622(11264, 192), 3);
    add_background_object(create_fdcore1_3621(11904, -32), 3);
    add_background_object(create_fdcore4_3622(12032, 352), 3);
    add_background_object(create_fdcore4_3622(12096, 320), 3);
    add_background_object(create_fdcore4_3622(12160, 352), 3);
    add_background_object(create_fdcorefloor4_3624(12000, 320), 3);
    add_background_object(create_fdcorefloor2_3623(12224, 320), 3);
    add_background_object(create_fdcore1_3621(12000, 672), 3);
    add_background_object(create_fdcore2_3625(12128, 672), 3);
    add_background_object(create_fdcore2_3625(7552, 256), 3);
    add_background_object(create_fdcore2_3625(7296, 256), 3);
    add_background_object(create_fdcore1_3621(7424, 256), 3);
    add_background_object(create_fdcore2_3625(1408, 256), 3);
    add_background_object(create_fdcore1_3621(1536, 256), 3);
    add_background_object(create_fdcore4_3622(11296, 1056), 3);
    add_background_object(create_fdcore2_3625(11584, 320), 3);
    add_background_object(create_fdcore1_3621(11584, 448), 3);
    add_background_object(create_fdcore1_3621(11584, 192), 3);
    add_background_object(create_fdcore1_3621(11456, 640), 3);
    add_background_object(create_fdcore2_3625(11456, 512), 3);
    add_background_object(create_fdcore2_3625(11456, 768), 3);
    add_background_object(create_fdcore1_3621(12288, 896), 3);
    add_background_object(create_fdcore2_3625(10368, 288), 3);
    add_background_object(create_fdcore1_3621(10496, 288), 3);
    add_background_object(create_fdcoreloop2_3620(7400, 552), 3);
    add_background_object(create_fdcore2_3625(11008, 736), 3);
    add_background_object(create_fdcore2_3625(15216, 832), 3);
    add_background_object(create_fdcore1_3621(14960, 608), 3);
    add_background_object(create_fdcorefloor1_3630(128, 672), 3);
    add_background_object(create_fdcorefloor1_3630(192, 672), 3);
    add_background_object(create_fdcore1_3621(128, 704), 3);
    add_background_object(create_fdcore1_3621(0, 832), 3);
    add_background_object(create_fdcorefloor3_3626(192, 960), 3);
    add_background_object(create_fdcorefloor3_3626(128, 960), 3);
    add_background_object(create_fdcorefloor3_3626(64, 960), 3);
    add_background_object(create_fdcorefloor3_3626(256, 960), 3);
    add_background_object(create_fdcorefloor3_3626(320, 960), 3);
    add_background_object(create_fdcore2_3625(128, 832), 3);
    add_background_object(create_fdcore2_3625(0, 704), 3);
    add_background_object(create_fdcorefloor3_3626(0, 960), 3);
    add_background_object(create_fdcorefloor1_3630(0, 672), 3);
    add_background_object(create_fdcorefloor1_3630(64, 672), 3);
    add_background_object(create_fdcorefloor1_3630(14384, 928), 3);
    add_background_object(create_fdcoreloop1_3643(14672, 544), 3);
    add_background_object(create_fdcoreloop2_3620(14800, 992), 3);
    add_background_object(create_fdcoreloop3_3644(14736, 928), 3);
    add_background_object(create_fdcorefloor1_3630(14576, 928), 3);
    add_background_object(create_fdcorefloor5_3634(14640, 928), 3);
    add_background_object(create_fdcorefloor6_3635(14640, 960), 3);
    add_background_object(create_fdcorefloor3_3626(14576, 960), 3);
    add_background_object(create_fdcorefloor3_3626(14384, 960), 3);
    add_background_object(create_fdcore4_3622(14736, 800), 3);
    add_background_object(create_fdcore4_3622(14800, 800), 3);
    add_background_object(create_fdcoreloop3_3644(14736, 608), 3);
    add_background_object(create_fdcorefloor1_3630(14960, 608), 3);
    add_background_object(create_fdcorefloor3_3626(14960, 704), 3);
    add_background_object(create_fdcorefloor7_3637(14928, 704), 3);
    add_background_object(create_fdcorefloor8_3636(14928, 608), 3);
    add_background_object(create_fdcorefloor1_3630(15024, 608), 3);
    add_background_object(create_fdcorefloor3_3626(15024, 704), 3);
    add_background_object(create_fdcorefloor1_3630(14960, 800), 3);
    add_background_object(create_fdcorefloor8_3636(14928, 800), 3);
    add_background_object(create_fdcorefloor1_3630(15024, 800), 3);
    add_background_object(create_fdcorefloor4_3624(14928, 832), 3);
    add_background_object(create_fdcorefloor4_3624(14928, 896), 3);
    add_background_object(create_fdcorefloor4_3624(14928, 960), 3);
    add_background_object(create_fdcorefloor4_3624(14928, 1024), 3);
    add_background_object(create_fdcorefloor4_3624(14928, 1088), 3);
    add_background_object(create_fdcore2_3625(14960, 832), 3);
    add_background_object(create_fdcore1_3621(15088, 832), 3);
    add_background_object(create_fdcorefloor1_3630(15088, 800), 3);
    add_background_object(create_fdcorefloor1_3630(15152, 800), 3);
    add_background_object(create_fdcore1_3621(14960, 960), 3);
    add_background_object(create_fdcore2_3625(15088, 960), 3);
    add_background_object(create_fdcore2_3625(14960, 1152), 3);
    add_background_object(create_fdcore1_3621(15088, 1088), 3);
    add_background_object(create_fdcorefloor1_3630(14864, 1120), 3);
    add_background_object(create_fdcorefloor1_3630(14800, 1120), 3);
    add_background_object(create_fdcorefloor9_3642(14928, 1120), 3);
    add_background_object(create_fdcorefloor1_3630(14736, 1120), 3);
    add_background_object(create_fdcorefloor1_3630(14672, 1120), 3);
    add_background_object(create_fdcorefloor1_3630(14608, 1120), 3);
    add_background_object(create_fdcorefloor1_3630(14544, 1120), 3);
    add_background_object(create_fdcorefloor1_3630(14480, 1120), 3);
    add_background_object(create_fdcore2_3625(14704, 1152), 3);
    add_background_object(create_fdcore1_3621(14832, 1152), 3);
    add_background_object(create_fdcore2_3625(14448, 1152), 3);
    add_background_object(create_fdcore1_3621(14576, 1152), 3);
    add_background_object(create_fdcorefloor1_3630(14416, 1120), 3);
    add_background_object(create_fdcorefloor8_3636(14416, 1120), 3);
    add_background_object(create_fdcorefloor4_3624(14416, 1152), 3);
    add_background_object(create_fdcorefloor4_3624(14416, 1216), 3);
    add_background_object(create_fdcorefloor1_3630(14512, 928), 3);
    add_background_object(create_fdcorefloor3_3626(14512, 960), 3);
    add_background_object(create_fdcorefloor1_3630(14448, 928), 3);
    add_background_object(create_fdcorefloor3_3626(14448, 960), 3);
    add_background_object(create_fdcorefloor3_3626(14896, 512), 3);
    add_background_object(create_fdcorefloor3_3626(14832, 512), 3);
    add_background_object(create_fdcorefloor3_3626(14768, 512), 3);
    add_background_object(create_fdcorefloor3_3626(14704, 512), 3);
    add_background_object(create_fdcorefloor3_3626(14640, 512), 3);
    add_background_object(create_fdcorefloor3_3626(14576, 512), 3);
    add_background_object(create_fdcorefloor6_3635(14960, 512), 3);
    add_background_object(create_fdcore2_3625(14704, 384), 3);
    add_background_object(create_fdcore1_3621(14832, 384), 3);
    add_background_object(create_fdcorefloor2_3623(14960, 448), 3);
    add_background_object(create_fdcorefloor2_3623(14960, 384), 3);
    add_background_object(create_fdcorefloor2_3623(14960, 320), 3);
    add_background_object(create_fdcore2_3625(14832, 256), 3);
    add_background_object(create_fdcorefloor2_3623(14960, 256), 3);
    add_background_object(create_fdcore1_3621(14704, 256), 3);
    add_background_object(create_fdcore1_3621(14576, 384), 3);
    add_background_object(create_fdcore2_3625(14576, 256), 3);
    add_background_object(create_fdcorefloor5_3634(14640, 544), 3);
    add_background_object(create_fdcorefloor8_3636(14608, 544), 3);
    add_background_object(create_fdcorefloor2_3623(14640, 576), 3);
    add_background_object(create_fdcorefloor4_3624(14608, 576), 3);
    add_background_object(create_fdcorefloor2_3623(14640, 640), 3);
    add_background_object(create_fdcorefloor4_3624(14608, 640), 3);
    add_background_object(create_fdcorefloor2_3623(14640, 704), 3);
    add_background_object(create_fdcorefloor4_3624(14608, 704), 3);
    add_background_object(create_fdcorefloor2_3623(14640, 768), 3);
    add_background_object(create_fdcorefloor4_3624(14608, 768), 3);
    add_background_object(create_fdcorefloor6_3635(14640, 832), 3);
    add_background_object(create_fdcorefloor7_3637(14608, 832), 3);
    add_background_object(create_fdcorefloor3_3626(14512, 512), 3);
    add_background_object(create_fdcorefloor3_3626(14448, 512), 3);
    add_background_object(create_fdcore2_3625(14448, 384), 3);
    add_background_object(create_fdcore1_3621(14448, 256), 3);
    add_background_object(create_fdcorefloor4_3624(14416, 384), 3);
    add_background_object(create_fdcorefloor4_3624(14416, 448), 3);
    add_background_object(create_fdcorefloor7_3637(14416, 512), 3);
    add_background_object(create_fdcorefloor4_3624(14416, 320), 3);
    add_background_object(create_fdcorefloor4_3624(14416, 256), 3);
    add_background_object(create_fdcorefloor4_3624(14928, 640), 3);
    add_background_object(create_fdcorefloor5_3634(15216, 672), 3);
    add_background_object(create_fdcorefloor2_3623(15088, 640), 3);
    add_background_object(create_fdcorefloor6_3635(15216, 704), 3);
    add_background_object(create_fdcorefloor1_3630(15088, 672), 3);
    add_background_object(create_fdcorefloor3_3626(15088, 704), 3);
    add_background_object(create_fdcorefloor1_3630(15152, 672), 3);
    add_background_object(create_fdcorefloor3_3626(15152, 704), 3);
    add_background_object(create_fdcorefloor7_3637(14416, 1280), 3);
    add_background_object(create_fdcorefloor3_3626(14448, 1280), 3);
    add_background_object(create_fdcorefloor3_3626(14512, 1280), 3);
    add_background_object(create_fdcorefloor3_3626(14576, 1280), 3);
    add_background_object(create_fdcorefloor3_3626(14640, 1280), 3);
    add_background_object(create_fdcorefloor3_3626(14704, 1280), 3);
    add_background_object(create_fdcorefloor3_3626(14768, 1280), 3);
    add_background_object(create_fdcorefloor3_3626(14832, 1280), 3);
    add_background_object(create_fdcorefloor3_3626(14896, 1280), 3);
    add_background_object(create_fdcorefloor1_3630(15216, 800), 3);
    add_background_object(create_fdcore4_3622(14960, 1088), 3);
    add_background_object(create_fdcore4_3622(15024, 1088), 3);
    add_background_object(create_fdcore4_3622(15088, 1216), 3);
    add_background_object(create_fdcore4_3622(15152, 1216), 3);
    add_background_object(create_fdcorefloor3_3626(14960, 1280), 3);
    add_background_object(create_fdcorefloor3_3626(15024, 1280), 3);
    add_background_object(create_fdcorefloor3_3626(15088, 1280), 3);
    add_background_object(create_fdcorefloor3_3626(15152, 1280), 3);
    add_background_object(create_fdcore2_3625(15216, 1152), 3);
    add_background_object(create_fdcore1_3621(15216, 1024), 3);
    add_background_object(create_fdcorefloor3_3626(15216, 1280), 3);
    add_background_object(create_fdcore4_3622(15216, 960), 3);
    add_background_object(create_fdcore1_3621(256, 832), 3);
    add_background_object(create_fdcore2_3625(256, 704), 3);
    add_background_object(create_fdcorefloor1_3630(256, 672), 3);
    add_background_object(create_fdcorefloor1_3630(320, 672), 3);
    add_background_object(create_fdcorefloor5_3634(15088, 608), 3);
    add_background_object(create_fdcorefloor9_3642(15088, 672), 3);
    add_background_object(create_fdcorefloor3_3626(11392, 640), 3);
    add_background_object(create_fdcorefloor1_3630(11072, 736), 3);
    add_background_object(create_fdcorefloor3_3626(11072, 832), 3);
    add_background_object(create_fdcorefloor6_3635(11136, 832), 3);
    add_background_object(create_fdcorefloor5_3634(11136, 736), 3);
    add_background_object(create_fdcorefloor2_3623(11136, 768), 3);
    add_background_object(create_fdcorefloor2_3623(11552, 640), 3);
    add_background_object(create_fdcorefloor4_3624(11424, 704), 3);
    add_background_object(create_fdcorefloor2_3623(11552, 768), 3);
    add_background_object(create_fdcorefloor4_3624(11424, 768), 3);
    add_background_object(create_fdcorefloor2_3623(11552, 832), 3);
    add_background_object(create_fdcorefloor4_3624(11424, 832), 3);
    add_background_object(create_fdcorefloor2_3623(11456, 896), 3);
    add_background_object(create_fdcorefloor4_3624(11424, 896), 3);
    add_background_object(create_fdcorefloor6_3635(11456, 960), 3);
    add_background_object(create_fdcorefloor7_3637(11424, 960), 3);
    add_background_object(create_fdcoreloop5_3647(11296, 672), 3);
    add_background_object(create_fdcorefloor3_3626(11136, 640), 3);
    add_background_object(create_fdcorefloor3_3626(11200, 640), 3);
    add_background_object(create_fdcorefloor3_3626(11264, 640), 3);
    add_background_object(create_fdcorefloor3_3626(11328, 640), 3);
    add_background_object(create_fdcoreloop3_3644(11232, 1056), 3);
    add_background_object(create_fdcore4_3622(11232, 928), 3);
    add_background_object(create_fdcore4_3622(11296, 928), 3);
    add_background_object(create_fdcoreloop3_3644(11232, 736), 3);
    add_background_object(create_fdcoreloop4_3646(11168, 1120), 3);
    add_background_object(create_fdcorefloor8_3636(11424, 1056), 3);
    add_background_object(create_fdcorefloor7_3637(11424, 1088), 3);
    add_background_object(create_fdcorefloor1_3630(11456, 1056), 3);
    add_background_object(create_fdcorefloor3_3626(11456, 1088), 3);
    add_background_object(create_fdcorefloor5_3634(11136, 928), 3);
    add_background_object(create_fdcorefloor1_3630(11072, 928), 3);
    add_background_object(create_fdcorefloor2_3623(11136, 960), 3);
    add_background_object(create_fdcorefloor2_3623(11136, 1024), 3);
    add_background_object(create_fdcorefloor2_3623(11136, 1088), 3);
    add_background_object(create_fdcorefloor2_3623(11136, 1152), 3);
    add_background_object(create_fdcorefloor2_3623(11136, 1216), 3);
    add_background_object(create_fdcorefloor9_3642(11136, 1248), 3);
    add_background_object(create_fdcorefloor1_3630(11168, 1248), 3);
    add_background_object(create_fdcorefloor1_3630(11232, 1248), 3);
    add_background_object(create_fdcorefloor1_3630(11296, 1248), 3);
    add_background_object(create_fdcorefloor1_3630(11360, 1248), 3);
    add_background_object(create_fdcorefloor1_3630(11424, 1248), 3);
    add_background_object(create_fdcorefloor1_3630(11488, 1248), 3);
    add_background_object(create_fdcorefloor1_3630(11520, 1056), 3);
    add_background_object(create_fdcorefloor3_3626(11520, 1088), 3);
    add_background_object(create_fdcore1_3621(10880, 960), 3);
    add_background_object(create_fdcore2_3625(11008, 1152), 3);
    add_background_object(create_fdcore1_3621(11008, 1280), 3);
    add_background_object(create_fdcore2_3625(11136, 1280), 3);
    add_background_object(create_fdcore1_3621(11264, 1280), 3);
    add_background_object(create_fdcore2_3625(11392, 1280), 3);
    add_background_object(create_fdcore1_3621(11520, 1280), 3);
    add_background_object(create_fdcorefloor1_3630(11552, 1248), 3);
    add_background_object(create_fdcorefloor1_3630(11008, 928), 3);
    add_background_object(create_fdcorefloor1_3630(11008, 736), 3);
    add_background_object(create_fdcorefloor3_3626(11008, 832), 3);
    add_background_object(create_fdcore2_3625(10752, 960), 3);
    add_background_object(create_fdcore1_3621(10752, 1088), 3);
    add_background_object(create_fdcore2_3625(10880, 1280), 3);
    add_background_object(create_fdcore4_3622(10880, 1216), 3);
    add_background_object(create_fdcore4_3622(10944, 1216), 3);
    add_background_object(create_fdcore4_3622(11008, 1088), 3);
    add_background_object(create_fdcore4_3622(11072, 1088), 3);
    add_background_object(create_fdcorefloor1_3630(10944, 928), 3);
    add_background_object(create_fdcorefloor1_3630(10880, 928), 3);
    add_background_object(create_fdcorefloor7_3637(11104, 640), 3);
    add_background_object(create_fdcore2_3625(11136, 512), 3);
    add_background_object(create_fdcorefloor4_3624(10976, 768), 3);
    add_background_object(create_fdcorefloor4_3624(11104, 576), 3);
    add_background_object(create_fdcorefloor4_3624(11104, 512), 3);
    add_background_object(create_fdcore1_3621(11328, 512), 3);
    add_background_object(create_fdcore1_3621(11136, 384), 3);
    add_background_object(create_fdcore2_3625(11264, 384), 3);
    add_background_object(create_fdcorefloor2_3623(11680, 512), 3);
    add_background_object(create_fdcorefloor2_3623(11680, 448), 3);
    add_background_object(create_fdcorefloor2_3623(11680, 384), 3);
    add_background_object(create_fdcorefloor4_3624(11104, 448), 3);
    add_background_object(create_fdcorefloor4_3624(11104, 384), 3);
    add_background_object(create_fdcorefloor2_3623(11680, 320), 3);
    add_background_object(create_fdcore4_3622(11392, 448), 3);
    add_background_object(create_fdcore4_3622(11392, 384), 3);
    add_background_object(create_fdcore4_3622(11264, 576), 3);
    add_background_object(create_fdcore4_3622(11264, 512), 3);
    add_background_object(create_fdcorefloor8_3636(10976, 736), 3);
    add_background_object(create_fdcorefloor7_3637(10976, 832), 3);
    add_background_object(create_fdcore1_3621(10880, 1408), 3);
    add_background_object(create_fdcore2_3625(11008, 1408), 3);
    add_background_object(create_fdcore1_3621(11136, 1408), 3);
    add_background_object(create_fdcore2_3625(11264, 1408), 3);
    add_background_object(create_fdcore1_3621(11392, 1408), 3);
    add_background_object(create_fdcore2_3625(11520, 1408), 3);
    add_background_object(create_fdcore1_3621(12152, 1696), 3);
    add_background_object(create_fdcore2_3625(12152, 1696), 3);
    add_background_object(create_fdcore3_3638(12152, 1696), 3);
    add_background_object(create_fdcore4_3622(12152, 1696), 3);
    add_background_object(create_fdcore5_3629(12216, 1760), 3);
    add_background_object(create_fdcore6_3627(12152, 1760), 3);
    add_background_object(create_fdcore7_3628(12152, 1696), 3);
    add_background_object(create_fdcoreback1_3613(12024, 1696), 3);
    add_background_object(create_fdcoreback2_3614(12080, 1696), 3);
    add_background_object(create_fdcorefloor1_3630(12024, 1664), 3);
    add_background_object(create_fdcorefloor2_3623(12088, 1632), 3);
    add_background_object(create_fdcorefloor3_3626(12024, 1632), 3);
    add_background_object(create_fdcorefloor4_3624(12120, 1632), 3);
    add_background_object(create_fdcorefloor5_3634(12184, 1632), 3);
    add_background_object(create_fdcorefloor6_3635(12184, 1664), 3);
    add_background_object(create_fdcorefloor7_3637(12152, 1664), 3);
    add_background_object(create_fdcorefloor8_3636(12152, 1632), 3);
    add_background_object(create_fdcorefloor9_3642(12216, 1664), 3);
    add_background_object(create_fdcoreloop1_3643(12024, 1696), 3);
    add_background_object(create_fdcoreloop2_3620(12024, 1696), 3);
    add_background_object(create_fdcoreloop3_3644(12152, 1696), 3);
    add_background_object(create_fdcoreloop4_3646(12024, 1696), 3);
    add_background_object(create_fdcoreloop5_3647(12024, 1696), 3);
    add_background_object(create_fdcoreslope1_3631(12024, 1824), 3);
    add_background_object(create_fdcoreslope2_3639(12120, 1824), 3);
    add_background_object(create_fdcoreslope3_3632(12024, 1824), 3);
    add_background_object(create_fdcoreslope4_3640(12120, 1824), 3);
    add_background_object(create_fdcoreslope5_3633(12216, 1824), 3);
    add_background_object(create_fdcoreslope6_3641(12216, 1824), 3);
    add_background_object(create_fdfloor1_3585(11960, 1632), 3);
    add_background_object(create_fdcore1_3621(128, 128), 3);
    add_background_object(create_fdcore1_3621(0, 256), 3);
    add_background_object(create_fdcorefloor3_3626(192, 384), 3);
    add_background_object(create_fdcorefloor3_3626(128, 384), 3);
    add_background_object(create_fdcorefloor3_3626(64, 384), 3);
    add_background_object(create_fdcorefloor3_3626(256, 384), 3);
    add_background_object(create_fdcorefloor3_3626(320, 384), 3);
    add_background_object(create_fdcore2_3625(128, 256), 3);
    add_background_object(create_fdcore2_3625(0, 128), 3);
    add_background_object(create_fdcorefloor3_3626(0, 384), 3);
    add_background_object(create_fdcore1_3621(256, 256), 3);
    add_background_object(create_fdcore2_3625(256, 128), 3);
    add_background_object(create_fdcore1_3621(0, 0), 3);
    add_background_object(create_fdcore2_3625(128, 0), 3);
    add_background_object(create_fdcore1_3621(256, 0), 3);
    add_background_object(create_fdcore1_3621(384, 128), 3);
    add_background_object(create_fdcorefloor3_3626(448, 384), 3);
    add_background_object(create_fdcorefloor3_3626(384, 384), 3);
    add_background_object(create_fdcorefloor3_3626(512, 384), 3);
    add_background_object(create_fdcorefloor3_3626(576, 384), 3);
    add_background_object(create_fdcore2_3625(384, 256), 3);
    add_background_object(create_fdcore1_3621(512, 256), 3);
    add_background_object(create_fdcore2_3625(512, 128), 3);
    add_background_object(create_fdcore2_3625(384, 0), 3);
    add_background_object(create_fdcore1_3621(512, 0), 3);
    add_background_object(create_fdcorefloor1_3630(384, 672), 3);
    add_background_object(create_fdcorefloor1_3630(448, 672), 3);
    add_background_object(create_fdcore1_3621(384, 704), 3);
    add_background_object(create_fdcorefloor3_3626(448, 960), 3);
    add_background_object(create_fdcorefloor3_3626(384, 960), 3);
    add_background_object(create_fdcorefloor3_3626(512, 960), 3);
    add_background_object(create_fdcorefloor3_3626(576, 960), 3);
    add_background_object(create_fdcore2_3625(384, 832), 3);
    add_background_object(create_fdcore1_3621(512, 832), 3);
    add_background_object(create_fdcore2_3625(512, 704), 3);
    add_background_object(create_fdcorefloor1_3630(512, 672), 3);
    add_background_object(create_fdcorefloor1_3630(576, 672), 3);
    add_background_object(create_fdcore1_3621(640, 128), 3);
    add_background_object(create_fdcorefloor3_3626(704, 384), 3);
    add_background_object(create_fdcorefloor3_3626(640, 384), 3);
    add_background_object(create_fdcorefloor3_3626(768, 384), 3);
    add_background_object(create_fdcorefloor3_3626(832, 384), 3);
    add_background_object(create_fdcore2_3625(640, 256), 3);
    add_background_object(create_fdcore1_3621(768, 256), 3);
    add_background_object(create_fdcore2_3625(768, 128), 3);
    add_background_object(create_fdcore2_3625(640, 0), 3);
    add_background_object(create_fdcore1_3621(768, 0), 3);
    add_background_object(create_fdcorefloor1_3630(640, 672), 3);
    add_background_object(create_fdcorefloor1_3630(704, 672), 3);
    add_background_object(create_fdcore1_3621(640, 704), 3);
    add_background_object(create_fdcorefloor3_3626(704, 960), 3);
    add_background_object(create_fdcorefloor3_3626(640, 960), 3);
    add_background_object(create_fdcorefloor3_3626(768, 960), 3);
    add_background_object(create_fdcorefloor3_3626(832, 960), 3);
    add_background_object(create_fdcore2_3625(640, 832), 3);
    add_background_object(create_fdcore1_3621(768, 832), 3);
    add_background_object(create_fdcore2_3625(768, 704), 3);
    add_background_object(create_fdcorefloor1_3630(768, 672), 3);
    add_background_object(create_fdcorefloor1_3630(832, 672), 3);
    add_background_object(create_fdcore1_3621(896, 128), 3);
    add_background_object(create_fdcorefloor3_3626(960, 384), 3);
    add_background_object(create_fdcorefloor3_3626(896, 384), 3);
    add_background_object(create_fdcorefloor3_3626(1024, 384), 3);
    add_background_object(create_fdcorefloor3_3626(1088, 384), 3);
    add_background_object(create_fdcore2_3625(896, 256), 3);
    add_background_object(create_fdcore1_3621(1024, 256), 3);
    add_background_object(create_fdcore2_3625(1024, 128), 3);
    add_background_object(create_fdcore2_3625(896, 0), 3);
    add_background_object(create_fdcore1_3621(1024, 0), 3);
    add_background_object(create_fdcorefloor1_3630(896, 672), 3);
    add_background_object(create_fdcorefloor1_3630(960, 672), 3);
    add_background_object(create_fdcore1_3621(896, 704), 3);
    add_background_object(create_fdcorefloor3_3626(960, 960), 3);
    add_background_object(create_fdcorefloor3_3626(896, 960), 3);
    add_background_object(create_fdcorefloor3_3626(1024, 960), 3);
    add_background_object(create_fdcorefloor3_3626(1088, 960), 3);
    add_background_object(create_fdcore2_3625(896, 832), 3);
    add_background_object(create_fdcore1_3621(1024, 832), 3);
    add_background_object(create_fdcore2_3625(1024, 704), 3);
    add_background_object(create_fdcorefloor1_3630(1024, 672), 3);
    add_background_object(create_fdcorefloor1_3630(1088, 672), 3);
    add_background_object(create_fdcore1_3621(1152, 128), 3);
    add_background_object(create_fdcorefloor3_3626(1216, 384), 3);
    add_background_object(create_fdcorefloor3_3626(1152, 384), 3);
    add_background_object(create_fdcorefloor3_3626(1280, 384), 3);
    add_background_object(create_fdcorefloor3_3626(1344, 384), 3);
    add_background_object(create_fdcore2_3625(1152, 256), 3);
    add_background_object(create_fdcore1_3621(1280, 256), 3);
    add_background_object(create_fdcore2_3625(1280, 128), 3);
    add_background_object(create_fdcore2_3625(1152, 0), 3);
    add_background_object(create_fdcore1_3621(1280, 0), 3);
    add_background_object(create_fdcorefloor1_3630(1152, 672), 3);
    add_background_object(create_fdcorefloor1_3630(1216, 672), 3);
    add_background_object(create_fdcore1_3621(1152, 704), 3);
    add_background_object(create_fdcorefloor3_3626(1216, 960), 3);
    add_background_object(create_fdcorefloor3_3626(1152, 960), 3);
    add_background_object(create_fdcorefloor3_3626(1280, 960), 3);
    add_background_object(create_fdcorefloor3_3626(1344, 960), 3);
    add_background_object(create_fdcore2_3625(1152, 832), 3);
    add_background_object(create_fdcore1_3621(1280, 832), 3);
    add_background_object(create_fdcore2_3625(1280, 704), 3);
    add_background_object(create_fdcorefloor1_3630(1280, 672), 3);
    add_background_object(create_fdcorefloor1_3630(1344, 672), 3);
    add_background_object(create_fdcore1_3621(1408, 128), 3);
    add_background_object(create_fdcorefloor3_3626(1472, 352), 3);
    add_background_object(create_fdcorefloor3_3626(1408, 384), 3);
    add_background_object(create_fdcorefloor3_3626(1536, 352), 3);
    add_background_object(create_fdcorefloor3_3626(1600, 384), 3);
    add_background_object(create_fdcore2_3625(1536, 128), 3);
    add_background_object(create_fdcore2_3625(1408, 0), 3);
    add_background_object(create_fdcore1_3621(1536, 0), 3);
    add_background_object(create_fdcorefloor1_3630(1408, 672), 3);
    add_background_object(create_fdcorefloor1_3630(1472, 672), 3);
    add_background_object(create_fdcore1_3621(1408, 704), 3);
    add_background_object(create_fdcorefloor3_3626(1472, 960), 3);
    add_background_object(create_fdcorefloor3_3626(1408, 960), 3);
    add_background_object(create_fdcorefloor3_3626(1536, 960), 3);
    add_background_object(create_fdcorefloor3_3626(1600, 960), 3);
    add_background_object(create_fdcore2_3625(1408, 832), 3);
    add_background_object(create_fdcore1_3621(1536, 832), 3);
    add_background_object(create_fdcore2_3625(1536, 704), 3);
    add_background_object(create_fdcorefloor1_3630(1536, 672), 3);
    add_background_object(create_fdcorefloor1_3630(1600, 672), 3);
    add_background_object(create_fdcore1_3621(1664, 128), 3);
    add_background_object(create_fdcorefloor3_3626(1728, 384), 3);
    add_background_object(create_fdcorefloor3_3626(1664, 384), 3);
    add_background_object(create_fdcorefloor3_3626(1792, 384), 3);
    add_background_object(create_fdcorefloor3_3626(1856, 384), 3);
    add_background_object(create_fdcore2_3625(1664, 256), 3);
    add_background_object(create_fdcore1_3621(1792, 256), 3);
    add_background_object(create_fdcore2_3625(1792, 128), 3);
    add_background_object(create_fdcore2_3625(1664, 0), 3);
    add_background_object(create_fdcore1_3621(1792, 0), 3);
    add_background_object(create_fdcorefloor1_3630(1664, 672), 3);
    add_background_object(create_fdcorefloor1_3630(1728, 672), 3);
    add_background_object(create_fdcore1_3621(1664, 704), 3);
    add_background_object(create_fdcorefloor3_3626(1728, 960), 3);
    add_background_object(create_fdcorefloor3_3626(1664, 960), 3);
    add_background_object(create_fdcorefloor3_3626(1792, 960), 3);
    add_background_object(create_fdcorefloor3_3626(1856, 960), 3);
    add_background_object(create_fdcore2_3625(1664, 832), 3);
    add_background_object(create_fdcore1_3621(1792, 832), 3);
    add_background_object(create_fdcore2_3625(1792, 704), 3);
    add_background_object(create_fdcorefloor1_3630(1792, 672), 3);
    add_background_object(create_fdcorefloor1_3630(1856, 672), 3);
    add_background_object(create_fdcore1_3621(1920, 128), 3);
    add_background_object(create_fdcorefloor3_3626(1984, 384), 3);
    add_background_object(create_fdcorefloor3_3626(1920, 384), 3);
    add_background_object(create_fdcorefloor3_3626(2048, 384), 3);
    add_background_object(create_fdcorefloor3_3626(2112, 384), 3);
    add_background_object(create_fdcore2_3625(1920, 256), 3);
    add_background_object(create_fdcore1_3621(2048, 256), 3);
    add_background_object(create_fdcore2_3625(2048, 128), 3);
    add_background_object(create_fdcore2_3625(1920, 0), 3);
    add_background_object(create_fdcore1_3621(2048, 0), 3);
    add_background_object(create_fdcorefloor1_3630(1920, 672), 3);
    add_background_object(create_fdcorefloor1_3630(1984, 672), 3);
    add_background_object(create_fdcore1_3621(1920, 704), 3);
    add_background_object(create_fdcorefloor3_3626(1984, 960), 3);
    add_background_object(create_fdcorefloor3_3626(1920, 960), 3);
    add_background_object(create_fdcorefloor3_3626(2048, 960), 3);
    add_background_object(create_fdcorefloor3_3626(2112, 960), 3);
    add_background_object(create_fdcore2_3625(1920, 832), 3);
    add_background_object(create_fdcore1_3621(2048, 832), 3);
    add_background_object(create_fdcore2_3625(2048, 704), 3);
    add_background_object(create_fdcorefloor1_3630(2048, 672), 3);
    add_background_object(create_fdcorefloor1_3630(2112, 672), 3);
    add_background_object(create_fdcore1_3621(2176, 128), 3);
    add_background_object(create_fdcorefloor3_3626(2240, 384), 3);
    add_background_object(create_fdcorefloor3_3626(2176, 384), 3);
    add_background_object(create_fdcorefloor3_3626(2304, 384), 3);
    add_background_object(create_fdcorefloor3_3626(2368, 384), 3);
    add_background_object(create_fdcore2_3625(2176, 256), 3);
    add_background_object(create_fdcore1_3621(2304, 256), 3);
    add_background_object(create_fdcore2_3625(2304, 128), 3);
    add_background_object(create_fdcore2_3625(2176, 0), 3);
    add_background_object(create_fdcore1_3621(2304, 0), 3);
    add_background_object(create_fdcore1_3621(2432, 128), 3);
    add_background_object(create_fdcorefloor3_3626(2496, 384), 3);
    add_background_object(create_fdcorefloor3_3626(2432, 384), 3);
    add_background_object(create_fdcorefloor3_3626(2560, 384), 3);
    add_background_object(create_fdcorefloor3_3626(2624, 384), 3);
    add_background_object(create_fdcore2_3625(2432, 256), 3);
    add_background_object(create_fdcore1_3621(2560, 256), 3);
    add_background_object(create_fdcore2_3625(2560, 128), 3);
    add_background_object(create_fdcore2_3625(2432, 0), 3);
    add_background_object(create_fdcore1_3621(2560, 0), 3);
    add_background_object(create_fdcore1_3621(2688, 128), 3);
    add_background_object(create_fdcorefloor3_3626(2752, 384), 3);
    add_background_object(create_fdcorefloor3_3626(2688, 384), 3);
    add_background_object(create_fdcorefloor3_3626(2816, 384), 3);
    add_background_object(create_fdcorefloor3_3626(2880, 384), 3);
    add_background_object(create_fdcore2_3625(2688, 256), 3);
    add_background_object(create_fdcore1_3621(2816, 256), 3);
    add_background_object(create_fdcore2_3625(2816, 128), 3);
    add_background_object(create_fdcore2_3625(2688, 0), 3);
    add_background_object(create_fdcore1_3621(2816, 0), 3);
    add_background_object(create_fdcorefloor1_3630(2176, 672), 3);
    add_background_object(create_fdcorefloor1_3630(2240, 672), 3);
    add_background_object(create_fdcore1_3621(2176, 704), 3);
    add_background_object(create_fdcorefloor3_3626(2240, 960), 3);
    add_background_object(create_fdcorefloor3_3626(2176, 960), 3);
    add_background_object(create_fdcorefloor3_3626(2304, 960), 3);
    add_background_object(create_fdcorefloor3_3626(2368, 960), 3);
    add_background_object(create_fdcore2_3625(2176, 832), 3);
    add_background_object(create_fdcore1_3621(2304, 832), 3);
    add_background_object(create_fdcore2_3625(2304, 704), 3);
    add_background_object(create_fdcorefloor1_3630(2304, 672), 3);
    add_background_object(create_fdcorefloor1_3630(2368, 672), 3);
    add_background_object(create_fdcorefloor1_3630(2432, 672), 3);
    add_background_object(create_fdcorefloor1_3630(2496, 672), 3);
    add_background_object(create_fdcore1_3621(2432, 704), 3);
    add_background_object(create_fdcorefloor3_3626(2496, 960), 3);
    add_background_object(create_fdcorefloor3_3626(2432, 960), 3);
    add_background_object(create_fdcorefloor3_3626(2560, 960), 3);
    add_background_object(create_fdcorefloor3_3626(2624, 960), 3);
    add_background_object(create_fdcore2_3625(2432, 832), 3);
    add_background_object(create_fdcore1_3621(2560, 832), 3);
    add_background_object(create_fdcore2_3625(2560, 704), 3);
    add_background_object(create_fdcorefloor1_3630(2560, 672), 3);
    add_background_object(create_fdcorefloor1_3630(2624, 672), 3);
    add_background_object(create_fdcorefloor1_3630(2688, 672), 3);
    add_background_object(create_fdcorefloor1_3630(2752, 672), 3);
    add_background_object(create_fdcore1_3621(2688, 704), 3);
    add_background_object(create_fdcorefloor3_3626(2752, 960), 3);
    add_background_object(create_fdcorefloor3_3626(2688, 960), 3);
    add_background_object(create_fdcorefloor3_3626(2816, 960), 3);
    add_background_object(create_fdcorefloor3_3626(2880, 960), 3);
    add_background_object(create_fdcore2_3625(2688, 832), 3);
    add_background_object(create_fdcore1_3621(2816, 832), 3);
    add_background_object(create_fdcore2_3625(2816, 704), 3);
    add_background_object(create_fdcorefloor1_3630(2816, 672), 3);
    add_background_object(create_fdcorefloor1_3630(2880, 672), 3);
    add_background_object(create_fdcore1_3621(2944, 128), 3);
    add_background_object(create_fdcorefloor3_3626(3008, 384), 3);
    add_background_object(create_fdcorefloor3_3626(2944, 384), 3);
    add_background_object(create_fdcorefloor3_3626(3072, 384), 3);
    add_background_object(create_fdcorefloor3_3626(3136, 384), 3);
    add_background_object(create_fdcore2_3625(2944, 256), 3);
    add_background_object(create_fdcore1_3621(3072, 256), 3);
    add_background_object(create_fdcore2_3625(3072, 128), 3);
    add_background_object(create_fdcore2_3625(2944, 0), 3);
    add_background_object(create_fdcore1_3621(3072, 0), 3);
    add_background_object(create_fdcore1_3621(3200, 128), 3);
    add_background_object(create_fdcorefloor3_3626(3264, 384), 3);
    add_background_object(create_fdcorefloor3_3626(3200, 384), 3);
    add_background_object(create_fdcorefloor3_3626(3328, 384), 3);
    add_background_object(create_fdcorefloor3_3626(3392, 384), 3);
    add_background_object(create_fdcore2_3625(3200, 256), 3);
    add_background_object(create_fdcore1_3621(3328, 256), 3);
    add_background_object(create_fdcore2_3625(3328, 128), 3);
    add_background_object(create_fdcore2_3625(3200, 0), 3);
    add_background_object(create_fdcore1_3621(3328, 0), 3);
    add_background_object(create_fdcore1_3621(3456, 128), 3);
    add_background_object(create_fdcorefloor3_3626(3520, 384), 3);
    add_background_object(create_fdcorefloor3_3626(3456, 384), 3);
    add_background_object(create_fdcorefloor3_3626(3584, 384), 3);
    add_background_object(create_fdcorefloor3_3626(3648, 384), 3);
    add_background_object(create_fdcore2_3625(3456, 256), 3);
    add_background_object(create_fdcore1_3621(3584, 256), 3);
    add_background_object(create_fdcore2_3625(3584, 128), 3);
    add_background_object(create_fdcore2_3625(3456, 0), 3);
    add_background_object(create_fdcore1_3621(3584, 0), 3);
    add_background_object(create_fdcorefloor1_3630(2944, 672), 3);
    add_background_object(create_fdcorefloor1_3630(3008, 672), 3);
    add_background_object(create_fdcore1_3621(2944, 704), 3);
    add_background_object(create_fdcorefloor3_3626(3008, 960), 3);
    add_background_object(create_fdcorefloor3_3626(2944, 960), 3);
    add_background_object(create_fdcorefloor3_3626(3072, 960), 3);
    add_background_object(create_fdcorefloor3_3626(3136, 960), 3);
    add_background_object(create_fdcore2_3625(2944, 832), 3);
    add_background_object(create_fdcore1_3621(3072, 832), 3);
    add_background_object(create_fdcore2_3625(3072, 704), 3);
    add_background_object(create_fdcorefloor1_3630(3072, 672), 3);
    add_background_object(create_fdcorefloor1_3630(3136, 672), 3);
    add_background_object(create_fdcorefloor1_3630(3200, 672), 3);
    add_background_object(create_fdcorefloor1_3630(3264, 672), 3);
    add_background_object(create_fdcore1_3621(3200, 704), 3);
    add_background_object(create_fdcorefloor3_3626(3264, 960), 3);
    add_background_object(create_fdcorefloor3_3626(3200, 960), 3);
    add_background_object(create_fdcorefloor3_3626(3328, 960), 3);
    add_background_object(create_fdcorefloor3_3626(3392, 960), 3);
    add_background_object(create_fdcore2_3625(3200, 832), 3);
    add_background_object(create_fdcore1_3621(3328, 832), 3);
    add_background_object(create_fdcore2_3625(3328, 704), 3);
    add_background_object(create_fdcorefloor1_3630(3328, 672), 3);
    add_background_object(create_fdcorefloor1_3630(3392, 672), 3);
    add_background_object(create_fdcorefloor1_3630(3456, 672), 3);
    add_background_object(create_fdcorefloor1_3630(3520, 672), 3);
    add_background_object(create_fdcore1_3621(3456, 704), 3);
    add_background_object(create_fdcorefloor3_3626(3520, 960), 3);
    add_background_object(create_fdcorefloor3_3626(3456, 960), 3);
    add_background_object(create_fdcorefloor3_3626(3584, 960), 3);
    add_background_object(create_fdcorefloor3_3626(3648, 960), 3);
    add_background_object(create_fdcore2_3625(3456, 832), 3);
    add_background_object(create_fdcore1_3621(3584, 832), 3);
    add_background_object(create_fdcore2_3625(3584, 704), 3);
    add_background_object(create_fdcorefloor1_3630(3584, 672), 3);
    add_background_object(create_fdcorefloor1_3630(3648, 672), 3);
    add_background_object(create_fdcore1_3621(3712, 128), 3);
    add_background_object(create_fdcorefloor3_3626(3776, 384), 3);
    add_background_object(create_fdcorefloor3_3626(3712, 384), 3);
    add_background_object(create_fdcorefloor3_3626(3840, 384), 3);
    add_background_object(create_fdcorefloor3_3626(3904, 384), 3);
    add_background_object(create_fdcore2_3625(3712, 256), 3);
    add_background_object(create_fdcore1_3621(3840, 256), 3);
    add_background_object(create_fdcore2_3625(3840, 128), 3);
    add_background_object(create_fdcore2_3625(3712, 0), 3);
    add_background_object(create_fdcore1_3621(3840, 0), 3);
    add_background_object(create_fdcore1_3621(3968, 128), 3);
    add_background_object(create_fdcorefloor3_3626(4032, 384), 3);
    add_background_object(create_fdcorefloor3_3626(3968, 384), 3);
    add_background_object(create_fdcorefloor3_3626(4096, 384), 3);
    add_background_object(create_fdcorefloor3_3626(4160, 384), 3);
    add_background_object(create_fdcore2_3625(3968, 256), 3);
    add_background_object(create_fdcore1_3621(4096, 256), 3);
    add_background_object(create_fdcore2_3625(4096, 128), 3);
    add_background_object(create_fdcore2_3625(3968, 0), 3);
    add_background_object(create_fdcore1_3621(4096, 0), 3);
    add_background_object(create_fdcore1_3621(4224, 128), 3);
    add_background_object(create_fdcorefloor3_3626(4224, 384), 3);
    add_background_object(create_fdcore2_3625(4224, 256), 3);
    add_background_object(create_fdcore1_3621(4352, 256), 3);
    add_background_object(create_fdcore2_3625(4352, 128), 3);
    add_background_object(create_fdcore2_3625(4224, 0), 3);
    add_background_object(create_fdcore1_3621(4352, 0), 3);
    add_background_object(create_fdcorefloor1_3630(3712, 672), 3);
    add_background_object(create_fdcorefloor1_3630(3776, 672), 3);
    add_background_object(create_fdcore1_3621(3712, 704), 3);
    add_background_object(create_fdcorefloor3_3626(3776, 960), 3);
    add_background_object(create_fdcorefloor3_3626(3712, 960), 3);
    add_background_object(create_fdcorefloor3_3626(3840, 960), 3);
    add_background_object(create_fdcorefloor3_3626(3904, 960), 3);
    add_background_object(create_fdcore2_3625(3712, 832), 3);
    add_background_object(create_fdcore1_3621(3840, 832), 3);
    add_background_object(create_fdcore2_3625(3840, 704), 3);
    add_background_object(create_fdcorefloor1_3630(3840, 672), 3);
    add_background_object(create_fdcorefloor1_3630(3904, 672), 3);
    add_background_object(create_fdcorefloor1_3630(3968, 672), 3);
    add_background_object(create_fdcorefloor1_3630(4032, 672), 3);
    add_background_object(create_fdcore1_3621(3968, 704), 3);
    add_background_object(create_fdcorefloor3_3626(4032, 960), 3);
    add_background_object(create_fdcorefloor3_3626(3968, 960), 3);
    add_background_object(create_fdcorefloor3_3626(4096, 960), 3);
    add_background_object(create_fdcorefloor3_3626(4160, 960), 3);
    add_background_object(create_fdcore2_3625(3968, 832), 3);
    add_background_object(create_fdcore1_3621(4096, 832), 3);
    add_background_object(create_fdcore2_3625(4096, 704), 3);
    add_background_object(create_fdcorefloor1_3630(4096, 608), 3);
    add_background_object(create_fdcorefloor1_3630(4160, 672), 3);
    add_background_object(create_fdcorefloor1_3630(4224, 672), 3);
    add_background_object(create_fdcorefloor1_3630(4288, 672), 3);
    add_background_object(create_fdcore1_3621(4224, 704), 3);
    add_background_object(create_fdcorefloor3_3626(4288, 960), 3);
    add_background_object(create_fdcorefloor3_3626(4224, 960), 3);
    add_background_object(create_fdcorefloor3_3626(4352, 960), 3);
    add_background_object(create_fdcorefloor3_3626(4416, 960), 3);
    add_background_object(create_fdcore2_3625(4224, 832), 3);
    add_background_object(create_fdcore1_3621(4352, 832), 3);
    add_background_object(create_fdcore2_3625(4352, 704), 3);
    add_background_object(create_fdcorefloor1_3630(4352, 672), 3);
    add_background_object(create_fdcorefloor1_3630(4416, 672), 3);
    add_background_object(create_fdcorefloor1_3630(4480, 672), 3);
    add_background_object(create_fdcorefloor1_3630(4544, 672), 3);
    add_background_object(create_fdcore1_3621(4480, 704), 3);
    add_background_object(create_fdcorefloor3_3626(4544, 960), 3);
    add_background_object(create_fdcorefloor3_3626(4480, 960), 3);
    add_background_object(create_fdcorefloor3_3626(4608, 960), 3);
    add_background_object(create_fdcorefloor3_3626(4672, 960), 3);
    add_background_object(create_fdcore2_3625(4480, 832), 3);
    add_background_object(create_fdcore1_3621(4608, 768), 3);
    add_background_object(create_fdcore2_3625(4608, 640), 3);
    add_background_object(create_fdcorefloor1_3630(4608, 608), 3);
    add_background_object(create_fdcorefloor1_3630(4672, 608), 3);
    add_background_object(create_fdcorefloor1_3630(4736, 608), 3);
    add_background_object(create_fdcorefloor1_3630(4800, 608), 3);
    add_background_object(create_fdcore1_3621(4736, 640), 3);
    add_background_object(create_fdcorefloor3_3626(4800, 960), 3);
    add_background_object(create_fdcorefloor3_3626(4736, 960), 3);
    add_background_object(create_fdcorefloor3_3626(4864, 960), 3);
    add_background_object(create_fdcorefloor3_3626(4928, 960), 3);
    add_background_object(create_fdcore2_3625(4736, 768), 3);
    add_background_object(create_fdcore1_3621(4864, 832), 3);
    add_background_object(create_fdcore2_3625(4864, 704), 3);
    add_background_object(create_fdcorefloor1_3630(4864, 672), 3);
    add_background_object(create_fdcorefloor1_3630(4928, 672), 3);
    add_background_object(create_fdcorefloor1_3630(4992, 672), 3);
    add_background_object(create_fdcorefloor1_3630(5056, 672), 3);
    add_background_object(create_fdcore1_3621(4992, 704), 3);
    add_background_object(create_fdcorefloor3_3626(5056, 960), 3);
    add_background_object(create_fdcorefloor3_3626(4992, 960), 3);
    add_background_object(create_fdcorefloor3_3626(5120, 960), 3);
    add_background_object(create_fdcorefloor3_3626(5184, 960), 3);
    add_background_object(create_fdcore2_3625(4992, 832), 3);
    add_background_object(create_fdcore1_3621(5120, 832), 3);
    add_background_object(create_fdcore2_3625(5120, 704), 3);
    add_background_object(create_fdcorefloor1_3630(5120, 672), 3);
    add_background_object(create_fdcorefloor1_3630(5184, 672), 3);
    add_background_object(create_fdcorefloor1_3630(5248, 672), 3);
    add_background_object(create_fdcorefloor1_3630(5312, 672), 3);
    add_background_object(create_fdcore1_3621(5248, 704), 3);
    add_background_object(create_fdcorefloor3_3626(5312, 960), 3);
    add_background_object(create_fdcorefloor3_3626(5248, 960), 3);
    add_background_object(create_fdcorefloor3_3626(5376, 960), 3);
    add_background_object(create_fdcorefloor3_3626(5440, 960), 3);
    add_background_object(create_fdcore2_3625(5248, 832), 3);
    add_background_object(create_fdcore1_3621(5376, 832), 3);
    add_background_object(create_fdcore2_3625(5376, 704), 3);
    add_background_object(create_fdcorefloor1_3630(5376, 672), 3);
    add_background_object(create_fdcorefloor1_3630(5440, 672), 3);
    add_background_object(create_fdcorefloor1_3630(5504, 672), 3);
    add_background_object(create_fdcorefloor1_3630(5568, 672), 3);
    add_background_object(create_fdcore1_3621(5504, 704), 3);
    add_background_object(create_fdcorefloor3_3626(5568, 960), 3);
    add_background_object(create_fdcorefloor3_3626(5504, 960), 3);
    add_background_object(create_fdcorefloor3_3626(5632, 960), 3);
    add_background_object(create_fdcorefloor3_3626(5696, 960), 3);
    add_background_object(create_fdcore2_3625(5504, 832), 3);
    add_background_object(create_fdcore1_3621(5632, 832), 3);
    add_background_object(create_fdcore2_3625(5632, 704), 3);
    add_background_object(create_fdcorefloor1_3630(5632, 672), 3);
    add_background_object(create_fdcorefloor1_3630(5696, 672), 3);
    add_background_object(create_fdcorefloor1_3630(5760, 608), 3);
    add_background_object(create_fdcorefloor1_3630(5824, 608), 3);
    add_background_object(create_fdcore1_3621(5760, 640), 3);
    add_background_object(create_fdcorefloor3_3626(5824, 960), 3);
    add_background_object(create_fdcorefloor3_3626(5760, 960), 3);
    add_background_object(create_fdcorefloor3_3626(5888, 960), 3);
    add_background_object(create_fdcorefloor3_3626(5952, 960), 3);
    add_background_object(create_fdcore2_3625(5760, 768), 3);
    add_background_object(create_fdcore1_3621(5888, 832), 3);
    add_background_object(create_fdcore2_3625(5888, 704), 3);
    add_background_object(create_fdcorefloor1_3630(5888, 672), 3);
    add_background_object(create_fdcorefloor1_3630(5952, 672), 3);
    add_background_object(create_fdcorefloor1_3630(6016, 672), 3);
    add_background_object(create_fdcorefloor1_3630(6080, 672), 3);
    add_background_object(create_fdcore1_3621(6016, 704), 3);
    add_background_object(create_fdcorefloor3_3626(6080, 960), 3);
    add_background_object(create_fdcorefloor3_3626(6016, 960), 3);
    add_background_object(create_fdcorefloor3_3626(6144, 960), 3);
    add_background_object(create_fdcorefloor3_3626(6208, 960), 3);
    add_background_object(create_fdcore2_3625(6016, 832), 3);
    add_background_object(create_fdcore1_3621(6144, 832), 3);
    add_background_object(create_fdcore2_3625(6144, 704), 3);
    add_background_object(create_fdcorefloor1_3630(6144, 672), 3);
    add_background_object(create_fdcorefloor1_3630(6208, 672), 3);
    add_background_object(create_fdcorefloor1_3630(6272, 672), 3);
    add_background_object(create_fdcorefloor1_3630(6336, 672), 3);
    add_background_object(create_fdcore1_3621(6272, 704), 3);
    add_background_object(create_fdcorefloor3_3626(6336, 960), 3);
    add_background_object(create_fdcorefloor3_3626(6272, 960), 3);
    add_background_object(create_fdcorefloor3_3626(6400, 960), 3);
    add_background_object(create_fdcorefloor3_3626(6464, 960), 3);
    add_background_object(create_fdcore2_3625(6272, 832), 3);
    add_background_object(create_fdcore1_3621(6400, 832), 3);
    add_background_object(create_fdcore2_3625(6400, 704), 3);
    add_background_object(create_fdcorefloor1_3630(6400, 672), 3);
    add_background_object(create_fdcorefloor1_3630(6464, 672), 3);
    add_background_object(create_fdcorefloor1_3630(6528, 672), 3);
    add_background_object(create_fdcorefloor1_3630(6592, 672), 3);
    add_background_object(create_fdcore1_3621(6528, 704), 3);
    add_background_object(create_fdcorefloor3_3626(6592, 960), 3);
    add_background_object(create_fdcorefloor3_3626(6528, 960), 3);
    add_background_object(create_fdcorefloor3_3626(6656, 960), 3);
    add_background_object(create_fdcorefloor3_3626(6720, 960), 3);
    add_background_object(create_fdcore2_3625(6528, 832), 3);
    add_background_object(create_fdcore1_3621(6656, 832), 3);
    add_background_object(create_fdcore2_3625(6656, 704), 3);
    add_background_object(create_fdcorefloor1_3630(6656, 672), 3);
    add_background_object(create_fdcorefloor1_3630(6720, 672), 3);
    add_background_object(create_fdcorefloor1_3630(6784, 672), 3);
    add_background_object(create_fdcorefloor1_3630(6848, 672), 3);
    add_background_object(create_fdcore1_3621(6784, 704), 3);
    add_background_object(create_fdcorefloor3_3626(6848, 960), 3);
    add_background_object(create_fdcorefloor3_3626(6784, 960), 3);
    add_background_object(create_fdcorefloor3_3626(6912, 960), 3);
    add_background_object(create_fdcorefloor3_3626(6976, 960), 3);
    add_background_object(create_fdcore2_3625(6784, 832), 3);
    add_background_object(create_fdcore1_3621(6912, 832), 3);
    add_background_object(create_fdcore2_3625(6912, 704), 3);
    add_background_object(create_fdcorefloor1_3630(6912, 672), 3);
    add_background_object(create_fdcorefloor1_3630(6976, 672), 3);
    add_background_object(create_fdcore1_3621(4480, 128), 3);
    add_background_object(create_fdcorefloor3_3626(4544, 384), 3);
    add_background_object(create_fdcorefloor3_3626(4480, 384), 3);
    add_background_object(create_fdcorefloor3_3626(4608, 384), 3);
    add_background_object(create_fdcorefloor3_3626(4672, 384), 3);
    add_background_object(create_fdcore2_3625(4480, 256), 3);
    add_background_object(create_fdcore1_3621(4608, 256), 3);
    add_background_object(create_fdcore2_3625(4608, 128), 3);
    add_background_object(create_fdcore2_3625(4480, 0), 3);
    add_background_object(create_fdcore1_3621(4608, 0), 3);
    add_background_object(create_fdcore1_3621(4736, 128), 3);
    add_background_object(create_fdcorefloor3_3626(4800, 384), 3);
    add_background_object(create_fdcorefloor3_3626(4736, 384), 3);
    add_background_object(create_fdcorefloor3_3626(4864, 384), 3);
    add_background_object(create_fdcorefloor3_3626(4928, 384), 3);
    add_background_object(create_fdcore2_3625(4736, 256), 3);
    add_background_object(create_fdcore1_3621(4864, 256), 3);
    add_background_object(create_fdcore2_3625(4864, 128), 3);
    add_background_object(create_fdcore2_3625(4736, 0), 3);
    add_background_object(create_fdcore1_3621(4864, 0), 3);
    add_background_object(create_fdcore1_3621(4992, 128), 3);
    add_background_object(create_fdcorefloor3_3626(5056, 384), 3);
    add_background_object(create_fdcorefloor3_3626(4992, 384), 3);
    add_background_object(create_fdcorefloor3_3626(5120, 384), 3);
    add_background_object(create_fdcorefloor3_3626(5184, 384), 3);
    add_background_object(create_fdcore2_3625(4992, 256), 3);
    add_background_object(create_fdcore1_3621(5120, 256), 3);
    add_background_object(create_fdcore2_3625(5120, 128), 3);
    add_background_object(create_fdcore2_3625(4992, 0), 3);
    add_background_object(create_fdcore1_3621(5120, 0), 3);
    add_background_object(create_fdcore1_3621(5248, 128), 3);
    add_background_object(create_fdcorefloor3_3626(5312, 384), 3);
    add_background_object(create_fdcorefloor3_3626(5248, 384), 3);
    add_background_object(create_fdcorefloor3_3626(5376, 384), 3);
    add_background_object(create_fdcorefloor3_3626(5440, 384), 3);
    add_background_object(create_fdcore2_3625(5248, 256), 3);
    add_background_object(create_fdcore1_3621(5376, 256), 3);
    add_background_object(create_fdcore2_3625(5376, 128), 3);
    add_background_object(create_fdcore2_3625(5248, 0), 3);
    add_background_object(create_fdcore1_3621(5376, 0), 3);
    add_background_object(create_fdcore1_3621(5504, 128), 3);
    add_background_object(create_fdcorefloor3_3626(5568, 384), 3);
    add_background_object(create_fdcorefloor3_3626(5504, 384), 3);
    add_background_object(create_fdcorefloor3_3626(5632, 384), 3);
    add_background_object(create_fdcorefloor3_3626(5696, 384), 3);
    add_background_object(create_fdcore2_3625(5504, 256), 3);
    add_background_object(create_fdcore1_3621(5632, 256), 3);
    add_background_object(create_fdcore2_3625(5632, 128), 3);
    add_background_object(create_fdcore2_3625(5504, 0), 3);
    add_background_object(create_fdcore1_3621(5632, 0), 3);
    add_background_object(create_fdcore1_3621(5760, 128), 3);
    add_background_object(create_fdcorefloor3_3626(5824, 384), 3);
    add_background_object(create_fdcorefloor3_3626(5760, 384), 3);
    add_background_object(create_fdcorefloor3_3626(5888, 384), 3);
    add_background_object(create_fdcorefloor3_3626(5952, 384), 3);
    add_background_object(create_fdcore2_3625(5760, 256), 3);
    add_background_object(create_fdcore1_3621(5888, 256), 3);
    add_background_object(create_fdcore2_3625(5888, 128), 3);
    add_background_object(create_fdcore2_3625(5760, 0), 3);
    add_background_object(create_fdcore1_3621(5888, 0), 3);
    add_background_object(create_fdcore1_3621(6016, 128), 3);
    add_background_object(create_fdcorefloor3_3626(6080, 384), 3);
    add_background_object(create_fdcorefloor3_3626(6016, 384), 3);
    add_background_object(create_fdcorefloor3_3626(6144, 384), 3);
    add_background_object(create_fdcorefloor3_3626(6208, 384), 3);
    add_background_object(create_fdcore2_3625(6016, 256), 3);
    add_background_object(create_fdcore1_3621(6144, 256), 3);
    add_background_object(create_fdcore2_3625(6144, 128), 3);
    add_background_object(create_fdcore2_3625(6016, 0), 3);
    add_background_object(create_fdcore1_3621(6144, 0), 3);
    add_background_object(create_fdcore1_3621(6272, 128), 3);
    add_background_object(create_fdcorefloor3_3626(6336, 384), 3);
    add_background_object(create_fdcorefloor3_3626(6272, 384), 3);
    add_background_object(create_fdcorefloor3_3626(6400, 384), 3);
    add_background_object(create_fdcorefloor3_3626(6464, 384), 3);
    add_background_object(create_fdcore2_3625(6272, 256), 3);
    add_background_object(create_fdcore1_3621(6400, 256), 3);
    add_background_object(create_fdcore2_3625(6400, 128), 3);
    add_background_object(create_fdcore2_3625(6272, 0), 3);
    add_background_object(create_fdcore1_3621(6400, 0), 3);
    add_background_object(create_fdcore1_3621(6528, 128), 3);
    add_background_object(create_fdcorefloor3_3626(6592, 384), 3);
    add_background_object(create_fdcorefloor3_3626(6528, 384), 3);
    add_background_object(create_fdcorefloor3_3626(6656, 384), 3);
    add_background_object(create_fdcorefloor3_3626(6720, 384), 3);
    add_background_object(create_fdcore2_3625(6528, 256), 3);
    add_background_object(create_fdcore1_3621(6656, 256), 3);
    add_background_object(create_fdcore2_3625(6656, 128), 3);
    add_background_object(create_fdcore2_3625(6528, 0), 3);
    add_background_object(create_fdcore1_3621(6656, 0), 3);
    add_background_object(create_fdcore1_3621(6784, 128), 3);
    add_background_object(create_fdcorefloor3_3626(6848, 384), 3);
    add_background_object(create_fdcorefloor3_3626(6784, 384), 3);
    add_background_object(create_fdcorefloor3_3626(6912, 384), 3);
    add_background_object(create_fdcorefloor3_3626(6976, 384), 3);
    add_background_object(create_fdcore2_3625(6784, 256), 3);
    add_background_object(create_fdcore1_3621(6912, 256), 3);
    add_background_object(create_fdcore2_3625(6912, 128), 3);
    add_background_object(create_fdcore2_3625(6784, 0), 3);
    add_background_object(create_fdcore1_3621(6912, 0), 3);
    add_background_object(create_fdcorefloor1_3630(7040, 672), 3);
    add_background_object(create_fdcorefloor1_3630(7104, 672), 3);
    add_background_object(create_fdcore1_3621(7040, 704), 3);
    add_background_object(create_fdcorefloor3_3626(7104, 960), 3);
    add_background_object(create_fdcorefloor3_3626(7040, 960), 3);
    add_background_object(create_fdcorefloor3_3626(7168, 960), 3);
    add_background_object(create_fdcorefloor3_3626(7232, 960), 3);
    add_background_object(create_fdcore2_3625(7040, 832), 3);
    add_background_object(create_fdcore1_3621(7168, 832), 3);
    add_background_object(create_fdcore2_3625(7168, 704), 3);
    add_background_object(create_fdcorefloor1_3630(7168, 672), 3);
    add_background_object(create_fdcorefloor1_3630(7232, 672), 3);
    add_background_object(create_fdcorefloor1_3630(7296, 672), 3);
    add_background_object(create_fdcorefloor1_3630(7360, 672), 3);
    add_background_object(create_fdcore1_3621(7296, 704), 3);
    add_background_object(create_fdcorefloor3_3626(7360, 960), 3);
    add_background_object(create_fdcorefloor3_3626(7296, 960), 3);
    add_background_object(create_fdcorefloor3_3626(7424, 960), 3);
    add_background_object(create_fdcorefloor3_3626(7488, 960), 3);
    add_background_object(create_fdcore2_3625(7296, 832), 3);
    add_background_object(create_fdcore1_3621(7424, 832), 3);
    add_background_object(create_fdcore2_3625(7424, 704), 3);
    add_background_object(create_fdcorefloor1_3630(7424, 672), 3);
    add_background_object(create_fdcorefloor1_3630(7488, 672), 3);
    add_background_object(create_fdcorefloor1_3630(7552, 544), 3);
    add_background_object(create_fdcorefloor1_3630(7616, 544), 3);
    add_background_object(create_fdcore1_3621(7552, 704), 3);
    add_background_object(create_fdcorefloor3_3626(7616, 960), 3);
    add_background_object(create_fdcorefloor3_3626(7552, 960), 3);
    add_background_object(create_fdcorefloor3_3626(7680, 960), 3);
    add_background_object(create_fdcorefloor3_3626(7744, 960), 3);
    add_background_object(create_fdcore2_3625(7552, 832), 3);
    add_background_object(create_fdcore1_3621(7680, 832), 3);
    add_background_object(create_fdcore2_3625(7680, 704), 3);
    add_background_object(create_fdcorefloor1_3630(7680, 672), 3);
    add_background_object(create_fdcorefloor1_3630(7744, 672), 3);
    add_background_object(create_fdcorefloor1_3630(7808, 672), 3);
    add_background_object(create_fdcorefloor1_3630(7872, 672), 3);
    add_background_object(create_fdcore1_3621(7808, 704), 3);
    add_background_object(create_fdcorefloor3_3626(7872, 960), 3);
    add_background_object(create_fdcorefloor3_3626(7808, 960), 3);
    add_background_object(create_fdcorefloor3_3626(7936, 960), 3);
    add_background_object(create_fdcorefloor3_3626(8000, 960), 3);
    add_background_object(create_fdcore2_3625(7808, 832), 3);
    add_background_object(create_fdcore1_3621(7936, 832), 3);
    add_background_object(create_fdcore2_3625(7936, 704), 3);
    add_background_object(create_fdcorefloor1_3630(7936, 672), 3);
    add_background_object(create_fdcorefloor1_3630(8000, 672), 3);
    add_background_object(create_fdcorefloor1_3630(8064, 672), 3);
    add_background_object(create_fdcorefloor1_3630(8128, 672), 3);
    add_background_object(create_fdcore1_3621(8064, 704), 3);
    add_background_object(create_fdcorefloor3_3626(8128, 960), 3);
    add_background_object(create_fdcorefloor3_3626(8064, 960), 3);
    add_background_object(create_fdcorefloor3_3626(8192, 960), 3);
    add_background_object(create_fdcorefloor3_3626(8256, 960), 3);
    add_background_object(create_fdcore2_3625(8064, 832), 3);
    add_background_object(create_fdcore1_3621(8192, 832), 3);
    add_background_object(create_fdcore2_3625(8192, 704), 3);
    add_background_object(create_fdcorefloor1_3630(8192, 672), 3);
    add_background_object(create_fdcorefloor1_3630(8256, 672), 3);
    add_background_object(create_fdcorefloor1_3630(8320, 672), 3);
    add_background_object(create_fdcorefloor1_3630(8384, 672), 3);
    add_background_object(create_fdcore1_3621(8320, 704), 3);
    add_background_object(create_fdcorefloor3_3626(8384, 960), 3);
    add_background_object(create_fdcorefloor3_3626(8320, 960), 3);
    add_background_object(create_fdcorefloor3_3626(8448, 960), 3);
    add_background_object(create_fdcorefloor3_3626(8512, 960), 3);
    add_background_object(create_fdcore2_3625(8320, 832), 3);
    add_background_object(create_fdcore1_3621(8448, 832), 3);
    add_background_object(create_fdcore2_3625(8448, 704), 3);
    add_background_object(create_fdcorefloor1_3630(8448, 608), 3);
    add_background_object(create_fdcorefloor1_3630(8512, 608), 3);
    add_background_object(create_fdcore1_3621(7040, 128), 3);
    add_background_object(create_fdcorefloor3_3626(7104, 384), 3);
    add_background_object(create_fdcorefloor3_3626(7040, 384), 3);
    add_background_object(create_fdcorefloor3_3626(7168, 384), 3);
    add_background_object(create_fdcorefloor3_3626(7232, 384), 3);
    add_background_object(create_fdcore2_3625(7040, 256), 3);
    add_background_object(create_fdcore1_3621(7168, 256), 3);
    add_background_object(create_fdcore2_3625(7168, 128), 3);
    add_background_object(create_fdcore2_3625(7040, 0), 3);
    add_background_object(create_fdcore1_3621(7168, 0), 3);
    add_background_object(create_fdcore1_3621(7296, 128), 3);
    add_background_object(create_fdcorefloor3_3626(7360, 384), 3);
    add_background_object(create_fdcorefloor3_3626(7296, 384), 3);
    add_background_object(create_fdcorefloor3_3626(7424, 352), 3);
    add_background_object(create_fdcorefloor3_3626(7488, 352), 3);
    add_background_object(create_fdcore2_3625(7424, 128), 3);
    add_background_object(create_fdcore2_3625(7296, 0), 3);
    add_background_object(create_fdcore1_3621(7424, 0), 3);
    add_background_object(create_fdcore1_3621(7552, 128), 3);
    add_background_object(create_fdcorefloor3_3626(7648, 384), 3);
    add_background_object(create_fdcorefloor3_3626(7712, 384), 3);
    add_background_object(create_fdcorefloor3_3626(7776, 384), 3);
    add_background_object(create_fdcore1_3621(7680, 256), 3);
    add_background_object(create_fdcore2_3625(7680, 128), 3);
    add_background_object(create_fdcore2_3625(7552, 0), 3);
    add_background_object(create_fdcore1_3621(7680, 0), 3);
    add_background_object(create_fdcore1_3621(7808, 128), 3);
    add_background_object(create_fdcorefloor3_3626(7840, 384), 3);
    add_background_object(create_fdcorefloor3_3626(7936, 512), 3);
    add_background_object(create_fdcorefloor3_3626(8000, 512), 3);
    add_background_object(create_fdcore2_3625(7808, 256), 3);
    add_background_object(create_fdcore1_3621(7936, 256), 3);
    add_background_object(create_fdcore2_3625(7936, 128), 3);
    add_background_object(create_fdcore2_3625(7808, 0), 3);
    add_background_object(create_fdcore1_3621(7936, 0), 3);
    add_background_object(create_fdcore1_3621(8064, 128), 3);
    add_background_object(create_fdcorefloor3_3626(8128, 384), 3);
    add_background_object(create_fdcorefloor3_3626(8064, 384), 3);
    add_background_object(create_fdcorefloor3_3626(8192, 384), 3);
    add_background_object(create_fdcorefloor3_3626(8256, 384), 3);
    add_background_object(create_fdcore2_3625(8064, 256), 3);
    add_background_object(create_fdcore1_3621(8192, 256), 3);
    add_background_object(create_fdcore2_3625(8192, 128), 3);
    add_background_object(create_fdcore2_3625(8064, 0), 3);
    add_background_object(create_fdcore1_3621(8192, 0), 3);
    add_background_object(create_fdcore1_3621(8320, 128), 3);
    add_background_object(create_fdcorefloor3_3626(8384, 384), 3);
    add_background_object(create_fdcorefloor3_3626(8320, 384), 3);
    add_background_object(create_fdcorefloor3_3626(8448, 384), 3);
    add_background_object(create_fdcorefloor3_3626(8512, 384), 3);
    add_background_object(create_fdcore2_3625(8320, 256), 3);
    add_background_object(create_fdcore1_3621(8448, 256), 3);
    add_background_object(create_fdcore2_3625(8448, 128), 3);
    add_background_object(create_fdcore2_3625(8320, 0), 3);
    add_background_object(create_fdcore1_3621(8448, 0), 3);
    add_background_object(create_fdcore4_3622(4608, 896), 3);
    add_background_object(create_fdcore4_3622(4672, 896), 3);
    add_background_object(create_fdcore4_3622(4736, 896), 3);
    add_background_object(create_fdcore4_3622(4800, 896), 3);
    add_background_object(create_fdcorefloor8_3636(4576, 608), 3);
    add_background_object(create_fdcorefloor5_3634(4864, 608), 3);
    add_background_object(create_fdcorefloor4_3624(4576, 640), 3);
    add_background_object(create_fdcorefloor2_3623(4864, 640), 3);
    add_background_object(create_fdcorefloor9_3642(4576, 672), 3);
    add_background_object(create_fdcorefloor9_3642(4864, 672), 3);
    add_background_object(create_fdcore4_3622(5760, 896), 3);
    add_background_object(create_fdcore4_3622(5824, 896), 3);
    add_background_object(create_fdcorefloor8_3636(5728, 608), 3);
    add_background_object(create_fdcorefloor5_3634(5888, 608), 3);
    add_background_object(create_fdcorefloor4_3624(5728, 640), 3);
    add_background_object(create_fdcorefloor2_3623(5888, 640), 3);
    add_background_object(create_fdcorefloor9_3642(5728, 672), 3);
    add_background_object(create_fdcorefloor9_3642(5888, 672), 3);
    add_background_object(create_fdcorefloor1_3630(5664, 640), 3);
    add_background_object(create_fdcorefloor1_3630(5920, 640), 3);
    add_background_object(create_fdcorefloor5_3634(4960, 672), 3);
    add_background_object(create_fdcorefloor8_3636(5056, 672), 3);
    add_background_object(create_fdcorefloor2_3623(4960, 704), 3);
    add_background_object(create_fdcorefloor4_3624(5056, 704), 3);
    add_background_object(create_fdcorefloor1_3630(4992, 760), 3);
    add_background_object(create_fdcorefloor9_3642(4960, 760), 3);
    add_background_object(create_fdcorefloor9_3642(5056, 760), 3);
    add_background_object(create_fdcorefloor5_3634(5120, 672), 3);
    add_background_object(create_fdcorefloor8_3636(5216, 672), 3);
    add_background_object(create_fdcorefloor2_3623(5120, 704), 3);
    add_background_object(create_fdcorefloor4_3624(5216, 704), 3);
    add_background_object(create_fdcorefloor1_3630(5152, 760), 3);
    add_background_object(create_fdcorefloor9_3642(5120, 760), 3);
    add_background_object(create_fdcorefloor9_3642(5216, 760), 3);
    add_background_object(create_fdcorefloor5_3634(4160, 608), 3);
    add_background_object(create_fdcorefloor2_3623(4160, 640), 3);
    add_background_object(create_fdcorefloor9_3642(4160, 672), 3);
    add_background_object(create_fdcorefloor8_3636(4064, 608), 3);
    add_background_object(create_fdcorefloor4_3624(4064, 640), 3);
    add_background_object(create_fdcorefloor9_3642(4064, 672), 3);
    add_background_object(create_fdcore4_3622(4096, 640), 3);
    add_background_object(create_fdcorefloor1_3630(6656, 640), 3);
    add_background_object(create_fdcorefloor1_3630(6720, 640), 3);
    add_background_object(create_fdcorefloor1_3630(6784, 640), 3);
    add_background_object(create_fdcorefloor1_3630(6848, 640), 3);
    add_background_object(create_fdcorefloor1_3630(1416, 520), 3);
    add_background_object(create_fdcorefloor1_3630(1352, 520), 3);
    add_background_object(create_fdcorefloor1_3630(1608, 520), 3);
    add_background_object(create_fdcorefloor1_3630(1672, 520), 3);
    add_background_object(create_fdcorefloor8_3636(1320, 520), 3);
    add_background_object(create_fdcorefloor7_3637(1320, 552), 3);
    add_background_object(create_fdcorefloor6_3635(1352, 552), 3);
    add_background_object(create_fdcorefloor5_3634(1736, 520), 3);
    add_background_object(create_fdcorefloor6_3635(1736, 552), 3);
    add_background_object(create_fdcorefloor7_3637(1704, 552), 3);
    add_background_object(create_fdcorefloor1_3630(1544, 520), 3);
    add_background_object(create_fdcorefloor1_3630(1480, 520), 3);
    add_background_object(create_fdcorefloor1_3630(4256, 504), 3);
    add_background_object(create_fdcorefloor1_3630(4448, 504), 3);
    add_background_object(create_fdcorefloor8_3636(4224, 504), 3);
    add_background_object(create_fdcorefloor7_3637(4224, 536), 3);
    add_background_object(create_fdcorefloor6_3635(4256, 536), 3);
    add_background_object(create_fdcorefloor5_3634(4512, 504), 3);
    add_background_object(create_fdcorefloor6_3635(4512, 536), 3);
    add_background_object(create_fdcorefloor7_3637(4480, 536), 3);
    add_background_object(create_fdcorefloor1_3630(4320, 504), 3);
    add_background_object(create_fdcorefloor1_3630(4384, 504), 3);
    add_background_object(create_fdcore2_3625(7552, 576), 3);
    add_background_object(create_fdcorefloor4_3624(7520, 576), 3);
    add_background_object(create_fdcorefloor4_3624(7520, 640), 3);
    add_background_object(create_fdcorefloor2_3623(7680, 576), 3);
    add_background_object(create_fdcorefloor2_3623(7680, 640), 3);
    add_background_object(create_fdcorefloor9_3642(7520, 672), 3);
    add_background_object(create_fdcorefloor9_3642(7680, 672), 3);
    add_background_object(create_fdcorefloor8_3636(7520, 544), 3);
    add_background_object(create_fdcorefloor5_3634(7680, 544), 3);
    add_background_object(create_fdcore2_3625(7936, 384), 3);
    add_background_object(create_fdcorefloor4_3624(7904, 384), 3);
    add_background_object(create_fdcorefloor4_3624(7904, 448), 3);
    add_background_object(create_fdcorefloor2_3623(8064, 384), 3);
    add_background_object(create_fdcorefloor2_3623(8064, 448), 3);
    add_background_object(create_fdcorefloor9_3642(7904, 384), 3);
    add_background_object(create_fdcorefloor9_3642(8064, 384), 3);
    add_background_object(create_fdcorefloor6_3635(8064, 512), 3);
    add_background_object(create_fdcorefloor7_3637(7904, 512), 3);
    add_background_object(create_fdcore4_3622(8448, 640), 3);
    add_background_object(create_fdcore4_3622(8520, 640), 3);
    add_background_object(create_fdcorefloor4_3624(8416, 640), 3);
    add_background_object(create_fdcorefloor9_3642(8416, 672), 3);
    add_background_object(create_fdcorefloor8_3636(8416, 608), 3);
    add_background_object(create_fdcorefloor1_3630(8576, 672), 3);
    add_background_object(create_fdcorefloor1_3630(9920, 672), 3);
    add_background_object(create_fdcore1_3621(8576, 704), 3);
    add_background_object(create_fdcorefloor3_3626(9920, 960), 3);
    add_background_object(create_fdcorefloor3_3626(8576, 960), 3);
    add_background_object(create_fdcorefloor3_3626(10112, 1216), 3);
    add_background_object(create_fdcorefloor3_3626(10176, 1216), 3);
    add_background_object(create_fdcore2_3625(8576, 832), 3);
    add_background_object(create_fdcore1_3621(9984, 832), 3);
    add_background_object(create_fdcore2_3625(9984, 704), 3);
    add_background_object(create_fdcorefloor1_3630(9984, 672), 3);
    add_background_object(create_fdcorefloor1_3630(10048, 672), 3);
    add_background_object(create_fdcore1_3621(8576, 128), 3);
    add_background_object(create_fdcorefloor3_3626(9920, 384), 3);
    add_background_object(create_fdcorefloor3_3626(8576, 384), 3);
    add_background_object(create_fdcorefloor3_3626(9984, 384), 3);
    add_background_object(create_fdcorefloor3_3626(10048, 384), 3);
    add_background_object(create_fdcore2_3625(8576, 256), 3);
    add_background_object(create_fdcore1_3621(9984, 256), 3);
    add_background_object(create_fdcore2_3625(9984, 128), 3);
    add_background_object(create_fdcore2_3625(8576, 0), 3);
    add_background_object(create_fdcore1_3621(9984, 0), 3);
    add_background_object(create_fdcore1_3621(10112, 128), 3);
    add_background_object(create_fdcorefloor3_3626(10176, 384), 3);
    add_background_object(create_fdcorefloor3_3626(10112, 384), 3);
    add_background_object(create_fdcorefloor3_3626(10240, 384), 3);
    add_background_object(create_fdcorefloor3_3626(10304, 384), 3);
    add_background_object(create_fdcore2_3625(10112, 256), 3);
    add_background_object(create_fdcore1_3621(10240, 256), 3);
    add_background_object(create_fdcore2_3625(10240, 128), 3);
    add_background_object(create_fdcore2_3625(10112, 0), 3);
    add_background_object(create_fdcore1_3621(10240, 0), 3);
    add_background_object(create_fdcorefloor1_3630(10112, 672), 3);
    add_background_object(create_fdcorefloor1_3630(10176, 672), 3);
    add_background_object(create_fdcore1_3621(10112, 704), 3);
    add_background_object(create_fdcore2_3625(10112, 832), 3);
    add_background_object(create_fdcore1_3621(10240, 832), 3);
    add_background_object(create_fdcore2_3625(10240, 704), 3);
    add_background_object(create_fdcorefloor1_3630(10240, 672), 3);
    add_background_object(create_fdcorefloor1_3630(10304, 672), 3);
    add_background_object(create_fdcorefloor2_3623(8576, 640), 3);
    add_background_object(create_fdcorefloor9_3642(8576, 672), 3);
    add_background_object(create_fdcorefloor5_3634(8576, 608), 3);
    add_background_object(create_fdcorefloor3_3626(10432, 384), 3);
    add_background_object(create_fdcorefloor3_3626(10368, 384), 3);
    add_background_object(create_fdcorefloor3_3626(10496, 384), 3);
    add_background_object(create_fdcorefloor3_3626(10560, 384), 3);
    add_background_object(create_fdcorefloor1_3630(10368, 672), 3);
    add_background_object(create_fdcorefloor1_3630(10432, 672), 3);
    add_background_object(create_fdcore1_3621(10496, 896), 3);
    add_background_object(create_fdcore2_3625(10368, 896), 3);
    add_background_object(create_fdcorefloor1_3630(10496, 672), 3);
    add_background_object(create_fdcorefloor1_3630(10560, 672), 3);
    add_background_object(create_fdcore1_3621(10624, 960), 3);
    add_background_object(create_fdcorefloor1_3630(10816, 928), 3);
    add_background_object(create_fdcorefloor1_3630(10752, 928), 3);
    add_background_object(create_fdcore2_3625(10624, 1088), 3);
    add_background_object(create_fdcorefloor1_3630(10688, 928), 3);
    add_background_object(create_fdcorefloor1_3630(10624, 928), 3);
    add_background_object(create_fdcore1_3621(10368, 1024), 3);
    add_background_object(create_fdcore2_3625(10496, 1024), 3);
    add_background_object(create_fdcore2_3625(11008, 960), 3);
    add_background_object(create_fdcore2_3625(10880, 1088), 3);
    add_background_object(create_fdcore1_3621(10496, 1152), 3);
    add_background_object(create_fdcore2_3625(10368, 1152), 3);
    add_background_object(create_fdcore2_3625(10240, 960), 3);
    add_background_object(create_fdcore1_3621(10240, 1088), 3);
    add_background_object(create_fdcore2_3625(10752, 1216), 3);
    add_background_object(create_fdcore1_3621(10624, 1216), 3);
    add_background_object(create_fdcore2_3625(10496, 1280), 3);
    add_background_object(create_fdcore1_3621(10368, 1280), 3);
    add_background_object(create_fdcore2_3625(10752, 1344), 3);
    add_background_object(create_fdcore1_3621(10624, 1344), 3);
    add_background_object(create_fdcore1_3621(10112, 960), 3);
    add_background_object(create_fdcorefloor1_3630(10560, 864), 3);
    add_background_object(create_fdcorefloor1_3630(10496, 864), 3);
    add_background_object(create_fdcorefloor1_3630(10432, 864), 3);
    add_background_object(create_fdcorefloor1_3630(10368, 864), 3);
    add_background_object(create_fdcorefloor2_3623(10624, 896), 3);
    add_background_object(create_fdcorefloor9_3642(10624, 928), 3);
    add_background_object(create_fdcorefloor5_3634(10624, 864), 3);
    add_background_object(create_fdcorefloor5_3634(10624, 672), 3);
    add_background_object(create_fdcorefloor6_3635(10624, 704), 3);
    add_background_object(create_fdcorefloor3_3626(10560, 704), 3);
    add_background_object(create_fdcorefloor3_3626(10496, 704), 3);
    add_background_object(create_fdcorefloor3_3626(10432, 704), 3);
    add_background_object(create_fdcorefloor3_3626(10368, 704), 3);
    add_background_object(create_fdcorefloor2_3623(10344, 736), 3);
    add_background_object(create_fdcorefloor2_3623(10344, 800), 3);
    add_background_object(create_fdcorefloor9_3642(10344, 704), 3);
    add_background_object(create_fdcorefloor9_3642(10344, 864), 3);
    add_background_object(create_fdcore2_3625(10112, 1088), 3);
    add_background_object(create_fdcore2_3625(9984, 960), 3);
    add_background_object(create_fdcore2_3625(10240, 1216), 3);
    add_background_object(create_fdcorefloor4_3624(9952, 1024), 3);
    add_background_object(create_fdcorefloor4_3624(9952, 960), 3);
    add_background_object(create_fdcorefloor4_3624(10080, 1152), 3);
    add_background_object(create_fdcorefloor4_3624(10080, 1088), 3);
    add_background_object(create_fdcorefloor4_3624(10208, 1280), 3);
    add_background_object(create_fdcorefloor4_3624(10208, 1216), 3);
    add_background_object(create_fdcorefloor4_3624(10336, 1344), 3);
    add_background_object(create_fdcorefloor3_3626(9984, 1088), 3);
    add_background_object(create_fdcorefloor3_3626(10048, 1088), 3);
    add_background_object(create_fdcorefloor3_3626(10240, 1344), 3);
    add_background_object(create_fdcorefloor3_3626(10304, 1344), 3);
    add_background_object(create_fdcorefloor3_3626(10368, 1408), 3);
    add_background_object(create_fdcorefloor3_3626(10432, 1408), 3);
    add_background_object(create_fdcorefloor3_3626(10496, 1408), 3);
    add_background_object(create_fdcorefloor3_3626(10560, 1408), 3);
    add_background_object(create_fdcorefloor9_3642(10336, 1408), 3);
    add_background_object(create_fdcorefloor9_3642(10336, 1344), 3);
    add_background_object(create_fdcorefloor9_3642(10208, 1344), 3);
    add_background_object(create_fdcorefloor9_3642(10208, 1216), 3);
    add_background_object(create_fdcorefloor9_3642(10080, 1216), 3);
    add_background_object(create_fdcorefloor9_3642(10080, 1088), 3);
    add_background_object(create_fdcorefloor9_3642(9952, 1088), 3);
    add_background_object(create_fdcorefloor9_3642(9952, 960), 3);
    add_background_object(create_fdcorefloor2_3623(11552, 576), 3);
    add_background_object(create_fdcore1_3621(11456, 384), 3);
    add_background_object(create_fdcorefloor4_3624(11424, 640), 3);
    add_background_object(create_fdcorefloor9_3642(11424, 640), 3);
    add_background_object(create_fdcorefloor3_3626(11648, 896), 3);
    add_background_object(create_fdcorefloor3_3626(11584, 896), 3);
    add_background_object(create_fdcorefloor3_3626(11520, 896), 3);
    add_background_object(create_fdcorefloor3_3626(11456, 896), 3);
    add_background_object(create_fdcorefloor9_3642(11456, 896), 3);
    add_background_object(create_fdcorefloor6_3635(11776, 896), 3);
    add_background_object(create_fdcorefloor1_3630(11584, 1056), 3);
    add_background_object(create_fdcorefloor3_3626(11584, 1088), 3);
    add_background_object(create_fdcorefloor6_3635(11648, 1088), 3);
    add_background_object(create_fdcorefloor5_3634(11648, 1056), 3);
    add_background_object(create_fdcorefloor1_3630(11616, 1248), 3);
    add_background_object(create_fdcore2_3625(11648, 1280), 3);
    add_background_object(create_fdcore1_3621(11776, 1280), 3);
    add_background_object(create_fdcore1_3621(11648, 1408), 3);
    add_background_object(create_fdcore2_3625(11776, 1408), 3);
    add_background_object(create_fdcorefloor1_3630(11680, 1248), 3);
    add_background_object(create_fdcorefloor1_3630(11744, 1248), 3);
    add_background_object(create_fdcorefloor1_3630(11808, 1248), 3);
    add_background_object(create_fdcorefloor1_3630(10368, 288), 3);
    add_background_object(create_fdcorefloor1_3630(10432, 288), 3);
    add_background_object(create_fdcorefloor1_3630(10496, 288), 3);
    add_background_object(create_fdcorefloor1_3630(10560, 288), 3);
    add_background_object(create_fdcorefloor2_3623(10368, 256), 3);
    add_background_object(create_fdcorefloor2_3623(10368, 192), 3);
    add_background_object(create_fdcorefloor2_3623(10368, 128), 3);
    add_background_object(create_fdcorefloor2_3623(10368, 64), 3);
    add_background_object(create_fdcorefloor2_3623(10368, 0), 3);
    add_background_object(create_fdcorefloor9_3642(10368, 288), 3);
    add_background_object(create_fdcore2_3625(10624, 288), 3);
    add_background_object(create_fdcore1_3621(10752, 288), 3);
    add_background_object(create_fdcorefloor3_3626(10688, 384), 3);
    add_background_object(create_fdcorefloor3_3626(10624, 384), 3);
    add_background_object(create_fdcorefloor3_3626(10752, 384), 3);
    add_background_object(create_fdcorefloor3_3626(10816, 384), 3);
    add_background_object(create_fdcorefloor1_3630(10624, 288), 3);
    add_background_object(create_fdcorefloor1_3630(10688, 288), 3);
    add_background_object(create_fdcorefloor1_3630(10752, 288), 3);
    add_background_object(create_fdcorefloor1_3630(10816, 288), 3);
    add_background_object(create_fdcore2_3625(10880, 288), 3);
    add_background_object(create_fdcore1_3621(11008, 288), 3);
    add_background_object(create_fdcorefloor3_3626(10944, 384), 3);
    add_background_object(create_fdcorefloor3_3626(10880, 384), 3);
    add_background_object(create_fdcorefloor3_3626(11008, 384), 3);
    add_background_object(create_fdcorefloor3_3626(11072, 384), 3);
    add_background_object(create_fdcorefloor1_3630(10880, 288), 3);
    add_background_object(create_fdcorefloor1_3630(10944, 288), 3);
    add_background_object(create_fdcorefloor1_3630(11008, 288), 3);
    add_background_object(create_fdcorefloor1_3630(11072, 288), 3);
    add_background_object(create_fdcorefloor9_3642(11104, 384), 3);
    add_background_object(create_fdcore2_3625(11456, 256), 3);
    add_background_object(create_fdcore1_3621(11328, 256), 3);
    add_background_object(create_fdcore2_3625(11200, 256), 3);
    add_background_object(create_fdcore4_3622(11136, 320), 3);
    add_background_object(create_fdcoreloop2_3620(12128, 928), 3);
    add_background_object(create_fdcorefloor8_3636(11936, 1056), 3);
    add_background_object(create_fdcorefloor1_3630(12160, 1056), 3);
    add_background_object(create_fdcorefloor1_3630(12224, 1056), 3);
    add_background_object(create_fdcore2_3625(12288, 1024), 3);
    add_background_object(create_fdcorefloor4_3624(12256, 896), 3);
    add_background_object(create_fdcorefloor4_3624(12256, 960), 3);
    add_background_object(create_fdcorefloor4_3624(12256, 1024), 3);
    add_background_object(create_fdcorefloor9_3642(12256, 1056), 3);
    add_background_object(create_fdcorefloor4_3624(12256, 832), 3);
    add_background_object(create_fdcoreloop5_3647(12128, 800), 3);
    add_background_object(create_fdcore2_3625(12288, 768), 3);
    add_background_object(create_fdcorefloor4_3624(12256, 768), 3);
    add_background_object(create_fdcorefloor4_3624(12256, 640), 3);
    add_background_object(create_fdcorefloor8_3636(12000, 672), 3);
    add_background_object(create_fdcorefloor7_3637(12000, 768), 3);
    add_background_object(create_fdcorefloor1_3630(12032, 672), 3);
    add_background_object(create_fdcorefloor3_3626(12032, 768), 3);
    add_background_object(create_fdcorefloor1_3630(12160, 672), 3);
    add_background_object(create_fdcorefloor3_3626(12160, 768), 3);
    add_background_object(create_fdcorefloor5_3634(11776, 864), 3);
    add_background_object(create_fdcorefloor1_3630(11584, 864), 3);
    add_background_object(create_fdcorefloor1_3630(11648, 864), 3);
    add_background_object(create_fdcorefloor9_3642(11552, 864), 3);
    add_background_object(create_fdcorefloor3_3626(11584, 576), 3);
    add_background_object(create_fdcorefloor3_3626(11648, 576), 3);
    add_background_object(create_fdcorefloor6_3635(11680, 576), 3);
    add_background_object(create_fdcorefloor9_3642(11552, 576), 3);
    add_background_object(create_fdcorefloor6_3635(12224, 768), 3);
    add_background_object(create_fdcorefloor5_3634(12224, 672), 3);
    add_background_object(create_fdcorefloor1_3630(12096, 672), 3);
    add_background_object(create_fdcorefloor3_3626(12096, 768), 3);
    add_background_object(create_fdcoreloop4_3646(11584, 736), 3);
    add_background_object(create_fdcorefloor2_3623(11552, 704), 3);
    add_background_object(create_fdcoreloop1_3643(11584, 608), 3);
    add_background_object(create_fdcoreloop2_3620(12128, 544), 3);
    add_background_object(create_fdcoreloop5_3647(12128, 416), 3);
    add_background_object(create_fdcore1_3621(12288, 640), 3);
    add_background_object(create_fdcorefloor4_3624(12256, 576), 3);
    add_background_object(create_fdcorefloor4_3624(12256, 512), 3);
    add_background_object(create_fdcore2_3625(12288, 512), 3);
    add_background_object(create_fdcorefloor4_3624(12256, 448), 3);
    add_background_object(create_fdcorefloor4_3624(12256, 384), 3);
    add_background_object(create_fdcorefloor8_3636(12000, 320), 3);
    add_background_object(create_fdcorefloor7_3637(12000, 384), 3);
    add_background_object(create_fdcorefloor1_3630(12032, 320), 3);
    add_background_object(create_fdcorefloor3_3626(12032, 384), 3);
    add_background_object(create_fdcorefloor1_3630(12160, 320), 3);
    add_background_object(create_fdcorefloor3_3626(12160, 384), 3);
    add_background_object(create_fdcorefloor6_3635(12224, 384), 3);
    add_background_object(create_fdcorefloor5_3634(12224, 320), 3);
    add_background_object(create_fdcorefloor1_3630(12096, 320), 3);
    add_background_object(create_fdcorefloor3_3626(12096, 384), 3);
    add_background_object(create_fdfloor1_3585(11712, 544), 3);
    add_background_object(create_fdcorefloor8_3636(11776, 544), 3);
    add_background_object(create_fdcorefloor7_3637(11776, 576), 3);
    add_background_object(create_fdcorefloor6_3635(11808, 576), 3);
    add_background_object(create_fdcorefloor5_3634(11808, 544), 3);
    add_background_object(create_fdcore1_3621(12288, 384), 3);
    add_background_object(create_fdcorefloor4_3624(12256, 320), 3);
    add_background_object(create_fdcorefloor4_3624(12256, 256), 3);
    add_background_object(create_fdcorefloor3_3626(11712, 896), 3);
    add_background_object(create_fdcorefloor1_3630(11712, 864), 3);
    add_background_object(create_fdcore2_3625(11904, 1280), 3);
    add_background_object(create_fdcore1_3621(12032, 1280), 3);
    add_background_object(create_fdcore1_3621(11904, 1408), 3);
    add_background_object(create_fdcore2_3625(12032, 1408), 3);
    add_background_object(create_fdcore2_3625(12160, 1280), 3);
    add_background_object(create_fdcore1_3621(12288, 1280), 3);
    add_background_object(create_fdcore1_3621(12160, 1408), 3);
    add_background_object(create_fdcore2_3625(12288, 1408), 3);
    add_background_object(create_fdcore1_3621(12224, 1152), 3);
    add_background_object(create_fdcorefloor1_3630(11872, 1248), 3);
    add_background_object(create_fdcorefloor1_3630(12128, 1248), 3);
    add_background_object(create_fdcorefloor1_3630(12032, 1056), 3);
    add_background_object(create_fdcorefloor4_3624(12192, 1120), 3);
    add_background_object(create_fdcorefloor4_3624(12192, 1184), 3);
    add_background_object(create_fdcorefloor9_3642(12192, 1248), 3);
    add_background_object(create_fdcore4_3622(12352, 1216), 3);
    add_background_object(create_fdcore4_3622(12352, 1152), 3);
    add_background_object(create_fdcore4_3622(12224, 1088), 3);
    add_background_object(create_fdcorefloor1_3630(11936, 1248), 3);
    add_background_object(create_fdcorefloor1_3630(12000, 1248), 3);
    add_background_object(create_fdcorefloor7_3637(11936, 1088), 3);
    add_background_object(create_fdcorefloor3_3626(12032, 1088), 3);
    add_background_object(create_fdcorefloor3_3626(12160, 1088), 3);
    add_background_object(create_fdcorefloor9_3642(12192, 1088), 3);
    add_background_object(create_fdcorefloor1_3630(12064, 1248), 3);
    add_background_object(create_fdcorefloor1_3630(12096, 1056), 3);
    add_background_object(create_fdcorefloor3_3626(12096, 1088), 3);
    add_background_object(create_fdcorefloor1_3630(11968, 1056), 3);
    add_background_object(create_fdcorefloor3_3626(11968, 1088), 3);
    add_background_object(create_fdhandlebar_3684(7472, 384), 3);
    add_background_object(create_fdhandlebar_3684(5792, 416), 3);
    add_background_object(create_fdhandlebar_3684(5888, 416), 3);
    add_background_object(create_fdhandlebar_3684(5984, 416), 3);
    add_background_object(create_fdhandlebar_3684(5696, 416), 3);
    add_background_object(create_fdhandlebar_3684(5600, 416), 3);
    add_background_object(create_fdhandlebar_3684(5504, 416), 3);
    add_background_object(create_fdhandlebar_3684(6080, 416), 3);
    add_background_object(create_fdhandlebar_3684(6176, 416), 3);
    add_background_object(create_fdhandlebar_3684(6272, 416), 3);
    add_background_object(create_fdhandlebar_3684(5408, 416), 3);
    add_background_object(create_fdhandlebar_3684(5312, 416), 3);
    add_background_object(create_fdhandlebar_3684(6368, 416), 3);
    add_background_object(create_fdhandlebar_3684(5216, 416), 3);
    add_background_object(create_fdhandlebar_3684(1504, 384), 3);
    add_background_object(create_fdcorefloor6_3635(1440, 384), 3);
    add_background_object(create_fdcorefloor7_3637(1600, 384), 3);
    add_background_object(create_fdcorefloor9_3642(1440, 352), 3);
    add_background_object(create_fdcorefloor9_3642(1600, 352), 3);
    add_background_object(create_fdcorefloor3_3626(4416, 352), 3);
    add_background_object(create_fdcorefloor3_3626(4352, 352), 3);
    add_background_object(create_fdcorefloor3_3626(4288, 352), 3);
    add_background_object(create_fdcorefloor6_3635(4288, 384), 3);
    add_background_object(create_fdcorefloor7_3637(4448, 384), 3);
    add_background_object(create_fdcorefloor9_3642(4288, 352), 3);
    add_background_object(create_fdcorefloor9_3642(4448, 352), 3);
    add_background_object(create_fdhandlebar_3684(4352, 384), 3);
    add_background_object(create_fdcorefloor9_3642(7424, 352), 3);
    add_background_object(create_fdcorefloor6_3635(7424, 384), 3);
    add_background_object(create_fdcorefloor9_3642(7616, 352), 3);
    add_background_object(create_fdcorefloor7_3637(7616, 384), 3);
    add_background_object(create_fdcorefloor3_3626(7552, 352), 3);
    add_background_object(create_fdcoreback1_3613(8960, 544), 3);
    add_background_object(create_fdcoreback1_3613(8960, 416), 3);
    add_background_object(create_fdcoreback1_3613(9088, 544), 3);
    add_background_object(create_fdcoreback1_3613(9088, 416), 3);
    add_background_object(create_fdcoreback1_3613(9216, 544), 3);
    add_background_object(create_fdcoreback1_3613(9216, 416), 3);
    add_background_object(create_fdcoreback1_3613(9344, 544), 3);
    add_background_object(create_fdcoreback1_3613(9344, 416), 3);
    add_background_object(create_fdcoreback1_3613(9472, 544), 3);
    add_background_object(create_fdcoreback1_3613(9472, 416), 3);
    add_background_object(create_fdcoreback1_3613(9600, 544), 3);
    add_background_object(create_fdcoreback1_3613(9600, 416), 3);
    add_background_object(create_fdcoreback1_3613(9728, 544), 3);
    add_background_object(create_fdcoreback1_3613(9728, 416), 3);
    add_background_object(create_fdcoreback1_3613(9856, 544), 3);
    add_background_object(create_fdcoreback1_3613(9856, 416), 3);
    add_background_object(create_fdcoreback1_3613(9984, 544), 3);
    add_background_object(create_fdcoreback1_3613(9984, 416), 3);
    add_background_object(create_fdcoreback1_3613(10112, 544), 3);
    add_background_object(create_fdcoreback1_3613(10112, 416), 3);
    add_background_object(create_fdcorefloor3_3626(8640, 384), 3);
    add_background_object(create_fdcorefloor3_3626(8704, 384), 3);
    add_background_object(create_fdcorefloor3_3626(8768, 384), 3);
    add_background_object(create_fdcore1_3621(8704, 256), 3);
    add_background_object(create_fdcore2_3625(8704, 128), 3);
    add_background_object(create_fdcore1_3621(8704, 0), 3);
    add_background_object(create_fdcore1_3621(8832, 128), 3);
    add_background_object(create_fdcorefloor3_3626(8896, 384), 3);
    add_background_object(create_fdcorefloor3_3626(8832, 384), 3);
    add_background_object(create_fdcorefloor3_3626(8960, 384), 3);
    add_background_object(create_fdcorefloor3_3626(9024, 384), 3);
    add_background_object(create_fdcore2_3625(8832, 256), 3);
    add_background_object(create_fdcore1_3621(8960, 256), 3);
    add_background_object(create_fdcore2_3625(8960, 128), 3);
    add_background_object(create_fdcore2_3625(8832, 0), 3);
    add_background_object(create_fdcore1_3621(8960, 0), 3);
    add_background_object(create_fdcore1_3621(9088, 128), 3);
    add_background_object(create_fdcorefloor3_3626(9088, 384), 3);
    add_background_object(create_fdcore2_3625(9088, 256), 3);
    add_background_object(create_fdcore2_3625(9088, 0), 3);
    add_background_object(create_fdcorefloor3_3626(9152, 384), 3);
    add_background_object(create_fdcorefloor3_3626(9216, 384), 3);
    add_background_object(create_fdcorefloor3_3626(9280, 384), 3);
    add_background_object(create_fdcore1_3621(9216, 256), 3);
    add_background_object(create_fdcore2_3625(9216, 128), 3);
    add_background_object(create_fdcore1_3621(9216, 0), 3);
    add_background_object(create_fdcore1_3621(9344, 128), 3);
    add_background_object(create_fdcorefloor3_3626(9408, 384), 3);
    add_background_object(create_fdcorefloor3_3626(9344, 384), 3);
    add_background_object(create_fdcorefloor3_3626(9472, 384), 3);
    add_background_object(create_fdcorefloor3_3626(9536, 384), 3);
    add_background_object(create_fdcore2_3625(9344, 256), 3);
    add_background_object(create_fdcore1_3621(9472, 256), 3);
    add_background_object(create_fdcore2_3625(9472, 128), 3);
    add_background_object(create_fdcore2_3625(9344, 0), 3);
    add_background_object(create_fdcore1_3621(9472, 0), 3);
    add_background_object(create_fdcore1_3621(9600, 128), 3);
    add_background_object(create_fdcorefloor3_3626(9600, 384), 3);
    add_background_object(create_fdcore2_3625(9600, 256), 3);
    add_background_object(create_fdcore2_3625(9600, 0), 3);
    add_background_object(create_fdcorefloor3_3626(9664, 384), 3);
    add_background_object(create_fdcorefloor3_3626(9728, 384), 3);
    add_background_object(create_fdcorefloor3_3626(9792, 384), 3);
    add_background_object(create_fdcore1_3621(9728, 256), 3);
    add_background_object(create_fdcore2_3625(9728, 128), 3);
    add_background_object(create_fdcore1_3621(9728, 0), 3);
    add_background_object(create_fdcore1_3621(9856, 128), 3);
    add_background_object(create_fdcorefloor3_3626(9856, 384), 3);
    add_background_object(create_fdcore2_3625(9856, 256), 3);
    add_background_object(create_fdcore2_3625(9856, 0), 3);
    add_background_object(create_fdcorefloor3_3626(8640, 960), 3);
    add_background_object(create_fdcorefloor3_3626(8704, 960), 3);
    add_background_object(create_fdcorefloor3_3626(8768, 960), 3);
    add_background_object(create_fdcore1_3621(8704, 832), 3);
    add_background_object(create_fdcore2_3625(8704, 704), 3);
    add_background_object(create_fdcore1_3621(8832, 704), 3);
    add_background_object(create_fdcorefloor3_3626(8832, 960), 3);
    add_background_object(create_fdcore2_3625(8832, 832), 3);
    add_background_object(create_fdcorefloor1_3630(8640, 672), 3);
    add_background_object(create_fdcorefloor1_3630(8704, 672), 3);
    add_background_object(create_fdcorefloor1_3630(8768, 672), 3);
    add_background_object(create_fdcorefloor1_3630(8832, 672), 3);
    add_background_object(create_fdcorefloor3_3626(8896, 960), 3);
    add_background_object(create_fdcorefloor3_3626(8960, 960), 3);
    add_background_object(create_fdcorefloor3_3626(9024, 960), 3);
    add_background_object(create_fdcore1_3621(8960, 832), 3);
    add_background_object(create_fdcore2_3625(8960, 704), 3);
    add_background_object(create_fdcore1_3621(9088, 704), 3);
    add_background_object(create_fdcorefloor3_3626(9088, 960), 3);
    add_background_object(create_fdcore2_3625(9088, 832), 3);
    add_background_object(create_fdcorefloor1_3630(8896, 672), 3);
    add_background_object(create_fdcorefloor1_3630(8960, 672), 3);
    add_background_object(create_fdcorefloor1_3630(9024, 672), 3);
    add_background_object(create_fdcorefloor1_3630(9088, 672), 3);
    add_background_object(create_fdcorefloor3_3626(9152, 960), 3);
    add_background_object(create_fdcorefloor3_3626(9216, 960), 3);
    add_background_object(create_fdcorefloor3_3626(9280, 960), 3);
    add_background_object(create_fdcore1_3621(9216, 832), 3);
    add_background_object(create_fdcore2_3625(9216, 704), 3);
    add_background_object(create_fdcore1_3621(9344, 704), 3);
    add_background_object(create_fdcorefloor3_3626(9344, 960), 3);
    add_background_object(create_fdcore2_3625(9344, 832), 3);
    add_background_object(create_fdcorefloor1_3630(9152, 672), 3);
    add_background_object(create_fdcorefloor1_3630(9216, 672), 3);
    add_background_object(create_fdcorefloor1_3630(9280, 672), 3);
    add_background_object(create_fdcorefloor1_3630(9344, 672), 3);
    add_background_object(create_fdcorefloor3_3626(9408, 960), 3);
    add_background_object(create_fdcorefloor3_3626(9472, 960), 3);
    add_background_object(create_fdcorefloor3_3626(9536, 960), 3);
    add_background_object(create_fdcore1_3621(9472, 832), 3);
    add_background_object(create_fdcore2_3625(9472, 704), 3);
    add_background_object(create_fdcore1_3621(9600, 704), 3);
    add_background_object(create_fdcorefloor3_3626(9600, 960), 3);
    add_background_object(create_fdcore2_3625(9600, 832), 3);
    add_background_object(create_fdcorefloor1_3630(9408, 672), 3);
    add_background_object(create_fdcorefloor1_3630(9472, 672), 3);
    add_background_object(create_fdcorefloor1_3630(9536, 672), 3);
    add_background_object(create_fdcorefloor1_3630(9600, 672), 3);
    add_background_object(create_fdcorefloor3_3626(9664, 960), 3);
    add_background_object(create_fdcorefloor3_3626(9728, 960), 3);
    add_background_object(create_fdcorefloor3_3626(9792, 960), 3);
    add_background_object(create_fdcore1_3621(9728, 832), 3);
    add_background_object(create_fdcore2_3625(9728, 704), 3);
    add_background_object(create_fdcore1_3621(9856, 704), 3);
    add_background_object(create_fdcorefloor3_3626(9856, 960), 3);
    add_background_object(create_fdcore2_3625(9856, 832), 3);
    add_background_object(create_fdcorefloor1_3630(9664, 672), 3);
    add_background_object(create_fdcorefloor1_3630(9728, 672), 3);
    add_background_object(create_fdcorefloor1_3630(9792, 672), 3);
    add_background_object(create_fdcorefloor1_3630(9856, 672), 3);
    add_background_object(create_fdcore2_3625(12288, 256), 3);
    add_background_object(create_fdcorefloor4_3624(12256, 704), 3);
    add_background_object(create_fdcorefloor4_3624(12000, 704), 3);
    add_background_object(create_fdcorefloor2_3623(12224, 704), 3);
    add_background_object(create_fdcore1_3621(11456, 128), 3);
    add_background_object(create_fdcore2_3625(11328, 128), 3);
    add_background_object(create_fdcorefloor2_3623(11680, 256), 3);
    add_background_object(create_fdcorefloor2_3623(11680, 192), 3);
    add_background_object(create_fdcorefloor2_3623(11680, 128), 3);
    add_background_object(create_fdcorefloor2_3623(11776, 64), 3);
    add_background_object(create_fdcorefloor2_3623(11776, 0), 3);
    add_background_object(create_fdcorefloor6_3635(11776, 128), 3);
    add_background_object(create_fdcorefloor3_3626(11712, 128), 3);
    add_background_object(create_fdcorefloor9_3642(11680, 128), 3);
    add_background_object(create_fdcorefloor4_3624(12256, 192), 3);
    add_background_object(create_fdcorefloor4_3624(12256, 128), 3);
    add_background_object(create_fdcore1_3621(12288, 128), 3);
    add_background_object(create_fdcorefloor4_3624(12256, 64), 3);
    add_background_object(create_fdcorefloor4_3624(12256, 0), 3);
    add_background_object(create_fdcore2_3625(12288, 0), 3);
    add_background_object(create_fdcoreloop4_3646(10400, 160), 3);
    add_background_object(create_fdcorefloor4_3624(11168, 128), 3);
    add_background_object(create_fdcorefloor4_3624(11168, 192), 3);
    add_background_object(create_fdcorefloor4_3624(11168, 256), 3);
    add_background_object(create_fdcorefloor1_3630(11136, 288), 3);
    add_background_object(create_fdcorefloor9_3642(11168, 288), 3);
    add_background_object(create_fdcorefloor1_3630(11264, 192), 3);
    add_background_object(create_fdcorefloor1_3630(11200, 192), 3);
    add_background_object(create_fdcorefloor8_3636(11168, 96), 3);
    add_background_object(create_fdcorefloor4_3624(11424, 64), 3);
    add_background_object(create_fdcorefloor4_3624(11424, 0), 3);
    add_background_object(create_fdcorefloor9_3642(11296, 192), 3);
    add_background_object(create_fdcorefloor2_3623(12416, 0), 3);
    add_background_object(create_fdcorefloor2_3623(12416, 64), 3);
    add_background_object(create_fdcorefloor1_3630(12128, 1216), 3);
    add_background_object(create_fdcorefloor8_3636(12000, 160), 3);
    add_background_object(create_fdcorefloor7_3637(12000, 192), 3);
    add_background_object(create_fdcorefloor1_3630(12096, 160), 3);
    add_background_object(create_fdcorefloor3_3626(12096, 192), 3);
    add_background_object(create_fdcorefloor6_3635(12160, 192), 3);
    add_background_object(create_fdcorefloor5_3634(12160, 160), 3);
    add_background_object(create_fdcorefloor1_3630(12032, 160), 3);
    add_background_object(create_fdcorefloor3_3626(12032, 192), 3);
    add_background_object(create_fdcorefloor3_3626(11808, 0), 3);
    add_background_object(create_fdcorefloor3_3626(11904, 64), 3);
    add_background_object(create_fdcorefloor3_3626(11968, 64), 3);
    add_background_object(create_fdcorefloor3_3626(12064, 0), 3);
    add_background_object(create_fdcorefloor3_3626(12128, 0), 3);
    add_background_object(create_fdcorefloor3_3626(12192, 0), 3);
    add_background_object(create_fdcorefloor9_3642(11776, 0), 3);
    add_background_object(create_fdcorefloor9_3642(12256, 0), 3);
    add_background_object(create_fdcorefloor3_3626(10944, 0), 3);
    add_background_object(create_fdcorefloor3_3626(11008, 0), 3);
    add_background_object(create_fdcorefloor3_3626(11200, 0), 3);
    add_background_object(create_fdcorefloor3_3626(11328, 0), 3);
    add_background_object(create_fdcorefloor3_3626(11264, 0), 3);
    add_background_object(create_fdcorefloor3_3626(11392, 0), 3);
    add_background_object(create_fdcorefloor9_3642(11424, 0), 3);
    add_background_object(create_fdcorefloor3_3626(10688, 0), 3);
    add_background_object(create_fdcorefloor3_3626(10752, 0), 3);
    add_background_object(create_fdcorefloor3_3626(10816, 0), 3);
    add_background_object(create_fdcorefloor3_3626(10880, 0), 3);
    add_background_object(create_fdcorefloor3_3626(10624, 0), 3);
    add_background_object(create_fdcorefloor3_3626(10560, 0), 3);
    add_background_object(create_fdcorefloor3_3626(10496, 0), 3);
    add_background_object(create_fdcorefloor7_3637(10464, 0), 3);
    add_background_object(create_fdcorefloor8_3636(11872, 320), 3);
    add_background_object(create_fdcorefloor7_3637(11872, 352), 3);
    add_background_object(create_fdcorefloor1_3630(11904, 320), 3);
    add_background_object(create_fdcorefloor3_3626(11904, 352), 3);
    add_background_object(create_fdcorefloor6_3635(11968, 352), 3);
    add_background_object(create_fdcorefloor5_3634(11968, 320), 3);
    add_background_object(create_fdcorefloor7_3637(11872, 64), 3);
    add_background_object(create_fdcorefloor6_3635(12032, 64), 3);
    add_background_object(create_fdcorefloor4_3624(11872, 0), 3);
    add_background_object(create_fdcorefloor2_3623(12032, 0), 3);
    add_background_object(create_fdcorefloor9_3642(12032, 0), 3);
    add_background_object(create_fdcorefloor9_3642(11872, 0), 3);
    add_background_object(create_fdcorefloor2_3623(12416, 128), 3);
    add_background_object(create_fdcorefloor4_3624(12512, 0), 3);
    add_background_object(create_fdcorefloor4_3624(12512, 64), 3);
    add_background_object(create_fdcore2_3625(12544, 0), 3);
    add_background_object(create_fdcore1_3621(12672, 0), 3);
    add_background_object(create_fdcorefloor7_3637(12512, 128), 3);
    add_background_object(create_fdcorefloor3_3626(12544, 128), 3);
    add_background_object(create_fdcorefloor3_3626(12672, 128), 3);
    add_background_object(create_fdcorefloor3_3626(12608, 128), 3);
    add_background_object(create_fdcorefloor3_3626(12736, 128), 3);
    add_background_object(create_fdcorefloor9_3642(11200, 192), 3);
    add_background_object(create_fdcorefloor5_3634(11200, 96), 3);
    add_background_object(create_fdcorefloor2_3623(11200, 128), 3);
    add_background_object(create_fdcorefloor4_3624(11296, 128), 3);
    add_background_object(create_fdcorefloor3_3626(11072, 0), 3);
    add_background_object(create_fdcorefloor3_3626(11136, 0), 3);
    add_background_object(create_fdcorefloor8_3636(11296, 96), 3);
    add_background_object(create_fdcorefloor1_3630(11328, 96), 3);
    add_background_object(create_fdcorefloor1_3630(11392, 96), 3);
    add_background_object(create_fdcorefloor9_3642(11424, 96), 3);
    add_background_object(create_fdcore4_3622(11584, 128), 3);
    add_background_object(create_fdcorefloor2_3623(11456, 32), 3);
    add_background_object(create_fdcorefloor9_3642(11456, 0), 3);
    add_background_object(create_fdcorefloor9_3642(11456, 96), 3);
    add_background_object(create_fdcorefloor1_3630(11488, 96), 3);
    add_background_object(create_fdcorefloor3_3626(11488, 0), 3);
    add_background_object(create_fdcorefloor1_3630(11552, 96), 3);
    add_background_object(create_fdcorefloor3_3626(11552, 0), 3);
    add_background_object(create_fdcorefloor1_3630(11616, 96), 3);
    add_background_object(create_fdcorefloor3_3626(11616, 0), 3);
    add_background_object(create_fdcorefloor1_3630(11680, 96), 3);
    add_background_object(create_fdcorefloor3_3626(11680, 0), 3);
    add_background_object(create_fdcorefloor9_3642(11744, 0), 3);
    add_background_object(create_fdcorefloor9_3642(11744, 96), 3);
    add_background_object(create_fdcorefloor4_3624(11752, 32), 3);
    add_background_object(create_fdcorefloor2_3623(12416, 192), 3);
    add_background_object(create_fdcore2_3625(12416, 384), 3);
    add_background_object(create_fdcore1_3621(12544, 384), 3);
    add_background_object(create_fdcore1_3621(12416, 768), 3);
    add_background_object(create_fdcore2_3625(12544, 768), 3);
    add_background_object(create_fdcore2_3625(12672, 384), 3);
    add_background_object(create_fdcore1_3621(12800, 384), 3);
    add_background_object(create_fdcore1_3621(12672, 768), 3);
    add_background_object(create_fdcore2_3625(12800, 768), 3);
    add_background_object(create_fdcorefloor2_3623(12416, 256), 3);
    add_background_object(create_fdcorefloor2_3623(12416, 320), 3);
    add_background_object(create_fdcorefloor1_3630(12416, 352), 3);
    add_background_object(create_fdcorefloor1_3630(12480, 352), 3);
    add_background_object(create_fdcorefloor1_3630(12544, 352), 3);
    add_background_object(create_fdcorefloor1_3630(12608, 352), 3);
    add_background_object(create_fdcorefloor1_3630(12672, 352), 3);
    add_background_object(create_fdcorefloor1_3630(12736, 352), 3);
    add_background_object(create_fdcorefloor1_3630(12800, 352), 3);
    add_background_object(create_fdcorefloor1_3630(12864, 352), 3);
    add_background_object(create_fdcorefloor9_3642(12416, 352), 3);
    add_background_object(create_fdcorefloor8_3636(12512, 160), 3);
    add_background_object(create_fdcorefloor7_3637(12512, 192), 3);
    add_background_object(create_fdcorefloor3_3626(12544, 192), 3);
    add_background_object(create_fdcorefloor1_3630(12544, 160), 3);
    add_background_object(create_fdcorefloor5_3634(12576, 160), 3);
    add_background_object(create_fdcorefloor6_3635(12576, 192), 3);
    add_background_object(create_fdcore2_3625(12800, 0), 3);
    add_background_object(create_fdcorefloor3_3626(12800, 128), 3);
    add_background_object(create_fdcorefloor3_3626(12864, 128), 3);
    add_background_object(create_fdcorefloor8_3636(12832, 160), 3);
    add_background_object(create_fdcorefloor7_3637(12832, 192), 3);
    add_background_object(create_fdcorefloor3_3626(12864, 192), 3);
    add_background_object(create_fdcorefloor1_3630(12864, 160), 3);
    add_background_object(create_fdcorefloor5_3634(12896, 160), 3);
    add_background_object(create_fdcorefloor6_3635(12896, 192), 3);
    add_background_object(create_fdcore2_3625(12416, 896), 3);
    add_background_object(create_fdcore1_3621(12544, 896), 3);
    add_background_object(create_fdcore2_3625(12672, 896), 3);
    add_background_object(create_fdcore1_3621(12800, 896), 3);
    add_background_object(create_fdcore1_3621(12928, 0), 3);
    add_background_object(create_fdcorefloor3_3626(12928, 128), 3);
    add_background_object(create_fdcorefloor3_3626(12992, 128), 3);
    add_background_object(create_fdcore2_3625(13056, 0), 3);
    add_background_object(create_fdcorefloor3_3626(13056, 128), 3);
    add_background_object(create_fdcorefloor3_3626(13120, 128), 3);
    add_background_object(create_fdcore2_3625(12928, 384), 3);
    add_background_object(create_fdcore1_3621(13056, 384), 3);
    add_background_object(create_fdcore1_3621(12928, 768), 3);
    add_background_object(create_fdcore2_3625(13056, 768), 3);
    add_background_object(create_fdcorefloor1_3630(12928, 352), 3);
    add_background_object(create_fdcorefloor1_3630(12992, 352), 3);
    add_background_object(create_fdcorefloor1_3630(13056, 352), 3);
    add_background_object(create_fdcorefloor1_3630(13120, 352), 3);
    add_background_object(create_fdcore2_3625(12928, 896), 3);
    add_background_object(create_fdcore1_3621(13056, 896), 3);
    add_background_object(create_fdcore1_3621(13184, 0), 3);
    add_background_object(create_fdcorefloor3_3626(13184, 128), 3);
    add_background_object(create_fdcorefloor3_3626(13248, 128), 3);
    add_background_object(create_fdcore2_3625(13312, 0), 3);
    add_background_object(create_fdcorefloor3_3626(13312, 128), 3);
    add_background_object(create_fdcorefloor3_3626(13376, 128), 3);
    add_background_object(create_fdcore2_3625(13184, 384), 3);
    add_background_object(create_fdcore1_3621(13312, 384), 3);
    add_background_object(create_fdcore1_3621(13184, 768), 3);
    add_background_object(create_fdcore2_3625(13312, 768), 3);
    add_background_object(create_fdcorefloor1_3630(13184, 352), 3);
    add_background_object(create_fdcorefloor1_3630(13248, 352), 3);
    add_background_object(create_fdcorefloor1_3630(13312, 352), 3);
    add_background_object(create_fdcorefloor1_3630(13376, 352), 3);
    add_background_object(create_fdcore2_3625(13184, 896), 3);
    add_background_object(create_fdcore1_3621(13312, 896), 3);
    add_background_object(create_fdcorefloor8_3636(13248, 160), 3);
    add_background_object(create_fdcorefloor7_3637(13248, 192), 3);
    add_background_object(create_fdcorefloor3_3626(13280, 192), 3);
    add_background_object(create_fdcorefloor1_3630(13280, 160), 3);
    add_background_object(create_fdcorefloor5_3634(13312, 160), 3);
    add_background_object(create_fdcorefloor6_3635(13312, 192), 3);
    add_background_object(create_fdcorefloor1_3630(12672, 1312), 3);
    add_background_object(create_fdcorefloor1_3630(12736, 1312), 3);
    add_background_object(create_fdcore2_3625(12672, 1344), 3);
    add_background_object(create_fdcore1_3621(12800, 1344), 3);
    add_background_object(create_fdcore2_3625(12928, 1344), 3);
    add_background_object(create_fdcorefloor1_3630(12800, 1312), 3);
    add_background_object(create_fdcorefloor1_3630(12864, 1312), 3);
    add_background_object(create_fdcorefloor1_3630(12928, 1312), 3);
    add_background_object(create_fdcorefloor1_3630(12992, 1312), 3);
    add_background_object(create_fdcorefloor3_3626(12800, 1024), 3);
    add_background_object(create_fdcorefloor3_3626(12864, 1024), 3);
    add_background_object(create_fdcorefloor3_3626(12928, 1024), 3);
    add_background_object(create_fdcorefloor3_3626(12992, 1024), 3);
    add_background_object(create_fdcorefloor3_3626(13056, 1024), 3);
    add_background_object(create_fdcorefloor3_3626(13120, 1024), 3);
    add_background_object(create_fdcore1_3621(12672, 1024), 3);
    add_background_object(create_fdcorefloor2_3623(12800, 1088), 3);
    add_background_object(create_fdcorefloor2_3623(12800, 1024), 3);
    add_background_object(create_fdcorefloor9_3642(12800, 1024), 3);
    add_background_object(create_fdcore1_3621(12416, 1024), 3);
    add_background_object(create_fdcore2_3625(12544, 1024), 3);
    add_background_object(create_fdcore2_3625(12416, 1344), 3);
    add_background_object(create_fdcore1_3621(12544, 1344), 3);
    add_background_object(create_fdcorefloor3_3626(12672, 1152), 3);
    add_background_object(create_fdcorefloor3_3626(12736, 1152), 3);
    add_background_object(create_fdcorefloor6_3635(12800, 1152), 3);
    add_background_object(create_fdcore2_3625(13568, 1472), 3);
    add_background_object(create_fdcorefloor3_3626(13184, 1024), 3);
    add_background_object(create_fdcorefloor3_3626(13248, 1024), 3);
    add_background_object(create_fdcorefloor3_3626(13312, 1024), 3);
    add_background_object(create_fdcorefloor3_3626(13376, 1024), 3);
    add_background_object(create_fdcore1_3621(12416, 512), 3);
    add_background_object(create_fdcore2_3625(12544, 512), 3);
    add_background_object(create_fdcore1_3621(12672, 512), 3);
    add_background_object(create_fdcore2_3625(12800, 512), 3);
    add_background_object(create_fdcore2_3625(12416, 640), 3);
    add_background_object(create_fdcore1_3621(12544, 640), 3);
    add_background_object(create_fdcore2_3625(12672, 640), 3);
    add_background_object(create_fdcore1_3621(12800, 640), 3);
    add_background_object(create_fdcore1_3621(12928, 512), 3);
    add_background_object(create_fdcore2_3625(13056, 512), 3);
    add_background_object(create_fdcore2_3625(12928, 640), 3);
    add_background_object(create_fdcore1_3621(13056, 640), 3);
    add_background_object(create_fdcore1_3621(13184, 512), 3);
    add_background_object(create_fdcore2_3625(13312, 512), 3);
    add_background_object(create_fdcore2_3625(13184, 640), 3);
    add_background_object(create_fdcore1_3621(13312, 640), 3);
    add_background_object(create_fdcore1_3621(12672, 1472), 3);
    add_background_object(create_fdcore2_3625(12800, 1472), 3);
    add_background_object(create_fdcore1_3621(12928, 1472), 3);
    add_background_object(create_fdcore1_3621(13440, 1472), 3);
    add_background_object(create_fdcorefloor5_3634(13056, 1312), 3);
    add_background_object(create_fdcorefloor2_3623(13056, 1344), 3);
    add_background_object(create_fdcorefloor2_3623(13056, 1408), 3);
    add_background_object(create_fdcore2_3625(13056, 1472), 3);
    add_background_object(create_fdcorefloor1_3630(13088, 1440), 3);
    add_background_object(create_fdcorefloor9_3642(13056, 1440), 3);
    add_background_object(create_fdcorefloor4_3624(13280, 1344), 3);
    add_background_object(create_fdcorefloor4_3624(13280, 1408), 3);
    add_background_object(create_fdcorefloor9_3642(13280, 1440), 3);
    add_background_object(create_fdcorefloor8_3636(13280, 1312), 3);
    add_background_object(create_fdfloor1_3585(13088, 1312), 3);
    add_background_object(create_fdcorefloor1_3630(13152, 1440), 3);
    add_background_object(create_fdcorefloor1_3630(13216, 1440), 3);
    add_background_object(create_fdfloor1_3585(13152, 1312), 3);
    add_background_object(create_fdfloor1_3585(13216, 1312), 3);
    add_background_object(create_fdcorefloor5_3634(13312, 1312), 3);
    add_background_object(create_fdcorefloor2_3623(13312, 1344), 3);
    add_background_object(create_fdcorefloor2_3623(13312, 1408), 3);
    add_background_object(create_fdcorefloor1_3630(13344, 1440), 3);
    add_background_object(create_fdcorefloor9_3642(13312, 1440), 3);
    add_background_object(create_fdcorefloor4_3624(13536, 1344), 3);
    add_background_object(create_fdcorefloor4_3624(13536, 1408), 3);
    add_background_object(create_fdcorefloor9_3642(13536, 1440), 3);
    add_background_object(create_fdcorefloor8_3636(13536, 1312), 3);
    add_background_object(create_fdfloor1_3585(13344, 1312), 3);
    add_background_object(create_fdcorefloor1_3630(13408, 1440), 3);
    add_background_object(create_fdcorefloor1_3630(13472, 1440), 3);
    add_background_object(create_fdfloor1_3585(13408, 1312), 3);
    add_background_object(create_fdfloor1_3585(13472, 1312), 3);
    add_background_object(create_fdcore1_3621(13440, 768), 3);
    add_background_object(create_fdcore2_3625(13568, 768), 3);
    add_background_object(create_fdcore2_3625(13440, 896), 3);
    add_background_object(create_fdcore1_3621(13568, 896), 3);
    add_background_object(create_fdcorefloor3_3626(13440, 1024), 3);
    add_background_object(create_fdcorefloor3_3626(13504, 1024), 3);
    add_background_object(create_fdcorefloor3_3626(13568, 1024), 3);
    add_background_object(create_fdcorefloor3_3626(13632, 1024), 3);
    add_background_object(create_sbrotorbladetunnel_2192(13280, 1384), 3);
    add_background_object(create_fdcore4_3622(13184, 1536), 3);
    add_background_object(create_fdcore4_3622(13184, 1472), 3);
    add_background_object(create_fdcore4_3622(13376, 1536), 3);
    add_background_object(create_fdcore4_3622(13376, 1472), 3);
    add_background_object(create_fdcorefloor4_3624(13344, 1472), 3);
    add_background_object(create_fdcorefloor4_3624(13344, 1536), 3);
    add_background_object(create_fdcorefloor2_3623(13248, 1472), 3);
    add_background_object(create_fdcorefloor2_3623(13248, 1536), 3);
    add_background_object(create_sbrotorbladetunnel_2192(13280, 1472), 3);
    add_background_object(create_fdcorefloor8_3636(13344, 1440), 3);
    add_background_object(create_fdcorefloor5_3634(13248, 1440), 3);
    add_background_object(create_fdcore1_3621(13568, 1344), 3);
    add_background_object(create_fdcorefloor1_3630(13568, 1312), 3);
    add_background_object(create_fdcorefloor1_3630(13632, 1312), 3);
    add_background_object(create_sbrotorbladetunnel_2192(13280, 1560), 3);
    add_background_object(create_fdcore2_3625(13696, 1344), 3);
    add_background_object(create_fdcore1_3621(13696, 1472), 3);
    add_background_object(create_fdcorefloor1_3630(13696, 1312), 3);
    add_background_object(create_fdcorefloor1_3630(13760, 1312), 3);
    add_background_object(create_fdcore1_3621(13696, 768), 3);
    add_background_object(create_fdcore2_3625(13824, 768), 3);
    add_background_object(create_fdcore2_3625(13696, 896), 3);
    add_background_object(create_fdcore1_3621(13824, 896), 3);
    add_background_object(create_fdcorefloor3_3626(13696, 1024), 3);
    add_background_object(create_fdcorefloor3_3626(13760, 1024), 3);
    add_background_object(create_fdcore2_3625(13824, 1024), 3);
    add_background_object(create_fdcorefloor3_3626(13888, 1152), 3);
    add_background_object(create_fdcorefloor3_3626(13824, 1152), 3);
    add_background_object(create_fdcorefloor7_3637(13792, 1152), 3);
    add_background_object(create_fdcorefloor4_3624(13792, 1088), 3);
    add_background_object(create_fdcorefloor4_3624(13792, 1024), 3);
    add_background_object(create_fdcorefloor9_3642(13792, 1024), 3);
    add_background_object(create_fdcore2_3625(13952, 896), 3);
    add_background_object(create_fdcore1_3621(13952, 1024), 3);
    add_background_object(create_fdcore1_3621(13952, 768), 3);
    add_background_object(create_fdcorefloor3_3626(14016, 1152), 3);
    add_background_object(create_fdcorefloor3_3626(13952, 1152), 3);
    add_background_object(create_fdcore2_3625(13824, 1472), 3);
    add_background_object(create_fdcore1_3621(13824, 1344), 3);
    add_background_object(create_fdcorefloor1_3630(13824, 1312), 3);
    add_background_object(create_fdcorefloor1_3630(13888, 1312), 3);
    add_background_object(create_fdcore2_3625(13952, 1344), 3);
    add_background_object(create_fdcore1_3621(13952, 1472), 3);
    add_background_object(create_fdcorefloor1_3630(13952, 1312), 3);
    add_background_object(create_fdcorefloor1_3630(14016, 1312), 3);
    add_background_object(create_fdcore2_3625(14080, 768), 3);
    add_background_object(create_fdcore1_3621(14080, 896), 3);
    add_background_object(create_fdcore2_3625(14080, 1024), 3);
    add_background_object(create_fdcorefloor3_3626(14144, 1152), 3);
    add_background_object(create_fdcorefloor3_3626(14080, 1152), 3);
    add_background_object(create_fdcore2_3625(14080, 1472), 3);
    add_background_object(create_fdcore1_3621(14080, 1344), 3);
    add_background_object(create_fdcorefloor1_3630(14080, 1312), 3);
    add_background_object(create_fdcorefloor1_3630(14144, 1312), 3);
    add_background_object(create_fdcorefloor1_3630(14208, 1312), 3);
    add_background_object(create_fdcorefloor3_3626(14208, 1152), 3);
    add_background_object(create_fdcore1_3621(13440, 512), 3);
    add_background_object(create_fdcore2_3625(13568, 512), 3);
    add_background_object(create_fdcore1_3621(13696, 512), 3);
    add_background_object(create_fdcore2_3625(13824, 512), 3);
    add_background_object(create_fdcorefloor5_3634(13440, 352), 3);
    add_background_object(create_fdcorefloor2_3623(13440, 384), 3);
    add_background_object(create_fdcorefloor2_3623(13440, 448), 3);
    add_background_object(create_fdcorefloor1_3630(13440, 480), 3);
    add_background_object(create_fdcorefloor1_3630(13504, 480), 3);
    add_background_object(create_fdcorefloor1_3630(13568, 480), 3);
    add_background_object(create_fdcorefloor1_3630(13632, 480), 3);
    add_background_object(create_fdcorefloor1_3630(13696, 480), 3);
    add_background_object(create_fdcorefloor1_3630(13760, 480), 3);
    add_background_object(create_fdcorefloor1_3630(13824, 480), 3);
    add_background_object(create_fdcore2_3625(13440, 640), 3);
    add_background_object(create_fdcore1_3621(13568, 640), 3);
    add_background_object(create_fdcore2_3625(13696, 640), 3);
    add_background_object(create_fdcore1_3621(13824, 640), 3);
    add_background_object(create_fdcorefloor9_3642(13440, 480), 3);
    add_background_object(create_fdfloor1_3585(13472, 352), 3);
    add_background_object(create_fdfloor1_3585(13536, 352), 3);
    add_background_object(create_fdfloor1_3585(13600, 352), 3);
    add_background_object(create_fdfloor1_3585(13664, 352), 3);
    add_background_object(create_fdfloor1_3585(13728, 352), 3);
    add_background_object(create_fdfloor1_3585(13792, 352), 3);
    add_background_object(create_fdcore2_3625(13888, 192), 3);
    add_background_object(create_fdcore1_3621(13888, 320), 3);
    add_background_object(create_fdcore1_3621(13952, 448), 3);
    add_background_object(create_fdcore2_3625(14080, 448), 3);
    add_background_object(create_fdcore2_3625(13952, 576), 3);
    add_background_object(create_fdcore1_3621(14080, 640), 3);
    add_background_object(create_fdcore2_3625(14016, 320), 3);
    add_background_object(create_fdcore1_3621(14016, 192), 3);
    add_background_object(create_fdcorefloor4_3624(13856, 192), 3);
    add_background_object(create_fdcorefloor4_3624(13856, 256), 3);
    add_background_object(create_fdcorefloor4_3624(13856, 320), 3);
    add_background_object(create_fdcorefloor4_3624(13856, 448), 3);
    add_background_object(create_fdcorefloor9_3642(13856, 480), 3);
    add_background_object(create_fdcorefloor6_3635(13440, 128), 3);
    add_background_object(create_fdcorefloor2_3623(13440, 64), 3);
    add_background_object(create_fdcorefloor2_3623(13440, 0), 3);
    add_background_object(create_fdcore2_3625(14144, 192), 3);
    add_background_object(create_fdcore1_3621(14144, 320), 3);
    add_background_object(create_fdcorefloor8_3636(13856, 160), 3);
    add_background_object(create_fdcorefloor1_3630(13888, 160), 3);
    add_background_object(create_fdcorefloor1_3630(13952, 160), 3);
    add_background_object(create_fdcorefloor1_3630(14016, 160), 3);
    add_background_object(create_fdcorefloor1_3630(14080, 160), 3);
    add_background_object(create_fdcorefloor1_3630(14144, 160), 3);
    add_background_object(create_fdcorefloor1_3630(14208, 160), 3);
    add_background_object(create_fdcorefloor3_3626(14144, 0), 3);
    add_background_object(create_fdcorefloor3_3626(14208, 0), 3);
    add_background_object(create_fdcorefloor3_3626(14016, 0), 3);
    add_background_object(create_fdcorefloor3_3626(14080, 0), 3);
    add_background_object(create_fdcorefloor3_3626(13888, 0), 3);
    add_background_object(create_fdcorefloor3_3626(13952, 0), 3);
    add_background_object(create_fdcorefloor3_3626(13760, 0), 3);
    add_background_object(create_fdcorefloor3_3626(13824, 0), 3);
    add_background_object(create_fdcorefloor3_3626(13632, 0), 3);
    add_background_object(create_fdcorefloor3_3626(13696, 0), 3);
    add_background_object(create_fdcorefloor3_3626(13504, 0), 3);
    add_background_object(create_fdcorefloor3_3626(13568, 0), 3);
    add_background_object(create_fdcorefloor3_3626(13440, 0), 3);
    add_background_object(create_fdcorefloor9_3642(13440, 0), 3);
    add_background_object(create_fdcorefloor4_3624(13856, 384), 3);
    add_background_object(create_fdcore4_3622(13888, 448), 3);
    add_background_object(create_fdcore4_3622(13952, 704), 3);
    add_background_object(create_fdcore4_3622(14016, 704), 3);
    add_background_object(create_fdcore4_3622(14080, 576), 3);
    add_background_object(create_fdcore4_3622(14144, 576), 3);
    add_background_object(create_fdcorefloor1_3630(12608, 1312), 3);
    add_background_object(create_fdcorefloor1_3630(12544, 1312), 3);
    add_background_object(create_fdcorefloor3_3626(12608, 1152), 3);
    add_background_object(create_fdcorefloor3_3626(12544, 1152), 3);
    add_background_object(create_fdcore2_3625(12544, 1472), 3);
    add_background_object(create_fdcorefloor1_3630(12480, 1312), 3);
    add_background_object(create_fdcorefloor1_3630(12416, 1312), 3);
    add_background_object(create_fdcorefloor3_3626(12480, 1152), 3);
    add_background_object(create_fdcorefloor3_3626(12416, 1152), 3);
    add_background_object(create_fdcorefloor2_3623(12384, 1184), 3);
    add_background_object(create_fdcorefloor2_3623(12384, 1248), 3);
    add_background_object(create_fdcorefloor9_3642(12384, 1152), 3);
    add_background_object(create_fdcorefloor9_3642(12384, 1312), 3);
    add_object(create_objecttransporterstart_3428(12224, 288), 3);
    add_object(create_objecttransporterstart_3428(-352, 1312), 3);
    add_object(create_objecttransporterstart_3428(10432, 800), 3);
    add_object(create_objecttransporterstart_3428(11264, 160), 3);
    add_object(create_gimmickspeedbooster_3653(11599, 1199), 3);
    add_object(create_gimmickspeedbooster_3653(11535, 1199), 3);
    add_object(create_hazardorbitbeambase_3648(13664, 240), 3);
    add_object(create_hazardorbitbeambase_3648(13664, 240), 3);
    add_object(create_hazardorbitbeambase_3648(13664, 240), 3);
    add_object(create_hazardorbitbeambase_3648(13664, 240), 3);
    add_object(create_hazardorbitbeambase_3648(13664, 240), 3);
    add_object(create_hazardorbitbeambase_3648(13664, 240), 3);
    add_object(create_hazardorbitbeambase_3648(13664, 240), 3);
    add_object(create_hazardorbitbeambase_3648(13664, 240), 3);
    add_object(create_hazardorbitbeambase_3648(13664, 240), 3);
    add_object(create_hazardorbitbeambase_3648(13664, 240), 3);
    add_object(create_hazardorbitbeambase_3648(13664, 240), 3);
    add_object(create_hazardorbitbeambase_3648(13664, 240), 3);
    add_object(create_fdlooplayer12_3651(14736, 928), 3);
    add_object(create_fdlooplayer12_3651(14736, 736), 3);
    add_object(create_enemyrotorbladespikes_2218(-265, 1024), 3);
    add_object(create_enemyrotorblade_2219(-264, 1024), 3);
    add_object(create_enemydronelaser_2141(-332, 974), 3);
    add_object(create_playerstartingpoint_375(109, 621), 3);
    add_object(create_enemytankbot_2843(-410, 1106), 3);
    add_object(create_dialogdata_3685(-168, 464), 3);
    add_object(create_objecttransporternode90_3444(-352, 1248), 3);
    add_object(create_objecttransporternode180_3442(-416, 1312), 3);
    add_object(create_objecttransporternode270_3433(-352, 1376), 3);
    add_object(create_objecttransporternode0_3431(-288, 1312), 3);
    add_object(create_objecttransporterstart2_3432(-354, 1318), 3);
    add_object(create_objecttransporter_3360(-352, 1416), 3);
    add_object(create_enemyelitespawner_3361(-474, 1470), 3);
    add_object(create_fdlooplayer03_3654(14800, 864), 3);
    add_object(create_fdlooplayer11_3655(14800, 544), 3);
    add_object(create_fdlooplayer12_3651(14928, 544), 3);
    add_object(create_fdlooplayer02_3656(14672, 800), 3);
    add_object(create_fdlooplayer02_3656(14672, 928), 3);
    add_object(create_fdlooplayer02_3656(14736, 928), 3);
    add_object(create_fdlooplayer02_3656(14864, 800), 3);
    add_object(create_fdlooplayer02_3656(14800, 608), 3);
    add_object(create_fdlooplayer02_3656(14864, 608), 3);
    add_object(create_fdlooplayer12_3651(14928, 736), 3);
    add_object(create_fdlooplayer13_3657(14672, 992), 3);
    add_object(create_fdlooplayer12_3651(14608, 864), 3);
    add_object(create_fdlooplayer12_3651(14736, 864), 3);
    add_object(create_layerchangeswitch_421(14864, 1032), 3);
    add_object(create_fdlooplayer12_3651(14736, 672), 3);
    add_object(create_layerchangeswitch2_1255(14728, 584), 3);
    add_object(create_gimmickspeedbooster_3653(14527, 879), 3);
    add_object(create_gimmickspeedbooster_3653(14463, 879), 3);
    add_object(create_layerchangeswitch2_1255(14584, 872), 3);
    add_object(create_layerchangeswitch_421(15008, 552), 3);
    add_object(create_layerchangeswitch_421(15008, 744), 3);
    add_object(create_gimmickspeedbooster_3653(15103, 751), 3);
    add_object(create_gimmickspeedbooster_3653(15039, 751), 3);
    add_object(create_fdlooplayer12_3651(14608, 1056), 3);
    add_object(create_fdlooplayer12_3651(14608, 992), 3);
    add_object(create_layerchangeswitch2_1255(14576, 1008), 3);
    add_object(create_layerchangeswitch2_1255(14576, 1064), 3);
    add_object(create_lockeddoorterminal_2628(10680, 928), 3);
    add_object(create_lockedlabdoorbarrier_3557(10600, 736), 3);
    add_object(create_objectkeycard_2665(12080, 296), 3);
    add_object(create_gimmickspeedbooster_3653(14527, 1071), 3);
    add_object(create_gimmickspeedbooster_3653(14463, 1071), 3);
    add_object(create_fdlooplayer01_3658(14672, 672), 3);
    add_object(create_objecttransporternode0_3431(14800, 672), 3);
    add_object(create_objecttransporterwave_3430(-464, 1512), 3);
    add_object(create_enemydnacannonbase_2277(4838, 571), 3);
    add_object(create_enemydnacannon_2279(4839, 572), 3);
    add_object(create_effectwarning_1529(4892, 584), 3);
    add_object(create_enemydnalaser_2251(-512, 1680), 3);
    add_object(create_enemybubblorbiter_2459(-536, 1912), 3);
    add_object(create_fdlooplayer14_3661(11168, 672), 3);
    add_object(create_fdlooplayer12_3651(11104, 672), 3);
    add_object(create_fdlooplayer12_3651(11296, 864), 3);
    add_object(create_fdlooplayer02_3656(11168, 928), 3);
    add_object(create_fdlooplayer02_3656(11360, 1056), 3);
    add_object(create_fdlooplayer02_3656(11360, 928), 3);
    add_object(create_fdlooplayer02_3656(11168, 736), 3);
    add_object(create_fdlooplayer02_3656(11232, 736), 3);
    add_object(create_fdlooplayer12_3651(11296, 992), 3);
    add_object(create_fdlooplayer12_3651(11296, 800), 3);
    add_object(create_fdlooplayer04_3662(11296, 800), 3);
    add_object(create_fdlooplayer12_3651(11104, 864), 3);
    add_object(create_fdlooplayer05_3663(11168, 992), 3);
    add_object(create_fdlooplayer15_3664(11296, 1120), 3);
    add_object(create_fdlooplayer12_3651(11424, 1184), 3);
    add_object(create_fdlooplayer12_3651(11424, 1120), 3);
    add_object(create_layerchangeswitch2_1255(11048, 872), 3);
    add_object(create_layerchangeswitch_421(11352, 704), 3);
    add_object(create_layerchangeswitch2_1255(11216, 1160), 3);
    add_object(create_layerchangeswitch2_1255(11048, 680), 3);
    add_object(create_layerchangeswitch_421(11512, 1000), 3);
    add_object(create_fdlooplayer12_3651(11424, 992), 3);
    add_object(create_layerchangeswitch_421(11512, 1128), 3);
    add_object(create_layerchangeswitch_421(11512, 1192), 3);
    add_object(create_objectsiren_3353(-297, 911), 3);
    add_object(create_enemypounder_3435(-432, 1832), 3);
    add_object(create_hazardorbitbeam_3659(13664, 240), 3);
    add_object(create_hazardorbitbeam_3659(13664, 240), 3);
    add_object(create_hazardorbitbeam_3659(13664, 240), 3);
    add_object(create_hazardorbitbeam_3659(13664, 240), 3);
    add_object(create_hazardorbitbeam_3659(13664, 240), 3);
    add_object(create_hazardorbitbeam_3659(13664, 240), 3);
    add_object(create_hazardorbitbeam_3659(13664, 240), 3);
    add_object(create_hazardorbitbeam_3659(13664, 240), 3);
    add_object(create_hazardorbitbeam_3659(13664, 240), 3);
    add_object(create_hazardorbitbeam_3659(13664, 240), 3);
    add_object(create_hazardorbitbeam_3659(13664, 240), 3);
    add_object(create_hazardorbitbeam_3659(13664, 240), 3);
    add_object(create_hazardorbitbeamscan_3660(13648, 184), 3);
    add_object(create_hazardorbitbeamscan_3660(13656, 184), 3);
    add_object(create_hazardorbitbeamscan_3660(13664, 184), 3);
    add_object(create_hazardorbitbeamscan_3660(13672, 184), 3);
    add_object(create_hazardorbitbeamscan_3660(13648, 168), 3);
    add_object(create_hazardorbitbeamscan_3660(13648, 176), 3);
    add_object(create_hazardorbitbeamscan_3660(13656, 168), 3);
    add_object(create_hazardorbitbeamscan_3660(13656, 176), 3);
    add_object(create_hazardorbitbeamscan_3660(13664, 168), 3);
    add_object(create_hazardorbitbeamscan_3660(13664, 176), 3);
    add_object(create_hazardorbitbeamscan_3660(13672, 168), 3);
    add_object(create_hazardorbitbeamscan_3660(13672, 176), 3);
    add_object(create_objectpetal_319(15217, 761), 3);
    add_object(create_objectpetal_319(15233, 777), 3);
    add_object(create_objectpetal_319(15201, 777), 3);
    add_object(create_enemygatlinggunright_3649(6168, 720), 3);
    add_object(create_enemygatlinggunleft_3650(6168, 688), 3);
    add_object(create_enemygatlinggun_3665(6192, 704), 3);
    add_object(create_enemygatlinggunbarrel_3666(6192, 704), 3);
    add_object(create_enemygatlinggun2_3667(6192, 704), 3);
    add_object(create_layerchangeswitch2_1255(11064, 624), 3);
    add_object(create_gimmickspeedbooster_3653(11975, 1711), 3);
    add_object(create_gimmickspeedboosterfront_3668(12007, 1775), 3);
    add_object(create_minibossbulldozerdoor_1733(1563, 651), 3);
    add_object(create_minibossbulldozer_1734(1567, 656), 3);
    add_object(create_minibosslimiter_1786(1168, 608), 3);
    add_object(create_minibosslimiter_1786(1880, 608), 3);
    add_object(create_minibossbulldozerwheel1_1788(1531, 659), 3);
    add_object(create_minibossbulldozerwheel2_1789(1608, 664), 3);
    add_object(create_minibossbulldozerhitbox_1791(-113, 1120), 3);
    add_object(create_enemyterreonleftshoulder_3004(3132, 644), 3);
    add_object(create_enemyterreonrightshoulder_3005(3188, 644), 3);
    add_object(create_enemyterreonleftleg_3006(3123, 638), 3);
    add_object(create_enemyterreonrightleg_3007(3204, 638), 3);
    add_object(create_enemyterreon_3008(3163, 638), 3);
    add_object(create_effectterreonwarning_3009(3164, 584), 3);
    add_object(create_enemyterreonleftshoulder_3004(7148, 644), 3);
    add_object(create_enemyterreonrightshoulder_3005(7204, 644), 3);
    add_object(create_enemyterreonleftleg_3006(7139, 638), 3);
    add_object(create_enemyterreonrightleg_3007(7220, 638), 3);
    add_object(create_enemyterreon_3008(7179, 638), 3);
    add_object(create_effectterreonwarning_3009(7180, 584), 3);
    add_object(create_enemycacteon_1008(-432, 929), 3);
    add_object(create_enemymagmeon_2222(2400, 657), 3);
    add_object(create_enemymagmeon_2222(2352, 657), 3);
    add_object(create_enemymagmeon_2222(2256, 657), 3);
    add_object(create_enemymagmeon_2222(2120, 657), 3);
    add_object(create_enemymagmeon_2222(3520, 657), 3);
    add_object(create_enemymagmeon_2222(2448, 657), 3);
    add_object(create_enemymagmeon_2222(2496, 657), 3);
    add_object(create_enemymagmeon_2222(2544, 657), 3);
    add_object(create_enemymagmeon_2222(2664, 657), 3);
    add_object(create_enemymagmeon_2222(2792, 657), 3);
    add_object(create_enemymagmeon_2222(2904, 657), 3);
    add_object(create_enemymagmeon_2222(2952, 657), 3);
    add_object(create_enemymagmeon_2222(3000, 657), 3);
    add_object(create_enemymagmeon_2222(3568, 657), 3);
    add_object(create_enemymagmeon_2222(3616, 657), 3);
    add_object(create_enemymagmeon_2222(3664, 657), 3);
    add_object(create_enemymagmeon_2222(3712, 657), 3);
    add_object(create_enemymagmeon_2222(3760, 657), 3);
    add_object(create_enemymagmeon_2222(3808, 657), 3);
    add_object(create_enemymagmeon_2222(3856, 657), 3);
    add_object(create_enemymagmeon_2222(3904, 657), 3);
    add_object(create_enemymagmeon_2222(3952, 657), 3);
    add_object(create_enemymagmeon_2222(4000, 657), 3);
    add_object(create_enemytankbot_2843(4287, 633), 3);
    add_object(create_enemytankbot_2843(4519, 633), 3);
    add_object(create_enemyseeker_2670(751, 576), 3);
    add_object(create_enemyseeker_2670(903, 520), 3);
    add_object(create_enemyseeker_2670(1063, 552), 3);
    add_object(create_enemyseeker_2670(1247, 480), 3);
    add_object(create_enemyseeker_2670(1975, 528), 3);
    add_object(create_enemyseeker_2670(2119, 472), 3);
    add_object(create_enemyseeker_2670(2215, 504), 3);
    add_object(create_enemyseeker_2670(2311, 544), 3);
    add_object(create_enemyseeker_2670(2415, 576), 3);
    add_object(create_enemyseeker_2670(2495, 536), 3);
    add_object(create_enemyseeker_2670(2615, 488), 3);
    add_object(create_enemyseeker_2670(3263, 496), 3);
    add_object(create_enemyseeker_2670(3543, 528), 3);
    add_object(create_enemyseeker_2670(3663, 480), 3);
    add_object(create_enemybubblorbiter_2459(448, 648), 3);
    add_object(create_enemybubblorbiter_2459(800, 648), 3);
    add_object(create_enemylimiter_367(4597, 658), 3);
    add_object(create_enemylimiter_367(4909, 658), 3);
    add_object(create_enemyseeker_2670(3807, 568), 3);
    add_object(create_enemyseeker_2670(3911, 456), 3);
    add_object(create_enemyseeker_2670(4015, 496), 3);
    add_object(create_enemyseeker_2670(5055, 568), 3);
    add_object(create_enemyseeker_2670(5159, 456), 3);
    add_object(create_enemyseeker_2670(5343, 552), 3);
    add_object(create_enemyseeker_2670(5447, 584), 3);
    add_object(create_enemyseeker_2670(5615, 472), 3);
    add_object(create_enemyseeker_2670(5687, 544), 3);
    add_object(create_objecttransporter_3360(5696, 640), 3);
    add_object(create_objecttransporter_3360(5952, 640), 3);
    add_object(create_enemyelitespawner_3361(5695, 639), 3);
    add_object(create_enemyelitespawner_3361(5951, 639), 3);
    add_object(create_enemylimiter_367(5677, 658), 3);
    add_object(create_enemyrotorbladespikes_2218(5023, 704), 3);
    add_object(create_enemyrotorblade_2219(5024, 704), 3);
    add_object(create_enemyrotorbladespikes_2218(5183, 704), 3);
    add_object(create_enemyrotorblade_2219(5184, 704), 3);
    add_object(create_enemyspawntube_2209(5184, 716), 3);
    add_object(create_enemyspawntube_2209(5024, 716), 3);
    add_object(create_minibossbulldozerarm_1787(1575, 632), 3);
    add_object(create_minibossbulldozerclaw_1790(1582, 632), 3);
    add_object(create_enemyterreonleftshoulder_3004(10988, 260), 3);
    add_object(create_enemyterreonrightshoulder_3005(11044, 260), 3);
    add_object(create_enemyterreonleftleg_3006(10979, 254), 3);
    add_object(create_enemyterreonrightleg_3007(11060, 254), 3);
    add_object(create_enemyterreon_3008(11019, 254), 3);
    add_object(create_effectterreonwarning_3009(11020, 200), 3);
    add_object(create_enemygatlinggunright_3649(7384, 400), 3);
    add_object(create_enemygatlinggunleft_3650(7384, 368), 3);
    add_object(create_enemygatlinggun_3665(7408, 384), 3);
    add_object(create_enemygatlinggunbarrel_3666(7408, 384), 3);
    add_object(create_enemygatlinggun2_3667(7408, 384), 3);
    add_object(create_enemylimiter_367(4197, 658), 3);
    add_object(create_enemylimiter_367(4085, 658), 3);
    add_object(create_objecttransporter_3360(6688, 640), 3);
    add_object(create_objecttransporter_3360(6752, 640), 3);
    add_object(create_objecttransporter_3360(6816, 640), 3);
    add_object(create_objecttransporter_3360(6880, 640), 3);
    add_object(create_enemyelitespawner_3361(6687, 639), 3);
    add_object(create_enemyelitespawner_3361(6879, 639), 3);
    add_object(create_enemyelitespawner_3361(6815, 639), 3);
    add_object(create_enemyelitespawner_3361(6751, 639), 3);
    add_object(create_monitorfireshield_345(4112, 576), 3);
    add_object(create_enemydnacannonbase_2277(1726, 483), 3);
    add_object(create_enemydnacannon_2279(1727, 484), 3);
    add_object(create_effectwarning_1529(1780, 496), 3);
    add_object(create_objectpetal_319(1425, 569), 3);
    add_object(create_objectpetal_319(1473, 569), 3);
    add_object(create_objectpetal_319(1521, 569), 3);
    add_object(create_objectpetal_319(1569, 569), 3);
    add_object(create_objectpetal_319(1617, 569), 3);
    add_object(create_objectpetal_319(1665, 569), 3);
    add_object(create_objectcrystal_296(1397, 434), 3);
    add_object(create_objectcrystal_296(1437, 434), 3);
    add_object(create_objectcrystal_296(1477, 434), 3);
    add_object(create_objectcrystal_296(1597, 434), 3);
    add_object(create_objectcrystal_296(1637, 434), 3);
    add_object(create_objectcrystal_296(1677, 434), 3);
    add_object(create_enemytankbot_2843(4383, 465), 3);
    add_object(create_enemylimiter_367(4229, 490), 3);
    add_object(create_enemylimiter_367(4565, 490), 3);
    add_object(create_objectpetal_319(4313, 553), 3);
    add_object(create_objectpetal_319(4457, 553), 3);
    add_object(create_objectpetal_319(4361, 553), 3);
    add_object(create_objectpetal_319(4409, 553), 3);
    add_object(create_enemygatlinggunright_3649(7912, 720), 3);
    add_object(create_enemygatlinggunleft_3650(7912, 688), 3);
    add_object(create_enemygatlinggun_3665(7936, 704), 3);
    add_object(create_enemygatlinggunbarrel_3666(7936, 704), 3);
    add_object(create_enemygatlinggun2_3667(7936, 704), 3);
    add_object(create_enemygatlinggunright_3649(8032, 528), 3);
    add_object(create_enemygatlinggunleft_3650(8032, 496), 3);
    add_object(create_enemygatlinggun_3665(8056, 512), 3);
    add_object(create_enemygatlinggunbarrel_3666(8056, 512), 3);
    add_object(create_enemygatlinggun2_3667(8056, 512), 3);
    add_object(create_gimmickspeedbooster_3653(8527, 559), 3);
    add_object(create_gimmickspeedbooster_3653(8463, 559), 3);
    add_object(create_objecttransporterstart2_3432(10430, 798), 3);
    add_object(create_gimmickspeedbooster_3653(11727, 815), 3);
    add_object(create_gimmickspeedbooster_3653(12047, 623), 3);
    add_object(create_gimmickspeedbooster_3653(12047, 815), 3);
    add_object(create_gimmickspeedbooster_3653(11759, 623), 3);
    add_object(create_yellowspringup_451(11840, 1232), 3);
    add_object(create_yellowspringup_451(11808, 1232), 3);
    add_object(create_yellowspringup_451(11872, 1232), 3);
    add_object(create_monitorcrate_426(12096, 1216), 3);
    add_object(create_monitorcrate_426(12064, 1216), 3);
    add_object(create_monitorcrate_426(12032, 1216), 3);
    add_object(create_gimmickspeedbooster_3653(12047, 1007), 3);
    add_object(create_gimmickhangingidlesensor_758(7505, 408), 3);
    add_object(create_gimmickhangingidlesensor_758(5825, 440), 3);
    add_object(create_gimmickhangingidlesensor_758(5921, 440), 3);
    add_object(create_gimmickhangingidlesensor_758(6017, 440), 3);
    add_object(create_gimmickhangingidlesensor_758(5729, 440), 3);
    add_object(create_gimmickhangingidlesensor_758(5633, 440), 3);
    add_object(create_gimmickhangingidlesensor_758(5537, 440), 3);
    add_object(create_gimmickhangingidlesensor_758(6113, 440), 3);
    add_object(create_gimmickhangingidlesensor_758(6209, 440), 3);
    add_object(create_gimmickhangingidlesensor_758(6305, 440), 3);
    add_object(create_gimmickhangingidlesensor_758(5441, 440), 3);
    add_object(create_gimmickhangingidlesensor_758(5345, 440), 3);
    add_object(create_gimmickhangingidlesensor_758(6401, 440), 3);
    add_object(create_gimmickhangingidlesensor_758(5249, 440), 3);
    add_object(create_gimmickhangingidlesensor_758(1537, 408), 3);
    add_object(create_gimmickhangingidlesensor_758(4385, 408), 3);
    add_object(create_gimmickspeedbooster_3653(9103, 623), 3);
    add_object(create_gimmickspeedbooster_3653(9039, 623), 3);
    add_object(create_monitorrings_424(12000, 1216), 3);
    add_object(create_objectcrystal_296(11373, 1154), 3);
    add_object(create_objectcrystal_296(11221, 1154), 3);
    add_object(create_objectcrystal_296(11357, 1178), 3);
    add_object(create_objectcrystal_296(11237, 1178), 3);
    add_object(create_objectcrystal_296(11333, 1194), 3);
    add_object(create_objectcrystal_296(11261, 1194), 3);
    add_object(create_objectcrystal_296(11309, 1202), 3);
    add_object(create_objectcrystal_296(11285, 1202), 3);
    add_object(create_objectcrystal_296(11213, 1122), 3);
    add_object(create_objectcrystal_296(11221, 1090), 3);
    add_object(create_objectcrystal_296(11237, 1066), 3);
    add_object(create_objectcrystal_296(11261, 1050), 3);
    add_object(create_objectcrystal_296(11285, 1042), 3);
    add_object(create_objectcrystal_296(11381, 1122), 3);
    add_object(create_objectcrystal_296(11949, 834), 3);
    add_object(create_objectcrystal_296(11917, 834), 3);
    add_object(create_objectcrystal_296(11885, 834), 3);
    add_object(create_objectcrystal_296(11853, 834), 3);
    add_object(create_objectcrystal_296(11965, 642), 3);
    add_object(create_objectcrystal_296(11933, 642), 3);
    add_object(create_objectcrystal_296(11901, 642), 3);
    add_object(create_objectcrystal_296(11869, 642), 3);
    add_object(create_gimmickspeedbooster_3653(12047, 431), 3);
    add_object(create_bossmmillafootback_3686(13064, 1292), 3);
    add_object(create_objectcrystal_296(11965, 450), 3);
    add_object(create_objectcrystal_296(11933, 450), 3);
    add_object(create_objectcrystal_296(11901, 450), 3);
    add_object(create_objectcrystal_296(11869, 450), 3);
    add_object(create_yellowspringup_451(11712, 528), 3);
    add_object(create_yellowspringup_451(11744, 528), 3);
    add_object(create_yellowspringup_451(11776, 528), 3);
    add_object(create_yellowspringup_451(11808, 528), 3);
    add_object(create_objecttransporterstart2_3432(11262, 158), 3);
    add_object(create_objecttransporter_3360(12160, 1216), 3);
    add_object(create_objecttransporternode270_3433(12160, 128), 3);
    add_object(create_objecttransporterstart2_3432(12222, 286), 3);
    add_object(create_objecttransporternode180_3442(12224, 128), 3);
    add_object(create_objecttransporternode0_3431(11264, 64), 3);
    add_object(create_objecttransporternode270_3433(11840, 64), 3);
    add_object(create_objecttransporternode0_3431(11840, 288), 3);
    add_object(create_objecttransporternode90_3444(12096, 128), 3);
    add_object(create_objecttransporternode0_3431(12096, 64), 3);
    add_object(create_objecttransporternode90_3444(12480, 64), 3);
    add_object(create_objecttransporternode90_3444(11968, 288), 3);
    add_object(create_objecttransporternode0_3431(11968, 128), 3);
    add_object(create_monitorcrystals_341(11352, 64), 3);
    add_object(create_objectcrystal_296(10685, 122), 3);
    add_object(create_bossmmillaarmback_3687(13096, 1288), 3);
    add_object(create_objectcrystal_296(10717, 122), 3);
    add_object(create_objectcrystal_296(10701, 146), 3);
    add_object(create_objectcrystal_296(10685, 170), 3);
    add_object(create_objectcrystal_296(10717, 170), 3);
    add_object(create_objectcrystal_296(10701, 194), 3);
    add_object(create_objectcrystal_296(10685, 218), 3);
    add_object(create_objectcrystal_296(10717, 218), 3);
    add_object(create_bossmmillapawback_3688(13120, 1292), 3);
    add_object(create_objectcrystal_296(10749, 122), 3);
    add_object(create_objectcrystal_296(10733, 146), 3);
    add_object(create_objectcrystal_296(10749, 170), 3);
    add_object(create_objectcrystal_296(10733, 194), 3);
    add_object(create_objectcrystal_296(10749, 218), 3);
    add_object(create_objectcrystal_296(10781, 122), 3);
    add_object(create_objectcrystal_296(10765, 146), 3);
    add_object(create_objectcrystal_296(10781, 170), 3);
    add_object(create_objectcrystal_296(10765, 194), 3);
    add_object(create_objectcrystal_296(10781, 218), 3);
    add_object(create_objectcrystal_296(10813, 122), 3);
    add_object(create_objectcrystal_296(10797, 146), 3);
    add_object(create_objectcrystal_296(10813, 170), 3);
    add_object(create_objectcrystal_296(10797, 194), 3);
    add_object(create_objectcrystal_296(10813, 218), 3);
    add_object(create_objectcrystal_296(10845, 122), 3);
    add_object(create_objectcrystal_296(10829, 146), 3);
    add_object(create_objectcrystal_296(10845, 170), 3);
    add_object(create_objectcrystal_296(10829, 194), 3);
    add_object(create_objectcrystal_296(10845, 218), 3);
    add_object(create_objectcrystal_296(10877, 122), 3);
    add_object(create_objectcrystal_296(10861, 146), 3);
    add_object(create_objectcrystal_296(10877, 170), 3);
    add_object(create_objectcrystal_296(10861, 194), 3);
    add_object(create_objectcrystal_296(10877, 218), 3);
    add_object(create_enemybubblorbiter_2459(12720, 328), 3);
    add_object(create_enemyspawntube_2209(13312, 1356), 3);
    add_object(create_bossmmillaearback_3689(13096, 1260), 3);
    add_object(create_bossmmillatail_3690(13008, 1240), 3);
    add_object(create_bossmmillatail_3690(13016, 1256), 3);
    add_object(create_bossmmillatail_3690(13032, 1272), 3);
    add_object(create_bossmmillabody_3691(13040, 1272), 3);
    add_object(create_bossmmillabody_3691(13072, 1272), 3);
    add_object(create_bossmmillaleg_3692(13016, 1280), 3);
    add_object(create_bossmmillaarmfront_3693(13048, 1288), 3);
    add_object(create_bossmmillafoot_3694(13008, 1292), 3);
    add_object(create_bossmmillatail_3690(13008, 1224), 3);
    add_object(create_bossmmillahead_3695(13100, 1260), 3);
    add_object(create_bossmmillapawfront_3696(13064, 1292), 3);
    add_object(create_bossmmillaearfront_3697(13096, 1260), 3);
    add_object(create_bossmmillatail_3690(13016, 1208), 3);
    add_object(create_brevon_3698(13043, 1311), 3);
    add_object(create_device_3383(13232, 1272), 3);
    add_object(create_bossmmillatail_3690(13032, 1200), 3);
    add_object(create_brevonknifearm_3699(13121, 1421), 3);
    add_object(create_bosshatchdoor_3335(12800, 1376), 3);
    add_object(create_bosshatchdoor_3335(13792, 1312), 3);
    add_object(create_bossmmillatailend_3700(13032, 1198), 3);
    add_object(create_npcmillabody_3701(13429, 1409), 3);
    add_object(create_enemypounder_3435(13088, 264), 3);
    add_object(create_enemylimiter_367(12981, 274), 3);
    add_object(create_enemylimiter_367(13221, 274), 3);
    add_object(create_objectpetal_319(13665, 185), 3);
    add_object(create_objectpetal_319(13609, 241), 3);
    add_object(create_objectpetal_319(13721, 241), 3);
    add_object(create_objectpetal_319(13665, 297), 3);
    add_object(create_objectpetal_319(13625, 281), 3);
    add_object(create_objectpetal_319(13705, 281), 3);
    add_object(create_objectpetal_319(13625, 201), 3);
    add_object(create_objectpetal_319(13705, 201), 3);
    add_object(create_objectfuel_547(1540, 508), 3);
    add_object(create_objectfuel_547(4260, 492), 3);
    add_object(create_objectfuel_547(5828, 596), 3);
    add_object(create_mapdata2_32(-432, 240), 3);
    add_background_object(create_fdcorefloor3_3626(14640, 832), 4);
    add_background_object(create_fdcorefloor3_3626(14704, 832), 4);
    add_background_object(create_fdcorefloor3_3626(14768, 832), 4);
    add_background_object(create_fdcorefloor3_3626(14832, 832), 4);
    add_background_object(create_fdcorefloor1_3630(14768, 800), 4);
    add_background_object(create_fdcorefloor1_3630(14832, 800), 4);
    add_background_object(create_fdcorefloor1_3630(14704, 800), 4);
    add_background_object(create_fdcorefloor1_3630(14640, 800), 4);
    add_background_object(create_fdcorefloor9_3642(14640, 800), 4);
    add_background_object(create_fdcorefloor1_3630(11392, 928), 4);
    add_background_object(create_fdcorefloor1_3630(11328, 928), 4);
    add_background_object(create_fdcorefloor1_3630(11264, 928), 4);
    add_background_object(create_fdcorefloor1_3630(11200, 928), 4);
    add_background_object(create_fdcorefloor9_3642(11424, 928), 4);
    add_background_object(create_fdcorefloor3_3626(11392, 960), 4);
    add_background_object(create_fdcorefloor3_3626(11328, 960), 4);
    add_background_object(create_fdcorefloor3_3626(11264, 960), 4);
    add_background_object(create_fdcorefloor3_3626(11200, 960), 4);
    add_background_object(create_fdcorefloor3_3626(11136, 960), 4);
    add_background_object(create_fdcorefloor1_3630(11136, 928), 4);
    add_background_object(create_fdcorefloor9_3642(11136, 960), 4);
    add_background_object(create_fdcorefloor1_3630(14896, 800), 4);
    add_background_object(create_fdcorefloor3_3626(14896, 832), 4);
    add_background_object(create_fdcorefloor9_3642(14928, 832), 4);
    add_object(create_fdlooplayer02_3656(14672, 928), 4);
    add_object(create_fdlooplayer02_3656(14736, 928), 4);
    add_object(create_gimmickspeedboosterfront_3668(14431, 879), 4);
    add_object(create_gimmickspeedboosterfront_3668(14591, 879), 4);
    add_object(create_gimmickspeedboosterfront_3668(15007, 751), 4);
    add_object(create_gimmickspeedboosterfront_3668(15167, 751), 4);
    add_object(create_lockedlabdoorfront_3560(10600, 800), 4);
    add_object(create_lockeddoorseal_2694(10604, 816), 4);
    add_object(create_gimmickspeedboosterfront_3668(14431, 1071), 4);
    add_object(create_gimmickspeedboosterfront_3668(14591, 1071), 4);
    add_object(create_fdlooplayer02_3656(14800, 608), 4);
    add_object(create_fdlooplayer02_3656(14864, 608), 4);
    add_object(create_fdlooplayer01_3658(14672, 672), 4);
    add_object(create_fdlooplayer03_3654(14800, 864), 4);
    add_object(create_fdlooplayer02_3656(11168, 736), 4);
    add_object(create_fdlooplayer02_3656(11232, 736), 4);
    add_object(create_fdlooplayer02_3656(11296, 1056), 4);
    add_object(create_fdlooplayer02_3656(11360, 1056), 4);
    add_object(create_fdlooplayer04_3662(11296, 800), 4);
    add_object(create_fdlooplayer05_3663(11168, 992), 4);
    add_object(create_gimmickspeedboosterfront_3668(8431, 559), 4);
    add_object(create_gimmickspeedboosterfront_3668(8591, 559), 4);
    add_object(create_gimmickspeedboosterfront_3668(11503, 1199), 4);
    add_object(create_gimmickspeedboosterfront_3668(11663, 1199), 4);
    add_object(create_gimmickspeedboosterfront_3668(12015, 815), 4);
    add_object(create_gimmickspeedboosterfront_3668(12111, 815), 4);
    add_object(create_gimmickspeedboosterfront_3668(11727, 623), 4);
    add_object(create_gimmickspeedboosterfront_3668(11823, 623), 4);
    add_object(create_gimmickspeedboosterfront_3668(12015, 1007), 4);
    add_object(create_gimmickspeedboosterfront_3668(12111, 1007), 4);
    add_object(create_gimmickspeedboosterfront_3668(9007, 623), 4);
    add_object(create_gimmickspeedboosterfront_3668(9167, 623), 4);
    add_object(create_gimmickspeedboosterfront_3668(11791, 815), 4);
    add_object(create_gimmickspeedboosterfront_3668(11695, 815), 4);
    add_object(create_gimmickspeedboosterfront_3668(12015, 623), 4);
    add_object(create_gimmickspeedboosterfront_3668(12111, 623), 4);
    add_object(create_gimmickspeedboosterfront_3668(12015, 431), 4);
    add_object(create_gimmickspeedboosterfront_3668(12111, 431), 4);
    add_object(create_labdoorfront_3523(12552, 288), 4);
    add_object(create_labdoorfront_3523(12712, 1248), 4);
    add_object(create_labdoorfront_3523(14152, 96), 4);
    add_object(create_labdoorfront_3523(13288, 288), 4);
    add_object(create_labdoorfront_3523(12872, 288), 4);
    add_background_object(create_separatormasterobjects_389(-176, -32), 5);
    add_background_object(create_separatormasterobjects2_12(-480, 152), 5);
    add_background_object(create_separatorplayerobjects_390(-176, 112), 5);
    add_background_object(create_separatorlayerchange_391(-320, -32), 5);
    add_background_object(create_separatorsprings_392(-344, 152), 5);
    add_background_object(create_separatoreffects_393(-544, -32), 5);
    add_background_object(create_separatorwater_394(-593, 352), 5);
    add_background_object(create_separatormonitors_395(-248, -32), 5);
    add_background_object(create_separatorrings_396(-312, 56), 5);
    add_background_object(create_separatorspikes_575(-216, 376), 5);
    add_background_object(create_fdcoreloop3_3644(14736, 928), 5);
    add_background_object(create_fdcoreloop3_3644(14736, 608), 5);
    add_background_object(create_fdcoreloop3_3644(11232, 1056), 5);
    add_background_object(create_fdcoreloop3_3644(11232, 736), 5);
    add_object(create_addtimebonus_397(-288, -72), 5);
    add_object(create_playerskinmillatail_398(-91, 273), 5);
    add_object(create_playerskincarolbike_399(-104, 264), 5);
    add_object(create_playerskinmilla_463(-91, 273), 5);
    add_object(create_playerskincaroltail_461(-112, 273), 5);
    add_object(create_playerskincarol_462(-108, 273), 5);
    add_object(create_playerskinspade_436(-122, 273), 5);
    add_object(create_playercharactersensor_400(-155, 188), 5);
    add_object(create_mastergroupsa_401(-168, -8), 5);
    add_object(create_mastergroupsb_402(-152, -8), 5);
    add_object(create_generalanglechanger75_403(-168, 48), 5);
    add_object(create_playermovementvalues_245(-168, 136), 5);
    add_object(create_playeractionvaluesa_404(-144, 136), 5);
    add_object(create_playeractionvaluesb_405(-144, 144), 5);
    add_object(create_playerothers_128(-120, 136), 5);
    add_object(create_playerinput_19(-440, 176), 5);
    add_object(create_player_406(-123, 213), 5);
    add_object(create_playersensorleft_407(-116, 172), 5);
    add_object(create_playersensorleftbig_408(-107, 173), 5);
    add_object(create_playersensorright_409(-92, 172), 5);
    add_object(create_playersensorrightbig_410(-83, 173), 5);
    add_object(create_playersensortop_411(-116, 188), 5);
    add_object(create_playersensortopbig_412(-107, 189), 5);
    add_object(create_playersensorbottom_413(-92, 188), 5);
    add_object(create_playersensorbottombig_414(-83, 189), 5);
    add_object(create_playersensorslopes_415(-67, 173), 5);
    add_object(create_playersensorplatform_416(-67, 189), 5);
    add_object(create_playersensorleftangle_417(-159, 241), 5);
    add_object(create_playersensorrightangle_418(-151, 241), 5);
    add_object(create_playersensorleftedge_419(-159, 209), 5);
    add_object(create_playersensorrightedge_420(-151, 209), 5);
    add_object(create_layerchangeswitch_421(-312, -8), 5);
    add_object(create_layerchangeto0_422(-296, -8), 5);
    add_object(create_layerchangeto1_423(-280, -8), 5);
    add_object(create_objectpetal_319(-295, 81), 5);
    add_object(create_monitorbroken_348(-248, -16), 5);
    add_object(create_monitorrings_424(-248, 16), 5);
    add_object(create_monitorcrystals_341(-248, 48), 5);
    add_object(create_monitorfireshield_345(-248, 80), 5);
    add_object(create_monitormetalshield_346(-248, 112), 5);
    add_object(create_monitorwatershield_344(-248, 144), 5);
    add_object(create_monitorinvincibility_425(-248, 176), 5);
    add_object(create_monitoricon_349(-248, -13), 5);
    add_object(create_monitorcrate_426(-248, 208), 5);
    add_object(create_monitor1up_427(-248, 240), 5);
    add_object(create_monitorbomb_582(-248, 272), 5);
    add_object(create_effectsdust01_350(-383, 25), 5);
    add_object(create_hazardspikesup_2442(-208, 392), 5);
    add_object(create_hazardspikesdown_978(-168, 392), 5);
    add_object(create_hazardspikesleft_977(-128, 392), 5);
    add_object(create_hazardspikesright_979(-88, 392), 5);
    add_object(create_playergimmickactions_430(-96, 136), 5);
    add_object(create_gimmickhangingidlesensor_758(702, -150), 5);
    add_object(create_generalwater_431(-585, 384), 5);
    add_object(create_generalwaterhorizon_432(-585, 383), 5);
    add_object(create_effectswatersplash_433(-360, 25), 5);
    add_object(create_playerskinsashhair_434(-145, 273), 5);
    add_object(create_playerskinsash_435(-147, 275), 5);
    add_object(create_cameralimitbossbottom_437(160, 703), 5);
    add_object(create_cameralimitbossleft_438(12672, 1224), 5);
    add_object(create_cameralimitbossright_439(13951, 1224), 5);
    add_object(create_cameralimitbosstop_440(160, 384), 5);
    add_object(create_cameratriggerboss_441(112, 1088), 5);
    add_object(create_scorevalues_442(-376, -72), 5);
    add_object(create_obj1up_354(-528, 45), 5);
    add_object(create_obj200pts_355(-512, 45), 5);
    add_object(create_obj500pts_443(-488, 45), 5);
    add_object(create_ringsparkle_193(-433, 50), 5);
    add_object(create_sparkle1_317(-433, 103), 5);
    add_object(create_sparkle5_262(-433, 134), 5);
    add_object(create_sparkle2_351(-401, 103), 5);
    add_object(create_sparkle3_352(-369, 103), 5);
    add_object(create_sparkle4_353(-337, 103), 5);
    add_object(create_controllermusic_133(-192, -88), 5);
    add_object(create_stringparser_444(-72, -88), 5);
    add_object(create_bubblenumbers_446(-464, 87), 5);
    add_object(create_mastercamera_447(-136, -8), 5);
    add_object(create_masterinput_20(-464, 176), 5);
    add_object(create_masterlevel_37(-120, -8), 5);
    add_object(create_masterringloss_448(-104, -8), 5);
    add_object(create_thunderspark_356(-400, 40), 5);
    add_object(create_yellowspringupleft_449(-296, 304), 5);
    add_object(create_yellowspringupright_450(-296, 264), 5);
    add_object(create_yellowspringup_451(-296, 184), 5);
    add_object(create_yellowspringright_452(-280, 224), 5);
    add_object(create_yellowspringleft_453(-296, 224), 5);
    add_object(create_yellowspringdown_454(-296, 200), 5);
    add_object(create_redspringupright_455(-336, 264), 5);
    add_object(create_redspringupleft_456(-336, 304), 5);
    add_object(create_redspringup_457(-336, 184), 5);
    add_object(create_redspringright_458(-320, 224), 5);
    add_object(create_redspringleft_459(-336, 224), 5);
    add_object(create_redspringdown_460(-336, 200), 5);
    add_object(create_monitorwoodshield_342(-216, 112), 5);
    add_object(create_monitorearthshield_343(-216, 144), 5);
    add_object(create_inputsp1_21(-416, 176), 5);
    add_object(create_globalinputdata_22(-392, 176), 5);
    add_object(create_objectbike_339(-216, 320), 5);
    add_object(create_playerreflect_464(-72, 224), 5);
    add_object(create_playerdig_465(-56, 234), 5);
    add_object(create_playerskintorquearm_466(-96, 224), 5);
    add_object(create_playerskintorque_467(-68, 273), 5);
    add_object(create_objecttransporternode90_3444(14800, 992), 5);
    add_object(create_objecttransporternode0_3431(14800, 672), 5);
    add_object(create_objecttransporternode90_3444(11296, 1120), 5);
    add_object(create_objecttransporternode90_3444(11296, 800), 5);
    add_object(create_functionmusic_231(-152, -88), 5);
    add_object(create_queuemusic_232(-112, -88), 5);
    add_object(create_mapdata_30(-432, 232), 5);
    add_object(create_recorddata_34(-432, 248), 5);
    add_object(create_guiscoretimerings_470(8, 8), 6);
    add_object(create_guienergy_129(16, 10), 6);
    add_object(create_guitimermilli_377(309, 19), 6);
    add_object(create_guitimermilli2_378(299, 19), 6);
    add_object(create_guitimers_379(283, 19), 6);
    add_object(create_guitimers2_380(273, 19), 6);
    add_object(create_guitimerm_381(257, 19), 6);
    add_object(create_guitimerm2_382(247, 19), 6);
    add_object(create_guirings_127(8, 19), 6);
    add_object(create_guiicon_471(135, 12), 6);
    add_object(create_guipause_472(0, 101), 6);
    add_object(create_guilives_473(164, 19), 6);
    add_object(create_crystal_474(-53, 141), 6);
    add_object(create_guipowercard_475(91, 7), 6);
    add_object(create_guipowercard_475(75, 7), 6);
    add_object(create_guipowercard_475(59, 7), 6);
    add_object(create_guipowercard_475(43, 7), 6);
    add_object(create_guipowercard_475(27, 7), 6);
    add_object(create_guicrystal_126(206, 19), 6);
    add_object(create_guitimer_583(216, 0), 6);
    add_object(create_dialogbox_585(0, 8), 6);
    add_object(create_dialogbox2_586(-152, 70), 6);
    add_object(create_dialogarrow_587(136, 40), 6);
    add_object(create_dialogtext_588(-144, 8), 6);
    add_object(create_guikeycards_2695(38, 231), 6);
    add_object(create_guikeycardicon_2696(16, 228), 6);
    add_object(create_subtitletext_3449(-160, 176), 6);
    add_object(create_subtitledata_3670(-168, 512), 6);
    add_object(create_guiweaponslot_478(392, -32), 6);
    add_object(create_guiweaponslot_478(368, -32), 6);
    add_object(create_guiweaponslot_478(336, -32), 6);
    add_object(create_guiweaponslot_478(312, -32), 6);
    add_object(create_guiweaponslot_478(280, -32), 6);
    add_object(create_guiweaponslot_478(256, -32), 6);
    add_object(create_guiweaponslot_478(224, -32), 6);
    add_object(create_guiweaponslot_478(200, -32), 6);
    add_object(create_timebonustotal_479(-256, -72), 7);
    add_object(create_levelcardfade_480(0, 0), 7);
    add_object(create_levelcardfade2_24(-328, -336), 7);
    add_object(create_levelcardactclear4_864(-48, 212), 7);
    add_object(create_levelcardactclear2_866(-88, 88), 7);
    add_object(create_levelcardactclear3_867(-72, 88), 7);
    add_object(create_totalcrystals_872(44, 230), 7);
    add_object(create_levelcardbonus1_868(-12, 109), 7);
    add_object(create_levelcardbonus2_869(76, 109), 7);
    add_object(create_levelcardgameover_481(0, 256), 7);
    add_object(create_guilifebasemeter_130(0, 0), 7);
    add_object(create_levelcardactclear1_865(-160, 24), 7);
    add_object(create_levelcardintro1_483(16, -240), 7);
    add_object(create_levelcardintro3_778(0, 248), 7);
    add_object(create_levelcardintro2_779(0, 248), 7);
    add_object(create_sarassteampluginfreedomplanet_26(-192, -128), 7);
    add_object(create_levelcardbonus3_870(-16, -64), 7);
    add_object(create_totalbonus_871(-18, -40), 7);
    loop_itm_running = false;
    loop_itm_index = 0;
    loop_sound_kick1_running = false;
    loop_sound_kick1_index = 0;
    loop_process_call_unqueue_music_running = false;
    loop_process_call_unqueue_music_index = 0;
    loop_cacteon_floor_running = false;
    loop_cacteon_floor_index = 0;
    loop_sound_idle3_running = false;
    loop_sound_idle3_index = 0;
    loop_sound_idle5_running = false;
    loop_sound_idle5_index = 0;
    loop_sound_idle7_running = false;
    loop_sound_idle7_index = 0;
    loop_spawn_rings_running = false;
    loop_spawn_rings_index = 0;
    loop_gd_running = false;
    loop_gd_index = 0;
    loop_player01slopesup_running = false;
    loop_player01slopesup_index = 0;
    loop_bdfloor_running = false;
    loop_bdfloor_index = 0;
    loop_iterate_pushables_running = false;
    loop_iterate_pushables_index = 0;
    loop_death_running = false;
    loop_death_index = 0;
    loop_sound_kick2_running = false;
    loop_sound_kick2_index = 0;
    loop_weaponpause_running = false;
    loop_weaponpause_index = 0;
    loop_player01slopesdown_running = false;
    loop_player01slopesdown_index = 0;
    loop_player01detectsensoredges_running = false;
    loop_player01detectsensoredges_index = 0;
    loop_gui_shiftdown_running = false;
    loop_gui_shiftdown_index = 0;
    loop_rings_ringloss_step_running = false;
    loop_rings_ringloss_step_index = 0;
    loop_return_running = false;
    loop_return_index = 0;
    loop_restart_running = false;
    loop_restart_index = 0;
    loop_woodbomb_running = false;
    loop_woodbomb_index = 0;
    loop_process_call_unlock_music_running = false;
    loop_process_call_unlock_music_index = 0;
    loop_player01detectsensorbottom_running = false;
    loop_player01detectsensorbottom_index = 0;
    loop_monitorsunstuckfromceiling_running = false;
    loop_monitorsunstuckfromceiling_index = 0;
    loop_spawndebris_running = false;
    loop_spawndebris_index = 0;
    loop_process_call_fadeout_music_running = false;
    loop_process_call_fadeout_music_index = 0;
    loop_sound_help_running = false;
    loop_sound_help_index = 0;
    loop_process_call_reset_music_running = false;
    loop_process_call_reset_music_index = 0;
    loop_petal_loss_running = false;
    loop_petal_loss_index = 0;
    loop_player01_interruption_action_running = false;
    loop_player01_interruption_action_index = 0;
    loop_dig_crystals_running = false;
    loop_dig_crystals_index = 0;
    loop_collect_item_running = false;
    loop_collect_item_index = 0;
    loop_iterate_query_me_stop_running = false;
    loop_iterate_query_me_stop_index = 0;
    loop_record_inputs_running = false;
    loop_record_inputs_index = 0;
    loop_reposition_skin_running = false;
    loop_reposition_skin_index = 0;
    loop_water_running = false;
    loop_water_index = 0;
    loop_sound_explode8_running = false;
    loop_sound_explode8_index = 0;
    loop_bs_running = false;
    loop_bs_index = 0;
    loop_earthflyer_running = false;
    loop_earthflyer_index = 0;
    loop_cacteon_running = false;
    loop_cacteon_index = 0;
    loop_process_call_fadein_music_running = false;
    loop_process_call_fadein_music_index = 0;
    loop_process_call_lock_music_running = false;
    loop_process_call_lock_music_index = 0;
    loop_process_call_resume_music_running = false;
    loop_process_call_resume_music_index = 0;
    loop_sound_hurt2_running = false;
    loop_sound_hurt2_index = 0;
    loop_sound_cyclone0_running = false;
    loop_sound_cyclone0_index = 0;
    loop_sound_hurt3_running = false;
    loop_sound_hurt3_index = 0;
    loop_player01detectsensortop_running = false;
    loop_player01detectsensortop_index = 0;
    loop_sound_explode1_running = false;
    loop_sound_explode1_index = 0;
    loop_ammo_running = false;
    loop_ammo_index = 0;
    loop_sound_hurt1_running = false;
    loop_sound_hurt1_index = 0;
    loop_process_call_play_music_running = false;
    loop_process_call_play_music_index = 0;
    loop_stop_voices_running = false;
    loop_stop_voices_index = 0;
    loop_sound_stoppush_running = false;
    loop_sound_stoppush_index = 0;
    loop_sound_jump_running = false;
    loop_sound_jump_index = 0;
    loop_bbls_running = false;
    loop_bbls_index = 0;
    loop_cp_running = false;
    loop_cp_index = 0;
    loop_sound_hurt0_running = false;
    loop_sound_hurt0_index = 0;
    loop_sound_pounce_running = false;
    loop_sound_pounce_index = 0;
    loop_player01detectcharactersensor_running = false;
    loop_player01detectcharactersensor_index = 0;
    loop_player01detectangle_running = false;
    loop_player01detectangle_index = 0;
    loop_sound_explode3_running = false;
    loop_sound_explode3_index = 0;
    loop_sound_explode2_running = false;
    loop_sound_explode2_index = 0;
    loop_import_deadzones_running = false;
    loop_import_deadzones_index = 0;
    loop_sound_explode0_running = false;
    loop_sound_explode0_index = 0;
    loop_sound_explode7_running = false;
    loop_sound_explode7_index = 0;
    loop_sound_explode6_running = false;
    loop_sound_explode6_index = 0;
    loop_sound_explode5_running = false;
    loop_sound_explode5_index = 0;
    loop_sound_explode4_running = false;
    loop_sound_explode4_index = 0;
    loop_sound_die_running = false;
    loop_sound_die_index = 0;
    loop_player01allsensors_running = false;
    loop_player01allsensors_index = 0;
    loop_sound_cantmoveit_running = false;
    loop_sound_cantmoveit_index = 0;
    loop_create_links_1_running = false;
    loop_create_links_1_index = 0;
    loop_tally_running = false;
    loop_tally_index = 0;
    loop_player01detectsensormain_running = false;
    loop_player01detectsensormain_index = 0;
    loop_sound_attack1_running = false;
    loop_sound_attack1_index = 0;
    loop_sound_attack0_running = false;
    loop_sound_attack0_index = 0;
    loop_sound_attack3_running = false;
    loop_sound_attack3_index = 0;
    loop_sound_attack2_running = false;
    loop_sound_attack2_index = 0;
    loop_link_objects_1_running = false;
    loop_link_objects_1_index = 0;
    loop_rings_ringloss_running = false;
    loop_rings_ringloss_index = 0;
    loop_play_music_0_running = false;
    loop_play_music_0_index = 0;
    loop_play_music_1_running = false;
    loop_play_music_1_index = 0;
    loop_play_music_3_running = false;
    loop_play_music_3_index = 0;
    loop_play_music_4_running = false;
    loop_play_music_4_index = 0;
    loop_play_music_5_running = false;
    loop_play_music_5_index = 0;
    loop_play_music_7_running = false;
    loop_play_music_7_index = 0;
    loop_play_music_8_running = false;
    loop_play_music_8_index = 0;
    loop_process_call_me_running = false;
    loop_process_call_me_index = 0;
    loop_player01detectsensorangles_running = false;
    loop_player01detectsensorangles_index = 0;
    loop_iterate_query_me_reset_running = false;
    loop_iterate_query_me_reset_index = 0;
    loop_voice_running = false;
    loop_voice_index = 0;
    loop_sound_kick0_running = false;
    loop_sound_kick0_index = 0;
    loop_player01_interruption_control_running = false;
    loop_player01_interruption_control_index = 0;
    loop_color_dots_running = false;
    loop_color_dots_index = 0;
    loop_player01up_running = false;
    loop_player01up_index = 0;
    loop_sound_dig2_running = false;
    loop_sound_dig2_index = 0;
    loop_sound_dig3_running = false;
    loop_sound_dig3_index = 0;
    loop_sound_dig0_running = false;
    loop_sound_dig0_index = 0;
    loop_sound_dig1_running = false;
    loop_sound_dig1_index = 0;
    loop_spawn_crystals_running = false;
    loop_spawn_crystals_index = 0;
    loop_player01detectsensorslope_running = false;
    loop_player01detectsensorslope_index = 0;
    loop_start_player_running = false;
    loop_start_player_index = 0;
    loop_cutscene_start_running = false;
    loop_cutscene_start_index = 0;
    loop_player01down_running = false;
    loop_player01down_index = 0;
    loop_camera_mode2_running = false;
    loop_camera_mode2_index = 0;
    loop_camera_mode1_running = false;
    loop_camera_mode1_index = 0;
    loop_camera_mode0_running = false;
    loop_camera_mode0_index = 0;
    loop_toolsanglecalculator_running = false;
    loop_toolsanglecalculator_index = 0;
    loop_monitorsunstuckfromground_running = false;
    loop_monitorsunstuckfromground_index = 0;
    loop_player01detectsensorleft_running = false;
    loop_player01detectsensorleft_index = 0;
    loop_action_land_running = false;
    loop_action_land_index = 0;
    loop_check_death_running = false;
    loop_check_death_index = 0;
    loop_plaftorms_updateposition_running = false;
    loop_plaftorms_updateposition_index = 0;
    loop_shift_query_me_running = false;
    loop_shift_query_me_index = 0;
    loop_extralife_floor_running = false;
    loop_extralife_floor_index = 0;
    loop_stop_player_running = false;
    loop_stop_player_index = 0;
    loop_gui_shiftup_running = false;
    loop_gui_shiftup_index = 0;
    loop_player01wallcollision_running = false;
    loop_player01wallcollision_index = 0;
    loop_rings_ringloss_creation_running = false;
    loop_rings_ringloss_creation_index = 0;
    loop_sound_uppercut3_running = false;
    loop_sound_uppercut3_index = 0;
    loop_sound_uppercut1_running = false;
    loop_sound_uppercut1_index = 0;
    loop_sound_uppercut0_running = false;
    loop_sound_uppercut0_index = 0;
    loop_sound_go0_running = false;
    loop_sound_go0_index = 0;
    loop_weapon_running = false;
    loop_weapon_index = 0;
    loop_player01detectsensorright_running = false;
    loop_player01detectsensorright_index = 0;
    loop_process_call_stop_music_running = false;
    loop_process_call_stop_music_index = 0;
    static DynamicLoops frame_loops;
    loops = &frame_loops;
    static bool loops_initialized = false;
    if (!loops_initialized) {
        frame_loops[std::string("sound_hurt1", 11)].set(&loop_wrapper_sound_hurt1_70, &loop_sound_hurt1_running, &loop_sound_hurt1_index);
        frame_loops[std::string("sound_kick1", 11)].set(&loop_wrapper_sound_kick1_70, &loop_sound_kick1_running, &loop_sound_kick1_index);
        frame_loops[std::string("sound_kick0", 11)].set(&loop_wrapper_sound_kick0_70, &loop_sound_kick0_running, &loop_sound_kick0_index);
        frame_loops[std::string("sound_kick2", 11)].set(&loop_wrapper_sound_kick2_70, &loop_sound_kick2_running, &loop_sound_kick2_index);
        frame_loops[std::string("sound_idle3", 11)].set(&loop_wrapper_sound_idle3_70, &loop_sound_idle3_running, &loop_sound_idle3_index);
        frame_loops[std::string("sound_idle5", 11)].set(&loop_wrapper_sound_idle5_70, &loop_sound_idle5_running, &loop_sound_idle5_index);
        frame_loops[std::string("process_call.resume_music", 25)].set(&loop_wrapper_process_call_resume_music_70, &loop_process_call_resume_music_running, &loop_process_call_resume_music_index);
        frame_loops[std::string("sound_idle7", 11)].set(&loop_wrapper_sound_idle7_70, &loop_sound_idle7_running, &loop_sound_idle7_index);
        frame_loops[std::string("camera_mode2", 12)].set(&loop_wrapper_camera_mode2_70, &loop_camera_mode2_running, &loop_camera_mode2_index);
        frame_loops[std::string("sound_dig2", 10)].set(&loop_wrapper_sound_dig2_70, &loop_sound_dig2_running, &loop_sound_dig2_index);
        frame_loops[std::string("sound_dig3", 10)].set(&loop_wrapper_sound_dig3_70, &loop_sound_dig3_running, &loop_sound_dig3_index);
        frame_loops[std::string("sound_dig0", 10)].set(&loop_wrapper_sound_dig0_70, &loop_sound_dig0_running, &loop_sound_dig0_index);
        frame_loops[std::string("sound_dig1", 10)].set(&loop_wrapper_sound_dig1_70, &loop_sound_dig1_running, &loop_sound_dig1_index);
        frame_loops[std::string("sound_explode5", 14)].set(&loop_wrapper_sound_explode5_70, &loop_sound_explode5_running, &loop_sound_explode5_index);
        frame_loops[std::string("sound_explode4", 14)].set(&loop_wrapper_sound_explode4_70, &loop_sound_explode4_running, &loop_sound_explode4_index);
        frame_loops[std::string("process_call.unlock_music", 25)].set(&loop_wrapper_process_call_unlock_music_70, &loop_process_call_unlock_music_running, &loop_process_call_unlock_music_index);
        frame_loops[std::string("process_call.fadeout_music", 26)].set(&loop_wrapper_process_call_fadeout_music_70, &loop_process_call_fadeout_music_running, &loop_process_call_fadeout_music_index);
        frame_loops[std::string("sound_explode8", 14)].set(&loop_wrapper_sound_explode8_70, &loop_sound_explode8_running, &loop_sound_explode8_index);
        frame_loops[std::string("process_call.reset_music", 24)].set(&loop_wrapper_process_call_reset_music_70, &loop_process_call_reset_music_running, &loop_process_call_reset_music_index);
        frame_loops[std::string("sound_hurt2", 11)].set(&loop_wrapper_sound_hurt2_70, &loop_sound_hurt2_running, &loop_sound_hurt2_index);
        frame_loops[std::string("sound_hurt3", 11)].set(&loop_wrapper_sound_hurt3_70, &loop_sound_hurt3_running, &loop_sound_hurt3_index);
        frame_loops[std::string("sound_hurt0", 11)].set(&loop_wrapper_sound_hurt0_70, &loop_sound_hurt0_running, &loop_sound_hurt0_index);
        frame_loops[std::string("sound_explode0", 14)].set(&loop_wrapper_sound_explode0_70, &loop_sound_explode0_running, &loop_sound_explode0_index);
        frame_loops[std::string("sound_explode7", 14)].set(&loop_wrapper_sound_explode7_70, &loop_sound_explode7_running, &loop_sound_explode7_index);
        frame_loops[std::string("sound_explode6", 14)].set(&loop_wrapper_sound_explode6_70, &loop_sound_explode6_running, &loop_sound_explode6_index);
        frame_loops[std::string("camera_mode1", 12)].set(&loop_wrapper_camera_mode1_70, &loop_camera_mode1_running, &loop_camera_mode1_index);
        frame_loops[std::string("camera_mode0", 12)].set(&loop_wrapper_camera_mode0_70, &loop_camera_mode0_running, &loop_camera_mode0_index);
        frame_loops[std::string("process_call.play_music", 23)].set(&loop_wrapper_process_call_play_music_70, &loop_process_call_play_music_running, &loop_process_call_play_music_index);
        frame_loops[std::string("sound_attack1", 13)].set(&loop_wrapper_sound_attack1_70, &loop_sound_attack1_running, &loop_sound_attack1_index);
        frame_loops[std::string("sound_attack0", 13)].set(&loop_wrapper_sound_attack0_70, &loop_sound_attack0_running, &loop_sound_attack0_index);
        frame_loops[std::string("sound_attack3", 13)].set(&loop_wrapper_sound_attack3_70, &loop_sound_attack3_running, &loop_sound_attack3_index);
        frame_loops[std::string("sound_attack2", 13)].set(&loop_wrapper_sound_attack2_70, &loop_sound_attack2_running, &loop_sound_attack2_index);
        frame_loops[std::string("play_music.8", 12)].set(&loop_wrapper_play_music_8_70, &loop_play_music_8_running, &loop_play_music_8_index);
        frame_loops[std::string("sound_uppercut3", 15)].set(&loop_wrapper_sound_uppercut3_70, &loop_sound_uppercut3_running, &loop_sound_uppercut3_index);
        frame_loops[std::string("sound_uppercut1", 15)].set(&loop_wrapper_sound_uppercut1_70, &loop_sound_uppercut1_running, &loop_sound_uppercut1_index);
        frame_loops[std::string("sound_uppercut0", 15)].set(&loop_wrapper_sound_uppercut0_70, &loop_sound_uppercut0_running, &loop_sound_uppercut0_index);
        frame_loops[std::string("process_call.fadein_music", 25)].set(&loop_wrapper_process_call_fadein_music_70, &loop_process_call_fadein_music_running, &loop_process_call_fadein_music_index);
        frame_loops[std::string("play_music.0", 12)].set(&loop_wrapper_play_music_0_70, &loop_play_music_0_running, &loop_play_music_0_index);
        frame_loops[std::string("play_music.1", 12)].set(&loop_wrapper_play_music_1_70, &loop_play_music_1_running, &loop_play_music_1_index);
        frame_loops[std::string("process_call.lock_music", 23)].set(&loop_wrapper_process_call_lock_music_70, &loop_process_call_lock_music_running, &loop_process_call_lock_music_index);
        frame_loops[std::string("play_music.3", 12)].set(&loop_wrapper_play_music_3_70, &loop_play_music_3_running, &loop_play_music_3_index);
        frame_loops[std::string("play_music.4", 12)].set(&loop_wrapper_play_music_4_70, &loop_play_music_4_running, &loop_play_music_4_index);
        frame_loops[std::string("play_music.5", 12)].set(&loop_wrapper_play_music_5_70, &loop_play_music_5_running, &loop_play_music_5_index);
        frame_loops[std::string("sound_go0", 9)].set(&loop_wrapper_sound_go0_70, &loop_sound_go0_running, &loop_sound_go0_index);
        frame_loops[std::string("process_call.unqueue_music", 26)].set(&loop_wrapper_process_call_unqueue_music_70, &loop_process_call_unqueue_music_running, &loop_process_call_unqueue_music_index);
        frame_loops[std::string("process_call.ME", 15)].set(&loop_wrapper_process_call_me_70, &loop_process_call_me_running, &loop_process_call_me_index);
        frame_loops[std::string("play_music.7", 12)].set(&loop_wrapper_play_music_7_70, &loop_play_music_7_running, &loop_play_music_7_index);
        frame_loops[std::string("sound_explode3", 14)].set(&loop_wrapper_sound_explode3_70, &loop_sound_explode3_running, &loop_sound_explode3_index);
        frame_loops[std::string("sound_cyclone0", 14)].set(&loop_wrapper_sound_cyclone0_70, &loop_sound_cyclone0_running, &loop_sound_cyclone0_index);
        frame_loops[std::string("sound_explode2", 14)].set(&loop_wrapper_sound_explode2_70, &loop_sound_explode2_running, &loop_sound_explode2_index);
        frame_loops[std::string("sound_explode1", 14)].set(&loop_wrapper_sound_explode1_70, &loop_sound_explode1_running, &loop_sound_explode1_index);
        frame_loops[std::string("process_call.stop_music", 23)].set(&loop_wrapper_process_call_stop_music_70, &loop_process_call_stop_music_running, &loop_process_call_stop_music_index);
        loops_initialized = true;
    }
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_00_common_1 = false;
    group_main_engine_global_methods_player_player_control_actions_carol_actions_carol_s_bike_driving_1 = false;
    not_always_454_13 = loop_count;
    not_always_2244_70 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_46_ladder_1 = false;
    not_always_1151_14 = loop_count;
    not_always_1032_13 = loop_count;
    not_always_44_13 = loop_count;
    not_always_2058_70 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_20_summon_block_1 = false;
    not_always_1258_14 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_torque_actions_actions_37_torque_s_form_switch_1 = false;
    not_always_840_13 = loop_count;
    not_always_453_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_38_wall_running_1 = false;
    not_always_830_13 = loop_count;
    not_always_179_8 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_spade_actions_power_cards_1 = false;
    not_always_2481_70 = loop_count;
    group_sound_events_spade_1 = false;
    not_always_1942_16 = loop_count;
    group_sound_events_milla_1 = false;
    not_always_1978_66 = loop_count;
    group_main_engine_global_methods_common_objects_collectables_tao_stone_1 = true;
    once_condition_1939_16 = false;
    not_always_1015_13 = loop_count;
    once_condition_137_0 = false;
    group_main_engine_global_methods_player_player_control_actions_charge_attack_1 = false;
    not_always_177_8 = loop_count;
    not_always_2265_70 = loop_count;
    not_always_2480_70 = loop_count;
    group_pc_controls_input_management_record_input_record_input_keyboard_mouse_1 = false;
    not_always_1954_20 = loop_count;
    not_always_2322_70 = loop_count;
    group_main_engine_global_methods_player_player_movement_1 = true;
    group_main_engine_level_specific_methods_cutscenes_milla_encounters_torque_dialog_system_2_dialog_voices_voice_acting_2_1 = false;
    not_always_68_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_death_actions_actions_09_die_1 = false;
    not_always_1149_14 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_spade_actions_actions_21_flash_jump_1 = false;
    group_main_engine_global_methods_player_player_control_actions_milla_actions_milla_s_abilities_1 = false;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_03_crouch_down_1 = false;
    not_always_1534_13 = loop_count;
    not_always_2414_70 = loop_count;
    not_always_573_14 = loop_count;
    not_always_97_0 = loop_count;
    once_condition_568_13 = false;
    not_always_167_0 = loop_count;
    group_main_engine_global_methods_common_objects_shields_2_flame_shield_1 = false;
    group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_26_dragon_cyclone_1 = false;
    not_always_100_0 = loop_count;
    not_always_2321_70 = loop_count;
    not_always_43_13 = loop_count;
    not_always_102_0 = loop_count;
    not_always_1632_19 = loop_count;
    not_always_1562_13 = loop_count;
    not_always_828_13 = loop_count;
    group_main_engine_level_specific_methods_cutscenes_milla_encounters_torque_1 = false;
    group_main_engine_level_specific_methods_cutscenes_milla_encounters_torque_dialog_system_2_dialog_voices_blips_2_1 = false;
    not_always_40_13 = loop_count;
    not_always_1502_13 = loop_count;
    group_main_engine_level_specific_methods_stage_clear_score_count_end_of_level_1 = false;
    not_always_1858_47 = loop_count;
    not_always_1612_34 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_21_rising_slash_1 = false;
    group_main_engine_level_specific_methods_cutscenes_brevon_appears_dialog_system_dialog_voices_blips_1 = false;
    not_always_1943_16 = loop_count;
    once_condition_60_14 = false;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_04_skidding_1 = false;
    once_condition_43_14 = false;
    not_always_1536_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_19_dive_kick_1 = false;
    not_always_2237_70 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_50_cutscene_poses_1 = false;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_11_pushing_1 = false;
    group_main_engine_global_methods_player_player_movement_initial_movement_1 = false;
    not_always_1442_14 = loop_count;
    not_always_96_0 = loop_count;
    group_main_engine_level_specific_methods_stage_clear_1 = true;
    not_always_1645_19 = loop_count;
    not_always_1559_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_32_air_boost_1 = false;
    group_main_engine_global_methods_player_player_control_actions_spade_actions_actions_20_card_throw_1 = false;
    not_always_1367_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_39_sitting_1 = false;
    group_main_engine_global_methods_player_player_control_actions_torque_actions_1 = true;
    not_always_1257_14 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_death_actions_actions_10_drown_1 = false;
    not_always_1216_13 = loop_count;
    once_condition_2059_70 = false;
    not_always_46_13 = loop_count;
    not_always_1630_23 = loop_count;
    group_main_engine_global_methods_common_objects_shields_1_wood_shield_1 = false;
    not_always_1923_67 = loop_count;
    not_always_1547_69 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_48_jump_pads_1 = false;
    once_condition_2535_70 = false;
    group_main_engine_interface_and_post_processing_methods_ccs_classic_camera_system_1 = true;
    not_always_53_13 = loop_count;
    not_always_236_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_torque_actions_actions_36_torque_hover_1 = false;
    once_condition_1636_19 = false;
    group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_27_digging_pick_up_1 = false;
    not_always_2479_70 = loop_count;
    group_main_engine_global_methods_common_objects_shields_5_earth_shield_1 = false;
    group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_05_dragon_boost_1 = false;
    not_always_52_13 = loop_count;
    once_condition_62_0 = false;
    not_always_101_0 = loop_count;
    not_always_1639_19 = loop_count;
    group_main_engine_level_specific_methods_local_transitions_1 = true;
    group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_20_punch_combo_1 = false;
    not_always_758_13 = loop_count;
    not_always_65_0 = loop_count;
    not_always_1560_13 = loop_count;
    once_condition_2155_70 = false;
    not_always_120_0 = loop_count;
    once_condition_238_13 = false;
    not_always_1505_13 = loop_count;
    once_condition_64_13 = false;
    group_main_engine_global_methods_player_player_control_control_1 = true;
    not_always_316_14 = loop_count;
    not_always_63_0 = loop_count;
    not_always_1148_14 = loop_count;
    not_always_2074_70 = loop_count;
    not_always_1682_13 = loop_count;
    group_main_engine_global_methods_player_player_control_invincibility_and_speed_sneakers_1 = true;
    group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_20_hair_whip_1 = false;
    not_always_620_14 = loop_count;
    not_always_841_13 = loop_count;
    once_condition_40_14 = false;
    group_sound_events_torque_1 = false;
    not_always_51_13 = loop_count;
    not_always_1644_13 = loop_count;
    not_always_175_8 = loop_count;
    not_always_2071_70 = loop_count;
    not_always_1150_14 = loop_count;
    not_always_633_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_25_pull_up_from_ladder_1 = false;
    group_debug_mode_debugging_1 = false;
    group_main_engine_level_specific_methods_cutscenes_brevon_appears_dialog_system_dialog_voices_voice_acting_1 = false;
    not_always_69_13 = loop_count;
    not_always_920_13 = loop_count;
    once_condition_41_14 = false;
    once_condition_42_14 = false;
    not_always_1857_47 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_lilac_actions_1 = true;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_08_hurt_1 = false;
    group_main_engine_global_methods_common_objects_shields_4_water_shield_1 = false;
    not_always_45_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_41_hanging_1 = false;
    once_condition_2154_70 = false;
    not_always_689_13 = loop_count;
    not_always_57_13 = loop_count;
    not_always_803_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_45_halfpipe_1 = false;
    not_always_39_13 = loop_count;
    not_always_2075_70 = loop_count;
    group_sound_events_lilac_1 = false;
    group_main_engine_global_methods_player_player_control_check_for_being_hurt_1 = true;
    not_always_235_13 = loop_count;
    not_always_2206_70 = loop_count;
    once_condition_61_14 = false;
    not_always_1158_13 = loop_count;
    group_mac_controls_1 = false;
    once_condition_47_13 = false;
    group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_28_wild_slash_unused_1 = false;
    not_always_1532_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_carol_actions_1 = true;
    group_main_engine_global_methods_player_player_control_actions_common_actions_1 = true;
    not_always_58_13 = loop_count;
    not_always_2078_70 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_22_float_1 = false;
    not_always_1922_67 = loop_count;
    not_always_234_13 = loop_count;
    not_always_2241_70 = loop_count;
    not_always_823_13 = loop_count;
    not_always_424_13 = loop_count;
    not_always_64_0 = loop_count;
    not_always_549_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_40_springs_1 = false;
    once_condition_49_13 = false;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_12_stunned_1 = false;
    group_main_engine_level_specific_methods_cutscenes_from_previous_frame_1 = false;
    group_pause_1 = false;
    not_always_41_13 = loop_count;
    not_always_569_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_43_forced_ball_mode_1 = false;
    group_pc_controls_input_management_record_input_1 = false;
    not_always_933_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_06_rolling_1 = false;
    not_always_597_13 = loop_count;
    group_main_engine_level_specific_methods_cutscenes_milla_finish_1 = false;
    not_always_1561_13 = loop_count;
    once_condition_242_14 = false;
    not_always_70_13 = loop_count;
    not_always_1153_14 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_spade_actions_1 = true;
    once_condition_548_13 = false;
    group_pc_controls_input_management_record_input_record_input_controller_1 = false;
    once_condition_63_13 = false;
    group_main_engine_level_specific_methods_bosses_boss_mutant_milla_1 = false;
    not_always_99_0 = loop_count;
    not_always_564_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_44_kick_combo_1 = false;
    not_always_507_13 = loop_count;
    not_always_1640_13 = loop_count;
    not_always_1624_19 = loop_count;
    group_main_engine_global_methods_common_objects_shields_3_magnetic_shield_1 = false;
    group_main_engine_level_specific_methods_frame_transition_1 = false;
    once_condition_66_13 = false;
    group_main_engine_level_specific_methods_gimmicks_and_special_objects_dimensionwarped_basic_hanging_bar_s2_sky_fortress_zone_1 = true;
    group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_31_reflection_shield_1 = false;
    once_condition_4_19 = false;
    not_always_139_0 = loop_count;
    not_always_2099_70 = loop_count;
    not_always_1152_14 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_30_carry_object_1 = false;
    once_condition_59_14 = false;
    not_always_1628_19 = loop_count;
    once_condition_48_13 = false;
    not_always_178_8 = loop_count;
    not_always_550_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_02_stand_up_1 = false;
    group_sound_events_carol_1 = false;
    group_main_engine_level_specific_methods_bosses_miniboss_bulldozer_1 = false;
    not_always_1144_13 = loop_count;
    group_torque_weapon_pause_1 = false;
    not_always_2763_70 = loop_count;
    not_always_1533_13 = loop_count;
    group_main_engine_interface_and_post_processing_methods_timer_1 = false;
    once_condition_2156_70 = false;
    group_main_engine_1 = true;
    group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_47_wall_cling_1 = false;
    not_always_42_13 = loop_count;
    not_always_1641_13 = loop_count;
    not_always_95_0 = loop_count;
    group_main_engine_level_specific_methods_cutscenes_brevon_appears_1 = false;
    once_condition_2222_70 = false;
    group_debug_mode_1 = false;
    not_always_94_0 = loop_count;
    not_always_829_13 = loop_count;
    not_always_2240_70 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_01_jump_1 = false;
    group_main_engine_interface_and_post_processing_methods_titlecard_1 = true;
    once_condition_2223_70 = false;
    not_always_98_0 = loop_count;
    not_always_532_13 = loop_count;
    not_always_149_0 = loop_count;
    once_condition_50_13 = false;
    group_main_engine_level_specific_methods_bosses_boss_mutant_milla_boss_animations_1 = true;
    not_always_129_0 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_torque_actions_torque_weapon_system_1 = false;
    not_always_2415_70 = loop_count;
    not_always_176_8 = loop_count;
    not_always_1630_19 = loop_count;
    once_condition_2192_70 = false;
    once_condition_1648_23 = false;
    not_always_1683_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_spade_actions_actions_42_dual_crash_1 = false;
    not_always_67_13 = loop_count;
    every_834_13 = 0.0f;
    group_main_engine_global_methods_player_1 = true;
    once_condition_65_13 = false;
    not_always_59_13 = loop_count;
    not_always_759_13 = loop_count;
    not_always_1629_19 = loop_count;
    not_always_1537_13 = loop_count;
}
void Frames::event_func_16185()
{
    // event 2088_71
    {
        if (!(group_pause_1)) goto event_2088_71_end;
        if (!((global_values->get(1)) == (5))) goto event_2088_71_end;
        guipause_472_instances.clear_selection();
        for (ObjectIterator it(guipause_472_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(true);
        }
        media.pause_samples();
            group_main_engine_1 = false;
    
        for (ObjectIterator it(guipause_472_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, 5);
        }
        qualifier_20.clear_selection();
        for (QualifierIterator it(qualifier_20); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        playerskinsashhair_434_instances.clear_selection();
        for (ObjectIterator it(playerskinsashhair_434_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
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
        enemypellet_881_instances.clear_selection();
        for (ObjectIterator it(enemypellet_881_instances); !it.end(); ++it) {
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
        effectsshield_323_instances.clear_selection();
        for (ObjectIterator it(effectsshield_323_instances); !it.end(); ++it) {
            ((Active*)*it)->get_movement()->stop(false);
        }
        effectsspringbeam_489_instances.clear_selection();
        for (ObjectIterator it(effectsspringbeam_489_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        // icache destruction
        gimmickcrankplatformtop1_2823_instances.clear_selection();
        active_2985_instances.clear_selection();
        levelrmplatform_1522_instances.clear_selection();
        playeractionvaluesb_405_instances.clear_selection();
        levellagoonplatform1_2990_instances.clear_selection();
        gimmickdownhillplatform_3443_instances.clear_selection();
        gimmickrollingplatformcave_1513_instances.clear_selection();
        yellowspringup_451_instances.clear_selection();
        levelfloatingplatform3_1428_instances.clear_selection();
        yellowspringupright_450_instances.clear_selection();
        gimmickleafplatform2_2376_instances.clear_selection();
        bosstbplatform_2900_instances.clear_selection();
        gimmickrebounderend_3966_instances.clear_selection();
        gimmickflyingleafplatformmask_2478_instances.clear_selection();
        levelspinplatform_2740_instances.clear_selection();
        levelfloatingplatform_542_instances.clear_selection();
        crystalplatform_2332_instances.clear_selection();
        levelstarportplatform_3942_instances.clear_selection();
        gimmickdragontunnelmask2_1796_instances.clear_selection();
        gimmickcrankplatformtop2_2824_instances.clear_selection();
        levelmovingplatform2_958_instances.clear_selection();
        minibossgolempiece2_1265_instances.clear_selection();
        levelfloatingplatform2_1403_instances.clear_selection();
        gimmickrisingswing_1421_instances.clear_selection();
        levelaxelplatform3_862_instances.clear_selection();
        waterfalllog_1029_instances.clear_selection();
        levelferriswheel1_1780_instances.clear_selection();
        levelglacierplatform1_3274_instances.clear_selection();
        goldplatform1_1750_instances.clear_selection();
        laddertop_374_instances.clear_selection();
        levelfireplatform1_2668_instances.clear_selection();
        levelwaterplatform_1969_instances.clear_selection();
        levelcrankferris_3337_instances.clear_selection();
        levelfloatingplatform_1048_instances.clear_selection();
        gimmickcollapsingplatformleftbrick02_688_instances.clear_selection();
        carouselplatform_2030_instances.clear_selection();
        levelferriswheel2_1781_instances.clear_selection();
        yellowspringupleft_449_instances.clear_selection();
        gimmickbridgelog_429_instances.clear_selection();
        gimmickbreakoutplatform_3060_instances.clear_selection();
        levelmovingplatform1_1980_instances.clear_selection();
        gimmickdragontunnelmask1_1795_instances.clear_selection();
        gimmickrollingplatform_1187_instances.clear_selection();
        leveltrolleyplatform2_1834_instances.clear_selection();
        levelferriswheel4_1783_instances.clear_selection();
        minibossbonegolempiece5_1594_instances.clear_selection();
        levelpistonplatform1_2739_instances.clear_selection();
        levelglacierplatform2_3303_instances.clear_selection();
        playeractionvaluesa_404_instances.clear_selection();
        bgplatform1_3336_instances.clear_selection();
        levelsbplatform3_2211_instances.clear_selection();
        fdplatform_3558_instances.clear_selection();
        levelmovingplatform3_967_instances.clear_selection();
        levelaxelplatform1_674_instances.clear_selection();
        gimmickstarportrailplatform_3967_instances.clear_selection();
        levelmovingplatform01_1420_instances.clear_selection();
        gimmickbowarrowplatform_2993_instances.clear_selection();
        gimmickstarportrailplatform2_3968_instances.clear_selection();
        redspringupright_455_instances.clear_selection();
        planeplatform_2053_instances.clear_selection();
        spinninglogmask_1022_instances.clear_selection();
        shipplatform2_2107_instances.clear_selection();
        mastergroupsa_401_instances.clear_selection();
        levelvalleyplatform1_957_instances.clear_selection();
        levelhandcar_1431_instances.clear_selection();
        levelcreekplatform_2440_instances.clear_selection();
        levelmovingplatform1_3856_instances.clear_selection();
        escalatorright_1981_instances.clear_selection();
        gimmickdragontunnel1_1860_instances.clear_selection();
        goldplatform3_1752_instances.clear_selection();
        levelferriswheel3_1782_instances.clear_selection();
        shipplatform1_2106_instances.clear_selection();
        aquabrickplatform_762_instances.clear_selection();
        levelsbplatform1_2109_instances.clear_selection();
        goldplatform2_1751_instances.clear_selection();
        shipplatform3_2108_instances.clear_selection();
        minibossgolempiece1_1266_instances.clear_selection();
        leveltrolleyplatform_1833_instances.clear_selection();
        redspringupleft_456_instances.clear_selection();
        gimmickleafplatform1_2375_instances.clear_selection();
        gimmickswingplatform_786_instances.clear_selection();
        levelaxelplatform2_675_instances.clear_selection();
        airventplatform_2690_instances.clear_selection();
        escalatorleft_1966_instances.clear_selection();
        levelfdpushplatform_3555_instances.clear_selection();
        levellagoonplatform2_3003_instances.clear_selection();
        fdlasertunnelplatform_3743_instances.clear_selection();
        for (QualifierIterator it(qualifier_8); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        // icache destruction
        hslayer0pipe6_3959_instances.clear_selection();
        largecolumn2_1877_instances.clear_selection();
        levelelectriccrusher_3556_instances.clear_selection();
        levellayer1loop03_1102_instances.clear_selection();
        bosscrystalspire_2308_instances.clear_selection();
        pushableblock3_1410_instances.clear_selection();
        gimmickverticalhalfpipe4_1837_instances.clear_selection();
        fdlooplayer12_3651_instances.clear_selection();
        hslayer0pipe_3954_instances.clear_selection();
        gimmickchainwalldown_2307_instances.clear_selection();
        bosstunnel2_1093_instances.clear_selection();
        objectteleblockmask_3269_instances.clear_selection();
        customtile18_3832_instances.clear_selection();
        gimmickchainwallup_2306_instances.clear_selection();
        hslayer0pipe7_3960_instances.clear_selection();
        sbloop7_2289_instances.clear_selection();
        gimmicklanternbridge2_1743_instances.clear_selection();
        hslayer1pipe5_3951_instances.clear_selection();
        largecolumn_1876_instances.clear_selection();
        levellayer101_1248_instances.clear_selection();
        hslayer0pipe5_3958_instances.clear_selection();
        gimmickmovingfloor2_1270_instances.clear_selection();
        gimmickconveyorbeltright3_2842_instances.clear_selection();
        hazardspikesright_580_instances.clear_selection();
        yellowspringdown_454_instances.clear_selection();
        layer0loop4_1960_instances.clear_selection();
        levelthcollapsingplatformpiece_3188_instances.clear_selection();
        levelballtunnel1_1049_instances.clear_selection();
        levelcrusher1_790_instances.clear_selection();
        levelsbmovingblock1_2325_instances.clear_selection();
        bgloop1_3347_instances.clear_selection();
        fdlooplayer03_3654_instances.clear_selection();
        sbloop2_2225_instances.clear_selection();
        customtile3_3817_instances.clear_selection();
        levellayer1loop01_1250_instances.clear_selection();
        hazardfloortrap_2770_instances.clear_selection();
        pllayer12_2987_instances.clear_selection();
        customtile1_3815_instances.clear_selection();
        scrollingfloor_2036_instances.clear_selection();
        yellowspringleft_453_instances.clear_selection();
        playerblocker_2778_instances.clear_selection();
        objectswitchblock1_3355_instances.clear_selection();
        leveljccollapsingplatformpiece_2443_instances.clear_selection();
        hazardspikesup2_4020_instances.clear_selection();
        gimmicklanternbridge7_1748_instances.clear_selection();
        levellayer02_1254_instances.clear_selection();
        customtile7_3821_instances.clear_selection();
        gimmickconveyorbeltleft3_2848_instances.clear_selection();
        customtile5_3819_instances.clear_selection();
        pllayer11_2980_instances.clear_selection();
        levellift_2669_instances.clear_selection();
        gimmicklanternbridge5_1746_instances.clear_selection();
        breakableaquabrick_761_instances.clear_selection();
        gimmickaxletunnel_1278_instances.clear_selection();
        hslayer1pipe4_3950_instances.clear_selection();
        objectexplosiveblock_2730_instances.clear_selection();
        switchcolumnfront1_1185_instances.clear_selection();
        pushableblock4_2284_instances.clear_selection();
        pushableblock1_550_instances.clear_selection();
        ramp2_1871_instances.clear_selection();
        tbpipeloop9_2845_instances.clear_selection();
        active4_2288_instances.clear_selection();
        pushableblock2_1028_instances.clear_selection();
        sbloop1_2224_instances.clear_selection();
        leveljccollapsingplatform_2460_instances.clear_selection();
        gimmickelevator2_1414_instances.clear_selection();
        spiraltunnelmask_976_instances.clear_selection();
        gimmickteetertotter_1842_instances.clear_selection();
        levelhideoutplatform1_3180_instances.clear_selection();
        tbpipeloop2_2826_instances.clear_selection();
        customtile23_3837_instances.clear_selection();
        gimmickconveyorbeltright2_2841_instances.clear_selection();
        hslayer1pipe_3948_instances.clear_selection();
        minibossbarrier_942_instances.clear_selection();
        rmalternatepath2_1395_instances.clear_selection();
        airlock4_3470_instances.clear_selection();
        spikeceiling_1583_instances.clear_selection();
        gimmickdrillplatform_1519_instances.clear_selection();
        gimmickrelicpanel_1194_instances.clear_selection();
        monitorbomb_582_instances.clear_selection();
        hslayer0pipe4_3957_instances.clear_selection();
        objectbiglift_3589_instances.clear_selection();
        redspringdown_460_instances.clear_selection();
        hslayer0pipe3_3956_instances.clear_selection();
        hslayer0pipe2_3955_instances.clear_selection();
        hslayer1pipe2_3949_instances.clear_selection();
        lightstonedoor2_1601_instances.clear_selection();
        fdlooplayer04_3662_instances.clear_selection();
        ramp1_1884_instances.clear_selection();
        switchdoor2_772_instances.clear_selection();
        breakableruins_1200_instances.clear_selection();
        gimmickchainwallmaskup_2322_instances.clear_selection();
        customtile22_3836_instances.clear_selection();
        gimmickrotatingpipe_819_instances.clear_selection();
        enemymagnetizercrate_2316_instances.clear_selection();
        gimmickmovingfloor1_1269_instances.clear_selection();
        customtile4_3818_instances.clear_selection();
        layer0block_1887_instances.clear_selection();
        monitorearthshield_343_instances.clear_selection();
        tbpipeloop8_2844_instances.clear_selection();
        tbpipeloop10_2871_instances.clear_selection();
        corkscrewdoor_3553_instances.clear_selection();
        gimmickverticalhalfpipe5_1841_instances.clear_selection();
        customtile2_3816_instances.clear_selection();
        gimmicksnowspiremask_3270_instances.clear_selection();
        lockeddoorbarrier_2689_instances.clear_selection();
        slimefloor_857_instances.clear_selection();
        levellayer115_365_instances.clear_selection();
        treetrunk_1050_instances.clear_selection();
        customtile14_3828_instances.clear_selection();
        customtile12_3826_instances.clear_selection();
        monitor1up_427_instances.clear_selection();
        objectswitchblock2_3356_instances.clear_selection();
        customtile26_3840_instances.clear_selection();
        objectspinningbeam_825_instances.clear_selection();
        levelfireplatform2_2761_instances.clear_selection();
        levellayer016_1014_instances.clear_selection();
        collapsingsegment1_4023_instances.clear_selection();
        sbloop5_2238_instances.clear_selection();
        layer1loop_1760_instances.clear_selection();
        redspringleft_459_instances.clear_selection();
        levellayer001_1253_instances.clear_selection();
        levelscrollingplatform1_2684_instances.clear_selection();
        bgloop3_3349_instances.clear_selection();
        customtile21_3835_instances.clear_selection();
        monitorrings_424_instances.clear_selection();
        gimmickverticalhalfpipe1_1836_instances.clear_selection();
        tbpipeloop4_2830_instances.clear_selection();
        slimeraft_861_instances.clear_selection();
        active_1412_instances.clear_selection();
        levelballtunnel3_2281_instances.clear_selection();
        gimmickrelicflippanel_1256_instances.clear_selection();
        hazardspikesleft_579_instances.clear_selection();
        layer1loop2_1759_instances.clear_selection();
        gimmickelevator_2035_instances.clear_selection();
        enemybullfragmask_2435_instances.clear_selection();
        breakablefloor2_1776_instances.clear_selection();
        jcslidingplatform_2430_instances.clear_selection();
        tbpipeloop11_2872_instances.clear_selection();
        tbpipeloop1_2825_instances.clear_selection();
        gimmickrotatingpipebase_822_instances.clear_selection();
        levelscrollingplatform2_2685_instances.clear_selection();
        gimmickrollingarchbase_1740_instances.clear_selection();
        minibossbulldozerhitbox_1791_instances.clear_selection();
        levelballtunnel2_2280_instances.clear_selection();
        minibosstrapdoor_2744_instances.clear_selection();
        jcloop4_2462_instances.clear_selection();
        hazardspikesup_577_instances.clear_selection();
        breakablerock_969_instances.clear_selection();
        tbpipeloop3_2829_instances.clear_selection();
        jcloop1_2461_instances.clear_selection();
        fdlooplayer14_3661_instances.clear_selection();
        levelcrusher1_850_instances.clear_selection();
        levellayer0loop04_1015_instances.clear_selection();
        hslayer1pipe6_3952_instances.clear_selection();
        levellayer116_366_instances.clear_selection();
        gimmickwaterturbine_2873_instances.clear_selection();
        gimmickconveyorbeltright_2840_instances.clear_selection();
        hslayer1pipe3_3941_instances.clear_selection();
        hazardspikesdown_578_instances.clear_selection();
        fdlooplayer05_3663_instances.clear_selection();
        monitorwoodshield_342_instances.clear_selection();
        customtile17_3831_instances.clear_selection();
        customtile16_3830_instances.clear_selection();
        sbloop3_2226_instances.clear_selection();
        pressuredoor3_3489_instances.clear_selection();
        customtile27_3841_instances.clear_selection();
        jellyspring_757_instances.clear_selection();
        gimmickverticalhalfpipe3_1838_instances.clear_selection();
        redspringright_458_instances.clear_selection();
        levelthcollapsingplatform_3187_instances.clear_selection();
        objecttransporter_3360_instances.clear_selection();
        layer0loop_1757_instances.clear_selection();
        customtile6_3820_instances.clear_selection();
        customtile10_3824_instances.clear_selection();
        customtile19_3833_instances.clear_selection();
        customtile20_3834_instances.clear_selection();
        hslayer1pipe7_3953_instances.clear_selection();
        active_2285_instances.clear_selection();
        levelcrystalspike_2263_instances.clear_selection();
        pllayer01_2981_instances.clear_selection();
        breakableaquabrick2_831_instances.clear_selection();
        gimmickmovingfloor3_1271_instances.clear_selection();
        fdlooplayer11_3655_instances.clear_selection();
        collapsingplatform_763_instances.clear_selection();
        monitorwatershield_344_instances.clear_selection();
        layer0loop6_1984_instances.clear_selection();
        breakablewall_1763_instances.clear_selection();
        monitormetalshield_346_instances.clear_selection();
        layer0loop2_1758_instances.clear_selection();
        gimmickmovingpillar1_1423_instances.clear_selection();
        levelicebarrier_2472_instances.clear_selection();
        hazardspikesright2_4021_instances.clear_selection();
        tbpipeloop6_2831_instances.clear_selection();
        levellayer03_1521_instances.clear_selection();
        monitorkeystone_581_instances.clear_selection();
        rmalternatepath_1436_instances.clear_selection();
        objectvanishingblock_3057_instances.clear_selection();
        fdlooplayer01_3658_instances.clear_selection();
        yellowspringright_452_instances.clear_selection();
        customtile24_3838_instances.clear_selection();
        lockedlabdoorbarrier_3557_instances.clear_selection();
        pllayer02_2982_instances.clear_selection();
        sbloop4_2239_instances.clear_selection();
        levellayer015_1277_instances.clear_selection();
        layer1loop3_1761_instances.clear_selection();
        customtile11_3825_instances.clear_selection();
        jcloop2_2463_instances.clear_selection();
        turningspring_1975_instances.clear_selection();
        levelcrusher2_851_instances.clear_selection();
        redspringup_457_instances.clear_selection();
        levelminetrackswitch_1429_instances.clear_selection();
        monitorfireshield_345_instances.clear_selection();
        airlock1_3469_instances.clear_selection();
        gimmicklanternbridge1_1742_instances.clear_selection();
        gimmickconveyorbeltleft2_2847_instances.clear_selection();
        customtile13_3827_instances.clear_selection();
        gimmickmovingpillar3_1425_instances.clear_selection();
        collapsingsegment2_4025_instances.clear_selection();
        levellayer1loop02_1251_instances.clear_selection();
        bossclawbase_1409_instances.clear_selection();
        lightstonedoor1_1600_instances.clear_selection();
        bossgate_1893_instances.clear_selection();
        breakablerock2_1025_instances.clear_selection();
        keyboard_1955_instances.clear_selection();
        gimmickmovingpillar2_1424_instances.clear_selection();
        objectspiketrap_3851_instances.clear_selection();
        layer0loop3_1872_instances.clear_selection();
        switchdoor_756_instances.clear_selection();
        active3_2287_instances.clear_selection();
        gimmickverticalhalfpipe6_1839_instances.clear_selection();
        gimmickchainwallmaskdown_2320_instances.clear_selection();
        switchplatform_2113_instances.clear_selection();
        tbpipeloop7_2828_instances.clear_selection();
        levellayer1loop03_826_instances.clear_selection();
        fdlooplayer15_3664_instances.clear_selection();
        scrollingfloor2_3456_instances.clear_selection();
        customtile15_3829_instances.clear_selection();
        levellayer115_1101_instances.clear_selection();
        fdrotatingbarrier_3588_instances.clear_selection();
        fdlooplayer13_3657_instances.clear_selection();
        floorcandle2_4233_instances.clear_selection();
        gimmicklanternbridge3_1744_instances.clear_selection();
        monitorcrystals_341_instances.clear_selection();
        layer0loop5_1961_instances.clear_selection();
        breakableplrock_3010_instances.clear_selection();
        levellayer002_1276_instances.clear_selection();
        bosshatchdoor_3335_instances.clear_selection();
        gimmicklanternbridge6_1747_instances.clear_selection();
        jcloop3_2464_instances.clear_selection();
        bgloop2_3348_instances.clear_selection();
        tbpipeloop5_2827_instances.clear_selection();
        gimmicklanternbridge4_1745_instances.clear_selection();
        active2_2286_instances.clear_selection();
        levellayer1loop2_1520_instances.clear_selection();
        bossdoor_3214_instances.clear_selection();
        monitorcrate_426_instances.clear_selection();
        customtile25_3839_instances.clear_selection();
        sbloop6_2240_instances.clear_selection();
        monitorinvincibility_425_instances.clear_selection();
        gimmickconveyorbeltleft_2846_instances.clear_selection();
        gimmickcrusherplatform_2321_instances.clear_selection();
        gimmickverticalhalfpipe2_1840_instances.clear_selection();
        digspothole_1202_instances.clear_selection();
        fdlooplayer02_3656_instances.clear_selection();
        levellayer117_1503_instances.clear_selection();
        breakablefloor1_1775_instances.clear_selection();
        gimmicklanternbridge8_1749_instances.clear_selection();
        for (QualifierIterator it(qualifier_7); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        // icache destruction
        generaledge02_4005_instances.clear_selection();
        generaledge03_4006_instances.clear_selection();
        generaledge04_4007_instances.clear_selection();
        generaledge05_4008_instances.clear_selection();
        generaledge01_4004_instances.clear_selection();
        for (QualifierIterator it(qualifier_9); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        crystal_474_instances.clear_selection();
        for (ObjectIterator it(crystal_474_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(true);
        }
        effectsdust01_350_instances.clear_selection();
        for (ObjectIterator it(effectsdust01_350_instances); !it.end(); ++it) {
            ((Active*)*it)->get_movement()->stop(false);
            ((Active*)*it)->stop_animation();
        }
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        playerskincaroltail_461_instances.clear_selection();
        for (ObjectIterator it(playerskincaroltail_461_instances); !it.end(); ++it) {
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
        playerreflect_464_instances.clear_selection();
        for (ObjectIterator it(playerreflect_464_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        playerprojectile_337_instances.clear_selection();
        for (ObjectIterator it(playerprojectile_337_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        bubblenumbers_446_instances.clear_selection();
        for (ObjectIterator it(bubblenumbers_446_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        generalwater_431_instances.clear_selection();
        for (ObjectIterator it(generalwater_431_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        objectjumppad_549_instances.clear_selection();
        for (ObjectIterator it(objectjumppad_549_instances); !it.end(); ++it) {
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
        effectswhiteburst_5_instances.clear_selection();
        for (ObjectIterator it(effectswhiteburst_5_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        guienergy_129_instances.clear_selection();
        for (ObjectIterator it(guienergy_129_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        effectwarning_1081_instances.clear_selection();
        for (ObjectIterator it(effectwarning_1081_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        enemydnalaser_2251_instances.clear_selection();
        for (ObjectIterator it(enemydnalaser_2251_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        enemyelite_2526_instances.clear_selection();
        for (ObjectIterator it(enemyelite_2526_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        enemysporeprojectile_987_instances.clear_selection();
        for (ObjectIterator it(enemysporeprojectile_987_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        objecttransporterstart_3428_instances.clear_selection();
        for (ObjectIterator it(objecttransporterstart_3428_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        for (ObjectIterator it(objecttransporter_3360_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        enemygatlinggundebris_3610_instances.clear_selection();
        for (ObjectIterator it(enemygatlinggundebris_3610_instances); !it.end(); ++it) {
            ((Active*)*it)->advance_movement(+1);
        }
        enemyhomingbullet_2590_instances.clear_selection();
        for (ObjectIterator it(enemyhomingbullet_2590_instances); !it.end(); ++it) {
            ((Active*)*it)->get_movement()->stop(false);
        }
        effectterreonwarning_3009_instances.clear_selection();
        for (ObjectIterator it(effectterreonwarning_3009_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        hazardshockwave_1539_instances.clear_selection();
        for (ObjectIterator it(hazardshockwave_1539_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        for (ObjectIterator it(objectvanishingblock_3057_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        hazardlasertunnel_3750_instances.clear_selection();
        for (ObjectIterator it(hazardlasertunnel_3750_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        for (ObjectIterator it(hazardshockwave_1539_instances); !it.end(); ++it) {
            ((Active*)*it)->get_movement()->stop(false);
        }
        for (ObjectIterator it(enemyterreon_3008_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        for (ObjectIterator it(enemyterreonrightleg_3007_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        for (ObjectIterator it(enemyterreonleftleg_3006_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        enemyterreonrightshoulder_3005_instances.clear_selection();
        for (ObjectIterator it(enemyterreonrightshoulder_3005_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        enemyterreonleftshoulder_3004_instances.clear_selection();
        for (ObjectIterator it(enemyterreonleftshoulder_3004_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        enemyterreondebris_2995_instances.clear_selection();
        for (ObjectIterator it(enemyterreondebris_2995_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        for (ObjectIterator it(enemyhomingbullet_2590_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        objectlowspring_3445_instances.clear_selection();
        for (ObjectIterator it(objectlowspring_3445_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
    }
    event_2088_71_end: ;
}
void Frames::loop_weaponpause_71()
{
    event_func_16185();
    event_func_4717();
}
void Frames::event_func_16186()
{
    // event 1848_71
    {
        if (!(group_main_engine_1)) goto event_1848_71_end;
        enemyspiderbeamer_3744_instances.clear_selection();
        for (ObjectIterator it(enemyspiderbeamer_3744_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) < (5))) { it.deselect(); continue; }
        }
        if (!enemyspiderbeamer_3744_instances.has_selection()) goto event_1848_71_end;
        FrameObject * single_instance_1848_71_0; single_instance_1848_71_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemyspiderbeamer_3744_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsdebris_336(parent->get_action_x() - parent->layer->off_x + 0, parent->get_action_y() - parent->layer->off_y + 0), parent->layer);
                if (single_instance_1848_71_0 == NULL)
                    single_instance_1848_71_0 = new_obj;
            }
        }
        if (single_instance_1848_71_0 == NULL) {
            single_instance_1848_71_0 = add_object(create_effectsdebris_336(0, 0), 0);
            single_instance_1848_71_0->destroy();
        }
        ((Active*)((Active*)single_instance_1848_71_0))->get_movement()->set_speed(50+randrange_event(30));
        ((Active*)((Active*)single_instance_1848_71_0))->force_frame(0);
        for (ObjectIterator it(enemyspiderbeamer_3744_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(5, 1);
        }
    }
    event_1848_71_end: ;
}
void Frames::loop_spawndebris_71()
{
    event_func_1318();
    event_func_1319();
    event_func_1320();
    event_func_10656();
    event_func_9644();
    event_func_16186();
}
void Frames::loop_wrapper_sound_hurt1_71(void * frame)
{
    ((Frames*)frame)->loop_sound_hurt1_8();
}
void Frames::loop_wrapper_sound_kick1_71(void * frame)
{
    ((Frames*)frame)->loop_sound_kick1_0();
}
void Frames::loop_wrapper_sound_kick0_71(void * frame)
{
    ((Frames*)frame)->loop_sound_kick0_0();
}
void Frames::loop_wrapper_sound_kick2_71(void * frame)
{
    ((Frames*)frame)->loop_sound_kick2_0();
}
void Frames::loop_wrapper_sound_idle3_71(void * frame)
{
    ((Frames*)frame)->loop_sound_idle3_0();
}
void Frames::loop_wrapper_sound_idle5_71(void * frame)
{
    ((Frames*)frame)->loop_sound_idle5_0();
}
void Frames::loop_wrapper_process_call_resume_music_71(void * frame)
{
    ((Frames*)frame)->loop_process_call_resume_music_13();
}
void Frames::loop_wrapper_sound_idle7_71(void * frame)
{
    ((Frames*)frame)->loop_sound_idle7_0();
}
void Frames::loop_wrapper_camera_mode2_71(void * frame)
{
    ((Frames*)frame)->loop_camera_mode2_13();
}
void Frames::loop_wrapper_sound_dig2_71(void * frame)
{
    ((Frames*)frame)->loop_sound_dig2_0();
}
void Frames::loop_wrapper_sound_dig3_71(void * frame)
{
    ((Frames*)frame)->loop_sound_dig3_0();
}
void Frames::loop_wrapper_sound_dig0_71(void * frame)
{
    ((Frames*)frame)->loop_sound_dig0_0();
}
