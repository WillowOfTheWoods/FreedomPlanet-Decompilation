#include "events.h"
#include "framedata.h"
#include "lists.h"
#include "media.h"
#include "objects.h"
#include "bitarray.h"

void Frames::event_func_14482()
{
    // event 1720_64
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_team_meeting_1)) goto event_1720_64_end;
        if (!((((Active*)get_instance(bossdailfall_3382_instances))->alterables->values.get(18)) == (12))) goto event_1720_64_end;
        if (!((((Active*)get_instance(bossdailfall_3382_instances))->alterables->values.get(19)) == (90))) goto event_1720_64_end;
        device_3383_instances.clear_selection();
        for (ObjectIterator it(device_3383_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) == (2))) { it.deselect(); continue; }
        }
        if (!device_3383_instances.has_selection()) goto event_1720_64_end;
        FrameObject * single_instance_1720_64_0; single_instance_1720_64_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(device_3383_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectswhiteburst_5(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1720_64_0 == NULL)
                    single_instance_1720_64_0 = new_obj;
            }
        }
        if (single_instance_1720_64_0 == NULL) {
            single_instance_1720_64_0 = add_object(create_effectswhiteburst_5(0, 0), 0);
            single_instance_1720_64_0->destroy();
        }
        media.play_id(SOUND_COMMON_KEYCARD_285, -1, 1);
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(11);
        }
    }
    event_1720_64_end: ;
}
void Frames::event_func_14483()
{
    // event 1721_64
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_team_meeting_1)) goto event_1721_64_end;
        if (!((((Active*)get_instance(bossdailfall_3382_instances))->alterables->values.get(18)) == (12))) goto event_1721_64_end;
        if (!((((Active*)get_instance(bossdailfall_3382_instances))->alterables->values.get(19)) > (150))) goto event_1721_64_end;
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
        ((Active*)get_instance(bossdailfall_3382_instances))->alterables->values.add(18, 1);
        ((Active*)get_instance(bossdailfall_3382_instances))->alterables->values.set(19, 0);
    }
    event_1721_64_end: ;
}
void Frames::event_func_14484()
{
    // event 1722_64
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_team_meeting_1)) goto event_1722_64_end;
        if (!((((Active*)get_instance(bossdailfall_3382_instances))->alterables->values.get(18)) == (13))) goto event_1722_64_end;
        levelcardfade2_24_instances.clear_selection();
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(128-get_min(((Active*)*it)->alterables->values.get(1), 128));
        }
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(1, 2);
        }
    }
    event_1722_64_end: ;
}
void Frames::event_func_14485()
{
    // event 1723_64
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_team_meeting_1)) goto event_1723_64_end;
        if (!((((Active*)get_instance(bossdailfall_3382_instances))->alterables->values.get(18)) == (13))) goto event_1723_64_end;
        levelcardfade2_24_instances.clear_selection();
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) >= (128))) { it.deselect(); continue; }
        }
        if (!levelcardfade2_24_instances.has_selection()) goto event_1723_64_end;
        ((Active*)get_instance(bossdailfall_3382_instances))->alterables->values.add(18, 1);
        ((Active*)get_instance(bossdailfall_3382_instances))->alterables->values.set(19, 0);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(0, 1024);
    }
    event_1723_64_end: ;
}
void Frames::event_func_14486()
{
    // event 1724_64
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_team_meeting_1)) goto event_1724_64_end;
        if (!((((Active*)get_instance(bossdailfall_3382_instances))->alterables->values.get(18)) == (14))) goto event_1724_64_end;
        levelcardfade2_24_instances.clear_selection();
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(128-get_min(((Active*)*it)->alterables->values.get(1), 128));
        }
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.sub(1, 2);
        }
    }
    event_1724_64_end: ;
}
void Frames::event_func_14487()
{
    // event 1725_64
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_team_meeting_1)) goto event_1725_64_end;
        if (!((((Active*)get_instance(bossdailfall_3382_instances))->alterables->values.get(18)) == (14))) goto event_1725_64_end;
        levelcardfade2_24_instances.clear_selection();
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) <= (0))) { it.deselect(); continue; }
        }
        if (!levelcardfade2_24_instances.has_selection()) goto event_1725_64_end;
        ((Active*)get_instance(bossdailfall_3382_instances))->alterables->values.set(18, 0);
        ((Active*)get_instance(bossdailfall_3382_instances))->alterables->values.set(19, 0);
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
            group_main_engine_level_specific_methods_cutscenes_team_meeting_1 = false;
    
        if (!group_main_engine_level_specific_methods_cutscenes_prepare_for_liftoff_1) {
            group_main_engine_level_specific_methods_cutscenes_prepare_for_liftoff_1 = true;
        }
    }
    event_1725_64_end: ;
}
void Frames::event_func_14488()
{
    // event 1726_64
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_prepare_for_liftoff_1)) goto event_1726_64_end;
        ((Active*)get_instance(bossdailfall_3382_instances))->alterables->values.add(19, 1);
    }
    event_1726_64_end: ;
}
void Frames::event_func_14489()
{
    // event 1727_64
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_prepare_for_liftoff_1)) goto event_1727_64_end;
        if (!((((Active*)get_instance(bossdailfall_3382_instances))->alterables->values.get(18)) == (0))) goto event_1727_64_end;
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(1, (((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(1)*19+1700)*0.05);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(12, 3);
        if (!group_main_engine_interface_and_post_processing_methods_ccs_classic_camera_system_1) {
            group_main_engine_interface_and_post_processing_methods_ccs_classic_camera_system_1 = true;
        }
    }
    event_1727_64_end: ;
}
void Frames::event_func_14490()
{
    // event 1728_64
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_prepare_for_liftoff_1)) goto event_1728_64_end;
        if (!((((Active*)get_instance(bossdailfall_3382_instances))->alterables->values.get(18)) == (0))) goto event_1728_64_end;
        if (!((((Active*)get_instance(bossdailfall_3382_instances))->alterables->values.get(19)) == (180))) goto event_1728_64_end;
        media.play_id(SOUND_DREADNOUGHT_FLAME_435, 25-1, 0);
    }
    event_1728_64_end: ;
}
void Frames::event_func_14491()
{
    // event 1729_64
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_prepare_for_liftoff_1)) goto event_1729_64_end;
        if (!((((Active*)get_instance(bossdailfall_3382_instances))->alterables->values.get(18)) == (0))) goto event_1729_64_end;
        if (!((((Active*)get_instance(bossdailfall_3382_instances))->alterables->values.get(19)) > (180))) goto event_1729_64_end;
        if (!((((Active*)get_instance(bossdailfall_3382_instances))->alterables->values.get(19)) < (700))) goto event_1729_64_end;
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(25, 20);
    }
    event_1729_64_end: ;
}
void Frames::event_func_14492()
{
    // event 1730_64
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_prepare_for_liftoff_1)) goto event_1730_64_end;
        if (!((((Active*)get_instance(bossdailfall_3382_instances))->alterables->values.get(18)) == (0))) goto event_1730_64_end;
        if (!((((Active*)get_instance(bossdailfall_3382_instances))->alterables->values.get(19)) > (240))) goto event_1730_64_end;
        ((Active*)get_instance(bossdailfall_3382_instances))->alterables->values.set(20, get_max(((Active*)get_instance(bossdailfall_3382_instances))->alterables->values.get(20)-0.005, -10));
        ((SystemBox*)get_instance(levelbrevonshipclose_3350_instances))->alterables->values.add(2, ((Active*)get_instance(bossdailfall_3382_instances))->alterables->values.get(20));
        ((SystemBox*)get_instance(levelbrevonshipclose2_3351_instances))->alterables->values.add(2, ((Active*)get_instance(bossdailfall_3382_instances))->alterables->values.get(20));
        effectsexplosion02_428_instances.clear_selection();
        for (ObjectIterator it(effectsexplosion02_428_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(((Active*)*it)->get_y()+((Active*)*it)->alterables->values.get(1));
        }
        ((Active*)get_instance(liftoffjet1_3370_instances))->set_visible(true);
        ((Active*)get_instance(liftoffjet2_3371_instances))->set_visible(true);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.add(1, ((Active*)get_instance(bossdailfall_3382_instances))->alterables->values.get(20)*10);
    }
    event_1730_64_end: ;
}
void Frames::event_func_14493()
{
    // event 1731_64
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_prepare_for_liftoff_1)) goto event_1731_64_end;
        if (!((((Active*)get_instance(bossdailfall_3382_instances))->alterables->values.get(18)) == (0))) goto event_1731_64_end;
        if (!((((Active*)get_instance(bossdailfall_3382_instances))->alterables->values.get(19)) > (240))) goto event_1731_64_end;
        effectsexplosion02_428_instances.empty_selection();
        // select single: false false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_effectsexplosion02_428(0, 0), 0);
            effectsexplosion02_428_instances.add_back();
        }
        for (ObjectIterator it(effectsexplosion02_428_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((SystemBox*)get_instance(levelbrevonshipclose_3350_instances))->get_x()+192-10+randrange_event(21));
            ((Active*)*it)->set_y(((SystemBox*)get_instance(levelbrevonshipclose_3350_instances))->get_y()+670);
            ((Active*)*it)->set_scale(0.8+randrange_event(40)*0.01);
            ((Active*)*it)->force_speed(20+randrange_event(20));
            ((Active*)*it)->alterables->values.set(1, 6+randrange_event(6));
        }
    }
    event_1731_64_end: ;
}
void Frames::event_func_14494()
{
    // event 1732_64
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_prepare_for_liftoff_1)) goto event_1732_64_end;
        if (!((((Active*)get_instance(bossdailfall_3382_instances))->alterables->values.get(18)) == (0))) goto event_1732_64_end;
        if (!((((Active*)get_instance(bossdailfall_3382_instances))->alterables->values.get(19)) > (240))) goto event_1732_64_end;
        effectsexplosion02_428_instances.empty_selection();
        // select single: false false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_effectsexplosion02_428(0, 0), 0);
            effectsexplosion02_428_instances.add_back();
        }
        for (ObjectIterator it(effectsexplosion02_428_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((SystemBox*)get_instance(levelbrevonshipclose2_3351_instances))->get_x()+116-10+randrange_event(21));
            ((Active*)*it)->set_y(((SystemBox*)get_instance(levelbrevonshipclose_3350_instances))->get_y()+670);
            ((Active*)*it)->set_scale(0.8+randrange_event(40)*0.01);
            ((Active*)*it)->force_speed(20+randrange_event(20));
            ((Active*)*it)->alterables->values.set(1, 6+randrange_event(6));
        }
    }
    event_1732_64_end: ;
}
void Frames::event_func_14495()
{
    // event 1733_64
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_prepare_for_liftoff_1)) goto event_1733_64_end;
        if (!((((Active*)get_instance(bossdailfall_3382_instances))->alterables->values.get(18)) == (0))) goto event_1733_64_end;
        if (!((((Active*)get_instance(bossdailfall_3382_instances))->alterables->values.get(19)) > (600))) goto event_1733_64_end;
        if (!((global_values->get_int(3)%MathHelper()%2) == (0))) goto event_1733_64_end;
        media.set_channel_volume(25-1, get_max(media.get_channel_volume(-1 +25)-1, 0));
    }
    event_1733_64_end: ;
}
void Frames::event_func_14496()
{
    // event 1734_64
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_prepare_for_liftoff_1)) goto event_1734_64_end;
        if (!((((Active*)get_instance(bossdailfall_3382_instances))->alterables->values.get(18)) == (0))) goto event_1734_64_end;
        if (!((((Active*)get_instance(bossdailfall_3382_instances))->alterables->values.get(19)) > (900))) goto event_1734_64_end;
        if (!group_main_engine_level_specific_methods_frame_transition_1) {
            group_main_engine_level_specific_methods_frame_transition_1 = true;
        }
        media.stop_channel(25-1);
        media.set_channel_volume(25-1, 100);
        functionmusic_231_instances.clear_selection();
        for (ObjectIterator it(functionmusic_231_instances); !it.end(); ++it) {
            ((ArrayObject*)*it)->set_string(str_stop_music_79+global_strings->get(6)+str__80);
            ((ArrayObject*)*it)->data.x_pos++;
        }
        media.stop_channel(32-1);
            group_main_engine_interface_and_post_processing_methods_me_music_engine_1 = false;
    
    }
    event_1734_64_end: ;
}
void Frames::event_func_14497()
{
    // event 1735_64
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1)) goto event_1735_64_end;
        bgplatform1_3336_instances.clear_selection();
        for (ObjectIterator it(bgplatform1_3336_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame((global_values->get_int(3)/MathHelper()/5)%MathHelper()%8);
        }
        objectsiren_3353_instances.clear_selection();
        for (ObjectIterator it(objectsiren_3353_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame((global_values->get_int(3)/MathHelper()/4)%MathHelper()%4);
        }
        playerskincarolbike_399_instances.clear_selection();
        for (ObjectIterator it(playerskincarolbike_399_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.disable(6);
        }
    }
    event_1735_64_end: ;
}
void Frames::event_func_14498()
{
    // event 1736_64
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1)) goto event_1736_64_end;
        bosshatchdoor_3335_instances.clear_selection();
        for (ObjectIterator it(bosshatchdoor_3335_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_x()) < (((Active*)get_instance(player_406_instances))->get_x()))) { it.deselect(); continue; }
        }
        if (!bosshatchdoor_3335_instances.has_selection()) goto event_1736_64_end;
        if (!((((Active*)get_instance(player_406_instances))->get_y()) > (((Active*)get_instance(bossshadebeast_3373_instances, default_active_instance))->get_y()))) goto event_1736_64_end;
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(7, get_max(((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(7)-3, get_min(((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(7), -50)));
    }
    event_1736_64_end: ;
}
void Frames::event_func_14499()
{
    // event 1742_64
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1)) goto event_1742_64_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(23)) > (((Active*)get_instance(bossshadebeast_3373_instances, default_active_instance))->get_x()-200))) goto event_1742_64_end;
        bossdail_3375_instances.clear_selection();
        for (ObjectIterator it(bossdail_3375_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) < (9))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(11))) { it.deselect(); continue; }
        }
        if (!bossdail_3375_instances.has_selection()) goto event_1742_64_end;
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
        for (ObjectIterator it(bossdail_3375_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(11);
        }
        for (ObjectIterator it(functionmusic_231_instances); !it.end(); ++it) {
            ((ArrayObject*)*it)->set_string(str_lock_music_75);
            ((ArrayObject*)*it)->data.x_pos++;
        }
    }
    event_1742_64_end: ;
}
void Frames::event_func_14500()
{
    // event 1743_64
    bool or_result_1743_64 = false;
    bool or_temp_result_1743_64_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1)) goto or_event_1743_64_0_end;
        playermovementvalues_245_instances.clear_selection();
        for (ObjectIterator it(playermovementvalues_245_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(23)) > (((Active*)get_instance(bossshadebeast_3373_instances, default_active_instance))->get_x()-100))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_245_instances.has_selection()) goto or_event_1743_64_0_end;
        bossdail_3375_instances.clear_selection();
        for (ObjectIterator it(bossdail_3375_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) < (9))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(12))) { it.deselect(); continue; }
        }
        if (!bossdail_3375_instances.has_selection()) goto or_event_1743_64_0_end;
        or_result_1743_64 = true;
        or_temp_result_1743_64_0 = true;
    }
    or_event_1743_64_0_end: ;
    playermovementvalues_245_instances.clear_saved_selection();
    bossdail_3375_instances.clear_saved_selection();
    if (or_temp_result_1743_64_0) {
        playermovementvalues_245_instances.save_selection();
        bossdail_3375_instances.save_selection();
    }
    // event 1743_64
    bool or_temp_result_1743_64_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1)) goto or_event_1743_64_1_end;
        bossdail_3375_instances.clear_selection();
        for (ObjectIterator it(bossdail_3375_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) > (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) < (9))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(12))) { it.deselect(); continue; }
        }
        if (!bossdail_3375_instances.has_selection()) goto or_event_1743_64_1_end;
        or_result_1743_64 = true;
        or_temp_result_1743_64_1 = true;
        or_event_1743_64_1_end: ;
        if (or_temp_result_1743_64_1) {
            bossdail_3375_instances.save_selection();
        }
        if (!or_result_1743_64) goto or_final_or_event_1743_64_1_end;
        bossdail_3375_instances.empty_selection();
        playermovementvalues_245_instances.empty_selection();
        if (or_temp_result_1743_64_0) {
            playermovementvalues_245_instances.restore_selection();
        }
        if (or_temp_result_1743_64_0 || or_temp_result_1743_64_1) {
            bossdail_3375_instances.restore_selection();
        }
        if (!group_main_engine_level_specific_methods_bosses_boss_shade_beast_boss_shade_beast_intro_1) {
            group_main_engine_level_specific_methods_bosses_boss_shade_beast_boss_shade_beast_intro_1 = true;
        }
            group_main_engine_interface_and_post_processing_methods_timer_1 = false;
    
        mastercamera_447_instances.clear_selection();
        for (ObjectIterator it(mastercamera_447_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(12, 3);
        }
        bosshatchdoor_3335_instances.clear_selection();
        for (ObjectIterator it(bosshatchdoor_3335_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(1824);
        }
        media.play_id(SOUND_SHADEBEAST_VORTEXFADE_351, -1, 1);
        for (ObjectIterator it(bossdail_3375_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(12);
        }
    }
    or_final_or_event_1743_64_1_end: ;
}
void Frames::event_func_14501()
{
    // event 1744_64
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_shade_beast_boss_shade_beast_intro_1)) goto event_1744_64_end;
        if (!((global_values->get_int(3)%MathHelper()%7) == (0))) goto event_1744_64_end;
        if (!((((Active*)get_instance(bossdailspawnpoint_3372_instances))->alterables->values.get(4)) < (72))) goto event_1744_64_end;
        FrameObject * single_instance_1744_64_0; single_instance_1744_64_0 = NULL;
        // select single: true false false
        bossshadebeast_3373_instances.clear_selection();
        for (ObjectIterator p_it(bossshadebeast_3373_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectbossshade_3363(parent->x + -600, parent->y + 0), parent->layer);
                if (single_instance_1744_64_0 == NULL)
                    single_instance_1744_64_0 = new_obj;
            }
        }
        if (single_instance_1744_64_0 == NULL) {
            single_instance_1744_64_0 = add_object(create_effectbossshade_3363(0, 0), 0);
            single_instance_1744_64_0->destroy();
        }
        ((Active*)get_instance(bossdailspawnpoint_3372_instances))->alterables->values.add(4, 1);
        ((Active*)((Active*)single_instance_1744_64_0))->alterables->values.set(3, -64-randrange_event(64));
        ((Active*)((Active*)single_instance_1744_64_0))->alterables->values.set(2, 0.5*((((Active*)get_instance(bossdailspawnpoint_3372_instances))->alterables->values.get(4)%MathHelper()%2)*2-1));
        ((Active*)((Active*)single_instance_1744_64_0))->alterables->values.set(0, (((Active*)get_instance(bossdailspawnpoint_3372_instances))->alterables->values.get(4)%MathHelper()%2)*180);
        ((Active*)((Active*)single_instance_1744_64_0))->alterables->values.set(4, randrange_event(360));
    }
    event_1744_64_end: ;
}
void Frames::event_func_14502()
{
    // event 1745_64
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_shade_beast_boss_shade_beast_intro_1)) goto event_1745_64_end;
        if (!((global_values->get_int(3)%MathHelper()%7) == (5))) goto event_1745_64_end;
        if (!((((Active*)get_instance(bossdailspawnpoint_3372_instances))->alterables->values.get(4)) > (10))) goto event_1745_64_end;
        if (!((((Active*)get_instance(bossdailspawnpoint_3372_instances))->alterables->values.get(4)) < (72))) goto event_1745_64_end;
        FrameObject * single_instance_1745_64_0; single_instance_1745_64_0 = NULL;
        // select single: true false false
        bossshadebeast_3373_instances.clear_selection();
        for (ObjectIterator p_it(bossshadebeast_3373_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectbossshade_3363(parent->x + -600, parent->y + 0), parent->layer);
                if (single_instance_1745_64_0 == NULL)
                    single_instance_1745_64_0 = new_obj;
            }
        }
        if (single_instance_1745_64_0 == NULL) {
            single_instance_1745_64_0 = add_object(create_effectbossshade_3363(0, 0), 0);
            single_instance_1745_64_0->destroy();
        }
        ((Active*)get_instance(bossdailspawnpoint_3372_instances))->alterables->values.add(4, 1);
        ((Active*)((Active*)single_instance_1745_64_0))->alterables->values.set(3, -64-randrange_event(64));
        ((Active*)((Active*)single_instance_1745_64_0))->alterables->values.set(2, 0.5*((((Active*)get_instance(bossdailspawnpoint_3372_instances))->alterables->values.get(4)%MathHelper()%2)*2-1));
        ((Active*)((Active*)single_instance_1745_64_0))->alterables->values.set(0, (((Active*)get_instance(bossdailspawnpoint_3372_instances))->alterables->values.get(4)%MathHelper()%2)*180);
        ((Active*)((Active*)single_instance_1745_64_0))->alterables->values.set(4, randrange_event(360));
    }
    event_1745_64_end: ;
}
void Frames::event_func_14503()
{
    // event 1746_64
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_shade_beast_boss_shade_beast_intro_1)) goto event_1746_64_end;
        effectbossshade_3363_instances.clear_selection();
        for (ObjectIterator it(effectbossshade_3363_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)get_instance(bossdailspawnpoint_3372_instances))->get_x()-cos_deg(((Active*)*it)->alterables->values.get(0))*((Active*)*it)->alterables->values.get(1));
            ((Active*)*it)->set_y(((Active*)get_instance(bossdailspawnpoint_3372_instances))->get_y()+((Active*)*it)->alterables->values.get(3)+sin_deg(((Active*)*it)->alterables->values.get(4))*40);
            ((Active*)*it)->alterables->values.set(4, (((Active*)*it)->alterables->values.get(4)+4)%MathHelper()%360);
            ((Active*)*it)->alterables->values.set(0, (((Active*)*it)->alterables->values.get(0)+360+((Active*)*it)->alterables->values.get(2))%MathHelper()%360);
            ((Active*)*it)->move_back();
        }
        bossshadebeast_3373_instances.clear_selection();
        for (ObjectIterator it(bossshadebeast_3373_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(((Active*)*it)->alterables->values.get(24)+sin_deg(global_values->get_int(3)*2)*12);
        }
        bossshadebeastcrown_3374_instances.clear_selection();
        for (ObjectIterator it(bossshadebeastcrown_3374_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_single(bossshadebeast_3373_instances, it.current_index));
            if (parent == NULL) goto pos_end_1746_64_0;
            ((Active*)*it)->set_global_position(parent->get_x() + 0, parent->get_y() + 0);
            pos_end_1746_64_0: ;
        }
        bossdail_3375_instances.clear_selection();
        for (ObjectIterator it(bossdail_3375_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)get_single(bossshadebeast_3373_instances, it.current_index, default_active_instance))->get_x());
            ((Active*)*it)->set_y(((Active*)get_single(bossshadebeast_3373_instances, it.current_index, default_active_instance))->get_y()-56);
        }
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(0, (((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(0)*19+((Active*)get_single(bossshadebeast_3373_instances, default_active_instance))->get_x())*0.05);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(1, (((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(1)*19+((Active*)get_single(bossshadebeast_3373_instances, default_active_instance))->alterables->values.get(24)-((Active*)get_instance(bossdailspawnpoint_3372_instances))->alterables->values.get(4))*0.05);
    }
    event_1746_64_end: ;
}
void Frames::event_func_14504()
{
    // event 1747_64
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_shade_beast_boss_shade_beast_intro_1)) goto event_1747_64_end;
        if (!((((Active*)get_instance(guiicon_471_instances))->alterables->values.get(0)) < (40))) goto event_1747_64_end;
        {
            loop_gui_shiftup_running = true;
            int times = int(1);
            loop_gui_shiftup_index = 0;
            while (loop_gui_shiftup_index < times) {
                loop_gui_shiftup_64();
                if (!loop_gui_shiftup_running) break;
                loop_gui_shiftup_index++;
            }
        }
        // {}
        // {}
    }
    event_1747_64_end: ;
}
void Frames::event_func_14505()
{
    // event 1748_64
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_shade_beast_boss_shade_beast_intro_1)) goto event_1748_64_end;
        effectbossshade_3363_instances.clear_selection();
        for (ObjectIterator it(effectbossshade_3363_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) > (0))) { it.deselect(); continue; }
        }
        if (!effectbossshade_3363_instances.has_selection()) goto event_1748_64_end;
        for (ObjectIterator it(effectbossshade_3363_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, get_max(((Active*)*it)->alterables->values.get(1)-5, 100));
            ((Active*)*it)->alterables->values.set(2, get_min(((Active*)*it)->alterables->values.get(2)+0.01, 4));
        }
    }
    event_1748_64_end: ;
}
void Frames::event_func_14506()
{
    // event 1749_64
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_shade_beast_boss_shade_beast_intro_1)) goto event_1749_64_end;
        effectbossshade_3363_instances.clear_selection();
        for (ObjectIterator it(effectbossshade_3363_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) < (0))) { it.deselect(); continue; }
        }
        if (!effectbossshade_3363_instances.has_selection()) goto event_1749_64_end;
        for (ObjectIterator it(effectbossshade_3363_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, get_max(((Active*)*it)->alterables->values.get(1)-5, 100));
            ((Active*)*it)->alterables->values.set(2, get_max(((Active*)*it)->alterables->values.get(2)-0.01, -4));
        }
    }
    event_1749_64_end: ;
}
void Frames::event_func_14507()
{
    // event 1750_64
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_shade_beast_boss_shade_beast_intro_1)) goto event_1750_64_end;
        effectbossshade_3363_instances.clear_selection();
        for (ObjectIterator it(effectbossshade_3363_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) < (150))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(5)) < (100))) { it.deselect(); continue; }
        }
        if (!effectbossshade_3363_instances.has_selection()) goto event_1750_64_end;
        for (ObjectIterator it(effectbossshade_3363_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.sub(3, 1);
            ((Active*)*it)->alterables->values.add(5, 1);
        }
    }
    event_1750_64_end: ;
}
void Frames::event_func_14508()
{
    // event 1751_64
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_shade_beast_boss_shade_beast_intro_1)) goto event_1751_64_end;
        effectbossshade_3363_instances.clear_selection();
        for (ObjectIterator it(effectbossshade_3363_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) > (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(0)) < (180))) { it.deselect(); continue; }
        }
        if (!effectbossshade_3363_instances.has_selection()) goto event_1751_64_end;
        for (ObjectIterator it(effectbossshade_3363_instances); !it.end(); ++it) {
            ((Active*)*it)->move_front();
        }
    }
    event_1751_64_end: ;
}
void Frames::event_func_14509()
{
    // event 1752_64
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_shade_beast_boss_shade_beast_intro_1)) goto event_1752_64_end;
        if (!((((Active*)get_instance(bossdailspawnpoint_3372_instances))->alterables->values.get(4)) >= (8))) goto event_1752_64_end;
        if (!(((Active*)get_instance(masterlevel_37_instances))->alterables->flags.is_off(1))) goto event_1752_64_end;
        ((Active*)get_instance(masterlevel_37_instances))->alterables->flags.enable(1);
        media.play(str_data_voices_eng_da_da_05_02_ogg_221, 28-1);
    }
    event_1752_64_end: ;
}
void Frames::event_func_14510()
{
    // event 1753_64
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_shade_beast_boss_shade_beast_intro_1)) goto event_1753_64_end;
        if (!((((Active*)get_instance(bossdailspawnpoint_3372_instances))->alterables->values.get(4)) >= (64))) goto event_1753_64_end;
        if (!((((Active*)get_instance(bossdailspawnpoint_3372_instances))->alterables->values.get(5)) == (0))) goto event_1753_64_end;
        ((Active*)get_instance(bossdailspawnpoint_3372_instances))->alterables->values.add(5, 1);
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
            ((Active*)*it)->set_direction(8);
        }
        for (ObjectIterator it(levelcardfade_480_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(128);
        }
        media.play_id(SOUND_SHADEBEAST_RUMBLE_349, -1, 1);
    }
    event_1753_64_end: ;
}
void Frames::event_func_14511()
{
    // event 1754_64
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_shade_beast_boss_shade_beast_intro_1)) goto event_1754_64_end;
        if (!((((Active*)get_instance(bossdailspawnpoint_3372_instances))->alterables->values.get(5)) == (1))) goto event_1754_64_end;
        levelcardfade_480_instances.clear_selection();
        for (ObjectIterator it(levelcardfade_480_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(0, 2);
        }
        for (ObjectIterator it(levelcardfade_480_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(get_max(128-((Active*)*it)->alterables->values.get(0), 0));
        }
    }
    event_1754_64_end: ;
}
void Frames::event_func_14512()
{
    // event 1755_64
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_shade_beast_boss_shade_beast_intro_1)) goto event_1755_64_end;
        if (!((((Active*)get_instance(bossdailspawnpoint_3372_instances))->alterables->values.get(5)) == (1))) goto event_1755_64_end;
        levelcardfade_480_instances.clear_selection();
        for (ObjectIterator it(levelcardfade_480_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) > (160))) { it.deselect(); continue; }
        }
        if (!levelcardfade_480_instances.has_selection()) goto event_1755_64_end;
        for (ObjectIterator it(levelcardfade_480_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, 0);
        }
        ((Active*)get_instance(bossdailspawnpoint_3372_instances))->alterables->values.add(5, 1);
        if (!group_main_engine_level_specific_methods_bosses_boss_shade_beast_boss_shade_beast_main_1) {
            group_main_engine_level_specific_methods_bosses_boss_shade_beast_boss_shade_beast_main_1 = true;
        }
        effectbossshade_3363_instances.clear_selection();
        for (ObjectIterator it(effectbossshade_3363_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        objectfuel_547_instances.clear_selection();
        for (ObjectIterator it(objectfuel_547_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(1940);
        }
    }
    event_1755_64_end: ;
}
void Frames::event_func_14513()
{
    // event 1756_64
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_shade_beast_boss_shade_beast_intro_1)) goto event_1756_64_end;
        if (!((((Active*)get_instance(bossdailspawnpoint_3372_instances))->alterables->values.get(5)) == (2))) goto event_1756_64_end;
        levelcardfade_480_instances.clear_selection();
        for (ObjectIterator it(levelcardfade_480_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(0, 1);
        }
        for (ObjectIterator it(levelcardfade_480_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(get_min(128, ((Active*)*it)->alterables->values.get(0)));
        }
    }
    event_1756_64_end: ;
}
void Frames::event_func_14514()
{
    // event 1757_64
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_shade_beast_boss_shade_beast_intro_1)) goto event_1757_64_end;
        if (!((((Active*)get_instance(bossdailspawnpoint_3372_instances))->alterables->values.get(5)) == (2))) goto event_1757_64_end;
        levelcardfade_480_instances.clear_selection();
        for (ObjectIterator it(levelcardfade_480_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) >= (128))) { it.deselect(); continue; }
        }
        if (!levelcardfade_480_instances.has_selection()) goto event_1757_64_end;
        for (ObjectIterator it(levelcardfade_480_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        ((Active*)get_instance(bossdailspawnpoint_3372_instances))->alterables->values.add(5, 1);
            group_main_engine_level_specific_methods_bosses_boss_shade_beast_boss_shade_beast_intro_1 = false;
    
        ((Active*)get_instance(masterlevel_37_instances))->alterables->values.set(24, 1);
        if (!group_main_engine_interface_and_post_processing_methods_timer_1) {
            group_main_engine_interface_and_post_processing_methods_timer_1 = true;
        }
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(12, 2);
        functionmusic_231_instances.clear_selection();
        for (ObjectIterator it(functionmusic_231_instances); !it.end(); ++it) {
            ((ArrayObject*)*it)->set_string(str_unlock_music_86);
            ((ArrayObject*)*it)->data.x_pos++;
        }
    }
    event_1757_64_end: ;
}
void Frames::event_func_14515()
{
    // event 1758_64
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_shade_beast_boss_shade_beast_intro_1)) goto event_1758_64_end;
        if (!((((ArrayObject*)get_instance(recorddata_34_instances))->get_value(2, 37)) == (0))) goto event_1758_64_end;
        bossdail_3375_instances.clear_selection();
        for (ObjectIterator it(bossdail_3375_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(6)) == (0))) { it.deselect(); continue; }
        }
        if (!bossdail_3375_instances.has_selection()) goto event_1758_64_end;
        ((ArrayObject*)get_instance(recorddata_34_instances))->set_value(1, 2, 37);
    }
    event_1758_64_end: ;
}
void Frames::event_func_14516()
{
    // event 1759_64
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_shade_beast_boss_shade_beast_main_1)) goto event_1759_64_end;
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(2, 576);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(4, 1472);
    }
    event_1759_64_end: ;
}
void Frames::event_func_14517()
{
    // event 1760_64
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_shade_beast_boss_shade_beast_main_1)) goto event_1760_64_end;
        if (!((((Active*)get_instance(masterlevel_37_instances))->alterables->values.get(24)) == (1))) goto event_1760_64_end;
        bossshadebeastcrown_3374_instances.clear_selection();
        for (ObjectIterator it(bossshadebeastcrown_3374_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) < (50))) { it.deselect(); continue; }
        }
        if (!bossshadebeastcrown_3374_instances.has_selection()) goto event_1760_64_end;
        if (!((((Active*)get_instance(guiicon_471_instances))->alterables->values.get(0)) > (0))) goto event_1760_64_end;
        SavedSelection extra_bossshadebeastcrown_3374_instances(bossshadebeastcrown_3374_instances);
        // Problem objs: set([(3374, 2)])
        {
            loop_gui_shiftdown_running = true;
            int times = int(1);
            loop_gui_shiftdown_index = 0;
            while (loop_gui_shiftdown_index < times) {
                loop_gui_shiftdown_64();
                if (!loop_gui_shiftdown_running) break;
                loop_gui_shiftdown_index++;
            }
        }
        // {(3374, 2): 'extra_bossshadebeastcrown_3374_instances'}
        // {(3374, 2): 'extra_bossshadebeastcrown_3374_instances'}
        for (SavedIterator it(extra_bossshadebeastcrown_3374_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(0, 1);
        }
    }
    event_1760_64_end: ;
}
void Frames::event_func_14518()
{
    // event 1761_64
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_shade_beast_boss_shade_beast_main_1 && group_main_engine_level_specific_methods_bosses_boss_shade_beast_boss_shade_beast_main_beast_movement_1)) goto event_1761_64_end;
        if (!((((Active*)get_instance(masterlevel_37_instances))->alterables->values.get(24)) == (1))) goto event_1761_64_end;
        bossdail_3375_instances.clear_selection();
        for (ObjectIterator it(bossdail_3375_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) != (3))) { it.deselect(); continue; }
        }
        if (!bossdail_3375_instances.has_selection()) goto event_1761_64_end;
        ((Active*)get_instance(bossdailspawnpoint_3372_instances))->set_x(((Active*)get_instance(bossdailspawnpoint_3372_instances))->alterables->values.get(3));
        ((Active*)get_instance(bossdailspawnpoint_3372_instances))->alterables->values.add(3, ((Active*)get_instance(bossdailspawnpoint_3372_instances))->alterables->values.get(1));
    }
    event_1761_64_end: ;
}
void Frames::event_func_14519()
{
    // event 1762_64
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_shade_beast_boss_shade_beast_main_1 && group_main_engine_level_specific_methods_bosses_boss_shade_beast_boss_shade_beast_main_beast_movement_1)) goto event_1762_64_end;
        if (!(((Active*)get_instance(bossdailspawnpoint_3372_instances))->alterables->flags.is_off(1))) goto event_1762_64_end;
        ((Active*)get_instance(bossdailspawnpoint_3372_instances))->alterables->values.set(1, get_max(((Active*)get_instance(bossdailspawnpoint_3372_instances))->alterables->values.get(1)-0.05, -2));
    }
    event_1762_64_end: ;
}
void Frames::event_func_14520()
{
    // event 1763_64
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_shade_beast_boss_shade_beast_main_1 && group_main_engine_level_specific_methods_bosses_boss_shade_beast_boss_shade_beast_main_beast_movement_1)) goto event_1763_64_end;
        if (!(((Active*)get_instance(bossdailspawnpoint_3372_instances))->alterables->flags.is_on(1))) goto event_1763_64_end;
        ((Active*)get_instance(bossdailspawnpoint_3372_instances))->alterables->values.set(1, get_min(((Active*)get_instance(bossdailspawnpoint_3372_instances))->alterables->values.get(1)+0.05, 2));
    }
    event_1763_64_end: ;
}
void Frames::event_func_14521()
{
    // event 1764_64
    bool or_result_1764_64 = false;
    bool or_temp_result_1764_64_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_shade_beast_boss_shade_beast_main_1 && group_main_engine_level_specific_methods_bosses_boss_shade_beast_boss_shade_beast_main_beast_movement_1)) goto or_event_1764_64_0_end;
        bossdailspawnpoint_3372_instances.clear_selection();
        for (ObjectIterator it(bossdailspawnpoint_3372_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) < (((Active*)get_single(bossdailspawnpoint_3372_instances, default_active_instance))->alterables->values.get(2)-160))) { it.deselect(); continue; }
        }
        if (!bossdailspawnpoint_3372_instances.has_selection()) goto or_event_1764_64_0_end;
        or_result_1764_64 = true;
        or_temp_result_1764_64_0 = true;
    }
    or_event_1764_64_0_end: ;
    bossdailspawnpoint_3372_instances.clear_saved_selection();
    if (or_temp_result_1764_64_0) {
        bossdailspawnpoint_3372_instances.save_selection();
    }
    // event 1764_64
    bool or_temp_result_1764_64_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_shade_beast_boss_shade_beast_main_1 && group_main_engine_level_specific_methods_bosses_boss_shade_beast_boss_shade_beast_main_beast_movement_1)) goto or_event_1764_64_1_end;
        bossdailspawnpoint_3372_instances.clear_selection();
        for (ObjectIterator it(bossdailspawnpoint_3372_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) > (((Active*)get_single(bossdailspawnpoint_3372_instances, default_active_instance))->alterables->values.get(2)+160))) { it.deselect(); continue; }
        }
        if (!bossdailspawnpoint_3372_instances.has_selection()) goto or_event_1764_64_1_end;
        or_result_1764_64 = true;
        or_temp_result_1764_64_1 = true;
        or_event_1764_64_1_end: ;
        if (or_temp_result_1764_64_1) {
            bossdailspawnpoint_3372_instances.save_selection();
        }
        if (!or_result_1764_64) goto or_final_or_event_1764_64_1_end;
        bossdailspawnpoint_3372_instances.empty_selection();
        if (or_temp_result_1764_64_0 || or_temp_result_1764_64_1) {
            bossdailspawnpoint_3372_instances.restore_selection();
        }
        for (ObjectIterator it(bossdailspawnpoint_3372_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.toggle(1);
        }
    }
    or_final_or_event_1764_64_1_end: ;
}
void Frames::event_func_14522()
{
    // event 1765_64
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_shade_beast_boss_shade_beast_main_1 && group_main_engine_level_specific_methods_bosses_boss_shade_beast_boss_shade_beast_main_beast_movement_1)) goto event_1765_64_end;
        bossshadebeasteye_3362_instances.clear_selection();
        for (ObjectIterator it(bossshadebeasteye_3362_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (bossshadebeasteye_3362_instances.size()-1))) { it.deselect(); continue; }
        }
        if (!bossshadebeasteye_3362_instances.has_selection()) goto event_1765_64_end;
        bossshadebeast_3373_instances.clear_selection();
        for (ObjectIterator it(bossshadebeast_3373_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)get_single(bossshadebeasteye_3362_instances, it.current_index, default_active_instance))->get_x());
            ((Active*)*it)->set_y(((Active*)get_single(bossshadebeasteye_3362_instances, it.current_index, default_active_instance))->get_y()-64+6-((Active*)*it)->alterables->values.get(5)*0.4);
            ((Active*)*it)->alterables->values.set(3, 15+sin_deg(((Active*)get_single(bossshadebeasteye_3362_instances, it.current_index, default_active_instance))->alterables->values.get(4)*2)*1);
            ((Active*)*it)->alterables->values.set(4, 2+sin_deg(((Active*)get_single(bossshadebeasteye_3362_instances, it.current_index, default_active_instance))->alterables->values.get(4)*2-90)*2*(1-((Active*)*it)->alterables->values.get(7)));
        }
        bossdail_3375_instances.clear_selection();
        for (ObjectIterator it(bossdail_3375_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)get_single(bossshadebeast_3373_instances, it.current_index, default_active_instance))->get_x());
            ((Active*)*it)->set_y(((Active*)get_single(bossshadebeast_3373_instances, it.current_index, default_active_instance))->get_y()-56);
        }
        for (ObjectIterator it(bossshadebeast_3373_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(6, ((Active*)get_single(bossshadebeasteye_3362_instances, it.current_index, default_active_instance))->alterables->values.get(4));
        }
    }
    event_1765_64_end: ;
}
void Frames::event_func_14523()
{
    // event 1766_64
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_shade_beast_boss_shade_beast_main_1 && group_main_engine_level_specific_methods_bosses_boss_shade_beast_boss_shade_beast_main_beast_movement_1)) goto event_1766_64_end;
        bossshadebeasteye_3362_instances.clear_selection();
        for (ObjectIterator it(bossshadebeasteye_3362_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(5, get_exp((((Active*)*it)->alterables->values.get_int(3)+((Active*)get_instance(bossshadebeast_3373_instances, it.current_index, default_active_instance))->alterables->values.get(5))*0.025));
            ((Active*)*it)->set_y(((Active*)get_instance(bossdailspawnpoint_3372_instances))->get_y()+((Active*)get_instance(bossshadebeast_3373_instances, it.current_index, default_active_instance))->alterables->values.get(5)*0.5-((Active*)*it)->alterables->values.get(5)*24+sin_deg(((Active*)*it)->alterables->values.get(4)*2)*8);
            ((Active*)*it)->set_x(((Active*)get_instance(bossdailspawnpoint_3372_instances))->get_x()+sin_deg(((Active*)*it)->alterables->values.get(4)-((Active*)*it)->alterables->values.get_int(3))*(80+get_max(0, ((Active*)get_instance(bossshadebeast_3373_instances, it.current_index, default_active_instance))->alterables->values.get(5)*-1)-((Active*)*it)->alterables->values.get(5)*15)+sin_deg(((Active*)get_instance(bossdailspawnpoint_3372_instances))->alterables->values.get(0)*2-((Active*)*it)->alterables->values.get(5)*((Active*)*it)->alterables->values.get(5)*10)*3);
            ((Active*)*it)->alterables->values.set(4, (((Active*)*it)->alterables->values.get(4)+3)%MathHelper()%360);
            ((Active*)*it)->set_scale(0.75+cos_deg(((Active*)*it)->alterables->values.get(4))*0.25);
        }
        ((Active*)get_instance(bossdailspawnpoint_3372_instances))->alterables->values.set(0, (((Active*)get_instance(bossdailspawnpoint_3372_instances))->alterables->values.get(0)+3)%MathHelper()%360);
        bossshadebeasttoptooth_3379_instances.clear_selection();
        for (ObjectIterator it(bossshadebeasttoptooth_3379_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)get_instance(bossshadebeast_3373_instances, it.current_index, default_active_instance))->get_x()+cos_deg((((Active*)*it)->alterables->values.get(0)/MathHelper()/2)*((Active*)get_instance(bossshadebeast_3373_instances, it.current_index, default_active_instance))->alterables->values.get(3)*((((Active*)*it)->alterables->values.get(0)%MathHelper()%2)*2-1)-90)*(50-((Active*)get_instance(bossshadebeast_3373_instances, it.current_index, default_active_instance))->alterables->values.get(4)));
            ((Active*)*it)->set_y(((Active*)get_instance(bossshadebeast_3373_instances, it.current_index, default_active_instance))->get_y()-20-(sin_deg((((Active*)*it)->alterables->values.get(0)/MathHelper()/2)*((Active*)get_instance(bossshadebeast_3373_instances, it.current_index, default_active_instance))->alterables->values.get(3)*((((Active*)*it)->alterables->values.get(0)%MathHelper()%2)*2-1)-90)*(50-((Active*)get_instance(bossshadebeast_3373_instances, it.current_index, default_active_instance))->alterables->values.get(4)))*(1-((Active*)get_instance(bossshadebeast_3373_instances, it.current_index, default_active_instance))->alterables->values.get(7)));
            ((Active*)*it)->set_angle((((Active*)*it)->alterables->values.get(0)/MathHelper()/2)*5*((((Active*)*it)->alterables->values.get(0)%MathHelper()%2)*2-1), 0);
        }
        bossshadebeastbottomtooth_3380_instances.clear_selection();
        for (ObjectIterator it(bossshadebeastbottomtooth_3380_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)get_instance(bossshadebeast_3373_instances, it.current_index, default_active_instance))->get_x()+cos_deg((((Active*)*it)->alterables->values.get(0)/MathHelper()/2)*((Active*)get_instance(bossshadebeast_3373_instances, it.current_index, default_active_instance))->alterables->values.get(3)*((((Active*)*it)->alterables->values.get(0)%MathHelper()%2)*2-1)-90)*(50+((Active*)get_instance(bossshadebeast_3373_instances, it.current_index, default_active_instance))->alterables->values.get(4)));
            ((Active*)*it)->set_y(((Active*)get_instance(bossshadebeast_3373_instances, it.current_index, default_active_instance))->get_y()-sin_deg((((Active*)*it)->alterables->values.get(0)/MathHelper()/2)*((Active*)get_instance(bossshadebeast_3373_instances, it.current_index, default_active_instance))->alterables->values.get(3)*((((Active*)*it)->alterables->values.get(0)%MathHelper()%2)*2-1)-90)*(50+((Active*)get_instance(bossshadebeast_3373_instances, it.current_index, default_active_instance))->alterables->values.get(4)));
            ((Active*)*it)->set_angle((((Active*)*it)->alterables->values.get(0)/MathHelper()/2)*5*((((Active*)*it)->alterables->values.get(0)%MathHelper()%2)*2-1), 0);
        }
        bossshadebeastcrown_3374_instances.clear_selection();
        for (ObjectIterator it(bossshadebeastcrown_3374_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_instance(bossshadebeast_3373_instances, it.current_index));
            if (parent == NULL) goto pos_end_1766_64_0;
            ((Active*)*it)->set_global_position(parent->get_x() + 0, parent->get_y() + 0);
            pos_end_1766_64_0: ;
        }
        bossshadebeastmouth_3377_instances.clear_selection();
        for (ObjectIterator it(bossshadebeastmouth_3377_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_instance(bossshadebeast_3373_instances, it.current_index));
            if (parent == NULL) goto pos_end_1766_64_1;
            ((Active*)*it)->set_global_position(parent->get_action_x() + 0, parent->get_action_y() + 0);
            pos_end_1766_64_1: ;
        }
        for (ObjectIterator it(bossshadebeastmouth_3377_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y_scale(0.2+((Active*)get_instance(bossshadebeast_3373_instances, it.current_index, default_active_instance))->alterables->values.get(7)*0.7);
        }
        bossshadebeast_3373_instances.clear_selection();
        for (ObjectIterator it(bossshadebeast_3373_instances); !it.end(); ++it) {
            ((Active*)*it)->move_back();
        }
    }
    event_1766_64_end: ;
}
void Frames::event_func_14524()
{
    // event 1767_64
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_shade_beast_boss_shade_beast_main_1 && group_main_engine_level_specific_methods_bosses_boss_shade_beast_boss_shade_beast_main_beast_movement_1)) goto event_1767_64_end;
        bossshadebeasteye_3362_instances.clear_selection();
        for (ObjectIterator it(bossshadebeasteye_3362_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(7)) == (0))) { it.deselect(); continue; }
        }
        if (!bossshadebeasteye_3362_instances.has_selection()) goto event_1767_64_end;
        for (ObjectIterator it(bossshadebeasteye_3362_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((Active*)*it)->alterables->values.get(6)/MathHelper()/2);
        }
    }
    event_1767_64_end: ;
}
void Frames::event_func_14525()
{
    // event 1768_64
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_shade_beast_boss_shade_beast_main_1 && group_main_engine_level_specific_methods_bosses_boss_shade_beast_boss_shade_beast_main_beast_movement_1)) goto event_1768_64_end;
        bossshadebeasteye_3362_instances.clear_selection();
        for (ObjectIterator it(bossshadebeasteye_3362_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(4)) > (180))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(4)) < (210))) { it.deselect(); continue; }
        }
        if (!bossshadebeasteye_3362_instances.has_selection()) goto event_1768_64_end;
        for (ObjectIterator it(bossshadebeasteye_3362_instances); !it.end(); ++it) {
            ((Active*)*it)->move_back();
        }
    }
    event_1768_64_end: ;
}
void Frames::event_func_14526()
{
    // event 1769_64
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_shade_beast_boss_shade_beast_main_1 && group_main_engine_level_specific_methods_bosses_boss_shade_beast_boss_shade_beast_main_beast_movement_1)) goto event_1769_64_end;
        bossshadebeasteye_3362_instances.clear_selection();
        for (ObjectIterator it(bossshadebeasteye_3362_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(4)) > (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(4)) < (30))) { it.deselect(); continue; }
        }
        if (!bossshadebeasteye_3362_instances.has_selection()) goto event_1769_64_end;
        for (ObjectIterator it(bossshadebeasteye_3362_instances); !it.end(); ++it) {
            ((Active*)*it)->move_front();
        }
    }
    event_1769_64_end: ;
}
void Frames::event_func_14527()
{
    // event 1770_64
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_shade_beast_boss_shade_beast_main_1 && group_main_engine_level_specific_methods_bosses_boss_shade_beast_boss_shade_beast_main_beast_movement_1)) goto event_1770_64_end;
        bossshadebeasteye_3362_instances.clear_selection();
        FrameObject * single_instance_1770_64_0; single_instance_1770_64_0 = pick_random(bossshadebeasteye_3362_instances);
        if (single_instance_1770_64_0 == NULL) goto event_1770_64_end;
        ((Active*)((Active*)single_instance_1770_64_0))->alterables->flags.enable(1);
    }
    event_1770_64_end: ;
}
void Frames::event_func_14528()
{
    // event 1771_64
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_shade_beast_boss_shade_beast_main_1 && group_main_engine_level_specific_methods_bosses_boss_shade_beast_boss_shade_beast_main_beast_movement_1)) goto event_1771_64_end;
        bossshadebeasteye_3362_instances.clear_selection();
        for (ObjectIterator it(bossshadebeasteye_3362_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(6)) > (0))) { it.deselect(); continue; }
        }
        if (!bossshadebeasteye_3362_instances.has_selection()) goto event_1771_64_end;
        for (ObjectIterator it(bossshadebeasteye_3362_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.sub(6, 1);
        }
    }
    event_1771_64_end: ;
}
void Frames::event_func_14529()
{
    // event 1772_64
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_shade_beast_boss_shade_beast_main_1 && group_main_engine_level_specific_methods_bosses_boss_shade_beast_boss_shade_beast_main_beast_movement_1)) goto event_1772_64_end;
        bossshadebeasteye_3362_instances.clear_selection();
        for (ObjectIterator it(bossshadebeasteye_3362_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(1))) { it.deselect(); continue; }
        }
        if (!bossshadebeasteye_3362_instances.has_selection()) goto event_1772_64_end;
        for (ObjectIterator it(bossshadebeasteye_3362_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(6, 1);
        }
    }
    event_1772_64_end: ;
}
void Frames::event_func_14530()
{
    // event 1773_64
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_shade_beast_boss_shade_beast_main_1 && group_main_engine_level_specific_methods_bosses_boss_shade_beast_boss_shade_beast_main_beast_movement_1)) goto event_1773_64_end;
        bossshadebeasteye_3362_instances.clear_selection();
        for (ObjectIterator it(bossshadebeasteye_3362_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(6)) > (16))) { it.deselect(); continue; }
        }
        if (!bossshadebeasteye_3362_instances.has_selection()) goto event_1773_64_end;
        for (ObjectIterator it(bossshadebeasteye_3362_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.disable(1);
        }
    }
    event_1773_64_end: ;
}
void Frames::event_func_14531()
{
    // event 1774_64
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_shade_beast_boss_shade_beast_main_1)) goto event_1774_64_end;
        bossdail_3375_instances.clear_selection();
        for (ObjectIterator it(bossdail_3375_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (3))) { it.deselect(); continue; }
        }
        if (!bossdail_3375_instances.has_selection()) goto event_1774_64_end;
        for (ObjectIterator it(bossdail_3375_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(5, 1);
        }
    }
    event_1774_64_end: ;
}
void Frames::event_func_14532()
{
    // event 1775_64
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_shade_beast_boss_shade_beast_main_1)) goto event_1775_64_end;
        bossdail_3375_instances.clear_selection();
        for (ObjectIterator it(bossdail_3375_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (3))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(5)) > (630))) { it.deselect(); continue; }
        }
        if (!bossdail_3375_instances.has_selection()) goto event_1775_64_end;
        bossshadebeast_3373_instances.clear_selection();
        for (ObjectIterator it(bossshadebeast_3373_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) < (15))) { it.deselect(); continue; }
        }
        if (!bossshadebeast_3373_instances.has_selection()) goto event_1775_64_end;
        for (ObjectIterator it(bossshadebeast_3373_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(5, 1);
        }
        {
            ((Active*)get_instance(leveldarksky_2082_instances))->blend_color.set_semi_transparency(get_min(((Active*)get_instance(leveldarksky_2082_instances))->blend_color.get_semi_transparency()+4, 128));
        }
        ((Active*)get_instance(leveldarksky_2082_instances))->set_x(frame_left());
    }
    event_1775_64_end: ;
}
void Frames::event_func_14533()
{
    // event 1776_64
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_shade_beast_boss_shade_beast_main_1)) goto event_1776_64_end;
        bossdail_3375_instances.clear_selection();
        for (ObjectIterator it(bossdail_3375_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (3))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(5)) > (630))) { it.deselect(); continue; }
        }
        if (!bossdail_3375_instances.has_selection()) goto event_1776_64_end;
        bossshadebeast_3373_instances.clear_selection();
        for (ObjectIterator it(bossshadebeast_3373_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) >= (15))) { it.deselect(); continue; }
        }
        if (!bossshadebeast_3373_instances.has_selection()) goto event_1776_64_end;
        for (ObjectIterator it(bossdail_3375_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, 0);
        }
        ((Active*)get_instance(leveldarksky_2082_instances))->set_visible(false);
        ((Active*)get_instance(leveldarksky_2082_instances))->set_x_scale(1);
        ((Active*)get_instance(leveldarksky_2082_instances))->set_y_scale(1);
    }
    event_1776_64_end: ;
}
void Frames::event_func_14534()
{
    // event 1777_64
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_shade_beast_boss_shade_beast_main_1)) goto event_1777_64_end;
        bossdail_3375_instances.clear_selection();
        for (ObjectIterator it(bossdail_3375_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (3))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(5)) < (150))) { it.deselect(); continue; }
        }
        if (!bossdail_3375_instances.has_selection()) goto event_1777_64_end;
        bossshadebeast_3373_instances.clear_selection();
        for (ObjectIterator it(bossshadebeast_3373_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) > (-80))) { it.deselect(); continue; }
        }
        if (!bossshadebeast_3373_instances.has_selection()) goto event_1777_64_end;
        for (ObjectIterator it(bossshadebeast_3373_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.sub(5, 1);
        }
    }
    event_1777_64_end: ;
}
void Frames::event_func_14535()
{
    // event 1778_64
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_shade_beast_boss_shade_beast_main_1)) goto event_1778_64_end;
        bossshadebeasttoptooth_3379_instances.clear_selection();
        for (ObjectIterator it(bossshadebeasttoptooth_3379_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(((Active*)*it)->get_y()+(sin_deg((((Active*)*it)->alterables->values.get(0)/MathHelper()/2)*((Active*)get_instance(bossshadebeast_3373_instances, it.current_index, default_active_instance))->alterables->values.get(3)*((((Active*)*it)->alterables->values.get(0)%MathHelper()%2)*2-1)-90)*(50-((Active*)get_instance(bossshadebeast_3373_instances, it.current_index, default_active_instance))->alterables->values.get(4))+60)*((Active*)get_instance(bossshadebeast_3373_instances, it.current_index, default_active_instance))->alterables->values.get(7));
        }
        bossshadebeastbottomtooth_3380_instances.clear_selection();
        for (ObjectIterator it(bossshadebeastbottomtooth_3380_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(((Active*)*it)->get_y()+16*((Active*)get_instance(bossshadebeast_3373_instances, it.current_index, default_active_instance))->alterables->values.get(7));
        }
    }
    event_1778_64_end: ;
}
void Frames::event_func_14536()
{
    // event 1779_64
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_shade_beast_boss_shade_beast_main_1)) goto event_1779_64_end;
        bossshadebeast_3373_instances.clear_selection();
        for (ObjectIterator it(bossshadebeast_3373_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) <= (-80))) { it.deselect(); continue; }
        }
        if (!bossshadebeast_3373_instances.has_selection()) goto event_1779_64_end;
        for (ObjectIterator it(bossshadebeast_3373_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(7, get_min(((Active*)*it)->alterables->values.get(7)+0.06, 1));
        }
    }
    event_1779_64_end: ;
}
void Frames::event_func_14537()
{
    // event 1780_64
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_shade_beast_boss_shade_beast_main_1)) goto event_1780_64_end;
        bossshadebeast_3373_instances.clear_selection();
        for (ObjectIterator it(bossshadebeast_3373_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) > (-80))) { it.deselect(); continue; }
        }
        if (!bossshadebeast_3373_instances.has_selection()) goto event_1780_64_end;
        for (ObjectIterator it(bossshadebeast_3373_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(7, get_max(((Active*)*it)->alterables->values.get(7)-0.06, 0));
        }
    }
    event_1780_64_end: ;
}
void Frames::event_func_14538()
{
    // event 1781_64
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_shade_beast_boss_shade_beast_main_1)) goto event_1781_64_end;
        bossshadebeast_3373_instances.clear_selection();
        for (ObjectIterator it(bossshadebeast_3373_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(7)) >= (1))) { it.deselect(); continue; }
        }
        if (!bossshadebeast_3373_instances.has_selection()) goto event_1781_64_end;
        ((Active*)get_instance(bossvortex1_3378_instances))->set_scale(((Active*)get_instance(bossvortex1_3378_instances))->alterables->values.get(0)*0.01);
        ((Active*)get_instance(bossvortex1_3378_instances))->set_angle(((Active*)get_instance(bossvortex1_3378_instances))->get_angle()-20, 0);
        {
            FrameObject * parent = ((Active*)get_instance(bossshadebeastmouth_3377_instances));
            if (parent == NULL) goto pos_end_1781_64_0;
            ((Active*)get_instance(bossvortex1_3378_instances))->set_global_position(parent->get_x() + 0, parent->get_y() + -2);
            pos_end_1781_64_0: ;
        }
        ((Active*)get_instance(bossvortex1_3378_instances))->alterables->values.set(0, get_min(((Active*)get_instance(bossvortex1_3378_instances))->alterables->values.get(0)+2, 100));
    }
    event_1781_64_end: ;
}
void Frames::event_func_14539()
{
    // event 1782_64
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_shade_beast_boss_shade_beast_main_1)) goto event_1782_64_end;
        bossshadebeast_3373_instances.clear_selection();
        for (ObjectIterator it(bossshadebeast_3373_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(7)) < (1))) { it.deselect(); continue; }
        }
        if (!bossshadebeast_3373_instances.has_selection()) goto event_1782_64_end;
        ((Active*)get_instance(bossvortex1_3378_instances))->alterables->values.set(0, 20);
        {
            ((Active*)get_instance(bossvortex1_3378_instances))->set_global_position(8, -83);
            pos_end_1782_64_0: ;
        }
    }
    event_1782_64_end: ;
}
void Frames::event_func_14540()
{
    // event 1783_64
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_shade_beast_boss_shade_beast_main_1)) goto event_1783_64_end;
        if (!((((Active*)get_instance(bossvortex1_3378_instances))->alterables->values.get(0)) == (98))) goto event_1783_64_end;
        media.play_id(SOUND_SHADEBEAST_VORTEX_2_348, -1, 1);
        ((Active*)get_instance(leveldarksky_2082_instances))->set_direction(0);
        ((Active*)get_instance(leveldarksky_2082_instances))->set_x_scale(43);
        ((Active*)get_instance(leveldarksky_2082_instances))->set_y_scale(24);
        {
            ((Active*)get_instance(leveldarksky_2082_instances))->blend_color.set_semi_transparency(128);
        }
        ((Active*)get_instance(leveldarksky_2082_instances))->set_visible(true);
        ((Active*)get_instance(leveldarksky_2082_instances))->set_x(frame_left());
        ((Active*)get_instance(leveldarksky_2082_instances))->set_y(frame_top());
    }
    event_1783_64_end: ;
}
void Frames::event_func_14541()
{
    // event 1784_64
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_shade_beast_boss_shade_beast_main_1)) goto event_1784_64_end;
        if (!((((Active*)get_instance(bossvortex1_3378_instances))->alterables->values.get(0)) >= (100))) goto event_1784_64_end;
        bossdail_3375_instances.clear_selection();
        for (ObjectIterator it(bossdail_3375_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) < (480))) { it.deselect(); continue; }
        }
        if (!bossdail_3375_instances.has_selection()) goto event_1784_64_end;
        {
            FrameObject * parent = ((Active*)get_instance(bossvortex1_3378_instances));
            if (parent == NULL) goto pos_end_1784_64_0;
            ((Active*)get_instance(bossvortex2_3381_instances))->set_global_position(parent->get_x() + 0, parent->get_y() + 0);
            pos_end_1784_64_0: ;
        }
        ((Active*)get_instance(bossvortex2_3381_instances))->alterables->values.set(0, (((Active*)get_instance(bossvortex2_3381_instances))->alterables->values.get(0)+15)%MathHelper()%360);
        ((Active*)get_instance(bossvortex2_3381_instances))->set_scale(1.25-cos_deg(((Active*)get_instance(bossvortex2_3381_instances))->alterables->values.get(0))*0.25);
    }
    event_1784_64_end: ;
}
void Frames::event_func_14542()
{
    // event 1785_64
    bool or_result_1785_64 = false;
    bool or_temp_result_1785_64_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_shade_beast_boss_shade_beast_main_1)) goto or_event_1785_64_0_end;
        bossvortex1_3378_instances.clear_selection();
        for (ObjectIterator it(bossvortex1_3378_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) >= (100))) { it.deselect(); continue; }
        }
        if (!bossvortex1_3378_instances.has_selection()) goto or_event_1785_64_0_end;
        bossdail_3375_instances.clear_selection();
        for (ObjectIterator it(bossdail_3375_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) >= (480))) { it.deselect(); continue; }
        }
        if (!bossdail_3375_instances.has_selection()) goto or_event_1785_64_0_end;
        or_result_1785_64 = true;
        or_temp_result_1785_64_0 = true;
    }
    or_event_1785_64_0_end: ;
    bossdail_3375_instances.clear_saved_selection();
    bossvortex1_3378_instances.clear_saved_selection();
    if (or_temp_result_1785_64_0) {
        bossdail_3375_instances.save_selection();
        bossvortex1_3378_instances.save_selection();
    }
    // event 1785_64
    bool or_temp_result_1785_64_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_shade_beast_boss_shade_beast_main_1)) goto or_event_1785_64_1_end;
        bossshadebeast_3373_instances.clear_selection();
        for (ObjectIterator it(bossshadebeast_3373_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(7)) < (1))) { it.deselect(); continue; }
        }
        if (!bossshadebeast_3373_instances.has_selection()) goto or_event_1785_64_1_end;
        or_result_1785_64 = true;
        or_temp_result_1785_64_1 = true;
        or_event_1785_64_1_end: ;
        bossshadebeast_3373_instances.clear_saved_selection();
        if (or_temp_result_1785_64_1) {
            bossshadebeast_3373_instances.save_selection();
        }
        if (!or_result_1785_64) goto or_final_or_event_1785_64_1_end;
        bossdail_3375_instances.empty_selection();
        bossshadebeast_3373_instances.empty_selection();
        bossvortex1_3378_instances.empty_selection();
        if (or_temp_result_1785_64_1) {
            bossshadebeast_3373_instances.restore_selection();
        }
        if (or_temp_result_1785_64_0) {
            bossdail_3375_instances.restore_selection();
        }
        if (or_temp_result_1785_64_0) {
            bossvortex1_3378_instances.restore_selection();
        }
        bossvortex2_3381_instances.clear_selection();
        for (ObjectIterator it(bossvortex2_3381_instances); !it.end(); ++it) {
            ((Active*)*it)->set_global_position(-149, 10);
            pos_end_1785_64_0: ;
        }
        for (ObjectIterator it(bossvortex2_3381_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, 0);
        }
    }
    or_final_or_event_1785_64_1_end: ;
}
void Frames::event_func_14543()
{
    // event 1786_64
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_shade_beast_boss_shade_beast_main_1)) goto event_1786_64_end;
        if (!((((Active*)get_instance(bossvortex1_3378_instances))->alterables->values.get(0)) >= (100))) goto event_1786_64_end;
        bossdail_3375_instances.clear_selection();
        for (ObjectIterator it(bossdail_3375_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) < (340))) { it.deselect(); continue; }
        }
        if (!bossdail_3375_instances.has_selection()) goto event_1786_64_end;
        FrameObject * single_instance_1786_64_0; single_instance_1786_64_0 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(bossvortex2_3381_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_bossvortexstar_3364(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1786_64_0 == NULL)
                    single_instance_1786_64_0 = new_obj;
            }
        }
        if (single_instance_1786_64_0 == NULL) {
            single_instance_1786_64_0 = add_object(create_bossvortexstar_3364(0, 0), 0);
            single_instance_1786_64_0->destroy();
        }
        ((Active*)((Active*)single_instance_1786_64_0))->alterables->values.set(1, ((Active*)get_instance(bossshadebeast_3373_instances, default_active_instance))->alterables->values.get(6)*13);
        {
            ((Active*)get_instance(leveldarksky_2082_instances))->blend_color.set_semi_transparency(get_max(((Active*)get_instance(leveldarksky_2082_instances))->blend_color.get_semi_transparency()-1, 64));
        }
        ((Active*)get_instance(leveldarksky_2082_instances))->set_x(frame_left());
    }
    event_1786_64_end: ;
}
void Frames::event_func_14544()
{
    // event 1787_64
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_shade_beast_boss_shade_beast_main_1)) goto event_1787_64_end;
        bossvortexstar_3364_instances.clear_selection();
        for (ObjectIterator it(bossvortexstar_3364_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)get_instance(bossshadebeastmouth_3377_instances, it.current_index, default_active_instance))->get_x()+cos_deg(((Active*)*it)->alterables->values.get(1))*((Active*)*it)->alterables->values.get(0));
            ((Active*)*it)->set_y(((Active*)get_instance(bossshadebeastmouth_3377_instances, it.current_index, default_active_instance))->get_y()-sin_deg(((Active*)*it)->alterables->values.get(1))*((Active*)*it)->alterables->values.get(0)-2);
            ((Active*)*it)->alterables->values.set(1, (((Active*)*it)->alterables->values.get(1)+355)%MathHelper()%360);
            ((Active*)*it)->alterables->values.sub(0, 12);
            ((Active*)*it)->set_scale(get_min(1, ((Active*)*it)->alterables->values.get(0)*0.007));
        }
    }
    event_1787_64_end: ;
}
void Frames::event_func_14545()
{
    // event 1788_64
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_shade_beast_boss_shade_beast_main_1)) goto event_1788_64_end;
        bossvortexstar_3364_instances.clear_selection();
        for (ObjectIterator it(bossvortexstar_3364_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) <= (0))) { it.deselect(); continue; }
        }
        if (!bossvortexstar_3364_instances.has_selection()) goto event_1788_64_end;
        for (ObjectIterator it(bossvortexstar_3364_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_1788_64_end: ;
}
void Frames::event_func_14546()
{
    // event 1789_64
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_shade_beast_boss_shade_beast_main_1)) goto event_1789_64_end;
        bossdail_3375_instances.clear_selection();
        for (ObjectIterator it(bossdail_3375_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (3))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(5)) == (370))) { it.deselect(); continue; }
        }
        if (!bossdail_3375_instances.has_selection()) goto event_1789_64_end;
        if (once_condition_1789_64) goto event_1789_64_end;
        once_condition_1789_64 = true;
        media.play_id(SOUND_DAIL_DIEVERMIN_353, -1, 1);
    }
    event_1789_64_end: ;
}
void Frames::event_func_14547()
{
    // event 1790_64
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_shade_beast_boss_shade_beast_main_1)) goto event_1790_64_end;
        bossdail_3375_instances.clear_selection();
        for (ObjectIterator it(bossdail_3375_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (3))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(5)) > (370))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(5)) < (630))) { it.deselect(); continue; }
        }
        if (!bossdail_3375_instances.has_selection()) goto event_1790_64_end;
        bossshadebeasteye_3362_instances.clear_selection();
        for (ObjectIterator it(bossshadebeasteye_3362_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(4, (((Active*)*it)->alterables->values.get(4)+3)%MathHelper()%360);
        }
    }
    event_1790_64_end: ;
}
void Frames::event_func_14548()
{
    // event 1791_64
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_shade_beast_boss_shade_beast_main_1)) goto event_1791_64_end;
        bossdail_3375_instances.clear_selection();
        for (ObjectIterator it(bossdail_3375_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (3))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(5)) == (400))) { it.deselect(); continue; }
        }
        if (!bossdail_3375_instances.has_selection()) goto event_1791_64_end;
        media.play_id(SOUND_SHADEBEAST_VORTEXFADE_351, -1, 1);
    }
    event_1791_64_end: ;
}
void Frames::event_func_14549()
{
    // event 1792_64
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_shade_beast_boss_shade_beast_main_1)) goto event_1792_64_end;
        bossdail_3375_instances.clear_selection();
        for (ObjectIterator it(bossdail_3375_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (3))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(5)) >= (400))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(5)) < (520))) { it.deselect(); continue; }
        }
        if (!bossdail_3375_instances.has_selection()) goto event_1792_64_end;
        bossshadebeast_3373_instances.clear_selection();
        for (ObjectIterator it(bossshadebeast_3373_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(6)) > (80))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(6)) < (90))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(4))) { it.deselect(); continue; }
        }
        if (!bossshadebeast_3373_instances.has_selection()) goto event_1792_64_end;
        for (ObjectIterator it(bossdail_3375_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(5, 1);
        }
        SavedSelection extra_bossshadebeast_3373_instances(bossshadebeast_3373_instances);
        // Problem objs: set([(3373, 2)])
        {
            loop_vortex_running = true;
            int times = int(8);
            loop_vortex_index = 0;
            while (loop_vortex_index < times) {
                loop_vortex_64();
                if (!loop_vortex_running) break;
                loop_vortex_index++;
            }
        }
        // {(3373, 2): 'extra_bossshadebeast_3373_instances'}
        // {(3373, 2): 'extra_bossshadebeast_3373_instances', (3375, 2): 'bossdail_3375_instances'}
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(25, get_max(((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(25), 5));
        media.play_id(SOUND_SHADEBEAST_VORTEXBURST_350, -1, 1);
        {
            ((Active*)get_instance(leveldarksky_2082_instances))->blend_color.set_semi_transparency(128);
        }
        media.play_id(SOUND_COMMON_EXPLODE3_354, -1, 1);
        for (SavedIterator it(extra_bossshadebeast_3373_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(4);
        }
    }
    event_1792_64_end: ;
}
void Frames::event_func_14550()
{
    // event 1793_64
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_shade_beast_boss_shade_beast_main_1)) goto event_1793_64_end;
        bossdail_3375_instances.clear_selection();
        for (ObjectIterator it(bossdail_3375_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (3))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(5)) >= (400))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(5)) < (520))) { it.deselect(); continue; }
        }
        if (!bossdail_3375_instances.has_selection()) goto event_1793_64_end;
        bossshadebeast_3373_instances.clear_selection();
        for (ObjectIterator it(bossshadebeast_3373_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(6)) > (260))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(6)) < (270))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(4))) { it.deselect(); continue; }
        }
        if (!bossshadebeast_3373_instances.has_selection()) goto event_1793_64_end;
        for (ObjectIterator it(bossdail_3375_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(5, 1);
        }
        SavedSelection extra_bossshadebeast_3373_instances(bossshadebeast_3373_instances);
        // Problem objs: set([(3373, 2)])
        {
            loop_vortex_running = true;
            int times = int(8);
            loop_vortex_index = 0;
            while (loop_vortex_index < times) {
                loop_vortex_64();
                if (!loop_vortex_running) break;
                loop_vortex_index++;
            }
        }
        // {(3373, 2): 'extra_bossshadebeast_3373_instances'}
        // {(3373, 2): 'extra_bossshadebeast_3373_instances', (3375, 2): 'bossdail_3375_instances'}
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(25, get_max(((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(25), 5));
        media.play_id(SOUND_SHADEBEAST_VORTEXBURST_350, -1, 1);
        {
            ((Active*)get_instance(leveldarksky_2082_instances))->blend_color.set_semi_transparency(128);
        }
        media.play_id(SOUND_COMMON_EXPLODE3_354, -1, 1);
        for (SavedIterator it(extra_bossshadebeast_3373_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(4);
        }
    }
    event_1793_64_end: ;
}
void Frames::event_func_14551()
{
    // event 1794_64
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_shade_beast_boss_shade_beast_main_1)) goto event_1794_64_end;
        bossdail_3375_instances.clear_selection();
        for (ObjectIterator it(bossdail_3375_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (3))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(5)) >= (400))) { it.deselect(); continue; }
        }
        if (!bossdail_3375_instances.has_selection()) goto event_1794_64_end;
        bossshadebeast_3373_instances.clear_selection();
        for (ObjectIterator it(bossshadebeast_3373_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(4))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(6)) > (270))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(6)) < (360))) { it.deselect(); continue; }
        }
        if (!bossshadebeast_3373_instances.has_selection()) goto event_1794_64_end;
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(25, get_max(((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(25), 5));
        for (ObjectIterator it(bossshadebeast_3373_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.disable(4);
        }
    }
    event_1794_64_end: ;
}
void Frames::event_func_14552()
{
    // event 1795_64
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_shade_beast_boss_shade_beast_main_1)) goto event_1795_64_end;
        bossdail_3375_instances.clear_selection();
        for (ObjectIterator it(bossdail_3375_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (3))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(5)) >= (400))) { it.deselect(); continue; }
        }
        if (!bossdail_3375_instances.has_selection()) goto event_1795_64_end;
        bossshadebeast_3373_instances.clear_selection();
        for (ObjectIterator it(bossshadebeast_3373_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(4))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(6)) > (90))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(6)) < (200))) { it.deselect(); continue; }
        }
        if (!bossshadebeast_3373_instances.has_selection()) goto event_1795_64_end;
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(25, get_max(((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(25), 5));
        for (ObjectIterator it(bossshadebeast_3373_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.disable(4);
        }
    }
    event_1795_64_end: ;
}
void Frames::event_func_14553()
{
    // event 1796_64
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_shade_beast_boss_shade_beast_main_1)) goto event_1796_64_end;
        bossdail_3375_instances.clear_selection();
        for (ObjectIterator it(bossdail_3375_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (3))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(5)) > (400))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(5)) < (630))) { it.deselect(); continue; }
        }
        if (!bossdail_3375_instances.has_selection()) goto event_1796_64_end;
        {
            ((Active*)get_instance(leveldarksky_2082_instances))->blend_color.set_semi_transparency(get_max(((Active*)get_instance(leveldarksky_2082_instances))->blend_color.get_semi_transparency()-4, 64));
        }
        ((Active*)get_instance(leveldarksky_2082_instances))->set_x(frame_left());
    }
    event_1796_64_end: ;
}
void Frames::event_func_14554()
{
    // event 1798_64
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_shade_beast_boss_shade_beast_main_1)) goto event_1798_64_end;
        bossvortexhitzone_3365_instances.clear_selection();
        for (ObjectIterator it(bossvortexhitzone_3365_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->get_x()+((Active*)*it)->alterables->values.get(0));
            ((Active*)*it)->set_y(((Active*)*it)->get_y()+((Active*)*it)->alterables->values.get(1));
            ((Active*)*it)->alterables->values.add(2, 1);
            ((Active*)*it)->alterables->values.add(3, 1);
            ((Active*)*it)->set_angle(((Active*)*it)->get_angle()+30, 0);
        }
        {
            ObjectIterator other_it(bossvortexhitzone_3365_instances);
            effectvortexburst_3366_instances.clear_selection();
            for (ObjectIterator it(effectvortexburst_3366_instances); !it.end(); ++it) {
                if (other_it.end()) goto action_1798_64_0_end;
                ((Active*)*it)->move_back(*other_it);
                ++other_it;
            }
        }
        action_1798_64_0_end: ;
    }
    event_1798_64_end: ;
}
void Frames::event_func_14555()
{
    // event 1799_64
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_shade_beast_boss_shade_beast_main_1)) goto event_1799_64_end;
        bossvortexhitzone_3365_instances.clear_selection();
        for (ObjectIterator it(bossvortexhitzone_3365_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) > (0))) { it.deselect(); continue; }
        }
        if (!bossvortexhitzone_3365_instances.has_selection()) goto event_1799_64_end;
        for (ObjectIterator it(bossvortexhitzone_3365_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(2, -3);
        }
        FrameObject * single_instance_1799_64_0; single_instance_1799_64_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(bossvortexhitzone_3365_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectvortexburst_3366(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1799_64_0 == NULL)
                    single_instance_1799_64_0 = new_obj;
            }
        }
        if (single_instance_1799_64_0 == NULL) {
            single_instance_1799_64_0 = add_object(create_effectvortexburst_3366(0, 0), 0);
            single_instance_1799_64_0->destroy();
        }
    }
    event_1799_64_end: ;
}
void Frames::event_func_14556()
{
    // event 1800_64
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_shade_beast_boss_shade_beast_main_1)) goto event_1800_64_end;
        bossvortexhitzone_3365_instances.clear_selection();
        for (ObjectIterator it(bossvortexhitzone_3365_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) > (200))) { it.deselect(); continue; }
        }
        if (!bossvortexhitzone_3365_instances.has_selection()) goto event_1800_64_end;
        for (ObjectIterator it(bossvortexhitzone_3365_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_1800_64_end: ;
}
void Frames::event_func_14557()
{
    // event 1801_64
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_shade_beast_boss_shade_beast_main_1)) goto event_1801_64_end;
        bossdail_3375_instances.clear_selection();
        for (ObjectIterator it(bossdail_3375_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(2))) { it.deselect(); continue; }
        }
        if (!bossdail_3375_instances.has_selection()) goto event_1801_64_end;
        bossshadebeast_3373_instances.clear_selection();
        for (ObjectIterator it(bossshadebeast_3373_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) <= (-80))) { it.deselect(); continue; }
        }
        if (!bossshadebeast_3373_instances.has_selection()) goto event_1801_64_end;
        for (ObjectIterator it(bossdail_3375_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(2);
        }
    }
    event_1801_64_end: ;
}
void Frames::event_func_14558()
{
    // event 1802_64
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_shade_beast_boss_shade_beast_main_1)) goto event_1802_64_end;
        bossdail_3375_instances.clear_selection();
        for (ObjectIterator it(bossdail_3375_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(2))) { it.deselect(); continue; }
        }
        if (!bossdail_3375_instances.has_selection()) goto event_1802_64_end;
        bossshadebeast_3373_instances.clear_selection();
        for (ObjectIterator it(bossshadebeast_3373_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) > (-80))) { it.deselect(); continue; }
        }
        if (!bossshadebeast_3373_instances.has_selection()) goto event_1802_64_end;
        for (ObjectIterator it(bossdail_3375_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.disable(2);
        }
    }
    event_1802_64_end: ;
}
void Frames::event_func_14559()
{
    // event 1803_64
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_shade_beast_boss_shade_beast_main_1)) goto event_1803_64_end;
        bossvortexhitzone_3365_instances.clear_selection();
        player_406_instances.clear_selection();
        if (!check_overlap(bossvortexhitzone_3365_instances, player_406_instances)) goto event_1803_64_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(17)) == (0))) goto event_1803_64_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(4)) <= (0))) goto event_1803_64_end;
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(17, 1);
        ((Active*)get_instance(guilifebasemeter_130_instances))->alterables->values.add(1, 3);
        ((Active*)get_instance(playerothers_128_instances))->alterables->values.set(17, 60);
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->set_blend_color(make_color_int(200, 0, 255));
        }
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->set_blend_color(make_color_int(200, 0, 255));
        }
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->set_blend_color(make_color_int(200, 0, 255));
        }
        playerskincarolbike_399_instances.clear_selection();
        for (ObjectIterator it(playerskincarolbike_399_instances); !it.end(); ++it) {
            ((Active*)*it)->set_blend_color(make_color_int(200, 0, 255));
        }
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->set_blend_color(make_color_int(200, 0, 255));
        }
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->set_blend_color(make_color_int(200, 0, 255));
        }
        playerskinsashhair_434_instances.clear_selection();
        for (ObjectIterator it(playerskinsashhair_434_instances); !it.end(); ++it) {
            ((Active*)*it)->set_blend_color(make_color_int(200, 0, 255));
        }
        playerskincaroltail_461_instances.clear_selection();
        for (ObjectIterator it(playerskincaroltail_461_instances); !it.end(); ++it) {
            ((Active*)*it)->set_blend_color(make_color_int(200, 0, 255));
        }
        playerskinmillatail_398_instances.clear_selection();
        for (ObjectIterator it(playerskinmillatail_398_instances); !it.end(); ++it) {
            ((Active*)*it)->set_blend_color(make_color_int(200, 0, 255));
        }
    }
    event_1803_64_end: ;
}
void Frames::event_func_14560()
{
    // event 1804_64
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_shade_beast_boss_shade_beast_main_1)) goto event_1804_64_end;
        bossvortexhitzone_3365_instances.clear_selection();
        player_406_instances.clear_selection();
        if (!check_overlap(bossvortexhitzone_3365_instances, player_406_instances)) goto event_1804_64_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(3)) == (2))) goto event_1804_64_end;
        ((Active*)get_instance(playerothers_128_instances))->alterables->values.set(4, get_min(((Active*)get_instance(playerothers_128_instances))->alterables->values.get(4), 5));
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(1, 0);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(6, 0);
    }
    event_1804_64_end: ;
}
void Frames::event_func_14561()
{
    // event 1806_64
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_shade_beast_boss_shade_beast_main_1)) goto event_1806_64_end;
        bossdail_3375_instances.clear_selection();
        for (ObjectIterator it(bossdail_3375_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (0))) { it.deselect(); continue; }
        }
        if (!bossdail_3375_instances.has_selection()) goto event_1806_64_end;
        if (!((((Active*)get_instance(masterlevel_37_instances))->alterables->values.get(24)) == (1))) goto event_1806_64_end;
        for (ObjectIterator it(bossdail_3375_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(5, 1);
        }
    }
    event_1806_64_end: ;
}
void Frames::event_func_14562()
{
    // event 1807_64
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_shade_beast_boss_shade_beast_main_1)) goto event_1807_64_end;
        bossdail_3375_instances.clear_selection();
        for (ObjectIterator it(bossdail_3375_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(5)) > (60))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(4)) < (3))) { it.deselect(); continue; }
            if (((Active*)(*it))->test_animation(8)) { it.deselect(); continue; }
        }
        if (!bossdail_3375_instances.has_selection()) goto event_1807_64_end;
        for (ObjectIterator it(bossdail_3375_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(5, 0);
            ((Active*)*it)->alterables->values.set(3, 1);
            ((Active*)*it)->alterables->values.add(4, 1);
            ((Active*)*it)->force_animation(7);
            ((Active*)*it)->alterables->flags.disable(1);
            ((Active*)*it)->alterables->values.set(3, 1);
        }
    }
    event_1807_64_end: ;
}
void Frames::event_func_14563()
{
    // event 1808_64
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_shade_beast_boss_shade_beast_main_1)) goto event_1808_64_end;
        bossdail_3375_instances.clear_selection();
        for (ObjectIterator it(bossdail_3375_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(5)) > (80))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(4)) == (3))) { it.deselect(); continue; }
        }
        if (!bossdail_3375_instances.has_selection()) goto event_1808_64_end;
        if (once_condition_1808_64) goto event_1808_64_end;
        once_condition_1808_64 = true;
        media.play_id(SOUND_DAIL_HOWABOUTTHIS_352, -1, 1);
    }
    event_1808_64_end: ;
}
void Frames::event_func_14564()
{
    // event 1809_64
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_shade_beast_boss_shade_beast_main_1)) goto event_1809_64_end;
        bossdail_3375_instances.clear_selection();
        for (ObjectIterator it(bossdail_3375_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(5)) > (80))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(4)) == (3))) { it.deselect(); continue; }
            if (((Active*)(*it))->test_animation(8)) { it.deselect(); continue; }
        }
        if (!bossdail_3375_instances.has_selection()) goto event_1809_64_end;
        for (ObjectIterator it(bossdail_3375_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(5, -120);
            ((Active*)*it)->alterables->values.set(3, 2);
            ((Active*)*it)->alterables->values.add(4, 1);
            ((Active*)*it)->force_animation(7);
            ((Active*)*it)->alterables->flags.disable(1);
            ((Active*)*it)->alterables->values.set(3, 2);
        }
    }
    event_1809_64_end: ;
}
void Frames::event_func_14565()
{
    // event 1810_64
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_shade_beast_boss_shade_beast_main_1)) goto event_1810_64_end;
        bossdail_3375_instances.clear_selection();
        for (ObjectIterator it(bossdail_3375_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(5)) > (60))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(4)) > (3))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(4)) < (7))) { it.deselect(); continue; }
            if (((Active*)(*it))->test_animation(8)) { it.deselect(); continue; }
        }
        if (!bossdail_3375_instances.has_selection()) goto event_1810_64_end;
        for (ObjectIterator it(bossdail_3375_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(5, 0);
            ((Active*)*it)->alterables->values.set(3, 1);
            ((Active*)*it)->alterables->values.add(4, 1);
            ((Active*)*it)->force_animation(7);
            ((Active*)*it)->alterables->flags.disable(1);
            ((Active*)*it)->alterables->values.set(3, 1);
        }
    }
    event_1810_64_end: ;
}
void Frames::event_func_14566()
{
    // event 1811_64
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_shade_beast_boss_shade_beast_main_1)) goto event_1811_64_end;
        bossdail_3375_instances.clear_selection();
        for (ObjectIterator it(bossdail_3375_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(5)) > (120))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(4)) == (7))) { it.deselect(); continue; }
        }
        if (!bossdail_3375_instances.has_selection()) goto event_1811_64_end;
        if (!((((Active*)get_instance(bossdailspawnpoint_3372_instances))->get_x()) > (((Active*)get_instance(bossdailspawnpoint_3372_instances))->alterables->values.get(2)-50))) goto event_1811_64_end;
        if (!((((Active*)get_instance(bossdailspawnpoint_3372_instances))->get_x()) < (((Active*)get_instance(bossdailspawnpoint_3372_instances))->alterables->values.get(2)+50))) goto event_1811_64_end;
        for (ObjectIterator it(bossdail_3375_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(5, 0);
            ((Active*)*it)->alterables->values.set(3, 3);
            ((Active*)*it)->alterables->values.set(4, 0);
        }
        media.play_id(SOUND_SHADEBEAST_RUMBLE_349, -1, 1);
    }
    event_1811_64_end: ;
}
void Frames::event_func_14567()
{
    // event 1812_64
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_shade_beast_boss_shade_beast_main_1)) goto event_1812_64_end;
        bossdail_3375_instances.clear_selection();
        for (ObjectIterator it(bossdail_3375_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_frame()) == (7))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(1))) { it.deselect(); continue; }
        }
        if (!bossdail_3375_instances.has_selection()) goto event_1812_64_end;
        bossdailcardtrail_3367_instances.empty_selection();
        // select single: false false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_bossdailcardtrail_3367(77, -49), 3);
            bossdailcardtrail_3367_instances.add_back();
        }
        FrameObject * single_instance_1812_64_1; single_instance_1812_64_1 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(bossdail_3375_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_bossdailcardeffect_3368(parent->get_action_x() - parent->layer->off_x + 0, parent->get_action_y() - parent->layer->off_y + 0), parent->layer);
                if (single_instance_1812_64_1 == NULL)
                    single_instance_1812_64_1 = new_obj;
            }
        }
        if (single_instance_1812_64_1 == NULL) {
            single_instance_1812_64_1 = add_object(create_bossdailcardeffect_3368(0, 0), 0);
            single_instance_1812_64_1->destroy();
        }
        FrameObject * single_instance_1812_64_2; single_instance_1812_64_2 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(bossdail_3375_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_bossdailcard_3376(parent->get_action_x() - parent->layer->off_x + 0, parent->get_action_y() - parent->layer->off_y + 0), parent->layer);
                if (single_instance_1812_64_2 == NULL)
                    single_instance_1812_64_2 = new_obj;
            }
        }
        if (single_instance_1812_64_2 == NULL) {
            single_instance_1812_64_2 = add_object(create_bossdailcard_3376(0, 0), 0);
            single_instance_1812_64_2->destroy();
        }
        ((Active*)((Active*)single_instance_1812_64_2))->alterables->values.set(3, 8);
        ((Active*)((Active*)single_instance_1812_64_2))->alterables->values.set(9, ((Active*)get_single(bossdail_3375_instances, default_active_instance))->alterables->flags.get(2));
        ((Active*)((Active*)single_instance_1812_64_2))->alterables->values.set(7, ((Active*)get_single(bossdail_3375_instances, default_active_instance))->alterables->flags.get(2)*99);
        ((Active*)((Active*)single_instance_1812_64_2))->alterables->values.set(8, 270);
    }
    event_1812_64_end: ;
}
void Frames::event_func_14568()
{
    // event 1813_64
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_shade_beast_boss_shade_beast_main_1)) goto event_1813_64_end;
        bossdail_3375_instances.clear_selection();
        for (ObjectIterator it(bossdail_3375_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_frame()) == (7))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(1))) { it.deselect(); continue; }
        }
        if (!bossdail_3375_instances.has_selection()) goto event_1813_64_end;
        bossdailcardtrail_3367_instances.empty_selection();
        // select single: false false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_bossdailcardtrail_3367(77, -49), 3);
            bossdailcardtrail_3367_instances.add_back();
        }
        FrameObject * single_instance_1813_64_1; single_instance_1813_64_1 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(bossdail_3375_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_bossdailcardeffect_3368(parent->get_action_x() - parent->layer->off_x + -8, parent->get_action_y() - parent->layer->off_y + -2), parent->layer);
                if (single_instance_1813_64_1 == NULL)
                    single_instance_1813_64_1 = new_obj;
            }
        }
        if (single_instance_1813_64_1 == NULL) {
            single_instance_1813_64_1 = add_object(create_bossdailcardeffect_3368(0, 0), 0);
            single_instance_1813_64_1->destroy();
        }
        FrameObject * single_instance_1813_64_2; single_instance_1813_64_2 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(bossdail_3375_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_bossdailcard_3376(parent->get_action_x() - parent->layer->off_x + 0, parent->get_action_y() - parent->layer->off_y + 0), parent->layer);
                if (single_instance_1813_64_2 == NULL)
                    single_instance_1813_64_2 = new_obj;
            }
        }
        if (single_instance_1813_64_2 == NULL) {
            single_instance_1813_64_2 = add_object(create_bossdailcard_3376(0, 0), 0);
            single_instance_1813_64_2->destroy();
        }
        ((Active*)((Active*)single_instance_1813_64_2))->alterables->values.set(3, 8);
        ((Active*)((Active*)single_instance_1813_64_2))->alterables->values.set(2, -8);
        ((Active*)((Active*)single_instance_1813_64_2))->alterables->values.set(12, -45);
        ((Active*)((Active*)single_instance_1813_64_2))->alterables->values.set(9, ((Active*)get_single(bossdail_3375_instances, default_active_instance))->alterables->flags.get(2));
        ((Active*)((Active*)single_instance_1813_64_2))->alterables->values.set(7, ((Active*)get_single(bossdail_3375_instances, default_active_instance))->alterables->flags.get(2)*99);
        ((Active*)((Active*)single_instance_1813_64_2))->alterables->values.set(8, 225);
    }
    event_1813_64_end: ;
}
void Frames::event_func_14569()
{
    // event 1814_64
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_shade_beast_boss_shade_beast_main_1)) goto event_1814_64_end;
        bossdail_3375_instances.clear_selection();
        for (ObjectIterator it(bossdail_3375_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_frame()) == (7))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(1))) { it.deselect(); continue; }
        }
        if (!bossdail_3375_instances.has_selection()) goto event_1814_64_end;
        bossdailcardtrail_3367_instances.empty_selection();
        // select single: false false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_bossdailcardtrail_3367(77, -49), 3);
            bossdailcardtrail_3367_instances.add_back();
        }
        FrameObject * single_instance_1814_64_1; single_instance_1814_64_1 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(bossdail_3375_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_bossdailcardeffect_3368(parent->get_action_x() - parent->layer->off_x + 8, parent->get_action_y() - parent->layer->off_y + -2), parent->layer);
                if (single_instance_1814_64_1 == NULL)
                    single_instance_1814_64_1 = new_obj;
            }
        }
        if (single_instance_1814_64_1 == NULL) {
            single_instance_1814_64_1 = add_object(create_bossdailcardeffect_3368(0, 0), 0);
            single_instance_1814_64_1->destroy();
        }
        FrameObject * single_instance_1814_64_2; single_instance_1814_64_2 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(bossdail_3375_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_bossdailcard_3376(parent->get_action_x() - parent->layer->off_x + 0, parent->get_action_y() - parent->layer->off_y + 0), parent->layer);
                if (single_instance_1814_64_2 == NULL)
                    single_instance_1814_64_2 = new_obj;
            }
        }
        if (single_instance_1814_64_2 == NULL) {
            single_instance_1814_64_2 = add_object(create_bossdailcard_3376(0, 0), 0);
            single_instance_1814_64_2->destroy();
        }
        ((Active*)((Active*)single_instance_1814_64_2))->alterables->values.set(3, 8);
        ((Active*)((Active*)single_instance_1814_64_2))->alterables->values.set(2, 8);
        for (ObjectIterator it(bossdail_3375_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(1);
        }
        ((Active*)((Active*)single_instance_1814_64_2))->alterables->values.set(12, 45);
        ((Active*)((Active*)single_instance_1814_64_2))->alterables->values.set(9, ((Active*)get_single(bossdail_3375_instances, default_active_instance))->alterables->flags.get(2));
        ((Active*)((Active*)single_instance_1814_64_2))->alterables->values.set(7, ((Active*)get_single(bossdail_3375_instances, default_active_instance))->alterables->flags.get(2)*99);
        media.play_id(SOUND_SPADE_DRAW_71, -1, 1);
        ((Active*)((Active*)single_instance_1814_64_2))->alterables->values.set(8, 315);
    }
    event_1814_64_end: ;
}
void Frames::event_func_14570()
{
    // event 1815_64
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_shade_beast_boss_shade_beast_main_1)) goto event_1815_64_end;
        bossdail_3375_instances.clear_selection();
        for (ObjectIterator it(bossdail_3375_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (1))) { it.deselect(); continue; }
            if (((Active*)(*it))->test_animation(7)) { it.deselect(); continue; }
        }
        if (!bossdail_3375_instances.has_selection()) goto event_1815_64_end;
        for (ObjectIterator it(bossdail_3375_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, 0);
        }
    }
    event_1815_64_end: ;
}
void Frames::event_func_14571()
{
    // event 1816_64
    bool or_result_1816_64 = false;
    bool or_temp_result_1816_64_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_shade_beast_boss_shade_beast_main_1)) goto or_event_1816_64_0_end;
        bossdailcard_3376_instances.clear_selection();
        for (ObjectIterator it(bossdailcard_3376_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(9)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(7)) > (10))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(1))) { it.deselect(); continue; }
        }
        if (!bossdailcard_3376_instances.has_selection()) goto or_event_1816_64_0_end;
        or_result_1816_64 = true;
        or_temp_result_1816_64_0 = true;
    }
    or_event_1816_64_0_end: ;
    bossdailcard_3376_instances.clear_saved_selection();
    if (or_temp_result_1816_64_0) {
        bossdailcard_3376_instances.save_selection();
    }
    // event 1816_64
    bool or_temp_result_1816_64_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_shade_beast_boss_shade_beast_main_1)) goto or_event_1816_64_1_end;
        bossdailcard_3376_instances.clear_selection();
        for (ObjectIterator it(bossdailcard_3376_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(9)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(1)) > (((Active*)get_instance(bossdailspawnpoint_3372_instances, default_active_instance))->get_y()-160))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(1))) { it.deselect(); continue; }
        }
        if (!bossdailcard_3376_instances.has_selection()) goto or_event_1816_64_1_end;
        or_result_1816_64 = true;
        or_temp_result_1816_64_1 = true;
        or_event_1816_64_1_end: ;
        if (or_temp_result_1816_64_1) {
            bossdailcard_3376_instances.save_selection();
        }
        if (!or_result_1816_64) goto or_final_or_event_1816_64_1_end;
        bossdailcard_3376_instances.empty_selection();
        if (or_temp_result_1816_64_0 || or_temp_result_1816_64_1) {
            bossdailcard_3376_instances.restore_selection();
        }
        for (ObjectIterator it(bossdailcard_3376_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(2, 0);
            ((Active*)*it)->alterables->values.set(3, 0);
            ((Active*)*it)->alterables->values.add(9, 1);
            ((Active*)*it)->alterables->values.set(7, 0);
            ((Active*)*it)->alterables->values.set(6, 12);
        }
        media.play_id(SOUND_COMMON_ROLLING_2_7, -1, 1);
    }
    or_final_or_event_1816_64_1_end: ;
}
void Frames::event_func_14572()
{
    // event 1817_64
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_shade_beast_boss_shade_beast_main_1)) goto event_1817_64_end;
        bossdailcard_3376_instances.clear_selection();
        for (ObjectIterator it(bossdailcard_3376_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (0))) { it.deselect(); continue; }
        }
        if (!bossdailcard_3376_instances.has_selection()) goto event_1817_64_end;
        for (ObjectIterator it(bossdailcard_3376_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, ((Active*)*it)->get_x());
            ((Active*)*it)->alterables->values.set(1, ((Active*)*it)->get_y());
        }
    }
    event_1817_64_end: ;
}
void Frames::event_func_14573()
{
    // event 1818_64
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_shade_beast_boss_shade_beast_main_1)) goto event_1818_64_end;
        bossdailcard_3376_instances.clear_selection();
        for (ObjectIterator it(bossdailcard_3376_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->alterables->values.get(0));
            ((Active*)*it)->set_y(((Active*)*it)->alterables->values.get(1));
            ((Active*)*it)->alterables->values.add(0, ((Active*)*it)->alterables->values.get(2));
            ((Active*)*it)->alterables->values.add(1, ((Active*)*it)->alterables->values.get(3));
        }
        bossdailcardeffect_3368_instances.clear_selection();
        for (ObjectIterator it(bossdailcardeffect_3368_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_single(bossdailcard_3376_instances, it.current_index));
            if (parent == NULL) goto pos_end_1818_64_0;
            ((Active*)*it)->set_global_position(parent->get_x() + 0, parent->get_y() + 0);
            pos_end_1818_64_0: ;
        }
        for (ObjectIterator it(bossdailcardeffect_3368_instances); !it.end(); ++it) {
            ((Active*)*it)->set_scale(((Active*)get_single(bossdailcard_3376_instances, it.current_index, default_active_instance))->alterables->values.get(6)*0.1);
            ((Active*)*it)->set_angle(((Active*)get_single(bossdailcard_3376_instances, it.current_index, default_active_instance))->alterables->values.get(5), 0);
        }
        bossdailcardtrail_3367_instances.clear_selection();
        for (ObjectIterator it(bossdailcardtrail_3367_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, ((Active*)get_single(bossdailcard_3376_instances, it.current_index, default_active_instance))->alterables->values.get(9));
            ((Active*)*it)->alterables->values.set(1, ((Active*)get_single(bossdailcard_3376_instances, it.current_index, default_active_instance))->alterables->values.get(10));
            ((Active*)*it)->alterables->values.set(2, ((Active*)get_single(bossdailcard_3376_instances, it.current_index, default_active_instance))->alterables->values.get(11));
            ((Active*)*it)->alterables->values.set(3, ((Active*)get_single(bossdailcard_3376_instances, it.current_index, default_active_instance))->alterables->values.get(8));
            ((Active*)*it)->alterables->values.set(4, ((Active*)get_single(bossdailcard_3376_instances, it.current_index, default_active_instance))->get_x());
            ((Active*)*it)->alterables->values.set(5, ((Active*)get_single(bossdailcard_3376_instances, it.current_index, default_active_instance))->get_y());
        }
        for (ObjectIterator it(bossdailcardeffect_3368_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, ((Active*)get_single(bossdailcard_3376_instances, it.current_index, default_active_instance))->alterables->values.get(9));
        }
    }
    event_1818_64_end: ;
}
void Frames::event_func_14574()
{
    // event 1819_64
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_shade_beast_boss_shade_beast_main_1)) goto event_1819_64_end;
        bossdailcardtrail_3367_instances.clear_selection();
        for (ObjectIterator it(bossdailcardtrail_3367_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (2))) { it.deselect(); continue; }
        }
        if (!bossdailcardtrail_3367_instances.has_selection()) goto event_1819_64_end;
        for (ObjectIterator it(bossdailcardtrail_3367_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->alterables->values.get(1));
            ((Active*)*it)->set_y(((Active*)*it)->alterables->values.get(2));
            ((Active*)*it)->set_angle(((Active*)*it)->alterables->values.get(3), 0);
            ((Active*)*it)->set_x_scale(get_distance_int(((Active*)*it)->get_x(), ((Active*)*it)->get_y(), ((Active*)*it)->alterables->values.get(4), ((Active*)*it)->alterables->values.get(5))*0.01);
        }
    }
    event_1819_64_end: ;
}
void Frames::event_func_14575()
{
    // event 1820_64
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_shade_beast_boss_shade_beast_main_1)) goto event_1820_64_end;
        bossdailcardtrail_3367_instances.clear_selection();
        for (ObjectIterator it(bossdailcardtrail_3367_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (3))) { it.deselect(); continue; }
        }
        if (!bossdailcardtrail_3367_instances.has_selection()) goto event_1820_64_end;
        for (ObjectIterator it(bossdailcardtrail_3367_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->alterables->values.get(4));
            ((Active*)*it)->set_y(((Active*)*it)->alterables->values.get(5));
            ((Active*)*it)->set_angle(((Active*)*it)->alterables->values.get(3)+180, 0);
            ((Active*)*it)->set_x_scale(get_distance_int(((Active*)*it)->get_x(), ((Active*)*it)->get_y(), ((Active*)*it)->alterables->values.get(1), ((Active*)*it)->alterables->values.get(2))*0.01);
        }
    }
    event_1820_64_end: ;
}
void Frames::event_func_14576()
{
    // event 1821_64
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_shade_beast_boss_shade_beast_main_1)) goto event_1821_64_end;
        bossdailcard_3376_instances.clear_selection();
        for (ObjectIterator it(bossdailcard_3376_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(9)) == (0))) { it.deselect(); continue; }
        }
        if (!bossdailcard_3376_instances.has_selection()) goto event_1821_64_end;
        for (ObjectIterator it(bossdailcard_3376_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(7, 1);
        }
    }
    event_1821_64_end: ;
}
void Frames::event_func_14577()
{
    // event 1822_64
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_shade_beast_boss_shade_beast_main_1)) goto event_1822_64_end;
        bossdailcard_3376_instances.clear_selection();
        for (ObjectIterator it(bossdailcard_3376_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(9)) == (1))) { it.deselect(); continue; }
        }
        if (!bossdailcard_3376_instances.has_selection()) goto event_1822_64_end;
        for (ObjectIterator it(bossdailcard_3376_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(7, 1);
        }
    }
    event_1822_64_end: ;
}
void Frames::event_func_14578()
{
    // event 1823_64
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_shade_beast_boss_shade_beast_main_1)) goto event_1823_64_end;
        bossdailcard_3376_instances.clear_selection();
        for (ObjectIterator it(bossdailcard_3376_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(9)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(7)) < (10))) { it.deselect(); continue; }
        }
        if (!bossdailcard_3376_instances.has_selection()) goto event_1823_64_end;
        for (ObjectIterator it(bossdailcard_3376_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(6, get_max(((Active*)*it)->alterables->values.get(6)-2, 0));
        }
    }
    event_1823_64_end: ;
}
void Frames::event_func_14579()
{
    // event 1824_64
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_shade_beast_boss_shade_beast_main_1)) goto event_1824_64_end;
        bossdailcard_3376_instances.clear_selection();
        for (ObjectIterator it(bossdailcard_3376_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(9)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(7)) > (10))) { it.deselect(); continue; }
        }
        if (!bossdailcard_3376_instances.has_selection()) goto event_1824_64_end;
        for (ObjectIterator it(bossdailcard_3376_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(6, get_min(((Active*)*it)->alterables->values.get(6)+0.5, 10));
        }
    }
    event_1824_64_end: ;
}
void Frames::event_func_14580()
{
    // event 1825_64
    bool or_result_1825_64 = false;
    bool or_temp_result_1825_64_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_shade_beast_boss_shade_beast_main_1)) goto or_event_1825_64_0_end;
        bossdailcard_3376_instances.clear_selection();
        for (ObjectIterator it(bossdailcard_3376_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(9)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(7)) > (30))) { it.deselect(); continue; }
        }
        if (!bossdailcard_3376_instances.has_selection()) goto or_event_1825_64_0_end;
        or_result_1825_64 = true;
        or_temp_result_1825_64_0 = true;
    }
    or_event_1825_64_0_end: ;
    bossdailcard_3376_instances.clear_saved_selection();
    if (or_temp_result_1825_64_0) {
        bossdailcard_3376_instances.save_selection();
    }
    // event 1825_64
    bool or_temp_result_1825_64_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_shade_beast_boss_shade_beast_main_1)) goto or_event_1825_64_1_end;
        bossdailcard_3376_instances.clear_selection();
        for (ObjectIterator it(bossdailcard_3376_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(9)) > (1))) { it.deselect(); continue; }
        }
        if (!bossdailcard_3376_instances.has_selection()) goto or_event_1825_64_1_end;
        or_result_1825_64 = true;
        or_temp_result_1825_64_1 = true;
        or_event_1825_64_1_end: ;
        if (or_temp_result_1825_64_1) {
            bossdailcard_3376_instances.save_selection();
        }
        if (!or_result_1825_64) goto or_final_or_event_1825_64_1_end;
        bossdailcard_3376_instances.clear_selection();
        if (or_temp_result_1825_64_0 || or_temp_result_1825_64_1) {
            bossdailcard_3376_instances.restore_selection();
        }
        for (ObjectIterator it(bossdailcard_3376_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(5, (((Active*)*it)->alterables->values.get(5)+30)%MathHelper()%360);
        }
    }
    or_final_or_event_1825_64_1_end: ;
}
void Frames::event_func_14581()
{
    // event 1826_64
    bool or_result_1826_64 = false;
    bool or_temp_result_1826_64_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_shade_beast_boss_shade_beast_main_1)) goto or_event_1826_64_0_end;
        bossdailcard_3376_instances.clear_selection();
        for (ObjectIterator it(bossdailcard_3376_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(9)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(7)) > (40))) { it.deselect(); continue; }
            if (((Active*)(*it))->is_near_border(-40)) { it.deselect(); continue; }
        }
        if (!bossdailcard_3376_instances.has_selection()) goto or_event_1826_64_0_end;
        or_result_1826_64 = true;
        or_temp_result_1826_64_0 = true;
    }
    or_event_1826_64_0_end: ;
    bossdailcard_3376_instances.clear_saved_selection();
    if (or_temp_result_1826_64_0) {
        bossdailcard_3376_instances.save_selection();
    }
    // event 1826_64
    bool or_temp_result_1826_64_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_shade_beast_boss_shade_beast_main_1)) goto or_event_1826_64_1_end;
        bossdailcard_3376_instances.clear_selection();
        for (ObjectIterator it(bossdailcard_3376_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(9)) == (3))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(7)) > (20))) { it.deselect(); continue; }
            if (((Active*)(*it))->is_near_border(-40)) { it.deselect(); continue; }
        }
        if (!bossdailcard_3376_instances.has_selection()) goto or_event_1826_64_1_end;
        or_result_1826_64 = true;
        or_temp_result_1826_64_1 = true;
        or_event_1826_64_1_end: ;
        if (or_temp_result_1826_64_1) {
            bossdailcard_3376_instances.save_selection();
        }
        if (!or_result_1826_64) goto or_final_or_event_1826_64_1_end;
        bossdailcard_3376_instances.clear_selection();
        if (or_temp_result_1826_64_0 || or_temp_result_1826_64_1) {
            bossdailcard_3376_instances.restore_selection();
        }
        media.stop_sample(SOUND_DAIL_CARDSWIPE_447);
        media.play_id(SOUND_DAIL_CARDSWIPE_447, -1, 1);
    }
    or_final_or_event_1826_64_1_end: ;
}
