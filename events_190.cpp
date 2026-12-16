#include "events.h"
#include "framedata.h"
#include "lists.h"
#include "media.h"
#include "objects.h"
#include "bitarray.h"

void Frames::event_func_14953()
{
    // event 1779_66
    {
        if (!(group_main_engine_1)) goto event_1779_66_end;
        enemyelitespawner_3361_instances.clear_selection();
        for (ObjectIterator it(enemyelitespawner_3361_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) > (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(2)) == (3))) { it.deselect(); continue; }
        }
        if (!enemyelitespawner_3361_instances.has_selection()) goto event_1779_66_end;
        for (ObjectIterator it(enemyelitespawner_3361_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        FrameObject * single_instance_1779_66_0; single_instance_1779_66_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemyelitespawner_3361_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_enemyfirespitter_1401(parent->x + 0, parent->y + -15), parent->layer);
                if (single_instance_1779_66_0 == NULL)
                    single_instance_1779_66_0 = new_obj;
            }
        }
        if (single_instance_1779_66_0 == NULL) {
            single_instance_1779_66_0 = add_object(create_enemyfirespitter_1401(0, 0), 0);
            single_instance_1779_66_0->destroy();
        }
        ((Active*)((Active*)single_instance_1779_66_0))->move_back();
    }
    event_1779_66_end: ;
}
void Frames::event_func_14954()
{
    // event 1978_66
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_stage_clear_1)) goto event_1978_66_end;
        if (!((((Active*)get_instance(sign_368_instances))->alterables->values.get(1)) >= (150))) goto event_1978_66_end;
        if (not_always_1978_66 > loop_count) {
            not_always_1978_66 = loop_count + 2;
            goto event_1978_66_end;
        }
        not_always_1978_66 = loop_count + 2;
        if (!group_main_engine_level_specific_methods_stage_clear_score_count_end_of_level_1) {
            group_main_engine_level_specific_methods_stage_clear_score_count_end_of_level_1 = true;
        }
        ((Active*)get_instance(masterlevel_37_instances))->alterables->values.set(23, 1);
        ((Active*)get_instance(masterlevel_37_instances))->alterables->values.set(10, ((Active*)get_instance(masterlevel_37_instances))->alterables->values.get(25));
        ((Active*)get_instance(masterlevel_37_instances))->alterables->values.set(13, ((Active*)get_instance(masterlevel_37_instances))->alterables->values.get(25));
        ((Counter*)get_instance(totalcrystals_872_instances))->set(manager.score);
        ((Active*)get_instance(masterlevel_37_instances))->alterables->values.set(15, ((Active*)get_instance(masterlevel_37_instances))->alterables->values.get(9));
    }
    event_1978_66_end: ;
}
void Frames::event_func_14955()
{
    // event 1986_66
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_stage_clear_1)) goto event_1986_66_end;
        if (!((((Active*)get_instance(levelcardactclear3_867_instances))->get_frame()) == (4))) goto event_1986_66_end;
        if (not_always_1986_66 > loop_count) {
            not_always_1986_66 = loop_count + 2;
            goto event_1986_66_end;
        }
        not_always_1986_66 = loop_count + 2;
        media.play_id(SOUND_UI_SCOREDISPLAY_34, -1, 1);
        {
            FrameObject * parent = ((Active*)get_instance(levelcardactclear3_867_instances));
            if (parent == NULL) goto pos_end_1986_66_0;
            ((Counter*)get_instance(guitimerm2_382_instances))->set_global_position(parent->get_x() + 85, parent->get_y() + 40);
            pos_end_1986_66_0: ;
        }
        {
            FrameObject * parent = ((Active*)get_instance(levelcardactclear3_867_instances));
            if (parent == NULL) goto pos_end_1986_66_1;
            ((Counter*)get_instance(guitimerm_381_instances))->set_global_position(parent->get_x() + 95, parent->get_y() + 40);
            pos_end_1986_66_1: ;
        }
        {
            FrameObject * parent = ((Active*)get_instance(levelcardactclear3_867_instances));
            if (parent == NULL) goto pos_end_1986_66_2;
            ((Counter*)get_instance(guitimers2_380_instances))->set_global_position(parent->get_x() + 111, parent->get_y() + 40);
            pos_end_1986_66_2: ;
        }
        {
            FrameObject * parent = ((Active*)get_instance(levelcardactclear3_867_instances));
            if (parent == NULL) goto pos_end_1986_66_3;
            ((Counter*)get_instance(guitimers_379_instances))->set_global_position(parent->get_x() + 121, parent->get_y() + 40);
            pos_end_1986_66_3: ;
        }
        {
            FrameObject * parent = ((Active*)get_instance(levelcardactclear3_867_instances));
            if (parent == NULL) goto pos_end_1986_66_4;
            ((Counter*)get_instance(guitimermilli2_378_instances))->set_global_position(parent->get_x() + 138, parent->get_y() + 40);
            pos_end_1986_66_4: ;
        }
        {
            FrameObject * parent = ((Active*)get_instance(levelcardactclear3_867_instances));
            if (parent == NULL) goto pos_end_1986_66_5;
            ((Counter*)get_instance(guitimermilli_377_instances))->set_global_position(parent->get_x() + 148, parent->get_y() + 40);
            pos_end_1986_66_5: ;
        }
        ((Counter*)get_instance(guitimermilli_377_instances))->set_layer(((Active*)get_instance(levelcardactclear2_866_instances))->layer->index+1-1);
        ((Counter*)get_instance(guitimermilli2_378_instances))->set_layer(((Active*)get_instance(levelcardactclear2_866_instances))->layer->index+1-1);
        ((Counter*)get_instance(guitimers_379_instances))->set_layer(((Active*)get_instance(levelcardactclear2_866_instances))->layer->index+1-1);
        ((Counter*)get_instance(guitimers2_380_instances))->set_layer(((Active*)get_instance(levelcardactclear2_866_instances))->layer->index+1-1);
        ((Counter*)get_instance(guitimerm_381_instances))->set_layer(((Active*)get_instance(levelcardactclear2_866_instances))->layer->index+1-1);
        ((Counter*)get_instance(guitimerm2_382_instances))->set_layer(((Active*)get_instance(levelcardactclear2_866_instances))->layer->index+1-1);
        ((Counter*)get_instance(guitimermilli_377_instances))->set_visible(true);
        ((Counter*)get_instance(guitimermilli2_378_instances))->set_visible(true);
        ((Counter*)get_instance(guitimers_379_instances))->set_visible(true);
        ((Counter*)get_instance(guitimers2_380_instances))->set_visible(true);
        ((Counter*)get_instance(guitimerm_381_instances))->set_visible(true);
    }
    event_1986_66_end: ;
}
void Frames::event_func_14956()
{
    // event 2001_66
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_stage_clear_1 && group_main_engine_level_specific_methods_stage_clear_score_count_end_of_level_1)) goto event_2001_66_end;
        if (!((((Active*)get_instance(scorevalues_442_instances))->alterables->values.get(3)) == (150))) goto event_2001_66_end;
        ((Active*)get_instance(levelcardactclear4_864_instances))->set_visible(false);
        ((Active*)get_instance(levelcardactclear3_867_instances))->set_visible(false);
        ((Active*)get_instance(levelcardactclear2_866_instances))->set_visible(false);
        ((Active*)get_instance(levelcardactclear1_865_instances))->set_visible(false);
            group_main_engine_level_specific_methods_stage_clear_1 = false;
    
        levelcardintro3_778_instances.clear_selection();
        for (ObjectIterator it(levelcardintro3_778_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(5);
        }
        ((Counter*)get_instance(levelcardbonus1_868_instances))->set_visible(false);
        ((Counter*)get_instance(levelcardbonus2_869_instances))->set_visible(false);
        ((Counter*)get_instance(levelcardbonus3_870_instances))->set_visible(false);
        ((Counter*)get_instance(totalbonus_871_instances))->set_visible(false);
        ((Counter*)get_instance(totalcrystals_872_instances))->set_visible(false);
        ((Active*)get_instance(sign_368_instances))->alterables->values.set(1, 0);
        levelcardfade_480_instances.clear_selection();
        for (ObjectIterator it(levelcardfade_480_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
            ((Active*)*it)->alterables->values.set(0, 999);
        }
        ((Active*)get_instance(masterlevel_37_instances))->alterables->values.set(23, 0);
        ((Active*)get_instance(levelcardactclear1_865_instances))->alterables->flags.disable(0);
        ((Counter*)get_instance(guitimermilli_377_instances))->set_y(-99);
        ((Counter*)get_instance(guitimermilli2_378_instances))->set_y(-99);
        ((Counter*)get_instance(guitimers_379_instances))->set_y(-99);
        ((Counter*)get_instance(guitimers2_380_instances))->set_y(-99);
        ((Counter*)get_instance(guitimerm_381_instances))->set_y(-99);
        ((Counter*)get_instance(guitimerm2_382_instances))->set_y(-99);
        if (!group_main_engine_level_specific_methods_frame_transition_1) {
            group_main_engine_level_specific_methods_frame_transition_1 = true;
        }
        ((Active*)get_instance(playerothers_128_instances))->alterables->values.set(24, 0);
    }
    event_2001_66_end: ;
}
void Frames::event_func_14957()
{
    // event 2008_66
    {
        if (!(group_main_engine_1)) goto event_2008_66_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(23)) > (((Active*)get_instance(cameralimitbossleft_438_instances, default_active_instance))->get_x()+120))) goto event_2008_66_end;
        alarmlight_3492_instances.clear_selection();
        for (ObjectIterator it(alarmlight_3492_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(1))) { it.deselect(); continue; }
        }
        if (!alarmlight_3492_instances.has_selection()) goto event_2008_66_end;
        for (ObjectIterator it(alarmlight_3492_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(1);
            ((Active*)*it)->set_x_scale(43);
            ((Active*)*it)->set_y_scale(24);
            ((Active*)*it)->set_visible(true);
        }
        media.play_id(SOUND_COMMON_TBALARM2_310, -1, 1);
    }
    event_2008_66_end: ;
}
void Frames::event_func_14958()
{
    // event 2009_66
    {
        if (!(group_main_engine_1)) goto event_2009_66_end;
        alarmlight_3492_instances.clear_selection();
        for (ObjectIterator it(alarmlight_3492_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(1))) { it.deselect(); continue; }
        }
        if (!alarmlight_3492_instances.has_selection()) goto event_2009_66_end;
        for (ObjectIterator it(alarmlight_3492_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_alpha_coefficient(get_max(cos_deg(((Active*)*it)->alterables->values.get(0))*200+180, 0));
            ((Active*)*it)->alterables->values.set(0, (((Active*)*it)->alterables->values.get(0)+5)%MathHelper()%360);
        }
    }
    event_2009_66_end: ;
}
void Frames::event_func_14959()
{
    // event 2010_66
    {
        if (!(group_main_engine_1)) goto event_2010_66_end;
        alarmlight_3492_instances.clear_selection();
        for (ObjectIterator it(alarmlight_3492_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(0)) > (90))) { it.deselect(); continue; }
        }
        if (!alarmlight_3492_instances.has_selection()) goto event_2010_66_end;
        minibosspushbeamcannon_3490_instances.clear_selection();
        for (ObjectIterator it(minibosspushbeamcannon_3490_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(1))) { it.deselect(); continue; }
        }
        if (!minibosspushbeamcannon_3490_instances.has_selection()) goto event_2010_66_end;
        minibosspushbeam_3491_instances.clear_selection();
        for (ObjectIterator it(minibosspushbeam_3491_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(true);
        }
        for (ObjectIterator it(minibosspushbeamcannon_3490_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(1);
        }
        media.play_id(SOUND_COMMON_BUBBLESWEEP_169, -1, 1);
    }
    event_2010_66_end: ;
}
void Frames::event_func_14960()
{
    // event 2011_66
    {
        if (!(group_main_engine_1)) goto event_2011_66_end;
        minibosspushbeamcannon_3490_instances.clear_selection();
        for (ObjectIterator it(minibosspushbeamcannon_3490_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(1))) { it.deselect(); continue; }
        }
        if (!minibosspushbeamcannon_3490_instances.has_selection()) goto event_2011_66_end;
        for (ObjectIterator it(minibosspushbeamcannon_3490_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->get_x()+4+((Active*)*it)->alterables->values.get(0));
        }
        minibosspushbeam_3491_instances.clear_selection();
        for (ObjectIterator it(minibosspushbeam_3491_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)get_single(minibosspushbeamcannon_3490_instances, it.current_index, default_active_instance))->get_x());
        }
    }
    event_2011_66_end: ;
}
void Frames::event_func_14961()
{
    // event 2012_66
    {
        if (!(group_main_engine_1)) goto event_2012_66_end;
        minibosspushbeamcannon_3490_instances.clear_selection();
        for (ObjectIterator it(minibosspushbeamcannon_3490_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(1))) { it.deselect(); continue; }
        }
        if (!minibosspushbeamcannon_3490_instances.has_selection()) goto event_2012_66_end;
        player_406_instances.clear_selection();
        minibosspushbeam_3491_instances.clear_selection();
        if (!check_overlap(player_406_instances, minibosspushbeam_3491_instances)) goto event_2012_66_end;
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(23, get_max(((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(23), ((Active*)get_single(minibosspushbeam_3491_instances, default_active_instance))->get_x()+10));
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(1, get_max(((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(1), get_max(5, ((Active*)get_single(minibosspushbeamcannon_3490_instances, default_active_instance))->alterables->values.get(0))));
    }
    event_2012_66_end: ;
}
void Frames::event_func_14962()
{
    // event 2013_66
    {
        if (!(group_main_engine_1)) goto event_2013_66_end;
        minibosspushbeamcannon_3490_instances.clear_selection();
        for (ObjectIterator it(minibosspushbeamcannon_3490_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(1))) { it.deselect(); continue; }
        }
        if (!minibosspushbeamcannon_3490_instances.has_selection()) goto event_2013_66_end;
        minibosspushbeam_3491_instances.clear_selection();
        playercharactersensor_400_instances.clear_selection();
        if (!check_overlap(minibosspushbeam_3491_instances, playercharactersensor_400_instances)) goto event_2013_66_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(17)) == (0))) goto event_2013_66_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(4)) <= (0))) goto event_2013_66_end;
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(17, 1);
        ((Active*)get_instance(guilifebasemeter_130_instances))->alterables->values.add(1, 10);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.add(1, 5);
    }
    event_2013_66_end: ;
}
void Frames::event_func_14963()
{
    // event 2014_66
    {
        if (!(group_main_engine_1)) goto event_2014_66_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(23)) > (14400))) goto event_2014_66_end;
        if (!((((Active*)get_instance(masterlevel_37_instances))->alterables->values.get(24)) == (0))) goto event_2014_66_end;
        minibosspushbeamcannon_3490_instances.clear_selection();
        for (ObjectIterator it(minibosspushbeamcannon_3490_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_x()) >= (frame_left()+8))) { it.deselect(); continue; }
        }
        if (!minibosspushbeamcannon_3490_instances.has_selection()) goto event_2014_66_end;
        for (ObjectIterator it(minibosspushbeamcannon_3490_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(get_max(((Active*)*it)->get_x()+4, frame_left()+8));
        }
    }
    event_2014_66_end: ;
}
void Frames::event_func_14964()
{
    // event 2015_66
    {
        if (!(group_main_engine_1)) goto event_2015_66_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(23)) > (14400))) goto event_2015_66_end;
        if (!((((Active*)get_instance(masterlevel_37_instances))->alterables->values.get(24)) == (1))) goto event_2015_66_end;
        minibosspushbeamcannon_3490_instances.clear_selection();
        for (ObjectIterator it(minibosspushbeamcannon_3490_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(get_min(((Active*)*it)->get_x()+4, frame_left()+8));
        }
    }
    event_2015_66_end: ;
}
void Frames::event_func_14965()
{
    // event 2016_66
    {
        if (!(group_main_engine_1)) goto event_2016_66_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(23)) > (14400))) goto event_2016_66_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(3)) == (1))) goto event_2016_66_end;
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.add(1, 0.1);
    }
    event_2016_66_end: ;
}
void Frames::event_func_14966()
{
    // event 2017_66
    {
        if (!(group_main_engine_1)) goto event_2017_66_end;
        if (!((((TextBlitter*)get_instance(subtitletext_3449_instances))->alterables->values.get(0)) < (5))) goto event_2017_66_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(23)) > (13400))) goto event_2017_66_end;
        ((TextBlitter*)get_instance(subtitletext_3449_instances))->set_text(((Text*)get_instance(subtitledata_3448_instances))->get_paragraph(1));
        ((TextBlitter*)get_instance(subtitletext_3449_instances))->set_visible(true);
        ((TextBlitter*)get_instance(subtitletext_3449_instances))->alterables->values.set(0, 5);
        ((TextBlitter*)get_instance(subtitletext_3449_instances))->alterables->values.set(1, 0);
        media.play(str_data_voices_42+global_strings->get(11)+str_br_br_pa_03_ogg_230, 29-1);
        media.lock(29-1);
    }
    event_2017_66_end: ;
}
void Frames::event_func_14967()
{
    // event 2018_66
    {
        if (!(group_main_engine_1)) goto event_2018_66_end;
        if (!((((TextBlitter*)get_instance(subtitletext_3449_instances))->alterables->values.get(0)) == (5))) goto event_2018_66_end;
        ((TextBlitter*)get_instance(subtitletext_3449_instances))->alterables->values.add(1, 1);
    }
    event_2018_66_end: ;
}
void Frames::event_func_14968()
{
    // event 2019_66
    {
        if (!(group_main_engine_1)) goto event_2019_66_end;
        if (!((((TextBlitter*)get_instance(subtitletext_3449_instances))->alterables->values.get(0)) == (5))) goto event_2019_66_end;
        if (!((((TextBlitter*)get_instance(subtitletext_3449_instances))->alterables->values.get(1)) > (250))) goto event_2019_66_end;
        ((TextBlitter*)get_instance(subtitletext_3449_instances))->set_visible(false);
        ((TextBlitter*)get_instance(subtitletext_3449_instances))->alterables->values.add(0, 1);
        media.unlock(29-1);
    }
    event_2019_66_end: ;
}
void Frames::event_func_14969()
{
    // event 2022_66
    {
        if (!(group_main_engine_1)) goto event_2022_66_end;
        if (!(((Active*)get_instance(bosssyntaxvalues_3474_instances))->alterables->flags.is_off(3))) goto event_2022_66_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(23)) > (12575))) goto event_2022_66_end;
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(3, frame_top());
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(5, frame_top()+global_values->get(17));
        ((Active*)get_instance(bosssyntaxvalues_3474_instances))->alterables->flags.enable(3);
        ((SystemBox*)get_instance(levelparallaxtunnel2_3452_instances))->set_visible(true);
        ((SystemBox*)get_instance(levelparallaxtunnel1_3453_instances))->set_visible(true);
        ((SystemBox*)get_instance(levelparallaxpiece0_484_instances))->set_visible(false);
    }
    event_2022_66_end: ;
}
void Frames::event_func_14970()
{
    // event 2023_66
    {
        if (!(group_main_engine_1)) goto event_2023_66_end;
        if (!(((Active*)get_instance(bosssyntaxvalues_3474_instances))->alterables->flags.is_on(3))) goto event_2023_66_end;
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(3, get_min(((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(3)+2, ((Active*)get_instance(cameralimitbosstop_440_instances, default_active_instance))->get_y()));
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(5, get_max(((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(5)-2, ((Active*)get_instance(cameralimitbossbottom_437_instances, default_active_instance))->get_y()));
    }
    event_2023_66_end: ;
}
void Frames::event_func_14971()
{
    // event 2024_66
    {
        if (!(group_main_engine_1)) goto event_2024_66_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(23)) > (16380))) goto event_2024_66_end;
        if (once_condition_2024_66) goto event_2024_66_end;
        once_condition_2024_66 = true;
        if (!group_main_engine_scrolling_floor_1) {
            group_main_engine_scrolling_floor_1 = true;
        }
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(23, 200);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(0, 0);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(12, 3);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(4, global_values->get(16));
        levelcardfade_480_instances.empty_selection();
        // select single: false false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_levelcardfade_480(0, 0), 7);
            levelcardfade_480_instances.add_back();
        }
        for (ObjectIterator it(levelcardfade_480_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(8);
            ((Active*)*it)->set_x(frame_left());
            ((Active*)*it)->set_y(frame_top());
            ((Active*)*it)->set_x_scale(global_values->get(16));
            ((Active*)*it)->set_y_scale(global_values->get(17));
        }
        ((SystemBox*)get_instance(levelparallaxtunnel2_3452_instances))->alterables->values.set(6, -8);
        ((SystemBox*)get_instance(levelparallaxtunnel1_3453_instances))->alterables->values.set(6, -12);
        ((SystemBox*)get_instance(levelparallaxpiece11_984_instances))->alterables->values.set(6, -5);
        ((SystemBox*)get_instance(levelparallaxpiece7_782_instances))->alterables->values.set(6, -3);
        ((SystemBox*)get_instance(levelparallaxpiece1_485_instances))->alterables->values.set(6, -1);
        ((SystemBox*)get_instance(levelparallaxpiece10_783_instances))->alterables->values.set(6, -3);
        if (!group_main_engine_level_specific_methods_bosses_boss_morpher_1) {
            group_main_engine_level_specific_methods_bosses_boss_morpher_1 = true;
        }
        ((Active*)get_instance(masterlevel_37_instances))->alterables->values.set(24, 1);
        alarmlight_3492_instances.clear_selection();
        for (ObjectIterator it(alarmlight_3492_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        minibosspushbeamcannon_3490_instances.clear_selection();
        for (ObjectIterator it(minibosspushbeamcannon_3490_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(0);
            ((Active*)*it)->alterables->values.set(0, -4);
        }
        playerskincarolbike_399_instances.clear_selection();
        for (ObjectIterator it(playerskincarolbike_399_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(6);
        }
        queuemusic_232_instances.clear_selection();
        for (ObjectIterator it(queuemusic_232_instances); !it.end(); ++it) {
            ((ArrayObject*)*it)->clear();
        }
        functionmusic_231_instances.clear_selection();
        for (ObjectIterator it(functionmusic_231_instances); !it.end(); ++it) {
            ((ArrayObject*)*it)->set_string(str_stop_music_87);
            ((ArrayObject*)*it)->data.x_pos++;
            ((ArrayObject*)*it)->set_string(str_play_music_82+global_strings->get(4)+str_0_1_126);
            ((ArrayObject*)*it)->data.x_pos++;
        }
    }
    event_2024_66_end: ;
}
void Frames::event_func_14972()
{
    // event 2026_66
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_morpher_1)) goto event_2026_66_end;
        if (!((((Active*)get_instance(bosssyntaxvalues_3474_instances))->alterables->values.get(9)) < (12))) goto event_2026_66_end;
        levelcardfade_480_instances.clear_selection();
        for (ObjectIterator it(levelcardfade_480_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(get_min(((Active*)*it)->blend_color.get_semi_transparency()+2, 128));
        }
        for (ObjectIterator it(levelcardfade_480_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(0, 2);
        }
    }
    event_2026_66_end: ;
}
void Frames::event_func_14973()
{
    // event 2027_66
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_morpher_1)) goto event_2027_66_end;
        minibosspushbeamcannon_3490_instances.clear_selection();
        for (ObjectIterator it(minibosspushbeamcannon_3490_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(sin_deg(global_values->get_int(3))*16-8);
        }
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(23, get_min(((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(23), frame_right()));
    }
    event_2027_66_end: ;
}
void Frames::event_func_14974()
{
    // event 2028_66
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_morpher_1)) goto event_2028_66_end;
        if (!((((Active*)get_instance(bosssyntaxvalues_3474_instances))->alterables->values.get(9)) < (12))) goto event_2028_66_end;
        levelcardfade_480_instances.clear_selection();
        for (ObjectIterator it(levelcardfade_480_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) >= (128))) { it.deselect(); continue; }
        }
        if (!levelcardfade_480_instances.has_selection()) goto event_2028_66_end;
        for (ObjectIterator it(levelcardfade_480_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_2028_66_end: ;
}
void Frames::event_func_14975()
{
    // event 2029_66
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_morpher_1 && group_main_engine_level_specific_methods_bosses_boss_morpher_scrolling_floor_movement_1)) goto event_2029_66_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(11)) == (1))) goto event_2029_66_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(16)) == (-1))) goto event_2029_66_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(12)) != (8))) goto event_2029_66_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(12)) != (5))) goto event_2029_66_end;
        ((Active*)get_instance(playerskinsash_435_instances))->set_direction(0);
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(0);
        }
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(0);
        }
        playerskincarolbike_399_instances.clear_selection();
        for (ObjectIterator it(playerskincarolbike_399_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(0);
        }
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(0-((Active*)*it)->alterables->values.get(5));
        }
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(0+get_min(((Active*)*it)->alterables->values.get(0), 1));
        }
    }
    event_2029_66_end: ;
}
void Frames::event_func_14976()
{
    // event 2030_66
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_morpher_1 && group_main_engine_level_specific_methods_bosses_boss_morpher_scrolling_floor_movement_1)) goto event_2030_66_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(23)) > (frame_right()-24))) goto event_2030_66_end;
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(23, frame_right()-24);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(1, get_min(((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(1), 10));
    }
    event_2030_66_end: ;
}
void Frames::event_func_14977()
{
    // event 2031_66
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_morpher_1)) goto event_2031_66_end;
        bossmorpherorb1_3473_instances.clear_selection();
        for (ObjectIterator it(bossmorpherorb1_3473_instances); !it.end(); ++it) {
            ((Active*)*it)->set_angle(((Active*)*it)->get_angle()-20, 0);
        }
        bossmorpherorb2_3472_instances.clear_selection();
        for (ObjectIterator it(bossmorpherorb2_3472_instances); !it.end(); ++it) {
            ((Active*)*it)->set_angle(((Active*)*it)->get_angle()-20, 0);
        }
        ((Active*)get_instance(bosssyntaxvalues_3474_instances))->alterables->values.set(12, (((Active*)get_instance(bosssyntaxvalues_3474_instances))->alterables->values.get(12)+5)%MathHelper()%360);
        bossmorpherwheel1_3479_instances.clear_selection();
        for (ObjectIterator it(bossmorpherwheel1_3479_instances); !it.end(); ++it) {
            ((Active*)*it)->set_angle(((Active*)*it)->get_angle()-30, 0);
        }
        bossmorpherwheel2_3478_instances.clear_selection();
        for (ObjectIterator it(bossmorpherwheel2_3478_instances); !it.end(); ++it) {
            ((Active*)*it)->set_angle(((Active*)*it)->get_angle()-30, 0);
        }
        bossmorpherwheel3_3477_instances.clear_selection();
        for (ObjectIterator it(bossmorpherwheel3_3477_instances); !it.end(); ++it) {
            ((Active*)*it)->set_angle(((Active*)*it)->get_angle()-30, 0);
        }
        bossmorpherwheel4_3476_instances.clear_selection();
        for (ObjectIterator it(bossmorpherwheel4_3476_instances); !it.end(); ++it) {
            ((Active*)*it)->set_angle(((Active*)*it)->get_angle()-30, 0);
        }
        bossmorpherhead_3487_instances.clear_selection();
        for (ObjectIterator it(bossmorpherhead_3487_instances); !it.end(); ++it) {
            ((Active*)*it)->set_angle(0, 0);
        }
        bossmorpherbody_3486_instances.clear_selection();
        for (ObjectIterator it(bossmorpherbody_3486_instances); !it.end(); ++it) {
            ((Active*)*it)->set_angle(0, 0);
        }
        bossmorpherpelvis_3475_instances.clear_selection();
        for (ObjectIterator it(bossmorpherpelvis_3475_instances); !it.end(); ++it) {
            ((Active*)*it)->set_angle(0, 0);
        }
        bossmorphernode1_3485_instances.clear_selection();
        for (ObjectIterator it(bossmorphernode1_3485_instances); !it.end(); ++it) {
            ((Active*)*it)->set_angle(0, 0);
        }
        bossmorphernode2_3484_instances.clear_selection();
        for (ObjectIterator it(bossmorphernode2_3484_instances); !it.end(); ++it) {
            ((Active*)*it)->set_angle(0, 0);
        }
        bossmorphergrill1_3483_instances.clear_selection();
        for (ObjectIterator it(bossmorphergrill1_3483_instances); !it.end(); ++it) {
            ((Active*)*it)->set_angle(0, 0);
        }
        bossmorphergrill2_3482_instances.clear_selection();
        for (ObjectIterator it(bossmorphergrill2_3482_instances); !it.end(); ++it) {
            ((Active*)*it)->set_angle(0, 0);
        }
        bossmorphertube1_3480_instances.clear_selection();
        for (ObjectIterator it(bossmorphertube1_3480_instances); !it.end(); ++it) {
            ((Active*)*it)->set_angle(0, 0);
        }
        bossmorphertube2_3481_instances.clear_selection();
        for (ObjectIterator it(bossmorphertube2_3481_instances); !it.end(); ++it) {
            ((Active*)*it)->set_angle(0, 0);
        }
        for (ObjectIterator it(bossmorpherorb1_3473_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, 0);
        }
        for (ObjectIterator it(bossmorpherorb2_3472_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, 0);
        }
        for (ObjectIterator it(bossmorpherorb1_3473_instances); !it.end(); ++it) {
            ((Active*)*it)->move_back();
        }
        for (ObjectIterator it(bossmorpherorb2_3472_instances); !it.end(); ++it) {
            ((Active*)*it)->move_back();
        }
    }
    event_2031_66_end: ;
}
void Frames::event_func_14978()
{
    // event 2032_66
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_morpher_1)) goto event_2032_66_end;
        if (!((((Active*)get_instance(bosssyntaxvalues_3474_instances))->alterables->values.get(5)) < (1))) goto event_2032_66_end;
        if (!((((Active*)get_instance(bosssyntaxvalues_3474_instances))->alterables->values.get(6)) < (1))) goto event_2032_66_end;
        ((Active*)get_instance(bosssyntaxvalues_3474_instances))->alterables->values.set(11, ((Active*)get_instance(bosssyntaxvalues_3474_instances))->get_y()-56-((Active*)get_instance(bosssyntaxvalues_3474_instances))->alterables->values.get(1)*64-((Active*)get_instance(bosssyntaxvalues_3474_instances))->alterables->values.get(2)*40-((Active*)get_instance(bosssyntaxvalues_3474_instances))->alterables->values.get(3)*(32+get_abs(sin_deg(((Active*)get_instance(bosssyntaxvalues_3474_instances))->alterables->values.get(12))*64))-((Active*)get_instance(bosssyntaxvalues_3474_instances))->alterables->values.get(4)*32);
    }
    event_2032_66_end: ;
}
void Frames::event_func_14979()
{
    // event 2033_66
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_morpher_1)) goto event_2033_66_end;
        if (!(((Active*)get_instance(bosssyntaxvalues_3474_instances))->alterables->flags.is_off(6))) goto event_2033_66_end;
        bossmorpherhead_3487_instances.clear_selection();
        for (ObjectIterator it(bossmorpherhead_3487_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)get_instance(bosssyntaxvalues_3474_instances))->alterables->values.get(10));
            ((Active*)*it)->set_y(((Active*)get_instance(bosssyntaxvalues_3474_instances))->alterables->values.get(11));
        }
        bossmorpherpelvis_3475_instances.clear_selection();
        for (ObjectIterator it(bossmorpherpelvis_3475_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)get_instance(bosssyntaxvalues_3474_instances))->alterables->values.get(10));
            ((Active*)*it)->set_y(((Active*)get_instance(bosssyntaxvalues_3474_instances))->alterables->values.get(11));
        }
        bossmorpherbody_3486_instances.clear_selection();
        for (ObjectIterator it(bossmorpherbody_3486_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)get_instance(bosssyntaxvalues_3474_instances))->alterables->values.get(10));
            ((Active*)*it)->set_y(((Active*)get_instance(bosssyntaxvalues_3474_instances))->alterables->values.get(11));
        }
        bossmorphernode1_3485_instances.clear_selection();
        for (ObjectIterator it(bossmorphernode1_3485_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)get_instance(bosssyntaxvalues_3474_instances))->alterables->values.get(10));
            ((Active*)*it)->set_y(((Active*)get_instance(bosssyntaxvalues_3474_instances))->alterables->values.get(11));
        }
        bossmorphernode2_3484_instances.clear_selection();
        for (ObjectIterator it(bossmorphernode2_3484_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)get_instance(bosssyntaxvalues_3474_instances))->alterables->values.get(10));
            ((Active*)*it)->set_y(((Active*)get_instance(bosssyntaxvalues_3474_instances))->alterables->values.get(11));
        }
        bossmorphertube1_3480_instances.clear_selection();
        for (ObjectIterator it(bossmorphertube1_3480_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)get_instance(bosssyntaxvalues_3474_instances))->alterables->values.get(10));
            ((Active*)*it)->set_y(((Active*)get_instance(bosssyntaxvalues_3474_instances))->alterables->values.get(11));
        }
        bossmorphertube2_3481_instances.clear_selection();
        for (ObjectIterator it(bossmorphertube2_3481_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)get_instance(bosssyntaxvalues_3474_instances))->alterables->values.get(10));
            ((Active*)*it)->set_y(((Active*)get_instance(bosssyntaxvalues_3474_instances))->alterables->values.get(11));
        }
        bossmorpherorb1_3473_instances.clear_selection();
        for (ObjectIterator it(bossmorpherorb1_3473_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)get_instance(bosssyntaxvalues_3474_instances))->alterables->values.get(10));
            ((Active*)*it)->set_y(((Active*)get_instance(bosssyntaxvalues_3474_instances))->alterables->values.get(11));
        }
        bossmorpherorb2_3472_instances.clear_selection();
        for (ObjectIterator it(bossmorpherorb2_3472_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)get_instance(bosssyntaxvalues_3474_instances))->alterables->values.get(10));
            ((Active*)*it)->set_y(((Active*)get_instance(bosssyntaxvalues_3474_instances))->alterables->values.get(11));
        }
        for (ObjectIterator it(bossmorphertube1_3480_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(0);
        }
        for (ObjectIterator it(bossmorphertube2_3481_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(0);
        }
    }
    event_2033_66_end: ;
}
void Frames::event_func_14980()
{
    // event 2034_66
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_morpher_1)) goto event_2034_66_end;
        if (!((((Active*)get_instance(bosssyntaxvalues_3474_instances))->alterables->values.get(5)) < (1))) goto event_2034_66_end;
        if (!(((Active*)get_instance(bosssyntaxvalues_3474_instances))->alterables->flags.is_off(6))) goto event_2034_66_end;
        bossmorpherwheel1_3479_instances.clear_selection();
        for (ObjectIterator it(bossmorpherwheel1_3479_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)get_instance(bosssyntaxvalues_3474_instances))->alterables->values.get(10));
            ((Active*)*it)->set_y(((Active*)get_instance(bosssyntaxvalues_3474_instances))->alterables->values.get(11));
        }
        bossmorpherwheel2_3478_instances.clear_selection();
        for (ObjectIterator it(bossmorpherwheel2_3478_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)get_instance(bosssyntaxvalues_3474_instances))->alterables->values.get(10));
            ((Active*)*it)->set_y(((Active*)get_instance(bosssyntaxvalues_3474_instances))->alterables->values.get(11));
        }
        bossmorpherwheel3_3477_instances.clear_selection();
        for (ObjectIterator it(bossmorpherwheel3_3477_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)get_instance(bosssyntaxvalues_3474_instances))->alterables->values.get(10));
            ((Active*)*it)->set_y(((Active*)get_instance(bosssyntaxvalues_3474_instances))->alterables->values.get(11));
        }
        bossmorpherwheel4_3476_instances.clear_selection();
        for (ObjectIterator it(bossmorpherwheel4_3476_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)get_instance(bosssyntaxvalues_3474_instances))->alterables->values.get(10));
            ((Active*)*it)->set_y(((Active*)get_instance(bosssyntaxvalues_3474_instances))->alterables->values.get(11));
        }
        bossmorphergrill1_3483_instances.clear_selection();
        for (ObjectIterator it(bossmorphergrill1_3483_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)get_instance(bosssyntaxvalues_3474_instances))->alterables->values.get(10));
            ((Active*)*it)->set_y(((Active*)get_instance(bosssyntaxvalues_3474_instances))->alterables->values.get(11));
            ((Active*)*it)->set_direction(0);
        }
        bossmorphergrill2_3482_instances.clear_selection();
        for (ObjectIterator it(bossmorphergrill2_3482_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)get_instance(bosssyntaxvalues_3474_instances))->alterables->values.get(10));
            ((Active*)*it)->set_y(((Active*)get_instance(bosssyntaxvalues_3474_instances))->alterables->values.get(11));
            ((Active*)*it)->set_direction(0);
        }
    }
    event_2034_66_end: ;
}
void Frames::event_func_14981()
{
    // event 2035_66
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_morpher_1)) goto event_2035_66_end;
        if (!((((Active*)get_instance(bosssyntaxvalues_3474_instances))->alterables->values.get(0)) == (0))) goto event_2035_66_end;
        if (!((((Active*)get_instance(bosssyntaxvalues_3474_instances))->alterables->values.get(1)) == (0))) goto event_2035_66_end;
        if (!((((Active*)get_instance(bosssyntaxvalues_3474_instances))->alterables->values.get(2)) == (0))) goto event_2035_66_end;
        if (!((((Active*)get_instance(bosssyntaxvalues_3474_instances))->alterables->values.get(3)) == (0))) goto event_2035_66_end;
        if (!((((Active*)get_instance(bosssyntaxvalues_3474_instances))->alterables->values.get(4)) == (0))) goto event_2035_66_end;
        if (!((((Active*)get_instance(bosssyntaxvalues_3474_instances))->alterables->values.get(5)) == (0))) goto event_2035_66_end;
        if (!((((Active*)get_instance(bosssyntaxvalues_3474_instances))->alterables->values.get(6)) == (0))) goto event_2035_66_end;
        ((Active*)get_instance(bosssyntaxvalues_3474_instances))->alterables->values.set(12, 0);
    }
    event_2035_66_end: ;
}
void Frames::event_func_14982()
{
    // event 2036_66
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_morpher_1)) goto event_2036_66_end;
        if (!(((Active*)get_instance(bosssyntaxvalues_3474_instances))->alterables->flags.is_off(6))) goto event_2036_66_end;
        bossmorphernode1_3485_instances.clear_selection();
        for (ObjectIterator it(bossmorphernode1_3485_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->get_x()-52*((Active*)get_instance(bosssyntaxvalues_3474_instances))->alterables->values.get(0));
        }
        bossmorphernode2_3484_instances.clear_selection();
        for (ObjectIterator it(bossmorphernode2_3484_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->get_x()+52*((Active*)get_instance(bosssyntaxvalues_3474_instances))->alterables->values.get(0));
        }
        bossmorpherorb1_3473_instances.clear_selection();
        for (ObjectIterator it(bossmorpherorb1_3473_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->get_x()-32*((Active*)get_instance(bosssyntaxvalues_3474_instances))->alterables->values.get(0));
            ((Active*)*it)->set_y(((Active*)*it)->get_y()+8*((Active*)get_instance(bosssyntaxvalues_3474_instances))->alterables->values.get(0)+sin_deg(((Active*)get_instance(bosssyntaxvalues_3474_instances))->alterables->values.get(12)*20)*1.1*((Active*)get_instance(bosssyntaxvalues_3474_instances))->alterables->values.get(0));
        }
        bossmorpherorb2_3472_instances.clear_selection();
        for (ObjectIterator it(bossmorpherorb2_3472_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->get_x()+32*((Active*)get_instance(bosssyntaxvalues_3474_instances))->alterables->values.get(0));
            ((Active*)*it)->set_y(((Active*)*it)->get_y()+8*((Active*)get_instance(bosssyntaxvalues_3474_instances))->alterables->values.get(0)+sin_deg(((Active*)get_instance(bosssyntaxvalues_3474_instances))->alterables->values.get(12)*20)*1.1*((Active*)get_instance(bosssyntaxvalues_3474_instances))->alterables->values.get(0));
        }
        bossmorphertube1_3480_instances.clear_selection();
        for (ObjectIterator it(bossmorphertube1_3480_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->get_x()-16*((Active*)get_instance(bosssyntaxvalues_3474_instances))->alterables->values.get(0));
            ((Active*)*it)->set_y(((Active*)*it)->get_y()-16*((Active*)get_instance(bosssyntaxvalues_3474_instances))->alterables->values.get(0)+sin_deg(((Active*)get_instance(bosssyntaxvalues_3474_instances))->alterables->values.get(12)*20)*1.1*((Active*)get_instance(bosssyntaxvalues_3474_instances))->alterables->values.get(0));
        }
        bossmorphertube2_3481_instances.clear_selection();
        for (ObjectIterator it(bossmorphertube2_3481_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->get_x()+16*((Active*)get_instance(bosssyntaxvalues_3474_instances))->alterables->values.get(0));
            ((Active*)*it)->set_y(((Active*)*it)->get_y()-16*((Active*)get_instance(bosssyntaxvalues_3474_instances))->alterables->values.get(0)+sin_deg(((Active*)get_instance(bosssyntaxvalues_3474_instances))->alterables->values.get(12)*20)*1.1*((Active*)get_instance(bosssyntaxvalues_3474_instances))->alterables->values.get(0));
        }
        for (ObjectIterator it(bossmorphernode1_3485_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(((Active*)*it)->get_y()+sin_deg(((Active*)get_instance(bosssyntaxvalues_3474_instances))->alterables->values.get(12)*20)*1.1*((Active*)get_instance(bosssyntaxvalues_3474_instances))->alterables->values.get(0));
        }
        for (ObjectIterator it(bossmorphernode2_3484_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(((Active*)*it)->get_y()+sin_deg(((Active*)get_instance(bosssyntaxvalues_3474_instances))->alterables->values.get(12)*20)*1.1*((Active*)get_instance(bosssyntaxvalues_3474_instances))->alterables->values.get(0));
        }
        bossmorpherhead_3487_instances.clear_selection();
        for (ObjectIterator it(bossmorpherhead_3487_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(((Active*)*it)->get_y()+sin_deg(((Active*)get_instance(bosssyntaxvalues_3474_instances))->alterables->values.get(12)*20)*1.1*((Active*)get_instance(bosssyntaxvalues_3474_instances))->alterables->values.get(0));
        }
        bossmorpherbody_3486_instances.clear_selection();
        for (ObjectIterator it(bossmorpherbody_3486_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(((Active*)*it)->get_y()+sin_deg(((Active*)get_instance(bosssyntaxvalues_3474_instances))->alterables->values.get(12)*20)*1.1*((Active*)get_instance(bosssyntaxvalues_3474_instances))->alterables->values.get(0));
        }
        bossmorphergrill1_3483_instances.clear_selection();
        for (ObjectIterator it(bossmorphergrill1_3483_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->get_x()-24*((Active*)get_instance(bosssyntaxvalues_3474_instances))->alterables->values.get(0));
            ((Active*)*it)->set_y(((Active*)*it)->get_y()+32*((Active*)get_instance(bosssyntaxvalues_3474_instances))->alterables->values.get(0)+sin_deg(((Active*)get_instance(bosssyntaxvalues_3474_instances))->alterables->values.get(12)*20)*1.3*((Active*)get_instance(bosssyntaxvalues_3474_instances))->alterables->values.get(0));
        }
        bossmorphergrill2_3482_instances.clear_selection();
        for (ObjectIterator it(bossmorphergrill2_3482_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->get_x()+24*((Active*)get_instance(bosssyntaxvalues_3474_instances))->alterables->values.get(0));
            ((Active*)*it)->set_y(((Active*)*it)->get_y()+32*((Active*)get_instance(bosssyntaxvalues_3474_instances))->alterables->values.get(0)+sin_deg(((Active*)get_instance(bosssyntaxvalues_3474_instances))->alterables->values.get(12)*20)*1.3*((Active*)get_instance(bosssyntaxvalues_3474_instances))->alterables->values.get(0));
        }
        bossmorpherwheel1_3479_instances.clear_selection();
        for (ObjectIterator it(bossmorpherwheel1_3479_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->get_x()-36*((Active*)get_instance(bosssyntaxvalues_3474_instances))->alterables->values.get(0));
            ((Active*)*it)->set_y(((Active*)*it)->get_y()+44*((Active*)get_instance(bosssyntaxvalues_3474_instances))->alterables->values.get(0));
        }
        bossmorpherwheel2_3478_instances.clear_selection();
        for (ObjectIterator it(bossmorpherwheel2_3478_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->get_x()-12*((Active*)get_instance(bosssyntaxvalues_3474_instances))->alterables->values.get(0));
            ((Active*)*it)->set_y(((Active*)*it)->get_y()+44*((Active*)get_instance(bosssyntaxvalues_3474_instances))->alterables->values.get(0));
        }
        bossmorpherwheel3_3477_instances.clear_selection();
        for (ObjectIterator it(bossmorpherwheel3_3477_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->get_x()+12*((Active*)get_instance(bosssyntaxvalues_3474_instances))->alterables->values.get(0));
            ((Active*)*it)->set_y(((Active*)*it)->get_y()+44*((Active*)get_instance(bosssyntaxvalues_3474_instances))->alterables->values.get(0));
        }
        bossmorpherwheel4_3476_instances.clear_selection();
        for (ObjectIterator it(bossmorpherwheel4_3476_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->get_x()+36*((Active*)get_instance(bosssyntaxvalues_3474_instances))->alterables->values.get(0));
            ((Active*)*it)->set_y(((Active*)*it)->get_y()+44*((Active*)get_instance(bosssyntaxvalues_3474_instances))->alterables->values.get(0));
        }
    }
    event_2036_66_end: ;
}
void Frames::event_func_14983()
{
    // event 2037_66
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_morpher_1)) goto event_2037_66_end;
        if (!(((Active*)get_instance(bosssyntaxvalues_3474_instances))->alterables->flags.is_off(6))) goto event_2037_66_end;
        bossmorphernode1_3485_instances.clear_selection();
        for (ObjectIterator it(bossmorphernode1_3485_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->get_x()+52*((Active*)get_instance(bosssyntaxvalues_3474_instances))->alterables->values.get(1));
        }
        bossmorphernode2_3484_instances.clear_selection();
        for (ObjectIterator it(bossmorphernode2_3484_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->get_x()-52*((Active*)get_instance(bosssyntaxvalues_3474_instances))->alterables->values.get(1));
        }
        bossmorpherorb1_3473_instances.clear_selection();
        for (ObjectIterator it(bossmorpherorb1_3473_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->get_x()+32*((Active*)get_instance(bosssyntaxvalues_3474_instances))->alterables->values.get(1));
            ((Active*)*it)->set_y(((Active*)*it)->get_y()-8*((Active*)get_instance(bosssyntaxvalues_3474_instances))->alterables->values.get(1)+sin_deg(((Active*)get_instance(bosssyntaxvalues_3474_instances))->alterables->values.get(12)*20)*1.1*((Active*)get_instance(bosssyntaxvalues_3474_instances))->alterables->values.get(1));
        }
        bossmorpherorb2_3472_instances.clear_selection();
        for (ObjectIterator it(bossmorpherorb2_3472_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->get_x()-32*((Active*)get_instance(bosssyntaxvalues_3474_instances))->alterables->values.get(1));
            ((Active*)*it)->set_y(((Active*)*it)->get_y()-8*((Active*)get_instance(bosssyntaxvalues_3474_instances))->alterables->values.get(1)+sin_deg(((Active*)get_instance(bosssyntaxvalues_3474_instances))->alterables->values.get(12)*20)*1.1*((Active*)get_instance(bosssyntaxvalues_3474_instances))->alterables->values.get(1));
        }
        bossmorphertube1_3480_instances.clear_selection();
        for (ObjectIterator it(bossmorphertube1_3480_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->get_x()+16*((Active*)get_instance(bosssyntaxvalues_3474_instances))->alterables->values.get(1));
            ((Active*)*it)->set_y(((Active*)*it)->get_y()+16*((Active*)get_instance(bosssyntaxvalues_3474_instances))->alterables->values.get(1)+sin_deg(((Active*)get_instance(bosssyntaxvalues_3474_instances))->alterables->values.get(12)*20)*1.1*((Active*)get_instance(bosssyntaxvalues_3474_instances))->alterables->values.get(1));
        }
        bossmorphertube2_3481_instances.clear_selection();
        for (ObjectIterator it(bossmorphertube2_3481_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->get_x()-16*((Active*)get_instance(bosssyntaxvalues_3474_instances))->alterables->values.get(1));
            ((Active*)*it)->set_y(((Active*)*it)->get_y()+16*((Active*)get_instance(bosssyntaxvalues_3474_instances))->alterables->values.get(1)+sin_deg(((Active*)get_instance(bosssyntaxvalues_3474_instances))->alterables->values.get(12)*20)*1.1*((Active*)get_instance(bosssyntaxvalues_3474_instances))->alterables->values.get(1));
        }
        for (ObjectIterator it(bossmorphernode1_3485_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(((Active*)*it)->get_y()+sin_deg(((Active*)get_instance(bosssyntaxvalues_3474_instances))->alterables->values.get(12)*20)*1.1*((Active*)get_instance(bosssyntaxvalues_3474_instances))->alterables->values.get(1));
        }
        for (ObjectIterator it(bossmorphernode2_3484_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(((Active*)*it)->get_y()+sin_deg(((Active*)get_instance(bosssyntaxvalues_3474_instances))->alterables->values.get(12)*20)*1.1*((Active*)get_instance(bosssyntaxvalues_3474_instances))->alterables->values.get(1));
        }
        bossmorpherhead_3487_instances.clear_selection();
        for (ObjectIterator it(bossmorpherhead_3487_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(((Active*)*it)->get_y()+sin_deg(((Active*)get_instance(bosssyntaxvalues_3474_instances))->alterables->values.get(12)*20)*1.1*((Active*)get_instance(bosssyntaxvalues_3474_instances))->alterables->values.get(1));
        }
        bossmorpherbody_3486_instances.clear_selection();
        for (ObjectIterator it(bossmorpherbody_3486_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(((Active*)*it)->get_y()+sin_deg(((Active*)get_instance(bosssyntaxvalues_3474_instances))->alterables->values.get(12)*20)*1.1*((Active*)get_instance(bosssyntaxvalues_3474_instances))->alterables->values.get(1));
        }
        bossmorphergrill1_3483_instances.clear_selection();
        for (ObjectIterator it(bossmorphergrill1_3483_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->get_x()+24*((Active*)get_instance(bosssyntaxvalues_3474_instances))->alterables->values.get(1));
            ((Active*)*it)->set_y(((Active*)*it)->get_y()-32*((Active*)get_instance(bosssyntaxvalues_3474_instances))->alterables->values.get(1)+sin_deg(((Active*)get_instance(bosssyntaxvalues_3474_instances))->alterables->values.get(12)*20)*1.3*((Active*)get_instance(bosssyntaxvalues_3474_instances))->alterables->values.get(1));
        }
        bossmorphergrill2_3482_instances.clear_selection();
        for (ObjectIterator it(bossmorphergrill2_3482_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->get_x()-24*((Active*)get_instance(bosssyntaxvalues_3474_instances))->alterables->values.get(1));
            ((Active*)*it)->set_y(((Active*)*it)->get_y()-32*((Active*)get_instance(bosssyntaxvalues_3474_instances))->alterables->values.get(1)+sin_deg(((Active*)get_instance(bosssyntaxvalues_3474_instances))->alterables->values.get(12)*20)*1.3*((Active*)get_instance(bosssyntaxvalues_3474_instances))->alterables->values.get(1));
        }
        bossmorpherwheel1_3479_instances.clear_selection();
        for (ObjectIterator it(bossmorpherwheel1_3479_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->get_x()+36*((Active*)get_instance(bosssyntaxvalues_3474_instances))->alterables->values.get(1));
            ((Active*)*it)->set_y(((Active*)*it)->get_y()-44*((Active*)get_instance(bosssyntaxvalues_3474_instances))->alterables->values.get(1));
        }
        bossmorpherwheel2_3478_instances.clear_selection();
        for (ObjectIterator it(bossmorpherwheel2_3478_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->get_x()+12*((Active*)get_instance(bosssyntaxvalues_3474_instances))->alterables->values.get(1));
            ((Active*)*it)->set_y(((Active*)*it)->get_y()-44*((Active*)get_instance(bosssyntaxvalues_3474_instances))->alterables->values.get(1));
        }
        bossmorpherwheel3_3477_instances.clear_selection();
        for (ObjectIterator it(bossmorpherwheel3_3477_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->get_x()-12*((Active*)get_instance(bosssyntaxvalues_3474_instances))->alterables->values.get(1));
            ((Active*)*it)->set_y(((Active*)*it)->get_y()-44*((Active*)get_instance(bosssyntaxvalues_3474_instances))->alterables->values.get(1));
        }
        bossmorpherwheel4_3476_instances.clear_selection();
        for (ObjectIterator it(bossmorpherwheel4_3476_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->get_x()-36*((Active*)get_instance(bosssyntaxvalues_3474_instances))->alterables->values.get(1));
            ((Active*)*it)->set_y(((Active*)*it)->get_y()-44*((Active*)get_instance(bosssyntaxvalues_3474_instances))->alterables->values.get(1));
        }
        for (ObjectIterator it(bossmorpherbody_3486_instances); !it.end(); ++it) {
            ((Active*)*it)->set_angle(((Active*)*it)->get_angle()+180*((Active*)get_instance(bosssyntaxvalues_3474_instances))->alterables->values.get(1), 0);
        }
        for (ObjectIterator it(bossmorphernode1_3485_instances); !it.end(); ++it) {
            ((Active*)*it)->set_angle(((Active*)*it)->get_angle()+180*((Active*)get_instance(bosssyntaxvalues_3474_instances))->alterables->values.get(1), 0);
        }
        for (ObjectIterator it(bossmorphernode2_3484_instances); !it.end(); ++it) {
            ((Active*)*it)->set_angle(((Active*)*it)->get_angle()+180*((Active*)get_instance(bosssyntaxvalues_3474_instances))->alterables->values.get(1), 0);
        }
        for (ObjectIterator it(bossmorphergrill1_3483_instances); !it.end(); ++it) {
            ((Active*)*it)->set_angle(((Active*)*it)->get_angle()+180*((Active*)get_instance(bosssyntaxvalues_3474_instances))->alterables->values.get(1), 0);
        }
        for (ObjectIterator it(bossmorphergrill2_3482_instances); !it.end(); ++it) {
            ((Active*)*it)->set_angle(((Active*)*it)->get_angle()+180*((Active*)get_instance(bosssyntaxvalues_3474_instances))->alterables->values.get(1), 0);
        }
        for (ObjectIterator it(bossmorphertube1_3480_instances); !it.end(); ++it) {
            ((Active*)*it)->set_angle(((Active*)*it)->get_angle()+180*((Active*)get_instance(bosssyntaxvalues_3474_instances))->alterables->values.get(1), 0);
        }
        for (ObjectIterator it(bossmorphertube2_3481_instances); !it.end(); ++it) {
            ((Active*)*it)->set_angle(((Active*)*it)->get_angle()+180*((Active*)get_instance(bosssyntaxvalues_3474_instances))->alterables->values.get(1), 0);
        }
    }
    event_2037_66_end: ;
}
void Frames::event_func_14984()
{
    // event 2038_66
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_morpher_1)) goto event_2038_66_end;
        if (!(((Active*)get_instance(bosssyntaxvalues_3474_instances))->alterables->flags.is_off(6))) goto event_2038_66_end;
        bossmorpherorb1_3473_instances.clear_selection();
        for (ObjectIterator it(bossmorpherorb1_3473_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->get_x()-24*((Active*)get_instance(bosssyntaxvalues_3474_instances))->alterables->values.get(2));
            ((Active*)*it)->set_y(((Active*)*it)->get_y()+64*((Active*)get_instance(bosssyntaxvalues_3474_instances))->alterables->values.get(2));
        }
        bossmorpherorb2_3472_instances.clear_selection();
        for (ObjectIterator it(bossmorpherorb2_3472_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->get_x()+32*((Active*)get_instance(bosssyntaxvalues_3474_instances))->alterables->values.get(2));
            ((Active*)*it)->set_y(((Active*)*it)->get_y()+64*((Active*)get_instance(bosssyntaxvalues_3474_instances))->alterables->values.get(2));
        }
        bossmorphertube1_3480_instances.clear_selection();
        for (ObjectIterator it(bossmorphertube1_3480_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->get_x()+64*((Active*)get_instance(bosssyntaxvalues_3474_instances))->alterables->values.get(2));
            ((Active*)*it)->set_y(((Active*)*it)->get_y()+32*((Active*)get_instance(bosssyntaxvalues_3474_instances))->alterables->values.get(2)+sin_deg(((Active*)get_instance(bosssyntaxvalues_3474_instances))->alterables->values.get(12)*20)*1.1*((Active*)get_instance(bosssyntaxvalues_3474_instances))->alterables->values.get(2));
        }
        bossmorphertube2_3481_instances.clear_selection();
        for (ObjectIterator it(bossmorphertube2_3481_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->get_x()+80*((Active*)get_instance(bosssyntaxvalues_3474_instances))->alterables->values.get(2));
            ((Active*)*it)->set_y(((Active*)*it)->get_y()+56*((Active*)get_instance(bosssyntaxvalues_3474_instances))->alterables->values.get(2)+sin_deg(((Active*)get_instance(bosssyntaxvalues_3474_instances))->alterables->values.get(12)*20)*1.1*((Active*)get_instance(bosssyntaxvalues_3474_instances))->alterables->values.get(2));
        }
        bossmorpherhead_3487_instances.clear_selection();
        for (ObjectIterator it(bossmorpherhead_3487_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(((Active*)*it)->get_y()+sin_deg(((Active*)get_instance(bosssyntaxvalues_3474_instances))->alterables->values.get(12)*20)*1.1*((Active*)get_instance(bosssyntaxvalues_3474_instances))->alterables->values.get(2));
        }
        bossmorpherbody_3486_instances.clear_selection();
        for (ObjectIterator it(bossmorpherbody_3486_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(((Active*)*it)->get_y()+sin_deg(((Active*)get_instance(bosssyntaxvalues_3474_instances))->alterables->values.get(12)*20)*1.1*((Active*)get_instance(bosssyntaxvalues_3474_instances))->alterables->values.get(2));
        }
        bossmorphergrill1_3483_instances.clear_selection();
        for (ObjectIterator it(bossmorphergrill1_3483_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->get_x()+72*((Active*)get_instance(bosssyntaxvalues_3474_instances))->alterables->values.get(2));
            ((Active*)*it)->set_y(((Active*)*it)->get_y()+72*((Active*)get_instance(bosssyntaxvalues_3474_instances))->alterables->values.get(2)+sin_deg(((Active*)get_instance(bosssyntaxvalues_3474_instances))->alterables->values.get(12)*20)*1.3*((Active*)get_instance(bosssyntaxvalues_3474_instances))->alterables->values.get(2));
        }
        bossmorphergrill2_3482_instances.clear_selection();
        for (ObjectIterator it(bossmorphergrill2_3482_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->get_x()+96*((Active*)get_instance(bosssyntaxvalues_3474_instances))->alterables->values.get(2));
            ((Active*)*it)->set_y(((Active*)*it)->get_y()+72*((Active*)get_instance(bosssyntaxvalues_3474_instances))->alterables->values.get(2)+sin_deg(((Active*)get_instance(bosssyntaxvalues_3474_instances))->alterables->values.get(12)*20)*1.3*((Active*)get_instance(bosssyntaxvalues_3474_instances))->alterables->values.get(2));
        }
        bossmorpherwheel1_3479_instances.clear_selection();
        for (ObjectIterator it(bossmorpherwheel1_3479_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->get_x()-(24-cos_deg(((Active*)get_instance(bosssyntaxvalues_3474_instances))->alterables->values.get(12)*2)*12)*((Active*)get_instance(bosssyntaxvalues_3474_instances))->alterables->values.get(2));
            ((Active*)*it)->set_y(((Active*)*it)->get_y()+(64+sin_deg(((Active*)get_instance(bosssyntaxvalues_3474_instances))->alterables->values.get(12)*2)*12)*((Active*)get_instance(bosssyntaxvalues_3474_instances))->alterables->values.get(2));
        }
        bossmorpherwheel2_3478_instances.clear_selection();
        for (ObjectIterator it(bossmorpherwheel2_3478_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->get_x()+(32+cos_deg(((Active*)get_instance(bosssyntaxvalues_3474_instances))->alterables->values.get(12)*2)*12)*((Active*)get_instance(bosssyntaxvalues_3474_instances))->alterables->values.get(2));
            ((Active*)*it)->set_y(((Active*)*it)->get_y()+(64+sin_deg(((Active*)get_instance(bosssyntaxvalues_3474_instances))->alterables->values.get(12)*2)*12)*((Active*)get_instance(bosssyntaxvalues_3474_instances))->alterables->values.get(2));
        }
        bossmorpherwheel3_3477_instances.clear_selection();
        for (ObjectIterator it(bossmorpherwheel3_3477_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->get_x()+68*((Active*)get_instance(bosssyntaxvalues_3474_instances))->alterables->values.get(2));
            ((Active*)*it)->set_y(((Active*)*it)->get_y()+84*((Active*)get_instance(bosssyntaxvalues_3474_instances))->alterables->values.get(2));
        }
        bossmorpherwheel4_3476_instances.clear_selection();
        for (ObjectIterator it(bossmorpherwheel4_3476_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->get_x()+100*((Active*)get_instance(bosssyntaxvalues_3474_instances))->alterables->values.get(2));
            ((Active*)*it)->set_y(((Active*)*it)->get_y()+84*((Active*)get_instance(bosssyntaxvalues_3474_instances))->alterables->values.get(2));
        }
        bossmorphernode2_3484_instances.clear_selection();
        for (ObjectIterator it(bossmorphernode2_3484_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->get_x()+28*((Active*)get_instance(bosssyntaxvalues_3474_instances))->alterables->values.get(2));
            ((Active*)*it)->set_y(((Active*)*it)->get_y()+24*((Active*)get_instance(bosssyntaxvalues_3474_instances))->alterables->values.get(2)+sin_deg(((Active*)get_instance(bosssyntaxvalues_3474_instances))->alterables->values.get(12)*20)*1.1*((Active*)get_instance(bosssyntaxvalues_3474_instances))->alterables->values.get(2));
        }
        bossmorphernode1_3485_instances.clear_selection();
        for (ObjectIterator it(bossmorphernode1_3485_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->get_x()+(4+cos_deg(((Active*)get_instance(bosssyntaxvalues_3474_instances))->alterables->values.get(12)*2)*12)*((Active*)get_instance(bosssyntaxvalues_3474_instances))->alterables->values.get(2));
            ((Active*)*it)->set_y(((Active*)*it)->get_y()+(58+sin_deg(((Active*)get_instance(bosssyntaxvalues_3474_instances))->alterables->values.get(12)*2)*12)*((Active*)get_instance(bosssyntaxvalues_3474_instances))->alterables->values.get(2));
            ((Active*)*it)->set_angle(((Active*)*it)->get_angle()+90*((Active*)get_instance(bosssyntaxvalues_3474_instances))->alterables->values.get(2), 0);
        }
        bossmorpherpelvis_3475_instances.clear_selection();
        for (ObjectIterator it(bossmorpherpelvis_3475_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->get_x()-16*((Active*)get_instance(bosssyntaxvalues_3474_instances))->alterables->values.get(2));
            ((Active*)*it)->set_y(((Active*)*it)->get_y()+32*((Active*)get_instance(bosssyntaxvalues_3474_instances))->alterables->values.get(2)+sin_deg(((Active*)get_instance(bosssyntaxvalues_3474_instances))->alterables->values.get(12)*20)*1.1*((Active*)get_instance(bosssyntaxvalues_3474_instances))->alterables->values.get(2));
        }
    }
    event_2038_66_end: ;
}
void Frames::event_func_14985()
{
    // event 2039_66
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_morpher_1)) goto event_2039_66_end;
        if (!((((Active*)get_instance(bosssyntaxvalues_3474_instances))->alterables->values.get(2)) > (0))) goto event_2039_66_end;
        bossmorphergrill1_3483_instances.clear_selection();
        for (ObjectIterator it(bossmorphergrill1_3483_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(16);
        }
        bossmorphertube1_3480_instances.clear_selection();
        for (ObjectIterator it(bossmorphertube1_3480_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(16);
        }
        bossmorpherwheel1_3479_instances.clear_selection();
        for (ObjectIterator it(bossmorpherwheel1_3479_instances); !it.end(); ++it) {
            ((Active*)*it)->set_angle(270, 0);
        }
        bossmorpherwheel2_3478_instances.clear_selection();
        for (ObjectIterator it(bossmorpherwheel2_3478_instances); !it.end(); ++it) {
            ((Active*)*it)->set_angle(0, 0);
        }
    }
    event_2039_66_end: ;
}
void Frames::event_func_14986()
{
    // event 2040_66
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_morpher_1)) goto event_2040_66_end;
        if (!((((Active*)get_instance(bosssyntaxvalues_3474_instances))->alterables->values.get(2)) >= (1))) goto event_2040_66_end;
        bossmorpherorb1_3473_instances.clear_selection();
        for (ObjectIterator it(bossmorpherorb1_3473_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, 1);
        }
        bossmorpherorb2_3472_instances.clear_selection();
        for (ObjectIterator it(bossmorpherorb2_3472_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, 1);
        }
    }
    event_2040_66_end: ;
}
void Frames::event_func_14987()
{
    // event 2041_66
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_morpher_1)) goto event_2041_66_end;
        if (!(((Active*)get_instance(bosssyntaxvalues_3474_instances))->alterables->flags.is_off(6))) goto event_2041_66_end;
        bossmorphernode1_3485_instances.clear_selection();
        for (ObjectIterator it(bossmorphernode1_3485_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->get_x()-4*((Active*)get_instance(bosssyntaxvalues_3474_instances))->alterables->values.get(3));
            ((Active*)*it)->set_y(((Active*)*it)->get_y()+(80+sin_deg(((Active*)get_instance(bosssyntaxvalues_3474_instances))->alterables->values.get(12)*2)*16)*((Active*)get_instance(bosssyntaxvalues_3474_instances))->alterables->values.get(3));
        }
        bossmorphergrill1_3483_instances.clear_selection();
        for (ObjectIterator it(bossmorphergrill1_3483_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->get_x()-8*((Active*)get_instance(bosssyntaxvalues_3474_instances))->alterables->values.get(3));
            ((Active*)*it)->set_y(((Active*)*it)->get_y()+(56+sin_deg(((Active*)get_instance(bosssyntaxvalues_3474_instances))->alterables->values.get(12)*2)*8)*((Active*)get_instance(bosssyntaxvalues_3474_instances))->alterables->values.get(3));
        }
        bossmorpherwheel3_3477_instances.clear_selection();
        for (ObjectIterator it(bossmorpherwheel3_3477_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(((Active*)*it)->get_y()+44*((Active*)get_instance(bosssyntaxvalues_3474_instances))->alterables->values.get(3));
        }
        bossmorpherpelvis_3475_instances.clear_selection();
        for (ObjectIterator it(bossmorpherpelvis_3475_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(((Active*)*it)->get_y()+16*((Active*)get_instance(bosssyntaxvalues_3474_instances))->alterables->values.get(3));
        }
        bossmorpherwheel4_3476_instances.clear_selection();
        for (ObjectIterator it(bossmorpherwheel4_3476_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(((Active*)*it)->get_y()+(64+sin_deg(((Active*)get_instance(bosssyntaxvalues_3474_instances))->alterables->values.get(12)*2)*12)*((Active*)get_instance(bosssyntaxvalues_3474_instances))->alterables->values.get(3));
        }
        bossmorphernode2_3484_instances.clear_selection();
        for (ObjectIterator it(bossmorphernode2_3484_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->get_x()+4*((Active*)get_instance(bosssyntaxvalues_3474_instances))->alterables->values.get(3));
            ((Active*)*it)->set_y(((Active*)*it)->get_y()+(80+sin_deg(((Active*)get_instance(bosssyntaxvalues_3474_instances))->alterables->values.get(12)*2)*16)*((Active*)get_instance(bosssyntaxvalues_3474_instances))->alterables->values.get(3));
        }
        bossmorphergrill2_3482_instances.clear_selection();
        for (ObjectIterator it(bossmorphergrill2_3482_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->get_x()+8*((Active*)get_instance(bosssyntaxvalues_3474_instances))->alterables->values.get(3));
            ((Active*)*it)->set_y(((Active*)*it)->get_y()+(56+sin_deg(((Active*)get_instance(bosssyntaxvalues_3474_instances))->alterables->values.get(12)*2)*8)*((Active*)get_instance(bosssyntaxvalues_3474_instances))->alterables->values.get(3));
        }
    }
    event_2041_66_end: ;
}
void Frames::event_func_14988()
{
    // event 2042_66
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_morpher_1)) goto event_2042_66_end;
        if (!((((Active*)get_instance(bosssyntaxvalues_3474_instances))->alterables->values.get(4)) >= (1))) goto event_2042_66_end;
        bossmorpherorb1_3473_instances.clear_selection();
        for (ObjectIterator it(bossmorpherorb1_3473_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, 1);
        }
        bossmorpherorb2_3472_instances.clear_selection();
        for (ObjectIterator it(bossmorpherorb2_3472_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, 1);
        }
    }
    event_2042_66_end: ;
}
void Frames::event_func_14989()
{
    // event 2043_66
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_morpher_1)) goto event_2043_66_end;
        if (!(((Active*)get_instance(bosssyntaxvalues_3474_instances))->alterables->flags.is_off(6))) goto event_2043_66_end;
        bossmorpherbody_3486_instances.clear_selection();
        for (ObjectIterator it(bossmorpherbody_3486_instances); !it.end(); ++it) {
            ((Active*)*it)->set_angle(((Active*)*it)->get_angle()+270*((Active*)get_instance(bosssyntaxvalues_3474_instances))->alterables->values.get(4), 0);
        }
        bossmorpherpelvis_3475_instances.clear_selection();
        for (ObjectIterator it(bossmorpherpelvis_3475_instances); !it.end(); ++it) {
            ((Active*)*it)->set_angle(((Active*)*it)->get_angle()+270*((Active*)get_instance(bosssyntaxvalues_3474_instances))->alterables->values.get(4), 0);
            ((Active*)*it)->set_x(((Active*)*it)->get_x()+24*((Active*)get_instance(bosssyntaxvalues_3474_instances))->alterables->values.get(4)+sin_deg(((Active*)get_instance(bosssyntaxvalues_3474_instances))->alterables->values.get(12))*10*((Active*)get_instance(bosssyntaxvalues_3474_instances))->alterables->values.get(4));
        }
        bossmorphernode1_3485_instances.clear_selection();
        for (ObjectIterator it(bossmorphernode1_3485_instances); !it.end(); ++it) {
            ((Active*)*it)->set_angle(((Active*)*it)->get_angle()+270*((Active*)get_instance(bosssyntaxvalues_3474_instances))->alterables->values.get(4), 0);
            ((Active*)*it)->set_x(((Active*)*it)->get_x()-32*((Active*)get_instance(bosssyntaxvalues_3474_instances))->alterables->values.get(4)+sin_deg(((Active*)get_instance(bosssyntaxvalues_3474_instances))->alterables->values.get(12))*10*((Active*)get_instance(bosssyntaxvalues_3474_instances))->alterables->values.get(4));
            ((Active*)*it)->set_y(((Active*)*it)->get_y()-20*((Active*)get_instance(bosssyntaxvalues_3474_instances))->alterables->values.get(4));
        }
        bossmorphernode2_3484_instances.clear_selection();
        for (ObjectIterator it(bossmorphernode2_3484_instances); !it.end(); ++it) {
            ((Active*)*it)->set_angle(((Active*)*it)->get_angle()+270*((Active*)get_instance(bosssyntaxvalues_3474_instances))->alterables->values.get(4), 0);
            ((Active*)*it)->set_x(((Active*)*it)->get_x()-32*((Active*)get_instance(bosssyntaxvalues_3474_instances))->alterables->values.get(4)+sin_deg(((Active*)get_instance(bosssyntaxvalues_3474_instances))->alterables->values.get(12))*10*((Active*)get_instance(bosssyntaxvalues_3474_instances))->alterables->values.get(4));
            ((Active*)*it)->set_y(((Active*)*it)->get_y()+20*((Active*)get_instance(bosssyntaxvalues_3474_instances))->alterables->values.get(4));
        }
        bossmorphergrill2_3482_instances.clear_selection();
        for (ObjectIterator it(bossmorphergrill2_3482_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->get_x()-32*((Active*)get_instance(bosssyntaxvalues_3474_instances))->alterables->values.get(4)+sin_deg(((Active*)get_instance(bosssyntaxvalues_3474_instances))->alterables->values.get(12))*10*((Active*)get_instance(bosssyntaxvalues_3474_instances))->alterables->values.get(4));
            ((Active*)*it)->set_y(((Active*)*it)->get_y()+7*((Active*)get_instance(bosssyntaxvalues_3474_instances))->alterables->values.get(4));
        }
        bossmorphergrill1_3483_instances.clear_selection();
        for (ObjectIterator it(bossmorphergrill1_3483_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->get_x()-32*((Active*)get_instance(bosssyntaxvalues_3474_instances))->alterables->values.get(4)+sin_deg(((Active*)get_instance(bosssyntaxvalues_3474_instances))->alterables->values.get(12))*10*((Active*)get_instance(bosssyntaxvalues_3474_instances))->alterables->values.get(4));
            ((Active*)*it)->set_y(((Active*)*it)->get_y()-7*((Active*)get_instance(bosssyntaxvalues_3474_instances))->alterables->values.get(4));
        }
        bossmorphertube1_3480_instances.clear_selection();
        for (ObjectIterator it(bossmorphertube1_3480_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->get_x()+sin_deg(((Active*)get_instance(bosssyntaxvalues_3474_instances))->alterables->values.get(12))*14*((Active*)get_instance(bosssyntaxvalues_3474_instances))->alterables->values.get(4));
            ((Active*)*it)->set_y(((Active*)*it)->get_y()+40*((Active*)get_instance(bosssyntaxvalues_3474_instances))->alterables->values.get(4));
        }
        bossmorphertube2_3481_instances.clear_selection();
        for (ObjectIterator it(bossmorphertube2_3481_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->get_x()+sin_deg(((Active*)get_instance(bosssyntaxvalues_3474_instances))->alterables->values.get(12))*14*((Active*)get_instance(bosssyntaxvalues_3474_instances))->alterables->values.get(4));
            ((Active*)*it)->set_y(((Active*)*it)->get_y()-32*((Active*)get_instance(bosssyntaxvalues_3474_instances))->alterables->values.get(4));
        }
        bossmorpherwheel1_3479_instances.clear_selection();
        for (ObjectIterator it(bossmorpherwheel1_3479_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->get_x()-32*((Active*)get_instance(bosssyntaxvalues_3474_instances))->alterables->values.get(4)+sin_deg(((Active*)get_instance(bosssyntaxvalues_3474_instances))->alterables->values.get(12)-30)*10*((Active*)get_instance(bosssyntaxvalues_3474_instances))->alterables->values.get(4));
            ((Active*)*it)->set_y(((Active*)*it)->get_y()-40*((Active*)get_instance(bosssyntaxvalues_3474_instances))->alterables->values.get(4));
        }
        for (ObjectIterator it(bossmorphergrill2_3482_instances); !it.end(); ++it) {
            ((Active*)*it)->set_angle(((Active*)*it)->get_angle()+180*((Active*)get_instance(bosssyntaxvalues_3474_instances))->alterables->values.get(4), 0);
        }
        bossmorpherhead_3487_instances.clear_selection();
        for (ObjectIterator it(bossmorpherhead_3487_instances); !it.end(); ++it) {
            ((Active*)*it)->set_angle(((Active*)*it)->get_angle()-90*((Active*)get_instance(bosssyntaxvalues_3474_instances))->alterables->values.get(4), 0);
        }
        bossmorpherwheel2_3478_instances.clear_selection();
        for (ObjectIterator it(bossmorpherwheel2_3478_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->get_x()-32*((Active*)get_instance(bosssyntaxvalues_3474_instances))->alterables->values.get(4)+sin_deg(((Active*)get_instance(bosssyntaxvalues_3474_instances))->alterables->values.get(12)-30)*10*((Active*)get_instance(bosssyntaxvalues_3474_instances))->alterables->values.get(4));
            ((Active*)*it)->set_y(((Active*)*it)->get_y()+40*((Active*)get_instance(bosssyntaxvalues_3474_instances))->alterables->values.get(4));
        }
        bossmorpherwheel3_3477_instances.clear_selection();
        for (ObjectIterator it(bossmorpherwheel3_3477_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->get_x()-48*((Active*)get_instance(bosssyntaxvalues_3474_instances))->alterables->values.get(4)+sin_deg(((Active*)get_instance(bosssyntaxvalues_3474_instances))->alterables->values.get(12)-60)*10*((Active*)get_instance(bosssyntaxvalues_3474_instances))->alterables->values.get(4));
            ((Active*)*it)->set_y(((Active*)*it)->get_y()-52*((Active*)get_instance(bosssyntaxvalues_3474_instances))->alterables->values.get(4));
        }
        bossmorpherwheel4_3476_instances.clear_selection();
        for (ObjectIterator it(bossmorpherwheel4_3476_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->get_x()-48*((Active*)get_instance(bosssyntaxvalues_3474_instances))->alterables->values.get(4)+sin_deg(((Active*)get_instance(bosssyntaxvalues_3474_instances))->alterables->values.get(12)-60)*10*((Active*)get_instance(bosssyntaxvalues_3474_instances))->alterables->values.get(4));
            ((Active*)*it)->set_y(((Active*)*it)->get_y()+52*((Active*)get_instance(bosssyntaxvalues_3474_instances))->alterables->values.get(4));
        }
        bossmorpherorb1_3473_instances.clear_selection();
        for (ObjectIterator it(bossmorpherorb1_3473_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->get_x()-64*((Active*)get_instance(bosssyntaxvalues_3474_instances))->alterables->values.get(4)+sin_deg(((Active*)get_instance(bosssyntaxvalues_3474_instances))->alterables->values.get(12)-90)*10*((Active*)get_instance(bosssyntaxvalues_3474_instances))->alterables->values.get(4));
            ((Active*)*it)->set_y(((Active*)*it)->get_y()-56*((Active*)get_instance(bosssyntaxvalues_3474_instances))->alterables->values.get(4));
        }
        bossmorpherorb2_3472_instances.clear_selection();
        for (ObjectIterator it(bossmorpherorb2_3472_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->get_x()-64*((Active*)get_instance(bosssyntaxvalues_3474_instances))->alterables->values.get(4)+sin_deg(((Active*)get_instance(bosssyntaxvalues_3474_instances))->alterables->values.get(12)-90)*10*((Active*)get_instance(bosssyntaxvalues_3474_instances))->alterables->values.get(4));
            ((Active*)*it)->set_y(((Active*)*it)->get_y()+56*((Active*)get_instance(bosssyntaxvalues_3474_instances))->alterables->values.get(4));
        }
        for (ObjectIterator it(bossmorpherhead_3487_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->get_x()+sin_deg(((Active*)get_instance(bosssyntaxvalues_3474_instances))->alterables->values.get(12))*10*((Active*)get_instance(bosssyntaxvalues_3474_instances))->alterables->values.get(4));
        }
        for (ObjectIterator it(bossmorpherbody_3486_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->get_x()+sin_deg(((Active*)get_instance(bosssyntaxvalues_3474_instances))->alterables->values.get(12))*10*((Active*)get_instance(bosssyntaxvalues_3474_instances))->alterables->values.get(4));
        }
    }
    event_2043_66_end: ;
}
void Frames::event_func_14990()
{
    // event 2044_66
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_morpher_1)) goto event_2044_66_end;
        if (!((((Active*)get_instance(bosssyntaxvalues_3474_instances))->alterables->values.get(6)) >= (1))) goto event_2044_66_end;
        bossmorpherorb1_3473_instances.clear_selection();
        for (ObjectIterator it(bossmorpherorb1_3473_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, 1);
        }
        bossmorpherorb2_3472_instances.clear_selection();
        for (ObjectIterator it(bossmorpherorb2_3472_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, 1);
        }
    }
    event_2044_66_end: ;
}
void Frames::event_func_14991()
{
    // event 2045_66
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_morpher_1)) goto event_2045_66_end;
        if (!(((Active*)get_instance(bosssyntaxvalues_3474_instances))->alterables->flags.is_off(6))) goto event_2045_66_end;
        bossmorpherorb1_3473_instances.clear_selection();
        for (ObjectIterator it(bossmorpherorb1_3473_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->get_x()+cos_deg(((Active*)get_instance(bosssyntaxvalues_3474_instances))->alterables->values.get(12)*4)*16*((Active*)get_instance(bosssyntaxvalues_3474_instances))->alterables->values.get(6));
            ((Active*)*it)->set_y(((Active*)*it)->get_y()+sin_deg(((Active*)get_instance(bosssyntaxvalues_3474_instances))->alterables->values.get(12)*4)*16*((Active*)get_instance(bosssyntaxvalues_3474_instances))->alterables->values.get(6));
        }
        bossmorpherorb2_3472_instances.clear_selection();
        for (ObjectIterator it(bossmorpherorb2_3472_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->get_x()+cos_deg(((Active*)get_instance(bosssyntaxvalues_3474_instances))->alterables->values.get(12)*4+180)*16*((Active*)get_instance(bosssyntaxvalues_3474_instances))->alterables->values.get(6));
            ((Active*)*it)->set_y(((Active*)*it)->get_y()+sin_deg(((Active*)get_instance(bosssyntaxvalues_3474_instances))->alterables->values.get(12)*4+180)*16*((Active*)get_instance(bosssyntaxvalues_3474_instances))->alterables->values.get(6));
        }
        bossmorphergrill1_3483_instances.clear_selection();
        for (ObjectIterator it(bossmorphergrill1_3483_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->get_x()+cos_deg(((Active*)get_instance(bosssyntaxvalues_3474_instances))->alterables->values.get(12)*4+180)*32*((Active*)get_instance(bosssyntaxvalues_3474_instances))->alterables->values.get(6));
            ((Active*)*it)->set_y(((Active*)*it)->get_y()+sin_deg(((Active*)get_instance(bosssyntaxvalues_3474_instances))->alterables->values.get(12)*4+180)*32*((Active*)get_instance(bosssyntaxvalues_3474_instances))->alterables->values.get(6));
        }
        bossmorphergrill2_3482_instances.clear_selection();
        for (ObjectIterator it(bossmorphergrill2_3482_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->get_x()+cos_deg(((Active*)get_instance(bosssyntaxvalues_3474_instances))->alterables->values.get(12)*4)*32*((Active*)get_instance(bosssyntaxvalues_3474_instances))->alterables->values.get(6));
            ((Active*)*it)->set_y(((Active*)*it)->get_y()+sin_deg(((Active*)get_instance(bosssyntaxvalues_3474_instances))->alterables->values.get(12)*4)*32*((Active*)get_instance(bosssyntaxvalues_3474_instances))->alterables->values.get(6));
        }
        bossmorphertube1_3480_instances.clear_selection();
        for (ObjectIterator it(bossmorphertube1_3480_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->get_x()+cos_deg(((Active*)get_instance(bosssyntaxvalues_3474_instances))->alterables->values.get(12)*4+90)*32*((Active*)get_instance(bosssyntaxvalues_3474_instances))->alterables->values.get(6));
            ((Active*)*it)->set_y(((Active*)*it)->get_y()+sin_deg(((Active*)get_instance(bosssyntaxvalues_3474_instances))->alterables->values.get(12)*4+90)*32*((Active*)get_instance(bosssyntaxvalues_3474_instances))->alterables->values.get(6));
        }
        bossmorphertube2_3481_instances.clear_selection();
        for (ObjectIterator it(bossmorphertube2_3481_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->get_x()+cos_deg(((Active*)get_instance(bosssyntaxvalues_3474_instances))->alterables->values.get(12)*4+270)*32*((Active*)get_instance(bosssyntaxvalues_3474_instances))->alterables->values.get(6));
            ((Active*)*it)->set_y(((Active*)*it)->get_y()+sin_deg(((Active*)get_instance(bosssyntaxvalues_3474_instances))->alterables->values.get(12)*4+270)*32*((Active*)get_instance(bosssyntaxvalues_3474_instances))->alterables->values.get(6));
        }
    }
    event_2045_66_end: ;
}
void Frames::event_func_14992()
{
    // event 2046_66
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_morpher_1)) goto event_2046_66_end;
        bossmorphertube1_3480_instances.clear_selection();
        for (ObjectIterator it(bossmorphertube1_3480_instances); !it.end(); ++it) {
            ((Active*)*it)->set_angle(((Active*)*it)->get_angle()-(((Active*)get_instance(bosssyntaxvalues_3474_instances))->alterables->values.get(12)*4+225)*((Active*)get_instance(bosssyntaxvalues_3474_instances))->alterables->values.get(6), 0);
        }
        bossmorphertube2_3481_instances.clear_selection();
        for (ObjectIterator it(bossmorphertube2_3481_instances); !it.end(); ++it) {
            ((Active*)*it)->set_angle(((Active*)*it)->get_angle()-(((Active*)get_instance(bosssyntaxvalues_3474_instances))->alterables->values.get(12)*4+45)*((Active*)get_instance(bosssyntaxvalues_3474_instances))->alterables->values.get(6), 0);
        }
        bossmorphergrill2_3482_instances.clear_selection();
        for (ObjectIterator it(bossmorphergrill2_3482_instances); !it.end(); ++it) {
            ((Active*)*it)->set_angle(((Active*)*it)->get_angle()-(((Active*)get_instance(bosssyntaxvalues_3474_instances))->alterables->values.get(12)*4+135)*((Active*)get_instance(bosssyntaxvalues_3474_instances))->alterables->values.get(6), 0);
        }
        bossmorphergrill1_3483_instances.clear_selection();
        for (ObjectIterator it(bossmorphergrill1_3483_instances); !it.end(); ++it) {
            ((Active*)*it)->set_angle(((Active*)*it)->get_angle()-(((Active*)get_instance(bosssyntaxvalues_3474_instances))->alterables->values.get(12)*4-45)*((Active*)get_instance(bosssyntaxvalues_3474_instances))->alterables->values.get(6), 0);
        }
        bossmorpherorb2_3472_instances.clear_selection();
        for (ObjectIterator it(bossmorpherorb2_3472_instances); !it.end(); ++it) {
            ((Active*)*it)->set_angle(((Active*)*it)->get_angle()-((Active*)get_instance(bosssyntaxvalues_3474_instances))->alterables->values.get(12)*4*((Active*)get_instance(bosssyntaxvalues_3474_instances))->alterables->values.get(6), 0);
        }
        bossmorpherorb1_3473_instances.clear_selection();
        for (ObjectIterator it(bossmorpherorb1_3473_instances); !it.end(); ++it) {
            ((Active*)*it)->set_angle(((Active*)*it)->get_angle()-((Active*)get_instance(bosssyntaxvalues_3474_instances))->alterables->values.get(12)*4*((Active*)get_instance(bosssyntaxvalues_3474_instances))->alterables->values.get(6), 0);
        }
    }
    event_2046_66_end: ;
}
void Frames::event_func_14993()
{
    // event 2047_66
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_morpher_1)) goto event_2047_66_end;
        if (!((((Active*)get_instance(bosssyntaxvalues_3474_instances))->alterables->values.get(6)) > (0))) goto event_2047_66_end;
        bossmorphergrill2_3482_instances.clear_selection();
        for (ObjectIterator it(bossmorphergrill2_3482_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(16);
        }
        bossmorphertube2_3481_instances.clear_selection();
        for (ObjectIterator it(bossmorphertube2_3481_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(16);
        }
    }
    event_2047_66_end: ;
}
void Frames::event_func_14994()
{
    // event 2048_66
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_morpher_1)) goto event_2048_66_end;
        if (!((global_values->get_int(3)%MathHelper()%4) == (0))) goto event_2048_66_end;
        if (!((((Active*)get_instance(bosssyntaxvalues_3474_instances))->alterables->values.get(6)) >= (1))) goto event_2048_66_end;
        if (!((((Active*)get_instance(bosssyntaxvalues_3474_instances))->alterables->values.get(11)) >= (((Active*)get_instance(bosssyntaxvalues_3474_instances))->get_y()-57))) goto event_2048_66_end;
        if (!(((Active*)get_instance(bosssyntaxvalues_3474_instances))->alterables->flags.is_off(6))) goto event_2048_66_end;
        FrameObject * single_instance_2048_66_0; single_instance_2048_66_0 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(bosssyntaxvalues_3474_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsgroundspark_2040(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_2048_66_0 == NULL)
                    single_instance_2048_66_0 = new_obj;
            }
        }
        if (single_instance_2048_66_0 == NULL) {
            single_instance_2048_66_0 = add_object(create_effectsgroundspark_2040(0, 0), 0);
            single_instance_2048_66_0->destroy();
        }
        ((Active*)((Active*)single_instance_2048_66_0))->set_angle(165+5-randrange_event(11), 0);
        ((Active*)((Active*)single_instance_2048_66_0))->set_x(((Active*)get_instance(bossmorpherhead_3487_instances, default_active_instance))->get_x());
    }
    event_2048_66_end: ;
}
void Frames::event_func_14995()
{
    // event 2049_66
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_morpher_1)) goto event_2049_66_end;
        if (!((global_values->get_int(3)%MathHelper()%4) == (0))) goto event_2049_66_end;
        if (!((((Active*)get_instance(bosssyntaxvalues_3474_instances))->alterables->values.get(6)) >= (1))) goto event_2049_66_end;
        if (!((((Active*)get_instance(bosssyntaxvalues_3474_instances))->alterables->values.get(11)) <= (((Active*)get_instance(bosssyntaxvalues_3474_instances))->get_y()-119))) goto event_2049_66_end;
        if (!(((Active*)get_instance(bosssyntaxvalues_3474_instances))->alterables->flags.is_off(6))) goto event_2049_66_end;
        FrameObject * single_instance_2049_66_0; single_instance_2049_66_0 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(bosssyntaxvalues_3474_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsgroundspark_2040(parent->x + 0, parent->y + -176), parent->layer);
                if (single_instance_2049_66_0 == NULL)
                    single_instance_2049_66_0 = new_obj;
            }
        }
        if (single_instance_2049_66_0 == NULL) {
            single_instance_2049_66_0 = add_object(create_effectsgroundspark_2040(0, 0), 0);
            single_instance_2049_66_0->destroy();
        }
        ((Active*)((Active*)single_instance_2049_66_0))->set_angle(345+5-randrange_event(11), 0);
        ((Active*)((Active*)single_instance_2049_66_0))->set_x(((Active*)get_instance(bossmorpherhead_3487_instances, default_active_instance))->get_x());
    }
    event_2049_66_end: ;
}
void Frames::event_func_14996()
{
    // event 2050_66
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_morpher_1)) goto event_2050_66_end;
        bossmorpherorb1_3473_instances.clear_selection();
        for (ObjectIterator it(bossmorpherorb1_3473_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((Active*)*it)->alterables->values.get(0));
        }
        bossmorpherorb2_3472_instances.clear_selection();
        for (ObjectIterator it(bossmorpherorb2_3472_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((Active*)*it)->alterables->values.get(0));
        }
    }
    event_2050_66_end: ;
}
void Frames::event_func_14997()
{
    // event 2051_66
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_morpher_1 && group_main_engine_level_specific_methods_bosses_boss_morpher_attacks_1)) goto event_2051_66_end;
        if (!((((Active*)get_instance(bosssyntaxvalues_3474_instances))->alterables->values.get(0)) < (1))) goto event_2051_66_end;
        if (!((((Active*)get_instance(bosssyntaxvalues_3474_instances))->alterables->values.get(1)) < (1))) goto event_2051_66_end;
        bossmorpherbody_3486_instances.clear_selection();
        for (ObjectIterator it(bossmorpherbody_3486_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, 0);
        }
    }
    event_2051_66_end: ;
}
void Frames::event_func_14998()
{
    // event 2052_66
    bool or_result_2052_66 = false;
    bool or_temp_result_2052_66_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_morpher_1 && group_main_engine_level_specific_methods_bosses_boss_morpher_attacks_1)) goto or_event_2052_66_0_end;
        bosssyntaxvalues_3474_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxvalues_3474_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) >= (1))) { it.deselect(); continue; }
        }
        if (!bosssyntaxvalues_3474_instances.has_selection()) goto or_event_2052_66_0_end;
        or_result_2052_66 = true;
        or_temp_result_2052_66_0 = true;
    }
    or_event_2052_66_0_end: ;
    bosssyntaxvalues_3474_instances.clear_saved_selection();
    if (or_temp_result_2052_66_0) {
        bosssyntaxvalues_3474_instances.save_selection();
    }
    // event 2052_66
    bool or_temp_result_2052_66_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_morpher_1 && group_main_engine_level_specific_methods_bosses_boss_morpher_attacks_1)) goto or_event_2052_66_1_end;
        bosssyntaxvalues_3474_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxvalues_3474_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) >= (1))) { it.deselect(); continue; }
        }
        if (!bosssyntaxvalues_3474_instances.has_selection()) goto or_event_2052_66_1_end;
        or_result_2052_66 = true;
        or_temp_result_2052_66_1 = true;
        or_event_2052_66_1_end: ;
        if (or_temp_result_2052_66_1) {
            bosssyntaxvalues_3474_instances.save_selection();
        }
        if (!or_result_2052_66) goto or_final_or_event_2052_66_1_end;
        bosssyntaxvalues_3474_instances.empty_selection();
        if (or_temp_result_2052_66_0 || or_temp_result_2052_66_1) {
            bosssyntaxvalues_3474_instances.restore_selection();
        }
        bossmorpherbody_3486_instances.clear_selection();
        for (ObjectIterator it(bossmorpherbody_3486_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(1, 1);
        }
    }
    or_final_or_event_2052_66_1_end: ;
}
void Frames::event_func_14999()
{
    // event 2053_66
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_morpher_1 && group_main_engine_level_specific_methods_bosses_boss_morpher_attacks_1)) goto event_2053_66_end;
        bossmorpherbody_3486_instances.clear_selection();
        for (ObjectIterator it(bossmorpherbody_3486_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) == (10))) { it.deselect(); continue; }
        }
        if (!bossmorpherbody_3486_instances.has_selection()) goto event_2053_66_end;
        if (!((((Active*)get_instance(bosssyntaxvalues_3474_instances))->alterables->values.get(0)) >= (1))) goto event_2053_66_end;
        for (ObjectIterator it(bossmorpherbody_3486_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(1, 1);
        }
        enemyelitechargeglow_2523_instances.empty_selection();
        // select single: false true false
        bossmorphernode1_3485_instances.clear_selection();
        for (ObjectIterator p_it(bossmorphernode1_3485_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_enemyelitechargeglow_2523(parent->x + -4, parent->y + -16), parent->layer);
                enemyelitechargeglow_2523_instances.add_back();
            }
        }
        // select single: false true true
        bossmorphernode2_3484_instances.clear_selection();
        for (ObjectIterator p_it(bossmorphernode2_3484_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_enemyelitechargeglow_2523(parent->x + 4, parent->y + -16), parent->layer);
                enemyelitechargeglow_2523_instances.add_back();
            }
        }
    }
    event_2053_66_end: ;
}
void Frames::event_func_15000()
{
    // event 2054_66
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_morpher_1 && group_main_engine_level_specific_methods_bosses_boss_morpher_attacks_1)) goto event_2054_66_end;
        bossmorpherbody_3486_instances.clear_selection();
        for (ObjectIterator it(bossmorpherbody_3486_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) > (40))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(1)) < (120))) { it.deselect(); continue; }
        }
        if (!bossmorpherbody_3486_instances.has_selection()) goto event_2054_66_end;
        if (!((((Active*)get_single(bossmorpherbody_3486_instances, default_active_instance))->alterables->values.get(1)%MathHelper()%8) == (1))) goto event_2054_66_end;
        if (!((((Active*)get_instance(bosssyntaxvalues_3474_instances))->alterables->values.get(0)) >= (1))) goto event_2054_66_end;
        FrameObject * single_instance_2054_66_0; single_instance_2054_66_0 = NULL;
        // select single: true false false
        bossmorphernode1_3485_instances.clear_selection();
        for (ObjectIterator p_it(bossmorphernode1_3485_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_enemytrooperlaser_2524(parent->x + -4, parent->y + -48), parent->layer);
                if (single_instance_2054_66_0 == NULL)
                    single_instance_2054_66_0 = new_obj;
            }
        }
        if (single_instance_2054_66_0 == NULL) {
            single_instance_2054_66_0 = add_object(create_enemytrooperlaser_2524(0, 0), 0);
            single_instance_2054_66_0->destroy();
        }
        ((Active*)single_instance_2054_66_0)->move_back(((Active*)get_single(bossmorphernode1_3485_instances)));
        ((Active*)((Active*)single_instance_2054_66_0))->set_angle(90, 0);
        ((Active*)((Active*)single_instance_2054_66_0))->alterables->values.set(1, 270);
        ((Active*)((Active*)single_instance_2054_66_0))->alterables->values.set(0, 15);
        media.play_id(SOUND_COMMON_BLASTER9_192, -1, 1);
    }
    event_2054_66_end: ;
}
void Frames::event_func_15001()
{
    // event 2055_66
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_morpher_1 && group_main_engine_level_specific_methods_bosses_boss_morpher_attacks_1)) goto event_2055_66_end;
        bossmorpherbody_3486_instances.clear_selection();
        for (ObjectIterator it(bossmorpherbody_3486_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) > (40))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(1)) < (120))) { it.deselect(); continue; }
        }
        if (!bossmorpherbody_3486_instances.has_selection()) goto event_2055_66_end;
        if (!((((Active*)get_single(bossmorpherbody_3486_instances, default_active_instance))->alterables->values.get(1)%MathHelper()%8) == (5))) goto event_2055_66_end;
        if (!((((Active*)get_instance(bosssyntaxvalues_3474_instances))->alterables->values.get(0)) >= (1))) goto event_2055_66_end;
        FrameObject * single_instance_2055_66_0; single_instance_2055_66_0 = NULL;
        // select single: true false false
        bossmorphernode2_3484_instances.clear_selection();
        for (ObjectIterator p_it(bossmorphernode2_3484_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_enemytrooperlaser_2524(parent->x + 4, parent->y + -48), parent->layer);
                if (single_instance_2055_66_0 == NULL)
                    single_instance_2055_66_0 = new_obj;
            }
        }
        if (single_instance_2055_66_0 == NULL) {
            single_instance_2055_66_0 = add_object(create_enemytrooperlaser_2524(0, 0), 0);
            single_instance_2055_66_0->destroy();
        }
        ((Active*)single_instance_2055_66_0)->move_back(((Active*)get_single(bossmorphernode2_3484_instances)));
        ((Active*)((Active*)single_instance_2055_66_0))->set_angle(90, 0);
        ((Active*)((Active*)single_instance_2055_66_0))->alterables->values.set(1, 270);
        ((Active*)((Active*)single_instance_2055_66_0))->alterables->values.set(0, 15);
        media.play_id(SOUND_COMMON_BLASTER9_192, -1, 1);
    }
    event_2055_66_end: ;
}
void Frames::event_func_15002()
{
    // event 2056_66
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_morpher_1 && group_main_engine_level_specific_methods_bosses_boss_morpher_attacks_1)) goto event_2056_66_end;
        bossmorpherbody_3486_instances.clear_selection();
        for (ObjectIterator it(bossmorpherbody_3486_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) == (10))) { it.deselect(); continue; }
        }
        if (!bossmorpherbody_3486_instances.has_selection()) goto event_2056_66_end;
        if (!((((Active*)get_instance(bosssyntaxvalues_3474_instances))->alterables->values.get(1)) >= (1))) goto event_2056_66_end;
        for (ObjectIterator it(bossmorpherbody_3486_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(1, 1);
        }
        enemyelitechargeglow_2523_instances.empty_selection();
        // select single: false true false
        bossmorphernode1_3485_instances.clear_selection();
        for (ObjectIterator p_it(bossmorphernode1_3485_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_enemyelitechargeglow_2523(parent->x + 4, parent->y + 16), parent->layer);
                enemyelitechargeglow_2523_instances.add_back();
            }
        }
        // select single: false true true
        bossmorphernode2_3484_instances.clear_selection();
        for (ObjectIterator p_it(bossmorphernode2_3484_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_enemyelitechargeglow_2523(parent->x + -4, parent->y + 16), parent->layer);
                enemyelitechargeglow_2523_instances.add_back();
            }
        }
    }
    event_2056_66_end: ;
}
void Frames::event_func_15003()
{
    // event 2057_66
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_morpher_1 && group_main_engine_level_specific_methods_bosses_boss_morpher_attacks_1)) goto event_2057_66_end;
        bossmorpherbody_3486_instances.clear_selection();
        for (ObjectIterator it(bossmorpherbody_3486_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) > (40))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(1)) < (120))) { it.deselect(); continue; }
        }
        if (!bossmorpherbody_3486_instances.has_selection()) goto event_2057_66_end;
        if (!((((Active*)get_single(bossmorpherbody_3486_instances, default_active_instance))->alterables->values.get(1)%MathHelper()%8) == (1))) goto event_2057_66_end;
        if (!((((Active*)get_instance(bosssyntaxvalues_3474_instances))->alterables->values.get(1)) >= (1))) goto event_2057_66_end;
        FrameObject * single_instance_2057_66_0; single_instance_2057_66_0 = NULL;
        // select single: true false false
        bossmorphernode1_3485_instances.clear_selection();
        for (ObjectIterator p_it(bossmorphernode1_3485_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_enemytrooperlaser_2524(parent->x + 4, parent->y + 48), parent->layer);
                if (single_instance_2057_66_0 == NULL)
                    single_instance_2057_66_0 = new_obj;
            }
        }
        if (single_instance_2057_66_0 == NULL) {
            single_instance_2057_66_0 = add_object(create_enemytrooperlaser_2524(0, 0), 0);
            single_instance_2057_66_0->destroy();
        }
        ((Active*)single_instance_2057_66_0)->move_back(((Active*)get_single(bossmorphernode1_3485_instances)));
        ((Active*)((Active*)single_instance_2057_66_0))->set_angle(90, 0);
        ((Active*)((Active*)single_instance_2057_66_0))->alterables->values.set(1, 90);
        ((Active*)((Active*)single_instance_2057_66_0))->alterables->values.set(0, 15);
        media.play_id(SOUND_COMMON_BLASTER9_192, -1, 1);
    }
    event_2057_66_end: ;
}
void Frames::event_func_15004()
{
    // event 2058_66
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_morpher_1 && group_main_engine_level_specific_methods_bosses_boss_morpher_attacks_1)) goto event_2058_66_end;
        bossmorpherbody_3486_instances.clear_selection();
        for (ObjectIterator it(bossmorpherbody_3486_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) > (40))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(1)) < (120))) { it.deselect(); continue; }
        }
        if (!bossmorpherbody_3486_instances.has_selection()) goto event_2058_66_end;
        if (!((((Active*)get_single(bossmorpherbody_3486_instances, default_active_instance))->alterables->values.get(1)%MathHelper()%8) == (5))) goto event_2058_66_end;
        if (!((((Active*)get_instance(bosssyntaxvalues_3474_instances))->alterables->values.get(1)) >= (1))) goto event_2058_66_end;
        FrameObject * single_instance_2058_66_0; single_instance_2058_66_0 = NULL;
        // select single: true false false
        bossmorphernode2_3484_instances.clear_selection();
        for (ObjectIterator p_it(bossmorphernode2_3484_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_enemytrooperlaser_2524(parent->x + -4, parent->y + 48), parent->layer);
                if (single_instance_2058_66_0 == NULL)
                    single_instance_2058_66_0 = new_obj;
            }
        }
        if (single_instance_2058_66_0 == NULL) {
            single_instance_2058_66_0 = add_object(create_enemytrooperlaser_2524(0, 0), 0);
            single_instance_2058_66_0->destroy();
        }
        ((Active*)single_instance_2058_66_0)->move_back(((Active*)get_single(bossmorphernode2_3484_instances)));
        ((Active*)((Active*)single_instance_2058_66_0))->set_angle(90, 0);
        ((Active*)((Active*)single_instance_2058_66_0))->alterables->values.set(1, 90);
        ((Active*)((Active*)single_instance_2058_66_0))->alterables->values.set(0, 15);
        media.play_id(SOUND_COMMON_BLASTER9_192, -1, 1);
    }
    event_2058_66_end: ;
}
void Frames::event_func_15005()
{
    // event 2059_66
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_morpher_1 && group_main_engine_level_specific_methods_bosses_boss_morpher_attacks_1)) goto event_2059_66_end;
        enemytrooperlaser_2524_instances.clear_selection();
        for (ObjectIterator it(enemytrooperlaser_2524_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(4)) > (3))) { it.deselect(); continue; }
        }
        if (!enemytrooperlaser_2524_instances.has_selection()) goto event_2059_66_end;
        qualifier_7.clear_selection();
        if (!check_overlap(enemytrooperlaser_2524_instances, qualifier_7)) goto event_2059_66_end;
        for (ObjectIterator it(enemytrooperlaser_2524_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        FrameObject * single_instance_2059_66_0; single_instance_2059_66_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemytrooperlaser_2524_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectswhiteburst_5(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_2059_66_0 == NULL)
                    single_instance_2059_66_0 = new_obj;
            }
        }
        if (single_instance_2059_66_0 == NULL) {
            single_instance_2059_66_0 = add_object(create_effectswhiteburst_5(0, 0), 0);
            single_instance_2059_66_0->destroy();
        }
    }
    event_2059_66_end: ;
}
void Frames::event_func_15006()
{
    // event 2060_66
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_morpher_1 && group_main_engine_level_specific_methods_bosses_boss_morpher_attacks_1)) goto event_2060_66_end;
        bossmorpherbody_3486_instances.clear_selection();
        for (ObjectIterator it(bossmorpherbody_3486_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) > (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(1)) < (40))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) < (((Active*)get_instance(bosssyntaxvalues_3474_instances))->get_x()-380))) { it.deselect(); continue; }
        }
        if (!bossmorpherbody_3486_instances.has_selection()) goto event_2060_66_end;
        ((Active*)get_instance(bosssyntaxvalues_3474_instances))->alterables->values.set(16, 1);
    }
    event_2060_66_end: ;
}
void Frames::event_func_15007()
{
    // event 2061_66
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_morpher_1 && group_main_engine_level_specific_methods_bosses_boss_morpher_attacks_1)) goto event_2061_66_end;
        bossmorpherbody_3486_instances.clear_selection();
        for (ObjectIterator it(bossmorpherbody_3486_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) > (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(1)) < (40))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) >= (((Active*)get_instance(bosssyntaxvalues_3474_instances))->get_x()-380))) { it.deselect(); continue; }
        }
        if (!bossmorpherbody_3486_instances.has_selection()) goto event_2061_66_end;
        ((Active*)get_instance(bosssyntaxvalues_3474_instances))->alterables->values.set(16, -1);
    }
    event_2061_66_end: ;
}
void Frames::event_func_15008()
{
    // event 2062_66
    bool or_result_2062_66 = false;
    bool or_temp_result_2062_66_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_morpher_1 && group_main_engine_level_specific_methods_bosses_boss_morpher_attacks_1)) goto or_event_2062_66_0_end;
        bossmorpherbody_3486_instances.clear_selection();
        for (ObjectIterator it(bossmorpherbody_3486_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) > (40))) { it.deselect(); continue; }
        }
        if (!bossmorpherbody_3486_instances.has_selection()) goto or_event_2062_66_0_end;
        if (!((((Active*)get_instance(bosssyntaxvalues_3474_instances))->alterables->values.get(16)) > (0))) goto or_event_2062_66_0_end;
        if (!((((Active*)get_instance(bosssyntaxvalues_3474_instances))->alterables->values.get(10)) < (frame_left()+346))) goto or_event_2062_66_0_end;
        or_result_2062_66 = true;
        or_temp_result_2062_66_0 = true;
    }
    or_event_2062_66_0_end: ;
    bossmorpherbody_3486_instances.clear_saved_selection();
    if (or_temp_result_2062_66_0) {
        bossmorpherbody_3486_instances.save_selection();
    }
    // event 2062_66
    bool or_temp_result_2062_66_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_morpher_1 && group_main_engine_level_specific_methods_bosses_boss_morpher_attacks_1)) goto or_event_2062_66_1_end;
        bossmorpherbody_3486_instances.clear_selection();
        for (ObjectIterator it(bossmorpherbody_3486_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) > (40))) { it.deselect(); continue; }
        }
        if (!bossmorpherbody_3486_instances.has_selection()) goto or_event_2062_66_1_end;
        if (!((((Active*)get_instance(bosssyntaxvalues_3474_instances))->alterables->values.get(16)) < (0))) goto or_event_2062_66_1_end;
        if (!((((Active*)get_instance(bosssyntaxvalues_3474_instances))->alterables->values.get(10)) > (frame_left()+80))) goto or_event_2062_66_1_end;
        or_result_2062_66 = true;
        or_temp_result_2062_66_1 = true;
        or_event_2062_66_1_end: ;
        if (or_temp_result_2062_66_1) {
            bossmorpherbody_3486_instances.save_selection();
        }
        if (!or_result_2062_66) goto or_final_or_event_2062_66_1_end;
        bossmorpherbody_3486_instances.clear_selection();
        if (or_temp_result_2062_66_0 || or_temp_result_2062_66_1) {
            bossmorpherbody_3486_instances.restore_selection();
        }
        ((Active*)get_instance(bosssyntaxvalues_3474_instances))->alterables->values.add(10, ((Active*)get_instance(bosssyntaxvalues_3474_instances))->alterables->values.get(16)*3);
    }
    or_final_or_event_2062_66_1_end: ;
}
void Frames::event_func_15009()
{
    // event 2063_66
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_morpher_1 && group_main_engine_level_specific_methods_bosses_boss_morpher_attacks_1)) goto event_2063_66_end;
        if (!((((Active*)get_instance(bosssyntaxvalues_3474_instances))->alterables->values.get(2)) >= (1))) goto event_2063_66_end;
        if (!((((Active*)get_instance(bosssyntaxvalues_3474_instances))->alterables->values.get(10)) > (frame_left()+50))) goto event_2063_66_end;
        ((Active*)get_instance(bosssyntaxvalues_3474_instances))->alterables->values.add(10, -3);
    }
    event_2063_66_end: ;
}
void Frames::event_func_15010()
{
    // event 2064_66
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_morpher_1 && group_main_engine_level_specific_methods_bosses_boss_morpher_attacks_1)) goto event_2064_66_end;
        if (!((((Active*)get_instance(bosssyntaxvalues_3474_instances))->alterables->values.get(2)) < (1))) goto event_2064_66_end;
        bossmorpherbody_3486_instances.clear_selection();
        for (ObjectIterator it(bossmorpherbody_3486_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) > (0))) { it.deselect(); continue; }
        }
        if (!bossmorpherbody_3486_instances.has_selection()) goto event_2064_66_end;
        for (ObjectIterator it(bossmorpherbody_3486_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, 0);
            ((Active*)*it)->force_frame(0);
        }
    }
    event_2064_66_end: ;
}
void Frames::event_func_15011()
{
    // event 2065_66
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_morpher_1 && group_main_engine_level_specific_methods_bosses_boss_morpher_attacks_1)) goto event_2065_66_end;
        if (!((((Active*)get_instance(bosssyntaxvalues_3474_instances))->alterables->values.get(2)) >= (1))) goto event_2065_66_end;
        bossmorpherbody_3486_instances.clear_selection();
        for (ObjectIterator it(bossmorpherbody_3486_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(0, 1);
        }
    }
    event_2065_66_end: ;
}
void Frames::event_func_15012()
{
    // event 2066_66
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_morpher_1 && group_main_engine_level_specific_methods_bosses_boss_morpher_attacks_1)) goto event_2066_66_end;
        bossmorpherbody_3486_instances.clear_selection();
        for (ObjectIterator it(bossmorpherbody_3486_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) > (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(0)) < (41))) { it.deselect(); continue; }
        }
        if (!bossmorpherbody_3486_instances.has_selection()) goto event_2066_66_end;
        for (ObjectIterator it(bossmorpherbody_3486_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame((((Active*)*it)->alterables->values.get(0)/MathHelper()/2)%MathHelper()%2);
        }
    }
    event_2066_66_end: ;
}
void Frames::event_func_15013()
{
    // event 2067_66
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_morpher_1 && group_main_engine_level_specific_methods_bosses_boss_morpher_attacks_1)) goto event_2067_66_end;
        bossmorpherbody_3486_instances.clear_selection();
        for (ObjectIterator it(bossmorpherbody_3486_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (30))) { it.deselect(); continue; }
        }
        if (!bossmorpherbody_3486_instances.has_selection()) goto event_2067_66_end;
        for (ObjectIterator it(bossmorpherbody_3486_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(0, 1);
        }
        FrameObject * single_instance_2067_66_0; single_instance_2067_66_0 = NULL;
        // select single: true false false
        bossmorpherhead_3487_instances.clear_selection();
        for (ObjectIterator p_it(bossmorpherhead_3487_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_bosstrainbream_3457(parent->x + 16, parent->y + 0), parent->layer);
                if (single_instance_2067_66_0 == NULL)
                    single_instance_2067_66_0 = new_obj;
            }
        }
        if (single_instance_2067_66_0 == NULL) {
            single_instance_2067_66_0 = add_object(create_bosstrainbream_3457(0, 0), 0);
            single_instance_2067_66_0->destroy();
        }
        ((Active*)((Active*)single_instance_2067_66_0))->move_back();
        media.play_id(SOUND_MORPHER3_384, -1, 1);
    }
    event_2067_66_end: ;
}
void Frames::event_func_15014()
{
    // event 2068_66
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_morpher_1 && group_main_engine_level_specific_methods_bosses_boss_morpher_attacks_1)) goto event_2068_66_end;
        bossmorpherbody_3486_instances.clear_selection();
        for (ObjectIterator it(bossmorpherbody_3486_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) > (80))) { it.deselect(); continue; }
        }
        if (!bossmorpherbody_3486_instances.has_selection()) goto event_2068_66_end;
        for (ObjectIterator it(bossmorpherbody_3486_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, 0);
        }
    }
    event_2068_66_end: ;
}
void Frames::event_func_15015()
{
    // event 2069_66
    bool or_result_2069_66 = false;
    bool or_temp_result_2069_66_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_morpher_1 && group_main_engine_level_specific_methods_bosses_boss_morpher_attacks_1)) goto or_event_2069_66_0_end;
        bosssyntaxvalues_3474_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxvalues_3474_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) > (0.5))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(12)) > (30))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(12)) < (180))) { it.deselect(); continue; }
        }
        if (!bosssyntaxvalues_3474_instances.has_selection()) goto or_event_2069_66_0_end;
        or_result_2069_66 = true;
        or_temp_result_2069_66_0 = true;
    }
    or_event_2069_66_0_end: ;
    bosssyntaxvalues_3474_instances.clear_saved_selection();
    if (or_temp_result_2069_66_0) {
        bosssyntaxvalues_3474_instances.save_selection();
    }
    // event 2069_66
    bool or_temp_result_2069_66_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_morpher_1 && group_main_engine_level_specific_methods_bosses_boss_morpher_attacks_1)) goto or_event_2069_66_1_end;
        bosssyntaxvalues_3474_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxvalues_3474_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) > (0.5))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(12)) > (270))) { it.deselect(); continue; }
        }
        if (!bosssyntaxvalues_3474_instances.has_selection()) goto or_event_2069_66_1_end;
        or_result_2069_66 = true;
        or_temp_result_2069_66_1 = true;
        or_event_2069_66_1_end: ;
        if (or_temp_result_2069_66_1) {
            bosssyntaxvalues_3474_instances.save_selection();
        }
        if (!or_result_2069_66) goto or_final_or_event_2069_66_1_end;
        bosssyntaxvalues_3474_instances.empty_selection();
        if (or_temp_result_2069_66_0 || or_temp_result_2069_66_1) {
            bosssyntaxvalues_3474_instances.restore_selection();
        }
        for (ObjectIterator it(bosssyntaxvalues_3474_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.disable(1);
        }
    }
    or_final_or_event_2069_66_1_end: ;
}
void Frames::event_func_15016()
{
    // event 2070_66
    bool or_result_2070_66 = false;
    bool or_temp_result_2070_66_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_morpher_1 && group_main_engine_level_specific_methods_bosses_boss_morpher_attacks_1)) goto or_event_2070_66_0_end;
        bosssyntaxvalues_3474_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxvalues_3474_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) > (0.5))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(12)) >= (180))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(12)) < (270))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(1))) { it.deselect(); continue; }
        }
        if (!bosssyntaxvalues_3474_instances.has_selection()) goto or_event_2070_66_0_end;
        or_result_2070_66 = true;
        or_temp_result_2070_66_0 = true;
    }
    or_event_2070_66_0_end: ;
    bosssyntaxvalues_3474_instances.clear_saved_selection();
    if (or_temp_result_2070_66_0) {
        bosssyntaxvalues_3474_instances.save_selection();
    }
    // event 2070_66
    bool or_temp_result_2070_66_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_morpher_1 && group_main_engine_level_specific_methods_bosses_boss_morpher_attacks_1)) goto or_event_2070_66_1_end;
        bosssyntaxvalues_3474_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxvalues_3474_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) > (0.5))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(12)) < (30))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(1))) { it.deselect(); continue; }
        }
        if (!bosssyntaxvalues_3474_instances.has_selection()) goto or_event_2070_66_1_end;
        or_result_2070_66 = true;
        or_temp_result_2070_66_1 = true;
        or_event_2070_66_1_end: ;
        if (or_temp_result_2070_66_1) {
            bosssyntaxvalues_3474_instances.save_selection();
        }
        if (!or_result_2070_66) goto or_final_or_event_2070_66_1_end;
        bosssyntaxvalues_3474_instances.empty_selection();
        if (or_temp_result_2070_66_0 || or_temp_result_2070_66_1) {
            bosssyntaxvalues_3474_instances.restore_selection();
        }
        FrameObject * single_instance_2070_66_0; single_instance_2070_66_0 = NULL;
        // select single: true false false
        bossmorphernode2_3484_instances.clear_selection();
        for (ObjectIterator p_it(bossmorphernode2_3484_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_hazardshockwave_1539(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_2070_66_0 == NULL)
                    single_instance_2070_66_0 = new_obj;
            }
        }
        if (single_instance_2070_66_0 == NULL) {
            single_instance_2070_66_0 = add_object(create_hazardshockwave_1539(0, 0), 0);
            single_instance_2070_66_0->destroy();
        }
        ((Active*)((Active*)single_instance_2070_66_0))->set_y(((Active*)get_single(bosssyntaxvalues_3474_instances, default_active_instance))->get_y());
        ((Active*)((Active*)single_instance_2070_66_0))->set_direction(0);
        ((Active*)((Active*)single_instance_2070_66_0))->alterables->values.set(1, 40);
    }
    or_final_or_event_2070_66_1_end: ;
}
void Frames::event_func_15017()
{
    // event 2071_66
    bool or_result_2071_66 = false;
    bool or_temp_result_2071_66_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_morpher_1 && group_main_engine_level_specific_methods_bosses_boss_morpher_attacks_1)) goto or_event_2071_66_0_end;
        bosssyntaxvalues_3474_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxvalues_3474_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) > (0.5))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(12)) >= (180))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(12)) < (270))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(1))) { it.deselect(); continue; }
        }
        if (!bosssyntaxvalues_3474_instances.has_selection()) goto or_event_2071_66_0_end;
        or_result_2071_66 = true;
        or_temp_result_2071_66_0 = true;
    }
    or_event_2071_66_0_end: ;
    bosssyntaxvalues_3474_instances.clear_saved_selection();
    if (or_temp_result_2071_66_0) {
        bosssyntaxvalues_3474_instances.save_selection();
    }
    // event 2071_66
    bool or_temp_result_2071_66_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_morpher_1 && group_main_engine_level_specific_methods_bosses_boss_morpher_attacks_1)) goto or_event_2071_66_1_end;
        bosssyntaxvalues_3474_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxvalues_3474_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) > (0.5))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(12)) < (30))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(1))) { it.deselect(); continue; }
        }
        if (!bosssyntaxvalues_3474_instances.has_selection()) goto or_event_2071_66_1_end;
        or_result_2071_66 = true;
        or_temp_result_2071_66_1 = true;
        or_event_2071_66_1_end: ;
        if (or_temp_result_2071_66_1) {
            bosssyntaxvalues_3474_instances.save_selection();
        }
        if (!or_result_2071_66) goto or_final_or_event_2071_66_1_end;
        bosssyntaxvalues_3474_instances.empty_selection();
        if (or_temp_result_2071_66_0 || or_temp_result_2071_66_1) {
            bosssyntaxvalues_3474_instances.restore_selection();
        }
        for (ObjectIterator it(bosssyntaxvalues_3474_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(1);
        }
        FrameObject * single_instance_2071_66_0; single_instance_2071_66_0 = NULL;
        // select single: true false false
        bossmorphernode1_3485_instances.clear_selection();
        for (ObjectIterator p_it(bossmorphernode1_3485_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion01_326(parent->x + 4, parent->y + 8), parent->layer);
                if (single_instance_2071_66_0 == NULL)
                    single_instance_2071_66_0 = new_obj;
            }
        }
        if (single_instance_2071_66_0 == NULL) {
            single_instance_2071_66_0 = add_object(create_effectsexplosion01_326(0, 0), 0);
            single_instance_2071_66_0->destroy();
        }
        ((Active*)((Active*)single_instance_2071_66_0))->force_speed(100);
        media.play_id(SOUND_COMMON_SLAM2_132, -1, 1);
        media.play_id(SOUND_MORPHER4_385, -1, 1);
        FrameObject * single_instance_2071_66_1; single_instance_2071_66_1 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(bossmorphernode1_3485_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_hazardshockwave_1539(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_2071_66_1 == NULL)
                    single_instance_2071_66_1 = new_obj;
            }
        }
        if (single_instance_2071_66_1 == NULL) {
            single_instance_2071_66_1 = add_object(create_hazardshockwave_1539(0, 0), 0);
            single_instance_2071_66_1->destroy();
        }
        ((Active*)((Active*)single_instance_2071_66_1))->set_y(((Active*)get_single(bosssyntaxvalues_3474_instances, default_active_instance))->get_y());
        ((Active*)((Active*)single_instance_2071_66_1))->set_direction(16);
        ((Active*)((Active*)single_instance_2071_66_1))->alterables->values.set(1, 40);
    }
    or_final_or_event_2071_66_1_end: ;
}
void Frames::event_func_15018()
{
    // event 2072_66
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_morpher_1 && group_main_engine_level_specific_methods_bosses_boss_morpher_attacks_1)) goto event_2072_66_end;
        effectsexplosion01_326_instances.clear_selection();
        for (ObjectIterator it(effectsexplosion01_326_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->get_x()-12);
        }
    }
    event_2072_66_end: ;
}
void Frames::event_func_15019()
{
    // event 2073_66
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_morpher_1 && group_main_engine_level_specific_methods_bosses_boss_morpher_attacks_1)) goto event_2073_66_end;
        if (!((((Active*)get_instance(bosssyntaxvalues_3474_instances))->alterables->values.get(3)) >= (1))) goto event_2073_66_end;
        if (!((((Active*)get_instance(bosssyntaxvalues_3474_instances))->alterables->values.get(16)) == (0))) goto event_2073_66_end;
        ((Active*)get_instance(bosssyntaxvalues_3474_instances))->alterables->values.set(16, 1);
    }
    event_2073_66_end: ;
}
void Frames::event_func_15020()
{
    // event 2074_66
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_morpher_1 && group_main_engine_level_specific_methods_bosses_boss_morpher_attacks_1)) goto event_2074_66_end;
        if (!((((Active*)get_instance(bosssyntaxvalues_3474_instances))->alterables->values.get(3)) >= (1))) goto event_2074_66_end;
        if (!((((Active*)get_instance(bosssyntaxvalues_3474_instances))->alterables->values.get(16)) != (0))) goto event_2074_66_end;
        ((Active*)get_instance(bosssyntaxvalues_3474_instances))->alterables->values.add(10, ((Active*)get_instance(bosssyntaxvalues_3474_instances))->alterables->values.get(16)*6);
    }
    event_2074_66_end: ;
}
void Frames::event_func_15021()
{
    // event 2075_66
    bool or_result_2075_66 = false;
    bool or_temp_result_2075_66_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_morpher_1 && group_main_engine_level_specific_methods_bosses_boss_morpher_attacks_1)) goto or_event_2075_66_0_end;
        bosssyntaxvalues_3474_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxvalues_3474_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) >= (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(16)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(10)) > (frame_left()+396))) { it.deselect(); continue; }
        }
        if (!bosssyntaxvalues_3474_instances.has_selection()) goto or_event_2075_66_0_end;
        or_result_2075_66 = true;
        or_temp_result_2075_66_0 = true;
    }
    or_event_2075_66_0_end: ;
    bosssyntaxvalues_3474_instances.clear_saved_selection();
    if (or_temp_result_2075_66_0) {
        bosssyntaxvalues_3474_instances.save_selection();
    }
    // event 2075_66
    bool or_temp_result_2075_66_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_morpher_1 && group_main_engine_level_specific_methods_bosses_boss_morpher_attacks_1)) goto or_event_2075_66_1_end;
        bosssyntaxvalues_3474_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxvalues_3474_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) >= (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(16)) == (-1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(10)) < (frame_left()+30))) { it.deselect(); continue; }
        }
        if (!bosssyntaxvalues_3474_instances.has_selection()) goto or_event_2075_66_1_end;
        or_result_2075_66 = true;
        or_temp_result_2075_66_1 = true;
        or_event_2075_66_1_end: ;
        if (or_temp_result_2075_66_1) {
            bosssyntaxvalues_3474_instances.save_selection();
        }
        if (!or_result_2075_66) goto or_final_or_event_2075_66_1_end;
        bosssyntaxvalues_3474_instances.empty_selection();
        if (or_temp_result_2075_66_0 || or_temp_result_2075_66_1) {
            bosssyntaxvalues_3474_instances.restore_selection();
        }
        for (ObjectIterator it(bosssyntaxvalues_3474_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(16, 0-((Active*)*it)->alterables->values.get(16));
        }
    }
    or_final_or_event_2075_66_1_end: ;
}
void Frames::event_func_15022()
{
    // event 2076_66
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_morpher_1 && group_main_engine_level_specific_methods_bosses_boss_morpher_attacks_1)) goto event_2076_66_end;
        if (!((((Active*)get_instance(bosssyntaxvalues_3474_instances))->alterables->values.get(4)) < (1))) goto event_2076_66_end;
        bossmorpherbody_3486_instances.clear_selection();
        for (ObjectIterator it(bossmorpherbody_3486_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(2, 0);
        }
    }
    event_2076_66_end: ;
}
void Frames::event_func_15023()
{
    // event 2077_66
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_morpher_1 && group_main_engine_level_specific_methods_bosses_boss_morpher_attacks_1)) goto event_2077_66_end;
        if (!((((Active*)get_instance(bosssyntaxvalues_3474_instances))->alterables->values.get(4)) >= (1))) goto event_2077_66_end;
        ((Active*)get_instance(bosssyntaxvalues_3474_instances))->alterables->values.set(10, (((Active*)get_instance(bosssyntaxvalues_3474_instances))->alterables->values.get(10)*19+frame_left()+440)*0.05);
        bossmorpherbody_3486_instances.clear_selection();
        for (ObjectIterator it(bossmorpherbody_3486_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(2, 1);
        }
    }
    event_2077_66_end: ;
}
void Frames::event_func_15024()
{
    // event 2078_66
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_morpher_1 && group_main_engine_level_specific_methods_bosses_boss_morpher_attacks_1)) goto event_2078_66_end;
        bossmorpherbody_3486_instances.clear_selection();
        for (ObjectIterator it(bossmorpherbody_3486_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) == (40))) { it.deselect(); continue; }
        }
        if (!bossmorpherbody_3486_instances.has_selection()) goto event_2078_66_end;
        for (ObjectIterator it(bossmorpherbody_3486_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(2, 1);
            ((Active*)*it)->alterables->values.set(3, 1);
        }
    }
    event_2078_66_end: ;
}
void Frames::event_func_15025()
{
    // event 2079_66
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_morpher_1 && group_main_engine_level_specific_methods_bosses_boss_morpher_attacks_1)) goto event_2079_66_end;
        bossmorpherbody_3486_instances.clear_selection();
        for (ObjectIterator it(bossmorpherbody_3486_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) == (100))) { it.deselect(); continue; }
        }
        if (!bossmorpherbody_3486_instances.has_selection()) goto event_2079_66_end;
        for (ObjectIterator it(bossmorpherbody_3486_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(2, 1);
            ((Active*)*it)->alterables->values.set(3, 2);
        }
    }
    event_2079_66_end: ;
}
void Frames::event_func_15026()
{
    // event 2080_66
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_morpher_1 && group_main_engine_level_specific_methods_bosses_boss_morpher_attacks_1)) goto event_2080_66_end;
        bossmorpherbody_3486_instances.clear_selection();
        for (ObjectIterator it(bossmorpherbody_3486_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (1))) { it.deselect(); continue; }
        }
        if (!bossmorpherbody_3486_instances.has_selection()) goto event_2080_66_end;
        FrameObject * single_instance_2080_66_0; single_instance_2080_66_0 = NULL;
        // select single: true false false
        bossmorpherorb2_3472_instances.clear_selection();
        for (ObjectIterator p_it(bossmorpherorb2_3472_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_bosssyntaxelecball_3458(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_2080_66_0 == NULL)
                    single_instance_2080_66_0 = new_obj;
            }
        }
        if (single_instance_2080_66_0 == NULL) {
            single_instance_2080_66_0 = add_object(create_bosssyntaxelecball_3458(0, 0), 0);
            single_instance_2080_66_0->destroy();
        }
        for (ObjectIterator it(bossmorpherbody_3486_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, 0);
        }
        media.play_id(SOUND_ZAPPER_60, -1, 1);
    }
    event_2080_66_end: ;
}
void Frames::event_func_15027()
{
    // event 2081_66
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_morpher_1 && group_main_engine_level_specific_methods_bosses_boss_morpher_attacks_1)) goto event_2081_66_end;
        bossmorpherbody_3486_instances.clear_selection();
        for (ObjectIterator it(bossmorpherbody_3486_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (2))) { it.deselect(); continue; }
        }
        if (!bossmorpherbody_3486_instances.has_selection()) goto event_2081_66_end;
        FrameObject * single_instance_2081_66_0; single_instance_2081_66_0 = NULL;
        // select single: true false false
        bossmorpherorb2_3472_instances.clear_selection();
        for (ObjectIterator p_it(bossmorpherorb2_3472_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_bosssyntaxelecball_3458(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_2081_66_0 == NULL)
                    single_instance_2081_66_0 = new_obj;
            }
        }
        if (single_instance_2081_66_0 == NULL) {
            single_instance_2081_66_0 = add_object(create_bosssyntaxelecball_3458(0, 0), 0);
            single_instance_2081_66_0->destroy();
        }
        ((Active*)((Active*)single_instance_2081_66_0))->alterables->values.set(2, 1);
        for (ObjectIterator it(bossmorpherbody_3486_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, 0);
        }
        media.play_id(SOUND_ZAPPER_60, -1, 1);
    }
    event_2081_66_end: ;
}
void Frames::event_func_15028()
{
    // event 2082_66
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_morpher_1 && group_main_engine_level_specific_methods_bosses_boss_morpher_attacks_1)) goto event_2082_66_end;
        bossmorpherbody_3486_instances.clear_selection();
        for (ObjectIterator it(bossmorpherbody_3486_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) > (120))) { it.deselect(); continue; }
        }
        if (!bossmorpherbody_3486_instances.has_selection()) goto event_2082_66_end;
        for (ObjectIterator it(bossmorpherbody_3486_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(2, 0);
        }
    }
    event_2082_66_end: ;
}
void Frames::event_func_15029()
{
    // event 2083_66
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_morpher_1 && group_main_engine_level_specific_methods_bosses_boss_morpher_attacks_1)) goto event_2083_66_end;
        if (!((((Active*)get_instance(bosssyntaxvalues_3474_instances))->alterables->values.get(6)) < (1))) goto event_2083_66_end;
        bossmorpherbody_3486_instances.clear_selection();
        for (ObjectIterator it(bossmorpherbody_3486_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(4, 0);
            ((Active*)*it)->alterables->values.set(5, 0);
        }
    }
    event_2083_66_end: ;
}
void Frames::event_func_15030()
{
    // event 2084_66
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_morpher_1 && group_main_engine_level_specific_methods_bosses_boss_morpher_attacks_1)) goto event_2084_66_end;
        if (!((((Active*)get_instance(bosssyntaxvalues_3474_instances))->alterables->values.get(6)) >= (1))) goto event_2084_66_end;
        bossmorpherbody_3486_instances.clear_selection();
        for (ObjectIterator it(bossmorpherbody_3486_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(4)) == (3))) { it.deselect(); continue; }
        }
        if (!bossmorpherbody_3486_instances.has_selection()) goto event_2084_66_end;
        for (ObjectIterator it(bossmorpherbody_3486_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(5, 1);
        }
        ((Active*)get_instance(bosssyntaxvalues_3474_instances))->alterables->values.set(10, (((Active*)get_instance(bosssyntaxvalues_3474_instances))->alterables->values.get(10)*19+frame_left()+60)*0.05);
        ((Active*)get_instance(bosssyntaxvalues_3474_instances))->alterables->values.set(11, (((Active*)get_instance(bosssyntaxvalues_3474_instances))->alterables->values.get(11)*9+((Active*)get_instance(bosssyntaxvalues_3474_instances))->get_y()-54)*0.1);
    }
    event_2084_66_end: ;
}
void Frames::event_func_15031()
{
    // event 2085_66
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_morpher_1 && group_main_engine_level_specific_methods_bosses_boss_morpher_attacks_1)) goto event_2085_66_end;
        if (!((((Active*)get_instance(bosssyntaxvalues_3474_instances))->alterables->values.get(6)) >= (1))) goto event_2085_66_end;
        bossmorpherbody_3486_instances.clear_selection();
        for (ObjectIterator it(bossmorpherbody_3486_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(4)) == (0))) { it.deselect(); continue; }
        }
        if (!bossmorpherbody_3486_instances.has_selection()) goto event_2085_66_end;
        for (ObjectIterator it(bossmorpherbody_3486_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(5, 1);
        }
        ((Active*)get_instance(bosssyntaxvalues_3474_instances))->alterables->values.set(10, (((Active*)get_instance(bosssyntaxvalues_3474_instances))->alterables->values.get(10)*19+frame_left()+396)*0.05);
        ((Active*)get_instance(bosssyntaxvalues_3474_instances))->alterables->values.set(11, (((Active*)get_instance(bosssyntaxvalues_3474_instances))->alterables->values.get(11)*9+((Active*)get_instance(bosssyntaxvalues_3474_instances))->get_y()-54)*0.1);
    }
    event_2085_66_end: ;
}
void Frames::event_func_15032()
{
    // event 2086_66
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_morpher_1 && group_main_engine_level_specific_methods_bosses_boss_morpher_attacks_1)) goto event_2086_66_end;
        if (!((((Active*)get_instance(bosssyntaxvalues_3474_instances))->alterables->values.get(6)) >= (1))) goto event_2086_66_end;
        bossmorpherbody_3486_instances.clear_selection();
        for (ObjectIterator it(bossmorpherbody_3486_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(4)) == (1))) { it.deselect(); continue; }
        }
        if (!bossmorpherbody_3486_instances.has_selection()) goto event_2086_66_end;
        for (ObjectIterator it(bossmorpherbody_3486_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(5, 1);
        }
        ((Active*)get_instance(bosssyntaxvalues_3474_instances))->alterables->values.set(10, (((Active*)get_instance(bosssyntaxvalues_3474_instances))->alterables->values.get(10)*19+frame_left()+376)*0.05);
        ((Active*)get_instance(bosssyntaxvalues_3474_instances))->alterables->values.set(11, (((Active*)get_instance(bosssyntaxvalues_3474_instances))->alterables->values.get(11)*9+((Active*)get_instance(bosssyntaxvalues_3474_instances))->get_y()-120)*0.1);
    }
    event_2086_66_end: ;
}
void Frames::event_func_15033()
{
    // event 2087_66
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_morpher_1 && group_main_engine_level_specific_methods_bosses_boss_morpher_attacks_1)) goto event_2087_66_end;
        if (!((((Active*)get_instance(bosssyntaxvalues_3474_instances))->alterables->values.get(6)) >= (1))) goto event_2087_66_end;
        bossmorpherbody_3486_instances.clear_selection();
        for (ObjectIterator it(bossmorpherbody_3486_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(4)) == (2))) { it.deselect(); continue; }
        }
        if (!bossmorpherbody_3486_instances.has_selection()) goto event_2087_66_end;
        for (ObjectIterator it(bossmorpherbody_3486_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(5, 1);
        }
        ((Active*)get_instance(bosssyntaxvalues_3474_instances))->alterables->values.set(10, (((Active*)get_instance(bosssyntaxvalues_3474_instances))->alterables->values.get(10)*19+frame_left()+40)*0.05);
        ((Active*)get_instance(bosssyntaxvalues_3474_instances))->alterables->values.set(11, (((Active*)get_instance(bosssyntaxvalues_3474_instances))->alterables->values.get(11)*9+((Active*)get_instance(bosssyntaxvalues_3474_instances))->get_y()-120)*0.1);
    }
    event_2087_66_end: ;
}
void Frames::event_func_15034()
{
    // event 2088_66
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_morpher_1 && group_main_engine_level_specific_methods_bosses_boss_morpher_attacks_1)) goto event_2088_66_end;
        if (!((((Active*)get_instance(bosssyntaxvalues_3474_instances))->alterables->values.get(6)) >= (1))) goto event_2088_66_end;
        bossmorpherbody_3486_instances.clear_selection();
        for (ObjectIterator it(bossmorpherbody_3486_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) > (50))) { it.deselect(); continue; }
        }
        if (!bossmorpherbody_3486_instances.has_selection()) goto event_2088_66_end;
        for (ObjectIterator it(bossmorpherbody_3486_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(4, (((Active*)*it)->alterables->values.get(4)+1)%MathHelper()%4);
            ((Active*)*it)->alterables->values.set(5, 0);
        }
        media.play_id(SOUND_MORPHER2_383, -1, 1);
    }
    event_2088_66_end: ;
}
void Frames::event_func_15035()
{
    // event 2089_66
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_morpher_1)) goto event_2089_66_end;
        bossmorpherhead_3487_instances.clear_selection();
        for (ObjectIterator it(bossmorpherhead_3487_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (3))) { it.deselect(); continue; }
        }
        if (!bossmorpherhead_3487_instances.has_selection()) goto event_2089_66_end;
        if (not_always_2089_66 > loop_count) {
            not_always_2089_66 = loop_count + 2;
            goto event_2089_66_end;
        }
        not_always_2089_66 = loop_count + 2;
        ((Active*)get_instance(bosssyntaxvalues_3474_instances))->alterables->strings.set(0, str_5234_233);
    }
    event_2089_66_end: ;
}
void Frames::event_func_15036()
{
    // event 2090_66
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_morpher_1)) goto event_2090_66_end;
        bossmorpherhead_3487_instances.clear_selection();
        for (ObjectIterator it(bossmorpherhead_3487_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (2))) { it.deselect(); continue; }
        }
        if (!bossmorpherhead_3487_instances.has_selection()) goto event_2090_66_end;
        if (not_always_2090_66 > loop_count) {
            not_always_2090_66 = loop_count + 2;
            goto event_2090_66_end;
        }
        not_always_2090_66 = loop_count + 2;
        ((Active*)get_instance(bosssyntaxvalues_3474_instances))->alterables->strings.set(0, str_752_234);
    }
    event_2090_66_end: ;
}
void Frames::event_func_15037()
{
    // event 2091_66
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_morpher_1)) goto event_2091_66_end;
        bossmorpherhead_3487_instances.clear_selection();
        for (ObjectIterator it(bossmorpherhead_3487_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (1))) { it.deselect(); continue; }
        }
        if (!bossmorpherhead_3487_instances.has_selection()) goto event_2091_66_end;
        if (not_always_2091_66 > loop_count) {
            not_always_2091_66 = loop_count + 2;
            goto event_2091_66_end;
        }
        not_always_2091_66 = loop_count + 2;
        ((Active*)get_instance(bosssyntaxvalues_3474_instances))->alterables->strings.set(0, str_62754_235);
    }
    event_2091_66_end: ;
}
void Frames::event_func_15038()
{
    // event 2092_66
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_morpher_1)) goto event_2092_66_end;
        ((Active*)get_instance(bosssyntaxvalues_3474_instances))->alterables->values.add(15, 1);
    }
    event_2092_66_end: ;
}
void Frames::event_func_15039()
{
    // event 2093_66
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_morpher_1)) goto event_2093_66_end;
        if (!((((Active*)get_instance(bosssyntaxvalues_3474_instances))->alterables->values.get(9)) == (0))) goto event_2093_66_end;
        if (!((((Active*)get_instance(bosssyntaxvalues_3474_instances))->alterables->values.get(15)) > (60))) goto event_2093_66_end;
        ((Active*)get_instance(bosssyntaxvalues_3474_instances))->alterables->values.set(10, (((Active*)get_instance(bosssyntaxvalues_3474_instances))->alterables->values.get(10)*9+frame_left()+80)*0.1);
    }
    event_2093_66_end: ;
}
void Frames::event_func_15040()
{
    // event 2094_66
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_morpher_1)) goto event_2094_66_end;
        if (!((((Active*)get_instance(bosssyntaxvalues_3474_instances))->alterables->values.get(9)) == (0))) goto event_2094_66_end;
        if (!((((Active*)get_instance(bosssyntaxvalues_3474_instances))->alterables->values.get(15)) > (90))) goto event_2094_66_end;
        ((Active*)get_instance(bosssyntaxvalues_3474_instances))->alterables->values.set(9, 1);
        ((Active*)get_instance(bosssyntaxvalues_3474_instances))->alterables->values.set(15, 0);
    }
    event_2094_66_end: ;
}
void Frames::event_func_15041()
{
    // event 2095_66
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_morpher_1)) goto event_2095_66_end;
        if (!((((Active*)get_instance(bosssyntaxvalues_3474_instances))->alterables->values.get(9)) == (1))) goto event_2095_66_end;
        ((Active*)get_instance(bosssyntaxvalues_3474_instances))->alterables->values.set(0, get_max(((Active*)get_instance(bosssyntaxvalues_3474_instances))->alterables->values.get(0)-0.05, 0));
        ((Active*)get_instance(bosssyntaxvalues_3474_instances))->alterables->values.set(1, get_max(((Active*)get_instance(bosssyntaxvalues_3474_instances))->alterables->values.get(1)-0.05, 0));
        ((Active*)get_instance(bosssyntaxvalues_3474_instances))->alterables->values.set(2, get_max(((Active*)get_instance(bosssyntaxvalues_3474_instances))->alterables->values.get(2)-0.05, 0));
        ((Active*)get_instance(bosssyntaxvalues_3474_instances))->alterables->values.set(3, get_max(((Active*)get_instance(bosssyntaxvalues_3474_instances))->alterables->values.get(3)-0.05, 0));
        ((Active*)get_instance(bosssyntaxvalues_3474_instances))->alterables->values.set(4, get_max(((Active*)get_instance(bosssyntaxvalues_3474_instances))->alterables->values.get(4)-0.05, 0));
        ((Active*)get_instance(bosssyntaxvalues_3474_instances))->alterables->values.set(5, get_max(((Active*)get_instance(bosssyntaxvalues_3474_instances))->alterables->values.get(5)-0.05, 0));
        ((Active*)get_instance(bosssyntaxvalues_3474_instances))->alterables->values.set(6, get_max(((Active*)get_instance(bosssyntaxvalues_3474_instances))->alterables->values.get(6)-0.05, 0));
    }
    event_2095_66_end: ;
}
void Frames::event_func_15042()
{
    // event 2096_66
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_morpher_1)) goto event_2096_66_end;
        if (!((((Active*)get_instance(bosssyntaxvalues_3474_instances))->alterables->values.get(9)) == (1))) goto event_2096_66_end;
        if (!((((Active*)get_instance(bosssyntaxvalues_3474_instances))->alterables->values.get(15)) == (1))) goto event_2096_66_end;
        if (not_always_2096_66 > loop_count) {
            not_always_2096_66 = loop_count + 2;
            goto event_2096_66_end;
        }
        not_always_2096_66 = loop_count + 2;
        media.play_id(SOUND_MORPHER1_382, -1, 1);
    }
    event_2096_66_end: ;
}
void Frames::event_func_15043()
{
    // event 2097_66
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_morpher_1)) goto event_2097_66_end;
        if (!((((Active*)get_instance(bosssyntaxvalues_3474_instances))->alterables->values.get(9)) == (1))) goto event_2097_66_end;
        if (!((((Active*)get_instance(bosssyntaxvalues_3474_instances))->alterables->values.get(15)) > (20))) goto event_2097_66_end;
        ((Active*)get_instance(bosssyntaxvalues_3474_instances))->alterables->values.set(9, string_to_number(mid_string(((Active*)get_instance(bosssyntaxvalues_3474_instances))->alterables->strings.get(0), ((Active*)get_instance(bosssyntaxvalues_3474_instances))->alterables->values.get(17), 1)));
        ((Active*)get_instance(bosssyntaxvalues_3474_instances))->alterables->values.set(15, 0);
        ((Active*)get_instance(bosssyntaxvalues_3474_instances))->alterables->values.add(17, 1);
    }
    event_2097_66_end: ;
}
void Frames::event_func_15044()
{
    // event 2098_66
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_morpher_1)) goto event_2098_66_end;
        if (!((((Active*)get_instance(bosssyntaxvalues_3474_instances))->alterables->values.get(9)) == (1))) goto event_2098_66_end;
        if (!((((Active*)get_instance(bosssyntaxvalues_3474_instances))->alterables->values.get(17)) >= (string_size(((Active*)get_instance(bosssyntaxvalues_3474_instances))->alterables->strings.get(0))))) goto event_2098_66_end;
        ((Active*)get_instance(bosssyntaxvalues_3474_instances))->alterables->values.set(17, 0);
    }
    event_2098_66_end: ;
}
void Frames::event_func_15045()
{
    // event 2099_66
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_morpher_1)) goto event_2099_66_end;
        if (!((((Active*)get_instance(bosssyntaxvalues_3474_instances))->alterables->values.get(9)) == (2))) goto event_2099_66_end;
        ((Active*)get_instance(bosssyntaxvalues_3474_instances))->alterables->values.set(1, get_min(((Active*)get_instance(bosssyntaxvalues_3474_instances))->alterables->values.get(1)+0.05, 1));
    }
    event_2099_66_end: ;
}
void Frames::event_func_15046()
{
    // event 2100_66
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_morpher_1)) goto event_2100_66_end;
        if (!((((Active*)get_instance(bosssyntaxvalues_3474_instances))->alterables->values.get(9)) == (2))) goto event_2100_66_end;
        if (!((((Active*)get_instance(bosssyntaxvalues_3474_instances))->alterables->values.get(15)) > (180))) goto event_2100_66_end;
        ((Active*)get_instance(bosssyntaxvalues_3474_instances))->alterables->values.set(15, 0);
        ((Active*)get_instance(bosssyntaxvalues_3474_instances))->alterables->values.set(9, 1);
    }
    event_2100_66_end: ;
}
void Frames::event_func_15047()
{
    // event 2101_66
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_morpher_1)) goto event_2101_66_end;
        if (!((((Active*)get_instance(bosssyntaxvalues_3474_instances))->alterables->values.get(9)) == (3))) goto event_2101_66_end;
        ((Active*)get_instance(bosssyntaxvalues_3474_instances))->alterables->values.set(0, get_min(((Active*)get_instance(bosssyntaxvalues_3474_instances))->alterables->values.get(0)+0.05, 1));
    }
    event_2101_66_end: ;
}
void Frames::event_func_15048()
{
    // event 2102_66
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_morpher_1)) goto event_2102_66_end;
        if (!((((Active*)get_instance(bosssyntaxvalues_3474_instances))->alterables->values.get(9)) == (3))) goto event_2102_66_end;
        if (!((((Active*)get_instance(bosssyntaxvalues_3474_instances))->alterables->values.get(15)) > (180))) goto event_2102_66_end;
        ((Active*)get_instance(bosssyntaxvalues_3474_instances))->alterables->values.set(15, 0);
        ((Active*)get_instance(bosssyntaxvalues_3474_instances))->alterables->values.set(9, 1);
    }
    event_2102_66_end: ;
}
void Frames::event_func_15049()
{
    // event 2103_66
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_morpher_1)) goto event_2103_66_end;
        if (!((((Active*)get_instance(bosssyntaxvalues_3474_instances))->alterables->values.get(9)) == (4))) goto event_2103_66_end;
        ((Active*)get_instance(bosssyntaxvalues_3474_instances))->alterables->values.set(2, get_min(((Active*)get_instance(bosssyntaxvalues_3474_instances))->alterables->values.get(2)+0.05, 1));
    }
    event_2103_66_end: ;
}
void Frames::event_func_15050()
{
    // event 2104_66
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_morpher_1)) goto event_2104_66_end;
        if (!((((Active*)get_instance(bosssyntaxvalues_3474_instances))->alterables->values.get(9)) == (4))) goto event_2104_66_end;
        if (!((((Active*)get_instance(bosssyntaxvalues_3474_instances))->alterables->values.get(15)) == (1))) goto event_2104_66_end;
        if (not_always_2104_66 > loop_count) {
            not_always_2104_66 = loop_count + 2;
            goto event_2104_66_end;
        }
        not_always_2104_66 = loop_count + 2;
        media.play_id(SOUND_MORPHER5_386, -1, 1);
    }
    event_2104_66_end: ;
}
void Frames::event_func_15051()
{
    // event 2105_66
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_morpher_1)) goto event_2105_66_end;
        if (!((((Active*)get_instance(bosssyntaxvalues_3474_instances))->alterables->values.get(9)) == (4))) goto event_2105_66_end;
        if (!((((Active*)get_instance(bosssyntaxvalues_3474_instances))->alterables->values.get(15)) > (240))) goto event_2105_66_end;
        ((Active*)get_instance(bosssyntaxvalues_3474_instances))->alterables->values.set(15, 0);
        ((Active*)get_instance(bosssyntaxvalues_3474_instances))->alterables->values.set(9, 1);
    }
    event_2105_66_end: ;
}
void Frames::event_func_15052()
{
    // event 2106_66
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_morpher_1)) goto event_2106_66_end;
        if (!((((Active*)get_instance(bosssyntaxvalues_3474_instances))->alterables->values.get(9)) == (5))) goto event_2106_66_end;
        ((Active*)get_instance(bosssyntaxvalues_3474_instances))->alterables->values.set(3, get_min(((Active*)get_instance(bosssyntaxvalues_3474_instances))->alterables->values.get(3)+0.05, 1));
    }
    event_2106_66_end: ;
}
