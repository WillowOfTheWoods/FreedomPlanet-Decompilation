#include "events.h"
#include "framedata.h"
#include "lists.h"
#include "media.h"
#include "objects.h"
#include "bitarray.h"

void Frames::event_func_15905()
{
    // event 2204_70
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_brevon_appears_1)) goto event_2204_70_end;
        if (!((((Active*)get_instance(kingdomstone_1602_instances))->alterables->values.get(3)) == (7))) goto event_2204_70_end;
        if (!((((Active*)get_instance(kingdomstone_1602_instances))->alterables->values.get(4)) == (140))) goto event_2204_70_end;
        levelcardfade2_24_instances.empty_selection();
        // select single: false false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_levelcardfade2_24(0, 0), 3);
            levelcardfade2_24_instances.add_back();
        }
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(frame_left());
            ((Active*)*it)->set_y(frame_top());
            ((Active*)*it)->set_x_scale(global_values->get(16));
            ((Active*)*it)->set_y_scale(global_values->get(17));
        }
    }
    event_2204_70_end: ;
}
void Frames::event_func_15906()
{
    // event 2205_70
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_brevon_appears_1)) goto event_2205_70_end;
        if (!((((Active*)get_instance(kingdomstone_1602_instances))->alterables->values.get(3)) == (7))) goto event_2205_70_end;
        if (!((((Active*)get_instance(kingdomstone_1602_instances))->alterables->values.get(4)) > (140))) goto event_2205_70_end;
        levelcardfade2_24_instances.clear_selection();
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(get_max(((Active*)*it)->blend_color.get_semi_transparency()-3, 0));
        }
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->move_front();
        }
    }
    event_2205_70_end: ;
}
void Frames::event_func_15907()
{
    // event 2206_70
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_brevon_appears_1)) goto event_2206_70_end;
        if (!((((Active*)get_instance(kingdomstone_1602_instances))->alterables->values.get(3)) == (7))) goto event_2206_70_end;
        if (!((((Active*)get_instance(kingdomstone_1602_instances))->alterables->values.get(4)) >= (170))) goto event_2206_70_end;
        if (!((((Active*)get_instance(kingdomstone_1602_instances))->alterables->values.get(4)%MathHelper()%20) == (10))) goto event_2206_70_end;
        if (not_always_2206_70 > loop_count) {
            not_always_2206_70 = loop_count + 2;
            goto event_2206_70_end;
        }
        not_always_2206_70 = loop_count + 2;
        media.play_id(SOUND_MUTANT_FORM_374, -1, 1);
    }
    event_2206_70_end: ;
}
void Frames::event_func_15908()
{
    // event 2207_70
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_brevon_appears_1)) goto event_2207_70_end;
        if (!((((Active*)get_instance(kingdomstone_1602_instances))->alterables->values.get(3)) == (7))) goto event_2207_70_end;
        if (!((((Active*)get_instance(kingdomstone_1602_instances))->alterables->values.get(4)) >= (170))) goto event_2207_70_end;
        if (!((((Active*)get_instance(kingdomstone_1602_instances))->alterables->values.get(4)%MathHelper()%10) == (0))) goto event_2207_70_end;
        FrameObject * single_instance_2207_70_0; single_instance_2207_70_0 = NULL;
        // select single: true false false
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator p_it(playerskinmilla_463_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_npctransformbubble_654(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_2207_70_0 == NULL)
                    single_instance_2207_70_0 = new_obj;
            }
        }
        if (single_instance_2207_70_0 == NULL) {
            single_instance_2207_70_0 = add_object(create_npctransformbubble_654(0, 0), 0);
            single_instance_2207_70_0->destroy();
        }
        ((Active*)((Active*)single_instance_2207_70_0))->alterables->values.set(0, ((Active*)get_instance(kingdomstone_1602_instances))->alterables->values.get(4)*11);
    }
    event_2207_70_end: ;
}
void Frames::event_func_15909()
{
    // event 2208_70
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_brevon_appears_1)) goto event_2208_70_end;
        if (!((((Active*)get_instance(kingdomstone_1602_instances))->alterables->values.get(3)) < (9))) goto event_2208_70_end;
        npctransformbubble_654_instances.clear_selection();
        for (ObjectIterator it(npctransformbubble_654_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)get_instance(playerskinmilla_463_instances, it.current_index, default_active_instance))->get_x()+cos_deg(((Active*)*it)->alterables->values.get(0))*((Active*)*it)->alterables->values.get(1));
            ((Active*)*it)->set_y(((Active*)get_instance(playerskinmilla_463_instances, it.current_index, default_active_instance))->get_y()-sin_deg(((Active*)*it)->alterables->values.get(0))*((Active*)*it)->alterables->values.get(1));
            ((Active*)*it)->set_scale(((Active*)*it)->alterables->values.get(2)*0.1);
            ((Active*)*it)->alterables->values.sub(2, 1);
        }
    }
    event_2208_70_end: ;
}
void Frames::event_func_15910()
{
    // event 2209_70
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_brevon_appears_1)) goto event_2209_70_end;
        npctransformbubble_654_instances.clear_selection();
        for (ObjectIterator it(npctransformbubble_654_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) < (2))) { it.deselect(); continue; }
        }
        if (!npctransformbubble_654_instances.has_selection()) goto event_2209_70_end;
        for (ObjectIterator it(npctransformbubble_654_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(2, 10);
            ((Active*)*it)->alterables->values.set(1, get_max(((Active*)*it)->alterables->values.get(1)-20, 0));
        }
    }
    event_2209_70_end: ;
}
void Frames::event_func_15911()
{
    // event 2210_70
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_brevon_appears_1)) goto event_2210_70_end;
        npctransformbubble_654_instances.clear_selection();
        for (ObjectIterator it(npctransformbubble_654_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) <= (0))) { it.deselect(); continue; }
        }
        if (!npctransformbubble_654_instances.has_selection()) goto event_2210_70_end;
        for (ObjectIterator it(npctransformbubble_654_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        ((Active*)get_instance(brevonknifearm_3699_instances))->alterables->flags.enable(1);
    }
    event_2210_70_end: ;
}
void Frames::event_func_15912()
{
    // event 2211_70
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_brevon_appears_1)) goto event_2211_70_end;
        if (!(((Active*)get_instance(brevonknifearm_3699_instances))->alterables->flags.is_on(1))) goto event_2211_70_end;
        if (!(((Active*)get_instance(brevonknifearm_3699_instances))->alterables->flags.is_off(2))) goto event_2211_70_end;
        ((Active*)get_instance(brevonknifearm_3699_instances))->alterables->flags.enable(2);
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(41);
            ((Active*)*it)->set_direction(3);
            ((Active*)*it)->force_frame(0);
            ((Active*)*it)->restore_frame();
        }
    }
    event_2211_70_end: ;
}
void Frames::event_func_15913()
{
    // event 2212_70
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_brevon_appears_1)) goto event_2212_70_end;
        if (!(((Active*)get_instance(brevonknifearm_3699_instances))->alterables->flags.is_on(2))) goto event_2212_70_end;
        ((Active*)get_instance(brevonknifearm_3699_instances))->alterables->values.add(4, (((Active*)get_instance(kingdomstone_1602_instances))->alterables->values.get(4)-230)*0.1);
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->set_scale(1.2-cos_deg(((Active*)get_instance(brevonknifearm_3699_instances))->alterables->values.get(4))*0.2);
        }
    }
    event_2212_70_end: ;
}
void Frames::event_func_15914()
{
    // event 2213_70
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_brevon_appears_1)) goto event_2213_70_end;
        if (!((((Active*)get_instance(kingdomstone_1602_instances))->alterables->values.get(3)) == (7))) goto event_2213_70_end;
        if (!((((Active*)get_instance(kingdomstone_1602_instances))->alterables->values.get(4)) > (500))) goto event_2213_70_end;
        npctransformbubble_654_instances.clear_selection();
        for (ObjectIterator it(npctransformbubble_654_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        ((Active*)get_instance(playerothers_128_instances))->alterables->values.set(4, 120);
        ((Active*)get_instance(playerothers_128_instances))->alterables->values.set(3, 2);
        functionmusic_231_instances.clear_selection();
        for (ObjectIterator it(functionmusic_231_instances); !it.end(); ++it) {
            ((ArrayObject*)*it)->set_string(str_unlock_music_86);
            ((ArrayObject*)*it)->data.x_pos++;
        }
        ((Active*)get_instance(masterlevel_37_instances))->alterables->values.set(24, 1);
        ((Active*)get_instance(kingdomstone_1602_instances))->alterables->values.add(3, 1);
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
        ((Active*)get_instance(kingdomstone_1602_instances))->alterables->values.set(4, 0);
    }
    event_2213_70_end: ;
}
void Frames::event_func_15915()
{
    // event 2214_70
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_brevon_appears_1)) goto event_2214_70_end;
        if (!((((Active*)get_instance(kingdomstone_1602_instances))->alterables->values.get(3)) == (8))) goto event_2214_70_end;
        ((Active*)get_instance(kingdomstone_1602_instances))->alterables->values.add(4, 1);
    }
    event_2214_70_end: ;
}
void Frames::event_func_15916()
{
    // event 2215_70
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_brevon_appears_1)) goto event_2215_70_end;
        if (!((((Active*)get_instance(kingdomstone_1602_instances))->alterables->values.get(3)) == (8))) goto event_2215_70_end;
        if (!((((Active*)get_instance(kingdomstone_1602_instances))->alterables->values.get(4)) < (60))) goto event_2215_70_end;
        levelcardfade_480_instances.clear_selection();
        for (ObjectIterator it(levelcardfade_480_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(get_max(((Active*)*it)->blend_color.get_semi_transparency()-10, 0));
        }
    }
    event_2215_70_end: ;
}
void Frames::event_func_15917()
{
    // event 2216_70
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_brevon_appears_1)) goto event_2216_70_end;
        if (!((((Active*)get_instance(kingdomstone_1602_instances))->alterables->values.get(3)) == (8))) goto event_2216_70_end;
        if (!((((Active*)get_instance(kingdomstone_1602_instances))->alterables->values.get(4)) == (60))) goto event_2216_70_end;
        levelcardfade2_24_instances.clear_selection();
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(23, ((Active*)get_instance(kingdomstone_1602_instances))->get_x()-80);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(16, -1);
        ((Active*)get_instance(bossmmillafootback_3686_instances))->set_visible(true);
        ((Active*)get_instance(bossmmillaarmback_3687_instances))->set_visible(true);
        ((Active*)get_instance(bossmmillapawback_3688_instances))->set_visible(true);
        ((Active*)get_instance(bossmmillaearback_3689_instances))->set_visible(true);
        bossmmillatail_3690_instances.clear_selection();
        for (ObjectIterator it(bossmmillatail_3690_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(true);
        }
        bossmmillabody_3691_instances.clear_selection();
        for (ObjectIterator it(bossmmillabody_3691_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(true);
        }
        ((Active*)get_instance(bossmmillaleg_3692_instances))->set_visible(true);
        ((Active*)get_instance(bossmmillaarmfront_3693_instances))->set_visible(true);
        ((Active*)get_instance(bossmmillafoot_3694_instances))->set_visible(true);
        bossmmillahead_3695_instances.clear_selection();
        for (ObjectIterator it(bossmmillahead_3695_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(true);
        }
        ((Active*)get_instance(bossmmillapawfront_3696_instances))->set_visible(true);
        ((Active*)get_instance(bossmmillatailend_3700_instances))->set_visible(true);
        ((Active*)get_instance(bossmmillaearfront_3697_instances))->set_visible(true);
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->restore_speed();
        }
        ((Active*)get_instance(playerothers_128_instances))->alterables->values.set(24, 0);
        SavedSelection extra_playerskinsash_435_instances(playerskinsash_435_instances);
        // Problem objs: set([(435, 2)])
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
        // {(435, 2): 'extra_playerskinsash_435_instances'}
        // {(435, 2): 'extra_playerskinsash_435_instances', (24, 2): 'levelcardfade2_24_instances', (3695, 2): 'bossmmillahead_3695_instances', (3691, 2): 'bossmmillabody_3691_instances', (3690, 2): 'bossmmillatail_3690_instances'}
        if (!group_main_engine_level_specific_methods_bosses_boss_mutant_milla_1) {
            group_main_engine_level_specific_methods_bosses_boss_mutant_milla_1 = true;
        }
        for (SavedIterator it(extra_playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->restore_frame();
        }
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->restore_speed();
            ((Active*)*it)->restore_frame();
        }
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->restore_speed();
            ((Active*)*it)->restore_frame();
        }
        playerskincarolbike_399_instances.clear_selection();
        for (ObjectIterator it(playerskincarolbike_399_instances); !it.end(); ++it) {
            ((Active*)*it)->restore_speed();
            ((Active*)*it)->restore_frame();
        }
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->restore_speed();
            ((Active*)*it)->restore_frame();
        }
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->restore_speed();
            ((Active*)*it)->restore_frame();
        }
        bosshatchdoor_3335_instances.clear_selection();
        for (ObjectIterator it(bosshatchdoor_3335_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(1184);
        }
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(1, 0);
    }
    event_2216_70_end: ;
}
void Frames::event_func_15918()
{
    // event 2217_70
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_brevon_appears_1)) goto event_2217_70_end;
        if (!((((Active*)get_instance(kingdomstone_1602_instances))->alterables->values.get(3)) == (8))) goto event_2217_70_end;
        if (!((((Active*)get_instance(kingdomstone_1602_instances))->alterables->values.get(4)) > (60))) goto event_2217_70_end;
        levelcardfade_480_instances.clear_selection();
        for (ObjectIterator it(levelcardfade_480_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(get_min(((Active*)*it)->blend_color.get_semi_transparency()+2, 128));
        }
    }
    event_2217_70_end: ;
}
void Frames::event_func_15919()
{
    // event 2218_70
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_brevon_appears_1)) goto event_2218_70_end;
        if (!((((Active*)get_instance(kingdomstone_1602_instances))->alterables->values.get(3)) == (8))) goto event_2218_70_end;
        if (!((((Active*)get_instance(kingdomstone_1602_instances))->alterables->values.get(4)) > (60))) goto event_2218_70_end;
        if (!((((Active*)get_instance(levelcardfade_480_instances, default_active_instance))->blend_color.get_semi_transparency()) >= (128))) goto event_2218_70_end;
        levelcardfade_480_instances.clear_selection();
        for (ObjectIterator it(levelcardfade_480_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_2218_70_end: ;
}
void Frames::event_func_15920()
{
    // event 2219_70
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_brevon_appears_1)) goto event_2219_70_end;
        if (!((((Active*)get_instance(kingdomstone_1602_instances))->alterables->values.get(3)) == (8))) goto event_2219_70_end;
        if (!((((Active*)get_instance(kingdomstone_1602_instances))->alterables->values.get(4)) > (130))) goto event_2219_70_end;
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(0, get_min(((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(0)+2, ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(23)));
        ((Active*)get_instance(masterlevel_37_instances))->alterables->values.set(24, 1);
    }
    event_2219_70_end: ;
}
void Frames::event_func_15921()
{
    // event 2220_70
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_brevon_appears_1)) goto event_2220_70_end;
        if (!((((Active*)get_instance(kingdomstone_1602_instances))->alterables->values.get(3)) == (8))) goto event_2220_70_end;
        if (!((((Active*)get_instance(kingdomstone_1602_instances))->alterables->values.get(4)) > (170))) goto event_2220_70_end;
            group_main_engine_level_specific_methods_cutscenes_brevon_appears_1 = false;
    
        if (!group_main_engine_interface_and_post_processing_methods_timer_1) {
            group_main_engine_interface_and_post_processing_methods_timer_1 = true;
        }
        ((Active*)get_instance(playerinput_19_instances))->alterables->values.set(12, 0);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(12, 0);
        ((Active*)get_instance(bossmmillatailend_3700_instances))->alterables->values.set(3, 2);
        ((Active*)get_instance(masterlevel_37_instances))->alterables->flags.enable(2);
    }
    event_2220_70_end: ;
}
void Frames::event_func_15922()
{
    // event 2222_70
    {
        if (!(group_main_engine_1)) goto event_2222_70_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(24)) > (1024))) goto event_2222_70_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(23)) > (((Active*)get_instance(kingdomstone_1602_instances))->get_x()))) goto event_2222_70_end;
        if (!((global_values->get(1)) == (4))) goto event_2222_70_end;
        if (!((global_values->get(0)) != (1))) goto event_2222_70_end;
        if (once_condition_2222_70) goto event_2222_70_end;
        once_condition_2222_70 = true;
            group_main_engine_interface_and_post_processing_methods_timer_1 = false;
    
        if (!group_main_engine_level_specific_methods_cutscenes_milla_finish_1) {
            group_main_engine_level_specific_methods_cutscenes_milla_finish_1 = true;
        }
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(12, 0);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(12, 3);
        ((Active*)get_instance(playerinput_19_instances))->alterables->values.set(12, 1);
        functionmusic_231_instances.clear_selection();
        for (ObjectIterator it(functionmusic_231_instances); !it.end(); ++it) {
            ((ArrayObject*)*it)->set_string(str_fadeout_music_2000_73);
            ((ArrayObject*)*it)->data.x_pos++;
            ((ArrayObject*)*it)->set_string(str_unqueue_music_74);
            ((ArrayObject*)*it)->data.x_pos++;
            ((ArrayObject*)*it)->set_string(str_lock_music_75);
            ((ArrayObject*)*it)->data.x_pos++;
        }
    }
    event_2222_70_end: ;
}
void Frames::event_func_15923()
{
    // event 2223_70
    {
        if (!(group_main_engine_1)) goto event_2223_70_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(24)) > (1024))) goto event_2223_70_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(23)) > (((Active*)get_instance(kingdomstone_1602_instances))->get_x()))) goto event_2223_70_end;
        if (!((global_values->get(1)) == (4))) goto event_2223_70_end;
        if (!((global_values->get(0)) == (1))) goto event_2223_70_end;
        if (once_condition_2223_70) goto event_2223_70_end;
        once_condition_2223_70 = true;
            group_main_engine_interface_and_post_processing_methods_timer_1 = false;
    
        if (!group_main_engine_level_specific_methods_cutscenes_milla_encounters_torque_1) {
            group_main_engine_level_specific_methods_cutscenes_milla_encounters_torque_1 = true;
        }
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(12, 0);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(12, 3);
        ((Active*)get_instance(playerinput_19_instances))->alterables->values.set(12, 1);
        functionmusic_231_instances.clear_selection();
        for (ObjectIterator it(functionmusic_231_instances); !it.end(); ++it) {
            ((ArrayObject*)*it)->set_string(str_fadeout_music_2000_73);
            ((ArrayObject*)*it)->data.x_pos++;
            ((ArrayObject*)*it)->set_string(str_unqueue_music_74);
            ((ArrayObject*)*it)->data.x_pos++;
            ((ArrayObject*)*it)->set_string(str_lock_music_75);
            ((ArrayObject*)*it)->data.x_pos++;
        }
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(1, 0);
        ((Active*)get_instance(kingdomstone_1602_instances))->alterables->values.set(3, 0);
    }
    event_2223_70_end: ;
}
void Frames::event_func_15924()
{
    // event 2224_70
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_milla_finish_1)) goto event_2224_70_end;
        ((Active*)get_instance(kingdomstone_1602_instances))->alterables->values.add(4, 1);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(1, get_max(((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(1), ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(24)));
    }
    event_2224_70_end: ;
}
void Frames::event_func_15925()
{
    // event 2225_70
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_milla_finish_1)) goto event_2225_70_end;
        if (!((((Active*)get_instance(kingdomstone_1602_instances))->alterables->values.get(4)) < (90))) goto event_2225_70_end;
        ((Active*)get_instance(playerinput_19_instances))->alterables->values.set(3, 1);
    }
    event_2225_70_end: ;
}
void Frames::event_func_15926()
{
    // event 2226_70
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_milla_finish_1)) goto event_2226_70_end;
        if (!((((Active*)get_instance(kingdomstone_1602_instances))->alterables->values.get(4)) == (90))) goto event_2226_70_end;
        ((Active*)get_instance(sign_368_instances))->alterables->flags.enable(0);
        ((Active*)get_instance(sign_368_instances))->alterables->values.set(1, 179);
        ((Active*)get_instance(playerinput_19_instances))->alterables->values.set(3, 0);
            group_main_engine_level_specific_methods_cutscenes_milla_finish_1 = false;
    
    }
    event_2226_70_end: ;
}
void Frames::event_func_15927()
{
    // event 2227_70
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_milla_encounters_torque_1)) goto event_2227_70_end;
        if (!((playerskinsash_435_instances.size()) == (0))) goto event_2227_70_end;
        FrameObject * single_instance_2227_70_0; single_instance_2227_70_0 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(playerstartingpoint_375_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_playerskinsash_435(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_2227_70_0 == NULL)
                    single_instance_2227_70_0 = new_obj;
            }
        }
        if (single_instance_2227_70_0 == NULL) {
            single_instance_2227_70_0 = add_object(create_playerskinsash_435(0, 0), 0);
            single_instance_2227_70_0->destroy();
        }
    }
    event_2227_70_end: ;
}
void Frames::event_func_15928()
{
    // event 2228_70
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_milla_encounters_torque_1)) goto event_2228_70_end;
        if (!((playerskinspade_436_instances.size()) == (0))) goto event_2228_70_end;
        FrameObject * single_instance_2228_70_0; single_instance_2228_70_0 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(playerstartingpoint_375_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_playerskinspade_436(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_2228_70_0 == NULL)
                    single_instance_2228_70_0 = new_obj;
            }
        }
        if (single_instance_2228_70_0 == NULL) {
            single_instance_2228_70_0 = add_object(create_playerskinspade_436(0, 0), 0);
            single_instance_2228_70_0->destroy();
        }
    }
    event_2228_70_end: ;
}
void Frames::event_func_15929()
{
    // event 2229_70
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_milla_encounters_torque_1)) goto event_2229_70_end;
        if (!((playerskincarol_462_instances.size()) == (0))) goto event_2229_70_end;
        FrameObject * single_instance_2229_70_0; single_instance_2229_70_0 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(playerstartingpoint_375_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_playerskincarol_462(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_2229_70_0 == NULL)
                    single_instance_2229_70_0 = new_obj;
            }
        }
        if (single_instance_2229_70_0 == NULL) {
            single_instance_2229_70_0 = add_object(create_playerskincarol_462(0, 0), 0);
            single_instance_2229_70_0->destroy();
        }
    }
    event_2229_70_end: ;
}
void Frames::event_func_15930()
{
    // event 2230_70
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_milla_encounters_torque_1)) goto event_2230_70_end;
        if (!((playerskincarolbike_399_instances.size()) == (0))) goto event_2230_70_end;
        FrameObject * single_instance_2230_70_0; single_instance_2230_70_0 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(playerstartingpoint_375_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_playerskincarolbike_399(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_2230_70_0 == NULL)
                    single_instance_2230_70_0 = new_obj;
            }
        }
        if (single_instance_2230_70_0 == NULL) {
            single_instance_2230_70_0 = add_object(create_playerskincarolbike_399(0, 0), 0);
            single_instance_2230_70_0->destroy();
        }
    }
    event_2230_70_end: ;
}
void Frames::event_func_15931()
{
    // event 2231_70
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_milla_encounters_torque_1)) goto event_2231_70_end;
        if (!((playerskinmilla_463_instances.size()) == (0))) goto event_2231_70_end;
        FrameObject * single_instance_2231_70_0; single_instance_2231_70_0 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(playerstartingpoint_375_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_playerskinmilla_463(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_2231_70_0 == NULL)
                    single_instance_2231_70_0 = new_obj;
            }
        }
        if (single_instance_2231_70_0 == NULL) {
            single_instance_2231_70_0 = add_object(create_playerskinmilla_463(0, 0), 0);
            single_instance_2231_70_0->destroy();
        }
    }
    event_2231_70_end: ;
}
void Frames::event_func_15932()
{
    // event 2232_70
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_milla_encounters_torque_1)) goto event_2232_70_end;
        if (!((playerskintorque_467_instances.size()) == (0))) goto event_2232_70_end;
        FrameObject * single_instance_2232_70_0; single_instance_2232_70_0 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(playerstartingpoint_375_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_playerskintorque_467(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_2232_70_0 == NULL)
                    single_instance_2232_70_0 = new_obj;
            }
        }
        if (single_instance_2232_70_0 == NULL) {
            single_instance_2232_70_0 = add_object(create_playerskintorque_467(0, 0), 0);
            single_instance_2232_70_0->destroy();
        }
    }
    event_2232_70_end: ;
}
void Frames::event_func_15933()
{
    // event 2233_70
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_milla_encounters_torque_1)) goto event_2233_70_end;
        if (!((playerskinsashhair_434_instances.size()) == (0))) goto event_2233_70_end;
        FrameObject * single_instance_2233_70_0; single_instance_2233_70_0 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(playerstartingpoint_375_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_playerskinsashhair_434(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_2233_70_0 == NULL)
                    single_instance_2233_70_0 = new_obj;
            }
        }
        if (single_instance_2233_70_0 == NULL) {
            single_instance_2233_70_0 = add_object(create_playerskinsashhair_434(0, 0), 0);
            single_instance_2233_70_0->destroy();
        }
    }
    event_2233_70_end: ;
}
void Frames::event_func_15934()
{
    // event 2234_70
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_milla_encounters_torque_1)) goto event_2234_70_end;
        if (!((playerskincaroltail_461_instances.size()) == (0))) goto event_2234_70_end;
        FrameObject * single_instance_2234_70_0; single_instance_2234_70_0 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(playerstartingpoint_375_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_playerskincaroltail_461(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_2234_70_0 == NULL)
                    single_instance_2234_70_0 = new_obj;
            }
        }
        if (single_instance_2234_70_0 == NULL) {
            single_instance_2234_70_0 = add_object(create_playerskincaroltail_461(0, 0), 0);
            single_instance_2234_70_0->destroy();
        }
    }
    event_2234_70_end: ;
}
void Frames::event_func_15935()
{
    // event 2235_70
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_milla_encounters_torque_1)) goto event_2235_70_end;
        if (!((playerskinmillatail_398_instances.size()) == (0))) goto event_2235_70_end;
        FrameObject * single_instance_2235_70_0; single_instance_2235_70_0 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(playerstartingpoint_375_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_playerskinmillatail_398(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_2235_70_0 == NULL)
                    single_instance_2235_70_0 = new_obj;
            }
        }
        if (single_instance_2235_70_0 == NULL) {
            single_instance_2235_70_0 = add_object(create_playerskinmillatail_398(0, 0), 0);
            single_instance_2235_70_0->destroy();
        }
    }
    event_2235_70_end: ;
}
void Frames::event_func_15936()
{
    // event 2236_70
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_milla_encounters_torque_1)) goto event_2236_70_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(7)) == (1))) goto event_2236_70_end;
        ((Active*)get_instance(dialogbox_585_instances))->alterables->strings.set(0, ((Text*)get_instance(dialogdata_584_instances))->get_paragraph(((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)));
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(5, 1);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(7, 0);
    }
    event_2236_70_end: ;
}
void Frames::event_func_15937()
{
    // event 2237_70
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_milla_encounters_torque_1)) goto event_2237_70_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(5)) == (0))) goto event_2237_70_end;
        if (not_always_2237_70 > loop_count) {
            not_always_2237_70 = loop_count + 2;
            goto event_2237_70_end;
        }
        not_always_2237_70 = loop_count + 2;
        ((Active*)get_instance(dialogbox2_586_instances))->set_visible(false);
        ((Active*)get_instance(dialogarrow_587_instances))->set_visible(false);
        ((Active*)get_instance(dialogbox_585_instances))->set_visible(false);
        ((TextBlitter*)get_instance(dialogtext_588_instances))->set_visible(false);
    }
    event_2237_70_end: ;
}
void Frames::event_func_15938()
{
    // event 2238_70
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_milla_encounters_torque_1)) goto event_2238_70_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(5)) == (1))) goto event_2238_70_end;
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
                loop_voice_70();
                if (!loop_voice_running) break;
                loop_voice_index++;
            }
        }
        // {}
        // {}
        ((TextBlitter*)get_instance(dialogtext_588_instances))->set_visible(true);
        ((TextBlitter*)get_instance(dialogtext_588_instances))->set_text(empty_string);
    }
    event_2238_70_end: ;
}
void Frames::event_func_15939()
{
    // event 2239_70
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_milla_encounters_torque_1)) goto event_2239_70_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(5)) == (2))) goto event_2239_70_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(2)) < (((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(1)))) goto event_2239_70_end;
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.add(2, 1);
        ((TextBlitter*)get_instance(dialogtext_588_instances))->set_text(mid_string(((Active*)get_instance(dialogbox_585_instances))->alterables->strings.get(0), 15, ((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(2)+2));
    }
    event_2239_70_end: ;
}
void Frames::event_func_15940()
{
    // event 2240_70
    bool or_result_2240_70 = false;
    bool or_temp_result_2240_70_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_milla_encounters_torque_1)) goto or_event_2240_70_0_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(5)) == (2))) goto or_event_2240_70_0_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(2)) >= (((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(1)))) goto or_event_2240_70_0_end;
        if (not_always_2240_70 > loop_count) {
            not_always_2240_70 = loop_count + 2;
            goto or_event_2240_70_0_end;
        }
        not_always_2240_70 = loop_count + 2;
        or_result_2240_70 = true;
        or_temp_result_2240_70_0 = true;
    }
    or_event_2240_70_0_end: ;
    // event 2240_70
    bool or_temp_result_2240_70_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_milla_encounters_torque_1)) goto or_event_2240_70_1_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(5)) == (2))) goto or_event_2240_70_1_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(2)) >= (10))) goto or_event_2240_70_1_end;
        if (not_always_2240_70 > loop_count) {
            not_always_2240_70 = loop_count + 2;
            goto or_event_2240_70_1_end;
        }
        not_always_2240_70 = loop_count + 2;
        or_result_2240_70 = true;
        or_temp_result_2240_70_1 = true;
        or_event_2240_70_1_end: ;
        if (!or_result_2240_70) goto or_final_or_event_2240_70_1_end;
        ((Active*)get_instance(dialogarrow_587_instances))->set_visible(true);
    }
    or_final_or_event_2240_70_1_end: ;
}
void Frames::event_func_15941()
{
    // event 2241_70
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_milla_encounters_torque_1)) goto event_2241_70_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(5)) == (0))) goto event_2241_70_end;
        if (not_always_2241_70 > loop_count) {
            not_always_2241_70 = loop_count + 2;
            goto event_2241_70_end;
        }
        not_always_2241_70 = loop_count + 2;
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(12, global_values->get(25));
    }
    event_2241_70_end: ;
}
void Frames::event_func_15942()
{
    // event 2242_70
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_milla_encounters_torque_1)) goto event_2242_70_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(5)) > (0))) goto event_2242_70_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(12)) > (global_values->get(25)*0.4))) goto event_2242_70_end;
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.sub(12, global_values->get(25)*0.02);
    }
    event_2242_70_end: ;
}
void Frames::event_func_15943()
{
    // event 2243_70
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_milla_encounters_torque_1)) goto event_2243_70_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(5)) > (0))) goto event_2243_70_end;
        if (!((media.get_channel_volume(-1 +32)) > (((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(12)))) goto event_2243_70_end;
        media.set_channel_volume(32-1, ((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(12));
    }
    event_2243_70_end: ;
}
void Frames::event_func_15944()
{
    // event 2244_70
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_milla_encounters_torque_1)) goto event_2244_70_end;
        if (!((global_values->get(27)) == (0))) goto event_2244_70_end;
        if (not_always_2244_70 > loop_count) {
            not_always_2244_70 = loop_count + 2;
            goto event_2244_70_end;
        }
        not_always_2244_70 = loop_count + 2;
            group_main_engine_level_specific_methods_cutscenes_milla_encounters_torque_dialog_system_2_dialog_voices_blips_2_1 = false;
    
        if (!group_main_engine_level_specific_methods_cutscenes_milla_encounters_torque_dialog_system_2_dialog_voices_voice_acting_2_1) {
            group_main_engine_level_specific_methods_cutscenes_milla_encounters_torque_dialog_system_2_dialog_voices_voice_acting_2_1 = true;
        }
    }
    event_2244_70_end: ;
}
void Frames::event_func_15945()
{
    // event 2248_70
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_milla_encounters_torque_1 && group_main_engine_level_specific_methods_cutscenes_milla_encounters_torque_dialog_system_2_dialog_voices_voice_acting_2_1)) goto event_2248_70_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(5)) > (0))) goto event_2248_70_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(3)) == (1))) goto event_2248_70_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(9)) == (0))) goto event_2248_70_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskinsash_435_instances.has_selection()) goto event_2248_70_end;
        if (!media.is_channel_playing(20-1)) goto event_2248_70_end;
        if (!((global_values->get_int(3)%MathHelper()%6) == (0))) goto event_2248_70_end;
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(6)+(((Active*)*it)->get_frame()+1+randrange_event(2))%MathHelper()%3);
        }
    }
    event_2248_70_end: ;
}
void Frames::event_func_15946()
{
    // event 2249_70
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_milla_encounters_torque_1 && group_main_engine_level_specific_methods_cutscenes_milla_encounters_torque_dialog_system_2_dialog_voices_voice_acting_2_1)) goto event_2249_70_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(5)) > (0))) goto event_2249_70_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(3)) == (1))) goto event_2249_70_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(9)) == (1))) goto event_2249_70_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskinsash_435_instances.has_selection()) goto event_2249_70_end;
        if (!media.is_channel_playing(20-1)) goto event_2249_70_end;
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(6)+1-get_min(get_floor(media.get_channel_position(-1 +20)*1.8/MathHelper()/media.get_channel_duration(-1 + 20)), 1));
        }
    }
    event_2249_70_end: ;
}
void Frames::event_func_15947()
{
    // event 2250_70
    bool or_result_2250_70 = false;
    bool or_temp_result_2250_70_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_milla_encounters_torque_1 && group_main_engine_level_specific_methods_cutscenes_milla_encounters_torque_dialog_system_2_dialog_voices_voice_acting_2_1)) goto or_event_2250_70_0_end;
        if (!(!media.is_channel_playing(20-1))) goto or_event_2250_70_0_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskinsash_435_instances.has_selection()) goto or_event_2250_70_0_end;
        if (!((((Active*)get_single(playerskinsash_435_instances, default_active_instance))->get_frame()%MathHelper()%3) > (0))) goto or_event_2250_70_0_end;
        or_result_2250_70 = true;
        or_temp_result_2250_70_0 = true;
    }
    or_event_2250_70_0_end: ;
    playerskinsash_435_instances.clear_saved_selection();
    if (or_temp_result_2250_70_0) {
        playerskinsash_435_instances.save_selection();
    }
    // event 2250_70
    bool or_temp_result_2250_70_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_milla_encounters_torque_1 && group_main_engine_level_specific_methods_cutscenes_milla_encounters_torque_dialog_system_2_dialog_voices_voice_acting_2_1)) goto or_event_2250_70_1_end;
        dialogbox_585_instances.clear_selection();
        for (ObjectIterator it(dialogbox_585_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) != (1))) { it.deselect(); continue; }
        }
        if (!dialogbox_585_instances.has_selection()) goto or_event_2250_70_1_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskinsash_435_instances.has_selection()) goto or_event_2250_70_1_end;
        if (!((((Active*)get_single(playerskinsash_435_instances, default_active_instance))->get_frame()%MathHelper()%3) > (0))) goto or_event_2250_70_1_end;
        or_result_2250_70 = true;
        or_temp_result_2250_70_1 = true;
        or_event_2250_70_1_end: ;
        dialogbox_585_instances.clear_saved_selection();
        if (or_temp_result_2250_70_1) {
            dialogbox_585_instances.save_selection();
            playerskinsash_435_instances.save_selection();
        }
        if (!or_result_2250_70) goto or_final_or_event_2250_70_1_end;
        playerskinsash_435_instances.empty_selection();
        dialogbox_585_instances.empty_selection();
        if (or_temp_result_2250_70_1) {
            dialogbox_585_instances.restore_selection();
        }
        if (or_temp_result_2250_70_0 || or_temp_result_2250_70_1) {
            playerskinsash_435_instances.restore_selection();
        }
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((Active*)*it)->get_frame()-1);
        }
    }
    or_final_or_event_2250_70_1_end: ;
}
void Frames::event_func_15948()
{
    // event 2251_70
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_milla_encounters_torque_1 && group_main_engine_level_specific_methods_cutscenes_milla_encounters_torque_dialog_system_2_dialog_voices_voice_acting_2_1)) goto event_2251_70_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(5)) > (0))) goto event_2251_70_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(3)) == (2))) goto event_2251_70_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(9)) == (0))) goto event_2251_70_end;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskincarol_462_instances.has_selection()) goto event_2251_70_end;
        if (!media.is_channel_playing(20-1)) goto event_2251_70_end;
        if (!((global_values->get_int(3)%MathHelper()%6) == (0))) goto event_2251_70_end;
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(6)+(((Active*)*it)->get_frame()+1+randrange_event(2))%MathHelper()%3);
        }
    }
    event_2251_70_end: ;
}
void Frames::event_func_15949()
{
    // event 2252_70
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_milla_encounters_torque_1 && group_main_engine_level_specific_methods_cutscenes_milla_encounters_torque_dialog_system_2_dialog_voices_voice_acting_2_1)) goto event_2252_70_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(5)) > (0))) goto event_2252_70_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(3)) == (2))) goto event_2252_70_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(9)) == (1))) goto event_2252_70_end;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskincarol_462_instances.has_selection()) goto event_2252_70_end;
        if (!media.is_channel_playing(20-1)) goto event_2252_70_end;
        if (!((global_values->get_int(3)%MathHelper()%5) == (0))) goto event_2252_70_end;
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(6)+1-get_min(get_floor(media.get_channel_position(-1 +20)*1.8/MathHelper()/media.get_channel_duration(-1 + 20)), 1));
        }
    }
    event_2252_70_end: ;
}
void Frames::event_func_15950()
{
    // event 2253_70
    bool or_result_2253_70 = false;
    bool or_temp_result_2253_70_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_milla_encounters_torque_1 && group_main_engine_level_specific_methods_cutscenes_milla_encounters_torque_dialog_system_2_dialog_voices_voice_acting_2_1)) goto or_event_2253_70_0_end;
        if (!(!media.is_channel_playing(20-1))) goto or_event_2253_70_0_end;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskincarol_462_instances.has_selection()) goto or_event_2253_70_0_end;
        if (!((((Active*)get_single(playerskincarol_462_instances, default_active_instance))->get_frame()%MathHelper()%3) > (0))) goto or_event_2253_70_0_end;
        or_result_2253_70 = true;
        or_temp_result_2253_70_0 = true;
    }
    or_event_2253_70_0_end: ;
    playerskincarol_462_instances.clear_saved_selection();
    if (or_temp_result_2253_70_0) {
        playerskincarol_462_instances.save_selection();
    }
    // event 2253_70
    bool or_temp_result_2253_70_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_milla_encounters_torque_1 && group_main_engine_level_specific_methods_cutscenes_milla_encounters_torque_dialog_system_2_dialog_voices_voice_acting_2_1)) goto or_event_2253_70_1_end;
        dialogbox_585_instances.clear_selection();
        for (ObjectIterator it(dialogbox_585_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) != (2))) { it.deselect(); continue; }
        }
        if (!dialogbox_585_instances.has_selection()) goto or_event_2253_70_1_end;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskincarol_462_instances.has_selection()) goto or_event_2253_70_1_end;
        if (!((((Active*)get_single(playerskincarol_462_instances, default_active_instance))->get_frame()%MathHelper()%3) > (0))) goto or_event_2253_70_1_end;
        or_result_2253_70 = true;
        or_temp_result_2253_70_1 = true;
        or_event_2253_70_1_end: ;
        dialogbox_585_instances.clear_saved_selection();
        if (or_temp_result_2253_70_1) {
            dialogbox_585_instances.save_selection();
            playerskincarol_462_instances.save_selection();
        }
        if (!or_result_2253_70) goto or_final_or_event_2253_70_1_end;
        dialogbox_585_instances.empty_selection();
        playerskincarol_462_instances.empty_selection();
        if (or_temp_result_2253_70_1) {
            dialogbox_585_instances.restore_selection();
        }
        if (or_temp_result_2253_70_0 || or_temp_result_2253_70_1) {
            playerskincarol_462_instances.restore_selection();
        }
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((Active*)*it)->get_frame()-1);
        }
    }
    or_final_or_event_2253_70_1_end: ;
}
void Frames::event_func_15951()
{
    // event 2254_70
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_milla_encounters_torque_1 && group_main_engine_level_specific_methods_cutscenes_milla_encounters_torque_dialog_system_2_dialog_voices_voice_acting_2_1)) goto event_2254_70_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(5)) > (0))) goto event_2254_70_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(3)) == (3))) goto event_2254_70_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(9)) == (0))) goto event_2254_70_end;
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskinmilla_463_instances.has_selection()) goto event_2254_70_end;
        if (!media.is_channel_playing(20-1)) goto event_2254_70_end;
        if (!((global_values->get_int(3)%MathHelper()%6) == (0))) goto event_2254_70_end;
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(6)+(((Active*)*it)->get_frame()+1+randrange_event(2))%MathHelper()%3);
        }
    }
    event_2254_70_end: ;
}
void Frames::event_func_15952()
{
    // event 2255_70
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_milla_encounters_torque_1 && group_main_engine_level_specific_methods_cutscenes_milla_encounters_torque_dialog_system_2_dialog_voices_voice_acting_2_1)) goto event_2255_70_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(5)) > (0))) goto event_2255_70_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(3)) == (3))) goto event_2255_70_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(9)) == (1))) goto event_2255_70_end;
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskinmilla_463_instances.has_selection()) goto event_2255_70_end;
        if (!media.is_channel_playing(20-1)) goto event_2255_70_end;
        if (!((global_values->get_int(3)%MathHelper()%6) == (0))) goto event_2255_70_end;
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(6)+1-get_min(get_floor(media.get_channel_position(-1 +20)*1.8/MathHelper()/media.get_channel_duration(-1 + 20)), 1));
        }
    }
    event_2255_70_end: ;
}
void Frames::event_func_15953()
{
    // event 2256_70
    bool or_result_2256_70 = false;
    bool or_temp_result_2256_70_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_milla_encounters_torque_1 && group_main_engine_level_specific_methods_cutscenes_milla_encounters_torque_dialog_system_2_dialog_voices_voice_acting_2_1)) goto or_event_2256_70_0_end;
        if (!(!media.is_channel_playing(20-1))) goto or_event_2256_70_0_end;
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskinmilla_463_instances.has_selection()) goto or_event_2256_70_0_end;
        if (!((((Active*)get_single(playerskinmilla_463_instances, default_active_instance))->get_frame()%MathHelper()%3) > (0))) goto or_event_2256_70_0_end;
        or_result_2256_70 = true;
        or_temp_result_2256_70_0 = true;
    }
    or_event_2256_70_0_end: ;
    playerskinmilla_463_instances.clear_saved_selection();
    if (or_temp_result_2256_70_0) {
        playerskinmilla_463_instances.save_selection();
    }
    // event 2256_70
    bool or_temp_result_2256_70_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_milla_encounters_torque_1 && group_main_engine_level_specific_methods_cutscenes_milla_encounters_torque_dialog_system_2_dialog_voices_voice_acting_2_1)) goto or_event_2256_70_1_end;
        dialogbox_585_instances.clear_selection();
        for (ObjectIterator it(dialogbox_585_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) != (3))) { it.deselect(); continue; }
        }
        if (!dialogbox_585_instances.has_selection()) goto or_event_2256_70_1_end;
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskinmilla_463_instances.has_selection()) goto or_event_2256_70_1_end;
        if (!((((Active*)get_single(playerskinmilla_463_instances, default_active_instance))->get_frame()%MathHelper()%3) > (0))) goto or_event_2256_70_1_end;
        or_result_2256_70 = true;
        or_temp_result_2256_70_1 = true;
        or_event_2256_70_1_end: ;
        dialogbox_585_instances.clear_saved_selection();
        if (or_temp_result_2256_70_1) {
            dialogbox_585_instances.save_selection();
            playerskinmilla_463_instances.save_selection();
        }
        if (!or_result_2256_70) goto or_final_or_event_2256_70_1_end;
        dialogbox_585_instances.empty_selection();
        playerskinmilla_463_instances.empty_selection();
        if (or_temp_result_2256_70_1) {
            dialogbox_585_instances.restore_selection();
        }
        if (or_temp_result_2256_70_0 || or_temp_result_2256_70_1) {
            playerskinmilla_463_instances.restore_selection();
        }
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((Active*)*it)->get_frame()-1);
        }
    }
    or_final_or_event_2256_70_1_end: ;
}
void Frames::event_func_15954()
{
    // event 2257_70
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_milla_encounters_torque_1 && group_main_engine_level_specific_methods_cutscenes_milla_encounters_torque_dialog_system_2_dialog_voices_voice_acting_2_1)) goto event_2257_70_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(5)) > (0))) goto event_2257_70_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(3)) == (4))) goto event_2257_70_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(9)) == (0))) goto event_2257_70_end;
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskinspade_436_instances.has_selection()) goto event_2257_70_end;
        if (!media.is_channel_playing(20-1)) goto event_2257_70_end;
        if (!((global_values->get_int(3)%MathHelper()%6) == (0))) goto event_2257_70_end;
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(6)+(((Active*)*it)->get_frame()+1+randrange_event(2))%MathHelper()%3);
        }
    }
    event_2257_70_end: ;
}
void Frames::event_func_15955()
{
    // event 2258_70
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_milla_encounters_torque_1 && group_main_engine_level_specific_methods_cutscenes_milla_encounters_torque_dialog_system_2_dialog_voices_voice_acting_2_1)) goto event_2258_70_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(5)) > (0))) goto event_2258_70_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(3)) == (4))) goto event_2258_70_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(9)) == (1))) goto event_2258_70_end;
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskinspade_436_instances.has_selection()) goto event_2258_70_end;
        if (!media.is_channel_playing(20-1)) goto event_2258_70_end;
        if (!((global_values->get_int(3)%MathHelper()%6) == (0))) goto event_2258_70_end;
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(6)+1-get_min(get_floor(media.get_channel_position(-1 +20)*1.8/MathHelper()/media.get_channel_duration(-1 + 20)), 1));
        }
    }
    event_2258_70_end: ;
}
void Frames::event_func_15956()
{
    // event 2259_70
    bool or_result_2259_70 = false;
    bool or_temp_result_2259_70_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_milla_encounters_torque_1 && group_main_engine_level_specific_methods_cutscenes_milla_encounters_torque_dialog_system_2_dialog_voices_voice_acting_2_1)) goto or_event_2259_70_0_end;
        if (!(!media.is_channel_playing(20-1))) goto or_event_2259_70_0_end;
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskinspade_436_instances.has_selection()) goto or_event_2259_70_0_end;
        if (!((((Active*)get_single(playerskinspade_436_instances, default_active_instance))->get_frame()%MathHelper()%3) > (0))) goto or_event_2259_70_0_end;
        or_result_2259_70 = true;
        or_temp_result_2259_70_0 = true;
    }
    or_event_2259_70_0_end: ;
    playerskinspade_436_instances.clear_saved_selection();
    if (or_temp_result_2259_70_0) {
        playerskinspade_436_instances.save_selection();
    }
    // event 2259_70
    bool or_temp_result_2259_70_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_milla_encounters_torque_1 && group_main_engine_level_specific_methods_cutscenes_milla_encounters_torque_dialog_system_2_dialog_voices_voice_acting_2_1)) goto or_event_2259_70_1_end;
        dialogbox_585_instances.clear_selection();
        for (ObjectIterator it(dialogbox_585_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) != (4))) { it.deselect(); continue; }
        }
        if (!dialogbox_585_instances.has_selection()) goto or_event_2259_70_1_end;
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskinspade_436_instances.has_selection()) goto or_event_2259_70_1_end;
        if (!((((Active*)get_single(playerskinspade_436_instances, default_active_instance))->get_frame()%MathHelper()%3) > (0))) goto or_event_2259_70_1_end;
        or_result_2259_70 = true;
        or_temp_result_2259_70_1 = true;
        or_event_2259_70_1_end: ;
        dialogbox_585_instances.clear_saved_selection();
        if (or_temp_result_2259_70_1) {
            dialogbox_585_instances.save_selection();
            playerskinspade_436_instances.save_selection();
        }
        if (!or_result_2259_70) goto or_final_or_event_2259_70_1_end;
        dialogbox_585_instances.empty_selection();
        playerskinspade_436_instances.empty_selection();
        if (or_temp_result_2259_70_1) {
            dialogbox_585_instances.restore_selection();
        }
        if (or_temp_result_2259_70_0 || or_temp_result_2259_70_1) {
            playerskinspade_436_instances.restore_selection();
        }
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((Active*)*it)->get_frame()-1);
        }
    }
    or_final_or_event_2259_70_1_end: ;
}
void Frames::event_func_15957()
{
    // event 2260_70
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_milla_encounters_torque_1 && group_main_engine_level_specific_methods_cutscenes_milla_encounters_torque_dialog_system_2_dialog_voices_voice_acting_2_1)) goto event_2260_70_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(5)) > (0))) goto event_2260_70_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(3)) == (5))) goto event_2260_70_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(9)) == (0))) goto event_2260_70_end;
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskintorque_467_instances.has_selection()) goto event_2260_70_end;
        if (!media.is_channel_playing(20-1)) goto event_2260_70_end;
        if (!((global_values->get_int(3)%MathHelper()%6) == (0))) goto event_2260_70_end;
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(6)+(((Active*)*it)->get_frame()+1+randrange_event(2))%MathHelper()%3);
        }
    }
    event_2260_70_end: ;
}
void Frames::event_func_15958()
{
    // event 2261_70
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_milla_encounters_torque_1 && group_main_engine_level_specific_methods_cutscenes_milla_encounters_torque_dialog_system_2_dialog_voices_voice_acting_2_1)) goto event_2261_70_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(5)) > (0))) goto event_2261_70_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(3)) == (5))) goto event_2261_70_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(9)) == (1))) goto event_2261_70_end;
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskintorque_467_instances.has_selection()) goto event_2261_70_end;
        if (!media.is_channel_playing(20-1)) goto event_2261_70_end;
        if (!((global_values->get_int(3)%MathHelper()%6) == (0))) goto event_2261_70_end;
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(6)+1-get_min(get_floor(media.get_channel_position(-1 +20)*1.8/MathHelper()/media.get_channel_duration(-1 + 20)), 1));
        }
    }
    event_2261_70_end: ;
}
void Frames::event_func_15959()
{
    // event 2262_70
    bool or_result_2262_70 = false;
    bool or_temp_result_2262_70_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_milla_encounters_torque_1 && group_main_engine_level_specific_methods_cutscenes_milla_encounters_torque_dialog_system_2_dialog_voices_voice_acting_2_1)) goto or_event_2262_70_0_end;
        if (!(!media.is_channel_playing(20-1))) goto or_event_2262_70_0_end;
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskintorque_467_instances.has_selection()) goto or_event_2262_70_0_end;
        if (!((((Active*)get_single(playerskintorque_467_instances, default_active_instance))->get_frame()%MathHelper()%3) > (0))) goto or_event_2262_70_0_end;
        or_result_2262_70 = true;
        or_temp_result_2262_70_0 = true;
    }
    or_event_2262_70_0_end: ;
    playerskintorque_467_instances.clear_saved_selection();
    if (or_temp_result_2262_70_0) {
        playerskintorque_467_instances.save_selection();
    }
    // event 2262_70
    bool or_temp_result_2262_70_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_milla_encounters_torque_1 && group_main_engine_level_specific_methods_cutscenes_milla_encounters_torque_dialog_system_2_dialog_voices_voice_acting_2_1)) goto or_event_2262_70_1_end;
        dialogbox_585_instances.clear_selection();
        for (ObjectIterator it(dialogbox_585_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) != (5))) { it.deselect(); continue; }
        }
        if (!dialogbox_585_instances.has_selection()) goto or_event_2262_70_1_end;
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskintorque_467_instances.has_selection()) goto or_event_2262_70_1_end;
        if (!((((Active*)get_single(playerskintorque_467_instances, default_active_instance))->get_frame()%MathHelper()%3) > (0))) goto or_event_2262_70_1_end;
        or_result_2262_70 = true;
        or_temp_result_2262_70_1 = true;
        or_event_2262_70_1_end: ;
        dialogbox_585_instances.clear_saved_selection();
        if (or_temp_result_2262_70_1) {
            dialogbox_585_instances.save_selection();
            playerskintorque_467_instances.save_selection();
        }
        if (!or_result_2262_70) goto or_final_or_event_2262_70_1_end;
        playerskintorque_467_instances.empty_selection();
        dialogbox_585_instances.empty_selection();
        if (or_temp_result_2262_70_1) {
            dialogbox_585_instances.restore_selection();
        }
        if (or_temp_result_2262_70_0 || or_temp_result_2262_70_1) {
            playerskintorque_467_instances.restore_selection();
        }
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((Active*)*it)->get_frame()-1);
        }
    }
    or_final_or_event_2262_70_1_end: ;
}
void Frames::event_func_15960()
{
    // event 2263_70
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_milla_encounters_torque_1 && group_main_engine_level_specific_methods_cutscenes_milla_encounters_torque_dialog_system_2_dialog_voices_voice_acting_2_1)) goto event_2263_70_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(5)) > (0))) goto event_2263_70_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(3)) == (12))) goto event_2263_70_end;
        if (!(((Active*)get_instance(brevon_3698_instances))->test_animation(5))) goto event_2263_70_end;
        if (!media.is_channel_playing(20-1)) goto event_2263_70_end;
        if (!((global_values->get_int(3)%MathHelper()%6) == (0))) goto event_2263_70_end;
        ((Active*)get_instance(brevon_3698_instances))->force_frame(((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(6)+(((Active*)get_instance(brevon_3698_instances))->get_frame()+1+randrange_event(2))%MathHelper()%4);
    }
    event_2263_70_end: ;
}
void Frames::event_func_15961()
{
    // event 2264_70
    bool or_result_2264_70 = false;
    bool or_temp_result_2264_70_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_milla_encounters_torque_1 && group_main_engine_level_specific_methods_cutscenes_milla_encounters_torque_dialog_system_2_dialog_voices_voice_acting_2_1)) goto or_event_2264_70_0_end;
        if (!(!media.is_channel_playing(20-1))) goto or_event_2264_70_0_end;
        brevon_3698_instances.clear_selection();
        for (ObjectIterator it(brevon_3698_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(5))) { it.deselect(); continue; }
        }
        if (!brevon_3698_instances.has_selection()) goto or_event_2264_70_0_end;
        if (!((((Active*)get_single(brevon_3698_instances, default_active_instance))->get_frame()%MathHelper()%4) > (0))) goto or_event_2264_70_0_end;
        or_result_2264_70 = true;
        or_temp_result_2264_70_0 = true;
    }
    or_event_2264_70_0_end: ;
    brevon_3698_instances.clear_saved_selection();
    if (or_temp_result_2264_70_0) {
        brevon_3698_instances.save_selection();
    }
    // event 2264_70
    bool or_temp_result_2264_70_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_milla_encounters_torque_1 && group_main_engine_level_specific_methods_cutscenes_milla_encounters_torque_dialog_system_2_dialog_voices_voice_acting_2_1)) goto or_event_2264_70_1_end;
        dialogbox_585_instances.clear_selection();
        for (ObjectIterator it(dialogbox_585_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) != (12))) { it.deselect(); continue; }
        }
        if (!dialogbox_585_instances.has_selection()) goto or_event_2264_70_1_end;
        brevon_3698_instances.clear_selection();
        for (ObjectIterator it(brevon_3698_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(5))) { it.deselect(); continue; }
        }
        if (!brevon_3698_instances.has_selection()) goto or_event_2264_70_1_end;
        if (!((((Active*)get_single(brevon_3698_instances, default_active_instance))->get_frame()%MathHelper()%4) > (0))) goto or_event_2264_70_1_end;
        or_result_2264_70 = true;
        or_temp_result_2264_70_1 = true;
        or_event_2264_70_1_end: ;
        dialogbox_585_instances.clear_saved_selection();
        if (or_temp_result_2264_70_1) {
            dialogbox_585_instances.save_selection();
            brevon_3698_instances.save_selection();
        }
        if (!or_result_2264_70) goto or_final_or_event_2264_70_1_end;
        dialogbox_585_instances.empty_selection();
        brevon_3698_instances.empty_selection();
        if (or_temp_result_2264_70_1) {
            dialogbox_585_instances.restore_selection();
        }
        if (or_temp_result_2264_70_0 || or_temp_result_2264_70_1) {
            brevon_3698_instances.restore_selection();
        }
        for (ObjectIterator it(brevon_3698_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((Active*)*it)->get_frame()-1);
        }
    }
    or_final_or_event_2264_70_1_end: ;
}
void Frames::event_func_15962()
{
    // event 2265_70
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_milla_encounters_torque_1)) goto event_2265_70_end;
        if (!((global_values->get(27)) == (1))) goto event_2265_70_end;
        if (not_always_2265_70 > loop_count) {
            not_always_2265_70 = loop_count + 2;
            goto event_2265_70_end;
        }
        not_always_2265_70 = loop_count + 2;
            group_main_engine_level_specific_methods_cutscenes_milla_encounters_torque_dialog_system_2_dialog_voices_voice_acting_2_1 = false;
    
        if (!group_main_engine_level_specific_methods_cutscenes_milla_encounters_torque_dialog_system_2_dialog_voices_blips_2_1) {
            group_main_engine_level_specific_methods_cutscenes_milla_encounters_torque_dialog_system_2_dialog_voices_blips_2_1 = true;
        }
    }
    event_2265_70_end: ;
}
void Frames::event_func_15963()
{
    // event 2266_70
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_milla_encounters_torque_1 && group_main_engine_level_specific_methods_cutscenes_milla_encounters_torque_dialog_system_2_dialog_voices_blips_2_1)) goto event_2266_70_end;
        if (!((global_values->get_int(3)%MathHelper()%2) == (0))) goto event_2266_70_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(5)) == (2))) goto event_2266_70_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(2)) < (((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(1)))) goto event_2266_70_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(3)) == (1))) goto event_2266_70_end;
        media.play_id(SOUND_TALK_F_300, -1, 1);
    }
    event_2266_70_end: ;
}
void Frames::event_func_15964()
{
    // event 2267_70
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_milla_encounters_torque_1 && group_main_engine_level_specific_methods_cutscenes_milla_encounters_torque_dialog_system_2_dialog_voices_blips_2_1)) goto event_2267_70_end;
        if (!((global_values->get_int(3)%MathHelper()%2) == (0))) goto event_2267_70_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(5)) == (2))) goto event_2267_70_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(2)) < (((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(1)))) goto event_2267_70_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(3)) == (2))) goto event_2267_70_end;
        media.play_id(SOUND_TALK_F_300, -1, 1);
    }
    event_2267_70_end: ;
}
void Frames::event_func_15965()
{
    // event 2268_70
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_milla_encounters_torque_1 && group_main_engine_level_specific_methods_cutscenes_milla_encounters_torque_dialog_system_2_dialog_voices_blips_2_1)) goto event_2268_70_end;
        if (!((global_values->get_int(3)%MathHelper()%2) == (0))) goto event_2268_70_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(5)) == (2))) goto event_2268_70_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(2)) < (((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(1)))) goto event_2268_70_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(3)) == (3))) goto event_2268_70_end;
        media.play_id(SOUND_TALK_C_287, -1, 1);
    }
    event_2268_70_end: ;
}
void Frames::event_func_15966()
{
    // event 2269_70
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_milla_encounters_torque_1 && group_main_engine_level_specific_methods_cutscenes_milla_encounters_torque_dialog_system_2_dialog_voices_blips_2_1)) goto event_2269_70_end;
        if (!((global_values->get_int(3)%MathHelper()%2) == (0))) goto event_2269_70_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(5)) == (2))) goto event_2269_70_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(2)) < (((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(1)))) goto event_2269_70_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(3)) == (5))) goto event_2269_70_end;
        media.play_id(SOUND_TALK_M_301, -1, 1);
    }
    event_2269_70_end: ;
}
void Frames::event_func_15967()
{
    // event 2270_70
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_milla_encounters_torque_1 && group_main_engine_level_specific_methods_cutscenes_milla_encounters_torque_dialog_system_2_dialog_voices_blips_2_1)) goto event_2270_70_end;
        if (!((global_values->get_int(3)%MathHelper()%2) == (0))) goto event_2270_70_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(5)) == (2))) goto event_2270_70_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(2)) < (((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(1)))) goto event_2270_70_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(3)) == (6))) goto event_2270_70_end;
        media.play_id(SOUND_TALK_M_301, -1, 1);
    }
    event_2270_70_end: ;
}
void Frames::event_func_15968()
{
    // event 2271_70
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_milla_encounters_torque_1 && group_main_engine_level_specific_methods_cutscenes_milla_encounters_torque_dialog_system_2_dialog_voices_blips_2_1)) goto event_2271_70_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(5)) > (0))) goto event_2271_70_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(3)) == (1))) goto event_2271_70_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskinsash_435_instances.has_selection()) goto event_2271_70_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(2)) < (((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(1)))) goto event_2271_70_end;
        if (!((global_values->get_int(3)%MathHelper()%5) == (0))) goto event_2271_70_end;
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(6)+(((Active*)*it)->get_frame()+1+randrange_event(2))%MathHelper()%3);
        }
    }
    event_2271_70_end: ;
}
void Frames::event_func_15969()
{
    // event 2272_70
    bool or_result_2272_70 = false;
    bool or_temp_result_2272_70_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_milla_encounters_torque_1 && group_main_engine_level_specific_methods_cutscenes_milla_encounters_torque_dialog_system_2_dialog_voices_blips_2_1)) goto or_event_2272_70_0_end;
        dialogbox_585_instances.clear_selection();
        for (ObjectIterator it(dialogbox_585_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) >= (((Active*)get_single(dialogbox_585_instances, default_active_instance))->alterables->values.get(1)))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(5)) > (0))) { it.deselect(); continue; }
        }
        if (!dialogbox_585_instances.has_selection()) goto or_event_2272_70_0_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskinsash_435_instances.has_selection()) goto or_event_2272_70_0_end;
        if (!((((Active*)get_single(playerskinsash_435_instances, default_active_instance))->get_frame()%MathHelper()%3) > (0))) goto or_event_2272_70_0_end;
        or_result_2272_70 = true;
        or_temp_result_2272_70_0 = true;
    }
    or_event_2272_70_0_end: ;
    dialogbox_585_instances.clear_saved_selection();
    playerskinsash_435_instances.clear_saved_selection();
    if (or_temp_result_2272_70_0) {
        dialogbox_585_instances.save_selection();
        playerskinsash_435_instances.save_selection();
    }
    // event 2272_70
    bool or_temp_result_2272_70_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_milla_encounters_torque_1 && group_main_engine_level_specific_methods_cutscenes_milla_encounters_torque_dialog_system_2_dialog_voices_blips_2_1)) goto or_event_2272_70_1_end;
        dialogbox_585_instances.clear_selection();
        for (ObjectIterator it(dialogbox_585_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) > (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) != (1))) { it.deselect(); continue; }
        }
        if (!dialogbox_585_instances.has_selection()) goto or_event_2272_70_1_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskinsash_435_instances.has_selection()) goto or_event_2272_70_1_end;
        if (!((((Active*)get_single(playerskinsash_435_instances, default_active_instance))->get_frame()%MathHelper()%3) > (0))) goto or_event_2272_70_1_end;
        or_result_2272_70 = true;
        or_temp_result_2272_70_1 = true;
        or_event_2272_70_1_end: ;
        if (or_temp_result_2272_70_1) {
            dialogbox_585_instances.save_selection();
            playerskinsash_435_instances.save_selection();
        }
        if (!or_result_2272_70) goto or_final_or_event_2272_70_1_end;
        playerskinsash_435_instances.empty_selection();
        dialogbox_585_instances.empty_selection();
        if (or_temp_result_2272_70_0 || or_temp_result_2272_70_1) {
            dialogbox_585_instances.restore_selection();
        }
        if (or_temp_result_2272_70_0 || or_temp_result_2272_70_1) {
            playerskinsash_435_instances.restore_selection();
        }
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((Active*)*it)->get_frame()-1);
        }
    }
    or_final_or_event_2272_70_1_end: ;
}
void Frames::event_func_15970()
{
    // event 2273_70
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_milla_encounters_torque_1 && group_main_engine_level_specific_methods_cutscenes_milla_encounters_torque_dialog_system_2_dialog_voices_blips_2_1)) goto event_2273_70_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(5)) > (0))) goto event_2273_70_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(3)) == (2))) goto event_2273_70_end;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskincarol_462_instances.has_selection()) goto event_2273_70_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(2)) < (((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(1)))) goto event_2273_70_end;
        if (!((global_values->get_int(3)%MathHelper()%5) == (0))) goto event_2273_70_end;
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(6)+(((Active*)*it)->get_frame()+1+randrange_event(2))%MathHelper()%3);
        }
    }
    event_2273_70_end: ;
}
void Frames::event_func_15971()
{
    // event 2274_70
    bool or_result_2274_70 = false;
    bool or_temp_result_2274_70_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_milla_encounters_torque_1 && group_main_engine_level_specific_methods_cutscenes_milla_encounters_torque_dialog_system_2_dialog_voices_blips_2_1)) goto or_event_2274_70_0_end;
        dialogbox_585_instances.clear_selection();
        for (ObjectIterator it(dialogbox_585_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) >= (((Active*)get_single(dialogbox_585_instances, default_active_instance))->alterables->values.get(1)))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(5)) > (0))) { it.deselect(); continue; }
        }
        if (!dialogbox_585_instances.has_selection()) goto or_event_2274_70_0_end;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskincarol_462_instances.has_selection()) goto or_event_2274_70_0_end;
        if (!((((Active*)get_single(playerskincarol_462_instances, default_active_instance))->get_frame()%MathHelper()%3) > (0))) goto or_event_2274_70_0_end;
        or_result_2274_70 = true;
        or_temp_result_2274_70_0 = true;
    }
    or_event_2274_70_0_end: ;
    dialogbox_585_instances.clear_saved_selection();
    playerskincarol_462_instances.clear_saved_selection();
    if (or_temp_result_2274_70_0) {
        dialogbox_585_instances.save_selection();
        playerskincarol_462_instances.save_selection();
    }
    // event 2274_70
    bool or_temp_result_2274_70_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_milla_encounters_torque_1 && group_main_engine_level_specific_methods_cutscenes_milla_encounters_torque_dialog_system_2_dialog_voices_blips_2_1)) goto or_event_2274_70_1_end;
        dialogbox_585_instances.clear_selection();
        for (ObjectIterator it(dialogbox_585_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) > (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) != (2))) { it.deselect(); continue; }
        }
        if (!dialogbox_585_instances.has_selection()) goto or_event_2274_70_1_end;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskincarol_462_instances.has_selection()) goto or_event_2274_70_1_end;
        if (!((((Active*)get_single(playerskincarol_462_instances, default_active_instance))->get_frame()%MathHelper()%3) > (0))) goto or_event_2274_70_1_end;
        or_result_2274_70 = true;
        or_temp_result_2274_70_1 = true;
        or_event_2274_70_1_end: ;
        if (or_temp_result_2274_70_1) {
            dialogbox_585_instances.save_selection();
            playerskincarol_462_instances.save_selection();
        }
        if (!or_result_2274_70) goto or_final_or_event_2274_70_1_end;
        dialogbox_585_instances.empty_selection();
        playerskincarol_462_instances.empty_selection();
        if (or_temp_result_2274_70_0 || or_temp_result_2274_70_1) {
            dialogbox_585_instances.restore_selection();
        }
        if (or_temp_result_2274_70_0 || or_temp_result_2274_70_1) {
            playerskincarol_462_instances.restore_selection();
        }
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((Active*)*it)->get_frame()-1);
        }
    }
    or_final_or_event_2274_70_1_end: ;
}
void Frames::event_func_15972()
{
    // event 2275_70
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_milla_encounters_torque_1 && group_main_engine_level_specific_methods_cutscenes_milla_encounters_torque_dialog_system_2_dialog_voices_blips_2_1)) goto event_2275_70_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(5)) > (0))) goto event_2275_70_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(3)) == (3))) goto event_2275_70_end;
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskinmilla_463_instances.has_selection()) goto event_2275_70_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(2)) < (((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(1)))) goto event_2275_70_end;
        if (!((global_values->get_int(3)%MathHelper()%4) == (0))) goto event_2275_70_end;
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(6)+(((Active*)*it)->get_frame()+1+randrange_event(2))%MathHelper()%3);
        }
    }
    event_2275_70_end: ;
}
void Frames::event_func_15973()
{
    // event 2276_70
    bool or_result_2276_70 = false;
    bool or_temp_result_2276_70_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_milla_encounters_torque_1 && group_main_engine_level_specific_methods_cutscenes_milla_encounters_torque_dialog_system_2_dialog_voices_blips_2_1)) goto or_event_2276_70_0_end;
        dialogbox_585_instances.clear_selection();
        for (ObjectIterator it(dialogbox_585_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) >= (((Active*)get_single(dialogbox_585_instances, default_active_instance))->alterables->values.get(1)))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(5)) > (0))) { it.deselect(); continue; }
        }
        if (!dialogbox_585_instances.has_selection()) goto or_event_2276_70_0_end;
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskinmilla_463_instances.has_selection()) goto or_event_2276_70_0_end;
        if (!((((Active*)get_single(playerskinmilla_463_instances, default_active_instance))->get_frame()%MathHelper()%3) > (0))) goto or_event_2276_70_0_end;
        or_result_2276_70 = true;
        or_temp_result_2276_70_0 = true;
    }
    or_event_2276_70_0_end: ;
    dialogbox_585_instances.clear_saved_selection();
    playerskinmilla_463_instances.clear_saved_selection();
    if (or_temp_result_2276_70_0) {
        dialogbox_585_instances.save_selection();
        playerskinmilla_463_instances.save_selection();
    }
    // event 2276_70
    bool or_temp_result_2276_70_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_milla_encounters_torque_1 && group_main_engine_level_specific_methods_cutscenes_milla_encounters_torque_dialog_system_2_dialog_voices_blips_2_1)) goto or_event_2276_70_1_end;
        dialogbox_585_instances.clear_selection();
        for (ObjectIterator it(dialogbox_585_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) > (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) != (3))) { it.deselect(); continue; }
        }
        if (!dialogbox_585_instances.has_selection()) goto or_event_2276_70_1_end;
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskinmilla_463_instances.has_selection()) goto or_event_2276_70_1_end;
        if (!((((Active*)get_single(playerskinmilla_463_instances, default_active_instance))->get_frame()%MathHelper()%3) > (0))) goto or_event_2276_70_1_end;
        or_result_2276_70 = true;
        or_temp_result_2276_70_1 = true;
        or_event_2276_70_1_end: ;
        if (or_temp_result_2276_70_1) {
            dialogbox_585_instances.save_selection();
            playerskinmilla_463_instances.save_selection();
        }
        if (!or_result_2276_70) goto or_final_or_event_2276_70_1_end;
        dialogbox_585_instances.empty_selection();
        playerskinmilla_463_instances.empty_selection();
        if (or_temp_result_2276_70_0 || or_temp_result_2276_70_1) {
            dialogbox_585_instances.restore_selection();
        }
        if (or_temp_result_2276_70_0 || or_temp_result_2276_70_1) {
            playerskinmilla_463_instances.restore_selection();
        }
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((Active*)*it)->get_frame()-1);
        }
    }
    or_final_or_event_2276_70_1_end: ;
}
void Frames::event_func_15974()
{
    // event 2277_70
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_milla_encounters_torque_1 && group_main_engine_level_specific_methods_cutscenes_milla_encounters_torque_dialog_system_2_dialog_voices_blips_2_1)) goto event_2277_70_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(5)) > (0))) goto event_2277_70_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(3)) == (4))) goto event_2277_70_end;
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskinspade_436_instances.has_selection()) goto event_2277_70_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(2)) < (((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(1)))) goto event_2277_70_end;
        if (!((global_values->get_int(3)%MathHelper()%4) == (0))) goto event_2277_70_end;
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(6)+(((Active*)*it)->get_frame()+1+randrange_event(2))%MathHelper()%3);
        }
    }
    event_2277_70_end: ;
}
void Frames::event_func_15975()
{
    // event 2278_70
    bool or_result_2278_70 = false;
    bool or_temp_result_2278_70_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_milla_encounters_torque_1 && group_main_engine_level_specific_methods_cutscenes_milla_encounters_torque_dialog_system_2_dialog_voices_blips_2_1)) goto or_event_2278_70_0_end;
        dialogbox_585_instances.clear_selection();
        for (ObjectIterator it(dialogbox_585_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) >= (((Active*)get_single(dialogbox_585_instances, default_active_instance))->alterables->values.get(1)))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(5)) > (0))) { it.deselect(); continue; }
        }
        if (!dialogbox_585_instances.has_selection()) goto or_event_2278_70_0_end;
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskinspade_436_instances.has_selection()) goto or_event_2278_70_0_end;
        if (!((((Active*)get_single(playerskinspade_436_instances, default_active_instance))->get_frame()%MathHelper()%3) > (0))) goto or_event_2278_70_0_end;
        or_result_2278_70 = true;
        or_temp_result_2278_70_0 = true;
    }
    or_event_2278_70_0_end: ;
    dialogbox_585_instances.clear_saved_selection();
    playerskinspade_436_instances.clear_saved_selection();
    if (or_temp_result_2278_70_0) {
        dialogbox_585_instances.save_selection();
        playerskinspade_436_instances.save_selection();
    }
    // event 2278_70
    bool or_temp_result_2278_70_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_milla_encounters_torque_1 && group_main_engine_level_specific_methods_cutscenes_milla_encounters_torque_dialog_system_2_dialog_voices_blips_2_1)) goto or_event_2278_70_1_end;
        dialogbox_585_instances.clear_selection();
        for (ObjectIterator it(dialogbox_585_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) > (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) != (4))) { it.deselect(); continue; }
        }
        if (!dialogbox_585_instances.has_selection()) goto or_event_2278_70_1_end;
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskinspade_436_instances.has_selection()) goto or_event_2278_70_1_end;
        if (!((((Active*)get_single(playerskinspade_436_instances, default_active_instance))->get_frame()%MathHelper()%3) > (0))) goto or_event_2278_70_1_end;
        or_result_2278_70 = true;
        or_temp_result_2278_70_1 = true;
        or_event_2278_70_1_end: ;
        if (or_temp_result_2278_70_1) {
            dialogbox_585_instances.save_selection();
            playerskinspade_436_instances.save_selection();
        }
        if (!or_result_2278_70) goto or_final_or_event_2278_70_1_end;
        dialogbox_585_instances.empty_selection();
        playerskinspade_436_instances.empty_selection();
        if (or_temp_result_2278_70_0 || or_temp_result_2278_70_1) {
            dialogbox_585_instances.restore_selection();
        }
        if (or_temp_result_2278_70_0 || or_temp_result_2278_70_1) {
            playerskinspade_436_instances.restore_selection();
        }
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((Active*)*it)->get_frame()-1);
        }
    }
    or_final_or_event_2278_70_1_end: ;
}
void Frames::event_func_15976()
{
    // event 2279_70
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_milla_encounters_torque_1 && group_main_engine_level_specific_methods_cutscenes_milla_encounters_torque_dialog_system_2_dialog_voices_blips_2_1)) goto event_2279_70_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(5)) > (0))) goto event_2279_70_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(3)) == (5))) goto event_2279_70_end;
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskintorque_467_instances.has_selection()) goto event_2279_70_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(2)) < (((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(1)))) goto event_2279_70_end;
        if (!((global_values->get_int(3)%MathHelper()%4) == (0))) goto event_2279_70_end;
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(6)+(((Active*)*it)->get_frame()+1+randrange_event(2))%MathHelper()%3);
        }
    }
    event_2279_70_end: ;
}
void Frames::event_func_15977()
{
    // event 2280_70
    bool or_result_2280_70 = false;
    bool or_temp_result_2280_70_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_milla_encounters_torque_1 && group_main_engine_level_specific_methods_cutscenes_milla_encounters_torque_dialog_system_2_dialog_voices_blips_2_1)) goto or_event_2280_70_0_end;
        dialogbox_585_instances.clear_selection();
        for (ObjectIterator it(dialogbox_585_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) >= (((Active*)get_single(dialogbox_585_instances, default_active_instance))->alterables->values.get(1)))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(5)) > (0))) { it.deselect(); continue; }
        }
        if (!dialogbox_585_instances.has_selection()) goto or_event_2280_70_0_end;
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskintorque_467_instances.has_selection()) goto or_event_2280_70_0_end;
        if (!((((Active*)get_single(playerskintorque_467_instances, default_active_instance))->get_frame()%MathHelper()%3) > (0))) goto or_event_2280_70_0_end;
        or_result_2280_70 = true;
        or_temp_result_2280_70_0 = true;
    }
    or_event_2280_70_0_end: ;
    dialogbox_585_instances.clear_saved_selection();
    playerskintorque_467_instances.clear_saved_selection();
    if (or_temp_result_2280_70_0) {
        dialogbox_585_instances.save_selection();
        playerskintorque_467_instances.save_selection();
    }
    // event 2280_70
    bool or_temp_result_2280_70_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_milla_encounters_torque_1 && group_main_engine_level_specific_methods_cutscenes_milla_encounters_torque_dialog_system_2_dialog_voices_blips_2_1)) goto or_event_2280_70_1_end;
        dialogbox_585_instances.clear_selection();
        for (ObjectIterator it(dialogbox_585_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) > (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) != (5))) { it.deselect(); continue; }
        }
        if (!dialogbox_585_instances.has_selection()) goto or_event_2280_70_1_end;
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskintorque_467_instances.has_selection()) goto or_event_2280_70_1_end;
        if (!((((Active*)get_single(playerskintorque_467_instances, default_active_instance))->get_frame()%MathHelper()%3) > (0))) goto or_event_2280_70_1_end;
        or_result_2280_70 = true;
        or_temp_result_2280_70_1 = true;
        or_event_2280_70_1_end: ;
        if (or_temp_result_2280_70_1) {
            dialogbox_585_instances.save_selection();
            playerskintorque_467_instances.save_selection();
        }
        if (!or_result_2280_70) goto or_final_or_event_2280_70_1_end;
        playerskintorque_467_instances.empty_selection();
        dialogbox_585_instances.empty_selection();
        if (or_temp_result_2280_70_0 || or_temp_result_2280_70_1) {
            dialogbox_585_instances.restore_selection();
        }
        if (or_temp_result_2280_70_0 || or_temp_result_2280_70_1) {
            playerskintorque_467_instances.restore_selection();
        }
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((Active*)*it)->get_frame()-1);
        }
    }
    or_final_or_event_2280_70_1_end: ;
}
void Frames::event_func_15978()
{
    // event 2281_70
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_milla_encounters_torque_1 && group_main_engine_level_specific_methods_cutscenes_milla_encounters_torque_dialog_system_2_dialog_voices_blips_2_1)) goto event_2281_70_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(5)) > (0))) goto event_2281_70_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(3)) == (12))) goto event_2281_70_end;
        if (!(((Active*)get_instance(brevon_3698_instances))->test_animation(5))) goto event_2281_70_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(2)) < (((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(1)))) goto event_2281_70_end;
        if (!((global_values->get_int(3)%MathHelper()%4) == (0))) goto event_2281_70_end;
        ((Active*)get_instance(brevon_3698_instances))->force_frame(((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(6)+(((Active*)get_instance(brevon_3698_instances))->get_frame()+1+randrange_event(2))%MathHelper()%4);
    }
    event_2281_70_end: ;
}
void Frames::event_func_15979()
{
    // event 2282_70
    bool or_result_2282_70 = false;
    bool or_temp_result_2282_70_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_milla_encounters_torque_1 && group_main_engine_level_specific_methods_cutscenes_milla_encounters_torque_dialog_system_2_dialog_voices_blips_2_1)) goto or_event_2282_70_0_end;
        dialogbox_585_instances.clear_selection();
        for (ObjectIterator it(dialogbox_585_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) >= (((Active*)get_single(dialogbox_585_instances, default_active_instance))->alterables->values.get(1)))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(5)) > (0))) { it.deselect(); continue; }
        }
        if (!dialogbox_585_instances.has_selection()) goto or_event_2282_70_0_end;
        brevon_3698_instances.clear_selection();
        for (ObjectIterator it(brevon_3698_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(5))) { it.deselect(); continue; }
        }
        if (!brevon_3698_instances.has_selection()) goto or_event_2282_70_0_end;
        if (!((((Active*)get_single(brevon_3698_instances, default_active_instance))->get_frame()%MathHelper()%4) > (0))) goto or_event_2282_70_0_end;
        or_result_2282_70 = true;
        or_temp_result_2282_70_0 = true;
    }
    or_event_2282_70_0_end: ;
    dialogbox_585_instances.clear_saved_selection();
    brevon_3698_instances.clear_saved_selection();
    if (or_temp_result_2282_70_0) {
        dialogbox_585_instances.save_selection();
        brevon_3698_instances.save_selection();
    }
    // event 2282_70
    bool or_temp_result_2282_70_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_milla_encounters_torque_1 && group_main_engine_level_specific_methods_cutscenes_milla_encounters_torque_dialog_system_2_dialog_voices_blips_2_1)) goto or_event_2282_70_1_end;
        dialogbox_585_instances.clear_selection();
        for (ObjectIterator it(dialogbox_585_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) > (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) != (12))) { it.deselect(); continue; }
        }
        if (!dialogbox_585_instances.has_selection()) goto or_event_2282_70_1_end;
        brevon_3698_instances.clear_selection();
        for (ObjectIterator it(brevon_3698_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(5))) { it.deselect(); continue; }
        }
        if (!brevon_3698_instances.has_selection()) goto or_event_2282_70_1_end;
        if (!((((Active*)get_single(brevon_3698_instances, default_active_instance))->get_frame()%MathHelper()%4) > (0))) goto or_event_2282_70_1_end;
        or_result_2282_70 = true;
        or_temp_result_2282_70_1 = true;
        or_event_2282_70_1_end: ;
        if (or_temp_result_2282_70_1) {
            dialogbox_585_instances.save_selection();
            brevon_3698_instances.save_selection();
        }
        if (!or_result_2282_70) goto or_final_or_event_2282_70_1_end;
        dialogbox_585_instances.empty_selection();
        brevon_3698_instances.empty_selection();
        if (or_temp_result_2282_70_0 || or_temp_result_2282_70_1) {
            dialogbox_585_instances.restore_selection();
        }
        if (or_temp_result_2282_70_0 || or_temp_result_2282_70_1) {
            brevon_3698_instances.restore_selection();
        }
        for (ObjectIterator it(brevon_3698_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((Active*)*it)->get_frame()-1);
        }
    }
    or_final_or_event_2282_70_1_end: ;
}
void Frames::event_func_15980()
{
    // event 2284_70
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_milla_encounters_torque_1)) goto event_2284_70_end;
        ((Active*)get_instance(dialogbox_585_instances))->alterables->flags.disable(0);
    }
    event_2284_70_end: ;
}
void Frames::event_func_15981()
{
    // event 2285_70
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_milla_encounters_torque_1)) goto event_2285_70_end;
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(1, get_max(((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(1), ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(24)));
        ((Active*)get_instance(kingdomstone_1602_instances))->alterables->values.add(4, 1);
    }
    event_2285_70_end: ;
}
void Frames::event_func_15982()
{
    // event 2286_70
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_milla_encounters_torque_1)) goto event_2286_70_end;
        if (!((playerskincarol_462_instances.size()) == (0))) goto event_2286_70_end;
        playerskincaroltail_461_instances.empty_selection();
        // select single: false false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_playerskincaroltail_461(0, 0), 3);
            playerskincaroltail_461_instances.add_back();
        }
        playerskincarol_462_instances.empty_selection();
        // select single: false false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_playerskincarol_462(0, 0), 3);
            playerskincarol_462_instances.add_back();
        }
    }
    event_2286_70_end: ;
}
void Frames::event_func_15983()
{
    // event 2287_70
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_milla_encounters_torque_1)) goto event_2287_70_end;
        if (!((playerskintorque_467_instances.size()) == (0))) goto event_2287_70_end;
        playerskintorque_467_instances.empty_selection();
        // select single: false false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_playerskintorque_467(0, 0), 3);
            playerskintorque_467_instances.add_back();
        }
    }
    event_2287_70_end: ;
}
void Frames::event_func_15984()
{
    // event 2288_70
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_milla_encounters_torque_1)) goto event_2288_70_end;
        if (!((((Active*)get_instance(kingdomstone_1602_instances))->alterables->values.get(5)) < (30))) goto event_2288_70_end;
        ((Active*)get_instance(kingdomstone_1602_instances))->alterables->values.add(5, 1);
        {
            loop_gui_shiftup_running = true;
            int times = int(1);
            loop_gui_shiftup_index = 0;
            while (loop_gui_shiftup_index < times) {
                loop_gui_shiftup_44();
                if (!loop_gui_shiftup_running) break;
                loop_gui_shiftup_index++;
            }
        }
        // {}
        // {}
    }
    event_2288_70_end: ;
}
void Frames::event_func_15985()
{
    // event 2289_70
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_milla_encounters_torque_1)) goto event_2289_70_end;
        if (!((((Active*)get_instance(kingdomstone_1602_instances))->alterables->values.get(3)) == (0))) goto event_2289_70_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(11)) == (1))) goto event_2289_70_end;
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
        ((Active*)get_instance(kingdomstone_1602_instances))->alterables->values.set(4, 0);
        ((Active*)get_instance(kingdomstone_1602_instances))->alterables->values.add(3, 1);
    }
    event_2289_70_end: ;
}
void Frames::event_func_15986()
{
    // event 2290_70
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_milla_encounters_torque_1)) goto event_2290_70_end;
        if (!((((Active*)get_instance(kingdomstone_1602_instances))->alterables->values.get(3)) == (1))) goto event_2290_70_end;
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(40);
            ((Active*)*it)->set_direction(26);
        }
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(true);
            ((Active*)*it)->force_animation(40);
            ((Active*)*it)->force_frame(54);
            ((Active*)*it)->set_direction(16);
            ((Active*)*it)->set_y(((Active*)get_single(playerskinmilla_463_instances, it.current_index, default_active_instance))->get_y());
            ((Active*)*it)->set_x(13656);
        }
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(true);
            ((Active*)*it)->force_animation(38);
            ((Active*)*it)->set_direction(0);
            ((Active*)*it)->set_y(((Active*)get_single(playerskinmilla_463_instances, it.current_index, default_active_instance))->get_y());
            ((Active*)*it)->set_x(13630);
        }
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->move_back();
        }
    }
    event_2290_70_end: ;
}
void Frames::event_func_15987()
{
    // event 2291_70
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_milla_encounters_torque_1)) goto event_2291_70_end;
        if (!((((Active*)get_instance(kingdomstone_1602_instances))->alterables->values.get(3)) == (1))) goto event_2291_70_end;
        if (!((((Active*)get_instance(kingdomstone_1602_instances))->alterables->values.get(4)) > (30))) goto event_2291_70_end;
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.add(0, 5);
    }
    event_2291_70_end: ;
}
void Frames::event_func_15988()
{
    // event 2292_70
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_milla_encounters_torque_1)) goto event_2292_70_end;
        if (!((((Active*)get_instance(kingdomstone_1602_instances))->alterables->values.get(3)) == (1))) goto event_2292_70_end;
        if (!((((Active*)get_instance(kingdomstone_1602_instances))->alterables->values.get(4)) > (30))) goto event_2292_70_end;
        if (!((((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(0)) > (13600))) goto event_2292_70_end;
        ((Active*)get_instance(kingdomstone_1602_instances))->alterables->values.set(4, 0);
        ((Active*)get_instance(kingdomstone_1602_instances))->alterables->values.add(3, 1);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(4, 6);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(7, 1);
    }
    event_2292_70_end: ;
}
void Frames::event_func_15989()
{
    // event 2293_70
    bool or_result_2293_70 = false;
    bool or_temp_result_2293_70_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_milla_encounters_torque_1)) goto or_event_2293_70_0_end;
        inputsp1_21_instances.clear_selection();
        for (ObjectIterator it(inputsp1_21_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(12)) == (1))) { it.deselect(); continue; }
        }
        if (!inputsp1_21_instances.has_selection()) goto or_event_2293_70_0_end;
        or_result_2293_70 = true;
        or_temp_result_2293_70_0 = true;
    }
    or_event_2293_70_0_end: ;
    inputsp1_21_instances.clear_saved_selection();
    if (or_temp_result_2293_70_0) {
        inputsp1_21_instances.save_selection();
    }
    // event 2293_70
    bool or_temp_result_2293_70_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_milla_encounters_torque_1)) goto or_event_2293_70_1_end;
        inputsp1_21_instances.clear_selection();
        for (ObjectIterator it(inputsp1_21_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(13)) == (1))) { it.deselect(); continue; }
        }
        if (!inputsp1_21_instances.has_selection()) goto or_event_2293_70_1_end;
        or_result_2293_70 = true;
        or_temp_result_2293_70_1 = true;
    }
    or_event_2293_70_1_end: ;
    if (or_temp_result_2293_70_1) {
        inputsp1_21_instances.save_selection();
    }
    // event 2293_70
    bool or_temp_result_2293_70_2 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_milla_encounters_torque_1)) goto or_event_2293_70_2_end;
        inputsp1_21_instances.clear_selection();
        for (ObjectIterator it(inputsp1_21_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(14)) == (1))) { it.deselect(); continue; }
        }
        if (!inputsp1_21_instances.has_selection()) goto or_event_2293_70_2_end;
        or_result_2293_70 = true;
        or_temp_result_2293_70_2 = true;
        or_event_2293_70_2_end: ;
        if (or_temp_result_2293_70_2) {
            inputsp1_21_instances.save_selection();
        }
        if (!or_result_2293_70) goto or_final_or_event_2293_70_2_end;
        inputsp1_21_instances.empty_selection();
        if (or_temp_result_2293_70_0 || or_temp_result_2293_70_1 || or_temp_result_2293_70_2) {
            inputsp1_21_instances.restore_selection();
        }
        dialogbox_585_instances.clear_selection();
        for (ObjectIterator it(dialogbox_585_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(0);
        }
    }
    or_final_or_event_2293_70_2_end: ;
}
void Frames::event_func_15990()
{
    // event 2294_70
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_milla_encounters_torque_1)) goto event_2294_70_end;
        if (!(((Active*)get_instance(dialogbox_585_instances))->alterables->flags.is_on(0))) goto event_2294_70_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) == (6))) goto event_2294_70_end;
        if (!(((Active*)get_instance(dialogarrow_587_instances))->flags & VISIBLE)) goto event_2294_70_end;
        ((Active*)get_instance(dialogarrow_587_instances))->set_visible(false);
        media.stop_channel(20-1);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(5, 0);
        ((Active*)get_instance(kingdomstone_1602_instances))->alterables->values.set(4, 0);
        ((Active*)get_instance(kingdomstone_1602_instances))->alterables->values.add(3, 1);
    }
    event_2294_70_end: ;
}
void Frames::event_func_15991()
{
    // event 2295_70
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_milla_encounters_torque_1)) goto event_2295_70_end;
        if (!((((Active*)get_instance(kingdomstone_1602_instances))->alterables->values.get(3)) == (3))) goto event_2295_70_end;
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(2);
            ((Active*)*it)->set_x(((Active*)*it)->get_x()+5);
            ((Active*)*it)->set_direction(0);
            ((Active*)*it)->force_speed(30);
            ((Active*)*it)->restore_frame();
            ((Active*)*it)->start_animation();
        }
    }
    event_2295_70_end: ;
}
void Frames::event_func_15992()
{
    // event 2296_70
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_milla_encounters_torque_1)) goto event_2296_70_end;
        if (!((((Active*)get_instance(kingdomstone_1602_instances))->alterables->values.get(3)) == (3))) goto event_2296_70_end;
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_x()) > (((Active*)get_instance(playerskincarol_462_instances, default_active_instance))->get_x()-100))) { it.deselect(); continue; }
        }
        if (!playerskinmilla_463_instances.has_selection()) goto event_2296_70_end;
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(40);
            ((Active*)*it)->set_direction(4);
            ((Active*)*it)->stop_animation();
        }
        ((Active*)get_instance(kingdomstone_1602_instances))->alterables->values.set(4, 0);
        ((Active*)get_instance(kingdomstone_1602_instances))->alterables->values.add(3, 1);
    }
    event_2296_70_end: ;
}
void Frames::event_func_15993()
{
    // event 2297_70
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_milla_encounters_torque_1)) goto event_2297_70_end;
        if (!((((Active*)get_instance(kingdomstone_1602_instances))->alterables->values.get(3)) == (4))) goto event_2297_70_end;
        if (!((((Active*)get_instance(kingdomstone_1602_instances))->alterables->values.get(4)) > (10))) goto event_2297_70_end;
        ((Active*)get_instance(kingdomstone_1602_instances))->alterables->values.set(4, 0);
        ((Active*)get_instance(kingdomstone_1602_instances))->alterables->values.add(3, 1);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.add(4, 1);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(7, 1);
    }
    event_2297_70_end: ;
}
void Frames::event_func_15994()
{
    // event 2298_70
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_milla_encounters_torque_1)) goto event_2298_70_end;
        if (!(((Active*)get_instance(dialogbox_585_instances))->alterables->flags.is_on(0))) goto event_2298_70_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) >= (7))) goto event_2298_70_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) < (10))) goto event_2298_70_end;
        if (!(((Active*)get_instance(dialogarrow_587_instances))->flags & VISIBLE)) goto event_2298_70_end;
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.add(4, 1);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(7, 1);
        ((Active*)get_instance(dialogarrow_587_instances))->set_visible(false);
    }
    event_2298_70_end: ;
}
void Frames::event_func_15995()
{
    // event 2299_70
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_milla_encounters_torque_1)) goto event_2299_70_end;
        if (!(((Active*)get_instance(dialogbox_585_instances))->alterables->flags.is_on(0))) goto event_2299_70_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) == (10))) goto event_2299_70_end;
        if (!(((Active*)get_instance(dialogarrow_587_instances))->flags & VISIBLE)) goto event_2299_70_end;
        ((Active*)get_instance(dialogarrow_587_instances))->set_visible(false);
        media.stop_channel(20-1);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(5, 0);
        ((Active*)get_instance(kingdomstone_1602_instances))->alterables->values.set(4, 0);
        ((Active*)get_instance(kingdomstone_1602_instances))->alterables->values.add(3, 1);
    }
    event_2299_70_end: ;
}
void Frames::event_func_15996()
{
    // event 2300_70
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_milla_encounters_torque_1)) goto event_2300_70_end;
        if (!((((Active*)get_instance(kingdomstone_1602_instances))->alterables->values.get(3)) == (6))) goto event_2300_70_end;
        if (!((((Active*)get_instance(kingdomstone_1602_instances))->alterables->values.get(4)) == (20))) goto event_2300_70_end;
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(0);
            ((Active*)*it)->start_animation();
            ((Active*)*it)->set_direction(2);
            ((Active*)*it)->restore_frame();
        }
        playerskinmillatail_398_instances.clear_selection();
        for (ObjectIterator it(playerskinmillatail_398_instances); !it.end(); ++it) {
            ((Active*)*it)->force_speed(15);
        }
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->force_speed(15);
        }
        media.play(str_data_voices_42+global_strings->get(11)+str_mi_mi_32_03_ogg_246, 19-1);
    }
    event_2300_70_end: ;
}
void Frames::event_func_15997()
{
    // event 2301_70
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_milla_encounters_torque_1)) goto event_2301_70_end;
        if (!((((Active*)get_instance(kingdomstone_1602_instances))->alterables->values.get(3)) == (6))) goto event_2301_70_end;
        if (!((((Active*)get_instance(kingdomstone_1602_instances))->alterables->values.get(4)) > (90))) goto event_2301_70_end;
        if (!((((Active*)get_instance(kingdomstone_1602_instances))->alterables->values.get(4)) < (120))) goto event_2301_70_end;
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(1);
            ((Active*)*it)->force_speed(20);
            ((Active*)*it)->set_x(((Active*)*it)->get_x()+1);
            ((Active*)*it)->start_animation();
            ((Active*)*it)->restore_frame();
        }
        playerskinmillatail_398_instances.clear_selection();
        for (ObjectIterator it(playerskinmillatail_398_instances); !it.end(); ++it) {
            ((Active*)*it)->restore_speed();
        }
    }
    event_2301_70_end: ;
}
void Frames::event_func_15998()
{
    // event 2302_70
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_milla_encounters_torque_1)) goto event_2302_70_end;
        if (!((((Active*)get_instance(kingdomstone_1602_instances))->alterables->values.get(3)) == (6))) goto event_2302_70_end;
        if (!((((Active*)get_instance(kingdomstone_1602_instances))->alterables->values.get(4)) >= (120))) goto event_2302_70_end;
        if (!((((Active*)get_instance(kingdomstone_1602_instances))->alterables->values.get(4)) < (180))) goto event_2302_70_end;
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(2);
            ((Active*)*it)->set_x(((Active*)*it)->get_x()+5);
            ((Active*)*it)->set_direction(0);
            ((Active*)*it)->force_speed(30);
            ((Active*)*it)->restore_frame();
            ((Active*)*it)->start_animation();
        }
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.add(0, 2);
    }
    event_2302_70_end: ;
}
void Frames::event_func_15999()
{
    // event 2303_70
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_milla_encounters_torque_1)) goto event_2303_70_end;
        if (!((((Active*)get_instance(kingdomstone_1602_instances))->alterables->values.get(3)) == (6))) goto event_2303_70_end;
        if (!((((Active*)get_instance(kingdomstone_1602_instances))->alterables->values.get(4)) == (180))) goto event_2303_70_end;
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(40);
            ((Active*)*it)->restore_speed();
        }
    }
    event_2303_70_end: ;
}
void Frames::event_func_16000()
{
    // event 2304_70
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_milla_encounters_torque_1)) goto event_2304_70_end;
        if (!((((Active*)get_instance(kingdomstone_1602_instances))->alterables->values.get(3)) == (6))) goto event_2304_70_end;
        if (!((((Active*)get_instance(kingdomstone_1602_instances))->alterables->values.get(4)) == (150))) goto event_2304_70_end;
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.add(4, 1);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(7, 1);
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(0);
            ((Active*)*it)->force_frame(6);
        }
    }
    event_2304_70_end: ;
}
void Frames::event_func_16001()
{
    // event 2305_70
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_milla_encounters_torque_1)) goto event_2305_70_end;
        if (!(((Active*)get_instance(dialogbox_585_instances))->alterables->flags.is_on(0))) goto event_2305_70_end;
        if (!((((Active*)get_instance(kingdomstone_1602_instances))->alterables->values.get(4)) > (180))) goto event_2305_70_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) >= (11))) goto event_2305_70_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) < (14))) goto event_2305_70_end;
        if (!(((Active*)get_instance(dialogarrow_587_instances))->flags & VISIBLE)) goto event_2305_70_end;
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.add(4, 1);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(7, 1);
        ((Active*)get_instance(dialogarrow_587_instances))->set_visible(false);
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(16);
        }
        media.stop_channel(20-1);
    }
    event_2305_70_end: ;
}
void Frames::event_func_16002()
{
    // event 2306_70
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_milla_encounters_torque_1)) goto event_2306_70_end;
        if (!((global_values->get(27)) == (0))) goto event_2306_70_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) == (13))) goto event_2306_70_end;
        if (!media.is_channel_playing(20-1)) goto event_2306_70_end;
        if (!(!media.is_channel_playing(21-1))) goto event_2306_70_end;
        media.play(str_data_voices_42+global_strings->get(11)+str__43+mid_string(((Active*)get_instance(dialogbox_585_instances))->alterables->strings.get(0), 6, 2)+str__43+mid_string(((Active*)get_instance(dialogbox_585_instances))->alterables->strings.get(0), 6, 8)+str_ogg_41, 21-1);
        media.stop_channel(20-1);
    }
    event_2306_70_end: ;
}
void Frames::event_func_16003()
{
    // event 2307_70
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_milla_encounters_torque_1)) goto event_2307_70_end;
        if (!((global_values->get(27)) == (0))) goto event_2307_70_end;
        if (!media.is_channel_playing(21-1)) goto event_2307_70_end;
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(40);
            ((Active*)*it)->force_frame(3+(global_values->get_int(3)/MathHelper()/5)%MathHelper()%3);
        }
    }
    event_2307_70_end: ;
}
void Frames::event_func_16004()
{
    // event 2308_70
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_milla_encounters_torque_1)) goto event_2308_70_end;
        if (!((global_values->get(27)) == (0))) goto event_2308_70_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) == (13))) goto event_2308_70_end;
        if (!((media.get_channel_position(-1 +21)) > (950))) goto event_2308_70_end;
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.add(4, 1);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(7, 1);
        ((Active*)get_instance(dialogarrow_587_instances))->set_visible(false);
    }
    event_2308_70_end: ;
}
