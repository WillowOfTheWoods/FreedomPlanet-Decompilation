#include "events.h"
#include "framedata.h"
#include "lists.h"
#include "media.h"
#include "objects.h"
#include "bitarray.h"

void Frames::event_func_15337()
{
    // event 1898_68
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_stage_clear_1)) goto event_1898_68_end;
        levelcardactclear1_865_instances.clear_selection();
        for (ObjectIterator it(levelcardactclear1_865_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->animation_finished == 7)) { it.deselect(); continue; }
        }
        if (!levelcardactclear1_865_instances.has_selection()) goto event_1898_68_end;
        for (ObjectIterator it(levelcardactclear1_865_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(8);
        }
    }
    event_1898_68_end: ;
}
void Frames::event_func_15338()
{
    // event 1899_68
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_stage_clear_1)) goto event_1899_68_end;
        levelcardactclear1_865_instances.clear_selection();
        for (ObjectIterator it(levelcardactclear1_865_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(7))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_frame()) == (21))) { it.deselect(); continue; }
        }
        if (!levelcardactclear1_865_instances.has_selection()) goto event_1899_68_end;
        FrameObject * single_instance_1899_68_0; single_instance_1899_68_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(levelcardactclear1_865_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_ringsparkle_193(parent->x + 80, parent->y + 8), parent->layer);
                if (single_instance_1899_68_0 == NULL)
                    single_instance_1899_68_0 = new_obj;
            }
        }
        if (single_instance_1899_68_0 == NULL) {
            single_instance_1899_68_0 = add_object(create_ringsparkle_193(0, 0), 0);
            single_instance_1899_68_0->destroy();
        }
        ((Active*)((Active*)single_instance_1899_68_0))->set_x(((Active*)single_instance_1899_68_0)->get_x()+randrange_event(160));
        ((Active*)((Active*)single_instance_1899_68_0))->set_y(((Active*)single_instance_1899_68_0)->get_y()+randrange_event(32));
    }
    event_1899_68_end: ;
}
void Frames::event_func_15339()
{
    // event 1900_68
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_stage_clear_1)) goto event_1900_68_end;
        levelcardactclear1_865_instances.clear_selection();
        for (ObjectIterator it(levelcardactclear1_865_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->animation_finished == 8)) { it.deselect(); continue; }
        }
        if (!levelcardactclear1_865_instances.has_selection()) goto event_1900_68_end;
        for (ObjectIterator it(levelcardactclear1_865_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(0);
        }
    }
    event_1900_68_end: ;
}
void Frames::event_func_15340()
{
    // event 1901_68
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_stage_clear_1)) goto event_1901_68_end;
        levelcardactclear1_865_instances.clear_selection();
        for (ObjectIterator it(levelcardactclear1_865_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_movement()->get_speed()) == (0))) { it.deselect(); continue; }
        }
        if (!levelcardactclear1_865_instances.has_selection()) goto event_1901_68_end;
        if (not_always_1901_68 > loop_count) {
            not_always_1901_68 = loop_count + 2;
            goto event_1901_68_end;
        }
        not_always_1901_68 = loop_count + 2;
        ((Active*)get_instance(levelcardactclear2_866_instances))->set_visible(true);
        ((Active*)get_instance(levelcardactclear3_867_instances))->force_animation(7);
        ((Active*)get_instance(levelcardactclear3_867_instances))->force_frame(0);
        ((Active*)get_instance(levelcardactclear3_867_instances))->restore_frame();
    }
    event_1901_68_end: ;
}
void Frames::event_func_15341()
{
    // event 1919_68
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_stage_clear_1 && group_main_engine_level_specific_methods_stage_clear_score_count_end_of_level_1)) goto event_1919_68_end;
        if (!((((Active*)get_instance(scorevalues_442_instances))->alterables->values.get(3)) == (150))) goto event_1919_68_end;
        ((Active*)get_instance(levelcardactclear4_864_instances))->set_visible(false);
        ((Active*)get_instance(levelcardactclear3_867_instances))->set_visible(false);
        ((Active*)get_instance(levelcardactclear2_866_instances))->set_visible(false);
        levelcardactclear1_865_instances.clear_selection();
        for (ObjectIterator it(levelcardactclear1_865_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
        }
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
        for (ObjectIterator it(levelcardactclear1_865_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.disable(0);
        }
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
    event_1919_68_end: ;
}
void Frames::event_func_15342()
{
    // event 1935_68
    {
        if (!(group_main_engine_1)) goto event_1935_68_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(9)) < (0))) goto event_1935_68_end;
        ((Active*)get_instance(playerothers_128_instances))->alterables->values.set(9, 0);
    }
    event_1935_68_end: ;
}
void Frames::event_func_15343()
{
    // event 1936_68
    {
        if (!(group_main_engine_1)) goto event_1936_68_end;
        if (!((global_values->get_int(3)%MathHelper()%60) == (6))) goto event_1936_68_end;
        if (!((((Active*)get_instance(objectsiren_3353_instances))->alterables->values.get(0)) == (2))) goto event_1936_68_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(1)) != (4))) goto event_1936_68_end;
        ((Active*)get_instance(playerothers_128_instances))->alterables->values.add(9, 1);
    }
    event_1936_68_end: ;
}
void Frames::event_func_15344()
{
    // event 1943_68
    {
        if (!(group_main_engine_1)) goto event_1943_68_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(9)) == (32))) goto event_1943_68_end;
        if (not_always_1943_68 > loop_count) {
            not_always_1943_68 = loop_count + 2;
            goto event_1943_68_end;
        }
        not_always_1943_68 = loop_count + 2;
        ((Active*)get_instance(playerothers_128_instances))->alterables->values.set(3, 0);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(17, 2);
        functionmusic_231_instances.clear_selection();
        for (ObjectIterator it(functionmusic_231_instances); !it.end(); ++it) {
            ((ArrayObject*)*it)->set_string(str_unqueue_music_74);
            ((ArrayObject*)*it)->data.x_pos++;
        }
        {
            loop_check_death_running = true;
            int times = int(1);
            loop_check_death_index = 0;
            while (loop_check_death_index < times) {
                loop_check_death_13();
                if (!loop_check_death_running) break;
                loop_check_death_index++;
            }
        }
        // {}
        // {(231, 32): 'functionmusic_231_instances'}
        ((Active*)get_instance(guilifebasemeter_130_instances))->alterables->values.set(2, 0);
            group_main_engine_interface_and_post_processing_methods_me_music_engine_1 = false;
    
    }
    event_1943_68_end: ;
}
void Frames::event_func_15345()
{
    // event 1945_68
    {
        if (!(group_main_engine_1)) goto event_1945_68_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(1)) != (4))) goto event_1945_68_end;
        playercharactersensor_400_instances.clear_selection();
        bubblepatch_824_instances.clear_selection();
        if (!check_overlap(playercharactersensor_400_instances, bubblepatch_824_instances)) goto event_1945_68_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(9)) > (0))) goto event_1945_68_end;
        ((Active*)get_instance(playerothers_128_instances))->alterables->values.sub(9, 1);
    }
    event_1945_68_end: ;
}
void Frames::event_func_15346()
{
    // event 1948_68
    {
        if (!(group_main_engine_1)) goto event_1948_68_end;
        if (!((((Active*)get_instance(objectsiren_3353_instances))->alterables->values.get(0)) == (2))) goto event_1948_68_end;
        if (!((((Active*)get_instance(guiicon_471_instances))->alterables->values.get(0)) <= (0))) goto event_1948_68_end;
        if (!((((Active*)get_instance(guiicon_471_instances))->alterables->values.get(2)) < (16))) goto event_1948_68_end;
        ((Counter*)get_instance(guiair_777_instances))->set_x(((Counter*)get_instance(guiair_777_instances))->get_x()+2);
        ((Active*)get_instance(guiicon_471_instances))->alterables->values.add(2, 1);
    }
    event_1948_68_end: ;
}
void Frames::event_func_15347()
{
    // event 1949_68
    bool or_result_1949_68 = false;
    bool or_temp_result_1949_68_0 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1949_68_0_end;
        objectsiren_3353_instances.clear_selection();
        for (ObjectIterator it(objectsiren_3353_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) != (2))) { it.deselect(); continue; }
        }
        if (!objectsiren_3353_instances.has_selection()) goto or_event_1949_68_0_end;
        guiicon_471_instances.clear_selection();
        for (ObjectIterator it(guiicon_471_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) > (0))) { it.deselect(); continue; }
        }
        if (!guiicon_471_instances.has_selection()) goto or_event_1949_68_0_end;
        or_result_1949_68 = true;
        or_temp_result_1949_68_0 = true;
    }
    or_event_1949_68_0_end: ;
    objectsiren_3353_instances.clear_saved_selection();
    guiicon_471_instances.clear_saved_selection();
    if (or_temp_result_1949_68_0) {
        objectsiren_3353_instances.save_selection();
        guiicon_471_instances.save_selection();
    }
    // event 1949_68
    bool or_temp_result_1949_68_1 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1949_68_1_end;
        guiicon_471_instances.clear_selection();
        for (ObjectIterator it(guiicon_471_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) > (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(2)) > (0))) { it.deselect(); continue; }
        }
        if (!guiicon_471_instances.has_selection()) goto or_event_1949_68_1_end;
        or_result_1949_68 = true;
        or_temp_result_1949_68_1 = true;
        or_event_1949_68_1_end: ;
        if (or_temp_result_1949_68_1) {
            guiicon_471_instances.save_selection();
        }
        if (!or_result_1949_68) goto or_final_or_event_1949_68_1_end;
        guiicon_471_instances.empty_selection();
        objectsiren_3353_instances.empty_selection();
        if (or_temp_result_1949_68_0) {
            objectsiren_3353_instances.restore_selection();
        }
        if (or_temp_result_1949_68_0 || or_temp_result_1949_68_1) {
            guiicon_471_instances.restore_selection();
        }
        for (ObjectIterator it(guiicon_471_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.sub(2, 1);
        }
        guiair_777_instances.clear_selection();
        for (ObjectIterator it(guiair_777_instances); !it.end(); ++it) {
            ((Counter*)*it)->set_x(((Counter*)*it)->get_x()-2);
        }
    }
    or_final_or_event_1949_68_1_end: ;
}
void Frames::event_func_15348()
{
    // event 1950_68
    {
        if (!(group_main_engine_1)) goto event_1950_68_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(9)) < (20))) goto event_1950_68_end;
        ((Counter*)get_instance(guiair_777_instances))->set(get_max(12-((Active*)get_instance(playerothers_128_instances))->alterables->values.get(9)*0.5, 1));
    }
    event_1950_68_end: ;
}
void Frames::event_func_15349()
{
    // event 1974_68
    {
        if (!(group_main_engine_1)) goto event_1974_68_end;
        {
            {
                foreach_instance_door = ((Active*)get_instance(lockeddoorterminal_2628_instances));
                foreach_door_68();
            }
        }
    }
    event_1974_68_end: ;
}
void Frames::event_func_15350()
{
    // event 1983_68
    {
        if (!(group_main_engine_1)) goto event_1983_68_end;
        if (!((((Active*)get_instance(lockedlabdoorbarrier_3557_instances))->alterables->values.get(0)) > (1))) goto event_1983_68_end;
        ((Active*)get_instance(lockedlabdoorbarrier_3557_instances))->alterables->flags.enable(0);
    }
    event_1983_68_end: ;
}
void Frames::event_func_15351()
{
    // event 1984_68
    {
        if (!(group_main_engine_1)) goto event_1984_68_end;
        if (!((((Active*)get_instance(lockedlabdoorback_3522_instances))->alterables->values.get(0)) > (1))) goto event_1984_68_end;
        ((Active*)get_instance(lockedlabdoorback_3522_instances))->force_speed(25);
    }
    event_1984_68_end: ;
}
void Frames::event_func_15352()
{
    // event 1985_68
    {
        if (!(group_main_engine_1)) goto event_1985_68_end;
        if (!((((Active*)get_instance(lockedlabdoorfront_3560_instances))->alterables->values.get(0)) > (1))) goto event_1985_68_end;
        ((Active*)get_instance(lockedlabdoorfront_3560_instances))->force_speed(25);
    }
    event_1985_68_end: ;
}
void Frames::event_func_15353()
{
    // event 1989_68
    {
        if (!(group_main_engine_1)) goto event_1989_68_end;
        if (!((((Active*)get_instance(objectsiren_3353_instances))->alterables->values.get(0)) < (2))) goto event_1989_68_end;
        ((Active*)get_instance(playerothers_128_instances))->alterables->values.set(9, 0);
        ((Active*)get_instance(playerothers_128_instances))->alterables->values.set(7, 0);
    }
    event_1989_68_end: ;
}
void Frames::event_func_15354()
{
    // event 1990_68
    {
        if (!(group_main_engine_1)) goto event_1990_68_end;
        if (!((((Active*)get_instance(objectsiren_3353_instances))->alterables->values.get(0)) == (0))) goto event_1990_68_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(24)) > (5340))) goto event_1990_68_end;
        if (!((global_values->get(4)) < (2))) goto event_1990_68_end;
        if (!((global_values->get(1)) != (4))) goto event_1990_68_end;
        ((Active*)get_instance(objectsiren_3353_instances))->alterables->values.add(0, 1);
        media.play(str_data_voices_42+global_strings->get(11)+str_br_br_pa_06_ogg_238, 29-1);
        media.lock(29-1);
        ((TextBlitter*)get_instance(subtitletext_3449_instances))->set_text(((Text*)get_instance(subtitledata_3448_instances))->get_paragraph(0));
        ((TextBlitter*)get_instance(subtitletext_3449_instances))->set_visible(true);
    }
    event_1990_68_end: ;
}
void Frames::event_func_15355()
{
    // event 1991_68
    {
        if (!(group_main_engine_1)) goto event_1991_68_end;
        if (!((((Active*)get_instance(objectsiren_3353_instances))->alterables->values.get(0)) == (1))) goto event_1991_68_end;
        ((Active*)get_instance(objectsiren_3353_instances))->alterables->values.add(1, 1);
    }
    event_1991_68_end: ;
}
void Frames::event_func_15356()
{
    // event 1992_68
    {
        if (!(group_main_engine_1)) goto event_1992_68_end;
        if (!((((Active*)get_instance(objectsiren_3353_instances))->alterables->values.get(0)) == (1))) goto event_1992_68_end;
        if (!((((Active*)get_instance(objectsiren_3353_instances))->alterables->values.get(1)) == (210))) goto event_1992_68_end;
        ((TextBlitter*)get_instance(subtitletext_3449_instances))->set_text(((Text*)get_instance(subtitledata_3448_instances))->get_paragraph(1));
    }
    event_1992_68_end: ;
}
void Frames::event_func_15357()
{
    // event 1993_68
    {
        if (!(group_main_engine_1)) goto event_1993_68_end;
        if (!((((Active*)get_instance(objectsiren_3353_instances))->alterables->values.get(0)) == (1))) goto event_1993_68_end;
        if (!((((Active*)get_instance(objectsiren_3353_instances))->alterables->values.get(1)) == (270))) goto event_1993_68_end;
        ((TextBlitter*)get_instance(subtitletext_3449_instances))->set_text(((Text*)get_instance(subtitledata_3448_instances))->get_paragraph(2));
    }
    event_1993_68_end: ;
}
void Frames::event_func_15358()
{
    // event 1994_68
    {
        if (!(group_main_engine_1)) goto event_1994_68_end;
        if (!((((Active*)get_instance(objectsiren_3353_instances))->alterables->values.get(0)) == (1))) goto event_1994_68_end;
        if (!((((Active*)get_instance(objectsiren_3353_instances))->alterables->values.get(1)) == (340))) goto event_1994_68_end;
        ((TextBlitter*)get_instance(subtitletext_3449_instances))->set_text(((Text*)get_instance(subtitledata_3448_instances))->get_paragraph(3));
    }
    event_1994_68_end: ;
}
void Frames::event_func_15359()
{
    // event 1995_68
    bool or_result_1995_68 = false;
    bool or_temp_result_1995_68_0 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1995_68_0_end;
        if (!((((Active*)get_instance(objectsiren_3353_instances))->alterables->values.get(0)) == (1))) goto or_event_1995_68_0_end;
        if (!((((Active*)get_instance(objectsiren_3353_instances))->alterables->values.get(1)) > (400))) goto or_event_1995_68_0_end;
        or_result_1995_68 = true;
        or_temp_result_1995_68_0 = true;
    }
    or_event_1995_68_0_end: ;
    // event 1995_68
    bool or_temp_result_1995_68_1 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1995_68_1_end;
        if (!((((Active*)get_instance(objectsiren_3353_instances))->alterables->values.get(0)) < (2))) goto or_event_1995_68_1_end;
        if (!((global_values->get(4)) >= (2))) goto or_event_1995_68_1_end;
        if (!((global_values->get(4)) < (4))) goto or_event_1995_68_1_end;
        if (!((global_values->get(1)) != (4))) goto or_event_1995_68_1_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(12)) == (0))) goto or_event_1995_68_1_end;
        or_result_1995_68 = true;
        or_temp_result_1995_68_1 = true;
        or_event_1995_68_1_end: ;
        if (!or_result_1995_68) goto or_final_or_event_1995_68_1_end;
        media.play_id(SOUND_SHUTOFF_OXYGEN_372, -1, 1);
        ((Active*)get_instance(playerothers_128_instances))->alterables->values.set(9, 0);
        ((Active*)get_instance(objectsiren_3353_instances))->alterables->values.set(0, 2);
    }
    or_final_or_event_1995_68_1_end: ;
}
void Frames::event_func_15360()
{
    // event 1996_68
    {
        if (!(group_main_engine_1)) goto event_1996_68_end;
        if (!((((Active*)get_instance(objectsiren_3353_instances))->alterables->values.get(0)) == (2))) goto event_1996_68_end;
        if (!((((Active*)get_instance(objectsiren_3353_instances))->alterables->values.get(1)) < (460))) goto event_1996_68_end;
        ((Active*)get_instance(objectsiren_3353_instances))->alterables->values.add(1, 1);
    }
    event_1996_68_end: ;
}
void Frames::event_func_15361()
{
    // event 1997_68
    {
        if (!(group_main_engine_1)) goto event_1997_68_end;
        if (!((((Active*)get_instance(objectsiren_3353_instances))->alterables->values.get(0)) == (2))) goto event_1997_68_end;
        if (!((((Active*)get_instance(objectsiren_3353_instances))->alterables->values.get(1)) == (460))) goto event_1997_68_end;
        ((Active*)get_instance(objectsiren_3353_instances))->alterables->values.add(1, 1);
        ((TextBlitter*)get_instance(subtitletext_3449_instances))->set_visible(false);
    }
    event_1997_68_end: ;
}
void Frames::event_func_15362()
{
    // event 2000_68
    {
        if (!(group_main_engine_1)) goto event_2000_68_end;
        if (!((((Active*)get_instance(objectsiren_3353_instances))->alterables->values.get(0)) == (2))) goto event_2000_68_end;
        basementlight_1285_instances.clear_selection();
        for (ObjectIterator it(basementlight_1285_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(get_max(frame_left(), get_min(((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(23), frame_right())));
            ((Active*)*it)->set_y(get_max(frame_top(), get_min(((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(24), frame_bottom())));
            ((Active*)*it)->set_visible(true);
        }
    }
    event_2000_68_end: ;
}
void Frames::event_func_15363()
{
    // event 2001_68
    {
        if (!(group_main_engine_1)) goto event_2001_68_end;
        if (!((((Active*)get_instance(objectsiren_3353_instances))->alterables->values.get(0)) == (2))) goto event_2001_68_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(24)) < (288))) goto event_2001_68_end;
        ((Active*)get_instance(objectsiren_3353_instances))->alterables->values.set(0, 3);
        basementlight_1285_instances.clear_selection();
        for (ObjectIterator it(basementlight_1285_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        bubblenumbers_446_instances.clear_selection();
        for (ObjectIterator it(bubblenumbers_446_instances); !it.end(); ++it) {
            ((Active*)*it)->set_global_position(-466, 85);
            pos_end_2001_68_0: ;
        }
        ((Active*)get_instance(playerothers_128_instances))->alterables->values.set(9, 0);
        ((Active*)get_instance(playerothers_128_instances))->alterables->values.set(7, 0);
    }
    event_2001_68_end: ;
}
void Frames::event_func_15364()
{
    // event 2003_68
    {
        if (!(group_main_engine_1)) goto event_2003_68_end;
        if (!((((Active*)get_instance(npcserpentine_965_instances))->alterables->values.get(0)) == (0))) goto event_2003_68_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(23)) > (((Active*)get_instance(npcserpentine_965_instances))->get_x()-200))) goto event_2003_68_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(24)) < (((Active*)get_instance(npcserpentine_965_instances))->get_y()+50))) goto event_2003_68_end;
        ((Active*)get_instance(npcserpentine_965_instances))->alterables->values.add(0, 1);
            group_main_engine_interface_and_post_processing_methods_timer_1 = false;
    
            group_main_engine_level_specific_methods_cutscenes_brevon_laughs_1 = false;
    
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(12, 0);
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
    event_2003_68_end: ;
}
void Frames::event_func_15365()
{
    // event 2004_68
    {
        if (!(group_main_engine_1)) goto event_2004_68_end;
        if (!((((Active*)get_instance(npcserpentine_965_instances))->alterables->values.get(0)) > (0))) goto event_2004_68_end;
        ((Active*)get_instance(npcserpentine_965_instances))->alterables->values.add(6, 1);
    }
    event_2004_68_end: ;
}
void Frames::event_func_15366()
{
    // event 2005_68
    {
        if (!(group_main_engine_1)) goto event_2005_68_end;
        if (!((((Active*)get_instance(npcserpentine_965_instances))->alterables->values.get(0)) == (1))) goto event_2005_68_end;
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(12, 3);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(0, get_min(((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(0)+2, ((Active*)get_instance(npcserpentine_965_instances))->get_x()-80));
        ((Active*)get_instance(playerinput_19_instances))->alterables->values.set(12, 1);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(12, 0);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(1, 0);
        ((Active*)get_instance(playerothers_128_instances))->alterables->values.set(24, 0);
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
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(1, get_min(((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(1)+2, ((Active*)get_instance(npcserpentine_965_instances))->get_y()-2));
    }
    event_2005_68_end: ;
}
void Frames::event_func_15367()
{
    // event 2006_68
    {
        if (!(group_main_engine_1)) goto event_2006_68_end;
        if (!((((Active*)get_instance(npcserpentine_965_instances))->alterables->values.get(0)) == (1))) goto event_2006_68_end;
        if (!((((Active*)get_instance(npcserpentine_965_instances))->alterables->values.get(6)) > (100))) goto event_2006_68_end;
        {
            loop_stop_player_running = true;
            int times = int(1);
            loop_stop_player_index = 0;
            while (loop_stop_player_index < times) {
                loop_stop_player_13();
                if (!loop_stop_player_running) break;
                loop_stop_player_index++;
            }
        }
        // {}
        // {}
        ((Active*)get_instance(npcserpentine_965_instances))->alterables->values.add(0, 1);
        ((Active*)get_instance(npcserpentine_965_instances))->alterables->values.set(6, 0);
    }
    event_2006_68_end: ;
}
void Frames::event_func_15368()
{
    // event 2007_68
    bool or_result_2007_68 = false;
    bool or_temp_result_2007_68_0 = false;
    {
        if (!(group_main_engine_1)) goto or_event_2007_68_0_end;
        npcserpentine_965_instances.clear_selection();
        for (ObjectIterator it(npcserpentine_965_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (2))) { it.deselect(); continue; }
        }
        if (!npcserpentine_965_instances.has_selection()) goto or_event_2007_68_0_end;
        or_result_2007_68 = true;
        or_temp_result_2007_68_0 = true;
    }
    or_event_2007_68_0_end: ;
    npcserpentine_965_instances.clear_saved_selection();
    if (or_temp_result_2007_68_0) {
        npcserpentine_965_instances.save_selection();
    }
    // event 2007_68
    bool or_temp_result_2007_68_1 = false;
    {
        if (!(group_main_engine_1)) goto or_event_2007_68_1_end;
        npcserpentine_965_instances.clear_selection();
        for (ObjectIterator it(npcserpentine_965_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (5))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(6)) > (30))) { it.deselect(); continue; }
        }
        if (!npcserpentine_965_instances.has_selection()) goto or_event_2007_68_1_end;
        or_result_2007_68 = true;
        or_temp_result_2007_68_1 = true;
        or_event_2007_68_1_end: ;
        if (or_temp_result_2007_68_1) {
            npcserpentine_965_instances.save_selection();
        }
        if (!or_result_2007_68) goto or_final_or_event_2007_68_1_end;
        npcserpentine_965_instances.empty_selection();
        if (or_temp_result_2007_68_0 || or_temp_result_2007_68_1) {
            npcserpentine_965_instances.restore_selection();
        }
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(2);
            ((Active*)*it)->force_speed(35);
        }
        playerskinsashhair_434_instances.clear_selection();
        for (ObjectIterator it(playerskinsashhair_434_instances); !it.end(); ++it) {
            ((Active*)*it)->force_speed(35);
        }
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(0);
        }
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(2);
            ((Active*)*it)->force_speed(35);
            ((Active*)*it)->set_direction(0);
        }
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(2);
            ((Active*)*it)->force_speed(35);
            ((Active*)*it)->set_direction(0);
        }
        playerskincarolbike_399_instances.clear_selection();
        for (ObjectIterator it(playerskincarolbike_399_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(2);
            ((Active*)*it)->set_direction(0);
        }
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(2);
            ((Active*)*it)->force_speed(35);
            ((Active*)*it)->set_direction(0);
        }
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(2);
            ((Active*)*it)->force_speed(35);
            ((Active*)*it)->set_direction(0);
        }
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->get_x()+4);
        }
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->get_x()+4);
        }
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->get_x()+4);
        }
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->get_x()+4);
        }
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->get_x()+4);
        }
        playerskincaroltail_461_instances.clear_selection();
        for (ObjectIterator it(playerskincaroltail_461_instances); !it.end(); ++it) {
            ((Active*)*it)->force_speed(35);
        }
        playerskinmillatail_398_instances.clear_selection();
        for (ObjectIterator it(playerskinmillatail_398_instances); !it.end(); ++it) {
            ((Active*)*it)->force_speed(35);
        }
    }
    or_final_or_event_2007_68_1_end: ;
}
void Frames::event_func_15369()
{
    // event 2008_68
    {
        if (!(group_main_engine_1)) goto event_2008_68_end;
        if (!((((Active*)get_instance(npcserpentine_965_instances))->alterables->values.get(0)) == (2))) goto event_2008_68_end;
        if (!((((Active*)get_instance(npcserpentine_965_instances))->alterables->values.get(6)) > (30))) goto event_2008_68_end;
        ((Active*)get_instance(npcserpentine_965_instances))->alterables->values.add(0, 1);
        ((Active*)get_instance(npcserpentine_965_instances))->alterables->values.set(6, 0);
        ((Active*)get_instance(playerskinsash_435_instances))->force_animation(40);
        ((Active*)get_instance(playerskinsash_435_instances))->restore_speed();
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(40);
            ((Active*)*it)->restore_speed();
        }
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(40);
            ((Active*)*it)->restore_speed();
        }
        playerskincarolbike_399_instances.clear_selection();
        for (ObjectIterator it(playerskincarolbike_399_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(40);
            ((Active*)*it)->restore_speed();
        }
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(40);
            ((Active*)*it)->restore_speed();
        }
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(40);
            ((Active*)*it)->restore_speed();
        }
        playerskinmillatail_398_instances.clear_selection();
        for (ObjectIterator it(playerskinmillatail_398_instances); !it.end(); ++it) {
            ((Active*)*it)->restore_speed();
        }
        playerskincaroltail_461_instances.clear_selection();
        for (ObjectIterator it(playerskincaroltail_461_instances); !it.end(); ++it) {
            ((Active*)*it)->restore_speed();
        }
        ((Active*)get_instance(playerskinsashhair_434_instances))->restore_speed();
    }
    event_2008_68_end: ;
}
void Frames::event_func_15370()
{
    // event 2009_68
    {
        if (!(group_main_engine_1)) goto event_2009_68_end;
        if (!((((Active*)get_instance(npcserpentine_965_instances))->alterables->values.get(0)) == (3))) goto event_2009_68_end;
        if (!((((Active*)get_instance(npcserpentine_965_instances))->alterables->values.get(6)) == (60))) goto event_2009_68_end;
        ((Active*)get_instance(npcserpentine_965_instances))->force_animation(17);
        media.play_id(SOUND_MUTANT_EYES_373, -1, 1);
    }
    event_2009_68_end: ;
}
void Frames::event_func_15371()
{
    // event 2010_68
    {
        if (!(group_main_engine_1)) goto event_2010_68_end;
        if (!((((Active*)get_instance(npcserpentine_965_instances))->alterables->values.get(0)) == (3))) goto event_2010_68_end;
        if (!((((Active*)get_instance(npcserpentine_965_instances))->alterables->values.get(6)) > (64))) goto event_2010_68_end;
        ((Active*)get_instance(npcserpentine_965_instances))->alterables->values.add(0, 1);
        ((Active*)get_instance(npcserpentine_965_instances))->alterables->values.set(6, 0);
    }
    event_2010_68_end: ;
}
void Frames::event_func_15372()
{
    // event 2011_68
    {
        if (!(group_main_engine_1)) goto event_2011_68_end;
        if (!((((Active*)get_instance(npcserpentine_965_instances))->alterables->values.get(0)) == (4))) goto event_2011_68_end;
        if (!((((Active*)get_instance(npcserpentine_965_instances))->alterables->values.get(6)) < (9))) goto event_2011_68_end;
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(27);
        }
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(27);
        }
        playerskincarolbike_399_instances.clear_selection();
        for (ObjectIterator it(playerskincarolbike_399_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(27);
        }
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(26);
        }
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(27);
        }
        ((Active*)get_instance(playerskinsash_435_instances))->set_x(((Active*)get_instance(playerskinsash_435_instances))->get_x()-10);
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->get_x()-10);
        }
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->get_x()-10);
        }
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->get_x()-10);
        }
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->get_x()-10);
        }
        ((Active*)get_instance(playerskinsash_435_instances))->force_frame(24);
    }
    event_2011_68_end: ;
}
void Frames::event_func_15373()
{
    // event 2012_68
    {
        if (!(group_main_engine_1)) goto event_2012_68_end;
        if (!((((Active*)get_instance(npcserpentine_965_instances))->alterables->values.get(0)) == (4))) goto event_2012_68_end;
        if (!((((Active*)get_instance(npcserpentine_965_instances))->alterables->values.get(6)) == (40))) goto event_2012_68_end;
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
    event_2012_68_end: ;
}
void Frames::event_func_15374()
{
    // event 2013_68
    {
        if (!(group_main_engine_1)) goto event_2013_68_end;
        if (!((((Active*)get_instance(npcserpentine_965_instances))->alterables->values.get(0)) == (4))) goto event_2013_68_end;
        if (!((((Active*)get_instance(npcserpentine_965_instances))->alterables->values.get(6)) > (40))) goto event_2013_68_end;
        ((Active*)get_instance(npcserpentine_965_instances))->move_front();
        levelcardfade2_24_instances.clear_selection();
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(get_max(((Active*)*it)->blend_color.get_semi_transparency()-3, 0));
        }
    }
    event_2013_68_end: ;
}
void Frames::event_func_15375()
{
    // event 2014_68
    {
        if (!(group_main_engine_1)) goto event_2014_68_end;
        if (!((((Active*)get_instance(npcserpentine_965_instances))->alterables->values.get(0)) == (4))) goto event_2014_68_end;
        if (!((((Active*)get_instance(npcserpentine_965_instances))->alterables->values.get(6)) >= (70))) goto event_2014_68_end;
        if (!((((Active*)get_instance(npcserpentine_965_instances))->alterables->values.get(6)%MathHelper()%20) == (10))) goto event_2014_68_end;
        if (not_always_2014_68 > loop_count) {
            not_always_2014_68 = loop_count + 2;
            goto event_2014_68_end;
        }
        not_always_2014_68 = loop_count + 2;
        media.play_id(SOUND_MUTANT_FORM_374, -1, 1);
    }
    event_2014_68_end: ;
}
void Frames::event_func_15376()
{
    // event 2015_68
    {
        if (!(group_main_engine_1)) goto event_2015_68_end;
        if (!((((Active*)get_instance(npcserpentine_965_instances))->alterables->values.get(0)) == (4))) goto event_2015_68_end;
        if (!((((Active*)get_instance(npcserpentine_965_instances))->alterables->values.get(6)) >= (70))) goto event_2015_68_end;
        if (!((((Active*)get_instance(npcserpentine_965_instances))->alterables->values.get(6)%MathHelper()%10) == (0))) goto event_2015_68_end;
        FrameObject * single_instance_2015_68_0; single_instance_2015_68_0 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(npcserpentine_965_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_npctransformbubble_654(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_2015_68_0 == NULL)
                    single_instance_2015_68_0 = new_obj;
            }
        }
        if (single_instance_2015_68_0 == NULL) {
            single_instance_2015_68_0 = add_object(create_npctransformbubble_654(0, 0), 0);
            single_instance_2015_68_0->destroy();
        }
        ((Active*)((Active*)single_instance_2015_68_0))->alterables->values.set(0, ((Active*)get_instance(npcserpentine_965_instances))->alterables->values.get(6)*11);
    }
    event_2015_68_end: ;
}
void Frames::event_func_15377()
{
    // event 2016_68
    {
        if (!(group_main_engine_1)) goto event_2016_68_end;
        if (!((((Active*)get_instance(npcserpentine_965_instances))->alterables->values.get(0)) < (6))) goto event_2016_68_end;
        npctransformbubble_654_instances.clear_selection();
        for (ObjectIterator it(npctransformbubble_654_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)get_instance(npcserpentine_965_instances))->get_x()+cos_deg(((Active*)*it)->alterables->values.get(0))*((Active*)*it)->alterables->values.get(1));
            ((Active*)*it)->set_y(((Active*)get_instance(npcserpentine_965_instances))->get_y()-sin_deg(((Active*)*it)->alterables->values.get(0))*((Active*)*it)->alterables->values.get(1));
            ((Active*)*it)->set_scale(((Active*)*it)->alterables->values.get(2)*0.1);
            ((Active*)*it)->alterables->values.sub(2, 1);
        }
    }
    event_2016_68_end: ;
}
void Frames::event_func_15378()
{
    // event 2017_68
    {
        if (!(group_main_engine_1)) goto event_2017_68_end;
        npctransformbubble_654_instances.clear_selection();
        for (ObjectIterator it(npctransformbubble_654_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) < (2))) { it.deselect(); continue; }
        }
        if (!npctransformbubble_654_instances.has_selection()) goto event_2017_68_end;
        for (ObjectIterator it(npctransformbubble_654_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(2, 10);
            ((Active*)*it)->alterables->values.set(1, get_max(((Active*)*it)->alterables->values.get(1)-20, 0));
        }
    }
    event_2017_68_end: ;
}
void Frames::event_func_15379()
{
    // event 2018_68
    {
        if (!(group_main_engine_1)) goto event_2018_68_end;
        npctransformbubble_654_instances.clear_selection();
        for (ObjectIterator it(npctransformbubble_654_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) <= (0))) { it.deselect(); continue; }
        }
        if (!npctransformbubble_654_instances.has_selection()) goto event_2018_68_end;
        for (ObjectIterator it(npctransformbubble_654_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        ((Active*)get_instance(npcserpentine_965_instances))->alterables->flags.enable(1);
    }
    event_2018_68_end: ;
}
void Frames::event_func_15380()
{
    // event 2019_68
    {
        if (!(group_main_engine_1)) goto event_2019_68_end;
        if (!(((Active*)get_instance(npcserpentine_965_instances))->alterables->flags.is_on(1))) goto event_2019_68_end;
        if (!(((Active*)get_instance(npcserpentine_965_instances))->alterables->flags.is_off(2))) goto event_2019_68_end;
        ((Active*)get_instance(npcserpentine_965_instances))->alterables->flags.enable(2);
        ((Active*)get_instance(npcserpentine_965_instances))->set_direction(17);
        ((Active*)get_instance(npcserpentine_965_instances))->force_frame(0);
        ((Active*)get_instance(npcserpentine_965_instances))->restore_frame();
    }
    event_2019_68_end: ;
}
void Frames::event_func_15381()
{
    // event 2020_68
    {
        if (!(group_main_engine_1)) goto event_2020_68_end;
        if (!(((Active*)get_instance(npcserpentine_965_instances))->alterables->flags.is_on(2))) goto event_2020_68_end;
        ((Active*)get_instance(npcserpentine_965_instances))->alterables->values.add(4, (((Active*)get_instance(npcserpentine_965_instances))->alterables->values.get(6)-130)*0.1);
        ((Active*)get_instance(npcserpentine_965_instances))->set_scale(1.2-cos_deg(((Active*)get_instance(npcserpentine_965_instances))->alterables->values.get(4))*0.2);
    }
    event_2020_68_end: ;
}
void Frames::event_func_15382()
{
    // event 2021_68
    {
        if (!(group_main_engine_1)) goto event_2021_68_end;
        if (!((((Active*)get_instance(npcserpentine_965_instances))->alterables->values.get(0)) == (4))) goto event_2021_68_end;
        if (!((((Active*)get_instance(npcserpentine_965_instances))->alterables->values.get(6)) > (400))) goto event_2021_68_end;
        levelcardfade2_24_instances.clear_selection();
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        ((Active*)get_instance(npcserpentine_965_instances))->alterables->values.add(0, 1);
        ((Active*)get_instance(npcserpentine_965_instances))->alterables->values.set(6, 0);
        ((Active*)get_instance(playerskinsash_435_instances))->set_direction(26);
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(26);
        }
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(26);
        }
        playerskincarolbike_399_instances.clear_selection();
        for (ObjectIterator it(playerskincarolbike_399_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(26);
        }
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(28);
        }
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(26);
        }
        media.play_id(SOUND_SHOCKWAVE_67, -1, 1);
        FrameObject * single_instance_2021_68_0; single_instance_2021_68_0 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(npcserpentine_965_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_bossmserpflare_3571(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_2021_68_0 == NULL)
                    single_instance_2021_68_0 = new_obj;
            }
        }
        if (single_instance_2021_68_0 == NULL) {
            single_instance_2021_68_0 = add_object(create_bossmserpflare_3571(0, 0), 0);
            single_instance_2021_68_0->destroy();
        }
        ((Active*)get_instance(npcserpentine_965_instances))->set_visible(false);
        npctransformbubble_654_instances.clear_selection();
        for (ObjectIterator it(npctransformbubble_654_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        ((Active*)((Active*)single_instance_2021_68_0))->alterables->values.set(0, -1);
        ((Active*)get_instance(playerothers_128_instances))->alterables->values.set(4, 120);
        ((Active*)get_instance(playerothers_128_instances))->alterables->values.set(3, 2);
        functionmusic_231_instances.clear_selection();
        for (ObjectIterator it(functionmusic_231_instances); !it.end(); ++it) {
            ((ArrayObject*)*it)->set_string(str_unlock_music_86);
            ((ArrayObject*)*it)->data.x_pos++;
        }
        ((Active*)get_instance(masterlevel_37_instances))->alterables->values.set(24, 1);
    }
    event_2021_68_end: ;
}
void Frames::event_func_15383()
{
    // event 2022_68
    {
        if (!(group_main_engine_1)) goto event_2022_68_end;
        if (!((((Active*)get_instance(npcserpentine_965_instances))->alterables->values.get(0)) == (5))) goto event_2022_68_end;
        bossmserpflare_3571_instances.clear_selection();
        for (ObjectIterator it(bossmserpflare_3571_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_y()) > (((Active*)get_instance(npcserpentine_965_instances))->get_y()))) { it.deselect(); continue; }
        }
        if (!bossmserpflare_3571_instances.has_selection()) goto event_2022_68_end;
        fdplatform_3558_instances.clear_selection();
        pick_objects_in_zone(fdplatform_3558_instances, 7117, 89, 8036, 594);
        cameralimitbossbottom_437_instances.clear_selection();
        pick_objects_in_zone(cameralimitbossbottom_437_instances, 7117, 89, 8036, 594);
        for (ObjectIterator it(fdplatform_3558_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(0);
            ((Active*)*it)->alterables->flags.enable(6);
        }
        for (ObjectIterator it(cameralimitbossbottom_437_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        for (ObjectIterator it(fdplatform_3558_instances); !it.end(); ++it) {
            ((Active*)*it)->set_layer(3-1);
        }
        effectsexplosion01_326_instances.empty_selection();
        // select single: false true false
        for (ObjectIterator p_it(fdplatform_3558_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion01_326(parent->x + -24, parent->y + 0), parent->layer);
                effectsexplosion01_326_instances.add_back();
            }
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion01_326(parent->x + 24, parent->y + 0), parent->layer);
                effectsexplosion01_326_instances.add_back();
            }
        }
    }
    event_2022_68_end: ;
}
void Frames::event_func_15384()
{
    // event 2023_68
    {
        if (!(group_main_engine_1)) goto event_2023_68_end;
        if (!((((Active*)get_instance(npcserpentine_965_instances))->alterables->values.get(0)) == (5))) goto event_2023_68_end;
        bossmserpflare_3571_instances.clear_selection();
        for (ObjectIterator it(bossmserpflare_3571_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_y()) > (((Active*)get_instance(npcserpentine_965_instances))->get_y()))) { it.deselect(); continue; }
        }
        if (!bossmserpflare_3571_instances.has_selection()) goto event_2023_68_end;
        ((Active*)get_instance(npcserpentine_965_instances))->alterables->values.add(0, 1);
        ((Active*)get_instance(npcserpentine_965_instances))->alterables->values.set(6, 0);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(23, ((Active*)get_instance(playerskinsash_435_instances))->get_x());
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
        // {(3571, 2): 'bossmserpflare_3571_instances'}
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(12, 2);
        ((Active*)get_instance(playerskinsash_435_instances))->restore_frame();
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->restore_frame();
        }
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->restore_frame();
        }
        playerskincarolbike_399_instances.clear_selection();
        for (ObjectIterator it(playerskincarolbike_399_instances); !it.end(); ++it) {
            ((Active*)*it)->restore_frame();
        }
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->restore_frame();
        }
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->restore_frame();
        }
        ((Active*)get_instance(playerinput_19_instances))->alterables->values.set(12, 0);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(6, 15);
        media.play_id(SOUND_COMMON_EXPLODE3_354, -1, 1);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(25, 15);
        if (!group_main_engine_interface_and_post_processing_methods_timer_1) {
            group_main_engine_interface_and_post_processing_methods_timer_1 = true;
        }
    }
    event_2023_68_end: ;
}
void Frames::event_func_15385()
{
    // event 2024_68
    {
        if (!(group_main_engine_1)) goto event_2024_68_end;
        fdplatform_3558_instances.clear_selection();
        for (ObjectIterator it(fdplatform_3558_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
        }
        if (!fdplatform_3558_instances.has_selection()) goto event_2024_68_end;
        for (ObjectIterator it(fdplatform_3558_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(((Active*)*it)->get_y()+15);
            ((Active*)*it)->set_angle(((Active*)*it)->get_angle()+(((Active*)*it)->get_x()%MathHelper()%17)-8, 0);
        }
    }
    event_2024_68_end: ;
}
void Frames::event_func_15386()
{
    // event 2025_68
    {
        if (!(group_main_engine_1)) goto event_2025_68_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(0)) >= (2))) goto event_2025_68_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(0)) <= (3))) goto event_2025_68_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(23)) > (7000))) goto event_2025_68_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(24)) < (4600))) goto event_2025_68_end;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(12, get_max(((Active*)*it)->alterables->values.get(12), 3));
        }
    }
    event_2025_68_end: ;
}
void Frames::event_func_15387()
{
    // event 2026_68
    {
        if (!(group_main_engine_1)) goto event_2026_68_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(0)) >= (2))) goto event_2026_68_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(0)) <= (3))) goto event_2026_68_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(12)) == (47))) goto event_2026_68_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(23)) > (7000))) goto event_2026_68_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(24)) < (4600))) goto event_2026_68_end;
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(12, 1);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(19, 1);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(20, 1);
    }
    event_2026_68_end: ;
}
void Frames::event_func_15388()
{
    // event 2027_68
    {
        if (!(group_main_engine_1)) goto event_2027_68_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(23)) > (7000))) goto event_2027_68_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(24)) > (3500))) goto event_2027_68_end;
        ((SystemBox*)get_instance(levelparallaxpiece1_485_instances))->set_visible(false);
        ((SystemBox*)get_instance(levelparallaxpiece8_780_instances))->set_visible(false);
        ((SystemBox*)get_instance(levelparallaxpiece10_783_instances))->set_visible(false);
        ((SystemBox*)get_instance(levelparallaxpiece3_487_instances))->set_visible(false);
        ((SystemBox*)get_instance(levelparallaxpiece2_486_instances))->set_visible(false);
        ((SystemBox*)get_instance(levelparallaxpiece7_3569_instances))->set_visible(true);
        ((SystemBox*)get_instance(levelparallaxpiece9_3570_instances))->set_visible(true);
        ((SystemBox*)get_instance(levelparallaxpiece5_3568_instances))->set_visible(true);
        ((SystemBox*)get_instance(levelparallaxpiece0_484_instances))->set_visible(true);
        ((SystemBox*)get_instance(levelparallaxpiece1_2_instances))->set_visible(true);
    }
    event_2027_68_end: ;
}
void Frames::event_func_15389()
{
    // event 2028_68
    {
        if (!(group_main_engine_1)) goto event_2028_68_end;
        if (!((((Active*)get_instance(npcserpentine_965_instances))->alterables->values.get(0)) == (6))) goto event_2028_68_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(24)) > (1000))) goto event_2028_68_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(24)) < (4600))) goto event_2028_68_end;
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.add(24, 5);
        bossmserpflare_3571_instances.clear_selection();
        for (ObjectIterator it(bossmserpflare_3571_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_2028_68_end: ;
}
void Frames::event_func_15390()
{
    // event 2029_68
    {
        if (!(group_main_engine_1)) goto event_2029_68_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(23)) > (7000))) goto event_2029_68_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(24)) > (4500))) goto event_2029_68_end;
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(7, get_max(((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(7)-8, -50+get_min(50, (((Active*)get_instance(bossmserptorso_3597_instances))->alterables->values.get(6)-((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(24))*0.5)-sin_deg(global_values->get_int(3)*1.5)*6));
    }
    event_2029_68_end: ;
}
void Frames::event_func_15391()
{
    // event 2030_68
    {
        if (!(group_main_engine_1)) goto event_2030_68_end;
        if (!((((Active*)get_instance(npcserpentine_965_instances))->alterables->values.get(0)) == (0))) goto event_2030_68_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(23)) > (7000))) goto event_2030_68_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(24)) > (4500))) goto event_2030_68_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(11)) == (1))) goto event_2030_68_end;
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
        for (ObjectIterator it(levelcardfade_480_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(128);
        }
        ((Active*)get_instance(npcserpentine_965_instances))->alterables->values.set(0, 7);
            group_main_engine_level_specific_methods_cutscenes_brevon_laughs_1 = false;
    
    }
    event_2030_68_end: ;
}
void Frames::event_func_15392()
{
    // event 2031_68
    {
        if (!(group_main_engine_1)) goto event_2031_68_end;
        if (!((((Active*)get_instance(npcserpentine_965_instances))->alterables->values.get(0)) == (6))) goto event_2031_68_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(23)) > (7000))) goto event_2031_68_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(24)) > (4500))) goto event_2031_68_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(11)) == (1))) goto event_2031_68_end;
        levelcardfade_480_instances.empty_selection();
        // select single: false false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_levelcardfade_480(0, 0), 7);
            levelcardfade_480_instances.add_back();
        }
        ((Active*)get_instance(npcserpentine_965_instances))->alterables->values.add(0, 1);
        ((Active*)get_instance(npcserpentine_965_instances))->alterables->values.set(6, 0);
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
    }
    event_2031_68_end: ;
}
void Frames::event_func_15393()
{
    // event 2032_68
    {
        if (!(group_main_engine_1)) goto event_2032_68_end;
        if (!((((Active*)get_instance(npcserpentine_965_instances))->alterables->values.get(0)) == (7))) goto event_2032_68_end;
        if (!((((Active*)get_instance(npcserpentine_965_instances))->alterables->values.get(6)) < (20))) goto event_2032_68_end;
        levelcardfade_480_instances.clear_selection();
        for (ObjectIterator it(levelcardfade_480_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(get_max(((Active*)*it)->blend_color.get_semi_transparency()-8, 0));
        }
    }
    event_2032_68_end: ;
}
void Frames::event_func_15394()
{
    // event 2033_68
    {
        if (!(group_main_engine_1)) goto event_2033_68_end;
        if (!((((Active*)get_instance(npcserpentine_965_instances))->alterables->values.get(0)) == (7))) goto event_2033_68_end;
        if (!((((Active*)get_instance(npcserpentine_965_instances))->alterables->values.get(6)) == (20))) goto event_2033_68_end;
        if (!group_main_engine_level_specific_methods_bosses_boss_mutant_serpentine_1) {
            group_main_engine_level_specific_methods_bosses_boss_mutant_serpentine_1 = true;
        }
        bossmserphead_3600_instances.clear_selection();
        for (ObjectIterator it(bossmserphead_3600_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(4, -90);
        }
        ((Active*)get_instance(bossmserptorso_3597_instances))->alterables->values.set(7, ((Active*)get_instance(bossenergypunch_3602_instances))->get_x());
        ((Active*)get_instance(bossenergypunch_3602_instances))->set_angle(0, 0);
        ((Active*)get_instance(bossenergypunch_3602_instances))->set_visible(false);
        ((Active*)get_instance(bossenergypunch_3602_instances))->set_scale(1);
    }
    event_2033_68_end: ;
}
void Frames::event_func_15395()
{
    // event 2034_68
    {
        if (!(group_main_engine_1)) goto event_2034_68_end;
        if (!((((Active*)get_instance(npcserpentine_965_instances))->alterables->values.get(0)) == (7))) goto event_2034_68_end;
        if (!((((Active*)get_instance(npcserpentine_965_instances))->alterables->values.get(6)) > (20))) goto event_2034_68_end;
        levelcardfade_480_instances.clear_selection();
        for (ObjectIterator it(levelcardfade_480_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(get_min(((Active*)*it)->blend_color.get_semi_transparency()+2, 128));
        }
    }
    event_2034_68_end: ;
}
void Frames::event_func_15396()
{
    // event 2035_68
    {
        if (!(group_main_engine_1)) goto event_2035_68_end;
        if (!((((Active*)get_instance(npcserpentine_965_instances))->alterables->values.get(0)) == (7))) goto event_2035_68_end;
        if (!((((Active*)get_instance(npcserpentine_965_instances))->alterables->values.get(6)) > (80))) goto event_2035_68_end;
        levelcardfade_480_instances.clear_selection();
        for (ObjectIterator it(levelcardfade_480_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        {
            loop_gui_shiftdown_running = true;
            int times = int(1);
            loop_gui_shiftdown_index = 0;
            while (loop_gui_shiftdown_index < times) {
                loop_gui_shiftdown_44();
                if (!loop_gui_shiftdown_running) break;
                loop_gui_shiftdown_index++;
            }
        }
        // {}
        // {(480, 2): 'levelcardfade_480_instances'}
    }
    event_2035_68_end: ;
}
void Frames::event_func_15397()
{
    // event 2036_68
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_brevon_laughs_1)) goto event_2036_68_end;
        if (!((((Active*)get_instance(player_406_instances))->alterables->values.get(4)) == (90))) goto event_2036_68_end;
        if (once_condition_2036_68) goto event_2036_68_end;
        once_condition_2036_68 = true;
        media.play(str_data_voices_42+global_strings->get(11)+str_br_br_pa_0_231+number_to_string(7+randrange_event(3))+str_ogg_41, 29-1);
    }
    event_2036_68_end: ;
}
void Frames::event_func_15398()
{
    // event 2037_68
    {
        if (!(group_main_engine_1)) goto event_2037_68_end;
        if (!((global_values->get(4)) < (2))) goto event_2037_68_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(23)) > (4480))) goto event_2037_68_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(23)) < (4580))) goto event_2037_68_end;
        global_values->set(4, 2);
        global_values->set(5, 4480);
        global_values->set(6, 5190);
        {
            loop_cp_running = true;
            int times = int(1);
            loop_cp_index = 0;
            while (loop_cp_index < times) {
                loop_cp_16();
                if (!loop_cp_running) break;
                loop_cp_index++;
            }
        }
        // {}
        // {}
    }
    event_2037_68_end: ;
}
void Frames::event_func_15399()
{
    // event 2038_68
    {
        if (!(group_main_engine_1)) goto event_2038_68_end;
        if (!((global_values->get(4)) < (3))) goto event_2038_68_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(23)) > (5280))) goto event_2038_68_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(23)) < (5380))) goto event_2038_68_end;
        global_values->set(4, 3);
        global_values->set(5, 5280);
        global_values->set(6, 5190);
        {
            loop_cp_running = true;
            int times = int(1);
            loop_cp_index = 0;
            while (loop_cp_index < times) {
                loop_cp_16();
                if (!loop_cp_running) break;
                loop_cp_index++;
            }
        }
        // {}
        // {}
    }
    event_2038_68_end: ;
}
void Frames::event_func_15400()
{
    // event 2039_68
    {
        if (!(group_main_engine_1)) goto event_2039_68_end;
        if (!((global_values->get(4)) < (4))) goto event_2039_68_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(24)) < (360))) goto event_2039_68_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(23)) > (7200))) goto event_2039_68_end;
        global_values->set(4, 4);
        global_values->set(5, 7584);
        global_values->set(6, 960);
        {
            loop_cp_running = true;
            int times = int(1);
            loop_cp_index = 0;
            while (loop_cp_index < times) {
                loop_cp_16();
                if (!loop_cp_running) break;
                loop_cp_index++;
            }
        }
        // {}
        // {}
    }
    event_2039_68_end: ;
}
void Frames::event_func_15401()
{
    // event 2041_68
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_mutant_serpentine_1)) goto event_2041_68_end;
        if (once_condition_2041_68) goto event_2041_68_end;
        once_condition_2041_68 = true;
        enemyaxleturret_2215_instances.clear_selection();
        for (ObjectIterator it(enemyaxleturret_2215_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        enemyslime_759_instances.clear_selection();
        for (ObjectIterator it(enemyslime_759_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        enemybuoybuoy_2434_instances.clear_selection();
        for (ObjectIterator it(enemybuoybuoy_2434_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        enemyelitemask_2527_instances.clear_selection();
        for (ObjectIterator it(enemyelitemask_2527_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        enemyelite_2526_instances.clear_selection();
        for (ObjectIterator it(enemyelite_2526_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        enemytankbot_2843_instances.clear_selection();
        for (ObjectIterator it(enemytankbot_2843_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        hazardspinmine_3343_instances.clear_selection();
        for (ObjectIterator it(hazardspinmine_3343_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        enemyhoppermkii_2214_instances.clear_selection();
        for (ObjectIterator it(enemyhoppermkii_2214_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_2041_68_end: ;
}
void Frames::event_func_15402()
{
    // event 2042_68
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_mutant_serpentine_1 && group_main_engine_level_specific_methods_bosses_boss_mutant_serpentine_animations_and_directions_1)) goto event_2042_68_end;
        ((Active*)get_instance(bossmserptorso_3597_instances))->alterables->values.set(7, get_max(((Active*)get_instance(bossmserptorso_3597_instances))->alterables->values.get(20), get_min(((Active*)get_instance(bossmserptorso_3597_instances))->alterables->values.get(7), ((Active*)get_instance(bossmserptorso_3597_instances))->alterables->values.get(21))));
    }
    event_2042_68_end: ;
}
void Frames::event_func_15403()
{
    // event 2043_68
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_mutant_serpentine_1 && group_main_engine_level_specific_methods_bosses_boss_mutant_serpentine_animations_and_directions_1)) goto event_2043_68_end;
        if (!((((Active*)get_instance(bossmserptorso_3597_instances))->alterables->values.get(5)) == (1))) goto event_2043_68_end;
        bossmserphead_3600_instances.clear_selection();
        for (ObjectIterator it(bossmserphead_3600_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(0);
        }
        ((Active*)get_instance(bossmserpfrontshoulder_3598_instances))->set_direction(0);
        ((Active*)get_instance(bossmserpleftarm_3599_instances))->set_direction(0);
        ((Active*)get_instance(bossmserpleftclaw_3601_instances))->set_direction(0);
        ((Active*)get_instance(bossmserptorso_3597_instances))->set_direction(0);
        bossmserptail_3594_instances.clear_selection();
        for (ObjectIterator it(bossmserptail_3594_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(0);
        }
        ((Active*)get_instance(bossmserpbackshoulder_3592_instances))->set_direction(0);
        ((Active*)get_instance(bossmserprightarm_3595_instances))->set_direction(0);
        ((Active*)get_instance(bossmserprightclaw_3596_instances))->set_direction(0);
        ((Active*)get_instance(bossmserpneck_3593_instances))->set_direction(0);
    }
    event_2043_68_end: ;
}
void Frames::event_func_15404()
{
    // event 2044_68
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_mutant_serpentine_1 && group_main_engine_level_specific_methods_bosses_boss_mutant_serpentine_animations_and_directions_1)) goto event_2044_68_end;
        if (!((((Active*)get_instance(bossmserptorso_3597_instances))->alterables->values.get(5)) == (-1))) goto event_2044_68_end;
        bossmserphead_3600_instances.clear_selection();
        for (ObjectIterator it(bossmserphead_3600_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(16);
        }
        ((Active*)get_instance(bossmserpfrontshoulder_3598_instances))->set_direction(16);
        ((Active*)get_instance(bossmserpleftarm_3599_instances))->set_direction(16);
        ((Active*)get_instance(bossmserpleftclaw_3601_instances))->set_direction(16);
        ((Active*)get_instance(bossmserptorso_3597_instances))->set_direction(16);
        bossmserptail_3594_instances.clear_selection();
        for (ObjectIterator it(bossmserptail_3594_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(16);
        }
        ((Active*)get_instance(bossmserpbackshoulder_3592_instances))->set_direction(16);
        ((Active*)get_instance(bossmserprightarm_3595_instances))->set_direction(16);
        ((Active*)get_instance(bossmserprightclaw_3596_instances))->set_direction(16);
        ((Active*)get_instance(bossmserpneck_3593_instances))->set_direction(16);
    }
    event_2044_68_end: ;
}
void Frames::event_func_15405()
{
    // event 2045_68
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_mutant_serpentine_1 && group_main_engine_level_specific_methods_bosses_boss_mutant_serpentine_animations_and_directions_1)) goto event_2045_68_end;
        ((Active*)get_instance(bossmserptorso_3597_instances))->alterables->values.set(3, (((Active*)get_instance(bossmserptorso_3597_instances))->alterables->values.get(3)+4)%MathHelper()%360);
        ((Active*)get_instance(bossmserptorso_3597_instances))->set_x(((Active*)get_instance(bossmserptorso_3597_instances))->alterables->values.get(7)+sin_deg(((Active*)get_instance(bossmserptorso_3597_instances))->alterables->values.get(3))*20*((Active*)get_instance(bossmserptorso_3597_instances))->alterables->values.get(9)-((Active*)get_instance(bossmserptorso_3597_instances))->alterables->values.get(10)*((Active*)get_instance(bossmserptorso_3597_instances))->alterables->values.get(5)*40);
        ((Active*)get_instance(bossmserptorso_3597_instances))->set_y(((Active*)get_instance(bossmserptorso_3597_instances))->alterables->values.get(8)+sin_deg(((Active*)get_instance(bossmserptorso_3597_instances))->alterables->values.get(3)*2)*20*((Active*)get_instance(bossmserptorso_3597_instances))->alterables->values.get(9)+((Active*)get_instance(bossmserptorso_3597_instances))->alterables->values.get(10)*10+((Active*)get_instance(bossmserptorso_3597_instances))->alterables->values.get(11)*10+((Active*)get_instance(bossmserptorso_3597_instances))->alterables->values.get(13)*30);
        ((Active*)get_instance(bossmserpbackshoulder_3592_instances))->set_angle(0, 0);
        ((Active*)get_instance(bossmserpfrontshoulder_3598_instances))->set_angle(0, 0);
        ((Active*)get_instance(bossmserptorso_3597_instances))->set_angle(0, 0);
        ((Active*)get_instance(bossmserpneck_3593_instances))->set_angle(0, 0);
        ((Active*)get_instance(bossmserprightclaw_3596_instances))->force_animation(0);
        ((Active*)get_instance(bossmserprightclaw_3596_instances))->restore_frame();
        ((Active*)get_instance(bossmserprightarm_3595_instances))->force_frame(0);
        ((Active*)get_instance(bossmserpleftarm_3599_instances))->force_frame(0);
        ((Active*)get_instance(bossmserpleftclaw_3601_instances))->force_animation(0);
        ((Active*)get_instance(bossmserpleftclaw_3601_instances))->restore_frame();
        ((Active*)get_instance(bossmserprightarm_3595_instances))->move_front(((Active*)get_instance(bossmserptail_3594_instances)));
        ((Active*)get_instance(bossmserprightclaw_3596_instances))->move_front(((Active*)get_instance(bossmserprightarm_3595_instances)));
        ((Active*)get_instance(bossmserptorso_3597_instances))->set_x(((Active*)get_instance(bossmserptorso_3597_instances))->get_x()+((Active*)get_instance(bossmserptorso_3597_instances))->alterables->values.get(12)*sin_deg(((Active*)get_instance(bossmserptorso_3597_instances))->alterables->values.get(3)*10)*((Active*)get_instance(bossmserptorso_3597_instances))->alterables->values.get(5)*4);
        bossmserphead_3600_instances.clear_selection();
        for (ObjectIterator it(bossmserphead_3600_instances); !it.end(); ++it) {
            ((Active*)*it)->set_angle(0, 0);
        }
        ((Active*)get_instance(bossmserpleftclaw_3601_instances))->set_angle(0, 0);
        ((Active*)get_instance(bossmserprightclaw_3596_instances))->set_angle(0, 0);
    }
    event_2045_68_end: ;
}
void Frames::event_func_15406()
{
    // event 2046_68
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_mutant_serpentine_1 && group_main_engine_level_specific_methods_bosses_boss_mutant_serpentine_animations_and_directions_1)) goto event_2046_68_end;
        bossmserphead_3600_instances.clear_selection();
        for (ObjectIterator it(bossmserphead_3600_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)get_instance(bossmserptorso_3597_instances))->get_x()+((Active*)get_instance(bossmserptorso_3597_instances))->alterables->values.get(5)*16);
            ((Active*)*it)->set_y(((Active*)get_instance(bossmserptorso_3597_instances))->get_y()-40+cos_deg(((Active*)get_instance(bossmserptorso_3597_instances))->alterables->values.get(3)*2-180)*6*((Active*)get_instance(bossmserptorso_3597_instances))->alterables->values.get(9));
        }
        ((Active*)get_instance(bossmserpfrontshoulder_3598_instances))->set_x(((Active*)get_instance(bossmserptorso_3597_instances))->get_x());
        ((Active*)get_instance(bossmserpfrontshoulder_3598_instances))->set_y(((Active*)get_instance(bossmserptorso_3597_instances))->get_y()+cos_deg(((Active*)get_instance(bossmserptorso_3597_instances))->alterables->values.get(3)*2-180)*3*((Active*)get_instance(bossmserptorso_3597_instances))->alterables->values.get(9));
        ((Active*)get_instance(bossmserpleftclaw_3601_instances))->set_x(((Active*)get_instance(bossmserptorso_3597_instances))->get_x()-((Active*)get_instance(bossmserptorso_3597_instances))->alterables->values.get(5)*48);
        ((Active*)get_instance(bossmserpleftclaw_3601_instances))->set_y(((Active*)get_instance(bossmserptorso_3597_instances))->get_y()+cos_deg(((Active*)get_instance(bossmserptorso_3597_instances))->alterables->values.get(3)*2-90)*4*((Active*)get_instance(bossmserptorso_3597_instances))->alterables->values.get(9)+16);
        ((Active*)get_instance(bossmserpbackshoulder_3592_instances))->set_x(((Active*)get_instance(bossmserptorso_3597_instances))->get_x());
        ((Active*)get_instance(bossmserpbackshoulder_3592_instances))->set_y(((Active*)get_instance(bossmserptorso_3597_instances))->get_y()+cos_deg(((Active*)get_instance(bossmserptorso_3597_instances))->alterables->values.get(3)*2-180)*3*((Active*)get_instance(bossmserptorso_3597_instances))->alterables->values.get(9));
        ((Active*)get_instance(bossmserprightclaw_3596_instances))->set_x(((Active*)get_instance(bossmserptorso_3597_instances))->get_x()+((Active*)get_instance(bossmserptorso_3597_instances))->alterables->values.get(5)*64);
        ((Active*)get_instance(bossmserprightclaw_3596_instances))->set_y(((Active*)get_instance(bossmserptorso_3597_instances))->get_y()+cos_deg(((Active*)get_instance(bossmserptorso_3597_instances))->alterables->values.get(3)*2-90)*4*((Active*)get_instance(bossmserptorso_3597_instances))->alterables->values.get(9)+16);
        ((Active*)get_instance(bossmserpleftarm_3599_instances))->set_x(((Active*)get_instance(bossmserptorso_3597_instances))->get_x()-((Active*)get_instance(bossmserptorso_3597_instances))->alterables->values.get(5)*40);
        ((Active*)get_instance(bossmserpleftarm_3599_instances))->set_y(((Active*)get_instance(bossmserptorso_3597_instances))->get_y()+cos_deg(((Active*)get_instance(bossmserptorso_3597_instances))->alterables->values.get(3)*2-120)*4*((Active*)get_instance(bossmserptorso_3597_instances))->alterables->values.get(9)+16);
        ((Active*)get_instance(bossmserprightarm_3595_instances))->set_x(((Active*)get_instance(bossmserptorso_3597_instances))->get_x()+((Active*)get_instance(bossmserptorso_3597_instances))->alterables->values.get(5)*56);
        ((Active*)get_instance(bossmserprightarm_3595_instances))->set_y(((Active*)get_instance(bossmserptorso_3597_instances))->get_y()+cos_deg(((Active*)get_instance(bossmserptorso_3597_instances))->alterables->values.get(3)*2-120)*4*((Active*)get_instance(bossmserptorso_3597_instances))->alterables->values.get(9)+16);
        ((Active*)get_instance(bossmserpneck_3593_instances))->set_x(((Active*)get_instance(bossmserptorso_3597_instances))->get_x()+((Active*)get_instance(bossmserptorso_3597_instances))->alterables->values.get(5)*8);
        ((Active*)get_instance(bossmserpneck_3593_instances))->set_y(((Active*)get_instance(bossmserptorso_3597_instances))->get_y()-24);
        ((Active*)get_instance(bossmserpbackshoulder_3592_instances))->move_back();
    }
    event_2046_68_end: ;
}
void Frames::event_func_15407()
{
    // event 2047_68
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_mutant_serpentine_1 && group_main_engine_level_specific_methods_bosses_boss_mutant_serpentine_animations_and_directions_1)) goto event_2047_68_end;
        bossmserphead_3600_instances.clear_selection();
        for (ObjectIterator it(bossmserphead_3600_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->get_x()-((Active*)get_instance(bossmserptorso_3597_instances))->alterables->values.get(10)*((Active*)get_instance(bossmserptorso_3597_instances))->alterables->values.get(5)*18);
        }
        ((Active*)get_instance(bossmserpleftarm_3599_instances))->set_x(((Active*)get_instance(bossmserpleftarm_3599_instances))->get_x()-((Active*)get_instance(bossmserptorso_3597_instances))->alterables->values.get(10)*((Active*)get_instance(bossmserptorso_3597_instances))->alterables->values.get(5)*34);
        ((Active*)get_instance(bossmserpleftclaw_3601_instances))->set_x(((Active*)get_instance(bossmserpleftclaw_3601_instances))->get_x()-((Active*)get_instance(bossmserptorso_3597_instances))->alterables->values.get(10)*((Active*)get_instance(bossmserptorso_3597_instances))->alterables->values.get(5)*36);
        ((Active*)get_instance(bossmserpneck_3593_instances))->set_x(((Active*)get_instance(bossmserpneck_3593_instances))->get_x()-((Active*)get_instance(bossmserptorso_3597_instances))->alterables->values.get(10)*((Active*)get_instance(bossmserptorso_3597_instances))->alterables->values.get(5)*9);
        ((Active*)get_instance(bossmserpbackshoulder_3592_instances))->set_angle(((Active*)get_instance(bossmserpbackshoulder_3592_instances))->get_angle()+((Active*)get_instance(bossmserptorso_3597_instances))->alterables->values.get(10)*((Active*)get_instance(bossmserptorso_3597_instances))->alterables->values.get(5)*10, 0);
        ((Active*)get_instance(bossmserptorso_3597_instances))->set_angle(((Active*)get_instance(bossmserptorso_3597_instances))->get_angle()+((Active*)get_instance(bossmserptorso_3597_instances))->alterables->values.get(5)*((Active*)get_instance(bossmserptorso_3597_instances))->alterables->values.get(10)*10, 0);
    }
    event_2047_68_end: ;
}
void Frames::event_func_15408()
{
    // event 2048_68
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_mutant_serpentine_1 && group_main_engine_level_specific_methods_bosses_boss_mutant_serpentine_animations_and_directions_1)) goto event_2048_68_end;
        if (!((((Active*)get_instance(bossmserptorso_3597_instances))->alterables->values.get(10)) > (0.5))) goto event_2048_68_end;
        ((Active*)get_instance(bossmserptorso_3597_instances))->set_direction(((Active*)get_instance(bossmserptorso_3597_instances))->get_direction()+16);
        ((Active*)get_instance(bossmserpfrontshoulder_3598_instances))->set_direction(((Active*)get_instance(bossmserpfrontshoulder_3598_instances))->get_direction()+16);
        ((Active*)get_instance(bossmserpbackshoulder_3592_instances))->set_direction(((Active*)get_instance(bossmserpbackshoulder_3592_instances))->get_direction()+16);
        ((Active*)get_instance(bossmserpleftclaw_3601_instances))->force_animation(10);
        ((Active*)get_instance(bossmserprightclaw_3596_instances))->force_animation(8);
    }
    event_2048_68_end: ;
}
void Frames::event_func_15409()
{
    // event 2049_68
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_mutant_serpentine_1 && group_main_engine_level_specific_methods_bosses_boss_mutant_serpentine_animations_and_directions_1)) goto event_2049_68_end;
        bossmserphead_3600_instances.clear_selection();
        for (ObjectIterator it(bossmserphead_3600_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->get_x()+((Active*)get_instance(bossmserptorso_3597_instances))->alterables->values.get(11)*((Active*)get_instance(bossmserptorso_3597_instances))->alterables->values.get(5)*18);
        }
        ((Active*)get_instance(bossmserpleftarm_3599_instances))->set_x(((Active*)get_instance(bossmserpleftarm_3599_instances))->get_x()+((Active*)get_instance(bossmserptorso_3597_instances))->alterables->values.get(11)*((Active*)get_instance(bossmserptorso_3597_instances))->alterables->values.get(5)*100);
        ((Active*)get_instance(bossmserpleftclaw_3601_instances))->set_x(((Active*)get_instance(bossmserpleftclaw_3601_instances))->get_x()+((Active*)get_instance(bossmserptorso_3597_instances))->alterables->values.get(11)*((Active*)get_instance(bossmserptorso_3597_instances))->alterables->values.get(5)*120);
        ((Active*)get_instance(bossmserpneck_3593_instances))->set_x(((Active*)get_instance(bossmserpneck_3593_instances))->get_x()+((Active*)get_instance(bossmserptorso_3597_instances))->alterables->values.get(11)*((Active*)get_instance(bossmserptorso_3597_instances))->alterables->values.get(5)*9);
        ((Active*)get_instance(bossmserpbackshoulder_3592_instances))->set_angle(((Active*)get_instance(bossmserpbackshoulder_3592_instances))->get_angle()-((Active*)get_instance(bossmserptorso_3597_instances))->alterables->values.get(11)*((Active*)get_instance(bossmserptorso_3597_instances))->alterables->values.get(5)*45, 0);
        ((Active*)get_instance(bossmserptorso_3597_instances))->set_angle(((Active*)get_instance(bossmserptorso_3597_instances))->get_angle()-((Active*)get_instance(bossmserptorso_3597_instances))->alterables->values.get(5)*((Active*)get_instance(bossmserptorso_3597_instances))->alterables->values.get(11)*45, 0);
        ((Active*)get_instance(bossmserpfrontshoulder_3598_instances))->set_angle(((Active*)get_instance(bossmserpfrontshoulder_3598_instances))->get_angle()-((Active*)get_instance(bossmserptorso_3597_instances))->alterables->values.get(5)*((Active*)get_instance(bossmserptorso_3597_instances))->alterables->values.get(11)*45, 0);
        for (ObjectIterator it(bossmserphead_3600_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(((Active*)*it)->get_y()+((Active*)get_instance(bossmserptorso_3597_instances))->alterables->values.get(11)*16);
        }
        ((Active*)get_instance(bossmserpneck_3593_instances))->set_angle(((Active*)get_instance(bossmserpneck_3593_instances))->get_angle()-((Active*)get_instance(bossmserptorso_3597_instances))->alterables->values.get(11)*20, 0);
        ((Active*)get_instance(bossmserprightarm_3595_instances))->set_x(((Active*)get_instance(bossmserprightarm_3595_instances))->get_x()-((Active*)get_instance(bossmserptorso_3597_instances))->alterables->values.get(11)*((Active*)get_instance(bossmserptorso_3597_instances))->alterables->values.get(5)*60);
        ((Active*)get_instance(bossmserprightclaw_3596_instances))->set_x(((Active*)get_instance(bossmserprightclaw_3596_instances))->get_x()-((Active*)get_instance(bossmserptorso_3597_instances))->alterables->values.get(11)*((Active*)get_instance(bossmserptorso_3597_instances))->alterables->values.get(5)*110);
        ((Active*)get_instance(bossmserpneck_3593_instances))->set_y(((Active*)get_instance(bossmserpneck_3593_instances))->get_y()+((Active*)get_instance(bossmserptorso_3597_instances))->alterables->values.get(11)*20);
        ((Active*)get_instance(bossenergypunch_3602_instances))->set_visible(false);
        ((Active*)get_instance(bossenergypunch_3602_instances))->set_y(-200);
    }
    event_2049_68_end: ;
}
void Frames::event_func_15410()
{
    // event 2050_68
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_mutant_serpentine_1 && group_main_engine_level_specific_methods_bosses_boss_mutant_serpentine_animations_and_directions_1)) goto event_2050_68_end;
        if (!((((Active*)get_instance(bossmserptorso_3597_instances))->alterables->values.get(11)) > (0.5))) goto event_2050_68_end;
        ((Active*)get_instance(bossmserptorso_3597_instances))->alterables->values.set(3, (((Active*)get_instance(bossmserptorso_3597_instances))->alterables->values.get(3)+8)%MathHelper()%360);
        ((Active*)get_instance(bossmserpleftclaw_3601_instances))->force_animation(8);
        ((Active*)get_instance(bossmserpleftarm_3599_instances))->force_frame(1);
        ((Active*)get_instance(bossmserprightarm_3595_instances))->force_frame(1);
        ((Active*)get_instance(bossmserprightclaw_3596_instances))->force_animation(7);
        ((Active*)get_instance(bossmserprightarm_3595_instances))->move_back();
        ((Active*)get_instance(bossmserprightclaw_3596_instances))->move_back();
        ((Active*)get_instance(bossmserprightclaw_3596_instances))->set_direction(((Active*)get_instance(bossmserprightclaw_3596_instances))->get_direction()+16);
    }
    event_2050_68_end: ;
}
void Frames::event_func_15411()
{
    // event 2051_68
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_mutant_serpentine_1 && group_main_engine_level_specific_methods_bosses_boss_mutant_serpentine_animations_and_directions_1)) goto event_2051_68_end;
        bossmserphead_3600_instances.clear_selection();
        for (ObjectIterator it(bossmserphead_3600_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->get_x()+((Active*)get_instance(bossmserptorso_3597_instances))->alterables->values.get(12)*((Active*)get_instance(bossmserptorso_3597_instances))->alterables->values.get(5)*-12);
        }
        ((Active*)get_instance(bossmserpneck_3593_instances))->set_angle(((Active*)get_instance(bossmserpneck_3593_instances))->get_angle()+((Active*)get_instance(bossmserptorso_3597_instances))->alterables->values.get(12)*10, 0);
        ((Active*)get_instance(bossmserprightarm_3595_instances))->set_x(((Active*)get_instance(bossmserprightarm_3595_instances))->get_x()+((Active*)get_instance(bossmserptorso_3597_instances))->alterables->values.get(12)*(((Active*)get_instance(bossmserptorso_3597_instances))->alterables->values.get(5)*20+sin_deg(((Active*)get_instance(bossmserptorso_3597_instances))->alterables->values.get(3)*10)*((Active*)get_instance(bossmserptorso_3597_instances))->alterables->values.get(5)*10));
        ((Active*)get_instance(bossmserprightclaw_3596_instances))->set_x(((Active*)get_instance(bossmserprightclaw_3596_instances))->get_x()+((Active*)get_instance(bossmserptorso_3597_instances))->alterables->values.get(12)*(((Active*)get_instance(bossmserptorso_3597_instances))->alterables->values.get(5)*10+sin_deg(((Active*)get_instance(bossmserptorso_3597_instances))->alterables->values.get(3)*10)*((Active*)get_instance(bossmserptorso_3597_instances))->alterables->values.get(5)*10));
        ((Active*)get_instance(bossmserprightclaw_3596_instances))->set_y(((Active*)get_instance(bossmserprightclaw_3596_instances))->get_y()-((Active*)get_instance(bossmserptorso_3597_instances))->alterables->values.get(12)*20);
        ((Active*)get_instance(bossmserprightarm_3595_instances))->set_y(((Active*)get_instance(bossmserprightarm_3595_instances))->get_y()-((Active*)get_instance(bossmserptorso_3597_instances))->alterables->values.get(12)*20);
        ((Active*)get_instance(bossmserpbackshoulder_3592_instances))->set_x(((Active*)get_instance(bossmserpbackshoulder_3592_instances))->get_x()+((Active*)get_instance(bossmserptorso_3597_instances))->alterables->values.get(12)*sin_deg(((Active*)get_instance(bossmserptorso_3597_instances))->alterables->values.get(3)*10)*((Active*)get_instance(bossmserptorso_3597_instances))->alterables->values.get(5)*10);
        for (ObjectIterator it(bossmserphead_3600_instances); !it.end(); ++it) {
            ((Active*)*it)->set_angle(((Active*)*it)->get_angle()+((Active*)get_instance(bossmserptorso_3597_instances))->alterables->values.get(12)*(((Active*)get_instance(bossmserptorso_3597_instances))->alterables->values.get(5)*-5+sin_deg(((Active*)get_instance(bossmserptorso_3597_instances))->alterables->values.get(3)*10)*((Active*)get_instance(bossmserptorso_3597_instances))->alterables->values.get(5)*5), 0);
        }
        ((Active*)get_instance(bossmserpfrontshoulder_3598_instances))->set_angle(((Active*)get_instance(bossmserpfrontshoulder_3598_instances))->get_angle()+((Active*)get_instance(bossmserptorso_3597_instances))->alterables->values.get(12)*(((Active*)get_instance(bossmserptorso_3597_instances))->alterables->values.get(5)*-5+sin_deg(((Active*)get_instance(bossmserptorso_3597_instances))->alterables->values.get(3)*10)*((Active*)get_instance(bossmserptorso_3597_instances))->alterables->values.get(5)*5), 0);
        ((Active*)get_instance(bossmserptorso_3597_instances))->set_angle(((Active*)get_instance(bossmserptorso_3597_instances))->get_angle()-((Active*)get_instance(bossmserptorso_3597_instances))->alterables->values.get(12)*(((Active*)get_instance(bossmserptorso_3597_instances))->alterables->values.get(5)*-5+sin_deg(((Active*)get_instance(bossmserptorso_3597_instances))->alterables->values.get(3)*10)*((Active*)get_instance(bossmserptorso_3597_instances))->alterables->values.get(5)*5), 0);
    }
    event_2051_68_end: ;
}
void Frames::event_func_15412()
{
    // event 2052_68
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_mutant_serpentine_1 && group_main_engine_level_specific_methods_bosses_boss_mutant_serpentine_animations_and_directions_1)) goto event_2052_68_end;
        if (!((((Active*)get_instance(bossmserptorso_3597_instances))->alterables->values.get(12)) > (0.5))) goto event_2052_68_end;
        ((Active*)get_instance(bossmserprightclaw_3596_instances))->force_animation(8);
        ((Active*)get_instance(bossmserprightarm_3595_instances))->force_frame(1);
        ((Active*)get_instance(bossmserpleftclaw_3601_instances))->force_animation(10);
    }
    event_2052_68_end: ;
}
void Frames::event_func_15413()
{
    // event 2053_68
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_mutant_serpentine_1 && group_main_engine_level_specific_methods_bosses_boss_mutant_serpentine_animations_and_directions_1)) goto event_2053_68_end;
        bossmserphead_3600_instances.clear_selection();
        for (ObjectIterator it(bossmserphead_3600_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->get_x()+((Active*)get_instance(bossmserptorso_3597_instances))->alterables->values.get(13)*((Active*)get_instance(bossmserptorso_3597_instances))->alterables->values.get(5)*18);
        }
        ((Active*)get_instance(bossmserpleftarm_3599_instances))->set_x(((Active*)get_instance(bossmserpleftarm_3599_instances))->get_x()+((Active*)get_instance(bossmserptorso_3597_instances))->alterables->values.get(13)*((Active*)get_instance(bossmserptorso_3597_instances))->alterables->values.get(5)*-20);
        ((Active*)get_instance(bossmserpleftclaw_3601_instances))->set_x(((Active*)get_instance(bossmserpleftclaw_3601_instances))->get_x()+((Active*)get_instance(bossmserptorso_3597_instances))->alterables->values.get(13)*((Active*)get_instance(bossmserptorso_3597_instances))->alterables->values.get(5)*10);
        ((Active*)get_instance(bossmserpneck_3593_instances))->set_x(((Active*)get_instance(bossmserpneck_3593_instances))->get_x()+((Active*)get_instance(bossmserptorso_3597_instances))->alterables->values.get(13)*((Active*)get_instance(bossmserptorso_3597_instances))->alterables->values.get(5)*9);
        ((Active*)get_instance(bossmserpbackshoulder_3592_instances))->set_angle(((Active*)get_instance(bossmserpbackshoulder_3592_instances))->get_angle()-((Active*)get_instance(bossmserptorso_3597_instances))->alterables->values.get(13)*((Active*)get_instance(bossmserptorso_3597_instances))->alterables->values.get(5)*30, 0);
        ((Active*)get_instance(bossmserptorso_3597_instances))->set_angle(((Active*)get_instance(bossmserptorso_3597_instances))->get_angle()-((Active*)get_instance(bossmserptorso_3597_instances))->alterables->values.get(5)*((Active*)get_instance(bossmserptorso_3597_instances))->alterables->values.get(13)*30, 0);
        ((Active*)get_instance(bossmserpfrontshoulder_3598_instances))->set_angle(((Active*)get_instance(bossmserpfrontshoulder_3598_instances))->get_angle()-((Active*)get_instance(bossmserptorso_3597_instances))->alterables->values.get(5)*((Active*)get_instance(bossmserptorso_3597_instances))->alterables->values.get(13)*30, 0);
        for (ObjectIterator it(bossmserphead_3600_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(((Active*)*it)->get_y()+((Active*)get_instance(bossmserptorso_3597_instances))->alterables->values.get(13)*16);
        }
        ((Active*)get_instance(bossmserpneck_3593_instances))->set_angle(((Active*)get_instance(bossmserpneck_3593_instances))->get_angle()-((Active*)get_instance(bossmserptorso_3597_instances))->alterables->values.get(13)*20, 0);
        ((Active*)get_instance(bossmserprightarm_3595_instances))->set_x(((Active*)get_instance(bossmserprightarm_3595_instances))->get_x()-((Active*)get_instance(bossmserptorso_3597_instances))->alterables->values.get(13)*((Active*)get_instance(bossmserptorso_3597_instances))->alterables->values.get(5)*40);
        ((Active*)get_instance(bossmserprightclaw_3596_instances))->set_x(((Active*)get_instance(bossmserprightclaw_3596_instances))->get_x()-((Active*)get_instance(bossmserptorso_3597_instances))->alterables->values.get(13)*((Active*)get_instance(bossmserptorso_3597_instances))->alterables->values.get(5)*30);
        ((Active*)get_instance(bossmserpneck_3593_instances))->set_y(((Active*)get_instance(bossmserpneck_3593_instances))->get_y()+((Active*)get_instance(bossmserptorso_3597_instances))->alterables->values.get(13)*20);
    }
    event_2053_68_end: ;
}
void Frames::event_func_15414()
{
    // event 2054_68
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_mutant_serpentine_1 && group_main_engine_level_specific_methods_bosses_boss_mutant_serpentine_animations_and_directions_1)) goto event_2054_68_end;
        if (!((((Active*)get_instance(bossmserptorso_3597_instances))->alterables->values.get(13)) > (0.5))) goto event_2054_68_end;
        ((Active*)get_instance(bossmserprightclaw_3596_instances))->force_animation(7);
        ((Active*)get_instance(bossmserprightarm_3595_instances))->move_back();
        ((Active*)get_instance(bossmserpleftclaw_3601_instances))->force_animation(7);
    }
    event_2054_68_end: ;
}
void Frames::event_func_15415()
{
    // event 2055_68
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_mutant_serpentine_1 && group_main_engine_level_specific_methods_bosses_boss_mutant_serpentine_animations_and_directions_1)) goto event_2055_68_end;
        bossmserphead_3600_instances.clear_selection();
        for (ObjectIterator it(bossmserphead_3600_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->get_x()-((Active*)get_instance(bossmserptorso_3597_instances))->alterables->values.get(14)*((Active*)get_instance(bossmserptorso_3597_instances))->alterables->values.get(5)*18);
        }
        ((Active*)get_instance(bossmserpneck_3593_instances))->set_x(((Active*)get_instance(bossmserpneck_3593_instances))->get_x()-((Active*)get_instance(bossmserptorso_3597_instances))->alterables->values.get(14)*((Active*)get_instance(bossmserptorso_3597_instances))->alterables->values.get(5)*9);
        ((Active*)get_instance(bossmserpbackshoulder_3592_instances))->set_angle(((Active*)get_instance(bossmserpbackshoulder_3592_instances))->get_angle()+((Active*)get_instance(bossmserptorso_3597_instances))->alterables->values.get(14)*((Active*)get_instance(bossmserptorso_3597_instances))->alterables->values.get(5)*10, 0);
        ((Active*)get_instance(bossmserptorso_3597_instances))->set_angle(((Active*)get_instance(bossmserptorso_3597_instances))->get_angle()+((Active*)get_instance(bossmserptorso_3597_instances))->alterables->values.get(5)*((Active*)get_instance(bossmserptorso_3597_instances))->alterables->values.get(14)*10, 0);
        ((Active*)get_instance(bossmserpleftarm_3599_instances))->set_y(((Active*)get_instance(bossmserpleftarm_3599_instances))->get_y()+((Active*)get_instance(bossmserptorso_3597_instances))->alterables->values.get(14)*(30-((Active*)get_single(bossmserphead_3600_instances, default_active_instance))->alterables->values.get(4)*6));
        ((Active*)get_instance(bossmserpleftclaw_3601_instances))->set_y(((Active*)get_instance(bossmserpleftclaw_3601_instances))->get_y()+((Active*)get_instance(bossmserptorso_3597_instances))->alterables->values.get(14)*(30-((Active*)get_single(bossmserphead_3600_instances, default_active_instance))->alterables->values.get(4)*6));
        ((Active*)get_instance(bossmserprightarm_3595_instances))->set_y(((Active*)get_instance(bossmserprightarm_3595_instances))->get_y()-((Active*)get_instance(bossmserptorso_3597_instances))->alterables->values.get(14)*(30-((Active*)get_single(bossmserphead_3600_instances, default_active_instance))->alterables->values.get(4)*6));
        ((Active*)get_instance(bossmserprightclaw_3596_instances))->set_y(((Active*)get_instance(bossmserprightclaw_3596_instances))->get_y()-((Active*)get_instance(bossmserptorso_3597_instances))->alterables->values.get(14)*(30-((Active*)get_single(bossmserphead_3600_instances, default_active_instance))->alterables->values.get(4)*6));
        ((Active*)get_instance(bossmserprightarm_3595_instances))->set_x(((Active*)get_instance(bossmserprightarm_3595_instances))->get_x()-((Active*)get_instance(bossmserptorso_3597_instances))->alterables->values.get(14)*((Active*)get_instance(bossmserptorso_3597_instances))->alterables->values.get(5)*((Active*)get_single(bossmserphead_3600_instances, default_active_instance))->alterables->values.get(4)*4);
        ((Active*)get_instance(bossmserprightclaw_3596_instances))->set_x(((Active*)get_instance(bossmserprightclaw_3596_instances))->get_x()-((Active*)get_instance(bossmserptorso_3597_instances))->alterables->values.get(14)*((Active*)get_instance(bossmserptorso_3597_instances))->alterables->values.get(5)*((Active*)get_single(bossmserphead_3600_instances, default_active_instance))->alterables->values.get(4)*4);
    }
    event_2055_68_end: ;
}
void Frames::event_func_15416()
{
    // event 2056_68
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_mutant_serpentine_1 && group_main_engine_level_specific_methods_bosses_boss_mutant_serpentine_animations_and_directions_1)) goto event_2056_68_end;
        if (!((((Active*)get_instance(bossmserptorso_3597_instances))->alterables->values.get(14)) > (0.5))) goto event_2056_68_end;
        ((Active*)get_instance(bossmserpfrontshoulder_3598_instances))->set_direction(((Active*)get_instance(bossmserpfrontshoulder_3598_instances))->get_direction()+16);
        ((Active*)get_instance(bossmserpbackshoulder_3592_instances))->set_direction(((Active*)get_instance(bossmserpbackshoulder_3592_instances))->get_direction()+16);
        ((Active*)get_instance(bossmserpleftclaw_3601_instances))->force_animation(7);
        ((Active*)get_instance(bossmserprightclaw_3596_instances))->force_animation(7);
        ((Active*)get_instance(bossmserpleftclaw_3601_instances))->set_angle(((Active*)get_instance(bossmserpleftclaw_3601_instances))->get_angle()-((Active*)get_instance(bossmserptorso_3597_instances))->alterables->values.get(14)*((Active*)get_instance(bossmserptorso_3597_instances))->alterables->values.get(5)*90, 0);
        ((Active*)get_instance(bossmserprightclaw_3596_instances))->set_angle(((Active*)get_instance(bossmserprightclaw_3596_instances))->get_angle()+((Active*)get_instance(bossmserptorso_3597_instances))->alterables->values.get(14)*((Active*)get_instance(bossmserptorso_3597_instances))->alterables->values.get(5)*90, 0);
        ((Active*)get_instance(bossmserpleftarm_3599_instances))->force_frame(2);
        ((Active*)get_instance(bossmserprightarm_3595_instances))->force_frame(2);
        bossmserphead_3600_instances.clear_selection();
        for (ObjectIterator it(bossmserphead_3600_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(24);
        }
        ((Active*)get_instance(bossmserptorso_3597_instances))->alterables->values.set(3, (((Active*)get_instance(bossmserptorso_3597_instances))->alterables->values.get(3)+8)%MathHelper()%360);
        ((Active*)get_instance(bossmserptorso_3597_instances))->set_direction(24);
        ((Active*)get_instance(bossmserprightclaw_3596_instances))->set_direction(((Active*)get_instance(bossmserprightclaw_3596_instances))->get_direction()+16);
    }
    event_2056_68_end: ;
}
void Frames::event_func_15417()
{
    // event 2057_68
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_mutant_serpentine_1 && group_main_engine_level_specific_methods_bosses_boss_mutant_serpentine_animations_and_directions_1)) goto event_2057_68_end;
        ((Active*)get_instance(bossmserptorso_3597_instances))->set_angle(((Active*)get_instance(bossmserptorso_3597_instances))->get_angle()+((Active*)get_instance(bossmserptorso_3597_instances))->alterables->values.get(5)*((Active*)get_instance(bossmserptorso_3597_instances))->alterables->values.get(19)*30, 0);
        ((Active*)get_instance(bossmserpfrontshoulder_3598_instances))->set_angle(((Active*)get_instance(bossmserpfrontshoulder_3598_instances))->get_angle()+((Active*)get_instance(bossmserptorso_3597_instances))->alterables->values.get(5)*((Active*)get_instance(bossmserptorso_3597_instances))->alterables->values.get(19)*-20, 0);
        ((Active*)get_instance(bossmserpneck_3593_instances))->set_angle(((Active*)get_instance(bossmserpneck_3593_instances))->get_angle()+((Active*)get_instance(bossmserptorso_3597_instances))->alterables->values.get(19)*-50, 0);
        bossmserphead_3600_instances.clear_selection();
        for (ObjectIterator it(bossmserphead_3600_instances); !it.end(); ++it) {
            ((Active*)*it)->set_angle(((Active*)*it)->get_angle()+((Active*)get_instance(bossmserptorso_3597_instances))->alterables->values.get(19)*((Active*)get_instance(bossmserptorso_3597_instances))->alterables->values.get(5)*-40, 0);
            ((Active*)*it)->set_x(((Active*)*it)->get_x()+((Active*)get_instance(bossmserptorso_3597_instances))->alterables->values.get(19)*((Active*)get_instance(bossmserptorso_3597_instances))->alterables->values.get(5)*16);
            ((Active*)*it)->set_y(((Active*)*it)->get_y()+((Active*)get_instance(bossmserptorso_3597_instances))->alterables->values.get(19)*10);
        }
    }
    event_2057_68_end: ;
}
void Frames::event_func_15418()
{
    // event 2058_68
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_mutant_serpentine_1 && group_main_engine_level_specific_methods_bosses_boss_mutant_serpentine_animations_and_directions_1)) goto event_2058_68_end;
        if (!((((Active*)get_instance(bossmserptorso_3597_instances))->alterables->values.get(19)) > (0.5))) goto event_2058_68_end;
        ((Active*)get_instance(bossmserprightclaw_3596_instances))->force_animation(10);
        ((Active*)get_instance(bossmserpleftclaw_3601_instances))->force_animation(10);
        ((Active*)get_instance(bossmserptorso_3597_instances))->alterables->values.set(3, ((Active*)get_instance(bossmserptorso_3597_instances))->alterables->values.get(5)*-200);
    }
    event_2058_68_end: ;
}
void Frames::event_func_15419()
{
    // event 2059_68
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_mutant_serpentine_1 && group_main_engine_level_specific_methods_bosses_boss_mutant_serpentine_animations_and_directions_1)) goto event_2059_68_end;
        bossmserptail_3594_instances.clear_selection();
        for (ObjectIterator it(bossmserptail_3594_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_instance(bossmserptorso_3597_instances));
            if (parent == NULL) goto pos_end_2059_68_0;
            ((Active*)*it)->set_global_position(parent->get_action_x() + 0, parent->get_action_y() + 0);
            pos_end_2059_68_0: ;
        }
        for (ObjectIterator it(bossmserptail_3594_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->get_x()+sin_deg(sin_deg(((Active*)get_instance(bossmserptorso_3597_instances))->alterables->values.get(3)-((Active*)*it)->alterables->values.get(0)*(30-((Active*)*it)->alterables->values.get(0)))*((Active*)get_instance(bossmserptorso_3597_instances))->alterables->values.get(4)+((Active*)get_instance(bossmserptorso_3597_instances))->get_angle())*(((Active*)*it)->alterables->values.get(0)*20));
            ((Active*)*it)->set_y(get_min(((Active*)*it)->get_y()+cos_deg(sin_deg(((Active*)get_instance(bossmserptorso_3597_instances))->alterables->values.get(3)-((Active*)*it)->alterables->values.get(0)*(30-((Active*)*it)->alterables->values.get(0)))*((Active*)get_instance(bossmserptorso_3597_instances))->alterables->values.get(4)+((Active*)get_instance(bossmserptorso_3597_instances))->get_angle())*(((Active*)*it)->alterables->values.get(0)*20), ((Active*)get_instance(bossmserptorso_3597_instances))->alterables->values.get(6)-14));
        }
    }
    event_2059_68_end: ;
}
void Frames::event_func_15420()
{
    // event 2060_68
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_mutant_serpentine_1)) goto event_2060_68_end;
        bossmserphead_3600_instances.clear_selection();
        for (ObjectIterator it(bossmserphead_3600_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (0))) { it.deselect(); continue; }
        }
        if (!bossmserphead_3600_instances.has_selection()) goto event_2060_68_end;
        if (!((((Active*)get_instance(bossmserptorso_3597_instances))->alterables->values.get(7)) > (((Active*)get_instance(player_406_instances))->get_x()))) goto event_2060_68_end;
        ((Active*)get_instance(bossmserptorso_3597_instances))->alterables->values.set(5, -1);
    }
    event_2060_68_end: ;
}
void Frames::event_func_15421()
{
    // event 2061_68
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_mutant_serpentine_1)) goto event_2061_68_end;
        bossmserphead_3600_instances.clear_selection();
        for (ObjectIterator it(bossmserphead_3600_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (0))) { it.deselect(); continue; }
        }
        if (!bossmserphead_3600_instances.has_selection()) goto event_2061_68_end;
        if (!((((Active*)get_instance(bossmserptorso_3597_instances))->alterables->values.get(7)) < (((Active*)get_instance(player_406_instances))->get_x()))) goto event_2061_68_end;
        ((Active*)get_instance(bossmserptorso_3597_instances))->alterables->values.set(5, 1);
    }
    event_2061_68_end: ;
}
void Frames::event_func_15422()
{
    // event 2062_68
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_mutant_serpentine_1)) goto event_2062_68_end;
        bossmserphead_3600_instances.clear_selection();
        for (ObjectIterator it(bossmserphead_3600_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (0))) { it.deselect(); continue; }
        }
        if (!bossmserphead_3600_instances.has_selection()) goto event_2062_68_end;
        for (ObjectIterator it(bossmserphead_3600_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(4, 1);
        }
    }
    event_2062_68_end: ;
}
void Frames::event_func_15423()
{
    // event 2063_68
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_mutant_serpentine_1)) goto event_2063_68_end;
        bossmserphead_3600_instances.clear_selection();
        for (ObjectIterator it(bossmserphead_3600_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(4)) > (35-((Active*)get_single(bossmserphead_3600_instances, default_active_instance))->alterables->flags.get(4)*25))) { it.deselect(); continue; }
        }
        if (!bossmserphead_3600_instances.has_selection()) goto event_2063_68_end;
        if (!((((Active*)get_instance(bossmserptorso_3597_instances))->alterables->values.get(9)) >= (1))) goto event_2063_68_end;
        for (ObjectIterator it(bossmserphead_3600_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) > (0))) { it.deselect(); continue; }
        }
        if (!bossmserphead_3600_instances.has_selection()) goto event_2063_68_end;
        if (!((global_values->get(12)) < (1))) goto event_2063_68_end;
        for (ObjectIterator it(bossmserphead_3600_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, 1);
            ((Active*)*it)->alterables->values.sub(5, 1);
            ((Active*)*it)->alterables->values.set(4, 0);
        }
    }
    event_2063_68_end: ;
}
void Frames::event_func_15424()
{
    // event 2064_68
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_mutant_serpentine_1)) goto event_2064_68_end;
        bossmserphead_3600_instances.clear_selection();
        for (ObjectIterator it(bossmserphead_3600_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(4)) > (40-((Active*)get_single(bossmserphead_3600_instances, default_active_instance))->alterables->flags.get(4)*25))) { it.deselect(); continue; }
        }
        if (!bossmserphead_3600_instances.has_selection()) goto event_2064_68_end;
        if (!((((Active*)get_instance(bossmserptorso_3597_instances))->alterables->values.get(9)) >= (1))) goto event_2064_68_end;
        for (ObjectIterator it(bossmserphead_3600_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) > (0))) { it.deselect(); continue; }
        }
        if (!bossmserphead_3600_instances.has_selection()) goto event_2064_68_end;
        if (!((global_values->get(12)) >= (1))) goto event_2064_68_end;
        for (ObjectIterator it(bossmserphead_3600_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, 1);
            ((Active*)*it)->alterables->values.sub(5, 1);
            ((Active*)*it)->alterables->values.set(4, 0);
        }
    }
    event_2064_68_end: ;
}
void Frames::event_func_15425()
{
    // event 2065_68
    bool or_result_2065_68 = false;
    bool or_temp_result_2065_68_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_mutant_serpentine_1)) goto or_event_2065_68_0_end;
        bossmserphead_3600_instances.clear_selection();
        for (ObjectIterator it(bossmserphead_3600_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(4)) > (35-((Active*)get_single(bossmserphead_3600_instances, default_active_instance))->alterables->flags.get(4)*20))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(1))) { it.deselect(); continue; }
        }
        if (!bossmserphead_3600_instances.has_selection()) goto or_event_2065_68_0_end;
        if (!((((Active*)get_instance(bossmserptorso_3597_instances))->alterables->values.get(9)) >= (1))) goto or_event_2065_68_0_end;
        for (ObjectIterator it(bossmserphead_3600_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) <= (0))) { it.deselect(); continue; }
        }
        if (!bossmserphead_3600_instances.has_selection()) goto or_event_2065_68_0_end;
        if (!((global_values->get(12)) < (1))) goto or_event_2065_68_0_end;
        or_result_2065_68 = true;
        or_temp_result_2065_68_0 = true;
    }
    or_event_2065_68_0_end: ;
    bossmserphead_3600_instances.clear_saved_selection();
    if (or_temp_result_2065_68_0) {
        bossmserphead_3600_instances.save_selection();
    }
    // event 2065_68
    bool or_temp_result_2065_68_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_mutant_serpentine_1)) goto or_event_2065_68_1_end;
        bossmserphead_3600_instances.clear_selection();
        for (ObjectIterator it(bossmserphead_3600_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(4)) > (35-((Active*)get_single(bossmserphead_3600_instances, default_active_instance))->alterables->flags.get(4)*20))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_on(1))) { it.deselect(); continue; }
        }
        if (!bossmserphead_3600_instances.has_selection()) goto or_event_2065_68_1_end;
        if (!((((Active*)get_instance(bossmserptorso_3597_instances))->alterables->values.get(9)) >= (1))) goto or_event_2065_68_1_end;
        for (ObjectIterator it(bossmserphead_3600_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) <= (0))) { it.deselect(); continue; }
        }
        if (!bossmserphead_3600_instances.has_selection()) goto or_event_2065_68_1_end;
        if (!((global_values->get(12)) < (1))) goto or_event_2065_68_1_end;
        or_result_2065_68 = true;
        or_temp_result_2065_68_1 = true;
        or_event_2065_68_1_end: ;
        if (or_temp_result_2065_68_1) {
            bossmserphead_3600_instances.save_selection();
        }
        if (!or_result_2065_68) goto or_final_or_event_2065_68_1_end;
        bossmserphead_3600_instances.clear_selection();
        if (or_temp_result_2065_68_0 || or_temp_result_2065_68_1) {
            bossmserphead_3600_instances.restore_selection();
        }
        for (ObjectIterator it(bossmserphead_3600_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(5, 2-randrange_event(2));
            ((Active*)*it)->alterables->values.set(3, 6-((Active*)*it)->alterables->flags.get(1)*2);
            ((Active*)*it)->alterables->values.set(4, 0);
            ((Active*)*it)->alterables->flags.toggle(1);
        }
    }
    or_final_or_event_2065_68_1_end: ;
}
void Frames::event_func_15426()
{
    // event 2066_68
    bool or_result_2066_68 = false;
    bool or_temp_result_2066_68_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_mutant_serpentine_1)) goto or_event_2066_68_0_end;
        bossmserphead_3600_instances.clear_selection();
        for (ObjectIterator it(bossmserphead_3600_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(4)) > (50-((Active*)get_single(bossmserphead_3600_instances, default_active_instance))->alterables->flags.get(4)*25))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(1))) { it.deselect(); continue; }
        }
        if (!bossmserphead_3600_instances.has_selection()) goto or_event_2066_68_0_end;
        if (!((((Active*)get_instance(bossmserptorso_3597_instances))->alterables->values.get(9)) >= (1))) goto or_event_2066_68_0_end;
        for (ObjectIterator it(bossmserphead_3600_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) <= (0))) { it.deselect(); continue; }
        }
        if (!bossmserphead_3600_instances.has_selection()) goto or_event_2066_68_0_end;
        if (!((global_values->get(12)) >= (1))) goto or_event_2066_68_0_end;
        or_result_2066_68 = true;
        or_temp_result_2066_68_0 = true;
    }
    or_event_2066_68_0_end: ;
    bossmserphead_3600_instances.clear_saved_selection();
    if (or_temp_result_2066_68_0) {
        bossmserphead_3600_instances.save_selection();
    }
    // event 2066_68
    bool or_temp_result_2066_68_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_mutant_serpentine_1)) goto or_event_2066_68_1_end;
        bossmserphead_3600_instances.clear_selection();
        for (ObjectIterator it(bossmserphead_3600_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(4)) > (50-((Active*)get_single(bossmserphead_3600_instances, default_active_instance))->alterables->flags.get(4)*25))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_on(1))) { it.deselect(); continue; }
        }
        if (!bossmserphead_3600_instances.has_selection()) goto or_event_2066_68_1_end;
        if (!((((Active*)get_instance(bossmserptorso_3597_instances))->alterables->values.get(9)) >= (1))) goto or_event_2066_68_1_end;
        for (ObjectIterator it(bossmserphead_3600_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) <= (0))) { it.deselect(); continue; }
        }
        if (!bossmserphead_3600_instances.has_selection()) goto or_event_2066_68_1_end;
        if (!((global_values->get(12)) >= (1))) goto or_event_2066_68_1_end;
        or_result_2066_68 = true;
        or_temp_result_2066_68_1 = true;
        or_event_2066_68_1_end: ;
        if (or_temp_result_2066_68_1) {
            bossmserphead_3600_instances.save_selection();
        }
        if (!or_result_2066_68) goto or_final_or_event_2066_68_1_end;
        bossmserphead_3600_instances.clear_selection();
        if (or_temp_result_2066_68_0 || or_temp_result_2066_68_1) {
            bossmserphead_3600_instances.restore_selection();
        }
        for (ObjectIterator it(bossmserphead_3600_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(5, 2-randrange_event(2));
            ((Active*)*it)->alterables->values.set(3, 6-((Active*)*it)->alterables->flags.get(1)*2);
            ((Active*)*it)->alterables->values.set(4, 0);
            ((Active*)*it)->alterables->flags.toggle(1);
        }
    }
    or_final_or_event_2066_68_1_end: ;
}
void Frames::event_func_15427()
{
    // event 2067_68
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_mutant_serpentine_1)) goto event_2067_68_end;
        bossmserphead_3600_instances.clear_selection();
        for (ObjectIterator it(bossmserphead_3600_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (1))) { it.deselect(); continue; }
        }
        if (!bossmserphead_3600_instances.has_selection()) goto event_2067_68_end;
        if (!((global_values->get(12)) < (1))) goto event_2067_68_end;
        ((Active*)get_instance(bossmserptorso_3597_instances))->alterables->values.set(10, get_min(1, ((Active*)get_instance(bossmserptorso_3597_instances))->alterables->values.get(10)+0.05));
        ((Active*)get_instance(bossmserptorso_3597_instances))->alterables->values.set(9, get_max(0, ((Active*)get_instance(bossmserptorso_3597_instances))->alterables->values.get(9)-0.05));
        ((Active*)get_instance(bossmserptorso_3597_instances))->alterables->values.set(11, get_max(0, ((Active*)get_instance(bossmserptorso_3597_instances))->alterables->values.get(11)-0.05));
    }
    event_2067_68_end: ;
}
void Frames::event_func_15428()
{
    // event 2068_68
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_mutant_serpentine_1)) goto event_2068_68_end;
        bossmserphead_3600_instances.clear_selection();
        for (ObjectIterator it(bossmserphead_3600_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (1))) { it.deselect(); continue; }
        }
        if (!bossmserphead_3600_instances.has_selection()) goto event_2068_68_end;
        if (!((global_values->get(12)) >= (1))) goto event_2068_68_end;
        ((Active*)get_instance(bossmserptorso_3597_instances))->alterables->values.set(10, get_min(1, ((Active*)get_instance(bossmserptorso_3597_instances))->alterables->values.get(10)+0.025));
        ((Active*)get_instance(bossmserptorso_3597_instances))->alterables->values.set(9, get_max(0, ((Active*)get_instance(bossmserptorso_3597_instances))->alterables->values.get(9)-0.05));
        ((Active*)get_instance(bossmserptorso_3597_instances))->alterables->values.set(11, get_max(0, ((Active*)get_instance(bossmserptorso_3597_instances))->alterables->values.get(11)-0.05));
    }
    event_2068_68_end: ;
}
void Frames::event_func_15429()
{
    // event 2069_68
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_mutant_serpentine_1)) goto event_2069_68_end;
        bossmserphead_3600_instances.clear_selection();
        for (ObjectIterator it(bossmserphead_3600_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (1))) { it.deselect(); continue; }
        }
        if (!bossmserphead_3600_instances.has_selection()) goto event_2069_68_end;
        if (!((((Active*)get_instance(bossmserptorso_3597_instances))->alterables->values.get(10)) >= (1))) goto event_2069_68_end;
        for (ObjectIterator it(bossmserphead_3600_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(3, 1);
        }
        media.play_id(SOUND_SERP_MEGAPUNCH_375, -1, 1);
        ((Active*)get_instance(bossmserpleftclaw_3601_instances))->move_front();
    }
    event_2069_68_end: ;
}
void Frames::event_func_15430()
{
    // event 2070_68
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_mutant_serpentine_1)) goto event_2070_68_end;
        bossmserphead_3600_instances.clear_selection();
        for (ObjectIterator it(bossmserphead_3600_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (2))) { it.deselect(); continue; }
        }
        if (!bossmserphead_3600_instances.has_selection()) goto event_2070_68_end;
        ((Active*)get_instance(bossmserptorso_3597_instances))->alterables->values.set(11, get_min(1, ((Active*)get_instance(bossmserptorso_3597_instances))->alterables->values.get(11)+0.1));
        ((Active*)get_instance(bossmserptorso_3597_instances))->alterables->values.set(9, get_max(0, ((Active*)get_instance(bossmserptorso_3597_instances))->alterables->values.get(9)-0.1));
        ((Active*)get_instance(bossmserptorso_3597_instances))->alterables->values.set(10, get_max(0, ((Active*)get_instance(bossmserptorso_3597_instances))->alterables->values.get(10)-0.1));
        {
            FrameObject * parent = ((Active*)get_instance(bossmserpleftclaw_3601_instances));
            if (parent == NULL) goto pos_end_2070_68_0;
            ((Active*)get_instance(bossenergypunch_3602_instances))->set_global_position(parent->get_x() + 0, parent->get_y() + 0);
            pos_end_2070_68_0: ;
        }
        ((Active*)get_instance(bossenergypunch_3602_instances))->set_direction(((Active*)get_instance(bossmserpleftclaw_3601_instances))->get_direction());
        ((Active*)get_instance(bossenergypunch_3602_instances))->set_visible(true);
        ((Active*)get_instance(bossenergypunch_3602_instances))->set_x(((Active*)get_instance(bossenergypunch_3602_instances))->get_x()+((Active*)get_instance(bossmserptorso_3597_instances))->alterables->values.get(5)*40);
        for (ObjectIterator it(bossmserphead_3600_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(4, 1);
        }
        ((Active*)get_instance(bossenergypunch_3602_instances))->move_front();
    }
    event_2070_68_end: ;
}
void Frames::event_func_15431()
{
    // event 2071_68
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_mutant_serpentine_1)) goto event_2071_68_end;
        bossmserphead_3600_instances.clear_selection();
        for (ObjectIterator it(bossmserphead_3600_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (2))) { it.deselect(); continue; }
        }
        if (!bossmserphead_3600_instances.has_selection()) goto event_2071_68_end;
        if (!((((Active*)get_instance(bossmserptorso_3597_instances))->alterables->values.get(11)) >= (1))) goto event_2071_68_end;
        ((Active*)get_instance(bossmserptorso_3597_instances))->alterables->values.add(7, ((Active*)get_instance(bossmserptorso_3597_instances))->alterables->values.get(5)*15);
    }
    event_2071_68_end: ;
}
void Frames::event_func_15432()
{
    // event 2072_68
    bool or_result_2072_68 = false;
    bool or_temp_result_2072_68_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_mutant_serpentine_1)) goto or_event_2072_68_0_end;
        bossmserphead_3600_instances.clear_selection();
        for (ObjectIterator it(bossmserphead_3600_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (2))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(4)) > (30))) { it.deselect(); continue; }
        }
        if (!bossmserphead_3600_instances.has_selection()) goto or_event_2072_68_0_end;
        if (!((((Active*)get_instance(bossmserptorso_3597_instances))->alterables->values.get(5)) == (1))) goto or_event_2072_68_0_end;
        if (!((((Active*)get_instance(bossmserptorso_3597_instances))->alterables->values.get(7)) > (((Active*)get_instance(player_406_instances))->get_x()))) goto or_event_2072_68_0_end;
        or_result_2072_68 = true;
        or_temp_result_2072_68_0 = true;
    }
    or_event_2072_68_0_end: ;
    bossmserphead_3600_instances.clear_saved_selection();
    if (or_temp_result_2072_68_0) {
        bossmserphead_3600_instances.save_selection();
    }
    // event 2072_68
    bool or_temp_result_2072_68_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_mutant_serpentine_1)) goto or_event_2072_68_1_end;
        bossmserphead_3600_instances.clear_selection();
        for (ObjectIterator it(bossmserphead_3600_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (2))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(4)) > (30))) { it.deselect(); continue; }
        }
        if (!bossmserphead_3600_instances.has_selection()) goto or_event_2072_68_1_end;
        if (!((((Active*)get_instance(bossmserptorso_3597_instances))->alterables->values.get(5)) == (-1))) goto or_event_2072_68_1_end;
        if (!((((Active*)get_instance(bossmserptorso_3597_instances))->alterables->values.get(7)) < (((Active*)get_instance(player_406_instances))->get_x()))) goto or_event_2072_68_1_end;
        or_result_2072_68 = true;
        or_temp_result_2072_68_1 = true;
        or_event_2072_68_1_end: ;
        if (or_temp_result_2072_68_1) {
            bossmserphead_3600_instances.save_selection();
        }
        if (!or_result_2072_68) goto or_final_or_event_2072_68_1_end;
        bossmserphead_3600_instances.clear_selection();
        if (or_temp_result_2072_68_0 || or_temp_result_2072_68_1) {
            bossmserphead_3600_instances.restore_selection();
        }
        for (ObjectIterator it(bossmserphead_3600_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, 3);
            ((Active*)*it)->alterables->values.set(4, 0);
        }
    }
    or_final_or_event_2072_68_1_end: ;
}
void Frames::event_func_15433()
{
    // event 2073_68
    bool or_result_2073_68 = false;
    bool or_temp_result_2073_68_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_mutant_serpentine_1)) goto or_event_2073_68_0_end;
        bossmserphead_3600_instances.clear_selection();
        for (ObjectIterator it(bossmserphead_3600_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (2))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(4)) > (30))) { it.deselect(); continue; }
        }
        if (!bossmserphead_3600_instances.has_selection()) goto or_event_2073_68_0_end;
        if (!((((Active*)get_instance(bossmserptorso_3597_instances))->alterables->values.get(5)) == (-1))) goto or_event_2073_68_0_end;
        if (!((((Active*)get_instance(bossmserptorso_3597_instances))->alterables->values.get(7)) <= (((Active*)get_instance(bossmserptorso_3597_instances))->alterables->values.get(20)))) goto or_event_2073_68_0_end;
        or_result_2073_68 = true;
        or_temp_result_2073_68_0 = true;
    }
    or_event_2073_68_0_end: ;
    bossmserphead_3600_instances.clear_saved_selection();
    if (or_temp_result_2073_68_0) {
        bossmserphead_3600_instances.save_selection();
    }
    // event 2073_68
    bool or_temp_result_2073_68_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_mutant_serpentine_1)) goto or_event_2073_68_1_end;
        bossmserphead_3600_instances.clear_selection();
        for (ObjectIterator it(bossmserphead_3600_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (2))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(4)) > (30))) { it.deselect(); continue; }
        }
        if (!bossmserphead_3600_instances.has_selection()) goto or_event_2073_68_1_end;
        if (!((((Active*)get_instance(bossmserptorso_3597_instances))->alterables->values.get(5)) == (1))) goto or_event_2073_68_1_end;
        if (!((((Active*)get_instance(bossmserptorso_3597_instances))->alterables->values.get(7)) >= (((Active*)get_instance(bossmserptorso_3597_instances))->alterables->values.get(21)))) goto or_event_2073_68_1_end;
        or_result_2073_68 = true;
        or_temp_result_2073_68_1 = true;
        or_event_2073_68_1_end: ;
        if (or_temp_result_2073_68_1) {
            bossmserphead_3600_instances.save_selection();
        }
        if (!or_result_2073_68) goto or_final_or_event_2073_68_1_end;
        bossmserphead_3600_instances.clear_selection();
        if (or_temp_result_2073_68_0 || or_temp_result_2073_68_1) {
            bossmserphead_3600_instances.restore_selection();
        }
        for (ObjectIterator it(bossmserphead_3600_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, 3);
            ((Active*)*it)->alterables->values.set(4, 0);
        }
    }
    or_final_or_event_2073_68_1_end: ;
}
void Frames::event_func_15434()
{
    // event 2074_68
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_mutant_serpentine_1)) goto event_2074_68_end;
        bossmserphead_3600_instances.clear_selection();
        for (ObjectIterator it(bossmserphead_3600_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (3))) { it.deselect(); continue; }
        }
        if (!bossmserphead_3600_instances.has_selection()) goto event_2074_68_end;
        ((Active*)get_instance(bossmserptorso_3597_instances))->alterables->values.set(9, get_min(1, ((Active*)get_instance(bossmserptorso_3597_instances))->alterables->values.get(9)+0.05));
        ((Active*)get_instance(bossmserptorso_3597_instances))->alterables->values.set(10, get_max(0, ((Active*)get_instance(bossmserptorso_3597_instances))->alterables->values.get(10)-0.05));
        ((Active*)get_instance(bossmserptorso_3597_instances))->alterables->values.set(11, get_max(0, ((Active*)get_instance(bossmserptorso_3597_instances))->alterables->values.get(11)-0.05));
    }
    event_2074_68_end: ;
}
void Frames::event_func_15435()
{
    // event 2075_68
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_mutant_serpentine_1)) goto event_2075_68_end;
        bossmserphead_3600_instances.clear_selection();
        for (ObjectIterator it(bossmserphead_3600_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (3))) { it.deselect(); continue; }
        }
        if (!bossmserphead_3600_instances.has_selection()) goto event_2075_68_end;
        if (!((((Active*)get_instance(bossmserptorso_3597_instances))->alterables->values.get(9)) >= (1))) goto event_2075_68_end;
        for (ObjectIterator it(bossmserphead_3600_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, 0);
        }
    }
    event_2075_68_end: ;
}
void Frames::event_func_15436()
{
    // event 2076_68
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_mutant_serpentine_1)) goto event_2076_68_end;
        bossmserphead_3600_instances.clear_selection();
        for (ObjectIterator it(bossmserphead_3600_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (4))) { it.deselect(); continue; }
        }
        if (!bossmserphead_3600_instances.has_selection()) goto event_2076_68_end;
        ((Active*)get_instance(bossmserptorso_3597_instances))->alterables->values.set(12, get_min(1, ((Active*)get_instance(bossmserptorso_3597_instances))->alterables->values.get(12)+0.05));
        ((Active*)get_instance(bossmserptorso_3597_instances))->alterables->values.set(9, get_max(0, ((Active*)get_instance(bossmserptorso_3597_instances))->alterables->values.get(9)-0.05));
        for (ObjectIterator it(bossmserphead_3600_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(4, 1);
        }
    }
    event_2076_68_end: ;
}
