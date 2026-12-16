#include "events.h"
#include "framedata.h"
#include "lists.h"
#include "media.h"
#include "objects.h"
#include "bitarray.h"

void Frames::event_func_13683()
{
    // event 2068_58
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1)) goto event_2068_58_end;
        bossspadecard_2142_instances.clear_selection();
        playercharactersensor_400_instances.clear_selection();
        if (!check_overlap(bossspadecard_2142_instances, playercharactersensor_400_instances)) goto event_2068_58_end;
        for (ObjectIterator it(bossspadecard_2142_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(6)) == (1))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(3))) { it.deselect(); continue; }
        }
        if (!bossspadecard_2142_instances.has_selection()) goto event_2068_58_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(17)) == (0))) goto event_2068_58_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(4)) <= (0))) goto event_2068_58_end;
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(17, 1);
        ((Active*)get_instance(guilifebasemeter_130_instances))->alterables->values.add(1, 10);
    }
    event_2068_58_end: ;
}
void Frames::event_func_13684()
{
    // event 2069_58
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1)) goto event_2069_58_end;
        bossspadecard_2142_instances.clear_selection();
        for (ObjectIterator it(bossspadecard_2142_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->is_near_border(-100))) { it.deselect(); continue; }
        }
        if (!bossspadecard_2142_instances.has_selection()) goto event_2069_58_end;
        for (ObjectIterator it(bossspadecard_2142_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_2069_58_end: ;
}
void Frames::event_func_13685()
{
    // event 2070_58
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1)) goto event_2070_58_end;
        bossspadecard_2142_instances.clear_selection();
        qualifier_20.clear_selection();
        if (!check_overlap(bossspadecard_2142_instances, qualifier_20)) goto event_2070_58_end;
        for (ObjectIterator it(bossspadecard_2142_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(3))) { it.deselect(); continue; }
        }
        if (!bossspadecard_2142_instances.has_selection()) goto event_2070_58_end;
        for (QualifierIterator it(qualifier_20); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) <= (0))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(5))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(6))) { it.deselect(); continue; }
        }
        if (!qualifier_20.has_selection()) goto event_2070_58_end;
        FrameObject * single_instance_2070_58_0; single_instance_2070_58_0 = pick_random(qualifier_20);
        if (single_instance_2070_58_0 == NULL) goto event_2070_58_end;
        ((Active*)((Active*)single_instance_2070_58_0))->alterables->values.set(2, 3);
        ((Active*)((Active*)single_instance_2070_58_0))->alterables->values.set(23, ((Active*)get_single(bossspadecard_2142_instances, default_active_instance))->alterables->values.get(2)/MathHelper()/2.0);
        ((Active*)((Active*)single_instance_2070_58_0))->alterables->values.set(24, ((Active*)get_single(bossspadecard_2142_instances, default_active_instance))->alterables->values.get(3)/MathHelper()/2.0);
        media.play_id(SOUND_COMMON_HIT_2_24, -1, 1);
        ((Active*)((Active*)single_instance_2070_58_0))->alterables->values.sub(0, 5);
        {
            ((Active*)single_instance_2070_58_0)->set_shader(Render::INVERT);
        }
        playerprojectile_337_instances.clear_selection();
        for (ObjectIterator it(playerprojectile_337_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(3);
        }
    }
    event_2070_58_end: ;
}
void Frames::event_func_13686()
{
    // event 2071_58
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1)) goto event_2071_58_end;
        bossspadecard_2142_instances.clear_selection();
        qualifier_20.clear_selection();
        if (!check_overlap(bossspadecard_2142_instances, qualifier_20)) goto event_2071_58_end;
        for (ObjectIterator it(bossspadecard_2142_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(3))) { it.deselect(); continue; }
        }
        if (!bossspadecard_2142_instances.has_selection()) goto event_2071_58_end;
        for (QualifierIterator it(qualifier_20); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) <= (0))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_on(5))) { it.deselect(); continue; }
        }
        if (!qualifier_20.has_selection()) goto event_2071_58_end;
        for (QualifierIterator it(qualifier_20); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(2, 3);
        }
        media.play_id(SOUND_COMMON_NULLHIT_2_30, -1, 1);
        playerprojectile_337_instances.clear_selection();
        for (ObjectIterator it(playerprojectile_337_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(3);
        }
    }
    event_2071_58_end: ;
}
void Frames::event_func_13687()
{
    // event 2072_58
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_arena_1)) goto event_2072_58_end;
        if (!((global_values->get(4)) >= (5))) goto event_2072_58_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(23)) < (11650))) goto event_2072_58_end;
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(5, height);
    }
    event_2072_58_end: ;
}
void Frames::event_func_13688()
{
    // event 2073_58
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_arena_1)) goto event_2073_58_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(23)) > (11650))) goto event_2073_58_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(24)) > (600))) goto event_2073_58_end;
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(5, 776);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(3, get_min(400, get_max(((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(3)+3, ((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(1)-global_values->get(17)*0.5)));
    }
    event_2073_58_end: ;
}
void Frames::event_func_13689()
{
    // event 2074_58
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_arena_1)) goto event_2074_58_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(24)) < (((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(3)))) goto event_2074_58_end;
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(24, ((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(3));
    }
    event_2074_58_end: ;
}
void Frames::event_func_13690()
{
    // event 2075_58
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_arena_1)) goto event_2075_58_end;
        if (!((global_values->get_int(3)%MathHelper()%60) == (0))) goto event_2075_58_end;
        thcrowd_3204_instances.clear_selection();
        for (ObjectIterator it(thcrowd_3204_instances); !it.end(); ++it) {
            ((Active*)*it)->force_speed(8+randrange_event(30));
            ((Active*)*it)->move_back();
        }
    }
    event_2075_58_end: ;
}
void Frames::event_func_13691()
{
    // event 2076_58
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_arena_1)) goto event_2076_58_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(23)) > (11650))) goto event_2076_58_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(24)) > (600))) goto event_2076_58_end;
        if (!((((Active*)get_instance(guigoalmessage_3218_instances))->alterables->values.get(0)) == (0))) goto event_2076_58_end;
        {
            double check_value = 11600;
            enemybikeninja_3195_instances.clear_selection();
            for (ObjectIterator it(enemybikeninja_3195_instances); !it.end(); ++it) {
                if (!((*it)->alterables->values.get(5) < check_value)) it.deselect();
            }
            enemybikeninjamask_3194_instances.clear_selection();
            for (ObjectIterator it(enemybikeninjamask_3194_instances); !it.end(); ++it) {
                if (!((*it)->alterables->values.get(5) < check_value)) it.deselect();
            }
        }
        for (ObjectIterator it(enemybikeninja_3195_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        for (ObjectIterator it(enemybikeninjamask_3194_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_2076_58_end: ;
}
void Frames::event_func_13692()
{
    // event 2077_58
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_arena_1)) goto event_2077_58_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(23)) > (11650))) goto event_2077_58_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(24)) > (670))) goto event_2077_58_end;
        if (!((((Active*)get_instance(guigoalmessage_3218_instances))->alterables->values.get(0)) == (0))) goto event_2077_58_end;
        ((Active*)get_instance(guigoalmessage_3218_instances))->force_frame(1);
        ((Active*)get_instance(guigoalmessage_3218_instances))->set_x(((Active*)get_instance(guigoalmessage_3218_instances))->get_x()+global_values->get(16)*0.5);
        ((Counter*)get_instance(guienemiesleft_3217_instances))->set_x(((Counter*)get_instance(guienemiesleft_3217_instances))->get_x()+global_values->get(16)*0.5);
        ((Active*)get_instance(guigoalmessage_3218_instances))->set_visible(true);
        ((Active*)get_instance(guigoalmessage_3218_instances))->alterables->values.add(0, 1);
        media.play_id(SOUND_CROWD_CHEER_363, -1, 1);
        levelthcollapsingplatform_3187_instances.clear_selection();
        for (ObjectIterator it(levelthcollapsingplatform_3187_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_2077_58_end: ;
}
void Frames::event_func_13693()
{
    // event 2078_58
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_arena_1)) goto event_2078_58_end;
        if (!((((Active*)get_instance(guigoalmessage_3218_instances))->alterables->values.get(0)) == (1))) goto event_2078_58_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(0)) == (4))) goto event_2078_58_end;
        if (!((((Active*)get_instance(guigoalmessage_3218_instances))->alterables->values.get(3)) > (15))) goto event_2078_58_end;
        ((Active*)get_instance(guigoalmessage_3218_instances))->force_frame(2);
        ((Active*)get_instance(guigoalmessage_3218_instances))->alterables->values.set(3, 15);
    }
    event_2078_58_end: ;
}
void Frames::event_func_13694()
{
    // event 2079_58
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_arena_1)) goto event_2079_58_end;
        if (!((((Active*)get_instance(guigoalmessage_3218_instances))->alterables->values.get(0)) == (1))) goto event_2079_58_end;
        ((Active*)get_instance(guigoalmessage_3218_instances))->alterables->values.add(1, 1);
    }
    event_2079_58_end: ;
}
void Frames::event_func_13695()
{
    // event 2080_58
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_arena_1)) goto event_2080_58_end;
        if (!((((Active*)get_instance(guigoalmessage_3218_instances))->alterables->values.get(0)) == (1))) goto event_2080_58_end;
        if (!((((Active*)get_instance(guigoalmessage_3218_instances))->alterables->values.get(1)) > (120))) goto event_2080_58_end;
        ((Active*)get_instance(guigoalmessage_3218_instances))->alterables->values.set(0, 2);
        ((Active*)get_instance(guigoalmessage_3218_instances))->force_frame(0);
        ((Counter*)get_instance(guienemiesleft_3217_instances))->set_visible(true);
        ((Active*)get_instance(guigoalmessage_3218_instances))->alterables->values.set(1, 0);
    }
    event_2080_58_end: ;
}
void Frames::event_func_13696()
{
    // event 2081_58
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_arena_1)) goto event_2081_58_end;
        if (!((((Active*)get_instance(guigoalmessage_3218_instances))->alterables->values.get(0)) >= (1))) goto event_2081_58_end;
        ((Active*)get_instance(guigoalmessage_3218_instances))->alterables->values.add(2, 1);
        ((Counter*)get_instance(guienemiesleft_3217_instances))->set(((Active*)get_instance(guigoalmessage_3218_instances))->alterables->values.get(3)+enemybikeninjamask_3194_instances.size());
    }
    event_2081_58_end: ;
}
void Frames::event_func_13697()
{
    // event 2082_58
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_arena_1)) goto event_2082_58_end;
        if (!((((Active*)get_instance(guigoalmessage_3218_instances))->alterables->values.get(0)) >= (1))) goto event_2082_58_end;
        if (!((((Active*)get_instance(guigoalmessage_3218_instances))->alterables->values.get(2)) > (15))) goto event_2082_58_end;
        if (!((((Active*)get_instance(guigoalmessage_3218_instances))->alterables->values.get(3)) > (0))) goto event_2082_58_end;
        if (!((enemybikeninjamask_3194_instances.size()) < (15))) goto event_2082_58_end;
        ((Active*)get_instance(guigoalmessage_3218_instances))->alterables->values.set(2, 0);
        effectbikeninjawarning_3193_instances.empty_selection();
        // select single: false false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_effectbikeninjawarning_3193(12248, 312), 3);
            effectbikeninjawarning_3193_instances.add_back();
        }
        enemybikeninjamask_3194_instances.empty_selection();
        // select single: false false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_enemybikeninjamask_3194(12248, 312), 3);
            enemybikeninjamask_3194_instances.add_back();
        }
        enemybikeninja_3195_instances.empty_selection();
        // select single: false false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_enemybikeninja_3195(12248, 312), 3);
            enemybikeninja_3195_instances.add_back();
        }
        for (ObjectIterator it(enemybikeninjamask_3194_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, -2);
        }
        ((Active*)get_instance(guigoalmessage_3218_instances))->alterables->values.sub(3, 1);
        for (ObjectIterator it(enemybikeninjamask_3194_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(5, ((Active*)*it)->get_x()+(((Active*)get_instance(guigoalmessage_3218_instances))->alterables->values.get(3)%MathHelper()%3-1)*128);
            ((Active*)*it)->alterables->values.set(6, ((Active*)*it)->get_y());
            ((Active*)*it)->alterables->values.set(4, (((Active*)get_instance(guigoalmessage_3218_instances))->alterables->values.get(3)%MathHelper()%2)*2-1);
        }
    }
    event_2082_58_end: ;
}
void Frames::event_func_13698()
{
    // event 2083_58
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_arena_1)) goto event_2083_58_end;
        if (!((((Active*)get_instance(guigoalmessage_3218_instances))->alterables->values.get(0)) >= (1))) goto event_2083_58_end;
        if (!((((Active*)get_instance(guigoalmessage_3218_instances))->alterables->values.get(0)) < (3))) goto event_2083_58_end;
        if (!((((Counter*)get_instance(guienemiesleft_3217_instances))->value) < (20))) goto event_2083_58_end;
        enemybikeninjadefeated_3191_instances.clear_selection();
        for (ObjectIterator it(enemybikeninjadefeated_3191_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(3))) { it.deselect(); continue; }
        }
        if (!enemybikeninjadefeated_3191_instances.has_selection()) goto event_2083_58_end;
        FrameObject * single_instance_2083_58_0; single_instance_2083_58_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemybikeninjadefeated_3191_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_objectpetal_319(parent->x + 0, parent->y + -16), parent->layer);
                if (single_instance_2083_58_0 == NULL)
                    single_instance_2083_58_0 = new_obj;
            }
        }
        if (single_instance_2083_58_0 == NULL) {
            single_instance_2083_58_0 = add_object(create_objectpetal_319(0, 0), 0);
            single_instance_2083_58_0->destroy();
        }
        ((Active*)((Active*)single_instance_2083_58_0))->advance_movement(+1);
        ((Active*)((Active*)single_instance_2083_58_0))->alterables->values.set(0, 2);
        ((Active*)((Active*)single_instance_2083_58_0))->set_direction(8);
    }
    event_2083_58_end: ;
}
void Frames::event_func_13699()
{
    // event 2084_58
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_arena_1)) goto event_2084_58_end;
        enemybikeninjadefeated_3191_instances.clear_selection();
        for (ObjectIterator it(enemybikeninjadefeated_3191_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(3))) { it.deselect(); continue; }
        }
        if (!enemybikeninjadefeated_3191_instances.has_selection()) goto event_2084_58_end;
        for (ObjectIterator it(enemybikeninjadefeated_3191_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(3);
        }
    }
    event_2084_58_end: ;
}
void Frames::event_func_13700()
{
    // event 2085_58
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_arena_1)) goto event_2085_58_end;
        if (!((((Active*)get_instance(guigoalmessage_3218_instances))->alterables->values.get(0)) >= (1))) goto event_2085_58_end;
        if (!((((Active*)get_instance(guigoalmessage_3218_instances))->alterables->values.get(0)) < (3))) goto event_2085_58_end;
        every_2085_58 += manager.dt;
        if (every_2085_58 < 6.0) goto event_2085_58_end;
        every_2085_58 -= 6.0;
        media.play_id(SOUND_CROWD_CHEER_363, -1, 1);
    }
    event_2085_58_end: ;
}
void Frames::event_func_13701()
{
    // event 2086_58
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_arena_1)) goto event_2086_58_end;
        if (!((((Active*)get_instance(guigoalmessage_3218_instances))->alterables->values.get(0)) >= (1))) goto event_2086_58_end;
        if (!((((Active*)get_instance(guigoalmessage_3218_instances))->alterables->values.get(0)) < (3))) goto event_2086_58_end;
        if (!((((Counter*)get_instance(guienemiesleft_3217_instances))->value) <= (0))) goto event_2086_58_end;
        media.play_id(SOUND_CROWD_CHEER_363, -1, 1);
        ((Active*)get_instance(guigoalmessage_3218_instances))->set_visible(false);
        ((Counter*)get_instance(guienemiesleft_3217_instances))->set_visible(false);
        ((Active*)get_instance(guigoalmessage_3218_instances))->alterables->values.set(0, 3);
        functionmusic_231_instances.clear_selection();
        for (ObjectIterator it(functionmusic_231_instances); !it.end(); ++it) {
            ((ArrayObject*)*it)->set_string(str_fadeout_music_3000_117);
            ((ArrayObject*)*it)->data.x_pos++;
            ((ArrayObject*)*it)->set_string(str_lock_music_75);
            ((ArrayObject*)*it)->data.x_pos++;
        }
            group_main_engine_interface_and_post_processing_methods_timer_1 = false;
    
    }
    event_2086_58_end: ;
}
void Frames::event_func_13702()
{
    // event 2087_58
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_arena_1)) goto event_2087_58_end;
        if (!((((Active*)get_instance(guigoalmessage_3218_instances))->alterables->values.get(0)) == (3))) goto event_2087_58_end;
        if (!((((Active*)get_instance(guiicon_471_instances))->alterables->values.get(0)) < (40))) goto event_2087_58_end;
        {
            loop_gui_shiftup_running = true;
            int times = int(1);
            loop_gui_shiftup_index = 0;
            while (loop_gui_shiftup_index < times) {
                loop_gui_shiftup_14();
                if (!loop_gui_shiftup_running) break;
                loop_gui_shiftup_index++;
            }
        }
        // {}
        // {}
    }
    event_2087_58_end: ;
}
void Frames::event_func_13703()
{
    // event 2088_58
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_arena_1)) goto event_2088_58_end;
        if (!((((Active*)get_instance(guigoalmessage_3218_instances))->alterables->values.get(0)) == (3))) goto event_2088_58_end;
        ((Active*)get_instance(guigoalmessage_3218_instances))->alterables->values.add(1, 1);
    }
    event_2088_58_end: ;
}
void Frames::event_func_13704()
{
    // event 2089_58
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_arena_1)) goto event_2089_58_end;
        if (!((((Active*)get_instance(guigoalmessage_3218_instances))->alterables->values.get(0)) == (3))) goto event_2089_58_end;
        if (!((((Active*)get_instance(guigoalmessage_3218_instances))->alterables->values.get(1)) > (150))) goto event_2089_58_end;
        ((Active*)get_instance(guigoalmessage_3218_instances))->alterables->values.add(0, 1);
        functionmusic_231_instances.clear_selection();
        for (ObjectIterator it(functionmusic_231_instances); !it.end(); ++it) {
            ((ArrayObject*)*it)->set_string(str_unlock_music_86);
            ((ArrayObject*)*it)->data.x_pos++;
        }
        ((Active*)get_instance(masterlevel_37_instances))->alterables->values.set(24, 1);
        if (!group_main_engine_level_specific_methods_bosses_boss_spade_1) {
            group_main_engine_level_specific_methods_bosses_boss_spade_1 = true;
        }
    }
    event_2089_58_end: ;
}
void Frames::event_func_13705()
{
    // event 2090_58
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_arena_1)) goto event_2090_58_end;
        if (!((((Active*)get_instance(guigoalmessage_3218_instances))->alterables->values.get(0)) == (4))) goto event_2090_58_end;
        every_2090_58 += manager.dt;
        if (every_2090_58 < 6.0) goto event_2090_58_end;
        every_2090_58 -= 6.0;
        media.play_id(SOUND_CROWD_CHEER_363, -1, 1);
    }
    event_2090_58_end: ;
}
void Frames::event_func_13706()
{
    // event 2091_58
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_arena_1)) goto event_2091_58_end;
        objectcrystal_296_instances.clear_selection();
        for (ObjectIterator it(objectcrystal_296_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_x()) > (((Active*)get_instance(bossspade_2208_instances, default_active_instance))->get_x()-20))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) < (((Active*)get_instance(bossspade_2208_instances, default_active_instance))->get_x()+20))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_y()) > (((Active*)get_instance(bossspade_2208_instances, default_active_instance))->get_y()-40))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_y()) < (((Active*)get_instance(bossspade_2208_instances, default_active_instance))->get_y()+20))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(5)) == (0))) { it.deselect(); continue; }
        }
        if (!objectcrystal_296_instances.has_selection()) goto event_2091_58_end;
        FrameObject * single_instance_2091_58_0; single_instance_2091_58_0 = pick_random(objectcrystal_296_instances);
        if (single_instance_2091_58_0 == NULL) goto event_2091_58_end;
        ((Active*)((Active*)single_instance_2091_58_0))->alterables->values.set(5, 1);
        ((Active*)get_instance(playercharactersensor_400_instances))->alterables->flags.enable(0);
    }
    event_2091_58_end: ;
}
void Frames::event_func_13707()
{
    // event 2092_58
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_arena_1)) goto event_2092_58_end;
        objectpetal_319_instances.clear_selection();
        for (ObjectIterator it(objectpetal_319_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_x()) > (((Active*)get_instance(bossspade_2208_instances, default_active_instance))->get_x()-20))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) < (((Active*)get_instance(bossspade_2208_instances, default_active_instance))->get_x()+20))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_y()) > (((Active*)get_instance(bossspade_2208_instances, default_active_instance))->get_y()-32))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_y()) < (((Active*)get_instance(bossspade_2208_instances, default_active_instance))->get_y()+20))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(0)) == (0))) { it.deselect(); continue; }
        }
        if (!objectpetal_319_instances.has_selection()) goto event_2092_58_end;
        FrameObject * single_instance_2092_58_0; single_instance_2092_58_0 = pick_random(objectpetal_319_instances);
        if (single_instance_2092_58_0 == NULL) goto event_2092_58_end;
        ((Active*)get_instance(playercharactersensor_400_instances))->alterables->flags.enable(0);
        media.play_id(SOUND_ITEM_PETALGET2_4, -1, 1);
        effectsheart_324_instances.empty_selection();
        // select single: false true false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_effectsheart_324(((Active*)single_instance_2092_58_0)->x + 0, ((Active*)single_instance_2092_58_0)->y + 0), ((Active*)single_instance_2092_58_0)->layer);
            effectsheart_324_instances.add_back();
        }
        {
            FrameObject * new_obj;
            new_obj = add_object(create_effectsheart_324(((Active*)single_instance_2092_58_0)->x + 0, ((Active*)single_instance_2092_58_0)->y + 0), ((Active*)single_instance_2092_58_0)->layer);
            effectsheart_324_instances.add_back();
        }
        ((Active*)((Active*)single_instance_2092_58_0))->destroy();
        for (ObjectIterator it(effectsheart_324_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)single_instance_2092_58_0)->get_x()+randrange_event(16)-randrange_event(16));
            ((Active*)*it)->set_y(((Active*)single_instance_2092_58_0)->get_y()+randrange_event(16)-randrange_event(16));
            ((Active*)*it)->alterables->values.set(1, randrange_event(36));
            ((Active*)*it)->alterables->values.set(0, ((Active*)*it)->get_x());
        }
        bossspadehitbox_2247_instances.clear_selection();
        for (ObjectIterator it(bossspadehitbox_2247_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(0, 5);
        }
    }
    event_2092_58_end: ;
}
void Frames::event_func_13708()
{
    // event 2095_58
    {
        if (!(group_main_engine_1)) goto event_2095_58_end;
        if (!((global_values->get(4)) < (5))) goto event_2095_58_end;
        if (!((((Active*)get_instance(player_406_instances))->get_x()) > (((Active*)get_instance(cameralimitbossleft_438_instances, default_active_instance))->get_x()))) goto event_2095_58_end;
        if (!((((Active*)get_instance(player_406_instances))->get_x()) < (((Active*)get_instance(cameralimitbossright_439_instances, default_active_instance))->get_x()))) goto event_2095_58_end;
        if (!((((Active*)get_instance(player_406_instances))->get_y()) > (((Active*)get_instance(cameralimitbossbottom_437_instances, default_active_instance))->get_y()-500))) goto event_2095_58_end;
        if (not_always_2095_58 > loop_count) {
            not_always_2095_58 = loop_count + 2;
            goto event_2095_58_end;
        }
        not_always_2095_58 = loop_count + 2;
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(12, 1);
    }
    event_2095_58_end: ;
}
void Frames::event_func_13709()
{
    // event 2098_58
    {
        if (!(group_main_engine_1)) goto event_2098_58_end;
        if (!((((Active*)get_instance(scorevalues_442_instances))->alterables->values.get(3)) == (149))) goto event_2098_58_end;
        if (once_condition_2098_58) goto event_2098_58_end;
        once_condition_2098_58 = true;
        if (!((((ArrayObject*)get_instance(recorddata_34_instances))->get_value(2, 50)) == (0))) goto event_2098_58_end;
        if (!((((Active*)get_instance(masterlevel_37_instances))->alterables->values.get(25)) <= (360000))) goto event_2098_58_end;
        ((ArrayObject*)get_instance(recorddata_34_instances))->set_value(1, 2, 50);
    }
    event_2098_58_end: ;
}
void Frames::event_func_13710()
{
    // event 2099_58
    {
        if (!(group_main_engine_1)) goto event_2099_58_end;
        if (!((((Active*)get_instance(scorevalues_442_instances))->alterables->values.get(3)) == (149))) goto event_2099_58_end;
        if (once_condition_2099_58) goto event_2099_58_end;
        once_condition_2099_58 = true;
        if (!((((ArrayObject*)get_instance(recorddata_34_instances))->get_value(2, 30)) == (0))) goto event_2099_58_end;
        if (!((((ArrayObject*)get_instance(recorddata_34_instances))->get_value(20, 71)) > (0))) goto event_2099_58_end;
        if (!((((ArrayObject*)get_instance(recorddata_34_instances))->get_value(20, 72)) > (0))) goto event_2099_58_end;
        if (!((((ArrayObject*)get_instance(recorddata_34_instances))->get_value(20, 73)) > (0))) goto event_2099_58_end;
        if (!((((ArrayObject*)get_instance(recorddata_34_instances))->get_value(20, 74)) > (0))) goto event_2099_58_end;
        if (!((((ArrayObject*)get_instance(recorddata_34_instances))->get_value(20, 75)) > (0))) goto event_2099_58_end;
        if (!((((ArrayObject*)get_instance(recorddata_34_instances))->get_value(20, 76)) > (0))) goto event_2099_58_end;
        if (!((((ArrayObject*)get_instance(recorddata_34_instances))->get_value(20, 77)) > (0))) goto event_2099_58_end;
        if (!((((ArrayObject*)get_instance(recorddata_34_instances))->get_value(20, 78)) > (0))) goto event_2099_58_end;
        if (!((((ArrayObject*)get_instance(recorddata_34_instances))->get_value(20, 79)) > (0))) goto event_2099_58_end;
        if (!((((ArrayObject*)get_instance(recorddata_34_instances))->get_value(20, 80)) > (0))) goto event_2099_58_end;
        ((ArrayObject*)get_instance(recorddata_34_instances))->set_value(1, 2, 30);
    }
    event_2099_58_end: ;
}
void Frames::event_func_13711()
{
    // event 2100_58
    {
        if (!(group_main_engine_1)) goto event_2100_58_end;
        bossspadehitbox_2247_instances.clear_selection();
        for (ObjectIterator it(bossspadehitbox_2247_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(12)) < (3))) { it.deselect(); continue; }
        }
        if (!bossspadehitbox_2247_instances.has_selection()) goto event_2100_58_end;
        for (ObjectIterator it(bossspadehitbox_2247_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(12, 1);
        }
    }
    event_2100_58_end: ;
}
void Frames::event_func_13712()
{
    // event 2101_58
    {
        if (!(group_main_engine_1)) goto event_2101_58_end;
        bossspadehitbox_2247_instances.clear_selection();
        for (ObjectIterator it(bossspadehitbox_2247_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(12)) == (1))) { it.deselect(); continue; }
        }
        if (!bossspadehitbox_2247_instances.has_selection()) goto event_2101_58_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(0)) == (3))) goto event_2101_58_end;
        ((ArrayObject*)get_instance(recorddata_34_instances))->set_value(get_max(1, ((ArrayObject*)get_instance(recorddata_34_instances))->get_value(2, 15)), 2, 15);
    }
    event_2101_58_end: ;
}
void Frames::event_func_13713()
{
    // event 2102_58
    {
        if (!(group_main_engine_1)) goto event_2102_58_end;
        bossspadehitbox_2247_instances.clear_selection();
        for (ObjectIterator it(bossspadehitbox_2247_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(12)) == (1))) { it.deselect(); continue; }
        }
        if (!bossspadehitbox_2247_instances.has_selection()) goto event_2102_58_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(12)) == (5))) goto event_2102_58_end;
        ((ArrayObject*)get_instance(recorddata_34_instances))->set_value(get_max(1, ((ArrayObject*)get_instance(recorddata_34_instances))->get_value(2, 12)), 2, 12);
    }
    event_2102_58_end: ;
}
void Frames::event_func_13714()
{
    // event 2103_58
    {
        if (!(group_main_engine_1)) goto event_2103_58_end;
        bossspadehitbox_2247_instances.clear_selection();
        for (ObjectIterator it(bossspadehitbox_2247_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(12)) == (1))) { it.deselect(); continue; }
        }
        if (!bossspadehitbox_2247_instances.has_selection()) goto event_2103_58_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(12)) == (20))) goto event_2103_58_end;
        shieldinstashield_376_instances.clear_selection();
        for (ObjectIterator it(shieldinstashield_376_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_directions(1073741824))) { it.deselect(); continue; }
        }
        if (!shieldinstashield_376_instances.has_selection()) goto event_2103_58_end;
        ((ArrayObject*)get_instance(recorddata_34_instances))->set_value(get_max(1, ((ArrayObject*)get_instance(recorddata_34_instances))->get_value(2, 13)), 2, 13);
    }
    event_2103_58_end: ;
}
void Frames::event_func_13715()
{
    // event 2104_58
    {
        if (!(group_main_engine_1)) goto event_2104_58_end;
        bossspadehitbox_2247_instances.clear_selection();
        for (ObjectIterator it(bossspadehitbox_2247_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(12)) == (1))) { it.deselect(); continue; }
        }
        if (!bossspadehitbox_2247_instances.has_selection()) goto event_2104_58_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(12)) == (20))) goto event_2104_58_end;
        shieldinstashield_376_instances.clear_selection();
        for (ObjectIterator it(shieldinstashield_376_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_directions(16384))) { it.deselect(); continue; }
        }
        if (!shieldinstashield_376_instances.has_selection()) goto event_2104_58_end;
        ((ArrayObject*)get_instance(recorddata_34_instances))->set_value(get_max(1, ((ArrayObject*)get_instance(recorddata_34_instances))->get_value(2, 13)), 2, 13);
    }
    event_2104_58_end: ;
}
void Frames::event_func_13716()
{
    // event 2105_58
    {
        if (!(group_main_engine_1)) goto event_2105_58_end;
        bossspadehitbox_2247_instances.clear_selection();
        for (ObjectIterator it(bossspadehitbox_2247_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(12)) == (1))) { it.deselect(); continue; }
        }
        if (!bossspadehitbox_2247_instances.has_selection()) goto event_2105_58_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(0)) == (0))) goto event_2105_58_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(12)) == (21))) goto event_2105_58_end;
        ((ArrayObject*)get_instance(recorddata_34_instances))->set_value(get_max(1, ((ArrayObject*)get_instance(recorddata_34_instances))->get_value(2, 10)), 2, 10);
    }
    event_2105_58_end: ;
}
void Frames::event_func_13717()
{
    // event 2106_58
    {
        if (!(group_main_engine_1)) goto event_2106_58_end;
        bossspadehitbox_2247_instances.clear_selection();
        for (ObjectIterator it(bossspadehitbox_2247_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(12)) == (1))) { it.deselect(); continue; }
        }
        if (!bossspadehitbox_2247_instances.has_selection()) goto event_2106_58_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(0)) == (0))) goto event_2106_58_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(12)) == (26))) goto event_2106_58_end;
        ((ArrayObject*)get_instance(recorddata_34_instances))->set_value(get_max(1, ((ArrayObject*)get_instance(recorddata_34_instances))->get_value(2, 11)), 2, 11);
    }
    event_2106_58_end: ;
}
void Frames::event_func_13718()
{
    // event 2107_58
    {
        if (!(group_main_engine_1)) goto event_2107_58_end;
        bossspadehitbox_2247_instances.clear_selection();
        for (ObjectIterator it(bossspadehitbox_2247_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(12)) == (1))) { it.deselect(); continue; }
        }
        if (!bossspadehitbox_2247_instances.has_selection()) goto event_2107_58_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(12)) == (44))) goto event_2107_58_end;
        ((ArrayObject*)get_instance(recorddata_34_instances))->set_value(get_max(1, ((ArrayObject*)get_instance(recorddata_34_instances))->get_value(2, 14)), 2, 14);
    }
    event_2107_58_end: ;
}
void Frames::event_func_13719()
{
    // event 2108_58
    {
        if (!(group_main_engine_1)) goto event_2108_58_end;
        bossspadehitbox_2247_instances.clear_selection();
        for (ObjectIterator it(bossspadehitbox_2247_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(12)) == (1))) { it.deselect(); continue; }
        }
        if (!bossspadehitbox_2247_instances.has_selection()) goto event_2108_58_end;
        playerreflect_464_instances.clear_selection();
        if (!check_overlap(playerreflect_464_instances, bossspadehitbox_2247_instances)) goto event_2108_58_end;
        if (!((((Active*)get_instance(playerreflect_464_instances))->alterables->values.get(0)) == (3))) goto event_2108_58_end;
        ((ArrayObject*)get_instance(recorddata_34_instances))->set_value(get_max(1, ((ArrayObject*)get_instance(recorddata_34_instances))->get_value(2, 16)), 2, 16);
    }
    event_2108_58_end: ;
}
void Frames::event_func_13720()
{
    // event 2109_58
    {
        if (!(group_main_engine_1)) goto event_2109_58_end;
        bossspadehitbox_2247_instances.clear_selection();
        for (ObjectIterator it(bossspadehitbox_2247_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(12)) == (1))) { it.deselect(); continue; }
        }
        if (!bossspadehitbox_2247_instances.has_selection()) goto event_2109_58_end;
        playerreflect_464_instances.clear_selection();
        if (!check_overlap(playerreflect_464_instances, bossspadehitbox_2247_instances)) goto event_2109_58_end;
        if (!((((Active*)get_instance(playerreflect_464_instances))->alterables->values.get(0)) == (5))) goto event_2109_58_end;
        if (!(((Active*)get_instance(playerreflect_464_instances))->test_animation(5))) goto event_2109_58_end;
        ((ArrayObject*)get_instance(recorddata_34_instances))->set_value(get_max(1, ((ArrayObject*)get_instance(recorddata_34_instances))->get_value(2, 17)), 2, 17);
    }
    event_2109_58_end: ;
}
void Frames::event_func_13721()
{
    // event 2198_58
    {
        if (!(group_main_engine_1 && group_main_engine_interface_and_post_processing_methods_ccs_classic_camera_system_1)) goto event_2198_58_end;
        if (!((((Active*)get_instance(guigoalmessage_3218_instances))->alterables->values.get(0)) <= (0))) goto event_2198_58_end;
        if (!((((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(20)) == (0))) goto event_2198_58_end;
        if (group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_crystal_basher_1) goto event_2198_58_end;
        if (!((global_values->get(4)) < (10))) goto event_2198_58_end;
        if (not_always_2198_58 > loop_count) {
            not_always_2198_58 = loop_count + 2;
            goto event_2198_58_end;
        }
        not_always_2198_58 = loop_count + 2;
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(2, 0);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(3, 0);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(4, ((Active*)get_instance(sign_368_instances))->get_x()+((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(23));
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(5, height);
    }
    event_2198_58_end: ;
}
void Frames::event_func_13722()
{
    // event 2199_58
    {
        if (!(group_main_engine_1 && group_main_engine_interface_and_post_processing_methods_ccs_classic_camera_system_1)) goto event_2199_58_end;
        if (!((((Active*)get_instance(guigoalmessage_3218_instances))->alterables->values.get(0)) <= (0))) goto event_2199_58_end;
        if (!((((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(20)) == (0))) goto event_2199_58_end;
        if (group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_crystal_basher_1) goto event_2199_58_end;
        if (!((global_values->get(4)) >= (10))) goto event_2199_58_end;
        if (not_always_2199_58 > loop_count) {
            not_always_2199_58 = loop_count + 2;
            goto event_2199_58_end;
        }
        not_always_2199_58 = loop_count + 2;
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(2, ((Active*)get_instance(sign_368_instances))->get_x()-((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(23));
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(3, 0);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(4, width+50);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(5, height);
    }
    event_2199_58_end: ;
}
void Frames::event_func_13723()
{
    // event 2200_58
    {
        if (!(group_main_engine_1 && group_main_engine_interface_and_post_processing_methods_ccs_classic_camera_system_1)) goto event_2200_58_end;
        if (!((((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(20)) == (1))) goto event_2200_58_end;
        if (group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_crystal_basher_1) goto event_2200_58_end;
        if (not_always_2200_58 > loop_count) {
            not_always_2200_58 = loop_count + 2;
            goto event_2200_58_end;
        }
        not_always_2200_58 = loop_count + 2;
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(2, get_min(frame_left(), ((Active*)get_instance(cameralimitbossleft_438_instances, default_active_instance))->get_x()));
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(3, get_min(frame_top(), ((Active*)get_instance(cameralimitbosstop_440_instances, default_active_instance))->get_y()));
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(4, get_max(frame_right(), ((Active*)get_instance(cameralimitbossright_439_instances, default_active_instance))->get_x()));
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(5, get_max(frame_bottom(), ((Active*)get_instance(cameralimitbossbottom_437_instances, default_active_instance))->get_y()));
    }
    event_2200_58_end: ;
}
void Frames::event_func_13724()
{
    // event 2201_58
    {
        if (!(group_main_engine_1 && group_main_engine_interface_and_post_processing_methods_ccs_classic_camera_system_1)) goto event_2201_58_end;
        if (!((((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(20)) == (2))) goto event_2201_58_end;
        if (group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_crystal_basher_1) goto event_2201_58_end;
        if (not_always_2201_58 > loop_count) {
            not_always_2201_58 = loop_count + 2;
            goto event_2201_58_end;
        }
        not_always_2201_58 = loop_count + 2;
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(2, ((Active*)get_instance(sign_368_instances))->get_x()-((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(23));
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(3, ((Active*)get_instance(sign_368_instances))->get_y()-160);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(4, ((Active*)get_instance(sign_368_instances))->get_x()+((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(23));
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(5, ((Active*)get_instance(sign_368_instances))->get_y()+80);
    }
    event_2201_58_end: ;
}
void Frames::event_func_13725()
{
    // event 2314_58
    {
        if (!(group_main_engine_1)) goto event_2314_58_end;
        thspotlight_3192_instances.clear_selection();
        for (ObjectIterator it(thspotlight_3192_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(frame_left()*0.85+((Active*)*it)->alterables->values.get(0));
            ((Active*)*it)->set_y(frame_top()*0.88+((Active*)*it)->alterables->values.get(1));
            ((Active*)*it)->set_angle(sin_deg(global_values->get_int(3)*1.5+((Active*)*it)->alterables->values.get(2))*45, 0);
        }
    }
    event_2314_58_end: ;
}
void Frames::event_func_13726()
{
    // event 2315_58
    {
        if (!(group_main_engine_1)) goto event_2315_58_end;
        if (!((global_values->get(4)) >= (5))) goto event_2315_58_end;
        if (not_always_2315_58 > loop_count) {
            not_always_2315_58 = loop_count + 2;
            goto event_2315_58_end;
        }
        not_always_2315_58 = loop_count + 2;
        ((SystemBox*)get_instance(levelparallaxpiece0_484_instances))->set_visible(false);
        thspotlight_3192_instances.clear_selection();
        for (ObjectIterator it(thspotlight_3192_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(true);
        }
        ((SystemBox*)get_instance(levelparallaxpiece2_486_instances))->set_visible(true);
    }
    event_2315_58_end: ;
}
void Frames::event_func_13727()
{
    // event 2316_58
    {
        if (!(group_pause_1)) goto event_2316_58_end;
        if (!((((Active*)get_instance(inputsp1_21_instances))->alterables->values.get(15)) == (1))) goto event_2316_58_end;
        if (!((((Active*)get_instance(guipause_472_instances))->alterables->values.get(0)) == (0))) goto event_2316_58_end;
        if (!(((Active*)get_instance(player_406_instances))->alterables->flags.is_off(8))) goto event_2316_58_end;
        if (!(((Active*)get_instance(player_406_instances))->alterables->flags.is_off(9))) goto event_2316_58_end;
        ((Active*)get_instance(guipause_472_instances))->set_visible(true);
        media.pause_samples();
            group_main_engine_1 = false;
    
        ((Active*)get_instance(guipause_472_instances))->alterables->values.set(0, 5);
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
        ((Active*)get_instance(crystal_474_instances))->set_visible(true);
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
        generalwater_431_instances.clear_selection();
        for (ObjectIterator it(generalwater_431_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        ((Active*)get_instance(bubblenumbers_446_instances))->stop_animation();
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
        effectswhiteburst_5_instances.clear_selection();
        for (ObjectIterator it(effectswhiteburst_5_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        effectsheart_324_instances.clear_selection();
        for (ObjectIterator it(effectsheart_324_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        ((Active*)get_instance(guienergy_129_instances))->stop_animation();
        enemyrocketpuncherhand_3184_instances.clear_selection();
        for (ObjectIterator it(enemyrocketpuncherhand_3184_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        effectrocketpuncherwarning_3186_instances.clear_selection();
        for (ObjectIterator it(effectrocketpuncherwarning_3186_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        levelhideoutplatformflame_3181_instances.clear_selection();
        for (ObjectIterator it(levelhideoutplatformflame_3181_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        thflame_3147_instances.clear_selection();
        for (ObjectIterator it(thflame_3147_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        enemybikeninja_3195_instances.clear_selection();
        for (ObjectIterator it(enemybikeninja_3195_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        thcrowd_3204_instances.clear_selection();
        for (ObjectIterator it(thcrowd_3204_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        enemyninjastar_3196_instances.clear_selection();
        for (ObjectIterator it(enemyninjastar_3196_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        thspotlight_3192_instances.clear_selection();
        for (ObjectIterator it(thspotlight_3192_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        effectbikeninjawarning_3193_instances.clear_selection();
        for (ObjectIterator it(effectbikeninjawarning_3193_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        bossspade_2208_instances.clear_selection();
        for (ObjectIterator it(bossspade_2208_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        bossspadecard_2142_instances.clear_selection();
        for (ObjectIterator it(bossspadecard_2142_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
    }
    event_2316_58_end: ;
}
void Frames::event_func_13728()
{
    // event 2317_58
    bool or_result_2317_58 = false;
    bool or_temp_result_2317_58_0 = false;
    {
        if (!(group_pause_1)) goto or_event_2317_58_0_end;
        if (!((((Active*)get_instance(inputsp1_21_instances))->alterables->values.get(15)) == (1))) goto or_event_2317_58_0_end;
        if (!((((Active*)get_instance(guipause_472_instances))->alterables->values.get(0)) == (3))) goto or_event_2317_58_0_end;
        or_result_2317_58 = true;
        or_temp_result_2317_58_0 = true;
    }
    or_event_2317_58_0_end: ;
    // event 2317_58
    bool or_temp_result_2317_58_1 = false;
    {
        if (!(group_pause_1)) goto or_event_2317_58_1_end;
        if (!((((Active*)get_instance(inputsp1_21_instances))->alterables->values.get(12)) == (1))) goto or_event_2317_58_1_end;
        if (!((((Active*)get_instance(guipause_472_instances))->alterables->values.get(0)) == (3))) goto or_event_2317_58_1_end;
        if (!((((Active*)get_instance(crystal_474_instances))->alterables->values.get(0)) == (0))) goto or_event_2317_58_1_end;
        or_result_2317_58 = true;
        or_temp_result_2317_58_1 = true;
        or_event_2317_58_1_end: ;
        if (!or_result_2317_58) goto or_final_or_event_2317_58_1_end;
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
        generalwater_431_instances.clear_selection();
        for (ObjectIterator it(generalwater_431_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        ((Active*)get_instance(bubblenumbers_446_instances))->start_animation();
        objectjumppad_549_instances.clear_selection();
        for (ObjectIterator it(objectjumppad_549_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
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
        enemyrocketpuncherhand_3184_instances.clear_selection();
        for (ObjectIterator it(enemyrocketpuncherhand_3184_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        effectrocketpuncherwarning_3186_instances.clear_selection();
        for (ObjectIterator it(effectrocketpuncherwarning_3186_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        levelhideoutplatformflame_3181_instances.clear_selection();
        for (ObjectIterator it(levelhideoutplatformflame_3181_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        thflame_3147_instances.clear_selection();
        for (ObjectIterator it(thflame_3147_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        enemybikeninja_3195_instances.clear_selection();
        for (ObjectIterator it(enemybikeninja_3195_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        thcrowd_3204_instances.clear_selection();
        for (ObjectIterator it(thcrowd_3204_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        enemyninjastar_3196_instances.clear_selection();
        for (ObjectIterator it(enemyninjastar_3196_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        thspotlight_3192_instances.clear_selection();
        for (ObjectIterator it(thspotlight_3192_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        effectbikeninjawarning_3193_instances.clear_selection();
        for (ObjectIterator it(effectbikeninjawarning_3193_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        bossspade_2208_instances.clear_selection();
        for (ObjectIterator it(bossspade_2208_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        bossspadecard_2142_instances.clear_selection();
        for (ObjectIterator it(bossspadecard_2142_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
    }
    or_final_or_event_2317_58_1_end: ;
}
void Frames::event_func_13729()
{
    // event 2332_58
    {
        // group: Slowdown Effect
        if (!((((Active*)get_instance(guipause_472_instances))->alterables->values.get(1)) > (0))) goto event_2332_58_end;
        if (!((((Active*)get_instance(guipause_472_instances))->alterables->values.get(2)%MathHelper()%((Active*)get_instance(guipause_472_instances))->alterables->values.get(1)) != (0))) goto event_2332_58_end;
        if (not_always_2332_58 > loop_count) {
            not_always_2332_58 = loop_count + 2;
            goto event_2332_58_end;
        }
        not_always_2332_58 = loop_count + 2;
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
        generalwater_431_instances.clear_selection();
        for (ObjectIterator it(generalwater_431_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        ((Active*)get_instance(bubblenumbers_446_instances))->stop_animation();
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
        effectswhiteburst_5_instances.clear_selection();
        for (ObjectIterator it(effectswhiteburst_5_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        effectsheart_324_instances.clear_selection();
        for (ObjectIterator it(effectsheart_324_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        enemyrocketpuncherhand_3184_instances.clear_selection();
        for (ObjectIterator it(enemyrocketpuncherhand_3184_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        effectrocketpuncherwarning_3186_instances.clear_selection();
        for (ObjectIterator it(effectrocketpuncherwarning_3186_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        levelhideoutplatformflame_3181_instances.clear_selection();
        for (ObjectIterator it(levelhideoutplatformflame_3181_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        thflame_3147_instances.clear_selection();
        for (ObjectIterator it(thflame_3147_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        enemybikeninja_3195_instances.clear_selection();
        for (ObjectIterator it(enemybikeninja_3195_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        thcrowd_3204_instances.clear_selection();
        for (ObjectIterator it(thcrowd_3204_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        enemyninjastar_3196_instances.clear_selection();
        for (ObjectIterator it(enemyninjastar_3196_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
    }
    event_2332_58_end: ;
}
void Frames::event_func_13730()
{
    // event 2333_58
    {
        // group: Slowdown Effect
        if (!((((Active*)get_instance(guipause_472_instances))->alterables->values.get(1)) > (0))) goto event_2333_58_end;
        if (!((((Active*)get_instance(guipause_472_instances))->alterables->values.get(2)%MathHelper()%((Active*)get_instance(guipause_472_instances))->alterables->values.get(1)) == (0))) goto event_2333_58_end;
        if (!((((Active*)get_instance(guipause_472_instances))->alterables->values.get(0)) == (0))) goto event_2333_58_end;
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
        generalwater_431_instances.clear_selection();
        for (ObjectIterator it(generalwater_431_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        ((Active*)get_instance(bubblenumbers_446_instances))->start_animation();
        objectjumppad_549_instances.clear_selection();
        for (ObjectIterator it(objectjumppad_549_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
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
        enemyrocketpuncherhand_3184_instances.clear_selection();
        for (ObjectIterator it(enemyrocketpuncherhand_3184_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        effectrocketpuncherwarning_3186_instances.clear_selection();
        for (ObjectIterator it(effectrocketpuncherwarning_3186_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        levelhideoutplatformflame_3181_instances.clear_selection();
        for (ObjectIterator it(levelhideoutplatformflame_3181_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        thflame_3147_instances.clear_selection();
        for (ObjectIterator it(thflame_3147_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        enemybikeninja_3195_instances.clear_selection();
        for (ObjectIterator it(enemybikeninja_3195_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        thcrowd_3204_instances.clear_selection();
        for (ObjectIterator it(thcrowd_3204_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        enemyninjastar_3196_instances.clear_selection();
        for (ObjectIterator it(enemyninjastar_3196_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
    }
    event_2333_58_end: ;
}
void Frames::handle_frame_59_events()
{
    test_collisions_58();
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
    event_func_13631();
    event_func_13632();
    event_func_13633();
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
    event_func_1703();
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
    event_func_1823();
    event_func_1824();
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
    event_func_1852();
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
    event_func_4100();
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
    event_func_1952();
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
    event_func_6498();
    event_func_6499();
    event_func_3106();
    event_func_6500();
    event_func_4106();
    event_func_4107();
    event_func_1986();
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_46_ladder_1_end: ;
    if (!group_main_engine_global_methods_player_player_control_actions_common_actions_actions_50_cutscene_poses_1) goto group_main_engine_global_methods_player_player_control_actions_common_actions_actions_50_cutscene_poses_1_end;
    event_func_1987();
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_50_cutscene_poses_1_end: ;
    group_main_engine_global_methods_player_player_control_actions_common_actions_1_end: ;
    if (!group_main_engine_global_methods_player_player_control_actions_death_actions_actions_09_die_1) goto group_main_engine_global_methods_player_player_control_actions_death_actions_actions_09_die_1_end;
    event_func_1988();
    event_func_6501();
    event_func_1990();
    event_func_1991();
    event_func_1992();
    event_func_1992();
    event_func_1992();
    event_func_1992();
    event_func_1993();
    event_func_1994();
    event_func_1995();
    event_func_13361();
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
    event_func_2009();
    group_main_engine_global_methods_player_player_control_actions_death_actions_actions_09_die_1_end: ;
    if (!group_main_engine_global_methods_player_player_control_actions_death_actions_actions_10_drown_1) goto group_main_engine_global_methods_player_player_control_actions_death_actions_actions_10_drown_1_end;
    event_func_2010();
    event_func_3110();
    event_func_2012();
    event_func_13362();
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
    event_func_2027();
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
    event_func_13363();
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
    event_func_5854();
    event_func_4943();
    event_func_2219();
    event_func_2220();
    event_func_2221();
    event_func_2222();
    event_func_2223();
    event_func_2224();
    event_func_2225();
    event_func_4944();
    event_func_2226();
    event_func_5855();
    event_func_2227();
    event_func_2228();
    event_func_4946();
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
    event_func_2325();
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
    event_func_2341();
    event_func_2342();
    event_func_2343();
    event_func_2344();
    event_func_2345();
    event_func_2346();
    event_func_2347();
    event_func_2348();
    event_func_2349();
    event_func_2350();
    event_func_2351();
    event_func_2352();
    event_func_4109();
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
    event_func_3170();
    event_func_3171();
    event_func_2373();
    event_func_2374();
    event_func_2375();
    event_func_2376();
    event_func_4110();
    event_func_4111();
    event_func_2379();
    event_func_2380();
    event_func_4112();
    event_func_2382();
    event_func_4113();
    event_func_2384();
    event_func_2385();
    event_func_4114();
    event_func_2387();
    event_func_4115();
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
    event_func_2417();
    event_func_2418();
    event_func_2419();
    event_func_2420();
    event_func_2421();
    event_func_2422();
    event_func_2423();
    event_func_2424();
    event_func_2425();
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
    event_func_4116();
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
    event_func_3262();
    event_func_3263();
    event_func_3264();
    event_func_3265();
    event_func_3266();
    event_func_3267();
    event_func_3268();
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
    event_func_4118();
    event_func_6502();
    event_func_2736();
    event_func_4120();
    event_func_4121();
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
    event_func_4947();
    event_func_4948();
    event_func_3300();
    event_func_4949();
    event_func_4950();
    event_func_4951();
    event_func_4952();
    event_func_4953();
    event_func_5164();
    event_func_7105();
    event_func_6505();
    event_func_6506();
    event_func_13364();
    event_func_4959();
    event_func_6509();
    event_func_13365();
    event_func_13366();
    event_func_5171();
    event_func_5172();
    event_func_13367();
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
    if (!group_main_engine_level_specific_methods_gimmicks_and_special_objects_dimensionwarped_basic_hanging_bar_s2_sky_fortress_zone_1) goto group_main_engine_level_specific_methods_gimmicks_and_special_objects_dimensionwarped_basic_hanging_bar_s2_sky_fortress_zone_1_end;
    event_func_4125();
    event_func_6512();
    event_func_6513();
    group_main_engine_level_specific_methods_gimmicks_and_special_objects_dimensionwarped_basic_hanging_bar_s2_sky_fortress_zone_1_end: ;
    event_func_5659();
    event_func_13368();
    event_func_13224();
    event_func_13225();
    event_func_13226();
    event_func_13227();
    event_func_13228();
    event_func_13229();
    event_func_13230();
    event_func_13231();
    event_func_13369();
    event_func_13370();
    event_func_13371();
    event_func_13372();
    event_func_13236();
    event_func_13237();
    event_func_13238();
    event_func_13239();
    event_func_13240();
    event_func_13241();
    event_func_13242();
    event_func_13243();
    event_func_13244();
    event_func_13245();
    event_func_13246();
    event_func_13247();
    event_func_13248();
    event_func_13248();
    event_func_13249();
    event_func_13250();
    event_func_13251();
    event_func_13252();
    event_func_13253();
    event_func_13254();
    event_func_3328();
    event_func_3329();
    event_func_3330();
    event_func_3331();
    event_func_3332();
    event_func_13255();
    event_func_13256();
    event_func_13257();
    event_func_13258();
    event_func_13259();
    event_func_13260();
    event_func_13261();
    event_func_13262();
    event_func_13263();
    event_func_13264();
    event_func_13265();
    event_func_13266();
    event_func_13267();
    event_func_13268();
    event_func_13155();
    event_func_13156();
    event_func_13373();
    event_func_13158();
    event_func_13270();
    event_func_13271();
    event_func_13272();
    event_func_13273();
    event_func_13274();
    event_func_13275();
    event_func_13276();
    event_func_13277();
    event_func_13278();
    event_func_13279();
    event_func_13280();
    event_func_13281();
    event_func_13282();
    event_func_13283();
    event_func_13284();
    event_func_13285();
    event_func_13286();
    event_func_13287();
    event_func_13288();
    event_func_13289();
    event_func_13290();
    event_func_13291();
    event_func_13292();
    event_func_13293();
    event_func_13294();
    event_func_13295();
    event_func_13296();
    event_func_13297();
    event_func_13298();
    event_func_13299();
    event_func_13300();
    event_func_13301();
    event_func_13302();
    event_func_13303();
    event_func_13304();
    event_func_13305();
    event_func_13306();
    event_func_13307();
    event_func_13308();
    event_func_13309();
    event_func_13310();
    event_func_13311();
    event_func_13312();
    event_func_13313();
    event_func_13314();
    event_func_13315();
    event_func_13316();
    event_func_13317();
    event_func_13318();
    event_func_13319();
    event_func_13320();
    event_func_13321();
    event_func_13322();
    event_func_13323();
    event_func_13324();
    event_func_13325();
    event_func_13326();
    event_func_13327();
    event_func_13328();
    event_func_13329();
    event_func_13330();
    event_func_13331();
    event_func_13332();
    event_func_13333();
    event_func_13334();
    event_func_13374();
    event_func_13336();
    event_func_13337();
    event_func_13338();
    event_func_13339();
    event_func_13375();
    event_func_13376();
    event_func_13377();
    event_func_13378();
    event_func_13379();
    event_func_13380();
    event_func_13381();
    event_func_13382();
    event_func_13383();
    event_func_13384();
    event_func_13385();
    event_func_13386();
    event_func_13387();
    event_func_13388();
    event_func_13389();
    event_func_13390();
    event_func_13391();
    event_func_13392();
    event_func_13393();
    event_func_13394();
    event_func_13395();
    event_func_13396();
    event_func_13397();
    event_func_13398();
    event_func_13399();
    event_func_13400();
    event_func_13401();
    event_func_13402();
    event_func_13403();
    event_func_13404();
    event_func_13405();
    event_func_13406();
    event_func_13407();
    event_func_13408();
    event_func_13409();
    event_func_13410();
    event_func_13411();
    event_func_13412();
    event_func_13413();
    event_func_13414();
    event_func_13415();
    event_func_13416();
    event_func_13417();
    event_func_13418();
    event_func_13419();
    event_func_13420();
    event_func_13420();
    event_func_13420();
    event_func_13421();
    event_func_13421();
    event_func_13421();
    event_func_13421();
    event_func_13422();
    event_func_13423();
    event_func_13424();
    event_func_13425();
    event_func_13426();
    event_func_13427();
    event_func_13428();
    event_func_13429();
    event_func_13430();
    event_func_13431();
    event_func_13432();
    event_func_13433();
    event_func_13434();
    event_func_13435();
    event_func_13436();
    event_func_13340();
    event_func_13341();
    event_func_13437();
    if (!group_main_engine_level_specific_methods_frame_transition_1) goto group_main_engine_level_specific_methods_frame_transition_1_end;
    event_func_8427();
    event_func_8428();
    event_func_13438();
    event_func_13439();
    group_main_engine_level_specific_methods_frame_transition_1_end: ;
    if (!group_main_engine_level_specific_methods_stage_clear_1) goto group_main_engine_level_specific_methods_stage_clear_1_end;
    event_func_4587();
    event_func_4588();
    event_func_4589();
    event_func_4590();
    event_func_4592();
    event_func_4594();
    event_func_4596();
    event_func_4597();
    event_func_4598();
    event_func_4599();
    event_func_4600();
    event_func_4601();
    if (!group_main_engine_level_specific_methods_stage_clear_score_count_end_of_level_1) goto group_main_engine_level_specific_methods_stage_clear_score_count_end_of_level_1_end;
    event_func_5375();
    event_func_13440();
    event_func_6524();
    event_func_13441();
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
    event_func_12276();
    group_main_engine_level_specific_methods_stage_clear_score_count_end_of_level_1_end: ;
    group_main_engine_level_specific_methods_stage_clear_1_end: ;
    if (!group_main_engine_level_specific_methods_play_bgm_1) goto group_main_engine_level_specific_methods_play_bgm_1_end;
    event_func_4623();
    group_main_engine_level_specific_methods_play_bgm_1_end: ;
    event_func_2802();
    if (!group_main_engine_level_specific_methods_cutscenes_from_previous_frame_1) goto group_main_engine_level_specific_methods_cutscenes_from_previous_frame_1_end;
    event_func_4562();
    event_func_4448();
    group_main_engine_level_specific_methods_cutscenes_from_previous_frame_1_end: ;
    if (!group_main_engine_level_specific_methods_cutscenes_asking_spade_for_help_1) goto group_main_engine_level_specific_methods_cutscenes_asking_spade_for_help_1_end;
    event_func_13442();
    event_func_13443();
    event_func_13444();
    event_func_13445();
    event_func_13446();
    event_func_13447();
    event_func_13448();
    event_func_13449();
    event_func_13450();
    event_func_13451();
    event_func_13452();
    event_func_13453();
    event_func_13454();
    event_func_13455();
    event_func_13456();
    event_func_13457();
    event_func_13458();
    event_func_13459();
    if (!group_main_engine_level_specific_methods_cutscenes_asking_spade_for_help_dialog_system_dialog_voices_voice_acting_1) goto group_main_engine_level_specific_methods_cutscenes_asking_spade_for_help_dialog_system_dialog_voices_voice_acting_1_end;
    event_func_13460();
    event_func_13461();
    event_func_13462();
    event_func_13463();
    event_func_13464();
    event_func_13465();
    event_func_13466();
    event_func_13467();
    event_func_13468();
    event_func_13469();
    event_func_13470();
    event_func_13471();
    event_func_13472();
    event_func_13473();
    event_func_13474();
    group_main_engine_level_specific_methods_cutscenes_asking_spade_for_help_dialog_system_dialog_voices_voice_acting_1_end: ;
    event_func_13475();
    if (!group_main_engine_level_specific_methods_cutscenes_asking_spade_for_help_dialog_system_dialog_voices_blips_1) goto group_main_engine_level_specific_methods_cutscenes_asking_spade_for_help_dialog_system_dialog_voices_blips_1_end;
    event_func_13476();
    event_func_13477();
    event_func_13478();
    event_func_13479();
    event_func_13480();
    event_func_13481();
    event_func_13482();
    event_func_13483();
    event_func_13484();
    event_func_13485();
    event_func_13486();
    event_func_13487();
    event_func_13488();
    event_func_13489();
    event_func_13490();
    group_main_engine_level_specific_methods_cutscenes_asking_spade_for_help_dialog_system_dialog_voices_blips_1_end: ;
    event_func_13491();
    event_func_13492();
    event_func_13493();
    event_func_13494();
    event_func_13495();
    event_func_13496();
    event_func_13497();
    event_func_13498();
    event_func_13499();
    event_func_13500();
    event_func_13501();
    event_func_13502();
    event_func_13503();
    event_func_13504();
    event_func_13505();
    event_func_13506();
    event_func_13507();
    event_func_13508();
    event_func_13509();
    event_func_13510();
    event_func_13511();
    event_func_13512();
    event_func_13513();
    event_func_13514();
    event_func_13515();
    event_func_13516();
    event_func_13517();
    event_func_13518();
    event_func_13519();
    event_func_13520();
    group_main_engine_level_specific_methods_cutscenes_asking_spade_for_help_1_end: ;
    event_func_13521();
    event_func_13522();
    if (!group_main_engine_level_specific_methods_bosses_1) goto group_main_engine_level_specific_methods_bosses_1_end;
    event_func_13523();
    event_func_13524();
    event_func_13525();
    event_func_13526();
    event_func_13527();
    event_func_13528();
    if (!group_main_engine_level_specific_methods_bosses_boss_prepare_1) goto group_main_engine_level_specific_methods_bosses_boss_prepare_1_end;
    event_func_13529();
    event_func_13530();
    group_main_engine_level_specific_methods_bosses_boss_prepare_1_end: ;
    if (!group_main_engine_level_specific_methods_bosses_boss_crystal_basher_1) goto group_main_engine_level_specific_methods_bosses_boss_crystal_basher_1_end;
    event_func_13531();
    event_func_13532();
    event_func_13533();
    event_func_13534();
    event_func_13535();
    event_func_13536();
    event_func_13537();
    event_func_13538();
    event_func_13539();
    event_func_13540();
    event_func_13541();
    event_func_13542();
    event_func_13543();
    event_func_13544();
    event_func_13545();
    event_func_13546();
    event_func_13547();
    event_func_13548();
    event_func_13549();
    event_func_13550();
    event_func_13551();
    event_func_13552();
    event_func_13553();
    event_func_13554();
    event_func_13555();
    event_func_13556();
    event_func_13557();
    event_func_13558();
    event_func_13559();
    event_func_13560();
    event_func_13561();
    event_func_13562();
    event_func_13563();
    event_func_13564();
    event_func_13565();
    event_func_13566();
    event_func_13567();
    event_func_13568();
    event_func_13569();
    event_func_13570();
    event_func_13571();
    event_func_13572();
    event_func_13573();
    event_func_13574();
    group_main_engine_level_specific_methods_bosses_boss_crystal_basher_1_end: ;
    event_func_13575();
    event_func_13576();
    event_func_13577();
    event_func_13578();
    if (!group_main_engine_level_specific_methods_bosses_boss_spade_1) goto group_main_engine_level_specific_methods_bosses_boss_spade_1_end;
    event_func_13579();
    event_func_13580();
    if (!group_main_engine_level_specific_methods_bosses_boss_spade_spade_main_boss_spade_ai_states_boss_spade_1_jump_pad_1) goto group_main_engine_level_specific_methods_bosses_boss_spade_spade_main_boss_spade_ai_states_boss_spade_1_jump_pad_1_end;
    event_func_13581();
    event_func_13582();
    event_func_13583();
    event_func_13584();
    event_func_13585();
    group_main_engine_level_specific_methods_bosses_boss_spade_spade_main_boss_spade_ai_states_boss_spade_1_jump_pad_1_end: ;
    event_func_13586();
    if (!group_main_engine_level_specific_methods_bosses_boss_spade_spade_main_boss_spade_ai_states_boss_spade_0_moving_1) goto group_main_engine_level_specific_methods_bosses_boss_spade_spade_main_boss_spade_ai_states_boss_spade_0_moving_1_end;
    event_func_13587();
    event_func_13588();
    event_func_13589();
    event_func_13590();
    event_func_13591();
    event_func_13592();
    event_func_13593();
    event_func_13594();
    event_func_13595();
    event_func_13596();
    event_func_13597();
    event_func_13598();
    event_func_13599();
    event_func_13600();
    event_func_13601();
    event_func_13602();
    event_func_13603();
    event_func_13604();
    event_func_13605();
    group_main_engine_level_specific_methods_bosses_boss_spade_spade_main_boss_spade_ai_states_boss_spade_0_moving_1_end: ;
    event_func_13606();
    if (!group_main_engine_level_specific_methods_bosses_boss_spade_spade_main_boss_spade_ai_states_boss_spade_1_punch_combo_1) goto group_main_engine_level_specific_methods_bosses_boss_spade_spade_main_boss_spade_ai_states_boss_spade_1_punch_combo_1_end;
    group_main_engine_level_specific_methods_bosses_boss_spade_spade_main_boss_spade_ai_states_boss_spade_1_punch_combo_1_end: ;
    event_func_13607();
    if (!group_main_engine_level_specific_methods_bosses_boss_spade_spade_main_boss_spade_ai_states_boss_spade_2_jump_1) goto group_main_engine_level_specific_methods_bosses_boss_spade_spade_main_boss_spade_ai_states_boss_spade_2_jump_1_end;
    event_func_13608();
    event_func_13609();
    event_func_13610();
    event_func_13611();
    event_func_13612();
    event_func_13613();
    event_func_13614();
    event_func_13615();
    event_func_13616();
    group_main_engine_level_specific_methods_bosses_boss_spade_spade_main_boss_spade_ai_states_boss_spade_2_jump_1_end: ;
    event_func_13617();
    if (!group_main_engine_level_specific_methods_bosses_boss_spade_spade_main_boss_spade_ai_states_boss_spade_3_flash_step_1) goto group_main_engine_level_specific_methods_bosses_boss_spade_spade_main_boss_spade_ai_states_boss_spade_3_flash_step_1_end;
    event_func_13618();
    event_func_13619();
    event_func_13620();
    event_func_13621();
    event_func_13622();
    group_main_engine_level_specific_methods_bosses_boss_spade_spade_main_boss_spade_ai_states_boss_spade_3_flash_step_1_end: ;
    event_func_13623();
    if (!group_main_engine_level_specific_methods_bosses_boss_spade_spade_main_boss_spade_ai_states_boss_spade_4_card_throw_1) goto group_main_engine_level_specific_methods_bosses_boss_spade_spade_main_boss_spade_ai_states_boss_spade_4_card_throw_1_end;
    event_func_13624();
    event_func_13625();
    event_func_13626();
    event_func_13627();
    event_func_13628();
    event_func_13629();
    event_func_13630();
    event_func_13634();
    group_main_engine_level_specific_methods_bosses_boss_spade_spade_main_boss_spade_ai_states_boss_spade_4_card_throw_1_end: ;
    event_func_13635();
    if (!group_main_engine_level_specific_methods_bosses_boss_spade_spade_main_boss_spade_ai_states_boss_spade_5_dual_crash_1) goto group_main_engine_level_specific_methods_bosses_boss_spade_spade_main_boss_spade_ai_states_boss_spade_5_dual_crash_1_end;
    event_func_13636();
    event_func_13637();
    event_func_13638();
    event_func_13639();
    event_func_13640();
    event_func_13641();
    group_main_engine_level_specific_methods_bosses_boss_spade_spade_main_boss_spade_ai_states_boss_spade_5_dual_crash_1_end: ;
    event_func_13642();
    if (!group_main_engine_level_specific_methods_bosses_boss_spade_spade_main_boss_spade_ai_states_boss_spade_6_7_flinch_1) goto group_main_engine_level_specific_methods_bosses_boss_spade_spade_main_boss_spade_ai_states_boss_spade_6_7_flinch_1_end;
    event_func_13643();
    event_func_13644();
    event_func_13645();
    event_func_13646();
    event_func_13647();
    event_func_13648();
    event_func_13649();
    event_func_13650();
    group_main_engine_level_specific_methods_bosses_boss_spade_spade_main_boss_spade_ai_states_boss_spade_6_7_flinch_1_end: ;
    event_func_13651();
    event_func_13652();
    event_func_13653();
    if (!group_main_engine_level_specific_methods_bosses_boss_spade_spade_main_boss_spade_ai_states_boss_spade_9_defeated_1) goto group_main_engine_level_specific_methods_bosses_boss_spade_spade_main_boss_spade_ai_states_boss_spade_9_defeated_1_end;
    event_func_13654();
    event_func_13655();
    event_func_13656();
    event_func_13657();
    group_main_engine_level_specific_methods_bosses_boss_spade_spade_main_boss_spade_ai_states_boss_spade_9_defeated_1_end: ;
    event_func_13658();
    event_func_13659();
    event_func_13660();
    if (!group_main_engine_level_specific_methods_bosses_boss_spade_spade_main_spade_hit_1) goto group_main_engine_level_specific_methods_bosses_boss_spade_spade_main_spade_hit_1_end;
    event_func_13661();
    event_func_13662();
    event_func_13663();
    event_func_13664();
    event_func_13665();
    event_func_13666();
    group_main_engine_level_specific_methods_bosses_boss_spade_spade_main_spade_hit_1_end: ;
    event_func_13667();
    event_func_13668();
    event_func_13669();
    event_func_13670();
    group_main_engine_level_specific_methods_bosses_boss_spade_1_end: ;
    event_func_13671();
    event_func_13672();
    event_func_13673();
    event_func_13674();
    event_func_13675();
    event_func_13676();
    event_func_13677();
    event_func_13678();
    event_func_13679();
    event_func_13680();
    event_func_13681();
    event_func_13682();
    event_func_13683();
    event_func_13684();
    event_func_13685();
    event_func_13686();
    group_main_engine_level_specific_methods_bosses_1_end: ;
    if (!group_main_engine_level_specific_methods_arena_1) goto group_main_engine_level_specific_methods_arena_1_end;
    event_func_13687();
    event_func_13688();
    event_func_13689();
    event_func_13690();
    event_func_13691();
    event_func_13692();
    event_func_13693();
    event_func_13694();
    event_func_13695();
    event_func_13696();
    event_func_13697();
    event_func_13698();
    event_func_13699();
    event_func_13700();
    event_func_13701();
    event_func_13702();
    event_func_13703();
    event_func_13704();
    event_func_13705();
    event_func_13706();
    event_func_13707();
    group_main_engine_level_specific_methods_arena_1_end: ;
    event_func_13708();
    event_func_13193();
    event_func_13709();
    event_func_13710();
    event_func_13711();
    event_func_13712();
    event_func_13713();
    event_func_13714();
    event_func_13715();
    event_func_13716();
    event_func_13717();
    event_func_13718();
    event_func_13719();
    event_func_13720();
    event_func_2832();
    event_func_3572();
    event_func_2834();
    event_func_2835();
    event_func_2836();
    event_func_2837();
    event_func_2838();
    event_func_2839();
    event_func_2840();
    event_func_4037();
    event_func_3574();
    event_func_3575();
    event_func_3576();
    event_func_3577();
    event_func_2846();
    event_func_2847();
    event_func_2848();
    event_func_2849();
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
    event_func_13721();
    event_func_13722();
    event_func_13723();
    event_func_13724();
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
    event_func_4353();
    event_func_4354();
    group_main_engine_interface_and_post_processing_methods_titlecard_1_end: ;
    event_func_2946();
    event_func_2947();
    event_func_2948();
    event_func_2949();
    event_func_3585();
    event_func_2951();
    event_func_2952();
    event_func_2953();
    event_func_3586();
    event_func_3587();
    event_func_3588();
    event_func_13725();
    event_func_13726();
    group_main_engine_1_end: ;
    if (!group_pause_1) goto group_pause_1_end;
    event_func_13727();
    event_func_13728();
    event_func_2956();
    event_func_4357();
    event_func_4358();
    event_func_4359();
    event_func_4360();
    event_func_4361();
    event_func_4362();
    event_func_4363();
    event_func_4364();
    event_func_3596();
    event_func_4365();
    event_func_4366();
    group_pause_1_end: ;
    event_func_4704();
    event_func_13729();
    event_func_13730();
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
void Frames::handle_frame_59_pre_events()
{
    event_func_2962();
}
void Frames::event_func_13731()
{
    // event 2_58
    {
        ((SteamObject*)get_instance(sarassteampluginfreedomplanet_26_instances))->find_board(global_values->get(1), 9);
    }
    event_2_58_end: ;
}
void Frames::event_func_13732()
{
    // event 8_58
    {
        if (!(group_main_engine_1)) goto event_8_58_end;
        ((Active*)get_instance(masterlevel_37_instances))->alterables->values.set(0, 1);
        ((Active*)get_instance(masterlevel_37_instances))->alterables->values.set(1, 2000);
        ((Active*)get_instance(masterlevel_37_instances))->alterables->values.set(24, 0);
        objectcodec_371_instances.clear_selection();
        spread_value(objectcodec_371_instances, 0, 76);
        ((Active*)get_instance(masterlevel_37_instances))->alterables->values.set(16, 40);
        ((Active*)get_instance(playerothers_128_instances))->alterables->values.set(7, 0);
    }
    event_8_58_end: ;
}
void Frames::event_func_13733()
{
    // event 25_58
    {
        if (!(group_main_engine_1)) goto event_25_58_end;
        ((SystemBox*)get_instance(levelparallaxpiece0_484_instances))->alterables->values.set(3, 0.6);
        ((SystemBox*)get_instance(levelparallaxpiece0_484_instances))->alterables->values.set(4, 0.6);
        ((SystemBox*)get_instance(levelparallaxpiece2_486_instances))->alterables->values.set(3, 0.8);
        ((SystemBox*)get_instance(levelparallaxpiece2_486_instances))->alterables->values.set(4, 0.85);
        ((SystemBox*)get_instance(levelparallaxpiece1_485_instances))->alterables->values.set(3, 0.95);
        ((SystemBox*)get_instance(levelparallaxpiece1_485_instances))->alterables->values.set(4, 0.95);
    }
    event_25_58_end: ;
}
void Frames::event_func_13734()
{
    // event 1553_58
    {
        if (!(group_main_engine_1)) goto event_1553_58_end;
        hazardshuriken_3177_instances.clear_selection();
        for (ObjectIterator it(hazardshuriken_3177_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(5);
        }
        ((Active*)get_instance(hazardshurikenturn_3179_instances))->alterables->values.set(0, ((Active*)get_instance(hazardshurikenturn_3179_instances))->get_x());
        ((Active*)get_instance(hazardshurikenturn_3179_instances))->alterables->values.set(1, ((Active*)get_instance(hazardshurikenturn_3179_instances))->get_y());
        levelhideoutplatform1_3180_instances.clear_selection();
        spread_value(levelhideoutplatform1_3180_instances, 4, 0);
        for (ObjectIterator it(levelhideoutplatform1_3180_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(4, (((Active*)*it)->alterables->values.get(4)*180)%MathHelper()%360);
        }
    }
    event_1553_58_end: ;
}
void Frames::event_func_13735()
{
    // event 1701_58
    {
        if (!(group_main_engine_1)) goto event_1701_58_end;
        enemybikeninjamask_3194_instances.clear_selection();
        for (ObjectIterator it(enemybikeninjamask_3194_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(5, ((Active*)*it)->get_x());
            ((Active*)*it)->alterables->values.set(6, ((Active*)*it)->get_y());
            ((Active*)*it)->alterables->flags.enable(16);
        }
    }
    event_1701_58_end: ;
}
void Frames::event_func_13736()
{
    // event 1905_58
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1)) goto event_1905_58_end;
        bosscrystalbashersegment_3205_instances.clear_selection();
        spread_value(bosscrystalbashersegment_3205_instances, 0, 1);
        ((Active*)get_instance(bossdoor_3214_instances))->alterables->values.set(0, ((Active*)get_instance(bossdoor_3214_instances))->get_x());
        bosscrystalbasherface_3215_instances.clear_selection();
        for (ObjectIterator it(bosscrystalbasherface_3215_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(16);
        }
        media.lock(10-1);
        media.lock(11-1);
    }
    event_1905_58_end: ;
}
void Frames::event_func_13737()
{
    // event 1906_58
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1)) goto event_1906_58_end;
        if (!((global_values->get(4)) >= (5))) goto event_1906_58_end;
        minibossrailing_941_instances.clear_selection();
        for (ObjectIterator it(minibossrailing_941_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        bosscrystalbasherhead_3208_instances.clear_selection();
        for (ObjectIterator it(bosscrystalbasherhead_3208_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        bosscrystalbasherface_3215_instances.clear_selection();
        for (ObjectIterator it(bosscrystalbasherface_3215_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        bosscrystalspike2_3207_instances.clear_selection();
        for (ObjectIterator it(bosscrystalspike2_3207_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        bosscrystalspike_3206_instances.clear_selection();
        for (ObjectIterator it(bosscrystalspike_3206_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        bosscrystalbashersegment_3205_instances.clear_selection();
        for (ObjectIterator it(bosscrystalbashersegment_3205_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_1906_58_end: ;
}
void Frames::event_func_13738()
{
    // event 1963_58
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1)) goto event_1963_58_end;
        bossspademask_2246_instances.clear_selection();
        for (ObjectIterator it(bossspademask_2246_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, ((Active*)*it)->get_x());
            ((Active*)*it)->alterables->values.set(4, ((Active*)*it)->get_y());
            ((Active*)*it)->set_y(-80);
        }
    }
    event_1963_58_end: ;
}
void Frames::event_func_13739()
{
    // event 2093_58
    {
        if (!(group_main_engine_1)) goto event_2093_58_end;
        if (!((global_values->get(1)) != (4))) goto event_2093_58_end;
        objectcrystal_296_instances.clear_selection();
        pick_objects_in_zone(objectcrystal_296_instances, 3008, 212, 3207, 425);
        for (ObjectIterator it(objectcrystal_296_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_2093_58_end: ;
}
void Frames::event_func_13740()
{
    // event 2094_58
    {
        if (!(group_main_engine_1)) goto event_2094_58_end;
        hazardshurikenbase_3178_instances.clear_selection();
        for (ObjectIterator it(hazardshurikenbase_3178_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_x()) < (((Active*)get_instance(cameralimitbossright_439_instances, default_active_instance))->get_x()))) { it.deselect(); continue; }
        }
        if (!hazardshurikenbase_3178_instances.has_selection()) goto event_2094_58_end;
        for (ObjectIterator it(hazardshurikenbase_3178_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, 0);
        }
    }
    event_2094_58_end: ;
}
void Frames::event_func_13741()
{
    // event 2260_58
    {
        if (!(group_main_engine_1 && group_main_engine_interface_and_post_processing_methods_titlecard_1)) goto event_2260_58_end;
        levelcardintro2_779_instances.clear_selection();
        for (ObjectIterator it(levelcardintro2_779_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(7);
        }
        levelcardintro3_778_instances.clear_selection();
        for (ObjectIterator it(levelcardintro3_778_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(5);
        }
        ((Active*)get_instance(playerinput_19_instances))->alterables->values.set(12, 1);
    }
    event_2260_58_end: ;
}
void Frames::event_func_13742()
{
    // event 2313_58
    {
        if (!(group_main_engine_1)) goto event_2313_58_end;
        thspotlight_3192_instances.clear_selection();
        for (ObjectIterator it(thspotlight_3192_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, ((Active*)*it)->get_x());
            ((Active*)*it)->alterables->values.set(1, ((Active*)*it)->get_y());
        }
        spread_value(thspotlight_3192_instances, 2, 0);
        for (ObjectIterator it(thspotlight_3192_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(2, ((Active*)*it)->alterables->values.get(2)*60);
        }
        ((SystemBox*)get_instance(levelparallaxpiece2_486_instances))->set_visible(false);
    }
    event_2313_58_end: ;
}
void Frames::on_frame_59_start_events()
{
    event_func_13197();
    event_func_13731();
    event_func_4522();
    event_func_3606();
    event_func_4708();
    event_func_13732();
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
    event_func_13733();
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
    event_func_3612();
    event_func_2997();
    event_func_3613();
    event_func_3614();
    event_func_4374();
    event_func_4375();
    event_func_13201();
    event_func_13734();
    event_func_13347();
    event_func_13348();
    event_func_13349();
    event_func_13735();
    event_func_2998();
    event_func_4713();
    event_func_13736();
    event_func_13737();
    event_func_13738();
    event_func_13739();
    event_func_13740();
    event_func_3618();
    event_func_3002();
    event_func_3003();
    event_func_13741();
    event_func_4534();
    event_func_6014();
    event_func_3006();
    event_func_13742();
    event_func_237();
    event_func_238();
    event_func_239();
    event_func_240();
}
void Frames::on_frame_59_init()
{
    index = 58;
    width = 12816;
    height = 2400;
    virtual_width = 12816;
    virtual_height = 2400;
    background_color = Color(0, 0, 0);
    timer_base = 0;
    reset_image_cache();
    load_frame_59_images();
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
    static ObjectList* qualifier_9_instances[] = {&monitorcrystals_341_instances, &monitorwoodshield_342_instances, &monitorearthshield_343_instances, &monitorwatershield_344_instances, &monitorfireshield_345_instances, &monitormetalshield_346_instances, &laddertop_374_instances, &mastergroupsa_401_instances, &playeractionvaluesa_404_instances, &playeractionvaluesb_405_instances, &monitorrings_424_instances, &monitorinvincibility_425_instances, &monitorcrate_426_instances, &monitor1up_427_instances, &yellowspringupleft_449_instances, &yellowspringupright_450_instances, &yellowspringup_451_instances, &yellowspringright_452_instances, &yellowspringleft_453_instances, &yellowspringdown_454_instances, &redspringupright_455_instances, &redspringupleft_456_instances, &redspringup_457_instances, &redspringright_458_instances, &redspringleft_459_instances, &redspringdown_460_instances, &monitorkeystone_581_instances, &monitorbomb_582_instances, &hazardspikesdown_578_instances, &hazardspikesup_577_instances, &hazardspikesleft_579_instances, &hazardspikesright_580_instances, NULL};
    qualifier_9.set(32, &qualifier_9_instances[0]);
    static ObjectList* qualifier_20_instances[] = {&bossspadehitbox_2247_instances, &enemytotematic_3126_instances, &enemymetalpup_3172_instances, &enemyshockpuppet_3173_instances, &enemybladeorbiter_3176_instances, &hazardshuriken_3177_instances, &enemyrocketpuncher_3183_instances, &enemyrocketpunchershield_3185_instances, &enemybikeninjamask_3194_instances, &bosscrystalbasherface_3215_instances, NULL};
    qualifier_20.set(10, &qualifier_20_instances[0]);
    static ObjectList* qualifier_0_instances[] = {&levelparallaxpiece1_485_instances, &levelparallaxpiece0_484_instances, &levelparallaxpiece2_486_instances, NULL};
    qualifier_0.set(3, &qualifier_0_instances[0]);
    static ObjectList* qualifier_6_instances[] = {&sparkle5_262_instances, &sparkle1_317_instances, &sparkle2_351_instances, &sparkle3_352_instances, &sparkle4_353_instances, NULL};
    qualifier_6.set(5, &qualifier_6_instances[0]);
    static ObjectList* qualifier_7_instances[] = {&monitorcrystals_341_instances, &monitorwoodshield_342_instances, &monitorearthshield_343_instances, &monitorwatershield_344_instances, &monitorfireshield_345_instances, &monitormetalshield_346_instances, &mastergroupsa_401_instances, &playeractionvaluesa_404_instances, &playeractionvaluesb_405_instances, &monitorrings_424_instances, &monitorinvincibility_425_instances, &monitorcrate_426_instances, &monitor1up_427_instances, &yellowspringright_452_instances, &yellowspringleft_453_instances, &yellowspringdown_454_instances, &redspringup_457_instances, &redspringright_458_instances, &redspringleft_459_instances, &redspringdown_460_instances, &monitorkeystone_581_instances, &monitorbomb_582_instances, &minibossbarrier_942_instances, &enemytotematic_3126_instances, &hazardspikesdown_578_instances, &hazardspikesup_577_instances, &hazardspikesleft_579_instances, &hazardspikesright_580_instances, &levelhideoutplatform1_3180_instances, &enemyrocketpunchershield_3185_instances, &levelthcollapsingplatform_3187_instances, &levelthcollapsingplatformpiece_3188_instances, &bossdoor_3214_instances, NULL};
    qualifier_7.set(33, &qualifier_7_instances[0]);
    static ObjectList* qualifier_4_instances[] = {&objectcrystal_296_instances, &objectpetal_319_instances, &objectextralife_321_instances, &effectsexplosion01_326_instances, &objectkeystone_328_instances, &effectsexplosion06_329_instances, &effectsdebris_336_instances, &effectsspadeimage_338_instances, &monitorcrystals_341_instances, &monitorwoodshield_342_instances, &monitorearthshield_343_instances, &monitorwatershield_344_instances, &monitorfireshield_345_instances, &monitormetalshield_346_instances, &objectcodec_371_instances, &effectshade_373_instances, &playerskinmillatail_398_instances, &playerskincarolbike_399_instances, &monitorrings_424_instances, &monitorinvincibility_425_instances, &monitorcrate_426_instances, &monitor1up_427_instances, &playerskinsashhair_434_instances, &playerskinsash_435_instances, &playerskinspade_436_instances, &playerskincaroltail_461_instances, &playerskincarol_462_instances, &playerskinmilla_463_instances, &playerskintorquearm_466_instances, &playerskintorque_467_instances, &guiicon_471_instances, &objectfuel_547_instances, &monitorkeystone_581_instances, &monitorbomb_582_instances, &bossspade_2208_instances, NULL};
    qualifier_4.set(35, &qualifier_4_instances[0]);
    static ObjectList* qualifier_21_instances[] = {&shieldwood_330_instances, &shieldearth_331_instances, &shieldflameback_332_instances, &shieldflamefront_333_instances, &shieldmagnetic_334_instances, &shieldwater_335_instances, NULL};
    qualifier_21.set(6, &qualifier_21_instances[0]);
    static ObjectList* qualifier_18_instances[] = {&mastergroupsb_402_instances, &generalanglechanger75_403_instances, NULL};
    qualifier_18.set(2, &qualifier_18_instances[0]);
    static ObjectList* qualifier_19_instances[] = {&monitorcrystals_341_instances, &monitorwoodshield_342_instances, &monitorearthshield_343_instances, &monitorwatershield_344_instances, &monitorfireshield_345_instances, &monitormetalshield_346_instances, &monitorrings_424_instances, &monitorinvincibility_425_instances, &monitorcrate_426_instances, &monitor1up_427_instances, &monitorkeystone_581_instances, &monitorbomb_582_instances, NULL};
    qualifier_19.set(12, &qualifier_19_instances[0]);
    static ObjectList* qualifier_23_instances[] = {&gimmickhangingidlesensor_758_instances, &gimmickhangingmovingsensor_1190_instances, NULL};
    qualifier_23.set(2, &qualifier_23_instances[0]);
    static ObjectList* qualifier_14_instances[] = {&mastergroupsb_402_instances, NULL};
    qualifier_14.set(1, &qualifier_14_instances[0]);
    static ObjectList* qualifier_15_instances[] = {&laddertop_374_instances, &mastergroupsb_402_instances, NULL};
    qualifier_15.set(2, &qualifier_15_instances[0]);
    static ObjectList* qualifier_16_instances[] = {&mastergroupsb_402_instances, NULL};
    qualifier_16.set(1, &qualifier_16_instances[0]);
    static ObjectList* qualifier_17_instances[] = {&mastergroupsb_402_instances, NULL};
    qualifier_17.set(1, &qualifier_17_instances[0]);
    static ObjectList* qualifier_10_instances[] = {&mastergroupsa_401_instances, &playeractionvaluesa_404_instances, &playeractionvaluesb_405_instances, NULL};
    qualifier_10.set(3, &qualifier_10_instances[0]);
    static ObjectList* qualifier_11_instances[] = {&mastergroupsa_401_instances, &playeractionvaluesa_404_instances, &playeractionvaluesb_405_instances, NULL};
    qualifier_11.set(3, &qualifier_11_instances[0]);
    static ObjectList* qualifier_12_instances[] = {&mastergroupsa_401_instances, &redspringupright_455_instances, &levelhideoutplatform1_3180_instances, NULL};
    qualifier_12.set(3, &qualifier_12_instances[0]);
    static ObjectList* qualifier_13_instances[] = {&mastergroupsa_401_instances, &gimmickhangingmovingbar_1189_instances, &gimmickhangingmovingsensor_1190_instances, &levelhideoutplatform1_3180_instances, NULL};
    qualifier_13.set(4, &qualifier_13_instances[0]);
    add_background_object(create_levelparallaxpiece1_3189(96, 0), 0);
    add_background_object(create_levelparallaxpiece0_3190(0, 0), 0);
    add_object(create_thspotlight_3192(176, 237), 0);
    add_object(create_thspotlight_3192(320, 237), 0);
    add_object(create_thspotlight_3192(464, 237), 0);
    add_object(create_thspotlight_3192(624, 237), 0);
    add_object(create_thspotlight_3192(768, 237), 0);
    add_object(create_thspotlight_3192(912, 237), 0);
    add_object(create_thspotlight_3192(1048, 237), 0);
    add_object(create_thspotlight_3192(1192, 237), 0);
    add_object(create_thspotlight_3192(1336, 237), 0);
    add_object(create_thspotlight_3192(1488, 237), 0);
    add_object(create_thspotlight_3192(1632, 237), 0);
    add_object(create_thspotlight_3192(1776, 237), 0);
    add_object(create_objecttaostone_551(2251, 530), 0);
    add_background_object(create_thtorchmid_3146(3800, 1168), 1);
    add_background_object(create_thtorchmid_3146(4072, 1168), 1);
    add_background_object(create_levelparallaxpiece2_3197(96, 184), 1);
    add_background_object(create_thtorchtop_3145(128, 1008), 1);
    add_background_object(create_thtorchmid_3146(128, 1032), 1);
    add_background_object(create_thtorchmid_3146(128, 1096), 1);
    add_background_object(create_thtorchmid_3146(128, 1160), 1);
    add_background_object(create_thtorchmid_3146(128, 1224), 1);
    add_background_object(create_thtorchtop_3145(256, 1072), 1);
    add_background_object(create_thtorchmid_3146(256, 1096), 1);
    add_background_object(create_thtorchmid_3146(256, 1160), 1);
    add_background_object(create_thtorchmid_3146(256, 1224), 1);
    add_background_object(create_thtorchmid_3146(128, 1288), 1);
    add_background_object(create_thtorchmid_3146(256, 1288), 1);
    add_background_object(create_thtorchmid_3146(128, 1352), 1);
    add_background_object(create_thtorchmid_3146(256, 1352), 1);
    add_background_object(create_thtorchmid_3146(128, 1416), 1);
    add_background_object(create_thtorchmid_3146(256, 1416), 1);
    add_background_object(create_thtorchtop_3145(384, 1136), 1);
    add_background_object(create_thtorchmid_3146(384, 1160), 1);
    add_background_object(create_thtorchmid_3146(384, 1224), 1);
    add_background_object(create_thtorchmid_3146(384, 1288), 1);
    add_background_object(create_thtorchmid_3146(384, 1352), 1);
    add_background_object(create_thtorchmid_3146(384, 1416), 1);
    add_background_object(create_thtorchtop_3145(520, 1200), 1);
    add_background_object(create_thtorchmid_3146(520, 1224), 1);
    add_background_object(create_thtorchmid_3146(520, 1288), 1);
    add_background_object(create_thtorchmid_3146(520, 1352), 1);
    add_background_object(create_thtorchmid_3146(520, 1416), 1);
    add_background_object(create_thtorchtop_3145(656, 1136), 1);
    add_background_object(create_thtorchmid_3146(656, 1160), 1);
    add_background_object(create_thtorchmid_3146(656, 1224), 1);
    add_background_object(create_thtorchmid_3146(656, 1288), 1);
    add_background_object(create_thtorchmid_3146(656, 1352), 1);
    add_background_object(create_thtorchmid_3146(656, 1416), 1);
    add_background_object(create_thtorchtop_3145(800, 1008), 1);
    add_background_object(create_thtorchmid_3146(800, 1032), 1);
    add_background_object(create_thtorchmid_3146(800, 1096), 1);
    add_background_object(create_thtorchmid_3146(800, 1416), 1);
    add_background_object(create_thtorchtop_3145(944, 1136), 1);
    add_background_object(create_thtorchmid_3146(944, 1160), 1);
    add_background_object(create_thtorchmid_3146(944, 1224), 1);
    add_background_object(create_thtorchmid_3146(944, 1288), 1);
    add_background_object(create_thtorchmid_3146(944, 1352), 1);
    add_background_object(create_thtorchmid_3146(944, 1416), 1);
    add_background_object(create_thtorchtop_3145(1080, 1200), 1);
    add_background_object(create_thtorchmid_3146(1080, 1224), 1);
    add_background_object(create_thtorchmid_3146(1080, 1288), 1);
    add_background_object(create_thtorchmid_3146(1080, 1352), 1);
    add_background_object(create_thtorchmid_3146(1080, 1416), 1);
    add_background_object(create_thtorchtop_3145(1216, 1136), 1);
    add_background_object(create_thtorchmid_3146(1216, 1160), 1);
    add_background_object(create_thtorchmid_3146(1216, 1224), 1);
    add_background_object(create_thtorchmid_3146(1216, 1288), 1);
    add_background_object(create_thtorchmid_3146(1216, 1352), 1);
    add_background_object(create_thtorchmid_3146(1216, 1416), 1);
    add_background_object(create_thtorchmid_3146(800, 1160), 1);
    add_background_object(create_thtorchmid_3146(800, 1224), 1);
    add_background_object(create_thtorchmid_3146(800, 1288), 1);
    add_background_object(create_thtorchmid_3146(800, 1352), 1);
    add_background_object(create_thtorchtop_3145(1416, 496), 1);
    add_background_object(create_thtorchmid_3146(1416, 520), 1);
    add_background_object(create_thtorchmid_3146(1416, 584), 1);
    add_background_object(create_thtorchmid_3146(1416, 712), 1);
    add_background_object(create_thtorchmid_3146(1416, 904), 1);
    add_background_object(create_thtorchmid_3146(1416, 968), 1);
    add_background_object(create_thtorchtop_3145(1552, 432), 1);
    add_background_object(create_thtorchmid_3146(1552, 456), 1);
    add_background_object(create_thtorchmid_3146(1552, 712), 1);
    add_background_object(create_thtorchmid_3146(1552, 904), 1);
    add_background_object(create_thtorchmid_3146(1552, 968), 1);
    add_background_object(create_thtorchtop_3145(1688, 496), 1);
    add_background_object(create_thtorchmid_3146(1688, 520), 1);
    add_background_object(create_thtorchmid_3146(1688, 584), 1);
    add_background_object(create_thtorchmid_3146(1688, 712), 1);
    add_background_object(create_thtorchmid_3146(1688, 904), 1);
    add_background_object(create_thtorchmid_3146(1688, 968), 1);
    add_background_object(create_thtorchmid_3146(1416, 1160), 1);
    add_background_object(create_thtorchmid_3146(1416, 1224), 1);
    add_background_object(create_thtorchmid_3146(1416, 1288), 1);
    add_background_object(create_thtorchmid_3146(1416, 1352), 1);
    add_background_object(create_thtorchmid_3146(1552, 1160), 1);
    add_background_object(create_thtorchmid_3146(1552, 1224), 1);
    add_background_object(create_thtorchmid_3146(1552, 1288), 1);
    add_background_object(create_thtorchmid_3146(1552, 1352), 1);
    add_background_object(create_thtorchmid_3146(1688, 1160), 1);
    add_background_object(create_thtorchmid_3146(1688, 1224), 1);
    add_background_object(create_thtorchmid_3146(1688, 1288), 1);
    add_background_object(create_thtorchmid_3146(1688, 1352), 1);
    add_background_object(create_thtorchmid_3146(1416, 1416), 1);
    add_background_object(create_thtorchmid_3146(1552, 1416), 1);
    add_background_object(create_thtorchmid_3146(1688, 1416), 1);
    add_background_object(create_thtorchmid_3146(1416, 1032), 1);
    add_background_object(create_thtorchmid_3146(1416, 1096), 1);
    add_background_object(create_thtorchmid_3146(1552, 1032), 1);
    add_background_object(create_thtorchmid_3146(1552, 1096), 1);
    add_background_object(create_thtorchmid_3146(1688, 1032), 1);
    add_background_object(create_thtorchmid_3146(1688, 1096), 1);
    add_background_object(create_thtorchmid_3146(1416, 776), 1);
    add_background_object(create_thtorchmid_3146(1552, 776), 1);
    add_background_object(create_thtorchmid_3146(1688, 776), 1);
    add_background_object(create_thtorchmid_3146(1416, 840), 1);
    add_background_object(create_thtorchmid_3146(1552, 840), 1);
    add_background_object(create_thtorchmid_3146(1688, 840), 1);
    add_background_object(create_thtorchmid_3146(1416, 648), 1);
    add_background_object(create_thtorchmid_3146(1552, 520), 1);
    add_background_object(create_thtorchmid_3146(1688, 648), 1);
    add_background_object(create_thtorchmid_3146(1552, 584), 1);
    add_background_object(create_thtorchmid_3146(1552, 648), 1);
    add_background_object(create_thtorchtop_3145(2496, 752), 1);
    add_background_object(create_thtorchmid_3146(2496, 776), 1);
    add_background_object(create_thtorchmid_3146(2496, 904), 1);
    add_background_object(create_thtorchmid_3146(2496, 1096), 1);
    add_background_object(create_thtorchmid_3146(2496, 1160), 1);
    add_background_object(create_thtorchtop_3145(2632, 688), 1);
    add_background_object(create_thtorchmid_3146(2632, 712), 1);
    add_background_object(create_thtorchmid_3146(2632, 904), 1);
    add_background_object(create_thtorchmid_3146(2632, 1096), 1);
    add_background_object(create_thtorchmid_3146(2632, 1160), 1);
    add_background_object(create_thtorchmid_3146(2496, 1352), 1);
    add_background_object(create_thtorchmid_3146(2496, 1416), 1);
    add_background_object(create_thtorchmid_3146(2632, 1352), 1);
    add_background_object(create_thtorchmid_3146(2632, 1416), 1);
    add_background_object(create_thtorchmid_3146(2496, 1224), 1);
    add_background_object(create_thtorchmid_3146(2496, 1288), 1);
    add_background_object(create_thtorchmid_3146(2632, 1224), 1);
    add_background_object(create_thtorchmid_3146(2632, 1288), 1);
    add_background_object(create_thtorchmid_3146(2496, 968), 1);
    add_background_object(create_thtorchmid_3146(2632, 968), 1);
    add_background_object(create_thtorchmid_3146(2496, 1032), 1);
    add_background_object(create_thtorchmid_3146(2632, 1032), 1);
    add_background_object(create_thtorchmid_3146(2496, 840), 1);
    add_background_object(create_thtorchmid_3146(2632, 776), 1);
    add_background_object(create_thtorchmid_3146(2632, 840), 1);
    add_background_object(create_thtorchtop_3145(2776, 624), 1);
    add_background_object(create_thtorchmid_3146(2776, 648), 1);
    add_background_object(create_thtorchmid_3146(2776, 776), 1);
    add_background_object(create_thtorchmid_3146(2776, 968), 1);
    add_background_object(create_thtorchmid_3146(2776, 1032), 1);
    add_background_object(create_thtorchmid_3146(2776, 1096), 1);
    add_background_object(create_thtorchmid_3146(2776, 840), 1);
    add_background_object(create_thtorchmid_3146(2776, 904), 1);
    add_background_object(create_thtorchmid_3146(2776, 712), 1);
    add_background_object(create_thtorchtop_3145(2928, 752), 1);
    add_background_object(create_thtorchmid_3146(2928, 776), 1);
    add_background_object(create_thtorchmid_3146(2928, 904), 1);
    add_background_object(create_thtorchmid_3146(2928, 1096), 1);
    add_background_object(create_thtorchmid_3146(2928, 968), 1);
    add_background_object(create_thtorchmid_3146(2928, 1032), 1);
    add_background_object(create_thtorchmid_3146(2928, 840), 1);
    add_background_object(create_thtorchtop_3145(3080, 816), 1);
    add_background_object(create_thtorchmid_3146(3080, 840), 1);
    add_background_object(create_thtorchmid_3146(3080, 968), 1);
    add_background_object(create_thtorchmid_3146(3080, 1032), 1);
    add_background_object(create_thtorchmid_3146(3080, 1096), 1);
    add_background_object(create_thtorchmid_3146(3080, 904), 1);
    add_background_object(create_thtorchtop_3145(3656, 1136), 1);
    add_background_object(create_thtorchmid_3146(3656, 1160), 1);
    add_background_object(create_thtorchmid_3146(3656, 1224), 1);
    add_background_object(create_thtorchmid_3146(3656, 1288), 1);
    add_background_object(create_thtorchmid_3146(3656, 1352), 1);
    add_background_object(create_thtorchmid_3146(3656, 1416), 1);
    add_background_object(create_thtorchtop_3145(4072, 1080), 1);
    add_background_object(create_thtorchmid_3146(4072, 1104), 1);
    add_background_object(create_thtorchtop_3145(4216, 1136), 1);
    add_background_object(create_thtorchmid_3146(4216, 1160), 1);
    add_background_object(create_thtorchmid_3146(4216, 1224), 1);
    add_background_object(create_thtorchmid_3146(4216, 1288), 1);
    add_background_object(create_thtorchmid_3146(4216, 1352), 1);
    add_background_object(create_thtorchmid_3146(4216, 1416), 1);
    add_background_object(create_thtorchtop_3145(4768, 1200), 1);
    add_background_object(create_thtorchmid_3146(4768, 1224), 1);
    add_background_object(create_thtorchmid_3146(4768, 1288), 1);
    add_background_object(create_thtorchmid_3146(4768, 1352), 1);
    add_background_object(create_thtorchmid_3146(4768, 1416), 1);
    add_background_object(create_thtorchtop_3145(4912, 752), 1);
    add_background_object(create_thtorchmid_3146(4912, 776), 1);
    add_background_object(create_thtorchmid_3146(4912, 904), 1);
    add_background_object(create_thtorchmid_3146(4912, 1096), 1);
    add_background_object(create_thtorchmid_3146(4912, 1160), 1);
    add_background_object(create_thtorchtop_3145(5048, 688), 1);
    add_background_object(create_thtorchmid_3146(5048, 712), 1);
    add_background_object(create_thtorchmid_3146(5048, 904), 1);
    add_background_object(create_thtorchmid_3146(5048, 1096), 1);
    add_background_object(create_thtorchmid_3146(5048, 1160), 1);
    add_background_object(create_thtorchmid_3146(4912, 1352), 1);
    add_background_object(create_thtorchmid_3146(4912, 1416), 1);
    add_background_object(create_thtorchmid_3146(5048, 1352), 1);
    add_background_object(create_thtorchmid_3146(5048, 1416), 1);
    add_background_object(create_thtorchmid_3146(4912, 1224), 1);
    add_background_object(create_thtorchmid_3146(4912, 1288), 1);
    add_background_object(create_thtorchmid_3146(5048, 1224), 1);
    add_background_object(create_thtorchmid_3146(5048, 1288), 1);
    add_background_object(create_thtorchmid_3146(4912, 968), 1);
    add_background_object(create_thtorchmid_3146(5048, 968), 1);
    add_background_object(create_thtorchmid_3146(4912, 1032), 1);
    add_background_object(create_thtorchmid_3146(5048, 1032), 1);
    add_background_object(create_thtorchmid_3146(4912, 840), 1);
    add_background_object(create_thtorchmid_3146(5048, 776), 1);
    add_background_object(create_thtorchmid_3146(5048, 840), 1);
    add_background_object(create_thtorchtop_3145(5192, 944), 1);
    add_background_object(create_thtorchmid_3146(5192, 968), 1);
    add_background_object(create_thtorchmid_3146(5192, 1096), 1);
    add_background_object(create_thtorchmid_3146(5192, 1288), 1);
    add_background_object(create_thtorchmid_3146(5192, 1352), 1);
    add_background_object(create_thtorchmid_3146(5192, 1416), 1);
    add_background_object(create_thtorchmid_3146(5192, 1160), 1);
    add_background_object(create_thtorchmid_3146(5192, 1224), 1);
    add_background_object(create_thtorchmid_3146(5192, 1032), 1);
    add_background_object(create_thtorchtop_3145(5344, 1072), 1);
    add_background_object(create_thtorchmid_3146(5344, 1096), 1);
    add_background_object(create_thtorchmid_3146(5344, 1224), 1);
    add_background_object(create_thtorchmid_3146(5344, 1416), 1);
    add_background_object(create_thtorchmid_3146(5344, 1288), 1);
    add_background_object(create_thtorchmid_3146(5344, 1352), 1);
    add_background_object(create_thtorchmid_3146(5344, 1160), 1);
    add_background_object(create_thtorchtop_3145(5496, 1136), 1);
    add_background_object(create_thtorchmid_3146(5496, 1160), 1);
    add_background_object(create_thtorchmid_3146(5496, 1288), 1);
    add_background_object(create_thtorchmid_3146(5496, 1352), 1);
    add_background_object(create_thtorchmid_3146(5496, 1416), 1);
    add_background_object(create_thtorchmid_3146(5496, 1224), 1);
    add_background_object(create_thtorchtop_3145(5680, 1008), 1);
    add_background_object(create_thtorchmid_3146(5680, 1032), 1);
    add_background_object(create_thtorchmid_3146(5680, 1096), 1);
    add_background_object(create_thtorchmid_3146(5680, 1160), 1);
    add_background_object(create_thtorchmid_3146(5680, 1224), 1);
    add_background_object(create_thtorchtop_3145(5808, 1072), 1);
    add_background_object(create_thtorchmid_3146(5808, 1096), 1);
    add_background_object(create_thtorchmid_3146(5808, 1160), 1);
    add_background_object(create_thtorchmid_3146(5808, 1224), 1);
    add_background_object(create_thtorchmid_3146(5680, 1288), 1);
    add_background_object(create_thtorchmid_3146(5808, 1288), 1);
    add_background_object(create_thtorchmid_3146(5680, 1352), 1);
    add_background_object(create_thtorchmid_3146(5808, 1352), 1);
    add_background_object(create_thtorchmid_3146(5680, 1416), 1);
    add_background_object(create_thtorchmid_3146(5808, 1416), 1);
    add_background_object(create_thtorchtop_3145(5936, 1136), 1);
    add_background_object(create_thtorchmid_3146(5936, 1160), 1);
    add_background_object(create_thtorchmid_3146(5936, 1224), 1);
    add_background_object(create_thtorchmid_3146(5936, 1288), 1);
    add_background_object(create_thtorchmid_3146(5936, 1352), 1);
    add_background_object(create_thtorchmid_3146(5936, 1416), 1);
    add_background_object(create_thtorchtop_3145(6072, 1200), 1);
    add_background_object(create_thtorchmid_3146(6072, 1224), 1);
    add_background_object(create_thtorchmid_3146(6072, 1288), 1);
    add_background_object(create_thtorchmid_3146(6072, 1352), 1);
    add_background_object(create_thtorchmid_3146(6072, 1416), 1);
    add_background_object(create_thtorchtop_3145(6208, 1136), 1);
    add_background_object(create_thtorchmid_3146(6208, 1160), 1);
    add_background_object(create_thtorchmid_3146(6208, 1224), 1);
    add_background_object(create_thtorchmid_3146(6208, 1288), 1);
    add_background_object(create_thtorchmid_3146(6208, 1352), 1);
    add_background_object(create_thtorchmid_3146(6208, 1416), 1);
    add_background_object(create_thtorchtop_3145(6352, 1008), 1);
    add_background_object(create_thtorchmid_3146(6352, 1032), 1);
    add_background_object(create_thtorchmid_3146(6352, 1096), 1);
    add_background_object(create_thtorchmid_3146(6352, 1416), 1);
    add_background_object(create_thtorchtop_3145(6496, 1136), 1);
    add_background_object(create_thtorchmid_3146(6496, 1160), 1);
    add_background_object(create_thtorchmid_3146(6496, 1224), 1);
    add_background_object(create_thtorchmid_3146(6496, 1288), 1);
    add_background_object(create_thtorchmid_3146(6496, 1352), 1);
    add_background_object(create_thtorchmid_3146(6496, 1416), 1);
    add_background_object(create_thtorchtop_3145(6632, 1200), 1);
    add_background_object(create_thtorchmid_3146(6632, 1224), 1);
    add_background_object(create_thtorchmid_3146(6632, 1288), 1);
    add_background_object(create_thtorchmid_3146(6632, 1352), 1);
    add_background_object(create_thtorchmid_3146(6632, 1416), 1);
    add_background_object(create_thtorchtop_3145(6768, 1008), 1);
    add_background_object(create_thtorchmid_3146(6768, 1032), 1);
    add_background_object(create_thtorchmid_3146(6768, 1096), 1);
    add_background_object(create_thtorchmid_3146(6768, 1160), 1);
    add_background_object(create_thtorchmid_3146(6768, 1224), 1);
    add_background_object(create_thtorchmid_3146(6768, 1288), 1);
    add_background_object(create_thtorchmid_3146(6352, 1160), 1);
    add_background_object(create_thtorchmid_3146(6352, 1224), 1);
    add_background_object(create_thtorchmid_3146(6352, 1288), 1);
    add_background_object(create_thtorchmid_3146(6352, 1352), 1);
    add_background_object(create_thtorchtop_3145(6912, 816), 1);
    add_background_object(create_thtorchmid_3146(6912, 840), 1);
    add_background_object(create_thtorchmid_3146(6912, 904), 1);
    add_background_object(create_thtorchmid_3146(6912, 968), 1);
    add_background_object(create_thtorchmid_3146(6912, 1032), 1);
    add_background_object(create_thtorchmid_3146(6912, 1096), 1);
    add_background_object(create_thtorchtop_3145(7048, 688), 1);
    add_background_object(create_thtorchmid_3146(7048, 712), 1);
    add_background_object(create_thtorchmid_3146(7048, 776), 1);
    add_background_object(create_thtorchmid_3146(7048, 840), 1);
    add_background_object(create_thtorchmid_3146(7048, 904), 1);
    add_background_object(create_thtorchtop_3145(7184, 560), 1);
    add_background_object(create_thtorchmid_3146(7184, 584), 1);
    add_background_object(create_thtorchmid_3146(7184, 648), 1);
    add_background_object(create_thtorchmid_3146(7184, 712), 1);
    add_background_object(create_thtorchmid_3146(7184, 776), 1);
    add_background_object(create_thtorchmid_3146(7184, 840), 1);
    add_background_object(create_thtorchtop_3145(7328, 432), 1);
    add_background_object(create_thtorchmid_3146(7328, 456), 1);
    add_background_object(create_thtorchmid_3146(7328, 520), 1);
    add_background_object(create_thtorchmid_3146(7328, 584), 1);
    add_background_object(create_thtorchmid_3146(7328, 648), 1);
    add_background_object(create_thtorchtop_3145(7456, 496), 1);
    add_background_object(create_thtorchmid_3146(7456, 520), 1);
    add_background_object(create_thtorchmid_3146(7456, 584), 1);
    add_background_object(create_thtorchmid_3146(7456, 648), 1);
    add_background_object(create_thtorchmid_3146(7328, 712), 1);
    add_background_object(create_thtorchmid_3146(7456, 712), 1);
    add_background_object(create_thtorchmid_3146(7328, 776), 1);
    add_background_object(create_thtorchmid_3146(7456, 776), 1);
    add_background_object(create_thtorchmid_3146(7328, 840), 1);
    add_background_object(create_thtorchmid_3146(7456, 840), 1);
    add_background_object(create_thtorchtop_3145(7584, 560), 1);
    add_background_object(create_thtorchmid_3146(7584, 584), 1);
    add_background_object(create_thtorchmid_3146(7584, 648), 1);
    add_background_object(create_thtorchmid_3146(7584, 712), 1);
    add_background_object(create_thtorchmid_3146(7584, 776), 1);
    add_background_object(create_thtorchmid_3146(7584, 840), 1);
    add_background_object(create_thtorchtop_3145(8144, 496), 1);
    add_background_object(create_thtorchmid_3146(8144, 520), 1);
    add_background_object(create_thtorchmid_3146(8144, 584), 1);
    add_background_object(create_thtorchmid_3146(8144, 648), 1);
    add_background_object(create_thtorchmid_3146(8144, 712), 1);
    add_background_object(create_thtorchmid_3146(8144, 776), 1);
    add_background_object(create_thtorchtop_3145(8280, 560), 1);
    add_background_object(create_thtorchmid_3146(8280, 584), 1);
    add_background_object(create_thtorchmid_3146(8280, 648), 1);
    add_background_object(create_thtorchmid_3146(8280, 712), 1);
    add_background_object(create_thtorchmid_3146(8280, 776), 1);
    add_background_object(create_thtorchtop_3145(8416, 496), 1);
    add_background_object(create_thtorchmid_3146(8416, 520), 1);
    add_background_object(create_thtorchmid_3146(8416, 584), 1);
    add_background_object(create_thtorchmid_3146(8416, 648), 1);
    add_background_object(create_thtorchmid_3146(8416, 712), 1);
    add_background_object(create_thtorchmid_3146(8416, 776), 1);
    add_background_object(create_thtorchtop_3145(8560, 560), 1);
    add_background_object(create_thtorchmid_3146(8560, 584), 1);
    add_background_object(create_thtorchmid_3146(8560, 648), 1);
    add_background_object(create_thtorchmid_3146(8560, 712), 1);
    add_background_object(create_thtorchmid_3146(8560, 776), 1);
    add_background_object(create_thtorchmid_3146(8560, 840), 1);
    add_background_object(create_thtorchtop_3145(8696, 624), 1);
    add_background_object(create_thtorchmid_3146(8696, 648), 1);
    add_background_object(create_thtorchmid_3146(8696, 712), 1);
    add_background_object(create_thtorchmid_3146(8696, 776), 1);
    add_background_object(create_thtorchmid_3146(8696, 840), 1);
    add_background_object(create_thtorchtop_3145(8832, 560), 1);
    add_background_object(create_thtorchmid_3146(8832, 584), 1);
    add_background_object(create_thtorchmid_3146(8832, 648), 1);
    add_background_object(create_thtorchmid_3146(8832, 712), 1);
    add_background_object(create_thtorchmid_3146(8832, 776), 1);
    add_background_object(create_thtorchmid_3146(8832, 840), 1);
    add_background_object(create_thtorchmid_3146(128, 1480), 1);
    add_background_object(create_thtorchmid_3146(256, 1480), 1);
    add_background_object(create_thtorchmid_3146(128, 1544), 1);
    add_background_object(create_thtorchmid_3146(256, 1544), 1);
    add_background_object(create_thtorchmid_3146(384, 1480), 1);
    add_background_object(create_thtorchmid_3146(384, 1544), 1);
    add_background_object(create_thtorchmid_3146(520, 1480), 1);
    add_background_object(create_thtorchmid_3146(520, 1544), 1);
    add_background_object(create_thtorchmid_3146(656, 1480), 1);
    add_background_object(create_thtorchmid_3146(656, 1544), 1);
    add_background_object(create_thtorchmid_3146(800, 1544), 1);
    add_background_object(create_thtorchmid_3146(944, 1480), 1);
    add_background_object(create_thtorchmid_3146(944, 1544), 1);
    add_background_object(create_thtorchmid_3146(1080, 1480), 1);
    add_background_object(create_thtorchmid_3146(1080, 1544), 1);
    add_background_object(create_thtorchmid_3146(1216, 1480), 1);
    add_background_object(create_thtorchmid_3146(1216, 1544), 1);
    add_background_object(create_thtorchmid_3146(800, 1480), 1);
    add_background_object(create_thtorchmid_3146(1416, 1480), 1);
    add_background_object(create_thtorchmid_3146(1552, 1480), 1);
    add_background_object(create_thtorchmid_3146(1688, 1480), 1);
    add_background_object(create_thtorchmid_3146(1416, 1544), 1);
    add_background_object(create_thtorchmid_3146(1552, 1544), 1);
    add_background_object(create_thtorchmid_3146(1688, 1544), 1);
    add_background_object(create_thtorchmid_3146(2496, 1480), 1);
    add_background_object(create_thtorchmid_3146(2496, 1544), 1);
    add_background_object(create_thtorchmid_3146(2632, 1480), 1);
    add_background_object(create_thtorchmid_3146(2632, 1544), 1);
    add_background_object(create_thtorchmid_3146(2776, 1160), 1);
    add_background_object(create_thtorchmid_3146(2776, 1224), 1);
    add_background_object(create_thtorchmid_3146(2928, 1224), 1);
    add_background_object(create_thtorchmid_3146(2928, 1160), 1);
    add_background_object(create_thtorchmid_3146(3080, 1160), 1);
    add_background_object(create_thtorchmid_3146(3080, 1224), 1);
    add_background_object(create_thtorchmid_3146(3656, 1480), 1);
    add_background_object(create_thtorchmid_3146(3656, 1544), 1);
    add_background_object(create_thtorchmid_3146(4216, 1480), 1);
    add_background_object(create_thtorchmid_3146(4216, 1544), 1);
    add_background_object(create_thtorchmid_3146(4768, 1480), 1);
    add_background_object(create_thtorchmid_3146(4768, 1544), 1);
    add_background_object(create_thtorchmid_3146(4912, 1480), 1);
    add_background_object(create_thtorchmid_3146(4912, 1544), 1);
    add_background_object(create_thtorchmid_3146(5048, 1480), 1);
    add_background_object(create_thtorchmid_3146(5048, 1544), 1);
    add_background_object(create_thtorchmid_3146(5192, 1480), 1);
    add_background_object(create_thtorchmid_3146(5192, 1544), 1);
    add_background_object(create_thtorchmid_3146(5344, 1544), 1);
    add_background_object(create_thtorchmid_3146(5344, 1480), 1);
    add_background_object(create_thtorchmid_3146(5496, 1480), 1);
    add_background_object(create_thtorchmid_3146(5496, 1544), 1);
    add_background_object(create_thtorchmid_3146(5680, 1480), 1);
    add_background_object(create_thtorchmid_3146(5808, 1480), 1);
    add_background_object(create_thtorchmid_3146(5680, 1544), 1);
    add_background_object(create_thtorchmid_3146(5808, 1544), 1);
    add_background_object(create_thtorchmid_3146(5936, 1480), 1);
    add_background_object(create_thtorchmid_3146(5936, 1544), 1);
    add_background_object(create_thtorchmid_3146(6072, 1480), 1);
    add_background_object(create_thtorchmid_3146(6072, 1544), 1);
    add_background_object(create_thtorchmid_3146(6208, 1480), 1);
    add_background_object(create_thtorchmid_3146(6208, 1544), 1);
    add_background_object(create_thtorchmid_3146(6352, 1544), 1);
    add_background_object(create_thtorchmid_3146(6496, 1480), 1);
    add_background_object(create_thtorchmid_3146(6496, 1544), 1);
    add_background_object(create_thtorchmid_3146(6632, 1480), 1);
    add_background_object(create_thtorchmid_3146(6632, 1544), 1);
    add_background_object(create_thtorchmid_3146(6768, 1352), 1);
    add_background_object(create_thtorchmid_3146(6768, 1416), 1);
    add_background_object(create_thtorchmid_3146(6352, 1480), 1);
    add_background_object(create_thtorchmid_3146(6912, 1160), 1);
    add_background_object(create_thtorchmid_3146(6912, 1224), 1);
    add_background_object(create_thtorchmid_3146(7048, 968), 1);
    add_background_object(create_thtorchmid_3146(7048, 1032), 1);
    add_background_object(create_thtorchmid_3146(7184, 904), 1);
    add_background_object(create_thtorchmid_3146(7184, 968), 1);
    add_background_object(create_thtorchmid_3146(7328, 904), 1);
    add_background_object(create_thtorchmid_3146(7456, 904), 1);
    add_background_object(create_thtorchmid_3146(7328, 968), 1);
    add_background_object(create_thtorchmid_3146(7456, 968), 1);
    add_background_object(create_thtorchmid_3146(7584, 904), 1);
    add_background_object(create_thtorchmid_3146(7584, 968), 1);
    add_background_object(create_thtorchmid_3146(8144, 840), 1);
    add_background_object(create_thtorchmid_3146(8144, 904), 1);
    add_background_object(create_thtorchmid_3146(8280, 840), 1);
    add_background_object(create_thtorchmid_3146(8280, 904), 1);
    add_background_object(create_thtorchmid_3146(8416, 840), 1);
    add_background_object(create_thtorchmid_3146(8416, 904), 1);
    add_background_object(create_thtorchmid_3146(8560, 904), 1);
    add_background_object(create_thtorchmid_3146(8560, 968), 1);
    add_background_object(create_thtorchmid_3146(8696, 904), 1);
    add_background_object(create_thtorchmid_3146(8696, 968), 1);
    add_background_object(create_thtorchmid_3146(8832, 904), 1);
    add_background_object(create_thtorchmid_3146(8832, 968), 1);
    add_background_object(create_thtorchmid_3146(128, 1608), 1);
    add_background_object(create_thtorchmid_3146(256, 1608), 1);
    add_background_object(create_thtorchmid_3146(128, 1672), 1);
    add_background_object(create_thtorchmid_3146(256, 1672), 1);
    add_background_object(create_thtorchmid_3146(384, 1608), 1);
    add_background_object(create_thtorchmid_3146(384, 1672), 1);
    add_background_object(create_thtorchmid_3146(520, 1608), 1);
    add_background_object(create_thtorchmid_3146(520, 1672), 1);
    add_background_object(create_thtorchmid_3146(656, 1608), 1);
    add_background_object(create_thtorchmid_3146(656, 1672), 1);
    add_background_object(create_thtorchmid_3146(800, 1672), 1);
    add_background_object(create_thtorchmid_3146(944, 1608), 1);
    add_background_object(create_thtorchmid_3146(944, 1672), 1);
    add_background_object(create_thtorchmid_3146(1080, 1608), 1);
    add_background_object(create_thtorchmid_3146(1080, 1672), 1);
    add_background_object(create_thtorchmid_3146(1216, 1608), 1);
    add_background_object(create_thtorchmid_3146(1216, 1672), 1);
    add_background_object(create_thtorchmid_3146(800, 1608), 1);
    add_background_object(create_thtorchmid_3146(1416, 1608), 1);
    add_background_object(create_thtorchmid_3146(1552, 1608), 1);
    add_background_object(create_thtorchmid_3146(1688, 1608), 1);
    add_background_object(create_thtorchmid_3146(1416, 1672), 1);
    add_background_object(create_thtorchmid_3146(1552, 1672), 1);
    add_background_object(create_thtorchmid_3146(1688, 1672), 1);
    add_background_object(create_thtorchmid_3146(2496, 1608), 1);
    add_background_object(create_thtorchmid_3146(2496, 1672), 1);
    add_background_object(create_thtorchmid_3146(2632, 1608), 1);
    add_background_object(create_thtorchmid_3146(2632, 1672), 1);
    add_background_object(create_thtorchmid_3146(2776, 1608), 1);
    add_background_object(create_thtorchmid_3146(2776, 1672), 1);
    add_background_object(create_thtorchmid_3146(2928, 1672), 1);
    add_background_object(create_thtorchmid_3146(2928, 1608), 1);
    add_background_object(create_thtorchmid_3146(3080, 1608), 1);
    add_background_object(create_thtorchmid_3146(3080, 1672), 1);
    add_background_object(create_thtorchmid_3146(3656, 1608), 1);
    add_background_object(create_thtorchmid_3146(3656, 1672), 1);
    add_background_object(create_thtorchmid_3146(4216, 1608), 1);
    add_background_object(create_thtorchmid_3146(4216, 1672), 1);
    add_background_object(create_thtorchmid_3146(4768, 1608), 1);
    add_background_object(create_thtorchmid_3146(4768, 1672), 1);
    add_background_object(create_thtorchmid_3146(4912, 1608), 1);
    add_background_object(create_thtorchmid_3146(4912, 1672), 1);
    add_background_object(create_thtorchmid_3146(5048, 1608), 1);
    add_background_object(create_thtorchmid_3146(5048, 1672), 1);
    add_background_object(create_thtorchmid_3146(5192, 1608), 1);
    add_background_object(create_thtorchmid_3146(5192, 1672), 1);
    add_background_object(create_thtorchmid_3146(5344, 1672), 1);
    add_background_object(create_thtorchmid_3146(5344, 1608), 1);
    add_background_object(create_thtorchmid_3146(5496, 1608), 1);
    add_background_object(create_thtorchmid_3146(5496, 1672), 1);
    add_background_object(create_thtorchmid_3146(5680, 1608), 1);
    add_background_object(create_thtorchmid_3146(5808, 1608), 1);
    add_background_object(create_thtorchmid_3146(5680, 1672), 1);
    add_background_object(create_thtorchmid_3146(5808, 1672), 1);
    add_background_object(create_thtorchmid_3146(5936, 1608), 1);
    add_background_object(create_thtorchmid_3146(5936, 1672), 1);
    add_background_object(create_thtorchmid_3146(6072, 1608), 1);
    add_background_object(create_thtorchmid_3146(6072, 1672), 1);
    add_background_object(create_thtorchmid_3146(6208, 1608), 1);
    add_background_object(create_thtorchmid_3146(6208, 1672), 1);
    add_background_object(create_thtorchmid_3146(6352, 1672), 1);
    add_background_object(create_thtorchmid_3146(6496, 1608), 1);
    add_background_object(create_thtorchmid_3146(6496, 1672), 1);
    add_background_object(create_thtorchmid_3146(6632, 1608), 1);
    add_background_object(create_thtorchmid_3146(6632, 1672), 1);
    add_background_object(create_thtorchmid_3146(6768, 1480), 1);
    add_background_object(create_thtorchmid_3146(6768, 1544), 1);
    add_background_object(create_thtorchmid_3146(6352, 1608), 1);
    add_background_object(create_thtorchmid_3146(6912, 1288), 1);
    add_background_object(create_thtorchmid_3146(6912, 1352), 1);
    add_background_object(create_thtorchmid_3146(7048, 1096), 1);
    add_background_object(create_thtorchmid_3146(7048, 1160), 1);
    add_background_object(create_thtorchmid_3146(7184, 1032), 1);
    add_background_object(create_thtorchmid_3146(7184, 1096), 1);
    add_background_object(create_thtorchmid_3146(7328, 1032), 1);
    add_background_object(create_thtorchmid_3146(7456, 1032), 1);
    add_background_object(create_thtorchmid_3146(7328, 1096), 1);
    add_background_object(create_thtorchmid_3146(7456, 1096), 1);
    add_background_object(create_thtorchmid_3146(7584, 1032), 1);
    add_background_object(create_thtorchmid_3146(7584, 1096), 1);
    add_background_object(create_thtorchmid_3146(8144, 968), 1);
    add_background_object(create_thtorchmid_3146(8144, 1032), 1);
    add_background_object(create_thtorchmid_3146(8280, 968), 1);
    add_background_object(create_thtorchmid_3146(8280, 1032), 1);
    add_background_object(create_thtorchmid_3146(8416, 968), 1);
    add_background_object(create_thtorchmid_3146(8416, 1032), 1);
    add_background_object(create_thtorchmid_3146(8560, 1032), 1);
    add_background_object(create_thtorchmid_3146(8560, 1096), 1);
    add_background_object(create_thtorchmid_3146(8696, 1032), 1);
    add_background_object(create_thtorchmid_3146(8696, 1096), 1);
    add_background_object(create_thtorchmid_3146(8832, 1032), 1);
    add_background_object(create_thtorchmid_3146(8832, 1096), 1);
    add_background_object(create_thtorchtop_3145(192, 1392), 1);
    add_background_object(create_thtorchmid_3146(192, 1416), 1);
    add_background_object(create_thtorchmid_3146(192, 1480), 1);
    add_background_object(create_thtorchmid_3146(192, 1544), 1);
    add_background_object(create_thtorchmid_3146(192, 1608), 1);
    add_background_object(create_thtorchmid_3146(192, 1672), 1);
    add_background_object(create_thtorchtop_3145(320, 1520), 1);
    add_background_object(create_thtorchmid_3146(320, 1544), 1);
    add_background_object(create_thtorchmid_3146(320, 1608), 1);
    add_background_object(create_thtorchmid_3146(320, 1672), 1);
    add_background_object(create_thtorchmid_3146(128, 1736), 1);
    add_background_object(create_thtorchmid_3146(256, 1736), 1);
    add_background_object(create_thtorchmid_3146(128, 1800), 1);
    add_background_object(create_thtorchmid_3146(256, 1800), 1);
    add_background_object(create_thtorchmid_3146(384, 1736), 1);
    add_background_object(create_thtorchmid_3146(384, 1800), 1);
    add_background_object(create_thtorchmid_3146(520, 1736), 1);
    add_background_object(create_thtorchmid_3146(520, 1800), 1);
    add_background_object(create_thtorchmid_3146(656, 1736), 1);
    add_background_object(create_thtorchmid_3146(656, 1800), 1);
    add_background_object(create_thtorchmid_3146(800, 1800), 1);
    add_background_object(create_thtorchmid_3146(944, 1736), 1);
    add_background_object(create_thtorchmid_3146(944, 1800), 1);
    add_background_object(create_thtorchmid_3146(1080, 1736), 1);
    add_background_object(create_thtorchmid_3146(1080, 1800), 1);
    add_background_object(create_thtorchmid_3146(1216, 1736), 1);
    add_background_object(create_thtorchmid_3146(1216, 1800), 1);
    add_background_object(create_thtorchmid_3146(800, 1736), 1);
    add_background_object(create_thtorchmid_3146(1416, 1736), 1);
    add_background_object(create_thtorchmid_3146(1552, 1736), 1);
    add_background_object(create_thtorchmid_3146(1688, 1736), 1);
    add_background_object(create_thtorchmid_3146(1416, 1800), 1);
    add_background_object(create_thtorchmid_3146(1552, 1800), 1);
    add_background_object(create_thtorchmid_3146(1688, 1800), 1);
    add_background_object(create_thtorchmid_3146(2496, 1736), 1);
    add_background_object(create_thtorchmid_3146(2496, 1800), 1);
    add_background_object(create_thtorchmid_3146(2632, 1736), 1);
    add_background_object(create_thtorchmid_3146(2632, 1800), 1);
    add_background_object(create_thtorchmid_3146(2776, 1736), 1);
    add_background_object(create_thtorchmid_3146(2776, 1800), 1);
    add_background_object(create_thtorchmid_3146(2928, 1800), 1);
    add_background_object(create_thtorchmid_3146(2928, 1736), 1);
    add_background_object(create_thtorchmid_3146(3080, 1736), 1);
    add_background_object(create_thtorchmid_3146(3080, 1800), 1);
    add_background_object(create_thtorchmid_3146(3656, 1736), 1);
    add_background_object(create_thtorchmid_3146(3656, 1800), 1);
    add_background_object(create_thtorchmid_3146(4216, 1736), 1);
    add_background_object(create_thtorchmid_3146(4216, 1800), 1);
    add_background_object(create_thtorchmid_3146(4768, 1736), 1);
    add_background_object(create_thtorchmid_3146(4768, 1800), 1);
    add_background_object(create_thtorchmid_3146(4912, 1736), 1);
    add_background_object(create_thtorchmid_3146(4912, 1800), 1);
    add_background_object(create_thtorchmid_3146(5048, 1736), 1);
    add_background_object(create_thtorchmid_3146(5048, 1800), 1);
    add_background_object(create_thtorchmid_3146(5192, 1736), 1);
    add_background_object(create_thtorchmid_3146(5192, 1800), 1);
    add_background_object(create_thtorchmid_3146(5344, 1800), 1);
    add_background_object(create_thtorchmid_3146(5344, 1736), 1);
    add_background_object(create_thtorchmid_3146(5496, 1736), 1);
    add_background_object(create_thtorchmid_3146(5496, 1800), 1);
    add_background_object(create_thtorchmid_3146(5680, 1736), 1);
    add_background_object(create_thtorchmid_3146(5808, 1736), 1);
    add_background_object(create_thtorchmid_3146(5680, 1800), 1);
    add_background_object(create_thtorchmid_3146(5808, 1800), 1);
    add_background_object(create_thtorchmid_3146(5936, 1736), 1);
    add_background_object(create_thtorchmid_3146(5936, 1800), 1);
    add_background_object(create_thtorchmid_3146(6072, 1736), 1);
    add_background_object(create_thtorchmid_3146(6072, 1800), 1);
    add_background_object(create_thtorchmid_3146(6208, 1736), 1);
    add_background_object(create_thtorchmid_3146(6208, 1800), 1);
    add_background_object(create_thtorchmid_3146(6352, 1800), 1);
    add_background_object(create_thtorchmid_3146(6496, 1736), 1);
    add_background_object(create_thtorchmid_3146(6496, 1800), 1);
    add_background_object(create_thtorchmid_3146(6632, 1736), 1);
    add_background_object(create_thtorchmid_3146(6632, 1800), 1);
    add_background_object(create_thtorchmid_3146(6768, 1608), 1);
    add_background_object(create_thtorchmid_3146(6768, 1672), 1);
    add_background_object(create_thtorchmid_3146(6352, 1736), 1);
    add_background_object(create_thtorchmid_3146(6912, 1416), 1);
    add_background_object(create_thtorchmid_3146(6912, 1480), 1);
    add_background_object(create_thtorchmid_3146(7048, 1224), 1);
    add_background_object(create_thtorchmid_3146(7048, 1288), 1);
    add_background_object(create_thtorchmid_3146(7184, 1160), 1);
    add_background_object(create_thtorchmid_3146(7184, 1224), 1);
    add_background_object(create_thtorchmid_3146(7328, 1160), 1);
    add_background_object(create_thtorchmid_3146(7456, 1160), 1);
    add_background_object(create_thtorchmid_3146(7328, 1224), 1);
    add_background_object(create_thtorchmid_3146(7456, 1224), 1);
    add_background_object(create_thtorchmid_3146(7584, 1160), 1);
    add_background_object(create_thtorchmid_3146(7584, 1224), 1);
    add_background_object(create_thtorchmid_3146(8144, 1096), 1);
    add_background_object(create_thtorchmid_3146(8144, 1160), 1);
    add_background_object(create_thtorchmid_3146(8280, 1096), 1);
    add_background_object(create_thtorchmid_3146(8280, 1160), 1);
    add_background_object(create_thtorchmid_3146(8416, 1096), 1);
    add_background_object(create_thtorchmid_3146(8416, 1160), 1);
    add_background_object(create_thtorchmid_3146(8560, 1160), 1);
    add_background_object(create_thtorchmid_3146(8560, 1224), 1);
    add_background_object(create_thtorchmid_3146(8696, 1160), 1);
    add_background_object(create_thtorchmid_3146(8696, 1224), 1);
    add_background_object(create_thtorchmid_3146(8832, 1160), 1);
    add_background_object(create_thtorchmid_3146(8832, 1224), 1);
    add_background_object(create_thtorchmid_3146(192, 1736), 1);
    add_background_object(create_thtorchmid_3146(192, 1800), 1);
    add_background_object(create_thtorchmid_3146(320, 1736), 1);
    add_background_object(create_thtorchmid_3146(320, 1800), 1);
    add_background_object(create_thtorchmid_3146(128, 1864), 1);
    add_background_object(create_thtorchmid_3146(256, 1864), 1);
    add_background_object(create_thtorchmid_3146(128, 1928), 1);
    add_background_object(create_thtorchmid_3146(256, 1928), 1);
    add_background_object(create_thtorchmid_3146(384, 1864), 1);
    add_background_object(create_thtorchmid_3146(384, 1928), 1);
    add_background_object(create_thtorchmid_3146(520, 1864), 1);
    add_background_object(create_thtorchmid_3146(520, 1928), 1);
    add_background_object(create_thtorchmid_3146(656, 1864), 1);
    add_background_object(create_thtorchmid_3146(656, 1928), 1);
    add_background_object(create_thtorchmid_3146(800, 1928), 1);
    add_background_object(create_thtorchmid_3146(944, 1864), 1);
    add_background_object(create_thtorchmid_3146(944, 1928), 1);
    add_background_object(create_thtorchmid_3146(1080, 1864), 1);
    add_background_object(create_thtorchmid_3146(1080, 1928), 1);
    add_background_object(create_thtorchmid_3146(1216, 1864), 1);
    add_background_object(create_thtorchmid_3146(1216, 1928), 1);
    add_background_object(create_thtorchmid_3146(800, 1864), 1);
    add_background_object(create_thtorchmid_3146(1416, 1864), 1);
    add_background_object(create_thtorchmid_3146(1552, 1864), 1);
    add_background_object(create_thtorchmid_3146(1688, 1864), 1);
    add_background_object(create_thtorchmid_3146(1416, 1928), 1);
    add_background_object(create_thtorchmid_3146(1552, 1928), 1);
    add_background_object(create_thtorchmid_3146(1688, 1928), 1);
    add_background_object(create_thtorchmid_3146(2496, 1864), 1);
    add_background_object(create_thtorchmid_3146(2496, 1928), 1);
    add_background_object(create_thtorchmid_3146(2632, 1864), 1);
    add_background_object(create_thtorchmid_3146(2632, 1928), 1);
    add_background_object(create_thtorchmid_3146(2776, 1864), 1);
    add_background_object(create_thtorchmid_3146(2776, 1928), 1);
    add_background_object(create_thtorchmid_3146(2928, 1928), 1);
    add_background_object(create_thtorchmid_3146(2928, 1864), 1);
    add_background_object(create_thtorchmid_3146(3080, 1864), 1);
    add_background_object(create_thtorchmid_3146(3080, 1928), 1);
    add_background_object(create_thtorchmid_3146(3656, 1864), 1);
    add_background_object(create_thtorchmid_3146(3656, 1928), 1);
    add_background_object(create_thtorchmid_3146(4216, 1864), 1);
    add_background_object(create_thtorchmid_3146(4216, 1928), 1);
    add_background_object(create_thtorchmid_3146(4768, 1864), 1);
    add_background_object(create_thtorchmid_3146(4768, 1928), 1);
    add_background_object(create_thtorchmid_3146(4912, 1864), 1);
    add_background_object(create_thtorchmid_3146(4912, 1928), 1);
    add_background_object(create_thtorchmid_3146(5048, 1864), 1);
    add_background_object(create_thtorchmid_3146(5048, 1928), 1);
    add_background_object(create_thtorchmid_3146(5192, 1864), 1);
    add_background_object(create_thtorchmid_3146(5192, 1928), 1);
    add_background_object(create_thtorchmid_3146(5344, 1928), 1);
    add_background_object(create_thtorchmid_3146(5344, 1864), 1);
    add_background_object(create_thtorchmid_3146(5496, 1864), 1);
    add_background_object(create_thtorchmid_3146(5496, 1928), 1);
    add_background_object(create_thtorchmid_3146(5680, 1864), 1);
    add_background_object(create_thtorchmid_3146(5808, 1864), 1);
    add_background_object(create_thtorchmid_3146(5680, 1928), 1);
    add_background_object(create_thtorchmid_3146(5808, 1928), 1);
    add_background_object(create_thtorchmid_3146(5936, 1864), 1);
    add_background_object(create_thtorchmid_3146(5936, 1928), 1);
    add_background_object(create_thtorchmid_3146(6072, 1864), 1);
    add_background_object(create_thtorchmid_3146(6072, 1928), 1);
    add_background_object(create_thtorchmid_3146(6208, 1864), 1);
    add_background_object(create_thtorchmid_3146(6208, 1928), 1);
    add_background_object(create_thtorchmid_3146(6352, 1928), 1);
    add_background_object(create_thtorchmid_3146(6496, 1864), 1);
    add_background_object(create_thtorchmid_3146(6496, 1928), 1);
    add_background_object(create_thtorchmid_3146(6632, 1864), 1);
    add_background_object(create_thtorchmid_3146(6632, 1928), 1);
    add_background_object(create_thtorchmid_3146(6768, 1736), 1);
    add_background_object(create_thtorchmid_3146(6768, 1800), 1);
    add_background_object(create_thtorchmid_3146(6352, 1864), 1);
    add_background_object(create_thtorchmid_3146(6912, 1544), 1);
    add_background_object(create_thtorchmid_3146(6912, 1608), 1);
    add_background_object(create_thtorchmid_3146(7048, 1352), 1);
    add_background_object(create_thtorchmid_3146(7048, 1416), 1);
    add_background_object(create_thtorchmid_3146(7184, 1288), 1);
    add_background_object(create_thtorchmid_3146(7184, 1352), 1);
    add_background_object(create_thtorchmid_3146(7328, 1288), 1);
    add_background_object(create_thtorchmid_3146(7456, 1288), 1);
    add_background_object(create_thtorchmid_3146(7328, 1352), 1);
    add_background_object(create_thtorchmid_3146(7456, 1352), 1);
    add_background_object(create_thtorchmid_3146(7584, 1288), 1);
    add_background_object(create_thtorchmid_3146(7584, 1352), 1);
    add_background_object(create_thtorchmid_3146(8144, 1224), 1);
    add_background_object(create_thtorchmid_3146(8144, 1288), 1);
    add_background_object(create_thtorchmid_3146(8280, 1224), 1);
    add_background_object(create_thtorchmid_3146(8280, 1288), 1);
    add_background_object(create_thtorchmid_3146(8416, 1224), 1);
    add_background_object(create_thtorchmid_3146(8416, 1288), 1);
    add_background_object(create_thtorchmid_3146(8560, 1288), 1);
    add_background_object(create_thtorchmid_3146(8560, 1352), 1);
    add_background_object(create_thtorchmid_3146(8696, 1288), 1);
    add_background_object(create_thtorchmid_3146(8696, 1352), 1);
    add_background_object(create_thtorchmid_3146(8832, 1288), 1);
    add_background_object(create_thtorchmid_3146(8832, 1352), 1);
    add_background_object(create_thtorchmid_3146(192, 1864), 1);
    add_background_object(create_thtorchmid_3146(192, 1928), 1);
    add_background_object(create_thtorchmid_3146(320, 1864), 1);
    add_background_object(create_thtorchmid_3146(320, 1928), 1);
    add_background_object(create_thtorchtop_3145(224, 1712), 1);
    add_background_object(create_thtorchmid_3146(224, 1736), 1);
    add_background_object(create_thtorchmid_3146(224, 1800), 1);
    add_background_object(create_thtorchmid_3146(224, 1864), 1);
    add_background_object(create_thtorchmid_3146(224, 1928), 1);
    add_background_object(create_thtorchtop_3145(288, 1776), 1);
    add_background_object(create_thtorchmid_3146(288, 1800), 1);
    add_background_object(create_thtorchmid_3146(288, 1864), 1);
    add_background_object(create_thtorchmid_3146(288, 1928), 1);
    add_background_object(create_thbleachers1_3198(3776, 1192), 1);
    add_background_object(create_thbleachers1_3198(3840, 1192), 1);
    add_background_object(create_thbleachers4_3199(3776, 1352), 1);
    add_background_object(create_thbleachers1_3198(4032, 1192), 1);
    add_background_object(create_thbleachers1_3198(4096, 1192), 1);
    add_background_object(create_thbleachers3_3200(4160, 1192), 1);
    add_background_object(create_thbleachers2_3201(3760, 1192), 1);
    add_background_object(create_thbleachers5_3202(3760, 1352), 1);
    add_background_object(create_thbleachers6_3203(4160, 1352), 1);
    add_background_object(create_thbleachers1_3198(3904, 1192), 1);
    add_background_object(create_thbleachers1_3198(3968, 1192), 1);
    add_background_object(create_thbleachers4_3199(3840, 1352), 1);
    add_background_object(create_thbleachers4_3199(3904, 1352), 1);
    add_background_object(create_thbleachers4_3199(3968, 1352), 1);
    add_background_object(create_thbleachers4_3199(4032, 1352), 1);
    add_background_object(create_thbleachers4_3199(4096, 1352), 1);
    add_background_object(create_thbleachers4_3199(3776, 1416), 1);
    add_background_object(create_thbleachers5_3202(3760, 1416), 1);
    add_background_object(create_thbleachers6_3203(4160, 1416), 1);
    add_background_object(create_thbleachers4_3199(3840, 1416), 1);
    add_background_object(create_thbleachers4_3199(3904, 1416), 1);
    add_background_object(create_thbleachers4_3199(3968, 1416), 1);
    add_background_object(create_thbleachers4_3199(4032, 1416), 1);
    add_background_object(create_thbleachers4_3199(4096, 1416), 1);
    add_background_object(create_thbleachers4_3199(3776, 1480), 1);
    add_background_object(create_thbleachers5_3202(3760, 1480), 1);
    add_background_object(create_thbleachers6_3203(4160, 1480), 1);
    add_background_object(create_thbleachers4_3199(3840, 1480), 1);
    add_background_object(create_thbleachers4_3199(3904, 1480), 1);
    add_background_object(create_thbleachers4_3199(3968, 1480), 1);
    add_background_object(create_thbleachers4_3199(4032, 1480), 1);
    add_background_object(create_thbleachers4_3199(4096, 1480), 1);
    add_background_object(create_thbleachers4_3199(3776, 1544), 1);
    add_background_object(create_thbleachers5_3202(3760, 1544), 1);
    add_background_object(create_thbleachers6_3203(4160, 1544), 1);
    add_background_object(create_thbleachers4_3199(3840, 1544), 1);
    add_background_object(create_thbleachers4_3199(3904, 1544), 1);
    add_background_object(create_thbleachers4_3199(3968, 1544), 1);
    add_background_object(create_thbleachers4_3199(4032, 1544), 1);
    add_background_object(create_thbleachers4_3199(4096, 1544), 1);
    add_background_object(create_thbleachers4_3199(3776, 1608), 1);
    add_background_object(create_thbleachers5_3202(3760, 1608), 1);
    add_background_object(create_thbleachers6_3203(4160, 1608), 1);
    add_background_object(create_thbleachers4_3199(3840, 1608), 1);
    add_background_object(create_thbleachers4_3199(3904, 1608), 1);
    add_background_object(create_thbleachers4_3199(3968, 1608), 1);
    add_background_object(create_thbleachers4_3199(4032, 1608), 1);
    add_background_object(create_thbleachers4_3199(4096, 1608), 1);
    add_background_object(create_thbleachers4_3199(3776, 1672), 1);
    add_background_object(create_thbleachers5_3202(3760, 1672), 1);
    add_background_object(create_thbleachers6_3203(4160, 1672), 1);
    add_background_object(create_thbleachers4_3199(3840, 1672), 1);
    add_background_object(create_thbleachers4_3199(3904, 1672), 1);
    add_background_object(create_thbleachers4_3199(3968, 1672), 1);
    add_background_object(create_thbleachers4_3199(4032, 1672), 1);
    add_background_object(create_thbleachers4_3199(4096, 1672), 1);
    add_background_object(create_thbleachers4_3199(3776, 1736), 1);
    add_background_object(create_thbleachers5_3202(3760, 1736), 1);
    add_background_object(create_thbleachers6_3203(4160, 1736), 1);
    add_background_object(create_thbleachers4_3199(3840, 1736), 1);
    add_background_object(create_thbleachers4_3199(3904, 1736), 1);
    add_background_object(create_thbleachers4_3199(3968, 1736), 1);
    add_background_object(create_thbleachers4_3199(4032, 1736), 1);
    add_background_object(create_thbleachers4_3199(4096, 1736), 1);
    add_background_object(create_thbleachers4_3199(3776, 1800), 1);
    add_background_object(create_thbleachers5_3202(3760, 1800), 1);
    add_background_object(create_thbleachers6_3203(4160, 1800), 1);
    add_background_object(create_thbleachers4_3199(3840, 1800), 1);
    add_background_object(create_thbleachers4_3199(3904, 1800), 1);
    add_background_object(create_thbleachers4_3199(3968, 1800), 1);
    add_background_object(create_thbleachers4_3199(4032, 1800), 1);
    add_background_object(create_thbleachers4_3199(4096, 1800), 1);
    add_background_object(create_thbleachers4_3199(3776, 1864), 1);
    add_background_object(create_thbleachers5_3202(3760, 1864), 1);
    add_background_object(create_thbleachers6_3203(4160, 1864), 1);
    add_background_object(create_thbleachers4_3199(3840, 1864), 1);
    add_background_object(create_thbleachers4_3199(3904, 1864), 1);
    add_background_object(create_thbleachers4_3199(3968, 1864), 1);
    add_background_object(create_thbleachers4_3199(4032, 1864), 1);
    add_background_object(create_thbleachers4_3199(4096, 1864), 1);
    add_background_object(create_thbleachers4_3199(3776, 1928), 1);
    add_background_object(create_thbleachers5_3202(3760, 1928), 1);
    add_background_object(create_thbleachers6_3203(4160, 1928), 1);
    add_background_object(create_thbleachers4_3199(3840, 1928), 1);
    add_background_object(create_thbleachers4_3199(3904, 1928), 1);
    add_background_object(create_thbleachers4_3199(3968, 1928), 1);
    add_background_object(create_thbleachers4_3199(4032, 1928), 1);
    add_background_object(create_thbleachers4_3199(4096, 1928), 1);
    add_background_object(create_thtorchmid_3146(3800, 1104), 1);
    add_background_object(create_thtorchtop_3145(3800, 1080), 1);
    add_background_object(create_thtorchmid_3146(4352, 1168), 1);
    add_background_object(create_thtorchmid_3146(4624, 1168), 1);
    add_background_object(create_thtorchtop_3145(4624, 1080), 1);
    add_background_object(create_thtorchmid_3146(4624, 1104), 1);
    add_background_object(create_thbleachers1_3198(4328, 1192), 1);
    add_background_object(create_thbleachers1_3198(4392, 1192), 1);
    add_background_object(create_thbleachers4_3199(4328, 1352), 1);
    add_background_object(create_thbleachers1_3198(4584, 1192), 1);
    add_background_object(create_thbleachers1_3198(4648, 1192), 1);
    add_background_object(create_thbleachers3_3200(4712, 1192), 1);
    add_background_object(create_thbleachers2_3201(4312, 1192), 1);
    add_background_object(create_thbleachers5_3202(4312, 1352), 1);
    add_background_object(create_thbleachers6_3203(4712, 1352), 1);
    add_background_object(create_thbleachers1_3198(4456, 1192), 1);
    add_background_object(create_thbleachers1_3198(4520, 1192), 1);
    add_background_object(create_thbleachers4_3199(4392, 1352), 1);
    add_background_object(create_thbleachers4_3199(4456, 1352), 1);
    add_background_object(create_thbleachers4_3199(4520, 1352), 1);
    add_background_object(create_thbleachers4_3199(4584, 1352), 1);
    add_background_object(create_thbleachers4_3199(4648, 1352), 1);
    add_background_object(create_thbleachers4_3199(4328, 1416), 1);
    add_background_object(create_thbleachers5_3202(4312, 1416), 1);
    add_background_object(create_thbleachers6_3203(4712, 1416), 1);
    add_background_object(create_thbleachers4_3199(4392, 1416), 1);
    add_background_object(create_thbleachers4_3199(4456, 1416), 1);
    add_background_object(create_thbleachers4_3199(4520, 1416), 1);
    add_background_object(create_thbleachers4_3199(4584, 1416), 1);
    add_background_object(create_thbleachers4_3199(4648, 1416), 1);
    add_background_object(create_thbleachers4_3199(4328, 1480), 1);
    add_background_object(create_thbleachers5_3202(4312, 1480), 1);
    add_background_object(create_thbleachers6_3203(4712, 1480), 1);
    add_background_object(create_thbleachers4_3199(4392, 1480), 1);
    add_background_object(create_thbleachers4_3199(4456, 1480), 1);
    add_background_object(create_thbleachers4_3199(4520, 1480), 1);
    add_background_object(create_thbleachers4_3199(4584, 1480), 1);
    add_background_object(create_thbleachers4_3199(4648, 1480), 1);
    add_background_object(create_thbleachers4_3199(4328, 1544), 1);
    add_background_object(create_thbleachers5_3202(4312, 1544), 1);
    add_background_object(create_thbleachers6_3203(4712, 1544), 1);
    add_background_object(create_thbleachers4_3199(4392, 1544), 1);
    add_background_object(create_thbleachers4_3199(4456, 1544), 1);
    add_background_object(create_thbleachers4_3199(4520, 1544), 1);
    add_background_object(create_thbleachers4_3199(4584, 1544), 1);
    add_background_object(create_thbleachers4_3199(4648, 1544), 1);
    add_background_object(create_thbleachers4_3199(4328, 1608), 1);
    add_background_object(create_thbleachers5_3202(4312, 1608), 1);
    add_background_object(create_thbleachers6_3203(4712, 1608), 1);
    add_background_object(create_thbleachers4_3199(4392, 1608), 1);
    add_background_object(create_thbleachers4_3199(4456, 1608), 1);
    add_background_object(create_thbleachers4_3199(4520, 1608), 1);
    add_background_object(create_thbleachers4_3199(4584, 1608), 1);
    add_background_object(create_thbleachers4_3199(4648, 1608), 1);
    add_background_object(create_thbleachers4_3199(4328, 1672), 1);
    add_background_object(create_thbleachers5_3202(4312, 1672), 1);
    add_background_object(create_thbleachers6_3203(4712, 1672), 1);
    add_background_object(create_thbleachers4_3199(4392, 1672), 1);
    add_background_object(create_thbleachers4_3199(4456, 1672), 1);
    add_background_object(create_thbleachers4_3199(4520, 1672), 1);
    add_background_object(create_thbleachers4_3199(4584, 1672), 1);
    add_background_object(create_thbleachers4_3199(4648, 1672), 1);
    add_background_object(create_thbleachers4_3199(4328, 1736), 1);
    add_background_object(create_thbleachers5_3202(4312, 1736), 1);
    add_background_object(create_thbleachers6_3203(4712, 1736), 1);
    add_background_object(create_thbleachers4_3199(4392, 1736), 1);
    add_background_object(create_thbleachers4_3199(4456, 1736), 1);
    add_background_object(create_thbleachers4_3199(4520, 1736), 1);
    add_background_object(create_thbleachers4_3199(4584, 1736), 1);
    add_background_object(create_thbleachers4_3199(4648, 1736), 1);
    add_background_object(create_thbleachers4_3199(4328, 1800), 1);
    add_background_object(create_thbleachers5_3202(4312, 1800), 1);
    add_background_object(create_thbleachers6_3203(4712, 1800), 1);
    add_background_object(create_thbleachers4_3199(4392, 1800), 1);
    add_background_object(create_thbleachers4_3199(4456, 1800), 1);
    add_background_object(create_thbleachers4_3199(4520, 1800), 1);
    add_background_object(create_thbleachers4_3199(4584, 1800), 1);
    add_background_object(create_thbleachers4_3199(4648, 1800), 1);
    add_background_object(create_thbleachers4_3199(4328, 1864), 1);
    add_background_object(create_thbleachers5_3202(4312, 1864), 1);
    add_background_object(create_thbleachers6_3203(4712, 1864), 1);
    add_background_object(create_thbleachers4_3199(4392, 1864), 1);
    add_background_object(create_thbleachers4_3199(4456, 1864), 1);
    add_background_object(create_thbleachers4_3199(4520, 1864), 1);
    add_background_object(create_thbleachers4_3199(4584, 1864), 1);
    add_background_object(create_thbleachers4_3199(4648, 1864), 1);
    add_background_object(create_thbleachers4_3199(4328, 1928), 1);
    add_background_object(create_thbleachers5_3202(4312, 1928), 1);
    add_background_object(create_thbleachers6_3203(4712, 1928), 1);
    add_background_object(create_thbleachers4_3199(4392, 1928), 1);
    add_background_object(create_thbleachers4_3199(4456, 1928), 1);
    add_background_object(create_thbleachers4_3199(4520, 1928), 1);
    add_background_object(create_thbleachers4_3199(4584, 1928), 1);
    add_background_object(create_thbleachers4_3199(4648, 1928), 1);
    add_background_object(create_thtorchmid_3146(4352, 1104), 1);
    add_background_object(create_thtorchtop_3145(4352, 1080), 1);
    add_background_object(create_thtorchmid_3146(2776, 1288), 1);
    add_background_object(create_thtorchmid_3146(2776, 1352), 1);
    add_background_object(create_thtorchmid_3146(2928, 1352), 1);
    add_background_object(create_thtorchmid_3146(2928, 1288), 1);
    add_background_object(create_thtorchmid_3146(3080, 1288), 1);
    add_background_object(create_thtorchmid_3146(3080, 1352), 1);
    add_background_object(create_thtorchmid_3146(2776, 1416), 1);
    add_background_object(create_thtorchmid_3146(2776, 1480), 1);
    add_background_object(create_thtorchmid_3146(2928, 1480), 1);
    add_background_object(create_thtorchmid_3146(2928, 1416), 1);
    add_background_object(create_thtorchmid_3146(3080, 1416), 1);
    add_background_object(create_thtorchmid_3146(3080, 1480), 1);
    add_background_object(create_thtorchmid_3146(2776, 1544), 1);
    add_background_object(create_thtorchmid_3146(2928, 1544), 1);
    add_background_object(create_thtorchmid_3146(3080, 1544), 1);
    add_background_object(create_thtorchtop_3145(2072, 752), 1);
    add_background_object(create_thtorchmid_3146(2072, 776), 1);
    add_background_object(create_thtorchmid_3146(2072, 904), 1);
    add_background_object(create_thtorchmid_3146(2072, 1096), 1);
    add_background_object(create_thtorchmid_3146(2072, 1160), 1);
    add_background_object(create_thtorchtop_3145(2208, 688), 1);
    add_background_object(create_thtorchmid_3146(2208, 712), 1);
    add_background_object(create_thtorchmid_3146(2208, 904), 1);
    add_background_object(create_thtorchmid_3146(2208, 1096), 1);
    add_background_object(create_thtorchmid_3146(2208, 1160), 1);
    add_background_object(create_thtorchmid_3146(2072, 1352), 1);
    add_background_object(create_thtorchmid_3146(2072, 1416), 1);
    add_background_object(create_thtorchmid_3146(2208, 1352), 1);
    add_background_object(create_thtorchmid_3146(2208, 1416), 1);
    add_background_object(create_thtorchmid_3146(2072, 1224), 1);
    add_background_object(create_thtorchmid_3146(2072, 1288), 1);
    add_background_object(create_thtorchmid_3146(2208, 1224), 1);
    add_background_object(create_thtorchmid_3146(2208, 1288), 1);
    add_background_object(create_thtorchmid_3146(2072, 968), 1);
    add_background_object(create_thtorchmid_3146(2208, 968), 1);
    add_background_object(create_thtorchmid_3146(2072, 1032), 1);
    add_background_object(create_thtorchmid_3146(2208, 1032), 1);
    add_background_object(create_thtorchmid_3146(2072, 840), 1);
    add_background_object(create_thtorchmid_3146(2208, 776), 1);
    add_background_object(create_thtorchmid_3146(2208, 840), 1);
    add_background_object(create_thtorchtop_3145(2352, 624), 1);
    add_background_object(create_thtorchmid_3146(2352, 648), 1);
    add_background_object(create_thtorchmid_3146(2352, 776), 1);
    add_background_object(create_thtorchmid_3146(2352, 968), 1);
    add_background_object(create_thtorchmid_3146(2352, 1032), 1);
    add_background_object(create_thtorchmid_3146(2352, 1096), 1);
    add_background_object(create_thtorchmid_3146(2352, 840), 1);
    add_background_object(create_thtorchmid_3146(2352, 904), 1);
    add_background_object(create_thtorchmid_3146(2352, 712), 1);
    add_background_object(create_thtorchmid_3146(2072, 1480), 1);
    add_background_object(create_thtorchmid_3146(2072, 1544), 1);
    add_background_object(create_thtorchmid_3146(2208, 1480), 1);
    add_background_object(create_thtorchmid_3146(2208, 1544), 1);
    add_background_object(create_thtorchmid_3146(2352, 1160), 1);
    add_background_object(create_thtorchmid_3146(2352, 1224), 1);
    add_background_object(create_thtorchmid_3146(2072, 1608), 1);
    add_background_object(create_thtorchmid_3146(2072, 1672), 1);
    add_background_object(create_thtorchmid_3146(2208, 1608), 1);
    add_background_object(create_thtorchmid_3146(2208, 1672), 1);
    add_background_object(create_thtorchmid_3146(2352, 1608), 1);
    add_background_object(create_thtorchmid_3146(2352, 1672), 1);
    add_background_object(create_thtorchmid_3146(2072, 1736), 1);
    add_background_object(create_thtorchmid_3146(2072, 1800), 1);
    add_background_object(create_thtorchmid_3146(2208, 1736), 1);
    add_background_object(create_thtorchmid_3146(2208, 1800), 1);
    add_background_object(create_thtorchmid_3146(2352, 1736), 1);
    add_background_object(create_thtorchmid_3146(2352, 1800), 1);
    add_background_object(create_thtorchmid_3146(2072, 1864), 1);
    add_background_object(create_thtorchmid_3146(2072, 1928), 1);
    add_background_object(create_thtorchmid_3146(2208, 1864), 1);
    add_background_object(create_thtorchmid_3146(2208, 1928), 1);
    add_background_object(create_thtorchmid_3146(2352, 1864), 1);
    add_background_object(create_thtorchmid_3146(2352, 1928), 1);
    add_background_object(create_thtorchmid_3146(2352, 1288), 1);
    add_background_object(create_thtorchmid_3146(2352, 1352), 1);
    add_background_object(create_thtorchmid_3146(2352, 1416), 1);
    add_background_object(create_thtorchmid_3146(2352, 1480), 1);
    add_background_object(create_thtorchmid_3146(2352, 1544), 1);
    add_background_object(create_thtorchtop_3145(1912, 688), 1);
    add_background_object(create_thtorchmid_3146(1912, 712), 1);
    add_background_object(create_thtorchmid_3146(1912, 904), 1);
    add_background_object(create_thtorchmid_3146(1912, 1096), 1);
    add_background_object(create_thtorchmid_3146(1912, 1160), 1);
    add_background_object(create_thtorchmid_3146(1912, 1352), 1);
    add_background_object(create_thtorchmid_3146(1912, 1416), 1);
    add_background_object(create_thtorchmid_3146(1912, 1224), 1);
    add_background_object(create_thtorchmid_3146(1912, 1288), 1);
    add_background_object(create_thtorchmid_3146(1912, 968), 1);
    add_background_object(create_thtorchmid_3146(1912, 1032), 1);
    add_background_object(create_thtorchmid_3146(1912, 776), 1);
    add_background_object(create_thtorchmid_3146(1912, 840), 1);
    add_background_object(create_thtorchmid_3146(1912, 1480), 1);
    add_background_object(create_thtorchmid_3146(1912, 1544), 1);
    add_background_object(create_thtorchmid_3146(1912, 1608), 1);
    add_background_object(create_thtorchmid_3146(1912, 1672), 1);
    add_background_object(create_thtorchmid_3146(1912, 1736), 1);
    add_background_object(create_thtorchmid_3146(1912, 1800), 1);
    add_background_object(create_thtorchmid_3146(1912, 1864), 1);
    add_background_object(create_thtorchmid_3146(1912, 1928), 1);
    add_background_object(create_thtorchmid_3146(7736, 536), 1);
    add_background_object(create_thtorchmid_3146(8008, 536), 1);
    add_background_object(create_thtorchtop_3145(8008, 448), 1);
    add_background_object(create_thtorchmid_3146(8008, 472), 1);
    add_background_object(create_thbleachers1_3198(7712, 560), 1);
    add_background_object(create_thbleachers1_3198(7776, 560), 1);
    add_background_object(create_thbleachers4_3199(7712, 720), 1);
    add_background_object(create_thbleachers1_3198(7968, 560), 1);
    add_background_object(create_thbleachers1_3198(8032, 560), 1);
    add_background_object(create_thbleachers3_3200(8096, 560), 1);
    add_background_object(create_thbleachers2_3201(7696, 560), 1);
    add_background_object(create_thbleachers5_3202(7696, 720), 1);
    add_background_object(create_thbleachers6_3203(8096, 720), 1);
    add_background_object(create_thbleachers1_3198(7840, 560), 1);
    add_background_object(create_thbleachers1_3198(7904, 560), 1);
    add_background_object(create_thbleachers4_3199(7776, 720), 1);
    add_background_object(create_thbleachers4_3199(7840, 720), 1);
    add_background_object(create_thbleachers4_3199(7904, 720), 1);
    add_background_object(create_thbleachers4_3199(7968, 720), 1);
    add_background_object(create_thbleachers4_3199(8032, 720), 1);
    add_background_object(create_thbleachers4_3199(7712, 784), 1);
    add_background_object(create_thbleachers5_3202(7696, 784), 1);
    add_background_object(create_thbleachers6_3203(8096, 784), 1);
    add_background_object(create_thbleachers4_3199(7776, 784), 1);
    add_background_object(create_thbleachers4_3199(7840, 784), 1);
    add_background_object(create_thbleachers4_3199(7904, 784), 1);
    add_background_object(create_thbleachers4_3199(7968, 784), 1);
    add_background_object(create_thbleachers4_3199(8032, 784), 1);
    add_background_object(create_thtorchmid_3146(7736, 472), 1);
    add_background_object(create_thtorchtop_3145(7736, 448), 1);
    add_background_object(create_thbleachers4_3199(7712, 848), 1);
    add_background_object(create_thbleachers5_3202(7696, 848), 1);
    add_background_object(create_thbleachers6_3203(8096, 848), 1);
    add_background_object(create_thbleachers4_3199(7776, 848), 1);
    add_background_object(create_thbleachers4_3199(7840, 848), 1);
    add_background_object(create_thbleachers4_3199(7904, 848), 1);
    add_background_object(create_thbleachers4_3199(7968, 848), 1);
    add_background_object(create_thbleachers4_3199(8032, 848), 1);
    add_background_object(create_thbleachers4_3199(7712, 912), 1);
    add_background_object(create_thbleachers5_3202(7696, 912), 1);
    add_background_object(create_thbleachers6_3203(8096, 912), 1);
    add_background_object(create_thbleachers4_3199(7776, 912), 1);
    add_background_object(create_thbleachers4_3199(7840, 912), 1);
    add_background_object(create_thbleachers4_3199(7904, 912), 1);
    add_background_object(create_thbleachers4_3199(7968, 912), 1);
    add_background_object(create_thbleachers4_3199(8032, 912), 1);
    add_background_object(create_thbleachers4_3199(7712, 976), 1);
    add_background_object(create_thbleachers5_3202(7696, 976), 1);
    add_background_object(create_thbleachers6_3203(8096, 976), 1);
    add_background_object(create_thbleachers4_3199(7776, 976), 1);
    add_background_object(create_thbleachers4_3199(7840, 976), 1);
    add_background_object(create_thbleachers4_3199(7904, 976), 1);
    add_background_object(create_thbleachers4_3199(7968, 976), 1);
    add_background_object(create_thbleachers4_3199(8032, 976), 1);
    add_background_object(create_thbleachers4_3199(7712, 1040), 1);
    add_background_object(create_thbleachers5_3202(7696, 1040), 1);
    add_background_object(create_thbleachers6_3203(8096, 1040), 1);
    add_background_object(create_thbleachers4_3199(7776, 1040), 1);
    add_background_object(create_thbleachers4_3199(7840, 1040), 1);
    add_background_object(create_thbleachers4_3199(7904, 1040), 1);
    add_background_object(create_thbleachers4_3199(7968, 1040), 1);
    add_background_object(create_thbleachers4_3199(8032, 1040), 1);
    add_background_object(create_thtorchmid_3146(3232, 1168), 1);
    add_background_object(create_thtorchmid_3146(3504, 1168), 1);
    add_background_object(create_thtorchtop_3145(3504, 1080), 1);
    add_background_object(create_thtorchmid_3146(3504, 1104), 1);
    add_background_object(create_thbleachers1_3198(3208, 1192), 1);
    add_background_object(create_thbleachers1_3198(3272, 1192), 1);
    add_background_object(create_thbleachers4_3199(3208, 1352), 1);
    add_background_object(create_thbleachers1_3198(3464, 1192), 1);
    add_background_object(create_thbleachers1_3198(3528, 1192), 1);
    add_background_object(create_thbleachers3_3200(3592, 1192), 1);
    add_background_object(create_thbleachers2_3201(3192, 1192), 1);
    add_background_object(create_thbleachers5_3202(3192, 1352), 1);
    add_background_object(create_thbleachers6_3203(3592, 1352), 1);
    add_background_object(create_thbleachers1_3198(3336, 1192), 1);
    add_background_object(create_thbleachers1_3198(3400, 1192), 1);
    add_background_object(create_thbleachers4_3199(3272, 1352), 1);
    add_background_object(create_thbleachers4_3199(3336, 1352), 1);
    add_background_object(create_thbleachers4_3199(3400, 1352), 1);
    add_background_object(create_thbleachers4_3199(3464, 1352), 1);
    add_background_object(create_thbleachers4_3199(3528, 1352), 1);
    add_background_object(create_thbleachers4_3199(3208, 1416), 1);
    add_background_object(create_thbleachers5_3202(3192, 1416), 1);
    add_background_object(create_thbleachers6_3203(3592, 1416), 1);
    add_background_object(create_thbleachers4_3199(3272, 1416), 1);
    add_background_object(create_thbleachers4_3199(3336, 1416), 1);
    add_background_object(create_thbleachers4_3199(3400, 1416), 1);
    add_background_object(create_thbleachers4_3199(3464, 1416), 1);
    add_background_object(create_thbleachers4_3199(3528, 1416), 1);
    add_background_object(create_thbleachers4_3199(3208, 1480), 1);
    add_background_object(create_thbleachers5_3202(3192, 1480), 1);
    add_background_object(create_thbleachers6_3203(3592, 1480), 1);
    add_background_object(create_thbleachers4_3199(3272, 1480), 1);
    add_background_object(create_thbleachers4_3199(3336, 1480), 1);
    add_background_object(create_thbleachers4_3199(3400, 1480), 1);
    add_background_object(create_thbleachers4_3199(3464, 1480), 1);
    add_background_object(create_thbleachers4_3199(3528, 1480), 1);
    add_background_object(create_thbleachers4_3199(3208, 1544), 1);
    add_background_object(create_thbleachers5_3202(3192, 1544), 1);
    add_background_object(create_thbleachers6_3203(3592, 1544), 1);
    add_background_object(create_thbleachers4_3199(3272, 1544), 1);
    add_background_object(create_thbleachers4_3199(3336, 1544), 1);
    add_background_object(create_thbleachers4_3199(3400, 1544), 1);
    add_background_object(create_thbleachers4_3199(3464, 1544), 1);
    add_background_object(create_thbleachers4_3199(3528, 1544), 1);
    add_background_object(create_thbleachers4_3199(3208, 1608), 1);
    add_background_object(create_thbleachers5_3202(3192, 1608), 1);
    add_background_object(create_thbleachers6_3203(3592, 1608), 1);
    add_background_object(create_thbleachers4_3199(3272, 1608), 1);
    add_background_object(create_thbleachers4_3199(3336, 1608), 1);
    add_background_object(create_thbleachers4_3199(3400, 1608), 1);
    add_background_object(create_thbleachers4_3199(3464, 1608), 1);
    add_background_object(create_thbleachers4_3199(3528, 1608), 1);
    add_background_object(create_thbleachers4_3199(3208, 1672), 1);
    add_background_object(create_thbleachers5_3202(3192, 1672), 1);
    add_background_object(create_thbleachers6_3203(3592, 1672), 1);
    add_background_object(create_thbleachers4_3199(3272, 1672), 1);
    add_background_object(create_thbleachers4_3199(3336, 1672), 1);
    add_background_object(create_thbleachers4_3199(3400, 1672), 1);
    add_background_object(create_thbleachers4_3199(3464, 1672), 1);
    add_background_object(create_thbleachers4_3199(3528, 1672), 1);
    add_background_object(create_thbleachers4_3199(3208, 1736), 1);
    add_background_object(create_thbleachers5_3202(3192, 1736), 1);
    add_background_object(create_thbleachers6_3203(3592, 1736), 1);
    add_background_object(create_thbleachers4_3199(3272, 1736), 1);
    add_background_object(create_thbleachers4_3199(3336, 1736), 1);
    add_background_object(create_thbleachers4_3199(3400, 1736), 1);
    add_background_object(create_thbleachers4_3199(3464, 1736), 1);
    add_background_object(create_thbleachers4_3199(3528, 1736), 1);
    add_background_object(create_thbleachers4_3199(3208, 1800), 1);
    add_background_object(create_thbleachers5_3202(3192, 1800), 1);
    add_background_object(create_thbleachers6_3203(3592, 1800), 1);
    add_background_object(create_thbleachers4_3199(3272, 1800), 1);
    add_background_object(create_thbleachers4_3199(3336, 1800), 1);
    add_background_object(create_thbleachers4_3199(3400, 1800), 1);
    add_background_object(create_thbleachers4_3199(3464, 1800), 1);
    add_background_object(create_thbleachers4_3199(3528, 1800), 1);
    add_background_object(create_thbleachers4_3199(3208, 1864), 1);
    add_background_object(create_thbleachers5_3202(3192, 1864), 1);
    add_background_object(create_thbleachers6_3203(3592, 1864), 1);
    add_background_object(create_thbleachers4_3199(3272, 1864), 1);
    add_background_object(create_thbleachers4_3199(3336, 1864), 1);
    add_background_object(create_thbleachers4_3199(3400, 1864), 1);
    add_background_object(create_thbleachers4_3199(3464, 1864), 1);
    add_background_object(create_thbleachers4_3199(3528, 1864), 1);
    add_background_object(create_thbleachers4_3199(3208, 1928), 1);
    add_background_object(create_thbleachers5_3202(3192, 1928), 1);
    add_background_object(create_thbleachers6_3203(3592, 1928), 1);
    add_background_object(create_thbleachers4_3199(3272, 1928), 1);
    add_background_object(create_thbleachers4_3199(3336, 1928), 1);
    add_background_object(create_thbleachers4_3199(3400, 1928), 1);
    add_background_object(create_thbleachers4_3199(3464, 1928), 1);
    add_background_object(create_thbleachers4_3199(3528, 1928), 1);
    add_background_object(create_thtorchmid_3146(3232, 1104), 1);
    add_background_object(create_thtorchtop_3145(3232, 1080), 1);
    add_object(create_thflame_3147(144, 944), 1);
    add_object(create_thflame_3147(272, 1008), 1);
    add_object(create_thflame_3147(400, 1072), 1);
    add_object(create_thflame_3147(536, 1136), 1);
    add_object(create_thflame_3147(672, 1072), 1);
    add_object(create_thflame_3147(816, 944), 1);
    add_object(create_thflame_3147(960, 1072), 1);
    add_object(create_thflame_3147(1096, 1136), 1);
    add_object(create_thflame_3147(1232, 1072), 1);
    add_object(create_thflame_3147(1432, 432), 1);
    add_object(create_thflame_3147(1568, 368), 1);
    add_object(create_thflame_3147(1704, 432), 1);
    add_object(create_thflame_3147(2512, 688), 1);
    add_object(create_thflame_3147(2648, 624), 1);
    add_object(create_thflame_3147(2792, 560), 1);
    add_object(create_thflame_3147(2944, 688), 1);
    add_object(create_thflame_3147(3096, 752), 1);
    add_object(create_thflame_3147(3672, 1072), 1);
    add_object(create_thflame_3147(4088, 1016), 1);
    add_object(create_thflame_3147(4232, 1072), 1);
    add_object(create_thflame_3147(4784, 1136), 1);
    add_object(create_thflame_3147(4928, 688), 1);
    add_object(create_thflame_3147(5064, 624), 1);
    add_object(create_thflame_3147(5208, 880), 1);
    add_object(create_thflame_3147(5360, 1008), 1);
    add_object(create_thflame_3147(5512, 1072), 1);
    add_object(create_thflame_3147(5696, 944), 1);
    add_object(create_thflame_3147(5824, 1008), 1);
    add_object(create_thflame_3147(5952, 1072), 1);
    add_object(create_thflame_3147(6088, 1136), 1);
    add_object(create_thflame_3147(6224, 1072), 1);
    add_object(create_thflame_3147(6368, 944), 1);
    add_object(create_thflame_3147(6512, 1072), 1);
    add_object(create_thflame_3147(6648, 1136), 1);
    add_object(create_thflame_3147(6784, 944), 1);
    add_object(create_thflame_3147(6928, 752), 1);
    add_object(create_thflame_3147(7064, 624), 1);
    add_object(create_thflame_3147(7200, 496), 1);
    add_object(create_thflame_3147(7344, 368), 1);
    add_object(create_thflame_3147(7472, 432), 1);
    add_object(create_thflame_3147(7600, 496), 1);
    add_object(create_thflame_3147(8160, 432), 1);
    add_object(create_thflame_3147(8296, 496), 1);
    add_object(create_thflame_3147(8432, 432), 1);
    add_object(create_thflame_3147(8576, 496), 1);
    add_object(create_thflame_3147(8712, 560), 1);
    add_object(create_thflame_3147(8848, 496), 1);
    add_object(create_thflame_3147(208, 1328), 1);
    add_object(create_thflame_3147(336, 1456), 1);
    add_object(create_thflame_3147(240, 1648), 1);
    add_object(create_thflame_3147(304, 1712), 1);
    add_object(create_thcrowd_3204(3827, 1228), 1);
    add_object(create_thcrowd_3204(3891, 1228), 1);
    add_object(create_thcrowd_3204(3923, 1228), 1);
    add_object(create_thcrowd_3204(3987, 1228), 1);
    add_object(create_thcrowd_3204(4059, 1228), 1);
    add_object(create_thcrowd_3204(4107, 1228), 1);
    add_object(create_thcrowd_3204(3947, 1260), 1);
    add_object(create_thcrowd_3204(4011, 1260), 1);
    add_object(create_thcrowd_3204(4043, 1260), 1);
    add_object(create_thcrowd_3204(3867, 1260), 1);
    add_object(create_thcrowd_3204(3803, 1260), 1);
    add_object(create_thcrowd_3204(4131, 1260), 1);
    add_object(create_thflame_3147(3816, 1016), 1);
    add_object(create_thflame_3147(4640, 1016), 1);
    add_object(create_thcrowd_3204(4379, 1228), 1);
    add_object(create_thcrowd_3204(4459, 1260), 1);
    add_object(create_thcrowd_3204(4443, 1228), 1);
    add_object(create_thcrowd_3204(4515, 1228), 1);
    add_object(create_thcrowd_3204(4579, 1228), 1);
    add_object(create_thcrowd_3204(4659, 1228), 1);
    add_object(create_thcrowd_3204(4523, 1260), 1);
    add_object(create_thcrowd_3204(4563, 1260), 1);
    add_object(create_thcrowd_3204(4619, 1260), 1);
    add_object(create_thcrowd_3204(4419, 1260), 1);
    add_object(create_thcrowd_3204(4355, 1260), 1);
    add_object(create_thcrowd_3204(4683, 1260), 1);
    add_object(create_thflame_3147(4368, 1016), 1);
    add_object(create_thflame_3147(2088, 688), 1);
    add_object(create_thflame_3147(2224, 624), 1);
    add_object(create_thflame_3147(2368, 560), 1);
    add_object(create_thflame_3147(1928, 624), 1);
    add_object(create_thflame_3147(8024, 384), 1);
    add_object(create_thcrowd_3204(7763, 596), 1);
    add_object(create_thcrowd_3204(7843, 628), 1);
    add_object(create_thcrowd_3204(7827, 596), 1);
    add_object(create_thcrowd_3204(7899, 596), 1);
    add_object(create_thcrowd_3204(7963, 596), 1);
    add_object(create_thcrowd_3204(8043, 596), 1);
    add_object(create_thcrowd_3204(7907, 628), 1);
    add_object(create_thcrowd_3204(7947, 628), 1);
    add_object(create_thcrowd_3204(8003, 628), 1);
    add_object(create_thcrowd_3204(7803, 628), 1);
    add_object(create_thcrowd_3204(7739, 628), 1);
    add_object(create_thcrowd_3204(8067, 628), 1);
    add_object(create_thflame_3147(7752, 384), 1);
    add_object(create_thflame_3147(3520, 1016), 1);
    add_object(create_thcrowd_3204(3259, 1228), 1);
    add_object(create_thcrowd_3204(3323, 1228), 1);
    add_object(create_thcrowd_3204(3355, 1228), 1);
    add_object(create_thcrowd_3204(3419, 1228), 1);
    add_object(create_thcrowd_3204(3491, 1228), 1);
    add_object(create_thcrowd_3204(3539, 1228), 1);
    add_object(create_thcrowd_3204(3379, 1260), 1);
    add_object(create_thcrowd_3204(3443, 1260), 1);
    add_object(create_thcrowd_3204(3475, 1260), 1);
    add_object(create_thcrowd_3204(3299, 1260), 1);
    add_object(create_thcrowd_3204(3235, 1260), 1);
    add_object(create_thcrowd_3204(3563, 1260), 1);
    add_object(create_thflame_3147(3248, 1016), 1);
    add_background_object(create_thback5_3104(32, 224), 2);
    add_background_object(create_thback5_3104(0, 2224), 2);
    add_background_object(create_thback5_3104(384, 288), 2);
    add_background_object(create_thback5_3104(256, 288), 2);
    add_background_object(create_thback5_3104(128, 288), 2);
    add_background_object(create_thback5_3104(384, 416), 2);
    add_background_object(create_thback5_3104(256, 416), 2);
    add_background_object(create_thback5_3104(128, 416), 2);
    add_background_object(create_thback5_3104(384, 544), 2);
    add_background_object(create_thback5_3104(256, 544), 2);
    add_background_object(create_thback5_3104(128, 544), 2);
    add_background_object(create_thback5_3104(384, 672), 2);
    add_background_object(create_thback5_3104(256, 672), 2);
    add_background_object(create_thback5_3104(128, 672), 2);
    add_background_object(create_thback5_3104(384, 800), 2);
    add_background_object(create_thback5_3104(256, 800), 2);
    add_background_object(create_thback5_3104(128, 800), 2);
    add_background_object(create_thback5_3104(384, 928), 2);
    add_background_object(create_thback5_3104(256, 928), 2);
    add_background_object(create_thback5_3104(128, 928), 2);
    add_background_object(create_thback5_3104(384, 1024), 2);
    add_background_object(create_thback5_3104(256, 1024), 2);
    add_background_object(create_thback5_3104(128, 1024), 2);
    add_background_object(create_thback5_3104(32, 96), 2);
    add_background_object(create_thback5_3104(32, -32), 2);
    add_background_object(create_thback5_3104(160, -32), 2);
    add_background_object(create_thback5_3104(288, -32), 2);
    add_background_object(create_thback5_3104(416, -32), 2);
    add_background_object(create_thback5_3104(416, 32), 2);
    add_background_object(create_thback5_3104(416, 160), 2);
    add_background_object(create_thback5_3104(416, 224), 2);
    add_background_object(create_thback2_3148(352, 64), 2);
    add_background_object(create_thback2_3148(224, 192), 2);
    add_background_object(create_thback2_3148(288, 192), 2);
    add_background_object(create_thback2_3148(352, 192), 2);
    add_background_object(create_thback2_3148(416, 192), 2);
    add_background_object(create_thback2_3148(224, 64), 2);
    add_background_object(create_thback2_3148(288, 64), 2);
    add_background_object(create_thback2_3148(416, 64), 2);
    add_background_object(create_thback2_3148(160, 192), 2);
    add_background_object(create_thback2_3148(160, 64), 2);
    add_background_object(create_thback5_3104(2960, 64), 2);
    add_background_object(create_thback5_3104(3088, 64), 2);
    add_background_object(create_thback5_3104(3216, 64), 2);
    add_background_object(create_thback5_3104(3344, 64), 2);
    add_background_object(create_thback3_3150(2128, 728), 2);
    add_background_object(create_thback3_3150(2304, 728), 2);
    add_background_object(create_thback4_3151(2128, 856), 2);
    add_background_object(create_thback4_3151(2304, 856), 2);
    add_background_object(create_thback3_3150(2992, 640), 2);
    add_background_object(create_thback4_3151(2992, 896), 2);
    add_background_object(create_thback3_3150(2992, 768), 2);
    add_background_object(create_thback4_3151(2872, 768), 2);
    add_background_object(create_thback3_3150(2872, 640), 2);
    add_background_object(create_thback1_3149(3696, 640), 2);
    add_background_object(create_thback1_3149(3504, 640), 2);
    add_background_object(create_thback2_3148(3632, 640), 2);
    add_background_object(create_thback1_3149(3568, 832), 2);
    add_background_object(create_thback1_3149(3696, 832), 2);
    add_background_object(create_thback2_3148(3504, 832), 2);
    add_background_object(create_thback2_3148(3824, 832), 2);
    add_background_object(create_thback5_3104(3472, 64), 2);
    add_background_object(create_thback5_3104(3472, 192), 2);
    add_background_object(create_thback5_3104(3600, 192), 2);
    add_background_object(create_thback5_3104(3600, 64), 2);
    add_background_object(create_thback5_3104(3728, 64), 2);
    add_background_object(create_thback5_3104(3728, 192), 2);
    add_background_object(create_thback5_3104(3856, 64), 2);
    add_background_object(create_thback5_3104(3856, 192), 2);
    add_background_object(create_thback1_3149(4016, 960), 2);
    add_background_object(create_thback5_3104(3984, 64), 2);
    add_background_object(create_thback5_3104(3984, 192), 2);
    add_background_object(create_thback5_3104(4112, 64), 2);
    add_background_object(create_thback5_3104(4112, 192), 2);
    add_background_object(create_thback5_3104(4240, 64), 2);
    add_background_object(create_thback5_3104(4240, 192), 2);
    add_background_object(create_thback5_3104(4368, 64), 2);
    add_background_object(create_thback5_3104(4368, 192), 2);
    add_background_object(create_thback5_3104(4368, 320), 2);
    add_background_object(create_thback5_3104(4240, 320), 2);
    add_background_object(create_thback5_3104(4496, 192), 2);
    add_background_object(create_thback5_3104(4496, 320), 2);
    add_background_object(create_thback5_3104(4624, 192), 2);
    add_background_object(create_thback5_3104(4624, 320), 2);
    add_background_object(create_thback5_3104(4752, 192), 2);
    add_background_object(create_thback5_3104(4752, 320), 2);
    add_background_object(create_thback5_3104(4880, 192), 2);
    add_background_object(create_thback5_3104(4880, 320), 2);
    add_background_object(create_thback5_3104(4688, 448), 2);
    add_background_object(create_thback5_3104(4816, 448), 2);
    add_background_object(create_thback5_3104(4688, 576), 2);
    add_background_object(create_thback5_3104(4816, 576), 2);
    add_background_object(create_thback2_3148(4112, 544), 2);
    add_background_object(create_thback2_3148(4176, 544), 2);
    add_background_object(create_thback2_3148(4240, 544), 2);
    add_background_object(create_thback2_3148(4240, 544), 2);
    add_background_object(create_thback2_3148(4304, 544), 2);
    add_background_object(create_thback2_3148(4368, 544), 2);
    add_background_object(create_thback2_3148(4432, 544), 2);
    add_background_object(create_thback2_3148(4432, 544), 2);
    add_background_object(create_thback2_3148(4432, 544), 2);
    add_background_object(create_thback2_3148(4496, 544), 2);
    add_background_object(create_thback2_3148(4560, 544), 2);
    add_background_object(create_thback2_3148(4624, 544), 2);
    add_background_object(create_thback5_3104(4560, 416), 2);
    add_background_object(create_thback5_3104(4432, 416), 2);
    add_background_object(create_thback5_3104(4304, 416), 2);
    add_background_object(create_thback5_3104(4176, 416), 2);
    add_background_object(create_thback5_3104(4048, 416), 2);
    add_background_object(create_thback3_3150(4080, 1248), 2);
    add_background_object(create_thback3_3150(4080, 1376), 2);
    add_background_object(create_thback4_3151(4080, 1504), 2);
    add_background_object(create_thback3_3150(4208, 1248), 2);
    add_background_object(create_thback4_3151(4208, 1376), 2);
    add_background_object(create_thback3_3150(4336, 1248), 2);
    add_background_object(create_thback3_3150(4336, 1376), 2);
    add_background_object(create_thback4_3151(4336, 1504), 2);
    add_background_object(create_thback3_3150(4464, 1248), 2);
    add_background_object(create_thback4_3151(4464, 1376), 2);
    add_background_object(create_thback3_3150(4592, 1248), 2);
    add_background_object(create_thback3_3150(4592, 1376), 2);
    add_background_object(create_thback4_3151(4592, 1504), 2);
    add_background_object(create_thback3_3150(5856, 1288), 2);
    add_background_object(create_thback4_3151(5856, 1416), 2);
    add_background_object(create_thback3_3150(5976, 1288), 2);
    add_background_object(create_thback4_3151(5976, 1416), 2);
    add_background_object(create_thback3_3150(6096, 1288), 2);
    add_background_object(create_thback4_3151(6096, 1416), 2);
    add_background_object(create_thback3_3150(6216, 1288), 2);
    add_background_object(create_thback4_3151(6216, 1416), 2);
    add_background_object(create_thback2_3148(6304, 1416), 2);
    add_background_object(create_thback2_3148(6304, 1288), 2);
    add_background_object(create_thback2_3148(6368, 1416), 2);
    add_background_object(create_thback2_3148(6368, 1288), 2);
    add_background_object(create_thback2_3148(6432, 1416), 2);
    add_background_object(create_thback2_3148(6432, 1288), 2);
    add_background_object(create_thback2_3148(6496, 1416), 2);
    add_background_object(create_thback2_3148(6496, 1288), 2);
    add_background_object(create_thback2_3148(6560, 1416), 2);
    add_background_object(create_thback2_3148(6560, 1288), 2);
    add_background_object(create_thback2_3148(6624, 1416), 2);
    add_background_object(create_thback2_3148(6624, 1288), 2);
    add_background_object(create_thback2_3148(6688, 1416), 2);
    add_background_object(create_thback2_3148(6688, 1288), 2);
    add_background_object(create_thback2_3148(6752, 1416), 2);
    add_background_object(create_thback2_3148(6752, 1288), 2);
    add_background_object(create_thback5_3104(7168, 1032), 2);
    add_background_object(create_thback1_3149(7168, 1160), 2);
    add_background_object(create_thback2_3148(6944, 1416), 2);
    add_background_object(create_thback2_3148(6944, 1288), 2);
    add_background_object(create_thback2_3148(6816, 1416), 2);
    add_background_object(create_thback2_3148(6816, 1288), 2);
    add_background_object(create_thback2_3148(6880, 1416), 2);
    add_background_object(create_thback2_3148(6880, 1288), 2);
    add_background_object(create_ryblossomtreehuge1_3153(3136, 336), 2);
    add_background_object(create_ryblossomtree3_3155(3224, 392), 2);
    add_background_object(create_ryblossomtree3_3155(3160, 304), 2);
    add_background_object(create_ryblossomtree3_3155(3056, 448), 2);
    add_background_object(create_ryblossomtree4_3156(3144, 472), 2);
    add_background_object(create_ryblossomtree4_3156(3096, 368), 2);
    add_background_object(create_ryblossomtree4_3156(3304, 464), 2);
    add_background_object(create_ryblossomtreehuge1_3153(4840, 1368), 2);
    add_background_object(create_ryblossomtree3_3155(4928, 1424), 2);
    add_background_object(create_ryblossomtree3_3155(4864, 1336), 2);
    add_background_object(create_ryblossomtree3_3155(4760, 1480), 2);
    add_background_object(create_ryblossomtree4_3156(4848, 1504), 2);
    add_background_object(create_ryblossomtree4_3156(4800, 1400), 2);
    add_background_object(create_ryblossomtree4_3156(5008, 1496), 2);
    add_background_object(create_ryblossomtreehuge1_3153(5424, 1368), 2);
    add_background_object(create_ryblossomtree3_3155(5512, 1424), 2);
    add_background_object(create_ryblossomtree3_3155(5448, 1336), 2);
    add_background_object(create_ryblossomtree3_3155(5344, 1480), 2);
    add_background_object(create_ryblossomtree4_3156(5432, 1504), 2);
    add_background_object(create_ryblossomtree4_3156(5384, 1400), 2);
    add_background_object(create_ryblossomtree4_3156(5592, 1496), 2);
    add_background_object(create_thback1_3149(7936, 1032), 2);
    add_background_object(create_thtire2_3158(9640, 1032), 2);
    add_background_object(create_thtire2_3158(9384, 1032), 2);
    add_background_object(create_thback3_3150(9056, 712), 2);
    add_background_object(create_thback4_3151(9056, 840), 2);
    add_background_object(create_thback3_3150(9184, 712), 2);
    add_background_object(create_thback4_3151(9184, 840), 2);
    add_background_object(create_thback3_3150(9440, 416), 2);
    add_background_object(create_thback4_3151(9440, 544), 2);
    add_background_object(create_thback3_3150(9568, 544), 2);
    add_background_object(create_thback4_3151(9568, 672), 2);
    add_background_object(create_thback3_3150(9568, 416), 2);
    add_background_object(create_thback4_3151(9688, 544), 2);
    add_background_object(create_thback3_3150(9688, 416), 2);
    add_background_object(create_thback3_3150(8288, 552), 2);
    add_background_object(create_thback4_3151(8288, 808), 2);
    add_background_object(create_thback3_3150(8288, 680), 2);
    add_background_object(create_thback3_3150(8416, 552), 2);
    add_background_object(create_thback4_3151(8416, 808), 2);
    add_background_object(create_thback3_3150(8416, 680), 2);
    add_background_object(create_thback3_3150(8704, 160), 2);
    add_background_object(create_thback4_3151(8704, 416), 2);
    add_background_object(create_thback3_3150(8704, 288), 2);
    add_background_object(create_thback3_3150(8896, 160), 2);
    add_background_object(create_thback4_3151(8896, 544), 2);
    add_background_object(create_thback3_3150(8896, 416), 2);
    add_background_object(create_thback3_3150(9088, 160), 2);
    add_background_object(create_thback4_3151(9088, 544), 2);
    add_background_object(create_thback3_3150(9088, 416), 2);
    add_background_object(create_thback3_3150(8896, 288), 2);
    add_background_object(create_thback3_3150(9088, 288), 2);
    add_background_object(create_thback3_3150(9280, 160), 2);
    add_background_object(create_thback4_3151(9280, 416), 2);
    add_background_object(create_thback3_3150(9280, 288), 2);
    add_background_object(create_thbleachers1_3198(11792, 584), 2);
    add_background_object(create_thbleachers1_3198(11856, 584), 2);
    add_background_object(create_thbleachers1_3198(12048, 584), 2);
    add_background_object(create_thbleachers1_3198(12112, 584), 2);
    add_background_object(create_thbleachers3_3200(12176, 584), 2);
    add_background_object(create_thbleachers2_3201(11776, 584), 2);
    add_background_object(create_thbleachers1_3198(11920, 584), 2);
    add_background_object(create_thbleachers1_3198(11984, 584), 2);
    add_background_object(create_thbleachers1_3198(12320, 584), 2);
    add_background_object(create_thbleachers1_3198(12640, 584), 2);
    add_background_object(create_thbleachers1_3198(12512, 584), 2);
    add_background_object(create_thbleachers1_3198(12576, 584), 2);
    add_background_object(create_thbleachers3_3200(12704, 584), 2);
    add_background_object(create_thbleachers2_3201(12304, 584), 2);
    add_background_object(create_thbleachers1_3198(12384, 584), 2);
    add_background_object(create_thbleachers1_3198(12448, 584), 2);
    add_background_object(create_thback2_3148(11456, 488), 2);
    add_background_object(create_thback2_3148(11520, 488), 2);
    add_background_object(create_thback2_3148(11520, 360), 2);
    add_background_object(create_thback2_3148(11456, 360), 2);
    add_background_object(create_thbleachers1_3198(160, 176), 2);
    add_background_object(create_thbleachers1_3198(224, 176), 2);
    add_background_object(create_thbleachers1_3198(352, 176), 2);
    add_background_object(create_thbleachers1_3198(416, 176), 2);
    add_background_object(create_thbleachers3_3200(480, 176), 2);
    add_background_object(create_thbleachers2_3201(144, 176), 2);
    add_background_object(create_thbleachers1_3198(288, 176), 2);
    add_object(create_sign_368(12984, 85), 2);
    add_object(create_link_369(88, -96), 2);
    add_object(create_objectcrystal_296(-275, 82), 2);
    add_object(create_objectcodec_371(-295, 108), 2);
    add_object(create_laddertop_374(-108, 519), 2);
    add_object(create_shieldearth_331(-140, 348), 2);
    add_object(create_shieldflameback_332(-96, 344), 2);
    add_object(create_shieldwood_330(-148, 340), 2);
    add_object(create_shieldmagnetic_334(-132, 348), 2);
    add_object(create_shieldwater_335(-84, 348), 2);
    add_object(create_shieldflamefront_333(-100, 348), 2);
    add_object(create_monitorkeystone_581(-216, 176), 2);
    add_object(create_objectfuel_547(-148, 524), 2);
    add_object(create_thbacklight1_3106(192, 576), 2);
    add_object(create_thbacklight1_3106(192, 448), 2);
    add_object(create_thbacklight1_3106(192, 800), 2);
    add_object(create_thbacklight1_3106(192, 928), 2);
    add_object(create_thbacklight1_3106(416, 576), 2);
    add_object(create_thbacklight1_3106(416, 448), 2);
    add_object(create_thbacklight1_3106(416, 800), 2);
    add_object(create_thbacklight1_3106(416, 928), 2);
    add_object(create_bosscrystalbashersegment_3205(320, 232), 2);
    add_object(create_bosscrystalbashersegment_3205(320, 256), 2);
    add_object(create_bosscrystalbashersegment_3205(320, 280), 2);
    add_object(create_bosscrystalbashersegment_3205(320, 304), 2);
    add_object(create_bosscrystalspike_3206(320, 184), 2);
    add_object(create_bosscrystalspike2_3207(320, 184), 2);
    add_object(create_bosscrystalbasherhead_3208(320, 184), 2);
    add_object(create_thbacklight1_3106(3216, 64), 2);
    add_object(create_thbacklight1_3106(3056, 64), 2);
    add_object(create_thbacklight1_3106(3664, 96), 2);
    add_object(create_thbacklight1_3106(3760, 96), 2);
    add_object(create_thbacklight1_3106(4464, 288), 2);
    add_object(create_thbacklight1_3106(4560, 288), 2);
    add_object(create_thbacklight1_3106(4656, 288), 2);
    add_object(create_thbacklight1_3106(4752, 288), 2);
    add_object(create_thbacklight1_3106(4848, 288), 2);
    add_object(create_thbacklight1_3106(4752, 480), 2);
    add_object(create_thbacklight1_3106(4848, 480), 2);
    add_object(create_thcrowd_3204(11843, 620), 2);
    add_object(create_thcrowd_3204(11907, 620), 2);
    add_object(create_thcrowd_3204(11939, 620), 2);
    add_object(create_thcrowd_3204(12003, 620), 2);
    add_object(create_thcrowd_3204(12075, 620), 2);
    add_object(create_thcrowd_3204(12123, 620), 2);
    add_object(create_thcrowd_3204(11963, 652), 2);
    add_object(create_thcrowd_3204(12027, 652), 2);
    add_object(create_thcrowd_3204(12059, 652), 2);
    add_object(create_thcrowd_3204(11883, 652), 2);
    add_object(create_thcrowd_3204(11819, 652), 2);
    add_object(create_thcrowd_3204(12147, 652), 2);
    add_object(create_thcrowd_3204(12355, 620), 2);
    add_object(create_thcrowd_3204(12419, 620), 2);
    add_object(create_thcrowd_3204(12459, 620), 2);
    add_object(create_thcrowd_3204(12539, 620), 2);
    add_object(create_thcrowd_3204(12635, 620), 2);
    add_object(create_thcrowd_3204(12675, 620), 2);
    add_object(create_thcrowd_3204(12587, 652), 2);
    add_object(create_thcrowd_3204(12659, 652), 2);
    add_object(create_thcrowd_3204(12515, 652), 2);
    add_object(create_thcrowd_3204(12443, 652), 2);
    add_object(create_thcrowd_3204(12387, 652), 2);
    add_object(create_savedata_28(-104, 16), 2);
    add_object(create_windowcontrol_27(-432, 200), 2);
    add_object(create_mapdata2_32(-432, 240), 2);
    add_background_object(create_thtire9_3209(11680, 456), 3);
    add_background_object(create_thtire8_3210(12752, 392), 3);
    add_background_object(create_thtire5_3162(12752, 712), 3);
    add_background_object(create_thtire4_3161(11680, 712), 3);
    add_background_object(create_rydiagonalpipe2_3112(11696, 336), 3);
    add_background_object(create_thstone8_3121(11688, 392), 3);
    add_background_object(create_thstone4_3109(11688, 424), 3);
    add_background_object(create_thstone6_3118(11688, 456), 3);
    add_background_object(create_thtire5_3162(8128, 1128), 3);
    add_background_object(create_thstone9_3116(8096, 1192), 3);
    add_background_object(create_thstone1_3114(8096, 1256), 3);
    add_background_object(create_rydiagonalpipe2_3112(11568, 208), 3);
    add_background_object(create_rydiagonalpipe2_3112(11632, 272), 3);
    add_background_object(create_thstone11_3108(11136, 776), 3);
    add_background_object(create_thstone11_3108(11136, 904), 3);
    add_background_object(create_thwood3_3160(10848, 568), 3);
    add_background_object(create_thtire5_3162(10144, 808), 3);
    add_background_object(create_thtire5_3162(9464, 1032), 3);
    add_background_object(create_thtire4_3161(9592, 1032), 3);
    add_background_object(create_thtire3_3163(9496, 968), 3);
    add_background_object(create_rydiagonalpipe2_3112(9184, 936), 3);
    add_background_object(create_rydiagonalpipe2_3112(9248, 1000), 3);
    add_background_object(create_rydiagonalpipe1_3111(8992, 1000), 3);
    add_background_object(create_thstone11_3108(8576, 712), 3);
    add_background_object(create_thstone11_3108(8576, 968), 3);
    add_background_object(create_thstone9_3116(4736, 704), 3);
    add_background_object(create_thstone1_3114(4752, 768), 3);
    add_background_object(create_thstone2_3115(4720, 672), 3);
    add_background_object(create_thwood6_3166(4320, 320), 3);
    add_background_object(create_thwood3_3160(3712, 608), 3);
    add_background_object(create_thwood3_3160(3328, 608), 3);
    add_background_object(create_thtire2_3158(3024, 976), 3);
    add_background_object(create_thtire2_3158(2680, 976), 3);
    add_background_object(create_thtire2_3158(2504, 976), 3);
    add_background_object(create_thtire2_3158(2296, 976), 3);
    add_background_object(create_thtire2_3158(2120, 640), 3);
    add_background_object(create_thtire2_3158(2264, 608), 3);
    add_background_object(create_rydiagonalpipe2_3112(704, 256), 3);
    add_background_object(create_rydiagonalpipe2_3112(640, 192), 3);
    add_background_object(create_thwood6_3166(480, 512), 3);
    add_background_object(create_thtire3_3163(16, 240), 3);
    add_background_object(create_thtire3_3163(496, 240), 3);
    add_background_object(create_thtire3_3163(16, -16), 3);
    add_background_object(create_thtire5_3162(464, 304), 3);
    add_background_object(create_thtire6_3211(464, -16), 3);
    add_background_object(create_thtire7_3212(112, -16), 3);
    add_background_object(create_thtire4_3161(112, 304), 3);
    add_background_object(create_thwood5_3167(352, 336), 3);
    add_background_object(create_thwood4_3168(496, 2064), 3);
    add_background_object(create_thwood3_3160(416, 2048), 3);
    add_background_object(create_thwood5_3167(128, 384), 3);
    add_background_object(create_thwood3_3160(224, 368), 3);
    add_background_object(create_thwood5_3167(128, 768), 3);
    add_background_object(create_thwood3_3160(64, 752), 3);
    add_background_object(create_thwood4_3168(496, 912), 3);
    add_background_object(create_thwood3_3160(432, 896), 3);
    add_background_object(create_thwood5_3167(128, 1152), 3);
    add_background_object(create_thwood3_3160(128, 1136), 3);
    add_background_object(create_thwood4_3168(496, 1488), 3);
    add_background_object(create_thwood3_3160(384, 1472), 3);
    add_background_object(create_thwood5_3167(128, 1728), 3);
    add_background_object(create_thwood3_3160(128, 1712), 3);
    add_background_object(create_thwood3_3160(0, 2240), 3);
    add_background_object(create_rydiagonalpipe2_3112(-376, 936), 3);
    add_background_object(create_rydiagonalpipe1_3111(-200, 896), 3);
    add_background_object(create_thstone2_3115(-224, 1072), 3);
    add_background_object(create_thstone9_3116(-224, 1104), 3);
    add_background_object(create_thwood1_3117(-144, 848), 3);
    add_background_object(create_thstone6_3118(-256, 1168), 3);
    add_background_object(create_thstone4_3109(-256, 1104), 3);
    add_background_object(create_thstone3_3113(-160, 1104), 3);
    add_background_object(create_thstone5_3119(-160, 1168), 3);
    add_background_object(create_thstone7_3120(-160, 1072), 3);
    add_background_object(create_thstone8_3121(-256, 1072), 3);
    add_background_object(create_thstone1_3114(-224, 1168), 3);
    add_background_object(create_thbackbarrel_3152(-384, 1096), 3);
    add_background_object(create_thtire3_3163(-416, 1192), 3);
    add_background_object(create_thtire4_3161(-472, 1160), 3);
    add_background_object(create_thtire5_3162(-408, 1160), 3);
    add_background_object(create_ladder_513(-432, 952), 3);
    add_background_object(create_thback1_3149(-464, 784), 3);
    add_background_object(create_thback2_3148(-408, 792), 3);
    add_background_object(create_thback3_3150(-440, 800), 3);
    add_background_object(create_thback4_3151(-432, 824), 3);
    add_background_object(create_thback5_3104(-336, 784), 3);
    add_background_object(create_thhandlebar_3171(216, 1168), 3);
    add_background_object(create_thrope1_3170(-496, 1040), 3);
    add_background_object(create_thrope2_3164(-224, 1000), 3);
    add_background_object(create_thrope3_3165(-280, 1208), 3);
    add_background_object(create_thstone10_3169(-464, 1088), 3);
    add_background_object(create_thstone11_3108(-192, 1224), 3);
    add_background_object(create_thtire1_3159(-480, 1224), 3);
    add_background_object(create_thtire2_3158(-480, 1256), 3);
    add_background_object(create_thwood2_3157(-216, 872), 3);
    add_background_object(create_thwood3_3160(-176, 896), 3);
    add_background_object(create_thwood4_3168(-208, 920), 3);
    add_background_object(create_thwood5_3167(-120, 928), 3);
    add_background_object(create_thwood6_3166(-152, 984), 3);
    add_background_object(create_thwood2_3157(0, 2352), 3);
    add_background_object(create_thwood2_3157(128, 2352), 3);
    add_background_object(create_thwood2_3157(256, 2352), 3);
    add_background_object(create_ladder_513(272, 2240), 3);
    add_background_object(create_thwood2_3157(384, 2352), 3);
    add_background_object(create_thwood2_3157(512, 2352), 3);
    add_background_object(create_thwood2_3157(512, 2304), 3);
    add_background_object(create_thwood2_3157(512, 2256), 3);
    add_background_object(create_thwood4_3168(496, 2320), 3);
    add_background_object(create_thwood4_3168(496, 2288), 3);
    add_background_object(create_thwood4_3168(496, 2256), 3);
    add_background_object(create_thwood2_3157(512, 2208), 3);
    add_background_object(create_thwood2_3157(512, 2160), 3);
    add_background_object(create_thwood4_3168(496, 2224), 3);
    add_background_object(create_thwood4_3168(496, 2192), 3);
    add_background_object(create_thwood4_3168(496, 2160), 3);
    add_background_object(create_thwood2_3157(0, 2208), 3);
    add_background_object(create_thwood5_3167(128, 2208), 3);
    add_background_object(create_thwood5_3167(128, 2240), 3);
    add_background_object(create_thwood2_3157(0, 2160), 3);
    add_background_object(create_thwood2_3157(0, 2112), 3);
    add_background_object(create_thwood5_3167(128, 2144), 3);
    add_background_object(create_thwood5_3167(128, 2176), 3);
    add_background_object(create_thwood5_3167(128, 2112), 3);
    add_background_object(create_thwood2_3157(512, 2112), 3);
    add_background_object(create_thwood2_3157(512, 2064), 3);
    add_background_object(create_thwood4_3168(496, 2128), 3);
    add_background_object(create_thwood4_3168(496, 2096), 3);
    add_background_object(create_thwood2_3157(544, 2016), 3);
    add_background_object(create_thwood2_3157(512, 1968), 3);
    add_background_object(create_thwood4_3168(496, 2000), 3);
    add_background_object(create_thwood4_3168(496, 1968), 3);
    add_background_object(create_thwood2_3157(512, 1920), 3);
    add_background_object(create_thwood2_3157(512, 1872), 3);
    add_background_object(create_thwood4_3168(496, 1936), 3);
    add_background_object(create_thwood4_3168(496, 1904), 3);
    add_background_object(create_thwood4_3168(496, 1872), 3);
    add_background_object(create_ladder_513(272, 2208), 3);
    add_background_object(create_ladder_513(272, 2176), 3);
    add_background_object(create_ladder_513(272, 2144), 3);
    add_background_object(create_ladder_513(272, 2112), 3);
    add_background_object(create_ladder_513(272, 2080), 3);
    add_background_object(create_ladder_513(272, 2048), 3);
    add_background_object(create_ladder_513(272, 2016), 3);
    add_background_object(create_thwood2_3157(512, 1824), 3);
    add_background_object(create_thwood2_3157(512, 1776), 3);
    add_background_object(create_thwood4_3168(496, 1840), 3);
    add_background_object(create_thwood4_3168(496, 1808), 3);
    add_background_object(create_thwood4_3168(496, 1776), 3);
    add_background_object(create_thwood2_3157(512, 1728), 3);
    add_background_object(create_thwood2_3157(512, 1680), 3);
    add_background_object(create_thwood4_3168(496, 1744), 3);
    add_background_object(create_thwood4_3168(496, 1712), 3);
    add_background_object(create_thwood4_3168(496, 1680), 3);
    add_background_object(create_thwood2_3157(512, 1632), 3);
    add_background_object(create_thwood2_3157(512, 1584), 3);
    add_background_object(create_thwood4_3168(496, 1648), 3);
    add_background_object(create_thwood4_3168(496, 1616), 3);
    add_background_object(create_thwood4_3168(496, 1584), 3);
    add_background_object(create_thwood2_3157(0, 2064), 3);
    add_background_object(create_thwood5_3167(128, 2080), 3);
    add_background_object(create_thwood2_3157(0, 2016), 3);
    add_background_object(create_thwood5_3167(128, 2016), 3);
    add_background_object(create_thwood5_3167(128, 2048), 3);
    add_background_object(create_thwood2_3157(0, 1968), 3);
    add_background_object(create_thwood2_3157(0, 1920), 3);
    add_background_object(create_thwood5_3167(128, 1952), 3);
    add_background_object(create_thwood5_3167(128, 1984), 3);
    add_background_object(create_thwood5_3167(128, 1920), 3);
    add_background_object(create_thwood2_3157(0, 1872), 3);
    add_background_object(create_thwood5_3167(128, 1888), 3);
    add_background_object(create_thwood2_3157(0, 1824), 3);
    add_background_object(create_thwood5_3167(128, 1824), 3);
    add_background_object(create_thwood5_3167(128, 1856), 3);
    add_background_object(create_thwood2_3157(0, 1776), 3);
    add_background_object(create_thwood2_3157(0, 1728), 3);
    add_background_object(create_thwood5_3167(128, 1760), 3);
    add_background_object(create_thwood5_3167(128, 1792), 3);
    add_background_object(create_thwood2_3157(0, 1680), 3);
    add_background_object(create_thwood5_3167(256, 1680), 3);
    add_background_object(create_thwood2_3157(0, 1632), 3);
    add_background_object(create_thwood5_3167(128, 1632), 3);
    add_background_object(create_thwood5_3167(128, 1664), 3);
    add_background_object(create_thwood2_3157(0, 1584), 3);
    add_background_object(create_thwood2_3157(0, 1536), 3);
    add_background_object(create_thwood5_3167(128, 1568), 3);
    add_background_object(create_thwood5_3167(128, 1600), 3);
    add_background_object(create_thwood5_3167(128, 1536), 3);
    add_background_object(create_thwood2_3157(0, 1488), 3);
    add_background_object(create_thwood5_3167(128, 1504), 3);
    add_background_object(create_thwood2_3157(0, 1440), 3);
    add_background_object(create_thwood5_3167(128, 1440), 3);
    add_background_object(create_thwood5_3167(128, 1472), 3);
    add_background_object(create_thwood2_3157(512, 1536), 3);
    add_background_object(create_thwood2_3157(512, 1488), 3);
    add_background_object(create_thwood4_3168(496, 1552), 3);
    add_background_object(create_thwood4_3168(496, 1520), 3);
    add_background_object(create_thwood2_3157(512, 1440), 3);
    add_background_object(create_thwood2_3157(512, 1392), 3);
    add_background_object(create_thwood4_3168(496, 1424), 3);
    add_background_object(create_thwood4_3168(496, 1392), 3);
    add_background_object(create_thwood2_3157(0, 1392), 3);
    add_background_object(create_thwood2_3157(0, 1344), 3);
    add_background_object(create_thwood5_3167(128, 1376), 3);
    add_background_object(create_thwood5_3167(128, 1408), 3);
    add_background_object(create_thwood5_3167(128, 1344), 3);
    add_background_object(create_thwood2_3157(0, 1296), 3);
    add_background_object(create_thwood5_3167(128, 1312), 3);
    add_background_object(create_thwood2_3157(0, 1248), 3);
    add_background_object(create_thwood5_3167(128, 1248), 3);
    add_background_object(create_thwood5_3167(128, 1280), 3);
    add_background_object(create_thwood2_3157(512, 1344), 3);
    add_background_object(create_thwood2_3157(512, 1296), 3);
    add_background_object(create_thwood4_3168(496, 1360), 3);
    add_background_object(create_thwood4_3168(496, 1328), 3);
    add_background_object(create_thwood2_3157(512, 1248), 3);
    add_background_object(create_thwood2_3157(512, 1200), 3);
    add_background_object(create_thwood4_3168(496, 1264), 3);
    add_background_object(create_thwood4_3168(496, 1232), 3);
    add_background_object(create_thwood4_3168(496, 1200), 3);
    add_background_object(create_thwood2_3157(0, 1200), 3);
    add_background_object(create_thwood2_3157(0, 1152), 3);
    add_background_object(create_thwood5_3167(128, 1184), 3);
    add_background_object(create_thwood5_3167(128, 1216), 3);
    add_background_object(create_thwood2_3157(0, 1104), 3);
    add_background_object(create_thwood2_3157(0, 1056), 3);
    add_background_object(create_thwood5_3167(128, 1056), 3);
    add_background_object(create_thwood5_3167(128, 1088), 3);
    add_background_object(create_thwood2_3157(512, 1152), 3);
    add_background_object(create_thwood2_3157(512, 1104), 3);
    add_background_object(create_thwood4_3168(496, 1168), 3);
    add_background_object(create_thwood4_3168(496, 1136), 3);
    add_background_object(create_thwood4_3168(496, 1104), 3);
    add_background_object(create_thwood2_3157(512, 1056), 3);
    add_background_object(create_thwood2_3157(512, 1008), 3);
    add_background_object(create_thwood4_3168(496, 1072), 3);
    add_background_object(create_thwood4_3168(496, 1040), 3);
    add_background_object(create_thwood4_3168(496, 1008), 3);
    add_background_object(create_thwood2_3157(0, 1008), 3);
    add_background_object(create_thwood2_3157(0, 960), 3);
    add_background_object(create_thwood5_3167(128, 992), 3);
    add_background_object(create_thwood5_3167(128, 1024), 3);
    add_background_object(create_thwood5_3167(128, 960), 3);
    add_background_object(create_thwood2_3157(0, 912), 3);
    add_background_object(create_thwood5_3167(128, 928), 3);
    add_background_object(create_thwood2_3157(0, 864), 3);
    add_background_object(create_thwood5_3167(128, 864), 3);
    add_background_object(create_thwood5_3167(128, 896), 3);
    add_background_object(create_thwood2_3157(0, 240), 3);
    add_background_object(create_thwood2_3157(0, 192), 3);
    add_background_object(create_thwood5_3167(128, 240), 3);
    add_background_object(create_thwood5_3167(128, 272), 3);
    add_background_object(create_thwood5_3167(128, 208), 3);
    add_background_object(create_thwood2_3157(0, 144), 3);
    add_background_object(create_thwood5_3167(128, 176), 3);
    add_background_object(create_thwood2_3157(0, 96), 3);
    add_background_object(create_thwood5_3167(128, 112), 3);
    add_background_object(create_thwood5_3167(128, 144), 3);
    add_background_object(create_thwood2_3157(0, 48), 3);
    add_background_object(create_thwood2_3157(0, 0), 3);
    add_background_object(create_thwood5_3167(128, 80), 3);
    add_background_object(create_thwood3_3160(160, -16), 3);
    add_background_object(create_thwood3_3160(512, -16), 3);
    add_background_object(create_thwood3_3160(640, -16), 3);
    add_background_object(create_thwood2_3157(512, 960), 3);
    add_background_object(create_thwood2_3157(512, 912), 3);
    add_background_object(create_thwood4_3168(496, 976), 3);
    add_background_object(create_thwood4_3168(496, 944), 3);
    add_background_object(create_thwood2_3157(560, 864), 3);
    add_background_object(create_thwood4_3168(496, 240), 3);
    add_background_object(create_thwood2_3157(128, 1680), 3);
    add_background_object(create_thwood5_3167(256, 1712), 3);
    add_background_object(create_thwood2_3157(384, 1440), 3);
    add_background_object(create_thwood4_3168(368, 1472), 3);
    add_background_object(create_thwood4_3168(496, 1296), 3);
    add_background_object(create_thwood4_3168(368, 1440), 3);
    add_background_object(create_thwood3_3160(216, 1912), 3);
    add_background_object(create_thwood4_3168(200, 1912), 3);
    add_background_object(create_thwood5_3167(344, 1912), 3);
    add_background_object(create_thwood4_3168(384, 1688), 3);
    add_background_object(create_thwood5_3167(400, 1688), 3);
    add_background_object(create_thwood4_3168(416, 1688), 3);
    add_background_object(create_thwood5_3167(432, 1688), 3);
    add_background_object(create_thwood2_3157(128, 1104), 3);
    add_background_object(create_thwood5_3167(256, 1104), 3);
    add_background_object(create_thwood5_3167(256, 1136), 3);
    add_background_object(create_thhandlebar_3171(304, 928), 3);
    add_background_object(create_thstone10_3169(312, 896), 3);
    add_background_object(create_thwood2_3157(512, 816), 3);
    add_background_object(create_thwood4_3168(496, 848), 3);
    add_background_object(create_thwood4_3168(496, 816), 3);
    add_background_object(create_thwood2_3157(0, 816), 3);
    add_background_object(create_thwood2_3157(0, 768), 3);
    add_background_object(create_thwood5_3167(128, 800), 3);
    add_background_object(create_thwood5_3167(128, 832), 3);
    add_background_object(create_thwood2_3157(0, 720), 3);
    add_background_object(create_thwood5_3167(192, 720), 3);
    add_background_object(create_thwood2_3157(0, 672), 3);
    add_background_object(create_thwood5_3167(128, 672), 3);
    add_background_object(create_thwood5_3167(128, 704), 3);
    add_background_object(create_thwood2_3157(512, 768), 3);
    add_background_object(create_thwood2_3157(512, 720), 3);
    add_background_object(create_thwood4_3168(496, 784), 3);
    add_background_object(create_thwood4_3168(496, 752), 3);
    add_background_object(create_thwood4_3168(496, 720), 3);
    add_background_object(create_thwood2_3157(512, 672), 3);
    add_background_object(create_thwood4_3168(496, 688), 3);
    add_background_object(create_thwood2_3157(512, 624), 3);
    add_background_object(create_thwood4_3168(496, 656), 3);
    add_background_object(create_thwood4_3168(496, 624), 3);
    add_background_object(create_thwood2_3157(0, 624), 3);
    add_background_object(create_thwood2_3157(0, 576), 3);
    add_background_object(create_thwood5_3167(128, 608), 3);
    add_background_object(create_thwood5_3167(128, 640), 3);
    add_background_object(create_thwood5_3167(128, 576), 3);
    add_background_object(create_thwood2_3157(0, 528), 3);
    add_background_object(create_thwood5_3167(128, 544), 3);
    add_background_object(create_thwood2_3157(0, 480), 3);
    add_background_object(create_thwood5_3167(128, 480), 3);
    add_background_object(create_thwood5_3167(128, 512), 3);
    add_background_object(create_thwood2_3157(512, 576), 3);
    add_background_object(create_thwood2_3157(512, 528), 3);
    add_background_object(create_thwood4_3168(496, 592), 3);
    add_background_object(create_thwood4_3168(496, 560), 3);
    add_background_object(create_thwood4_3168(496, 544), 3);
    add_background_object(create_thwood2_3157(480, 480), 3);
    add_background_object(create_thwood4_3168(464, 496), 3);
    add_background_object(create_thwood2_3157(480, 432), 3);
    add_background_object(create_thwood4_3168(464, 464), 3);
    add_background_object(create_thwood4_3168(464, 432), 3);
    add_background_object(create_thwood2_3157(0, 432), 3);
    add_background_object(create_thwood2_3157(0, 384), 3);
    add_background_object(create_thwood5_3167(128, 416), 3);
    add_background_object(create_thwood5_3167(128, 448), 3);
    add_background_object(create_thwood2_3157(0, 336), 3);
    add_background_object(create_thwood2_3157(0, 288), 3);
    add_background_object(create_thwood2_3157(480, 384), 3);
    add_background_object(create_thwood2_3157(480, 336), 3);
    add_background_object(create_thwood4_3168(464, 400), 3);
    add_background_object(create_thwood4_3168(464, 368), 3);
    add_background_object(create_thwood4_3168(464, 336), 3);
    add_background_object(create_thwood2_3157(512, 288), 3);
    add_background_object(create_thwood4_3168(496, 304), 3);
    add_background_object(create_thwood2_3157(512, 240), 3);
    add_background_object(create_thwood4_3168(496, 272), 3);
    add_background_object(create_thstone3_3113(344, 832), 3);
    add_background_object(create_thstone4_3109(312, 832), 3);
    add_background_object(create_thstone3_3113(344, 768), 3);
    add_background_object(create_thstone4_3109(312, 768), 3);
    add_background_object(create_thstone3_3113(344, 704), 3);
    add_background_object(create_thstone4_3109(312, 704), 3);
    add_background_object(create_thstone3_3113(344, 640), 3);
    add_background_object(create_thstone4_3109(312, 640), 3);
    add_background_object(create_thstone3_3113(344, 576), 3);
    add_background_object(create_thstone4_3109(312, 576), 3);
    add_background_object(create_thstone10_3169(312, 544), 3);
    add_background_object(create_thwood2_3157(432, 864), 3);
    add_background_object(create_thwood4_3168(416, 864), 3);
    add_background_object(create_thwood4_3168(416, 896), 3);
    add_background_object(create_thwood2_3157(64, 720), 3);
    add_background_object(create_thwood5_3167(192, 752), 3);
    add_background_object(create_thwood2_3157(224, 336), 3);
    add_background_object(create_thwood5_3167(352, 368), 3);
    add_background_object(create_thwood2_3157(416, 2016), 3);
    add_background_object(create_thwood4_3168(400, 2016), 3);
    add_background_object(create_thwood4_3168(400, 2048), 3);
    add_background_object(create_thwood4_3168(464, 1408), 3);
    add_background_object(create_thwood5_3167(480, 1408), 3);
    add_background_object(create_thwood2_3157(512, 16), 3);
    add_background_object(create_thwood4_3168(496, 208), 3);
    add_background_object(create_thwood4_3168(496, 48), 3);
    add_background_object(create_thwood5_3167(128, 48), 3);
    add_background_object(create_thwood5_3167(128, 16), 3);
    add_background_object(create_thwood3_3160(32, -16), 3);
    add_background_object(create_thwood3_3160(416, -16), 3);
    add_background_object(create_thwood3_3160(288, -16), 3);
    add_background_object(create_thwood4_3168(496, 192), 3);
    add_background_object(create_thwood2_3157(512, 192), 3);
    add_background_object(create_thwood5_3167(128, 304), 3);
    add_background_object(create_thwood3_3160(128, 368), 3);
    add_background_object(create_thwood2_3157(128, 336), 3);
    add_background_object(create_thwood4_3168(496, 16), 3);
    add_background_object(create_thwood3_3160(512, 64), 3);
    add_background_object(create_thwood3_3160(640, 64), 3);
    add_background_object(create_thwood3_3160(768, -16), 3);
    add_background_object(create_thwood3_3160(768, 64), 3);
    add_background_object(create_thwood4_3168(464, 512), 3);
    add_background_object(create_thwood2_3157(608, 336), 3);
    add_background_object(create_thwood2_3157(608, 480), 3);
    add_background_object(create_thwood2_3157(608, 432), 3);
    add_background_object(create_thwood2_3157(608, 384), 3);
    add_background_object(create_thwood4_3168(496, 64), 3);
    add_background_object(create_thwood2_3157(640, 16), 3);
    add_background_object(create_thwood2_3157(768, 16), 3);
    add_background_object(create_thwood5_3167(640, 192), 3);
    add_background_object(create_thwood5_3167(640, 224), 3);
    add_background_object(create_thwood5_3167(640, 256), 3);
    add_background_object(create_thwood5_3167(640, 288), 3);
    add_background_object(create_thwood5_3167(640, 304), 3);
    add_background_object(create_thwood5_3167(736, 336), 3);
    add_background_object(create_thwood5_3167(736, 368), 3);
    add_background_object(create_thwood5_3167(736, 400), 3);
    add_background_object(create_thwood5_3167(736, 432), 3);
    add_background_object(create_thwood5_3167(736, 464), 3);
    add_background_object(create_thwood5_3167(736, 496), 3);
    add_background_object(create_rydiagonalpipe2_3112(768, 320), 3);
    add_background_object(create_rydiagonalpipe2_3112(832, 384), 3);
    add_background_object(create_rydiagonalpipe2_3112(896, 448), 3);
    add_background_object(create_rydiagonalpipe2_3112(960, 512), 3);
    add_background_object(create_rydiagonalpipe2_3112(1024, 576), 3);
    add_background_object(create_rydiagonalpipe2_3112(1088, 640), 3);
    add_background_object(create_rydiagonalpipe2_3112(1152, 704), 3);
    add_background_object(create_rydiagonalpipe2_3112(1216, 768), 3);
    add_background_object(create_rydiagonalpipe2_3112(1280, 832), 3);
    add_background_object(create_rydiagonalpipe2_3112(1344, 896), 3);
    add_background_object(create_rydiagonalpipe2_3112(1408, 960), 3);
    add_background_object(create_rydiagonalpipe2_3112(1472, 1024), 3);
    add_background_object(create_thstone4_3109(1536, 1120), 3);
    add_background_object(create_thstone4_3109(1536, 1184), 3);
    add_background_object(create_thstone8_3121(1536, 1088), 3);
    add_background_object(create_thstone2_3115(1568, 1088), 3);
    add_background_object(create_thstone2_3115(1632, 1088), 3);
    add_background_object(create_thstone11_3108(1568, 1120), 3);
    add_background_object(create_thstone2_3115(1696, 1088), 3);
    add_background_object(create_thstone2_3115(1760, 1088), 3);
    add_background_object(create_thstone11_3108(1696, 1120), 3);
    add_background_object(create_thstone2_3115(1824, 1088), 3);
    add_background_object(create_thstone2_3115(1888, 1088), 3);
    add_background_object(create_thstone11_3108(1824, 1120), 3);
    add_background_object(create_thwood2_3157(640, 816), 3);
    add_background_object(create_thwood2_3157(640, 768), 3);
    add_background_object(create_thwood2_3157(640, 720), 3);
    add_background_object(create_thwood2_3157(640, 672), 3);
    add_background_object(create_thwood2_3157(640, 624), 3);
    add_background_object(create_thwood2_3157(640, 576), 3);
    add_background_object(create_thwood2_3157(640, 528), 3);
    add_background_object(create_thwood5_3167(768, 528), 3);
    add_background_object(create_thwood5_3167(768, 560), 3);
    add_background_object(create_thwood5_3167(768, 592), 3);
    add_background_object(create_thwood5_3167(768, 624), 3);
    add_background_object(create_thwood5_3167(768, 656), 3);
    add_background_object(create_thwood5_3167(768, 688), 3);
    add_background_object(create_thwood5_3167(768, 720), 3);
    add_background_object(create_thwood5_3167(768, 752), 3);
    add_background_object(create_thwood5_3167(768, 784), 3);
    add_background_object(create_thwood5_3167(768, 816), 3);
    add_background_object(create_thwood2_3157(688, 864), 3);
    add_background_object(create_thwood2_3157(640, 2352), 3);
    add_background_object(create_thwood2_3157(640, 2304), 3);
    add_background_object(create_thwood2_3157(640, 2256), 3);
    add_background_object(create_thwood2_3157(640, 2208), 3);
    add_background_object(create_thwood2_3157(640, 2160), 3);
    add_background_object(create_thwood2_3157(640, 2112), 3);
    add_background_object(create_thwood2_3157(640, 2064), 3);
    add_background_object(create_thwood2_3157(672, 2016), 3);
    add_background_object(create_thwood2_3157(640, 1968), 3);
    add_background_object(create_thwood2_3157(640, 1920), 3);
    add_background_object(create_thwood2_3157(640, 1872), 3);
    add_background_object(create_thwood2_3157(640, 1824), 3);
    add_background_object(create_thwood2_3157(640, 1776), 3);
    add_background_object(create_thwood2_3157(640, 1728), 3);
    add_background_object(create_thwood2_3157(640, 1680), 3);
    add_background_object(create_thwood2_3157(640, 1632), 3);
    add_background_object(create_thwood2_3157(640, 1584), 3);
    add_background_object(create_thwood2_3157(640, 1536), 3);
    add_background_object(create_thwood2_3157(640, 1488), 3);
    add_background_object(create_thwood2_3157(640, 1440), 3);
    add_background_object(create_thwood2_3157(640, 1392), 3);
    add_background_object(create_thwood2_3157(640, 1344), 3);
    add_background_object(create_thwood2_3157(640, 1296), 3);
    add_background_object(create_thwood2_3157(640, 1248), 3);
    add_background_object(create_thwood2_3157(640, 1200), 3);
    add_background_object(create_thwood2_3157(640, 1152), 3);
    add_background_object(create_thwood2_3157(640, 1104), 3);
    add_background_object(create_thwood2_3157(640, 1056), 3);
    add_background_object(create_thwood2_3157(640, 1008), 3);
    add_background_object(create_thwood2_3157(640, 960), 3);
    add_background_object(create_thwood2_3157(640, 912), 3);
    add_background_object(create_thwood2_3157(768, 2352), 3);
    add_background_object(create_thwood2_3157(768, 2304), 3);
    add_background_object(create_thwood2_3157(768, 2256), 3);
    add_background_object(create_thwood2_3157(768, 2208), 3);
    add_background_object(create_thwood2_3157(768, 2160), 3);
    add_background_object(create_thwood2_3157(768, 2112), 3);
    add_background_object(create_thwood2_3157(768, 2064), 3);
    add_background_object(create_thwood2_3157(768, 2016), 3);
    add_background_object(create_thwood2_3157(768, 1968), 3);
    add_background_object(create_thwood2_3157(768, 1920), 3);
    add_background_object(create_thwood2_3157(768, 1872), 3);
    add_background_object(create_thwood2_3157(768, 1824), 3);
    add_background_object(create_thwood2_3157(768, 1776), 3);
    add_background_object(create_thwood2_3157(768, 1728), 3);
    add_background_object(create_thwood2_3157(768, 1680), 3);
    add_background_object(create_thwood2_3157(768, 1632), 3);
    add_background_object(create_thwood2_3157(768, 1584), 3);
    add_background_object(create_thwood2_3157(768, 1536), 3);
    add_background_object(create_thwood2_3157(768, 1488), 3);
    add_background_object(create_thwood2_3157(768, 1440), 3);
    add_background_object(create_thwood2_3157(768, 1392), 3);
    add_background_object(create_thwood2_3157(768, 1344), 3);
    add_background_object(create_thwood2_3157(768, 1296), 3);
    add_background_object(create_thwood2_3157(768, 1248), 3);
    add_background_object(create_thwood2_3157(768, 1200), 3);
    add_background_object(create_thwood2_3157(768, 1152), 3);
    add_background_object(create_thwood2_3157(768, 1104), 3);
    add_background_object(create_thwood2_3157(768, 1056), 3);
    add_background_object(create_thwood2_3157(768, 1008), 3);
    add_background_object(create_thwood2_3157(768, 960), 3);
    add_background_object(create_thwood2_3157(768, 912), 3);
    add_background_object(create_thwood5_3167(768, 832), 3);
    add_background_object(create_thwood5_3167(816, 864), 3);
    add_background_object(create_thwood5_3167(816, 880), 3);
    add_background_object(create_thwood5_3167(896, 912), 3);
    add_background_object(create_thwood5_3167(896, 944), 3);
    add_background_object(create_thwood5_3167(896, 976), 3);
    add_background_object(create_thwood5_3167(896, 1008), 3);
    add_background_object(create_thwood5_3167(896, 1040), 3);
    add_background_object(create_thwood5_3167(896, 1072), 3);
    add_background_object(create_thwood5_3167(896, 1104), 3);
    add_background_object(create_thwood5_3167(896, 1136), 3);
    add_background_object(create_thwood5_3167(896, 1168), 3);
    add_background_object(create_thwood5_3167(896, 1200), 3);
    add_background_object(create_thwood5_3167(896, 1232), 3);
    add_background_object(create_thwood5_3167(896, 1264), 3);
    add_background_object(create_thwood5_3167(896, 1296), 3);
    add_background_object(create_thwood5_3167(896, 1328), 3);
    add_background_object(create_thwood5_3167(896, 1360), 3);
    add_background_object(create_thwood5_3167(896, 1392), 3);
    add_background_object(create_thwood5_3167(896, 1424), 3);
    add_background_object(create_thwood5_3167(896, 1456), 3);
    add_background_object(create_thwood5_3167(896, 1488), 3);
    add_background_object(create_thwood5_3167(896, 1520), 3);
    add_background_object(create_thwood5_3167(896, 1552), 3);
    add_background_object(create_thwood5_3167(896, 1584), 3);
    add_background_object(create_thwood5_3167(896, 1616), 3);
    add_background_object(create_thwood5_3167(896, 1648), 3);
    add_background_object(create_thwood5_3167(896, 1680), 3);
    add_background_object(create_thwood5_3167(896, 1712), 3);
    add_background_object(create_thwood5_3167(896, 1744), 3);
    add_background_object(create_thwood5_3167(896, 1776), 3);
    add_background_object(create_thwood5_3167(896, 1808), 3);
    add_background_object(create_thwood5_3167(896, 1840), 3);
    add_background_object(create_thwood5_3167(896, 1872), 3);
    add_background_object(create_thwood5_3167(896, 1904), 3);
    add_background_object(create_thwood5_3167(896, 1936), 3);
    add_background_object(create_thwood5_3167(896, 1968), 3);
    add_background_object(create_thwood5_3167(896, 2000), 3);
    add_background_object(create_thwood5_3167(896, 2032), 3);
    add_background_object(create_thwood5_3167(896, 2064), 3);
    add_background_object(create_thwood5_3167(896, 2096), 3);
    add_background_object(create_thwood5_3167(896, 2128), 3);
    add_background_object(create_thwood5_3167(896, 2160), 3);
    add_background_object(create_thwood5_3167(896, 2192), 3);
    add_background_object(create_thwood5_3167(896, 2224), 3);
    add_background_object(create_thwood5_3167(896, 2256), 3);
    add_background_object(create_thwood5_3167(896, 2288), 3);
    add_background_object(create_thwood5_3167(896, 2320), 3);
    add_background_object(create_thwood5_3167(896, 2352), 3);
    add_background_object(create_thwood5_3167(896, 2384), 3);
    add_background_object(create_thstone7_3120(1952, 1088), 3);
    add_background_object(create_thstone3_3113(1952, 1120), 3);
    add_background_object(create_thstone3_3113(1952, 1184), 3);
    add_background_object(create_thstone4_3109(1536, 1248), 3);
    add_background_object(create_thstone4_3109(1536, 1312), 3);
    add_background_object(create_thstone11_3108(1568, 1248), 3);
    add_background_object(create_thstone11_3108(1696, 1248), 3);
    add_background_object(create_thstone11_3108(1824, 1248), 3);
    add_background_object(create_thstone3_3113(1952, 1248), 3);
    add_background_object(create_thstone3_3113(1952, 1312), 3);
    add_background_object(create_thstone4_3109(1984, 1136), 3);
    add_background_object(create_thstone4_3109(1984, 1200), 3);
    add_background_object(create_thstone8_3121(1984, 1104), 3);
    add_background_object(create_thstone2_3115(2016, 1104), 3);
    add_background_object(create_thstone2_3115(2080, 1104), 3);
    add_background_object(create_thstone11_3108(2016, 1136), 3);
    add_background_object(create_thstone4_3109(1984, 1264), 3);
    add_background_object(create_thstone4_3109(1984, 1328), 3);
    add_background_object(create_thstone11_3108(2016, 1264), 3);
    add_background_object(create_thstone7_3120(2144, 1104), 3);
    add_background_object(create_thstone3_3113(2144, 1136), 3);
    add_background_object(create_thstone3_3113(2144, 1200), 3);
    add_background_object(create_thstone3_3113(2144, 1264), 3);
    add_background_object(create_thstone3_3113(2144, 1328), 3);
    add_background_object(create_thstone4_3109(2176, 1040), 3);
    add_background_object(create_thstone4_3109(2176, 1104), 3);
    add_background_object(create_thstone8_3121(2176, 1008), 3);
    add_background_object(create_thstone2_3115(2208, 1008), 3);
    add_background_object(create_thstone2_3115(2272, 1008), 3);
    add_background_object(create_thstone11_3108(2208, 1040), 3);
    add_background_object(create_thstone2_3115(2336, 1008), 3);
    add_background_object(create_thstone2_3115(2400, 1008), 3);
    add_background_object(create_thstone11_3108(2336, 1040), 3);
    add_background_object(create_thstone2_3115(2464, 1008), 3);
    add_background_object(create_thstone2_3115(2528, 1008), 3);
    add_background_object(create_thstone11_3108(2464, 1040), 3);
    add_background_object(create_thstone7_3120(2592, 1008), 3);
    add_background_object(create_thstone3_3113(2592, 1040), 3);
    add_background_object(create_thstone3_3113(2592, 1104), 3);
    add_background_object(create_thstone4_3109(2176, 1168), 3);
    add_background_object(create_thstone4_3109(2176, 1232), 3);
    add_background_object(create_thstone11_3108(2208, 1168), 3);
    add_background_object(create_thstone11_3108(2336, 1168), 3);
    add_background_object(create_thstone11_3108(2464, 1168), 3);
    add_background_object(create_thstone3_3113(2592, 1168), 3);
    add_background_object(create_thstone3_3113(2592, 1232), 3);
    add_background_object(create_thstone4_3109(2176, 1296), 3);
    add_background_object(create_thstone4_3109(2176, 1360), 3);
    add_background_object(create_thstone11_3108(2208, 1296), 3);
    add_background_object(create_thstone11_3108(2336, 1296), 3);
    add_background_object(create_thstone11_3108(2464, 1296), 3);
    add_background_object(create_thstone3_3113(2592, 1296), 3);
    add_background_object(create_thstone3_3113(2592, 1360), 3);
    add_background_object(create_thstone4_3109(2624, 1040), 3);
    add_background_object(create_thstone4_3109(2624, 1104), 3);
    add_background_object(create_thstone8_3121(2624, 1008), 3);
    add_background_object(create_thstone2_3115(2656, 1008), 3);
    add_background_object(create_thstone2_3115(2720, 1008), 3);
    add_background_object(create_thstone11_3108(2656, 1040), 3);
    add_background_object(create_thstone2_3115(2784, 1008), 3);
    add_background_object(create_thstone2_3115(2848, 1008), 3);
    add_background_object(create_thstone11_3108(2784, 1040), 3);
    add_background_object(create_thstone2_3115(2912, 1008), 3);
    add_background_object(create_thstone2_3115(2976, 1008), 3);
    add_background_object(create_thstone11_3108(2912, 1040), 3);
    add_background_object(create_thstone7_3120(3040, 1008), 3);
    add_background_object(create_thstone3_3113(3040, 1040), 3);
    add_background_object(create_thstone3_3113(3040, 1104), 3);
    add_background_object(create_thstone4_3109(2624, 1168), 3);
    add_background_object(create_thstone4_3109(2624, 1232), 3);
    add_background_object(create_thstone11_3108(2656, 1168), 3);
    add_background_object(create_thstone11_3108(2784, 1168), 3);
    add_background_object(create_thstone11_3108(2912, 1168), 3);
    add_background_object(create_thstone3_3113(3040, 1168), 3);
    add_background_object(create_thstone3_3113(3040, 1232), 3);
    add_background_object(create_thstone4_3109(3072, 656), 3);
    add_background_object(create_thstone4_3109(3072, 720), 3);
    add_background_object(create_thstone8_3121(3072, 624), 3);
    add_background_object(create_thstone2_3115(3104, 624), 3);
    add_background_object(create_thstone2_3115(3168, 624), 3);
    add_background_object(create_thstone11_3108(3104, 656), 3);
    add_background_object(create_thstone2_3115(3232, 624), 3);
    add_background_object(create_thstone2_3115(3296, 624), 3);
    add_background_object(create_thstone11_3108(3232, 656), 3);
    add_background_object(create_thstone7_3120(3360, 624), 3);
    add_background_object(create_thstone3_3113(3360, 656), 3);
    add_background_object(create_thstone3_3113(3360, 720), 3);
    add_background_object(create_thstone4_3109(3072, 1040), 3);
    add_background_object(create_thstone4_3109(3072, 1104), 3);
    add_background_object(create_thstone11_3108(3104, 1040), 3);
    add_background_object(create_thstone11_3108(3232, 1040), 3);
    add_background_object(create_thstone3_3113(3360, 1040), 3);
    add_background_object(create_thstone3_3113(3360, 1104), 3);
    add_background_object(create_thstone4_3109(3072, 1168), 3);
    add_background_object(create_thstone4_3109(3072, 1232), 3);
    add_background_object(create_thstone11_3108(3104, 1168), 3);
    add_background_object(create_thstone11_3108(3232, 1168), 3);
    add_background_object(create_thstone3_3113(3360, 1168), 3);
    add_background_object(create_thstone3_3113(3360, 1232), 3);
    add_background_object(create_thstone4_3109(3072, 912), 3);
    add_background_object(create_thstone4_3109(3072, 976), 3);
    add_background_object(create_thstone11_3108(3104, 912), 3);
    add_background_object(create_thstone11_3108(3232, 912), 3);
    add_background_object(create_thstone3_3113(3360, 912), 3);
    add_background_object(create_thstone3_3113(3360, 976), 3);
    add_background_object(create_thstone4_3109(3072, 784), 3);
    add_background_object(create_thstone4_3109(3072, 848), 3);
    add_background_object(create_thstone11_3108(3104, 784), 3);
    add_background_object(create_thstone11_3108(3232, 784), 3);
    add_background_object(create_thstone3_3113(3360, 784), 3);
    add_background_object(create_thstone3_3113(3360, 848), 3);
    add_background_object(create_thwood2_3157(3072, 576), 3);
    add_background_object(create_thwood3_3160(2944, 608), 3);
    add_background_object(create_thwood2_3157(2944, 576), 3);
    add_background_object(create_thwood3_3160(2816, 608), 3);
    add_background_object(create_thwood2_3157(2816, 576), 3);
    add_background_object(create_thwood3_3160(2688, 608), 3);
    add_background_object(create_thwood2_3157(2688, 576), 3);
    add_background_object(create_thwood4_3168(2672, 576), 3);
    add_background_object(create_thwood4_3168(2672, 608), 3);
    add_background_object(create_thwood2_3157(3200, 576), 3);
    add_background_object(create_thhandlebar_3171(2136, 728), 3);
    add_background_object(create_thhandlebar_3171(2224, 728), 3);
    add_background_object(create_thhandlebar_3171(2312, 728), 3);
    add_background_object(create_thwood3_3160(2120, 696), 3);
    add_background_object(create_thwood2_3157(2120, 664), 3);
    add_background_object(create_thwood4_3168(2104, 664), 3);
    add_background_object(create_thwood4_3168(2104, 696), 3);
    add_background_object(create_thwood3_3160(2248, 696), 3);
    add_background_object(create_thwood2_3157(2248, 664), 3);
    add_background_object(create_thwood5_3167(2376, 696), 3);
    add_background_object(create_thwood5_3167(2376, 664), 3);
    add_background_object(create_thtire1_3159(2112, 1072), 3);
    add_background_object(create_thtire1_3159(2112, 1056), 3);
    add_background_object(create_thtire1_3159(2280, 632), 3);
    add_background_object(create_thtire1_3159(2216, 632), 3);
    add_background_object(create_thtire1_3159(2216, 600), 3);
    add_background_object(create_thtire1_3159(2152, 632), 3);
    add_background_object(create_thtire1_3159(2816, 544), 3);
    add_background_object(create_thtire1_3159(2880, 544), 3);
    add_background_object(create_thtire1_3159(2880, 512), 3);
    add_background_object(create_thtire1_3159(2944, 544), 3);
    add_background_object(create_thtire1_3159(2944, 512), 3);
    add_background_object(create_thtire1_3159(2944, 480), 3);
    add_background_object(create_thtire1_3159(3008, 544), 3);
    add_background_object(create_thtire1_3159(3008, 512), 3);
    add_background_object(create_thtire1_3159(3008, 480), 3);
    add_background_object(create_thtire1_3159(3008, 448), 3);
    add_background_object(create_thwood2_3157(3328, 576), 3);
    add_background_object(create_thwood2_3157(3712, 576), 3);
    add_background_object(create_thstone4_3109(2672, -64), 3);
    add_background_object(create_thstone4_3109(2672, 0), 3);
    add_background_object(create_thstone11_3108(2704, -64), 3);
    add_background_object(create_thstone4_3109(2672, 64), 3);
    add_background_object(create_thstone4_3109(2672, 128), 3);
    add_background_object(create_thstone11_3108(2704, 64), 3);
    add_background_object(create_thstone4_3109(2672, 192), 3);
    add_background_object(create_thstone4_3109(2672, 256), 3);
    add_background_object(create_thstone11_3108(2704, 192), 3);
    add_background_object(create_thstone6_3118(2672, 320), 3);
    add_background_object(create_thstone1_3114(2704, 320), 3);
    add_background_object(create_thstone1_3114(2768, 320), 3);
    add_background_object(create_thstone11_3108(2832, -64), 3);
    add_background_object(create_thstone11_3108(2832, 64), 3);
    add_background_object(create_thstone11_3108(2832, 192), 3);
    add_background_object(create_thstone1_3114(2832, 320), 3);
    add_background_object(create_thstone1_3114(2896, 320), 3);
    add_background_object(create_thstone11_3108(2960, -64), 3);
    add_background_object(create_thstone11_3108(3088, -64), 3);
    add_background_object(create_thstone11_3108(3216, -64), 3);
    add_background_object(create_thstone11_3108(3344, 192), 3);
    add_background_object(create_thstone1_3114(3344, 320), 3);
    add_background_object(create_thstone1_3114(3408, 320), 3);
    add_background_object(create_thstone11_3108(3344, -64), 3);
    add_background_object(create_thstone11_3108(3472, -64), 3);
    add_background_object(create_thwood5_3167(3840, 576), 3);
    add_background_object(create_thwood5_3167(3840, 608), 3);
    add_background_object(create_thwood3_3160(3584, 608), 3);
    add_background_object(create_thwood2_3157(3584, 576), 3);
    add_background_object(create_thwood3_3160(3456, 608), 3);
    add_background_object(create_thwood2_3157(3456, 576), 3);
    add_background_object(create_thstone11_3108(3600, -64), 3);
    add_background_object(create_thstone11_3108(3728, -64), 3);
    add_background_object(create_thstone11_3108(3856, -64), 3);
    add_background_object(create_thwood3_3160(3760, 800), 3);
    add_background_object(create_thwood2_3157(3760, 768), 3);
    add_background_object(create_thwood3_3160(3632, 800), 3);
    add_background_object(create_thwood2_3157(3632, 768), 3);
    add_background_object(create_thstone3_3113(3984, 0), 3);
    add_background_object(create_thstone3_3113(3984, -64), 3);
    add_background_object(create_thstone11_3108(4048, 0), 3);
    add_background_object(create_thstone4_3109(4016, 0), 3);
    add_background_object(create_thstone4_3109(4016, 64), 3);
    add_background_object(create_thstone11_3108(4048, 320), 3);
    add_background_object(create_thstone4_3109(4016, 352), 3);
    add_background_object(create_thstone11_3108(4048, 704), 3);
    add_background_object(create_thstone4_3109(4016, 736), 3);
    add_background_object(create_thwood3_3160(3888, 800), 3);
    add_background_object(create_thwood2_3157(3888, 768), 3);
    add_background_object(create_thwood3_3160(3504, 800), 3);
    add_background_object(create_thwood2_3157(3504, 768), 3);
    add_background_object(create_thwood4_3168(3488, 768), 3);
    add_background_object(create_thwood4_3168(3488, 800), 3);
    add_background_object(create_thwood3_3160(3776, 992), 3);
    add_background_object(create_thwood2_3157(3776, 960), 3);
    add_background_object(create_thwood5_3167(3904, 960), 3);
    add_background_object(create_thwood5_3167(3904, 992), 3);
    add_background_object(create_thwood3_3160(3648, 992), 3);
    add_background_object(create_thwood2_3157(3648, 960), 3);
    add_background_object(create_thwood3_3160(3392, 992), 3);
    add_background_object(create_thwood2_3157(3392, 960), 3);
    add_background_object(create_thwood3_3160(3520, 992), 3);
    add_background_object(create_thwood2_3157(3520, 960), 3);
    add_background_object(create_thstone11_3108(4176, 320), 3);
    add_background_object(create_thstone11_3108(4176, 704), 3);
    add_background_object(create_thstone11_3108(4048, 832), 3);
    add_background_object(create_thstone4_3109(4016, 800), 3);
    add_background_object(create_thstone4_3109(4016, 864), 3);
    add_background_object(create_thstone11_3108(4176, 832), 3);
    add_background_object(create_thstone11_3108(4048, 1088), 3);
    add_background_object(create_thstone4_3109(4016, 1088), 3);
    add_background_object(create_thstone4_3109(4016, 1152), 3);
    add_background_object(create_thstone11_3108(4176, 1088), 3);
    add_background_object(create_thwood3_3160(3760, 1120), 3);
    add_background_object(create_thwood2_3157(3760, 1088), 3);
    add_background_object(create_thwood3_3160(3632, 1120), 3);
    add_background_object(create_thwood2_3157(3632, 1088), 3);
    add_background_object(create_thwood3_3160(3888, 1120), 3);
    add_background_object(create_thwood2_3157(3888, 1088), 3);
    add_background_object(create_thwood3_3160(3504, 1120), 3);
    add_background_object(create_thwood2_3157(3504, 1088), 3);
    add_background_object(create_thwood4_3168(3488, 1088), 3);
    add_background_object(create_thwood4_3168(3488, 1120), 3);
    add_background_object(create_thstone6_3118(4016, 1216), 3);
    add_background_object(create_thstone1_3114(4048, 1216), 3);
    add_background_object(create_thstone1_3114(4112, 1216), 3);
    add_background_object(create_thstone1_3114(4176, 1216), 3);
    add_background_object(create_thstone1_3114(4240, 1216), 3);
    add_background_object(create_thstone4_3109(2624, 1296), 3);
    add_background_object(create_thstone4_3109(2624, 1360), 3);
    add_background_object(create_thstone11_3108(2656, 1296), 3);
    add_background_object(create_thstone11_3108(2784, 1296), 3);
    add_background_object(create_thstone11_3108(2912, 1296), 3);
    add_background_object(create_thstone3_3113(3040, 1296), 3);
    add_background_object(create_thstone3_3113(3040, 1360), 3);
    add_background_object(create_thstone4_3109(3072, 1296), 3);
    add_background_object(create_thstone4_3109(3072, 1360), 3);
    add_background_object(create_thstone11_3108(3104, 1296), 3);
    add_background_object(create_thstone11_3108(3232, 1296), 3);
    add_background_object(create_thstone3_3113(3360, 1296), 3);
    add_background_object(create_thstone3_3113(3360, 1360), 3);
    add_background_object(create_thstone6_3118(3312, 320), 3);
    add_background_object(create_thstone4_3109(3312, 256), 3);
    add_background_object(create_thstone4_3109(3312, 192), 3);
    add_background_object(create_thstone8_3121(3312, 192), 3);
    add_background_object(create_thstone2_3115(3344, 192), 3);
    add_background_object(create_thwood6_3166(3232, 192), 3);
    add_background_object(create_thwood5_3167(3296, 192), 3);
    add_background_object(create_thwood4_3168(3216, 192), 3);
    add_background_object(create_thstone5_3119(2960, 320), 3);
    add_background_object(create_thstone3_3113(2960, 256), 3);
    add_background_object(create_thstone3_3113(2960, 192), 3);
    add_background_object(create_thstone3_3113(2960, 128), 3);
    add_background_object(create_thstone3_3113(2960, 64), 3);
    add_background_object(create_thstone3_3113(2960, 0), 3);
    add_background_object(create_thstone3_3113(2960, -64), 3);
    add_background_object(create_thstone4_3109(2992, -64), 3);
    add_background_object(create_thstone4_3109(2992, 0), 3);
    add_background_object(create_thstone6_3118(2992, 32), 3);
    add_background_object(create_thstone1_3114(3024, 32), 3);
    add_background_object(create_thstone1_3114(3088, 32), 3);
    add_background_object(create_thstone1_3114(3152, 32), 3);
    add_background_object(create_thstone1_3114(3216, 32), 3);
    add_background_object(create_thstone1_3114(3280, 32), 3);
    add_background_object(create_thstone1_3114(3344, 32), 3);
    add_background_object(create_thstone1_3114(3408, 32), 3);
    add_background_object(create_thstone2_3115(3408, 192), 3);
    add_background_object(create_thwood6_3166(3008, 192), 3);
    add_background_object(create_thwood5_3167(3072, 192), 3);
    add_background_object(create_thwood4_3168(2992, 192), 3);
    add_background_object(create_rydiagonalpipe2_3112(3392, 1160), 3);
    add_background_object(create_rydiagonalpipe2_3112(3456, 1224), 3);
    add_background_object(create_rydiagonalpipe2_3112(3520, 1288), 3);
    add_background_object(create_rydiagonalpipe2_3112(3584, 1352), 3);
    add_background_object(create_rydiagonalpipe2_3112(3648, 1416), 3);
    add_background_object(create_rydiagonalpipe2_3112(3712, 1480), 3);
    add_background_object(create_rydiagonalpipe2_3112(3776, 1544), 3);
    add_background_object(create_thstone8_3121(3840, 1608), 3);
    add_background_object(create_thstone2_3115(3872, 1608), 3);
    add_background_object(create_thstone2_3115(3936, 1608), 3);
    add_background_object(create_thstone4_3109(3840, 1640), 3);
    add_background_object(create_thstone11_3108(3872, 1640), 3);
    add_background_object(create_thstone4_3109(3840, 1704), 3);
    add_background_object(create_thstone2_3115(4000, 1608), 3);
    add_background_object(create_thstone2_3115(4064, 1608), 3);
    add_background_object(create_thstone11_3108(4000, 1640), 3);
    add_background_object(create_thstone2_3115(4128, 1608), 3);
    add_background_object(create_thstone2_3115(4192, 1608), 3);
    add_background_object(create_thstone11_3108(4128, 1640), 3);
    add_background_object(create_thstone4_3109(3072, 1424), 3);
    add_background_object(create_thstone4_3109(3072, 1488), 3);
    add_background_object(create_thstone11_3108(3104, 1424), 3);
    add_background_object(create_thstone11_3108(3232, 1424), 3);
    add_background_object(create_thstone3_3113(3360, 1424), 3);
    add_background_object(create_thstone3_3113(3360, 1488), 3);
    add_background_object(create_thstone4_3109(3072, 1552), 3);
    add_background_object(create_thstone4_3109(3072, 1616), 3);
    add_background_object(create_thstone11_3108(3104, 1552), 3);
    add_background_object(create_thstone11_3108(3232, 1552), 3);
    add_background_object(create_thstone3_3113(3360, 1552), 3);
    add_background_object(create_thstone3_3113(3360, 1616), 3);
    add_background_object(create_thstone5_3119(3440, 320), 3);
    add_background_object(create_thstone7_3120(3440, 192), 3);
    add_background_object(create_thstone3_3113(3440, 224), 3);
    add_background_object(create_thstone3_3113(3440, 256), 3);
    add_background_object(create_thwood3_3160(3488, 320), 3);
    add_background_object(create_thwood2_3157(3488, 288), 3);
    add_background_object(create_thwood3_3160(3616, 320), 3);
    add_background_object(create_thwood2_3157(3616, 288), 3);
    add_background_object(create_thwood3_3160(3744, 320), 3);
    add_background_object(create_thwood2_3157(3744, 288), 3);
    add_background_object(create_thwood3_3160(3872, 320), 3);
    add_background_object(create_thwood2_3157(3872, 288), 3);
    add_background_object(create_thstone5_3119(3984, 32), 3);
    add_background_object(create_thstone1_3114(3472, 32), 3);
    add_background_object(create_thstone1_3114(3536, 32), 3);
    add_background_object(create_thstone1_3114(3600, 32), 3);
    add_background_object(create_thstone1_3114(3664, 32), 3);
    add_background_object(create_thstone1_3114(3728, 32), 3);
    add_background_object(create_thstone1_3114(3792, 32), 3);
    add_background_object(create_thstone1_3114(3856, 32), 3);
    add_background_object(create_thstone1_3114(3920, 32), 3);
    add_background_object(create_thwood4_3168(3472, 288), 3);
    add_background_object(create_thwood4_3168(3472, 320), 3);
    add_background_object(create_thwood5_3167(4000, 288), 3);
    add_background_object(create_thwood5_3167(4000, 320), 3);
    add_background_object(create_thstone11_3108(4176, 960), 3);
    add_background_object(create_thstone4_3109(3840, 1768), 3);
    add_background_object(create_thstone11_3108(3872, 1768), 3);
    add_background_object(create_thstone4_3109(3840, 1832), 3);
    add_background_object(create_thstone11_3108(4000, 1768), 3);
    add_background_object(create_thstone11_3108(4128, 1768), 3);
    add_background_object(create_thstone7_3120(4256, 1608), 3);
    add_background_object(create_thstone3_3113(4256, 1640), 3);
    add_background_object(create_thstone3_3113(4256, 1704), 3);
    add_background_object(create_thstone3_3113(4256, 1768), 3);
    add_background_object(create_thstone3_3113(4256, 1832), 3);
    add_background_object(create_thstone8_3121(4416, 1608), 3);
    add_background_object(create_thstone2_3115(4448, 1608), 3);
    add_background_object(create_thstone2_3115(4512, 1608), 3);
    add_background_object(create_thstone4_3109(4416, 1640), 3);
    add_background_object(create_thstone11_3108(4448, 1640), 3);
    add_background_object(create_thstone4_3109(4416, 1704), 3);
    add_background_object(create_thstone4_3109(4416, 1768), 3);
    add_background_object(create_thstone11_3108(4448, 1768), 3);
    add_background_object(create_thstone4_3109(4416, 1832), 3);
    add_background_object(create_thstone7_3120(4576, 1608), 3);
    add_background_object(create_thstone3_3113(4576, 1640), 3);
    add_background_object(create_thstone3_3113(4576, 1704), 3);
    add_background_object(create_thstone3_3113(4576, 1768), 3);
    add_background_object(create_thstone3_3113(4576, 1832), 3);
    add_background_object(create_thstone8_3121(4736, 1608), 3);
    add_background_object(create_thstone2_3115(5024, 1608), 3);
    add_background_object(create_thstone2_3115(5088, 1608), 3);
    add_background_object(create_thstone4_3109(4736, 1640), 3);
    add_background_object(create_thstone11_3108(5024, 1640), 3);
    add_background_object(create_thstone4_3109(4736, 1704), 3);
    add_background_object(create_thstone4_3109(4736, 1768), 3);
    add_background_object(create_thstone11_3108(5024, 1768), 3);
    add_background_object(create_thstone4_3109(4736, 1832), 3);
    add_background_object(create_thstone7_3120(5152, 1608), 3);
    add_background_object(create_thstone3_3113(5152, 1640), 3);
    add_background_object(create_thstone3_3113(5152, 1704), 3);
    add_background_object(create_thstone3_3113(5152, 1768), 3);
    add_background_object(create_thstone3_3113(5152, 1832), 3);
    add_background_object(create_thstone2_3115(4896, 1608), 3);
    add_background_object(create_thstone2_3115(4960, 1608), 3);
    add_background_object(create_thstone11_3108(4896, 1640), 3);
    add_background_object(create_thstone11_3108(4896, 1768), 3);
    add_background_object(create_thstone2_3115(4768, 1608), 3);
    add_background_object(create_thstone2_3115(4832, 1608), 3);
    add_background_object(create_thstone11_3108(4768, 1640), 3);
    add_background_object(create_thstone11_3108(4768, 1768), 3);
    add_background_object(create_thstone8_3121(5312, 1608), 3);
    add_background_object(create_thstone2_3115(5600, 1608), 3);
    add_background_object(create_thstone2_3115(5664, 1608), 3);
    add_background_object(create_thstone4_3109(5312, 1640), 3);
    add_background_object(create_thstone11_3108(5600, 1640), 3);
    add_background_object(create_thstone4_3109(5312, 1704), 3);
    add_background_object(create_thstone4_3109(5312, 1768), 3);
    add_background_object(create_thstone11_3108(5600, 1768), 3);
    add_background_object(create_thstone4_3109(5312, 1832), 3);
    add_background_object(create_thstone7_3120(5728, 1608), 3);
    add_background_object(create_thstone3_3113(5728, 1640), 3);
    add_background_object(create_thstone3_3113(5728, 1704), 3);
    add_background_object(create_thstone3_3113(5728, 1768), 3);
    add_background_object(create_thstone3_3113(5728, 1832), 3);
    add_background_object(create_thstone2_3115(5472, 1608), 3);
    add_background_object(create_thstone2_3115(5536, 1608), 3);
    add_background_object(create_thstone11_3108(5472, 1640), 3);
    add_background_object(create_thstone11_3108(5472, 1768), 3);
    add_background_object(create_thstone2_3115(5344, 1608), 3);
    add_background_object(create_thstone2_3115(5408, 1608), 3);
    add_background_object(create_thstone11_3108(5344, 1640), 3);
    add_background_object(create_thstone11_3108(5344, 1768), 3);
    add_background_object(create_thrope1_3170(4288, 1608), 3);
    add_background_object(create_thrope1_3170(4608, 1608), 3);
    add_background_object(create_thrope1_3170(5184, 1608), 3);
    add_background_object(create_thstone4_3109(4144, 992), 3);
    add_background_object(create_thstone8_3121(4016, 1088), 3);
    add_background_object(create_thstone2_3115(4048, 1088), 3);
    add_background_object(create_thstone2_3115(4112, 1088), 3);
    add_background_object(create_thstone2_3115(4176, 1088), 3);
    add_background_object(create_thstone2_3115(4240, 1088), 3);
    add_background_object(create_thstone6_3118(4144, 1056), 3);
    add_background_object(create_thstone8_3121(4144, 960), 3);
    add_background_object(create_thstone6_3118(4016, 928), 3);
    add_background_object(create_thstone1_3114(4048, 928), 3);
    add_background_object(create_thstone1_3114(4112, 928), 3);
    add_background_object(create_thstone1_3114(4176, 928), 3);
    add_background_object(create_thstone1_3114(4176, 1056), 3);
    add_background_object(create_thstone2_3115(4176, 960), 3);
    add_background_object(create_thstone1_3114(4240, 928), 3);
    add_background_object(create_thstone1_3114(4240, 1056), 3);
    add_background_object(create_thstone2_3115(4240, 960), 3);
    add_background_object(create_thstone11_3108(4304, 704), 3);
    add_background_object(create_thstone11_3108(4304, 832), 3);
    add_background_object(create_thstone11_3108(4304, 1088), 3);
    add_background_object(create_thstone1_3114(4304, 1216), 3);
    add_background_object(create_thstone1_3114(4368, 1216), 3);
    add_background_object(create_thstone11_3108(4304, 960), 3);
    add_background_object(create_thstone2_3115(4304, 1088), 3);
    add_background_object(create_thstone2_3115(4368, 1088), 3);
    add_background_object(create_thstone1_3114(4304, 928), 3);
    add_background_object(create_thstone1_3114(4304, 1056), 3);
    add_background_object(create_thstone2_3115(4304, 960), 3);
    add_background_object(create_thstone1_3114(4368, 928), 3);
    add_background_object(create_thstone1_3114(4368, 1056), 3);
    add_background_object(create_thstone2_3115(4368, 960), 3);
    add_background_object(create_thstone11_3108(4432, 704), 3);
    add_background_object(create_thstone11_3108(4432, 832), 3);
    add_background_object(create_thstone11_3108(4432, 1088), 3);
    add_background_object(create_thstone1_3114(4432, 1216), 3);
    add_background_object(create_thstone1_3114(4496, 1216), 3);
    add_background_object(create_thstone11_3108(4688, 960), 3);
    add_background_object(create_thstone2_3115(4432, 1088), 3);
    add_background_object(create_thstone2_3115(4496, 1088), 3);
    add_background_object(create_thstone1_3114(4432, 928), 3);
    add_background_object(create_thstone1_3114(4688, 1056), 3);
    add_background_object(create_thstone2_3115(4688, 960), 3);
    add_background_object(create_thstone1_3114(4496, 928), 3);
    add_background_object(create_thstone1_3114(4752, 1056), 3);
    add_background_object(create_thstone2_3115(4752, 960), 3);
    add_background_object(create_thstone11_3108(4560, 704), 3);
    add_background_object(create_thstone11_3108(4560, 832), 3);
    add_background_object(create_thstone11_3108(4560, 1088), 3);
    add_background_object(create_thstone1_3114(4560, 1216), 3);
    add_background_object(create_thstone1_3114(4624, 1216), 3);
    add_background_object(create_thstone11_3108(4816, 960), 3);
    add_background_object(create_thstone2_3115(4560, 1088), 3);
    add_background_object(create_thstone2_3115(4624, 1088), 3);
    add_background_object(create_thstone1_3114(4560, 928), 3);
    add_background_object(create_thstone1_3114(4816, 1056), 3);
    add_background_object(create_thstone2_3115(4816, 960), 3);
    add_background_object(create_thstone1_3114(4624, 928), 3);
    add_background_object(create_thstone1_3114(4880, 1056), 3);
    add_background_object(create_thstone2_3115(4880, 960), 3);
    add_background_object(create_thwood3_3160(2128, 400), 3);
    add_background_object(create_thwood2_3157(2128, 368), 3);
    add_background_object(create_thwood4_3168(2112, 368), 3);
    add_background_object(create_thwood4_3168(2112, 400), 3);
    add_background_object(create_thwood3_3160(2256, 400), 3);
    add_background_object(create_thwood2_3157(2256, 368), 3);
    add_background_object(create_thwood5_3167(2384, 400), 3);
    add_background_object(create_thwood5_3167(2384, 368), 3);
    add_background_object(create_thstone4_3109(2112, 208), 3);
    add_background_object(create_thstone4_3109(2112, 272), 3);
    add_background_object(create_thstone11_3108(2144, 208), 3);
    add_background_object(create_thstone6_3118(2112, 336), 3);
    add_background_object(create_thstone1_3114(2144, 336), 3);
    add_background_object(create_thstone1_3114(2208, 336), 3);
    add_background_object(create_thstone11_3108(2272, 208), 3);
    add_background_object(create_thstone1_3114(2272, 336), 3);
    add_background_object(create_thstone1_3114(2336, 336), 3);
    add_background_object(create_thstone5_3119(2400, 336), 3);
    add_background_object(create_thstone3_3113(2400, 272), 3);
    add_background_object(create_thstone3_3113(2400, 208), 3);
    add_background_object(create_thstone4_3109(2112, 80), 3);
    add_background_object(create_thstone4_3109(2112, 144), 3);
    add_background_object(create_thstone11_3108(2144, 80), 3);
    add_background_object(create_thstone11_3108(2272, 80), 3);
    add_background_object(create_thstone3_3113(2400, 144), 3);
    add_background_object(create_thstone3_3113(2400, 80), 3);
    add_background_object(create_thstone4_3109(2112, -48), 3);
    add_background_object(create_thstone4_3109(2112, 16), 3);
    add_background_object(create_thstone11_3108(2144, -48), 3);
    add_background_object(create_thstone11_3108(2272, -48), 3);
    add_background_object(create_thstone3_3113(2400, 16), 3);
    add_background_object(create_thstone3_3113(2400, -48), 3);
    add_background_object(create_thtire1_3159(3568, 256), 3);
    add_background_object(create_thtire1_3159(3568, 224), 3);
    add_background_object(create_thtire1_3159(3568, 192), 3);
    add_background_object(create_thtire1_3159(3632, 256), 3);
    add_background_object(create_thtire1_3159(3696, 256), 3);
    add_background_object(create_thtire1_3159(3824, 256), 3);
    add_background_object(create_thtire1_3159(3824, 224), 3);
    add_background_object(create_thstone6_3118(4016, 128), 3);
    add_background_object(create_thstone1_3114(4048, 128), 3);
    add_background_object(create_thstone1_3114(4112, 128), 3);
    add_background_object(create_thstone8_3121(4016, 320), 3);
    add_background_object(create_thstone2_3115(4048, 320), 3);
    add_background_object(create_thstone2_3115(4112, 320), 3);
    add_background_object(create_thstone11_3108(4176, 0), 3);
    add_background_object(create_thstone1_3114(4176, 128), 3);
    add_background_object(create_thstone1_3114(4240, 128), 3);
    add_background_object(create_thstone2_3115(4176, 320), 3);
    add_background_object(create_thstone2_3115(4240, 320), 3);
    add_background_object(create_thtire1_3159(4272, 288), 3);
    add_background_object(create_thtire1_3159(4272, 256), 3);
    add_background_object(create_thstone7_3120(4304, 320), 3);
    add_background_object(create_thstone3_3113(4304, 352), 3);
    add_background_object(create_thstone5_3119(4304, 416), 3);
    add_background_object(create_thstone6_3118(4016, 416), 3);
    add_background_object(create_thstone1_3114(4048, 416), 3);
    add_background_object(create_thstone1_3114(4112, 416), 3);
    add_background_object(create_thstone1_3114(4176, 416), 3);
    add_background_object(create_thstone1_3114(4240, 416), 3);
    add_background_object(create_thstone8_3121(4016, 448), 3);
    add_background_object(create_thstone2_3115(4048, 448), 3);
    add_background_object(create_thstone2_3115(4112, 448), 3);
    add_background_object(create_thstone2_3115(4176, 448), 3);
    add_background_object(create_thstone2_3115(4240, 448), 3);
    add_background_object(create_thstone2_3115(4304, 448), 3);
    add_background_object(create_thstone2_3115(4368, 448), 3);
    add_background_object(create_thstone11_3108(4304, 0), 3);
    add_background_object(create_thstone1_3114(4304, 128), 3);
    add_background_object(create_thstone1_3114(4368, 128), 3);
    add_background_object(create_thstone3_3113(4432, 64), 3);
    add_background_object(create_thstone5_3119(4432, 128), 3);
    add_background_object(create_thstone3_3113(4432, 0), 3);
    add_background_object(create_thstone11_3108(4496, 64), 3);
    add_background_object(create_thstone4_3109(4464, 64), 3);
    add_background_object(create_thstone4_3109(4464, 128), 3);
    add_background_object(create_thstone6_3118(4464, 192), 3);
    add_background_object(create_thstone1_3114(4496, 192), 3);
    add_background_object(create_thstone1_3114(4560, 192), 3);
    add_background_object(create_thstone11_3108(4496, -64), 3);
    add_background_object(create_thstone4_3109(4464, -64), 3);
    add_background_object(create_thstone4_3109(4464, 0), 3);
    add_background_object(create_thtire1_3159(4336, 352), 3);
    add_background_object(create_thtire1_3159(4336, 384), 3);
    add_background_object(create_thtire1_3159(4336, 416), 3);
    add_background_object(create_thwood5_3167(4384, 320), 3);
    add_background_object(create_thstone2_3115(4432, 448), 3);
    add_background_object(create_thstone2_3115(4496, 448), 3);
    add_background_object(create_thstone2_3115(4560, 448), 3);
    add_background_object(create_thstone2_3115(4624, 448), 3);
    add_background_object(create_signwarning_1044(4368, 256), 3);
    add_background_object(create_thstone11_3108(4624, 64), 3);
    add_background_object(create_thstone1_3114(4624, 192), 3);
    add_background_object(create_thstone1_3114(4688, 192), 3);
    add_background_object(create_thstone11_3108(4624, -64), 3);
    add_background_object(create_thstone7_3120(4688, 448), 3);
    add_background_object(create_thstone11_3108(4752, 64), 3);
    add_background_object(create_thstone1_3114(4752, 192), 3);
    add_background_object(create_thstone1_3114(4816, 192), 3);
    add_background_object(create_thstone11_3108(4752, -64), 3);
    add_background_object(create_thstone3_3113(4880, 128), 3);
    add_background_object(create_thstone5_3119(4880, 192), 3);
    add_background_object(create_thstone3_3113(4880, 64), 3);
    add_background_object(create_thstone3_3113(4880, 0), 3);
    add_background_object(create_thstone3_3113(4880, -64), 3);
    add_background_object(create_thstone11_3108(4944, 128), 3);
    add_background_object(create_thstone4_3109(4912, 128), 3);
    add_background_object(create_thstone4_3109(4912, 192), 3);
    add_background_object(create_thstone11_3108(4944, 0), 3);
    add_background_object(create_thstone4_3109(4912, 0), 3);
    add_background_object(create_thstone4_3109(4912, 64), 3);
    add_background_object(create_thstone11_3108(5072, 128), 3);
    add_background_object(create_thstone11_3108(5072, 0), 3);
    add_background_object(create_thstone11_3108(4944, 384), 3);
    add_background_object(create_thstone4_3109(4912, 384), 3);
    add_background_object(create_thstone4_3109(4912, 448), 3);
    add_background_object(create_thstone11_3108(4944, 256), 3);
    add_background_object(create_thstone4_3109(4912, 256), 3);
    add_background_object(create_thstone4_3109(4912, 320), 3);
    add_background_object(create_thstone11_3108(5072, 384), 3);
    add_background_object(create_thstone11_3108(5072, 256), 3);
    add_background_object(create_thstone11_3108(4944, 512), 3);
    add_background_object(create_thstone4_3109(4912, 512), 3);
    add_background_object(create_thstone4_3109(4912, 576), 3);
    add_background_object(create_thstone11_3108(5072, 512), 3);
    add_background_object(create_thstone11_3108(4944, 640), 3);
    add_background_object(create_thstone4_3109(4912, 640), 3);
    add_background_object(create_thstone4_3109(4912, 704), 3);
    add_background_object(create_thstone11_3108(5072, 640), 3);
    add_background_object(create_thstone3_3113(4688, 736), 3);
    add_background_object(create_thstone3_3113(4688, 800), 3);
    add_background_object(create_thstone3_3113(4688, 864), 3);
    add_background_object(create_thstone5_3119(4688, 928), 3);
    add_background_object(create_thstone5_3119(4688, 480), 3);
    add_background_object(create_thstone6_3118(4016, 480), 3);
    add_background_object(create_thstone1_3114(4048, 480), 3);
    add_background_object(create_thstone1_3114(4112, 480), 3);
    add_background_object(create_thstone1_3114(4176, 480), 3);
    add_background_object(create_thstone1_3114(4240, 480), 3);
    add_background_object(create_thstone1_3114(4304, 480), 3);
    add_background_object(create_thstone1_3114(4368, 480), 3);
    add_background_object(create_thstone1_3114(4432, 480), 3);
    add_background_object(create_thstone1_3114(4496, 480), 3);
    add_background_object(create_thstone1_3114(4560, 480), 3);
    add_background_object(create_thstone1_3114(4624, 480), 3);
    add_background_object(create_thstone7_3120(4688, 672), 3);
    add_background_object(create_thstone3_3113(4688, 704), 3);
    add_background_object(create_thstone4_3109(4016, 704), 3);
    add_background_object(create_thstone8_3121(4016, 672), 3);
    add_background_object(create_thstone2_3115(4048, 672), 3);
    add_background_object(create_thstone2_3115(4112, 672), 3);
    add_background_object(create_thstone2_3115(4176, 672), 3);
    add_background_object(create_thstone2_3115(4240, 672), 3);
    add_background_object(create_thstone2_3115(4304, 672), 3);
    add_background_object(create_thstone2_3115(4368, 672), 3);
    add_background_object(create_thstone2_3115(4432, 672), 3);
    add_background_object(create_thstone2_3115(4496, 672), 3);
    add_background_object(create_thstone2_3115(4560, 672), 3);
    add_background_object(create_thstone2_3115(4624, 672), 3);
    add_background_object(create_thbackbarrel_3152(4568, 592), 3);
    add_background_object(create_thbackbarrel_3152(4472, 592), 3);
    add_background_object(create_thbackbarrel_3152(4520, 592), 3);
    add_background_object(create_thbackbarrel_3152(4288, 592), 3);
    add_background_object(create_thbackbarrel_3152(4216, 592), 3);
    add_background_object(create_thbackbarrel_3152(4136, 592), 3);
    add_background_object(create_thbackbarrel_3152(4176, 592), 3);
    add_background_object(create_thstone4_3109(4016, 544), 3);
    add_background_object(create_thstone8_3121(4016, 512), 3);
    add_background_object(create_thstone4_3109(4016, 608), 3);
    add_background_object(create_thstone6_3118(4016, 640), 3);
    add_background_object(create_thstone1_3114(4048, 640), 3);
    add_background_object(create_thstone2_3115(4048, 512), 3);
    add_background_object(create_thstone9_3116(4048, 544), 3);
    add_background_object(create_thstone9_3116(4048, 576), 3);
    add_background_object(create_thstone7_3120(4112, 512), 3);
    add_background_object(create_thstone3_3113(4112, 544), 3);
    add_background_object(create_thstone3_3113(4112, 608), 3);
    add_background_object(create_thstone5_3119(4112, 640), 3);
    add_background_object(create_thstone7_3120(4944, 960), 3);
    add_background_object(create_thstone3_3113(4944, 992), 3);
    add_background_object(create_thstone5_3119(4944, 1056), 3);
    add_background_object(create_thstone7_3120(4688, 1088), 3);
    add_background_object(create_thstone3_3113(4688, 1120), 3);
    add_background_object(create_thstone3_3113(4688, 1184), 3);
    add_background_object(create_thstone5_3119(4688, 1216), 3);
    add_background_object(create_thstone6_3118(4912, 768), 3);
    add_background_object(create_thstone1_3114(4944, 768), 3);
    add_background_object(create_thstone1_3114(5008, 768), 3);
    add_background_object(create_thstone1_3114(5072, 768), 3);
    add_background_object(create_thstone1_3114(5136, 768), 3);
    add_background_object(create_thhandlebar_3171(2752, 640), 3);
    add_background_object(create_thhandlebar_3171(2848, 640), 3);
    add_background_object(create_thhandlebar_3171(2944, 640), 3);
    add_background_object(create_thstone8_3121(5920, 1544), 3);
    add_background_object(create_thstone2_3115(6208, 1544), 3);
    add_background_object(create_thstone2_3115(6272, 1544), 3);
    add_background_object(create_thstone4_3109(5920, 1576), 3);
    add_background_object(create_thstone11_3108(6208, 1576), 3);
    add_background_object(create_thstone4_3109(5920, 1640), 3);
    add_background_object(create_thstone4_3109(5920, 1704), 3);
    add_background_object(create_thstone11_3108(6208, 1704), 3);
    add_background_object(create_thstone4_3109(5920, 1768), 3);
    add_background_object(create_thstone7_3120(6336, 1544), 3);
    add_background_object(create_thstone3_3113(6336, 1576), 3);
    add_background_object(create_thstone3_3113(6336, 1640), 3);
    add_background_object(create_thstone3_3113(6336, 1704), 3);
    add_background_object(create_thstone3_3113(6336, 1768), 3);
    add_background_object(create_thstone2_3115(6080, 1544), 3);
    add_background_object(create_thstone2_3115(6144, 1544), 3);
    add_background_object(create_thstone11_3108(6080, 1576), 3);
    add_background_object(create_thstone11_3108(6080, 1704), 3);
    add_background_object(create_thstone2_3115(5952, 1544), 3);
    add_background_object(create_thstone2_3115(6016, 1544), 3);
    add_background_object(create_thstone11_3108(5952, 1576), 3);
    add_background_object(create_thstone11_3108(5952, 1704), 3);
    add_background_object(create_thstone4_3109(5920, 1832), 3);
    add_background_object(create_thstone11_3108(6208, 1832), 3);
    add_background_object(create_thstone4_3109(5920, 1896), 3);
    add_background_object(create_thstone3_3113(6336, 1832), 3);
    add_background_object(create_thstone3_3113(6336, 1896), 3);
    add_background_object(create_thstone11_3108(6080, 1832), 3);
    add_background_object(create_thstone11_3108(5952, 1832), 3);
    add_background_object(create_thstone8_3121(5760, 1624), 3);
    add_background_object(create_thstone4_3109(5760, 1656), 3);
    add_background_object(create_thstone4_3109(5760, 1720), 3);
    add_background_object(create_thstone2_3115(5792, 1624), 3);
    add_background_object(create_thstone2_3115(5856, 1624), 3);
    add_background_object(create_thstone11_3108(5792, 1656), 3);
    add_background_object(create_thstone7_3120(5888, 1624), 3);
    add_background_object(create_thstone3_3113(5888, 1656), 3);
    add_background_object(create_thstone3_3113(5888, 1720), 3);
    add_background_object(create_thstone4_3109(5760, 1784), 3);
    add_background_object(create_thstone4_3109(5760, 1848), 3);
    add_background_object(create_thstone11_3108(5792, 1784), 3);
    add_background_object(create_thstone3_3113(5888, 1784), 3);
    add_background_object(create_thstone3_3113(5888, 1848), 3);
    add_background_object(create_thtotemback_3110(5976, 1512), 3);
    add_background_object(create_thtotemback_3110(5976, 1480), 3);
    add_background_object(create_thtotemback_3110(6032, 1512), 3);
    add_background_object(create_thtotemback_3110(6032, 1480), 3);
    add_background_object(create_thtotemback_3110(6088, 1512), 3);
    add_background_object(create_thtotemback_3110(6088, 1480), 3);
    add_background_object(create_thtotemback_3110(6144, 1512), 3);
    add_background_object(create_thtotemback_3110(6144, 1480), 3);
    add_background_object(create_thtotemback_3110(6200, 1512), 3);
    add_background_object(create_thtotemback_3110(6200, 1480), 3);
    add_background_object(create_thtotemback_3110(6256, 1512), 3);
    add_background_object(create_thtotemback_3110(6256, 1480), 3);
    add_background_object(create_thtotemback_3110(6312, 1512), 3);
    add_background_object(create_thtotemback_3110(6312, 1480), 3);
    add_background_object(create_thstone8_3121(6368, 1480), 3);
    add_background_object(create_thstone2_3115(6688, 1480), 3);
    add_background_object(create_thstone2_3115(6752, 1480), 3);
    add_background_object(create_thstone4_3109(6368, 1512), 3);
    add_background_object(create_thstone11_3108(6688, 1512), 3);
    add_background_object(create_thstone4_3109(6368, 1576), 3);
    add_background_object(create_thstone4_3109(6368, 1640), 3);
    add_background_object(create_thstone11_3108(6688, 1640), 3);
    add_background_object(create_thstone4_3109(6368, 1704), 3);
    add_background_object(create_thstone7_3120(6944, 1544), 3);
    add_background_object(create_thstone3_3113(6944, 1576), 3);
    add_background_object(create_thstone3_3113(6944, 1640), 3);
    add_background_object(create_thstone3_3113(6944, 1704), 3);
    add_background_object(create_thstone3_3113(6944, 1768), 3);
    add_background_object(create_thstone2_3115(6528, 1480), 3);
    add_background_object(create_thstone2_3115(6592, 1480), 3);
    add_background_object(create_thstone11_3108(6528, 1512), 3);
    add_background_object(create_thstone11_3108(6528, 1640), 3);
    add_background_object(create_thstone2_3115(6400, 1480), 3);
    add_background_object(create_thstone2_3115(6464, 1480), 3);
    add_background_object(create_thstone11_3108(6400, 1512), 3);
    add_background_object(create_thstone11_3108(6400, 1640), 3);
    add_background_object(create_thstone4_3109(6368, 1768), 3);
    add_background_object(create_thstone11_3108(6688, 1768), 3);
    add_background_object(create_thstone4_3109(6368, 1832), 3);
    add_background_object(create_thstone11_3108(6528, 1768), 3);
    add_background_object(create_thstone11_3108(6400, 1768), 3);
    add_background_object(create_thtotemback_3110(6368, 1448), 3);
    add_background_object(create_thtotemback_3110(6368, 1416), 3);
    add_background_object(create_thtotemback_3110(6424, 1448), 3);
    add_background_object(create_thtotemback_3110(6424, 1416), 3);
    add_background_object(create_thtotemback_3110(6536, 1448), 3);
    add_background_object(create_thtotemback_3110(6536, 1416), 3);
    add_background_object(create_thtotemback_3110(6592, 1448), 3);
    add_background_object(create_thtotemback_3110(6592, 1416), 3);
    add_background_object(create_thtotemback_3110(6368, 1384), 3);
    add_background_object(create_thtotemback_3110(6368, 1352), 3);
    add_background_object(create_thtotemback_3110(6424, 1384), 3);
    add_background_object(create_thtotemback_3110(6424, 1352), 3);
    add_background_object(create_thtotemback_3110(6536, 1384), 3);
    add_background_object(create_thtotemback_3110(6536, 1352), 3);
    add_background_object(create_thtotemback_3110(6592, 1384), 3);
    add_background_object(create_thtotemback_3110(6592, 1352), 3);
    add_background_object(create_thtotemback_3110(6368, 1320), 3);
    add_background_object(create_thtotemback_3110(6368, 1288), 3);
    add_background_object(create_thtotemback_3110(6424, 1320), 3);
    add_background_object(create_thtotemback_3110(6424, 1288), 3);
    add_background_object(create_thtotemback_3110(6536, 1320), 3);
    add_background_object(create_thtotemback_3110(6536, 1288), 3);
    add_background_object(create_thtotemback_3110(6592, 1320), 3);
    add_background_object(create_thtotemback_3110(6592, 1288), 3);
    add_background_object(create_thstone2_3115(8000, 1288), 3);
    add_background_object(create_thstone2_3115(8064, 1288), 3);
    add_background_object(create_thstone11_3108(8000, 1320), 3);
    add_background_object(create_thstone11_3108(8000, 1448), 3);
    add_background_object(create_thstone7_3120(8128, 1288), 3);
    add_background_object(create_thstone3_3113(8128, 1320), 3);
    add_background_object(create_thstone3_3113(8128, 1384), 3);
    add_background_object(create_thstone3_3113(8128, 1448), 3);
    add_background_object(create_thstone3_3113(8128, 1512), 3);
    add_background_object(create_thstone2_3115(6976, 1288), 3);
    add_background_object(create_thstone2_3115(7040, 1288), 3);
    add_background_object(create_thstone11_3108(6976, 1320), 3);
    add_background_object(create_thstone11_3108(6976, 1448), 3);
    add_background_object(create_thstone11_3108(8000, 1576), 3);
    add_background_object(create_thstone3_3113(8128, 1576), 3);
    add_background_object(create_thstone3_3113(8128, 1640), 3);
    add_background_object(create_thstone11_3108(6976, 1576), 3);
    add_background_object(create_thstone11_3108(6976, 1704), 3);
    add_background_object(create_thstone11_3108(5856, 1128), 3);
    add_background_object(create_thstone4_3109(5824, 1128), 3);
    add_background_object(create_thstone4_3109(5824, 1192), 3);
    add_background_object(create_thstone11_3108(5984, 1128), 3);
    add_background_object(create_thstone6_3118(5824, 1256), 3);
    add_background_object(create_thstone1_3114(5856, 1256), 3);
    add_background_object(create_thstone1_3114(5920, 1256), 3);
    add_background_object(create_thstone1_3114(5984, 1256), 3);
    add_background_object(create_thstone1_3114(6048, 1256), 3);
    add_background_object(create_thstone11_3108(6368, 1128), 3);
    add_background_object(create_thstone1_3114(6368, 1256), 3);
    add_background_object(create_thstone1_3114(6432, 1256), 3);
    add_background_object(create_thstone3_3113(6752, 1128), 3);
    add_background_object(create_thstone3_3113(6752, 1192), 3);
    add_background_object(create_thstone5_3119(6752, 1256), 3);
    add_background_object(create_thstone11_3108(6112, 1128), 3);
    add_background_object(create_thstone11_3108(6240, 1128), 3);
    add_background_object(create_thstone1_3114(6112, 1256), 3);
    add_background_object(create_thstone1_3114(6176, 1256), 3);
    add_background_object(create_thstone1_3114(6240, 1256), 3);
    add_background_object(create_thstone1_3114(6304, 1256), 3);
    add_background_object(create_thstone11_3108(5856, 1000), 3);
    add_background_object(create_thstone4_3109(5824, 1000), 3);
    add_background_object(create_thstone4_3109(5824, 1064), 3);
    add_background_object(create_thstone11_3108(5984, 1000), 3);
    add_background_object(create_thstone11_3108(6368, 1000), 3);
    add_background_object(create_thstone3_3113(6752, 1000), 3);
    add_background_object(create_thstone3_3113(6752, 1064), 3);
    add_background_object(create_thstone11_3108(6112, 1000), 3);
    add_background_object(create_thstone11_3108(6240, 1000), 3);
    add_background_object(create_thstone11_3108(5856, 872), 3);
    add_background_object(create_thstone4_3109(5824, 872), 3);
    add_background_object(create_thstone4_3109(5824, 936), 3);
    add_background_object(create_thstone11_3108(5984, 872), 3);
    add_background_object(create_thstone11_3108(6368, 872), 3);
    add_background_object(create_thstone3_3113(6752, 872), 3);
    add_background_object(create_thstone3_3113(6752, 936), 3);
    add_background_object(create_thstone11_3108(6112, 872), 3);
    add_background_object(create_thstone11_3108(6240, 872), 3);
    add_background_object(create_thstone11_3108(4432, 960), 3);
    add_background_object(create_thstone1_3114(4432, 1056), 3);
    add_background_object(create_thstone2_3115(4432, 960), 3);
    add_background_object(create_thstone1_3114(4496, 1056), 3);
    add_background_object(create_thstone2_3115(4496, 960), 3);
    add_background_object(create_thstone11_3108(4560, 960), 3);
    add_background_object(create_thstone1_3114(4560, 1056), 3);
    add_background_object(create_thstone2_3115(4560, 960), 3);
    add_background_object(create_thstone1_3114(4624, 1056), 3);
    add_background_object(create_thstone2_3115(4624, 960), 3);
    add_background_object(create_thtire1_3159(4144, 608), 3);
    add_background_object(create_thtire1_3159(4144, 640), 3);
    add_background_object(create_thstone11_3108(6368, 744), 3);
    add_background_object(create_thstone3_3113(6752, 744), 3);
    add_background_object(create_thstone3_3113(6752, 808), 3);
    add_background_object(create_thstone11_3108(6816, 744), 3);
    add_background_object(create_thstone4_3109(6784, 744), 3);
    add_background_object(create_thstone4_3109(6784, 808), 3);
    add_background_object(create_thstone6_3118(6784, 872), 3);
    add_background_object(create_thstone1_3114(6816, 872), 3);
    add_background_object(create_thstone1_3114(6880, 872), 3);
    add_background_object(create_thstone11_3108(7200, 744), 3);
    add_background_object(create_thstone1_3114(7200, 872), 3);
    add_background_object(create_thstone1_3114(7264, 872), 3);
    add_background_object(create_thstone11_3108(7456, 744), 3);
    add_background_object(create_thstone1_3114(7456, 872), 3);
    add_background_object(create_thstone1_3114(7520, 872), 3);
    add_background_object(create_thstone11_3108(7328, 744), 3);
    add_background_object(create_thstone1_3114(7328, 872), 3);
    add_background_object(create_thstone1_3114(7392, 872), 3);
    add_background_object(create_thstone9_3116(7200, 1064), 3);
    add_background_object(create_thstone8_3121(7168, 1032), 3);
    add_background_object(create_thstone2_3115(7200, 1032), 3);
    add_background_object(create_thstone7_3120(7264, 1032), 3);
    add_background_object(create_thstone3_3113(7264, 1064), 3);
    add_background_object(create_thstone4_3109(7168, 1064), 3);
    add_background_object(create_thstone6_3118(7168, 1128), 3);
    add_background_object(create_thstone5_3119(7264, 1128), 3);
    add_background_object(create_thstone1_3114(7200, 1128), 3);
    add_background_object(create_thstone11_3108(7584, 744), 3);
    add_background_object(create_thstone1_3114(7584, 872), 3);
    add_background_object(create_thstone1_3114(7648, 872), 3);
    add_background_object(create_thstone11_3108(7712, 744), 3);
    add_background_object(create_thstone1_3114(7712, 872), 3);
    add_background_object(create_thstone1_3114(7776, 872), 3);
    add_background_object(create_thstone11_3108(7904, 744), 3);
    add_background_object(create_thstone1_3114(7968, 872), 3);
    add_background_object(create_thstone5_3119(8032, 872), 3);
    add_background_object(create_thstone3_3113(8032, 744), 3);
    add_background_object(create_thstone3_3113(8032, 808), 3);
    add_background_object(create_thstone11_3108(7840, 744), 3);
    add_background_object(create_thstone1_3114(7840, 872), 3);
    add_background_object(create_thstone1_3114(7904, 872), 3);
    add_background_object(create_thstone9_3116(7968, 1192), 3);
    add_background_object(create_thstone8_3121(7936, 1160), 3);
    add_background_object(create_thstone2_3115(7968, 1160), 3);
    add_background_object(create_thstone7_3120(8032, 1160), 3);
    add_background_object(create_thstone3_3113(8032, 1192), 3);
    add_background_object(create_thstone4_3109(7936, 1192), 3);
    add_background_object(create_thstone6_3118(7936, 1256), 3);
    add_background_object(create_thstone5_3119(8032, 1256), 3);
    add_background_object(create_thstone1_3114(7968, 1256), 3);
    add_background_object(create_thstone9_3116(7968, 936), 3);
    add_background_object(create_thstone8_3121(7936, 904), 3);
    add_background_object(create_thstone2_3115(7968, 904), 3);
    add_background_object(create_thstone7_3120(8032, 904), 3);
    add_background_object(create_thstone3_3113(8032, 936), 3);
    add_background_object(create_thstone4_3109(7936, 936), 3);
    add_background_object(create_thstone6_3118(7936, 1000), 3);
    add_background_object(create_thstone5_3119(8032, 1000), 3);
    add_background_object(create_thstone1_3114(7968, 1000), 3);
    add_background_object(create_thstone2_3115(7232, 1288), 3);
    add_background_object(create_thstone2_3115(7296, 1288), 3);
    add_background_object(create_thstone11_3108(7232, 1320), 3);
    add_background_object(create_thstone11_3108(7232, 1448), 3);
    add_background_object(create_thstone11_3108(7232, 1576), 3);
    add_background_object(create_thstone11_3108(7232, 1704), 3);
    add_background_object(create_thstone8_3121(8160, 808), 3);
    add_background_object(create_thstone4_3109(8160, 1096), 3);
    add_background_object(create_thstone4_3109(8160, 1160), 3);
    add_background_object(create_thstone2_3115(8192, 1064), 3);
    add_background_object(create_thstone2_3115(8256, 1064), 3);
    add_background_object(create_thstone11_3108(8192, 1096), 3);
    add_background_object(create_thstone4_3109(8160, 1352), 3);
    add_background_object(create_thstone4_3109(8160, 1416), 3);
    add_background_object(create_thstone11_3108(8192, 1352), 3);
    add_background_object(create_thstone4_3109(8160, 1480), 3);
    add_background_object(create_thstone4_3109(8160, 1544), 3);
    add_background_object(create_thstone11_3108(8192, 1480), 3);
    add_background_object(create_thstone4_3109(8160, 1224), 3);
    add_background_object(create_thstone4_3109(8160, 1288), 3);
    add_background_object(create_thstone11_3108(8192, 1224), 3);
    add_background_object(create_thstone11_3108(7904, 616), 3);
    add_background_object(create_thstone3_3113(8032, 616), 3);
    add_background_object(create_thstone3_3113(8032, 680), 3);
    add_background_object(create_thstone4_3109(6976, 1768), 3);
    add_background_object(create_thstone4_3109(6976, 1704), 3);
    add_background_object(create_thstone4_3109(6976, 1640), 3);
    add_background_object(create_thstone4_3109(6976, 1576), 3);
    add_background_object(create_thstone4_3109(6976, 1512), 3);
    add_background_object(create_thstone4_3109(6976, 1448), 3);
    add_background_object(create_thstone4_3109(6976, 1384), 3);
    add_background_object(create_thstone4_3109(6976, 1320), 3);
    add_background_object(create_thstone8_3121(6976, 1288), 3);
    add_background_object(create_thstone11_3108(6616, 1512), 3);
    add_background_object(create_thstone11_3108(6616, 1640), 3);
    add_background_object(create_thstone11_3108(6616, 1768), 3);
    add_background_object(create_thstone2_3115(6656, 1480), 3);
    add_background_object(create_thstone11_3108(5200, 512), 3);
    add_background_object(create_thstone11_3108(5200, 640), 3);
    add_background_object(create_thstone1_3114(5200, 768), 3);
    add_background_object(create_thstone1_3114(5264, 768), 3);
    add_background_object(create_thstone11_3108(5328, 512), 3);
    add_background_object(create_thstone11_3108(5456, 512), 3);
    add_background_object(create_thstone11_3108(5328, 640), 3);
    add_background_object(create_thstone11_3108(5456, 640), 3);
    add_background_object(create_thstone1_3114(5328, 768), 3);
    add_background_object(create_thstone1_3114(5392, 768), 3);
    add_background_object(create_thstone1_3114(5456, 768), 3);
    add_background_object(create_thstone1_3114(5520, 768), 3);
    add_background_object(create_thstone11_3108(5584, 512), 3);
    add_background_object(create_thstone11_3108(5584, 640), 3);
    add_background_object(create_thstone1_3114(5584, 768), 3);
    add_background_object(create_thstone1_3114(5648, 768), 3);
    add_background_object(create_thstone11_3108(5856, 744), 3);
    add_background_object(create_thstone4_3109(5824, 744), 3);
    add_background_object(create_thstone4_3109(5824, 808), 3);
    add_background_object(create_thstone11_3108(5984, 744), 3);
    add_background_object(create_thstone11_3108(5712, 512), 3);
    add_background_object(create_thstone11_3108(5712, 640), 3);
    add_background_object(create_thstone1_3114(5712, 768), 3);
    add_background_object(create_thstone1_3114(5776, 768), 3);
    add_background_object(create_thstone11_3108(5840, 616), 3);
    add_background_object(create_thstone11_3108(5968, 616), 3);
    add_background_object(create_thstone11_3108(5840, 488), 3);
    add_background_object(create_thstone11_3108(5968, 488), 3);
    add_background_object(create_thstone7_3120(4784, 672), 3);
    add_background_object(create_thstone8_3121(4720, 672), 3);
    add_background_object(create_thstone3_3113(4784, 704), 3);
    add_background_object(create_thstone4_3109(4720, 704), 3);
    add_background_object(create_thstone5_3119(4784, 768), 3);
    add_background_object(create_thstone6_3118(4720, 768), 3);
    add_background_object(create_thstone11_3108(7904, 488), 3);
    add_background_object(create_thstone3_3113(8032, 488), 3);
    add_background_object(create_thstone3_3113(8032, 552), 3);
    add_background_object(create_thstone4_3109(8064, 456), 3);
    add_background_object(create_thstone11_3108(8224, 392), 3);
    add_background_object(create_thstone11_3108(8480, 392), 3);
    add_background_object(create_thstone6_3118(8064, 520), 3);
    add_background_object(create_thstone1_3114(8096, 520), 3);
    add_background_object(create_thstone1_3114(8160, 520), 3);
    add_background_object(create_thstone1_3114(8224, 520), 3);
    add_background_object(create_thstone1_3114(8288, 520), 3);
    add_background_object(create_thstone2_3115(8320, 1064), 3);
    add_background_object(create_thstone2_3115(8384, 1064), 3);
    add_background_object(create_thstone11_3108(8320, 1096), 3);
    add_background_object(create_thstone11_3108(8320, 1352), 3);
    add_background_object(create_thstone11_3108(8320, 1480), 3);
    add_background_object(create_thstone11_3108(8320, 1224), 3);
    add_background_object(create_thstone1_3114(8480, 520), 3);
    add_background_object(create_thstone1_3114(8544, 520), 3);
    add_background_object(create_thstone2_3115(8448, 1064), 3);
    add_background_object(create_thstone2_3115(8512, 1064), 3);
    add_background_object(create_thstone11_3108(8448, 1096), 3);
    add_background_object(create_thstone11_3108(7776, 616), 3);
    add_background_object(create_thstone11_3108(7776, 488), 3);
    add_background_object(create_thstone11_3108(7904, 360), 3);
    add_background_object(create_thstone11_3108(7648, 616), 3);
    add_background_object(create_thstone11_3108(7648, 488), 3);
    add_background_object(create_thstone11_3108(7776, 360), 3);
    add_background_object(create_thstone11_3108(6496, 1128), 3);
    add_background_object(create_thstone1_3114(6496, 1256), 3);
    add_background_object(create_thstone1_3114(6560, 1256), 3);
    add_background_object(create_thstone11_3108(6496, 1000), 3);
    add_background_object(create_thstone11_3108(6496, 872), 3);
    add_background_object(create_thstone11_3108(6496, 744), 3);
    add_background_object(create_thstone11_3108(6624, 1128), 3);
    add_background_object(create_thstone1_3114(6624, 1256), 3);
    add_background_object(create_thstone1_3114(6688, 1256), 3);
    add_background_object(create_thstone11_3108(6624, 1000), 3);
    add_background_object(create_thstone11_3108(6624, 872), 3);
    add_background_object(create_thstone11_3108(6624, 744), 3);
    add_background_object(create_thstone7_3120(6784, 1480), 3);
    add_background_object(create_thstone3_3113(6784, 1512), 3);
    add_background_object(create_thstone3_3113(6784, 1576), 3);
    add_background_object(create_thstone3_3113(6784, 1640), 3);
    add_background_object(create_thstone3_3113(6784, 1704), 3);
    add_background_object(create_thstone3_3113(6784, 1768), 3);
    add_background_object(create_thstone3_3113(6784, 1832), 3);
    add_background_object(create_thstone11_3108(6816, 1704), 3);
    add_background_object(create_thstone11_3108(6816, 1576), 3);
    add_background_object(create_thstone2_3115(6880, 1544), 3);
    add_background_object(create_thstone2_3115(6816, 1544), 3);
    add_background_object(create_thstone4_3109(6816, 1704), 3);
    add_background_object(create_thstone4_3109(6816, 1640), 3);
    add_background_object(create_thstone4_3109(6816, 1576), 3);
    add_background_object(create_thstone8_3121(6816, 1544), 3);
    add_background_object(create_thstone4_3109(6816, 1768), 3);
    add_background_object(create_thstone2_3115(7872, 1288), 3);
    add_background_object(create_thstone2_3115(7936, 1288), 3);
    add_background_object(create_thstone11_3108(7872, 1320), 3);
    add_background_object(create_thstone11_3108(7872, 1448), 3);
    add_background_object(create_thstone11_3108(7872, 1576), 3);
    add_background_object(create_thstone11_3108(8096, 392), 3);
    add_background_object(create_thstone3_3113(8032, 424), 3);
    add_background_object(create_thstone4_3109(8064, 392), 3);
    add_background_object(create_thstone3_3113(8032, 360), 3);
    add_background_object(create_thstone11_3108(7648, 360), 3);
    add_background_object(create_thstone2_3115(7104, 1288), 3);
    add_background_object(create_thstone2_3115(7168, 1288), 3);
    add_background_object(create_thstone11_3108(7104, 1320), 3);
    add_background_object(create_thstone11_3108(7104, 1448), 3);
    add_background_object(create_thstone11_3108(7104, 1576), 3);
    add_background_object(create_thstone11_3108(7104, 1704), 3);
    add_background_object(create_thstone11_3108(7072, 744), 3);
    add_background_object(create_thstone1_3114(7072, 872), 3);
    add_background_object(create_thstone1_3114(7136, 872), 3);
    add_background_object(create_thstone6_3118(7008, 1256), 3);
    add_background_object(create_thstone5_3119(7040, 1256), 3);
    add_background_object(create_thstone4_3109(7008, 1192), 3);
    add_background_object(create_thstone3_3113(7040, 1192), 3);
    add_background_object(create_thstone11_3108(6944, 744), 3);
    add_background_object(create_thstone1_3114(6944, 872), 3);
    add_background_object(create_thstone1_3114(7008, 872), 3);
    add_background_object(create_thstone8_3121(7008, 1160), 3);
    add_background_object(create_thstone7_3120(7040, 1160), 3);
    add_background_object(create_thstone8_3121(6976, 1032), 3);
    add_background_object(create_thstone6_3118(6976, 1128), 3);
    add_background_object(create_thstone5_3119(7008, 1128), 3);
    add_background_object(create_thstone7_3120(7008, 1032), 3);
    add_background_object(create_thstone4_3109(6976, 1064), 3);
    add_background_object(create_thstone3_3113(7008, 1064), 3);
    add_background_object(create_thstone11_3108(6816, 616), 3);
    add_background_object(create_thstone11_3108(7200, 616), 3);
    add_background_object(create_thstone11_3108(7456, 616), 3);
    add_background_object(create_thstone11_3108(7328, 616), 3);
    add_background_object(create_thstone11_3108(7584, 616), 3);
    add_background_object(create_thstone11_3108(7072, 616), 3);
    add_background_object(create_thstone11_3108(6944, 616), 3);
    add_background_object(create_thstone11_3108(6368, 616), 3);
    add_background_object(create_thstone3_3113(6752, 616), 3);
    add_background_object(create_thstone3_3113(6752, 680), 3);
    add_background_object(create_thstone4_3109(6784, 616), 3);
    add_background_object(create_thstone4_3109(6784, 680), 3);
    add_background_object(create_thstone11_3108(6496, 616), 3);
    add_background_object(create_thstone11_3108(6624, 616), 3);
    add_background_object(create_thstone7_3120(7328, 1288), 3);
    add_background_object(create_thstone3_3113(7328, 1320), 3);
    add_background_object(create_thstone8_3121(7872, 1288), 3);
    add_background_object(create_thstone4_3109(7872, 1320), 3);
    add_background_object(create_thstone3_3113(7328, 1384), 3);
    add_background_object(create_thstone4_3109(7872, 1384), 3);
    add_background_object(create_thstone3_3113(7328, 1448), 3);
    add_background_object(create_thstone4_3109(7872, 1448), 3);
    add_background_object(create_thstone3_3113(7328, 1512), 3);
    add_background_object(create_thstone4_3109(7872, 1512), 3);
    add_background_object(create_thstone3_3113(7328, 1576), 3);
    add_background_object(create_thstone4_3109(7872, 1576), 3);
    add_background_object(create_thstone3_3113(7328, 1640), 3);
    add_background_object(create_thstone4_3109(7872, 1640), 3);
    add_background_object(create_thstone3_3113(7328, 1704), 3);
    add_background_object(create_thstone3_3113(7328, 1768), 3);
    add_background_object(create_thstone11_3108(7360, 1256), 3);
    add_background_object(create_thstone2_3115(7360, 1224), 3);
    add_background_object(create_thstone2_3115(7424, 1224), 3);
    add_background_object(create_thstone11_3108(7488, 1256), 3);
    add_background_object(create_thstone2_3115(7488, 1224), 3);
    add_background_object(create_thstone2_3115(7552, 1224), 3);
    add_background_object(create_thstone11_3108(7616, 1256), 3);
    add_background_object(create_thstone2_3115(7616, 1224), 3);
    add_background_object(create_thstone2_3115(7680, 1224), 3);
    add_background_object(create_thstone4_3109(7360, 1320), 3);
    add_background_object(create_thstone4_3109(7360, 1256), 3);
    add_background_object(create_thstone8_3121(7360, 1224), 3);
    add_background_object(create_thstone11_3108(7744, 1256), 3);
    add_background_object(create_thstone2_3115(7744, 1224), 3);
    add_background_object(create_thstone2_3115(7808, 1224), 3);
    add_background_object(create_thstone7_3120(7840, 1224), 3);
    add_background_object(create_thstone3_3113(7840, 1256), 3);
    add_background_object(create_thstone3_3113(7840, 1320), 3);
    add_background_object(create_thstone11_3108(7360, 1384), 3);
    add_background_object(create_thstone11_3108(7488, 1384), 3);
    add_background_object(create_thstone11_3108(7616, 1384), 3);
    add_background_object(create_thstone4_3109(7360, 1448), 3);
    add_background_object(create_thstone4_3109(7360, 1384), 3);
    add_background_object(create_thstone11_3108(7744, 1384), 3);
    add_background_object(create_thstone3_3113(7840, 1384), 3);
    add_background_object(create_thstone3_3113(7840, 1448), 3);
    add_background_object(create_thstone11_3108(7360, 1512), 3);
    add_background_object(create_thstone11_3108(7488, 1512), 3);
    add_background_object(create_thstone11_3108(7616, 1512), 3);
    add_background_object(create_thstone4_3109(7360, 1576), 3);
    add_background_object(create_thstone4_3109(7360, 1512), 3);
    add_background_object(create_thstone11_3108(7744, 1512), 3);
    add_background_object(create_thstone3_3113(7840, 1512), 3);
    add_background_object(create_thstone3_3113(7840, 1576), 3);
    add_background_object(create_thstone9_3116(7584, 936), 3);
    add_background_object(create_thstone8_3121(7552, 904), 3);
    add_background_object(create_thstone2_3115(7584, 904), 3);
    add_background_object(create_thstone7_3120(7648, 904), 3);
    add_background_object(create_thstone3_3113(7648, 936), 3);
    add_background_object(create_thstone4_3109(7552, 936), 3);
    add_background_object(create_thstone6_3118(7552, 1000), 3);
    add_background_object(create_thstone5_3119(7648, 1000), 3);
    add_background_object(create_thstone1_3114(7584, 1000), 3);
    add_background_object(create_thstone8_3121(8160, 1064), 3);
    add_background_object(create_thstone7_3120(8192, 808), 3);
    add_background_object(create_thstone3_3113(8192, 968), 3);
    add_background_object(create_thstone4_3109(8160, 968), 3);
    add_background_object(create_thstone6_3118(8160, 1032), 3);
    add_background_object(create_thstone5_3119(8192, 1032), 3);
    add_background_object(create_thstone11_3108(8448, 1224), 3);
    add_background_object(create_thstone1_3114(8672, 128), 3);
    add_background_object(create_thstone2_3115(8576, 1064), 3);
    add_background_object(create_thstone2_3115(8640, 680), 3);
    add_background_object(create_thstone11_3108(8576, 1096), 3);
    add_background_object(create_thstone11_3108(8576, 1224), 3);
    add_background_object(create_thstone2_3115(8704, 680), 3);
    add_background_object(create_thstone2_3115(8768, 680), 3);
    add_background_object(create_thstone11_3108(8704, 712), 3);
    add_background_object(create_thstone11_3108(8704, 968), 3);
    add_background_object(create_thstone3_3113(8192, 904), 3);
    add_background_object(create_thstone4_3109(8160, 904), 3);
    add_background_object(create_thstone3_3113(8192, 840), 3);
    add_background_object(create_thstone4_3109(8160, 840), 3);
    add_background_object(create_thstone11_3108(8736, 0), 3);
    add_background_object(create_thstone1_3114(8736, 128), 3);
    add_background_object(create_thstone1_3114(8800, 128), 3);
    add_background_object(create_thstone11_3108(8864, 0), 3);
    add_background_object(create_thstone1_3114(8864, 128), 3);
    add_background_object(create_thstone1_3114(8928, 128), 3);
    add_background_object(create_thstone2_3115(8960, 680), 3);
    add_background_object(create_thstone2_3115(9024, 680), 3);
    add_background_object(create_thstone11_3108(8992, 0), 3);
    add_background_object(create_thstone1_3114(8992, 128), 3);
    add_background_object(create_thstone1_3114(9056, 128), 3);
    add_background_object(create_thstone11_3108(9120, 0), 3);
    add_background_object(create_thstone1_3114(9120, 128), 3);
    add_background_object(create_thstone1_3114(9184, 128), 3);
    add_background_object(create_thstone2_3115(9088, 680), 3);
    add_background_object(create_thstone2_3115(9152, 680), 3);
    add_background_object(create_thstone11_3108(9248, 0), 3);
    add_background_object(create_thstone1_3114(9248, 128), 3);
    add_background_object(create_thstone1_3114(9312, 128), 3);
    add_background_object(create_thstone8_3121(8544, 680), 3);
    add_background_object(create_thstone4_3109(8544, 968), 3);
    add_background_object(create_thstone6_3118(8544, 1032), 3);
    add_background_object(create_thstone4_3109(8544, 776), 3);
    add_background_object(create_thstone4_3109(8544, 712), 3);
    add_background_object(create_thstone8_3121(8800, 424), 3);
    add_background_object(create_thstone7_3120(8832, 424), 3);
    add_background_object(create_thstone3_3113(8832, 584), 3);
    add_background_object(create_thstone4_3109(8800, 584), 3);
    add_background_object(create_thstone6_3118(8800, 648), 3);
    add_background_object(create_thstone5_3119(8832, 648), 3);
    add_background_object(create_thstone3_3113(8832, 520), 3);
    add_background_object(create_thstone4_3109(8800, 520), 3);
    add_background_object(create_thstone3_3113(8832, 456), 3);
    add_background_object(create_thstone4_3109(8800, 456), 3);
    add_background_object(create_thstone11_3108(8480, 264), 3);
    add_background_object(create_thstone11_3108(8480, 136), 3);
    add_background_object(create_thstone11_3108(8224, 264), 3);
    add_background_object(create_thstone11_3108(8224, 136), 3);
    add_background_object(create_thstone3_3113(8608, 456), 3);
    add_background_object(create_thstone5_3119(8608, 520), 3);
    add_background_object(create_thstone3_3113(8608, 392), 3);
    add_background_object(create_thstone3_3113(8608, 328), 3);
    add_background_object(create_thstone3_3113(8608, 264), 3);
    add_background_object(create_thstone3_3113(8608, 200), 3);
    add_background_object(create_thstone4_3109(8640, 64), 3);
    add_background_object(create_thstone6_3118(8640, 128), 3);
    add_background_object(create_thstone3_3113(8608, 136), 3);
    add_background_object(create_thstone4_3109(8640, 0), 3);
    add_background_object(create_thstone2_3115(8576, 680), 3);
    add_background_object(create_thstone1_3114(8576, 1032), 3);
    add_background_object(create_thstone2_3115(8640, 1064), 3);
    add_background_object(create_thstone1_3114(8640, 1032), 3);
    add_background_object(create_thstone11_3108(8704, 1096), 3);
    add_background_object(create_thstone11_3108(8704, 1224), 3);
    add_background_object(create_thstone2_3115(8704, 1064), 3);
    add_background_object(create_thstone1_3114(8704, 1032), 3);
    add_background_object(create_thstone2_3115(8768, 1064), 3);
    add_background_object(create_thstone1_3114(8768, 1032), 3);
    add_background_object(create_thstone11_3108(8576, 840), 3);
    add_background_object(create_thstone11_3108(8704, 840), 3);
    add_background_object(create_thstone4_3109(8544, 904), 3);
    add_background_object(create_thstone4_3109(8544, 840), 3);
    add_background_object(create_thstone11_3108(8480, 8), 3);
    add_background_object(create_thstone3_3113(8608, 72), 3);
    add_background_object(create_thstone3_3113(8608, 8), 3);
    add_background_object(create_thstone11_3108(8352, 392), 3);
    add_background_object(create_thstone1_3114(8352, 520), 3);
    add_background_object(create_thstone1_3114(8416, 520), 3);
    add_background_object(create_thstone11_3108(8352, 264), 3);
    add_background_object(create_thstone11_3108(8352, 136), 3);
    add_background_object(create_thstone11_3108(8352, 8), 3);
    add_background_object(create_thstone8_3121(8992, 160), 3);
    add_background_object(create_thstone7_3120(9024, 160), 3);
    add_background_object(create_thstone3_3113(9024, 320), 3);
    add_background_object(create_thstone4_3109(8992, 320), 3);
    add_background_object(create_thstone6_3118(8992, 384), 3);
    add_background_object(create_thstone5_3119(9024, 384), 3);
    add_background_object(create_thstone3_3113(9024, 256), 3);
    add_background_object(create_thstone4_3109(8992, 256), 3);
    add_background_object(create_thstone3_3113(9024, 192), 3);
    add_background_object(create_thstone4_3109(8992, 192), 3);
    add_background_object(create_thstone8_3121(9184, 424), 3);
    add_background_object(create_thstone7_3120(9216, 424), 3);
    add_background_object(create_thstone3_3113(9216, 584), 3);
    add_background_object(create_thstone4_3109(9184, 584), 3);
    add_background_object(create_thstone6_3118(9184, 648), 3);
    add_background_object(create_thstone5_3119(9216, 648), 3);
    add_background_object(create_thstone3_3113(9216, 520), 3);
    add_background_object(create_thstone4_3109(9184, 520), 3);
    add_background_object(create_thstone3_3113(9216, 456), 3);
    add_background_object(create_thstone4_3109(9184, 456), 3);
    add_background_object(create_thstone7_3120(9216, 680), 3);
    add_background_object(create_thstone5_3119(9216, 712), 3);
    add_background_object(create_thstone1_3114(8960, 712), 3);
    add_background_object(create_thstone1_3114(9024, 712), 3);
    add_background_object(create_thstone1_3114(9088, 712), 3);
    add_background_object(create_thstone1_3114(9152, 712), 3);
    add_background_object(create_thstone2_3115(8832, 1064), 3);
    add_background_object(create_thstone2_3115(8896, 1064), 3);
    add_background_object(create_thstone2_3115(8960, 1064), 3);
    add_background_object(create_thstone2_3115(9024, 1064), 3);
    add_background_object(create_thstone2_3115(9088, 1064), 3);
    add_background_object(create_thstone2_3115(9152, 1064), 3);
    add_background_object(create_thstone11_3108(8832, 1096), 3);
    add_background_object(create_thstone11_3108(8832, 1224), 3);
    add_background_object(create_thstone11_3108(8960, 1096), 3);
    add_background_object(create_thstone11_3108(8960, 1224), 3);
    add_background_object(create_thstone11_3108(9088, 1096), 3);
    add_background_object(create_thstone11_3108(9088, 1224), 3);
    add_background_object(create_thstone2_3115(9216, 1064), 3);
    add_background_object(create_thstone2_3115(9280, 1064), 3);
    add_background_object(create_thstone2_3115(9344, 1064), 3);
    add_background_object(create_thstone2_3115(9408, 1064), 3);
    add_background_object(create_thstone2_3115(9472, 1064), 3);
    add_background_object(create_thstone2_3115(9536, 1064), 3);
    add_background_object(create_thstone11_3108(9216, 1096), 3);
    add_background_object(create_thstone11_3108(9216, 1224), 3);
    add_background_object(create_thstone11_3108(9344, 1096), 3);
    add_background_object(create_thstone11_3108(9344, 1224), 3);
    add_background_object(create_thstone11_3108(9472, 1096), 3);
    add_background_object(create_thstone11_3108(9472, 1224), 3);
    add_background_object(create_rydiagonalpipe2_3112(9248, 456), 3);
    add_background_object(create_rydiagonalpipe2_3112(9440, 648), 3);
    add_background_object(create_rydiagonalpipe2_3112(9504, 712), 3);
    add_background_object(create_thstone3_3113(9376, 64), 3);
    add_background_object(create_thstone5_3119(9376, 128), 3);
    add_background_object(create_thstone3_3113(9376, 0), 3);
    add_background_object(create_thstone4_3109(9408, 64), 3);
    add_background_object(create_thstone6_3118(9408, 384), 3);
    add_background_object(create_thstone4_3109(9408, 0), 3);
    add_background_object(create_thstone4_3109(9408, 192), 3);
    add_background_object(create_thstone4_3109(9408, 128), 3);
    add_background_object(create_thstone4_3109(9408, 320), 3);
    add_background_object(create_thstone4_3109(9408, 256), 3);
    add_background_object(create_thstone8_3121(8928, 680), 3);
    add_background_object(create_thstone7_3120(8832, 680), 3);
    add_background_object(create_thstone6_3118(8928, 712), 3);
    add_background_object(create_thstone3_3113(8832, 840), 3);
    add_background_object(create_thstone3_3113(8832, 776), 3);
    add_background_object(create_thstone3_3113(8832, 712), 3);
    add_background_object(create_thstone3_3113(8832, 968), 3);
    add_background_object(create_thstone3_3113(8832, 904), 3);
    add_background_object(create_thstone5_3119(8832, 1032), 3);
    add_background_object(create_rydiagonalpipe1_3111(9056, 936), 3);
    add_background_object(create_thstone8_3121(9120, 936), 3);
    add_background_object(create_thstone6_3118(9120, 968), 3);
    add_background_object(create_thstone7_3120(9152, 936), 3);
    add_background_object(create_thstone5_3119(9152, 968), 3);
    add_background_object(create_thstone8_3121(9568, 776), 3);
    add_background_object(create_thstone7_3120(9600, 776), 3);
    add_background_object(create_thstone3_3113(9600, 808), 3);
    add_background_object(create_thstone4_3109(9568, 808), 3);
    add_background_object(create_thstone6_3118(9568, 872), 3);
    add_background_object(create_thstone5_3119(9600, 872), 3);
    add_background_object(create_rydiagonalpipe2_3112(9312, 520), 3);
    add_background_object(create_rydiagonalpipe2_3112(9376, 584), 3);
    add_background_object(create_thtire5_3162(9696, 1032), 3);
    add_background_object(create_thstone2_3115(9600, 1064), 3);
    add_background_object(create_thstone2_3115(9664, 1064), 3);
    add_background_object(create_thstone11_3108(9600, 1096), 3);
    add_background_object(create_thstone11_3108(9600, 1224), 3);
    add_background_object(create_thstone2_3115(9728, 1064), 3);
    add_background_object(create_thstone2_3115(9792, 1064), 3);
    add_background_object(create_thstone11_3108(9728, 1096), 3);
    add_background_object(create_thstone11_3108(9728, 1224), 3);
    add_background_object(create_thstone6_3118(9728, 1032), 3);
    add_background_object(create_thstone11_3108(9440, 0), 3);
    add_background_object(create_thstone11_3108(9568, 0), 3);
    add_background_object(create_thstone11_3108(9440, 128), 3);
    add_background_object(create_thstone11_3108(9568, 128), 3);
    add_background_object(create_thstone11_3108(9440, 256), 3);
    add_background_object(create_thstone11_3108(9568, 256), 3);
    add_background_object(create_thstone1_3114(9440, 384), 3);
    add_background_object(create_thstone1_3114(9504, 384), 3);
    add_background_object(create_thstone1_3114(9568, 384), 3);
    add_background_object(create_thstone1_3114(9632, 384), 3);
    add_background_object(create_thstone5_3119(9760, 1032), 3);
    add_background_object(create_thstone4_3109(9728, 968), 3);
    add_background_object(create_thstone3_3113(9760, 968), 3);
    add_background_object(create_thstone7_3120(9760, 936), 3);
    add_background_object(create_thstone8_3121(9728, 936), 3);
    add_background_object(create_thtire1_3159(9792, 968), 3);
    add_background_object(create_thtire1_3159(9792, 936), 3);
    add_background_object(create_thstone2_3115(9856, 1064), 3);
    add_background_object(create_thstone2_3115(9920, 1064), 3);
    add_background_object(create_thstone11_3108(9856, 1096), 3);
    add_background_object(create_thstone11_3108(9856, 1224), 3);
    add_background_object(create_thtire1_3159(9856, 968), 3);
    add_background_object(create_thtire1_3159(9856, 936), 3);
    add_background_object(create_thtire1_3159(9920, 968), 3);
    add_background_object(create_thtire1_3159(9920, 936), 3);
    add_background_object(create_thstone2_3115(9984, 1064), 3);
    add_background_object(create_thstone2_3115(10048, 1064), 3);
    add_background_object(create_thstone11_3108(9984, 1096), 3);
    add_background_object(create_thstone11_3108(9984, 1224), 3);
    add_background_object(create_thstone2_3115(10112, 1064), 3);
    add_background_object(create_thstone2_3115(10176, 1064), 3);
    add_background_object(create_thstone11_3108(10112, 1096), 3);
    add_background_object(create_thstone11_3108(10112, 1224), 3);
    add_background_object(create_thtire1_3159(9984, 968), 3);
    add_background_object(create_thtire1_3159(9984, 936), 3);
    add_background_object(create_thtire1_3159(10048, 968), 3);
    add_background_object(create_thtire1_3159(10048, 936), 3);
    add_background_object(create_thtire1_3159(10112, 968), 3);
    add_background_object(create_thtire1_3159(10112, 936), 3);
    add_background_object(create_thtire1_3159(9856, 904), 3);
    add_background_object(create_thtire1_3159(9920, 904), 3);
    add_background_object(create_thtire1_3159(9920, 872), 3);
    add_background_object(create_thtire1_3159(9920, 840), 3);
    add_background_object(create_thtire1_3159(9984, 904), 3);
    add_background_object(create_thtire1_3159(9984, 872), 3);
    add_background_object(create_thtire1_3159(9984, 840), 3);
    add_background_object(create_thtire1_3159(10048, 904), 3);
    add_background_object(create_thtire1_3159(10048, 872), 3);
    add_background_object(create_thtire1_3159(10048, 840), 3);
    add_background_object(create_thtire1_3159(10112, 904), 3);
    add_background_object(create_thtire1_3159(10112, 872), 3);
    add_background_object(create_thtire1_3159(10112, 840), 3);
    add_background_object(create_thstone6_3118(9792, 1032), 3);
    add_background_object(create_thstone8_3121(9792, 1000), 3);
    add_background_object(create_thstone2_3115(9824, 1000), 3);
    add_background_object(create_thstone1_3114(9824, 1032), 3);
    add_background_object(create_thstone2_3115(9888, 1000), 3);
    add_background_object(create_thstone1_3114(9888, 1032), 3);
    add_background_object(create_thstone2_3115(9952, 1000), 3);
    add_background_object(create_thstone1_3114(9952, 1032), 3);
    add_background_object(create_thstone2_3115(10016, 1000), 3);
    add_background_object(create_thstone1_3114(10016, 1032), 3);
    add_background_object(create_thstone2_3115(10080, 1000), 3);
    add_background_object(create_thstone1_3114(10080, 1032), 3);
    add_background_object(create_thstone2_3115(10144, 1000), 3);
    add_background_object(create_thstone1_3114(10144, 1032), 3);
    add_background_object(create_thstone7_3120(10208, 1000), 3);
    add_background_object(create_thstone5_3119(10208, 1032), 3);
    add_background_object(create_thtire1_3159(10176, 968), 3);
    add_background_object(create_thtire1_3159(10176, 936), 3);
    add_background_object(create_thtire1_3159(10176, 904), 3);
    add_background_object(create_thtire1_3159(10176, 872), 3);
    add_background_object(create_thtire1_3159(10176, 840), 3);
    add_background_object(create_thtire1_3159(10176, 808), 3);
    add_background_object(create_thtire1_3159(10176, 776), 3);
    add_background_object(create_thtire1_3159(10176, 744), 3);
    add_background_object(create_thstone5_3119(9696, 384), 3);
    add_background_object(create_thstone3_3113(9696, 320), 3);
    add_background_object(create_thstone3_3113(9696, 256), 3);
    add_background_object(create_thstone3_3113(9696, 192), 3);
    add_background_object(create_thstone3_3113(9696, 128), 3);
    add_background_object(create_thstone3_3113(9696, 64), 3);
    add_background_object(create_thstone3_3113(9696, 0), 3);
    add_background_object(create_thstone4_3109(9728, 64), 3);
    add_background_object(create_thstone6_3118(9728, 384), 3);
    add_background_object(create_thstone4_3109(9728, 0), 3);
    add_background_object(create_thstone4_3109(9728, 192), 3);
    add_background_object(create_thstone4_3109(9728, 128), 3);
    add_background_object(create_thstone4_3109(9728, 320), 3);
    add_background_object(create_thstone4_3109(9728, 256), 3);
    add_background_object(create_thstone5_3119(9760, 384), 3);
    add_background_object(create_thstone3_3113(9760, 320), 3);
    add_background_object(create_thstone3_3113(9760, 256), 3);
    add_background_object(create_thstone3_3113(9760, 192), 3);
    add_background_object(create_thstone3_3113(9760, 128), 3);
    add_background_object(create_thstone3_3113(9760, 64), 3);
    add_background_object(create_thstone3_3113(9760, 0), 3);
    add_background_object(create_thwood4_3168(9248, 728), 3);
    add_background_object(create_thwood5_3167(9328, 728), 3);
    add_background_object(create_thwood6_3166(9264, 728), 3);
    add_background_object(create_thstone2_3115(10240, 1064), 3);
    add_background_object(create_thstone2_3115(10304, 1064), 3);
    add_background_object(create_thstone11_3108(10240, 1096), 3);
    add_background_object(create_thstone11_3108(10240, 1224), 3);
    add_background_object(create_thstone2_3115(10368, 1064), 3);
    add_background_object(create_thstone2_3115(10432, 1064), 3);
    add_background_object(create_thstone11_3108(10368, 1096), 3);
    add_background_object(create_thstone11_3108(10368, 1224), 3);
    add_background_object(create_thstone6_3118(10240, 1032), 3);
    add_background_object(create_thstone5_3119(10272, 1032), 3);
    add_background_object(create_thstone4_3109(10240, 776), 3);
    add_background_object(create_thstone3_3113(10272, 776), 3);
    add_background_object(create_thstone7_3120(10272, 744), 3);
    add_background_object(create_thstone8_3121(10240, 744), 3);
    add_background_object(create_thstone4_3109(10240, 840), 3);
    add_background_object(create_thstone3_3113(10272, 840), 3);
    add_background_object(create_thstone4_3109(10240, 904), 3);
    add_background_object(create_thstone3_3113(10272, 904), 3);
    add_background_object(create_thstone4_3109(10240, 968), 3);
    add_background_object(create_thstone3_3113(10272, 968), 3);
    add_background_object(create_thstone6_3118(10304, 1032), 3);
    add_background_object(create_thstone5_3119(10336, 1032), 3);
    add_background_object(create_thstone7_3120(10336, 808), 3);
    add_background_object(create_thstone8_3121(10304, 808), 3);
    add_background_object(create_thstone4_3109(10304, 840), 3);
    add_background_object(create_thstone3_3113(10336, 840), 3);
    add_background_object(create_thstone4_3109(10304, 904), 3);
    add_background_object(create_thstone3_3113(10336, 904), 3);
    add_background_object(create_thstone4_3109(10304, 968), 3);
    add_background_object(create_thstone3_3113(10336, 968), 3);
    add_background_object(create_thstone6_3118(10368, 1032), 3);
    add_background_object(create_thstone5_3119(10400, 1032), 3);
    add_background_object(create_thstone4_3109(10368, 776), 3);
    add_background_object(create_thstone3_3113(10400, 776), 3);
    add_background_object(create_thstone7_3120(10400, 744), 3);
    add_background_object(create_thstone8_3121(10368, 744), 3);
    add_background_object(create_thstone4_3109(10368, 840), 3);
    add_background_object(create_thstone3_3113(10400, 840), 3);
    add_background_object(create_thstone4_3109(10368, 904), 3);
    add_background_object(create_thstone3_3113(10400, 904), 3);
    add_background_object(create_thstone4_3109(10368, 968), 3);
    add_background_object(create_thstone3_3113(10400, 968), 3);
    add_background_object(create_thstone6_3118(10432, 1032), 3);
    add_background_object(create_thstone5_3119(10464, 1032), 3);
    add_background_object(create_thstone7_3120(10464, 808), 3);
    add_background_object(create_thstone8_3121(10432, 808), 3);
    add_background_object(create_thstone4_3109(10432, 840), 3);
    add_background_object(create_thstone3_3113(10464, 840), 3);
    add_background_object(create_thstone4_3109(10432, 904), 3);
    add_background_object(create_thstone3_3113(10464, 904), 3);
    add_background_object(create_thstone4_3109(10432, 968), 3);
    add_background_object(create_thstone3_3113(10464, 968), 3);
    add_background_object(create_thstone2_3115(10496, 1064), 3);
    add_background_object(create_thstone2_3115(10560, 1064), 3);
    add_background_object(create_thstone11_3108(10496, 1096), 3);
    add_background_object(create_thstone11_3108(10496, 1224), 3);
    add_background_object(create_thstone2_3115(10624, 1064), 3);
    add_background_object(create_thstone2_3115(10688, 1064), 3);
    add_background_object(create_thstone11_3108(10624, 1096), 3);
    add_background_object(create_thstone11_3108(10624, 1224), 3);
    add_background_object(create_thstone6_3118(10496, 1032), 3);
    add_background_object(create_thstone5_3119(10528, 1032), 3);
    add_background_object(create_thstone4_3109(10496, 776), 3);
    add_background_object(create_thstone3_3113(10528, 776), 3);
    add_background_object(create_thstone7_3120(10528, 744), 3);
    add_background_object(create_thstone8_3121(10496, 744), 3);
    add_background_object(create_thstone4_3109(10496, 840), 3);
    add_background_object(create_thstone3_3113(10528, 840), 3);
    add_background_object(create_thstone4_3109(10496, 904), 3);
    add_background_object(create_thstone3_3113(10528, 904), 3);
    add_background_object(create_thstone4_3109(10496, 968), 3);
    add_background_object(create_thstone3_3113(10528, 968), 3);
    add_background_object(create_thstone6_3118(10560, 1032), 3);
    add_background_object(create_thstone5_3119(10592, 1032), 3);
    add_background_object(create_thstone7_3120(10592, 808), 3);
    add_background_object(create_thstone8_3121(10560, 808), 3);
    add_background_object(create_thstone4_3109(10560, 840), 3);
    add_background_object(create_thstone3_3113(10592, 840), 3);
    add_background_object(create_thstone4_3109(10560, 904), 3);
    add_background_object(create_thstone3_3113(10592, 904), 3);
    add_background_object(create_thstone4_3109(10560, 968), 3);
    add_background_object(create_thstone3_3113(10592, 968), 3);
    add_background_object(create_thstone6_3118(10624, 1032), 3);
    add_background_object(create_thstone5_3119(10656, 1032), 3);
    add_background_object(create_thstone4_3109(10624, 776), 3);
    add_background_object(create_thstone3_3113(10656, 776), 3);
    add_background_object(create_thstone7_3120(10656, 744), 3);
    add_background_object(create_thstone8_3121(10624, 744), 3);
    add_background_object(create_thstone4_3109(10624, 840), 3);
    add_background_object(create_thstone3_3113(10656, 840), 3);
    add_background_object(create_thstone4_3109(10624, 904), 3);
    add_background_object(create_thstone3_3113(10656, 904), 3);
    add_background_object(create_thstone4_3109(10624, 968), 3);
    add_background_object(create_thstone3_3113(10656, 968), 3);
    add_background_object(create_thstone6_3118(10688, 1032), 3);
    add_background_object(create_thstone5_3119(10720, 1032), 3);
    add_background_object(create_thstone7_3120(10720, 808), 3);
    add_background_object(create_thstone8_3121(10688, 808), 3);
    add_background_object(create_thstone4_3109(10688, 840), 3);
    add_background_object(create_thstone3_3113(10720, 840), 3);
    add_background_object(create_thstone4_3109(10688, 904), 3);
    add_background_object(create_thstone3_3113(10720, 904), 3);
    add_background_object(create_thstone4_3109(10688, 968), 3);
    add_background_object(create_thstone3_3113(10720, 968), 3);
    add_background_object(create_thstone2_3115(10752, 1064), 3);
    add_background_object(create_thstone2_3115(10816, 1064), 3);
    add_background_object(create_thstone11_3108(10752, 1096), 3);
    add_background_object(create_thstone11_3108(10752, 1224), 3);
    add_background_object(create_thstone2_3115(10880, 1064), 3);
    add_background_object(create_thstone2_3115(10944, 1064), 3);
    add_background_object(create_thstone11_3108(10880, 1096), 3);
    add_background_object(create_thstone11_3108(10880, 1224), 3);
    add_background_object(create_thstone6_3118(10752, 1032), 3);
    add_background_object(create_thstone5_3119(10784, 1032), 3);
    add_background_object(create_thstone4_3109(10752, 776), 3);
    add_background_object(create_thstone3_3113(10784, 776), 3);
    add_background_object(create_thstone7_3120(10784, 744), 3);
    add_background_object(create_thstone8_3121(10752, 744), 3);
    add_background_object(create_thstone4_3109(10752, 840), 3);
    add_background_object(create_thstone3_3113(10784, 840), 3);
    add_background_object(create_thstone4_3109(10752, 904), 3);
    add_background_object(create_thstone3_3113(10784, 904), 3);
    add_background_object(create_thstone4_3109(10752, 968), 3);
    add_background_object(create_thstone3_3113(10784, 968), 3);
    add_background_object(create_thstone6_3118(10816, 1032), 3);
    add_background_object(create_thstone5_3119(10848, 1032), 3);
    add_background_object(create_thstone7_3120(10848, 808), 3);
    add_background_object(create_thstone8_3121(10816, 808), 3);
    add_background_object(create_thstone4_3109(10816, 840), 3);
    add_background_object(create_thstone3_3113(10848, 840), 3);
    add_background_object(create_thstone4_3109(10816, 904), 3);
    add_background_object(create_thstone3_3113(10848, 904), 3);
    add_background_object(create_thstone4_3109(10816, 968), 3);
    add_background_object(create_thstone3_3113(10848, 968), 3);
    add_background_object(create_thstone6_3118(10880, 1032), 3);
    add_background_object(create_thstone5_3119(10912, 1032), 3);
    add_background_object(create_thstone4_3109(10880, 776), 3);
    add_background_object(create_thstone3_3113(10912, 776), 3);
    add_background_object(create_thstone7_3120(10912, 744), 3);
    add_background_object(create_thstone8_3121(10880, 744), 3);
    add_background_object(create_thstone4_3109(10880, 840), 3);
    add_background_object(create_thstone3_3113(10912, 840), 3);
    add_background_object(create_thstone4_3109(10880, 904), 3);
    add_background_object(create_thstone3_3113(10912, 904), 3);
    add_background_object(create_thstone4_3109(10880, 968), 3);
    add_background_object(create_thstone3_3113(10912, 968), 3);
    add_background_object(create_thstone6_3118(10944, 1032), 3);
    add_background_object(create_thstone5_3119(10976, 1032), 3);
    add_background_object(create_thstone7_3120(10976, 808), 3);
    add_background_object(create_thstone8_3121(10944, 808), 3);
    add_background_object(create_thstone4_3109(10944, 840), 3);
    add_background_object(create_thstone3_3113(10976, 840), 3);
    add_background_object(create_thstone4_3109(10944, 904), 3);
    add_background_object(create_thstone3_3113(10976, 904), 3);
    add_background_object(create_thstone4_3109(10944, 968), 3);
    add_background_object(create_thstone3_3113(10976, 968), 3);
    add_background_object(create_thwood3_3160(10320, 568), 3);
    add_background_object(create_thwood3_3160(10448, 568), 3);
    add_background_object(create_thwood4_3168(10304, 568), 3);
    add_background_object(create_thwood5_3167(10640, 568), 3);
    add_background_object(create_thwood6_3166(10576, 568), 3);
    add_background_object(create_thstone2_3115(11008, 1064), 3);
    add_background_object(create_thstone2_3115(11072, 1064), 3);
    add_background_object(create_thstone11_3108(11008, 1096), 3);
    add_background_object(create_thstone11_3108(11008, 1224), 3);
    add_background_object(create_thstone6_3118(11008, 1032), 3);
    add_background_object(create_thstone5_3119(11040, 1032), 3);
    add_background_object(create_thstone4_3109(11008, 776), 3);
    add_background_object(create_thstone3_3113(11040, 776), 3);
    add_background_object(create_thstone7_3120(11040, 744), 3);
    add_background_object(create_thstone8_3121(11008, 744), 3);
    add_background_object(create_thstone4_3109(11008, 840), 3);
    add_background_object(create_thstone3_3113(11040, 840), 3);
    add_background_object(create_thstone4_3109(11008, 904), 3);
    add_background_object(create_thstone3_3113(11040, 904), 3);
    add_background_object(create_thstone4_3109(11008, 968), 3);
    add_background_object(create_thstone3_3113(11040, 968), 3);
    add_background_object(create_thstone6_3118(11072, 1032), 3);
    add_background_object(create_thstone5_3119(11104, 1032), 3);
    add_background_object(create_thstone7_3120(11104, 808), 3);
    add_background_object(create_thstone8_3121(11072, 808), 3);
    add_background_object(create_thstone4_3109(11072, 840), 3);
    add_background_object(create_thstone3_3113(11104, 840), 3);
    add_background_object(create_thstone4_3109(11072, 904), 3);
    add_background_object(create_thstone3_3113(11104, 904), 3);
    add_background_object(create_thstone4_3109(11072, 968), 3);
    add_background_object(create_thstone3_3113(11104, 968), 3);
    add_background_object(create_thwood2_3157(10848, 536), 3);
    add_background_object(create_thwood4_3168(10832, 568), 3);
    add_background_object(create_thwood4_3168(10832, 536), 3);
    add_background_object(create_thwood5_3167(10976, 568), 3);
    add_background_object(create_thwood5_3167(10976, 536), 3);
    add_background_object(create_thwood2_3157(10848, 488), 3);
    add_background_object(create_thwood2_3157(10848, 440), 3);
    add_background_object(create_thwood4_3168(10832, 504), 3);
    add_background_object(create_thwood4_3168(10832, 472), 3);
    add_background_object(create_thwood4_3168(10832, 440), 3);
    add_background_object(create_thwood5_3167(10976, 504), 3);
    add_background_object(create_thwood5_3167(10976, 472), 3);
    add_background_object(create_thwood5_3167(10976, 440), 3);
    add_background_object(create_thwood2_3157(10848, 392), 3);
    add_background_object(create_thwood2_3157(10848, 344), 3);
    add_background_object(create_thwood4_3168(10832, 408), 3);
    add_background_object(create_thwood4_3168(10832, 376), 3);
    add_background_object(create_thwood4_3168(10832, 344), 3);
    add_background_object(create_thwood5_3167(10976, 408), 3);
    add_background_object(create_thwood5_3167(10976, 376), 3);
    add_background_object(create_thwood5_3167(10976, 344), 3);
    add_background_object(create_thwood3_3160(11104, 568), 3);
    add_background_object(create_thwood2_3157(11104, 536), 3);
    add_background_object(create_thwood4_3168(11088, 568), 3);
    add_background_object(create_thwood4_3168(11088, 536), 3);
    add_background_object(create_thwood5_3167(11232, 568), 3);
    add_background_object(create_thwood5_3167(11232, 536), 3);
    add_background_object(create_thwood2_3157(11104, 488), 3);
    add_background_object(create_thwood2_3157(11104, 440), 3);
    add_background_object(create_thwood4_3168(11088, 504), 3);
    add_background_object(create_thwood4_3168(11088, 472), 3);
    add_background_object(create_thwood4_3168(11088, 440), 3);
    add_background_object(create_thwood5_3167(11232, 504), 3);
    add_background_object(create_thwood5_3167(11232, 472), 3);
    add_background_object(create_thwood5_3167(11232, 440), 3);
    add_background_object(create_thwood2_3157(11104, 392), 3);
    add_background_object(create_thwood2_3157(11104, 344), 3);
    add_background_object(create_thwood4_3168(11088, 408), 3);
    add_background_object(create_thwood4_3168(11088, 376), 3);
    add_background_object(create_thwood4_3168(11088, 344), 3);
    add_background_object(create_thwood5_3167(11232, 408), 3);
    add_background_object(create_thwood5_3167(11232, 376), 3);
    add_background_object(create_thwood5_3167(11232, 344), 3);
    add_background_object(create_thwood2_3157(11104, 296), 3);
    add_background_object(create_thwood2_3157(11104, 248), 3);
    add_background_object(create_thwood4_3168(11088, 312), 3);
    add_background_object(create_thwood4_3168(11088, 280), 3);
    add_background_object(create_thwood4_3168(11088, 248), 3);
    add_background_object(create_thwood5_3167(11232, 312), 3);
    add_background_object(create_thwood5_3167(11232, 280), 3);
    add_background_object(create_thwood5_3167(11232, 248), 3);
    add_background_object(create_thwood2_3157(11104, 200), 3);
    add_background_object(create_thwood2_3157(11104, 152), 3);
    add_background_object(create_thwood4_3168(11088, 216), 3);
    add_background_object(create_thwood4_3168(11088, 184), 3);
    add_background_object(create_thwood4_3168(11088, 152), 3);
    add_background_object(create_thwood5_3167(11232, 216), 3);
    add_background_object(create_thwood5_3167(11232, 184), 3);
    add_background_object(create_thwood5_3167(11232, 152), 3);
    add_background_object(create_thwood2_3157(11104, 104), 3);
    add_background_object(create_thwood2_3157(11104, 56), 3);
    add_background_object(create_thwood4_3168(11088, 120), 3);
    add_background_object(create_thwood4_3168(11088, 88), 3);
    add_background_object(create_thwood4_3168(11088, 56), 3);
    add_background_object(create_thwood5_3167(11232, 120), 3);
    add_background_object(create_thwood5_3167(11232, 88), 3);
    add_background_object(create_thwood5_3167(11232, 56), 3);
    add_background_object(create_thstone2_3115(11136, 1064), 3);
    add_background_object(create_thstone2_3115(11200, 1064), 3);
    add_background_object(create_thstone11_3108(11136, 1096), 3);
    add_background_object(create_thstone11_3108(11136, 1224), 3);
    add_background_object(create_thstone2_3115(11264, 1064), 3);
    add_background_object(create_thstone2_3115(11328, 1064), 3);
    add_background_object(create_thstone11_3108(11264, 1096), 3);
    add_background_object(create_thstone11_3108(11264, 1224), 3);
    add_background_object(create_thstone6_3118(11136, 1032), 3);
    add_background_object(create_thstone5_3119(11232, 1032), 3);
    add_background_object(create_thstone4_3109(11136, 776), 3);
    add_background_object(create_thstone3_3113(11232, 776), 3);
    add_background_object(create_thstone7_3120(11232, 744), 3);
    add_background_object(create_thstone8_3121(11136, 744), 3);
    add_background_object(create_thstone4_3109(11136, 840), 3);
    add_background_object(create_thstone3_3113(11232, 840), 3);
    add_background_object(create_thstone4_3109(11136, 904), 3);
    add_background_object(create_thstone3_3113(11232, 904), 3);
    add_background_object(create_thstone4_3109(11136, 968), 3);
    add_background_object(create_thstone3_3113(11232, 968), 3);
    add_background_object(create_thstone2_3115(11168, 744), 3);
    add_background_object(create_thstone1_3114(11168, 1032), 3);
    add_background_object(create_thstone6_3118(11264, 1032), 3);
    add_background_object(create_thstone5_3119(11296, 1032), 3);
    add_background_object(create_thstone7_3120(11296, 808), 3);
    add_background_object(create_thstone8_3121(11264, 808), 3);
    add_background_object(create_thstone4_3109(11264, 840), 3);
    add_background_object(create_thstone3_3113(11296, 840), 3);
    add_background_object(create_thstone4_3109(11264, 904), 3);
    add_background_object(create_thstone3_3113(11296, 904), 3);
    add_background_object(create_thstone4_3109(11264, 968), 3);
    add_background_object(create_thstone3_3113(11296, 968), 3);
    add_background_object(create_thstone6_3118(11328, 1032), 3);
    add_background_object(create_thstone5_3119(11360, 1032), 3);
    add_background_object(create_thstone4_3109(11328, 776), 3);
    add_background_object(create_thstone3_3113(11360, 776), 3);
    add_background_object(create_thstone7_3120(11360, 744), 3);
    add_background_object(create_thstone8_3121(11328, 744), 3);
    add_background_object(create_thstone4_3109(11328, 840), 3);
    add_background_object(create_thstone3_3113(11360, 840), 3);
    add_background_object(create_thstone4_3109(11328, 904), 3);
    add_background_object(create_thstone3_3113(11360, 904), 3);
    add_background_object(create_thstone4_3109(11328, 968), 3);
    add_background_object(create_thstone3_3113(11360, 968), 3);
    add_background_object(create_thstone6_3118(11392, 1032), 3);
    add_background_object(create_thstone5_3119(11424, 1032), 3);
    add_background_object(create_thstone7_3120(11424, 808), 3);
    add_background_object(create_thstone8_3121(11392, 808), 3);
    add_background_object(create_thstone4_3109(11392, 840), 3);
    add_background_object(create_thstone3_3113(11424, 840), 3);
    add_background_object(create_thstone4_3109(11392, 904), 3);
    add_background_object(create_thstone3_3113(11424, 904), 3);
    add_background_object(create_thstone4_3109(11392, 968), 3);
    add_background_object(create_thstone3_3113(11424, 968), 3);
    add_background_object(create_thstone2_3115(11392, 1064), 3);
    add_background_object(create_thstone2_3115(11456, 1064), 3);
    add_background_object(create_thstone11_3108(11392, 1096), 3);
    add_background_object(create_thstone11_3108(11392, 1224), 3);
    add_background_object(create_thstone2_3115(11520, 1064), 3);
    add_background_object(create_thstone2_3115(11584, 1064), 3);
    add_background_object(create_thstone11_3108(11520, 1096), 3);
    add_background_object(create_thstone11_3108(11520, 1224), 3);
    add_background_object(create_thstone11_3108(11456, 648), 3);
    add_background_object(create_thstone11_3108(11456, 904), 3);
    add_background_object(create_thstone6_3118(11456, 1032), 3);
    add_background_object(create_thstone5_3119(11552, 1032), 3);
    add_background_object(create_thstone4_3109(11456, 648), 3);
    add_background_object(create_thstone3_3113(11552, 648), 3);
    add_background_object(create_thstone7_3120(11552, 616), 3);
    add_background_object(create_thstone8_3121(11456, 616), 3);
    add_background_object(create_thstone4_3109(11456, 712), 3);
    add_background_object(create_thstone3_3113(11552, 712), 3);
    add_background_object(create_thstone4_3109(11456, 904), 3);
    add_background_object(create_thstone3_3113(11552, 904), 3);
    add_background_object(create_thstone4_3109(11456, 968), 3);
    add_background_object(create_thstone3_3113(11552, 968), 3);
    add_background_object(create_thstone2_3115(11488, 616), 3);
    add_background_object(create_thstone1_3114(11488, 1032), 3);
    add_background_object(create_thstone11_3108(11456, 776), 3);
    add_background_object(create_thstone4_3109(11456, 776), 3);
    add_background_object(create_thstone3_3113(11552, 776), 3);
    add_background_object(create_thstone4_3109(11456, 840), 3);
    add_background_object(create_thstone3_3113(11552, 840), 3);
    add_background_object(create_thstone11_3108(11584, 392), 3);
    add_background_object(create_thstone11_3108(11584, 904), 3);
    add_background_object(create_thstone6_3118(11584, 1032), 3);
    add_background_object(create_thstone5_3119(11680, 1032), 3);
    add_background_object(create_thstone4_3109(11584, 392), 3);
    add_background_object(create_thstone3_3113(11680, 392), 3);
    add_background_object(create_thstone7_3120(11680, 360), 3);
    add_background_object(create_thstone8_3121(11584, 360), 3);
    add_background_object(create_thstone4_3109(11584, 456), 3);
    add_background_object(create_thstone3_3113(11680, 456), 3);
    add_background_object(create_thstone4_3109(11584, 904), 3);
    add_background_object(create_thstone3_3113(11680, 904), 3);
    add_background_object(create_thstone4_3109(11584, 968), 3);
    add_background_object(create_thstone3_3113(11680, 968), 3);
    add_background_object(create_thstone2_3115(11616, 360), 3);
    add_background_object(create_thstone1_3114(11616, 1032), 3);
    add_background_object(create_thstone11_3108(11584, 520), 3);
    add_background_object(create_thstone4_3109(11584, 520), 3);
    add_background_object(create_thstone3_3113(11680, 520), 3);
    add_background_object(create_thstone4_3109(11584, 584), 3);
    add_background_object(create_thstone3_3113(11680, 584), 3);
    add_background_object(create_thstone11_3108(11584, 648), 3);
    add_background_object(create_thstone4_3109(11584, 648), 3);
    add_background_object(create_thstone3_3113(11680, 648), 3);
    add_background_object(create_thstone4_3109(11584, 712), 3);
    add_background_object(create_thstone3_3113(11680, 712), 3);
    add_background_object(create_thstone11_3108(11584, 776), 3);
    add_background_object(create_thstone4_3109(11584, 776), 3);
    add_background_object(create_thstone3_3113(11680, 776), 3);
    add_background_object(create_thstone4_3109(11584, 840), 3);
    add_background_object(create_thstone3_3113(11680, 840), 3);
    add_background_object(create_thwood3_3160(11440, 408), 3);
    add_background_object(create_thwood2_3157(11440, 376), 3);
    add_background_object(create_thwood4_3168(11424, 408), 3);
    add_background_object(create_thwood4_3168(11424, 376), 3);
    add_background_object(create_thwood5_3167(11568, 408), 3);
    add_background_object(create_thwood5_3167(11568, 376), 3);
    add_background_object(create_thwood2_3157(11440, 328), 3);
    add_background_object(create_thwood2_3157(11440, 280), 3);
    add_background_object(create_thwood4_3168(11424, 344), 3);
    add_background_object(create_thwood4_3168(11424, 312), 3);
    add_background_object(create_thwood4_3168(11424, 280), 3);
    add_background_object(create_thwood5_3167(11568, 344), 3);
    add_background_object(create_thwood5_3167(11568, 312), 3);
    add_background_object(create_thwood5_3167(11568, 280), 3);
    add_background_object(create_thwood2_3157(11440, 232), 3);
    add_background_object(create_thwood4_3168(11424, 248), 3);
    add_background_object(create_thwood5_3167(11568, 248), 3);
    add_background_object(create_thwood2_3157(11440, 184), 3);
    add_background_object(create_thwood4_3168(11424, 216), 3);
    add_background_object(create_thwood4_3168(11424, 184), 3);
    add_background_object(create_thwood5_3167(11568, 216), 3);
    add_background_object(create_thwood5_3167(11568, 184), 3);
    add_background_object(create_thstone7_3120(11784, 392), 3);
    add_background_object(create_thstone8_3121(11752, 392), 3);
    add_background_object(create_thstone4_3109(11752, 424), 3);
    add_background_object(create_thstone3_3113(11784, 424), 3);
    add_background_object(create_thstone5_3119(11784, 456), 3);
    add_background_object(create_thstone6_3118(11752, 456), 3);
    add_background_object(create_thstone2_3115(11648, 1064), 3);
    add_background_object(create_thstone2_3115(11712, 1064), 3);
    add_background_object(create_thstone11_3108(11648, 1096), 3);
    add_background_object(create_thstone11_3108(11648, 1224), 3);
    add_background_object(create_thstone2_3115(11776, 1064), 3);
    add_background_object(create_thstone2_3115(11840, 1064), 3);
    add_background_object(create_thstone11_3108(11776, 1096), 3);
    add_background_object(create_thstone11_3108(11776, 1224), 3);
    add_background_object(create_thstone2_3115(11904, 1064), 3);
    add_background_object(create_thstone2_3115(11968, 1064), 3);
    add_background_object(create_thstone11_3108(11904, 1096), 3);
    add_background_object(create_thstone11_3108(11904, 1224), 3);
    add_background_object(create_thstone2_3115(12032, 1064), 3);
    add_background_object(create_thstone2_3115(12096, 1064), 3);
    add_background_object(create_thstone11_3108(12032, 1096), 3);
    add_background_object(create_thstone11_3108(12032, 1224), 3);
    add_background_object(create_thstone2_3115(12160, 1064), 3);
    add_background_object(create_thstone2_3115(12224, 1064), 3);
    add_background_object(create_thstone11_3108(12160, 1096), 3);
    add_background_object(create_thstone11_3108(12160, 1224), 3);
    add_background_object(create_thstone2_3115(12288, 1064), 3);
    add_background_object(create_thstone2_3115(12352, 1064), 3);
    add_background_object(create_thstone11_3108(12288, 1096), 3);
    add_background_object(create_thstone11_3108(12288, 1224), 3);
    add_background_object(create_thstone2_3115(12416, 1064), 3);
    add_background_object(create_thstone2_3115(12480, 1064), 3);
    add_background_object(create_thstone11_3108(12416, 1096), 3);
    add_background_object(create_thstone11_3108(12416, 1224), 3);
    add_background_object(create_thstone2_3115(12544, 1064), 3);
    add_background_object(create_thstone2_3115(12608, 1064), 3);
    add_background_object(create_thstone11_3108(12544, 1096), 3);
    add_background_object(create_thstone11_3108(12544, 1224), 3);
    add_background_object(create_thstone2_3115(12672, 1064), 3);
    add_background_object(create_thstone2_3115(12736, 1064), 3);
    add_background_object(create_thstone11_3108(12672, 1096), 3);
    add_background_object(create_thstone11_3108(12672, 1224), 3);
    add_background_object(create_thstone6_3118(11712, 1032), 3);
    add_background_object(create_thstone4_3109(11712, 904), 3);
    add_background_object(create_thstone4_3109(11712, 968), 3);
    add_background_object(create_thstone1_3114(11744, 1032), 3);
    add_background_object(create_thstone4_3109(11712, 840), 3);
    add_background_object(create_thstone4_3109(11712, 776), 3);
    add_background_object(create_thstone11_3108(11744, 904), 3);
    add_background_object(create_thstone11_3108(11744, 776), 3);
    add_background_object(create_thstone8_3121(11712, 744), 3);
    add_background_object(create_thstone2_3115(11744, 744), 3);
    add_background_object(create_thstone1_3114(11808, 1032), 3);
    add_background_object(create_thstone2_3115(11808, 744), 3);
    add_background_object(create_thstone1_3114(11872, 1032), 3);
    add_background_object(create_thstone11_3108(11872, 904), 3);
    add_background_object(create_thstone11_3108(11872, 776), 3);
    add_background_object(create_thstone2_3115(11872, 744), 3);
    add_background_object(create_thstone1_3114(11936, 1032), 3);
    add_background_object(create_thstone2_3115(11936, 744), 3);
    add_background_object(create_thstone1_3114(12000, 1032), 3);
    add_background_object(create_thstone11_3108(12000, 904), 3);
    add_background_object(create_thstone11_3108(12000, 776), 3);
    add_background_object(create_thstone2_3115(12000, 744), 3);
    add_background_object(create_thstone1_3114(12064, 1032), 3);
    add_background_object(create_thstone2_3115(12064, 744), 3);
    add_background_object(create_thstone1_3114(12128, 1032), 3);
    add_background_object(create_thstone11_3108(12128, 904), 3);
    add_background_object(create_thstone11_3108(12128, 776), 3);
    add_background_object(create_thstone2_3115(12128, 744), 3);
    add_background_object(create_thstone1_3114(12192, 1032), 3);
    add_background_object(create_thstone2_3115(12192, 744), 3);
    add_background_object(create_thstone1_3114(12256, 1032), 3);
    add_background_object(create_thstone11_3108(12256, 904), 3);
    add_background_object(create_thstone11_3108(12256, 776), 3);
    add_background_object(create_thstone2_3115(12256, 744), 3);
    add_background_object(create_thstone1_3114(12320, 1032), 3);
    add_background_object(create_thstone2_3115(12320, 744), 3);
    add_background_object(create_thstone1_3114(12384, 1032), 3);
    add_background_object(create_thstone11_3108(12384, 904), 3);
    add_background_object(create_thstone11_3108(12384, 776), 3);
    add_background_object(create_thstone2_3115(12384, 744), 3);
    add_background_object(create_thstone1_3114(12448, 1032), 3);
    add_background_object(create_thstone2_3115(12448, 744), 3);
    add_background_object(create_thstone1_3114(12512, 1032), 3);
    add_background_object(create_thstone11_3108(12512, 904), 3);
    add_background_object(create_thstone11_3108(12512, 776), 3);
    add_background_object(create_thstone2_3115(12512, 744), 3);
    add_background_object(create_thstone1_3114(12576, 1032), 3);
    add_background_object(create_thstone2_3115(12576, 744), 3);
    add_background_object(create_thstone1_3114(12640, 1032), 3);
    add_background_object(create_thstone11_3108(12640, 904), 3);
    add_background_object(create_thstone11_3108(12640, 776), 3);
    add_background_object(create_thstone2_3115(12640, 744), 3);
    add_background_object(create_thstone1_3114(12704, 1032), 3);
    add_background_object(create_thstone2_3115(12704, 744), 3);
    add_background_object(create_thstone1_3114(12768, 1032), 3);
    add_background_object(create_thstone11_3108(12768, 904), 3);
    add_background_object(create_thstone11_3108(12768, 776), 3);
    add_background_object(create_thstone2_3115(12768, 744), 3);
    add_background_object(create_thstone1_3114(12832, 1032), 3);
    add_background_object(create_thstone2_3115(12832, 744), 3);
    add_background_object(create_thstone6_3118(12584, 392), 3);
    add_background_object(create_thstone1_3114(12616, 392), 3);
    add_background_object(create_thstone1_3114(12680, 392), 3);
    add_background_object(create_thstone11_3108(12616, 264), 3);
    add_background_object(create_thstone4_3109(12584, 328), 3);
    add_background_object(create_thstone4_3109(12584, 264), 3);
    add_background_object(create_thstone4_3109(12784, 456), 3);
    add_background_object(create_thstone8_3121(12784, 424), 3);
    add_background_object(create_thstone4_3109(12784, 584), 3);
    add_background_object(create_thstone4_3109(12784, 648), 3);
    add_background_object(create_thstone6_3118(12784, 712), 3);
    add_background_object(create_thstone4_3109(12784, 520), 3);
    add_background_object(create_thstone8_3121(12584, 232), 3);
    add_background_object(create_thstone2_3115(12616, 232), 3);
    add_background_object(create_thstone2_3115(12680, 232), 3);
    add_background_object(create_thstone6_3118(12456, 200), 3);
    add_background_object(create_thstone1_3114(12488, 200), 3);
    add_background_object(create_thstone1_3114(12552, 200), 3);
    add_background_object(create_thstone11_3108(12488, 72), 3);
    add_background_object(create_thstone4_3109(12456, 136), 3);
    add_background_object(create_thstone4_3109(12456, 72), 3);
    add_background_object(create_thstone8_3121(12456, 40), 3);
    add_background_object(create_thstone2_3115(12488, 40), 3);
    add_background_object(create_thstone2_3115(12552, 40), 3);
    add_background_object(create_thstone1_3114(12616, 200), 3);
    add_background_object(create_thstone1_3114(12680, 200), 3);
    add_background_object(create_thstone11_3108(12616, 72), 3);
    add_background_object(create_thstone2_3115(12616, 40), 3);
    add_background_object(create_thstone2_3115(12680, 40), 3);
    add_background_object(create_thstone6_3118(12400, 8), 3);
    add_background_object(create_thstone1_3114(12432, 8), 3);
    add_background_object(create_thstone1_3114(12496, 8), 3);
    add_background_object(create_thstone11_3108(12432, -120), 3);
    add_background_object(create_thstone4_3109(12400, -56), 3);
    add_background_object(create_thstone4_3109(12400, -120), 3);
    add_background_object(create_thstone1_3114(12560, 8), 3);
    add_background_object(create_thstone1_3114(12624, 8), 3);
    add_background_object(create_thstone11_3108(12560, -120), 3);
    add_background_object(create_thstone8_3121(8064, 1160), 3);
    add_background_object(create_thstone4_3109(8064, 1192), 3);
    add_background_object(create_thstone6_3118(8064, 1256), 3);
    add_background_object(create_thstone2_3115(8096, 1160), 3);
    add_background_object(create_thstone7_3120(8128, 1160), 3);
    add_background_object(create_thstone3_3113(8128, 1192), 3);
    add_background_object(create_thstone5_3119(8128, 1256), 3);
    add_background_object(create_thstone7_3120(11720, 392), 3);
    add_background_object(create_thstone3_3113(11720, 424), 3);
    add_background_object(create_thstone5_3119(11720, 456), 3);
    add_background_object(create_thstone1_3114(12688, 8), 3);
    add_background_object(create_thstone1_3114(12752, 8), 3);
    add_background_object(create_thstone11_3108(12688, -120), 3);
    add_background_object(create_thstone1_3114(12744, 200), 3);
    add_background_object(create_thstone1_3114(12808, 200), 3);
    add_background_object(create_thstone11_3108(12744, 72), 3);
    add_background_object(create_thstone2_3115(12744, 40), 3);
    add_background_object(create_thstone2_3115(12808, 40), 3);
    add_background_object(create_thstone1_3114(12744, 392), 3);
    add_background_object(create_thstone1_3114(12808, 392), 3);
    add_background_object(create_thstone11_3108(12744, 264), 3);
    add_background_object(create_thstone2_3115(12744, 232), 3);
    add_background_object(create_thstone2_3115(12808, 232), 3);
    add_background_object(create_thstone11_3108(5200, 384), 3);
    add_background_object(create_thstone11_3108(5328, 384), 3);
    add_background_object(create_thstone11_3108(5456, 384), 3);
    add_background_object(create_thstone11_3108(5584, 384), 3);
    add_background_object(create_thstone11_3108(5712, 384), 3);
    add_background_object(create_thstone11_3108(5840, 360), 3);
    add_background_object(create_thstone11_3108(5968, 360), 3);
    add_background_object(create_thstone11_3108(5200, 256), 3);
    add_background_object(create_thstone11_3108(5328, 256), 3);
    add_background_object(create_thstone11_3108(5456, 256), 3);
    add_background_object(create_thstone11_3108(5584, 256), 3);
    add_background_object(create_thstone11_3108(5712, 256), 3);
    add_background_object(create_thstone11_3108(5840, 232), 3);
    add_background_object(create_thstone11_3108(5968, 232), 3);
    add_background_object(create_thstone11_3108(5200, 128), 3);
    add_background_object(create_thstone11_3108(5328, 128), 3);
    add_background_object(create_thstone11_3108(5456, 128), 3);
    add_background_object(create_thstone11_3108(5584, 128), 3);
    add_background_object(create_thstone11_3108(5712, 128), 3);
    add_background_object(create_thstone11_3108(5840, 104), 3);
    add_background_object(create_thstone11_3108(5968, 104), 3);
    add_background_object(create_thstone11_3108(5200, 0), 3);
    add_background_object(create_thstone11_3108(5328, 0), 3);
    add_background_object(create_thstone11_3108(5456, 0), 3);
    add_background_object(create_thstone11_3108(5584, 0), 3);
    add_background_object(create_thstone11_3108(5712, 0), 3);
    add_background_object(create_thstone11_3108(5840, -24), 3);
    add_background_object(create_thstone11_3108(5968, -24), 3);
    add_background_object(create_thstone11_3108(6112, 744), 3);
    add_background_object(create_thstone11_3108(6240, 744), 3);
    add_background_object(create_thstone11_3108(6112, 616), 3);
    add_background_object(create_thstone11_3108(6240, 616), 3);
    add_background_object(create_thstone11_3108(5984, 616), 3);
    add_background_object(create_thstone11_3108(5984, 488), 3);
    add_background_object(create_thstone11_3108(5984, 360), 3);
    add_background_object(create_thstone11_3108(5984, 232), 3);
    add_background_object(create_thstone11_3108(5984, 104), 3);
    add_background_object(create_thstone11_3108(5984, -24), 3);
    add_background_object(create_thstone11_3108(6368, 488), 3);
    add_background_object(create_thstone3_3113(6752, 488), 3);
    add_background_object(create_thstone3_3113(6752, 552), 3);
    add_background_object(create_thstone11_3108(6816, 488), 3);
    add_background_object(create_thstone4_3109(6784, 488), 3);
    add_background_object(create_thstone4_3109(6784, 552), 3);
    add_background_object(create_thstone11_3108(7200, 488), 3);
    add_background_object(create_thstone11_3108(7456, 488), 3);
    add_background_object(create_thstone11_3108(7328, 488), 3);
    add_background_object(create_thstone11_3108(6496, 488), 3);
    add_background_object(create_thstone11_3108(6624, 488), 3);
    add_background_object(create_thstone11_3108(7072, 488), 3);
    add_background_object(create_thstone11_3108(6944, 488), 3);
    add_background_object(create_thstone11_3108(6816, 360), 3);
    add_background_object(create_thstone11_3108(7200, 360), 3);
    add_background_object(create_thstone11_3108(7456, 360), 3);
    add_background_object(create_thstone11_3108(7328, 360), 3);
    add_background_object(create_thstone11_3108(7072, 360), 3);
    add_background_object(create_thstone11_3108(6944, 360), 3);
    add_background_object(create_thstone11_3108(6368, 360), 3);
    add_background_object(create_thstone3_3113(6752, 360), 3);
    add_background_object(create_thstone3_3113(6752, 424), 3);
    add_background_object(create_thstone4_3109(6784, 360), 3);
    add_background_object(create_thstone4_3109(6784, 424), 3);
    add_background_object(create_thstone11_3108(6496, 360), 3);
    add_background_object(create_thstone11_3108(6624, 360), 3);
    add_background_object(create_thstone11_3108(6112, 488), 3);
    add_background_object(create_thstone11_3108(6240, 488), 3);
    add_background_object(create_thstone11_3108(6112, 360), 3);
    add_background_object(create_thstone11_3108(6240, 360), 3);
    add_background_object(create_thstone11_3108(6368, 232), 3);
    add_background_object(create_thstone3_3113(6752, 232), 3);
    add_background_object(create_thstone3_3113(6752, 296), 3);
    add_background_object(create_thstone11_3108(6816, 232), 3);
    add_background_object(create_thstone4_3109(6784, 232), 3);
    add_background_object(create_thstone4_3109(6784, 296), 3);
    add_background_object(create_thstone11_3108(7200, 232), 3);
    add_background_object(create_thstone11_3108(7456, 232), 3);
    add_background_object(create_thstone11_3108(7328, 232), 3);
    add_background_object(create_thstone11_3108(6496, 232), 3);
    add_background_object(create_thstone11_3108(6624, 232), 3);
    add_background_object(create_thstone11_3108(7072, 232), 3);
    add_background_object(create_thstone11_3108(6944, 232), 3);
    add_background_object(create_thstone11_3108(6816, 104), 3);
    add_background_object(create_thstone11_3108(7200, 104), 3);
    add_background_object(create_thstone11_3108(7456, 104), 3);
    add_background_object(create_thstone11_3108(7328, 104), 3);
    add_background_object(create_thstone11_3108(7072, 104), 3);
    add_background_object(create_thstone11_3108(6944, 104), 3);
    add_background_object(create_thstone11_3108(6368, 104), 3);
    add_background_object(create_thstone3_3113(6752, 104), 3);
    add_background_object(create_thstone3_3113(6752, 168), 3);
    add_background_object(create_thstone4_3109(6784, 104), 3);
    add_background_object(create_thstone4_3109(6784, 168), 3);
    add_background_object(create_thstone11_3108(6496, 104), 3);
    add_background_object(create_thstone11_3108(6624, 104), 3);
    add_background_object(create_thstone11_3108(6112, 232), 3);
    add_background_object(create_thstone11_3108(6240, 232), 3);
    add_background_object(create_thstone11_3108(6112, 104), 3);
    add_background_object(create_thstone11_3108(6240, 104), 3);
    add_background_object(create_thstone11_3108(6368, -24), 3);
    add_background_object(create_thstone3_3113(6752, -24), 3);
    add_background_object(create_thstone3_3113(6752, 40), 3);
    add_background_object(create_thstone11_3108(6816, -24), 3);
    add_background_object(create_thstone4_3109(6784, -24), 3);
    add_background_object(create_thstone4_3109(6784, 40), 3);
    add_background_object(create_thstone11_3108(7200, -24), 3);
    add_background_object(create_thstone11_3108(7456, -24), 3);
    add_background_object(create_thstone11_3108(7328, -24), 3);
    add_background_object(create_thstone11_3108(6496, -24), 3);
    add_background_object(create_thstone11_3108(6624, -24), 3);
    add_background_object(create_thstone11_3108(7072, -24), 3);
    add_background_object(create_thstone11_3108(6944, -24), 3);
    add_background_object(create_thstone11_3108(6112, -24), 3);
    add_background_object(create_thstone11_3108(6240, -24), 3);
    add_background_object(create_thstone11_3108(7904, 232), 3);
    add_background_object(create_thstone3_3113(8032, 232), 3);
    add_background_object(create_thstone3_3113(8032, 296), 3);
    add_background_object(create_thstone11_3108(7776, 232), 3);
    add_background_object(create_thstone11_3108(7904, 104), 3);
    add_background_object(create_thstone11_3108(7648, 232), 3);
    add_background_object(create_thstone11_3108(7776, 104), 3);
    add_background_object(create_thstone3_3113(8032, 168), 3);
    add_background_object(create_thstone3_3113(8032, 104), 3);
    add_background_object(create_thstone11_3108(7648, 104), 3);
    add_background_object(create_thstone11_3108(7904, -24), 3);
    add_background_object(create_thstone11_3108(7776, -24), 3);
    add_background_object(create_thstone3_3113(8032, 40), 3);
    add_background_object(create_thstone3_3113(8032, -24), 3);
    add_background_object(create_thstone11_3108(7648, -24), 3);
    add_background_object(create_thstone11_3108(7520, 488), 3);
    add_background_object(create_thstone11_3108(7520, 360), 3);
    add_background_object(create_thstone11_3108(7520, 232), 3);
    add_background_object(create_thstone11_3108(7520, 104), 3);
    add_background_object(create_thstone11_3108(7520, -24), 3);
    add_background_object(create_thstone4_3109(8064, 328), 3);
    add_background_object(create_thstone11_3108(8096, 264), 3);
    add_background_object(create_thstone4_3109(8064, 264), 3);
    add_background_object(create_thstone4_3109(8064, 200), 3);
    add_background_object(create_thstone11_3108(8096, 136), 3);
    add_background_object(create_thstone4_3109(8064, 136), 3);
    add_background_object(create_thstone4_3109(8064, 72), 3);
    add_background_object(create_thstone11_3108(8096, 8), 3);
    add_background_object(create_thstone4_3109(8064, 8), 3);
    add_background_object(create_thstone11_3108(8224, 8), 3);
    add_background_object(create_thstone11_3108(8480, -120), 3);
    add_background_object(create_thstone3_3113(8608, -56), 3);
    add_background_object(create_thstone3_3113(8608, -120), 3);
    add_background_object(create_thstone11_3108(8352, -120), 3);
    add_background_object(create_thstone4_3109(8064, -56), 3);
    add_background_object(create_thstone11_3108(8096, -120), 3);
    add_background_object(create_thstone4_3109(8064, -120), 3);
    add_background_object(create_thstone11_3108(8224, -120), 3);
    add_object(create_enemyninja_3213(12107, 721), 3);
    add_object(create_enemyninja_3213(12179, 721), 3);
    add_object(create_enemyninja_3213(12059, 721), 3);
    add_object(create_enemyninja_3213(12387, 721), 3);
    add_object(create_objectjumppad_1249(12120, 744), 3);
    add_object(create_objectjumppad_1249(12376, 744), 3);
    add_object(create_objectjumppad_1249(12248, 744), 3);
    add_object(create_objectjumppad_1249(11992, 744), 3);
    add_object(create_objectjumppad_1249(12632, 744), 3);
    add_object(create_objectjumppad_1249(12504, 744), 3);
    add_object(create_objectjumppad_1249(11864, 744), 3);
    add_object(create_objectjumppad_1249(2400, 400), 3);
    add_object(create_objectjumppad_1249(2392, 696), 3);
    add_object(create_objectjumppad_1249(2704, 640), 3);
    add_object(create_objectjumppad_1249(3072, 672), 3);
    add_object(create_objectjumppad_1249(144, 424), 3);
    add_object(create_objectjumppad_1249(144, 640), 3);
    add_object(create_objectjumppad_1249(496, 952), 3);
    add_object(create_objectjumppad_1249(496, 1344), 3);
    add_object(create_playerstartingpoint_375(45, 2333), 3);
    add_object(create_laddertop_374(-372, 1375), 3);
    add_object(create_hazardshurikenturn_3179(-328, 1576), 3);
    add_object(create_gimmickhangingidlesensor_758(241, 1192), 3);
    add_object(create_gimmickhangingmovingbar_3130(2328, -88), 3);
    add_object(create_gimmickhangingmovingsensor_3131(2353, -28), 3);
    add_object(create_effectrocketpuncherwarning_3186(-556, 1360), 3);
    add_object(create_thbacklight1_3106(-264, 912), 3);
    add_object(create_gimmickbarrel_3182(-424, 1576), 3);
    add_object(create_levelhideoutplatform1_3180(264, 736), 3);
    add_object(create_levelhideoutplatformflame_3181(264, 800), 3);
    add_object(create_enemylimiter_367(-475, 1434), 3);
    add_object(create_enemymetalpup_3172(-441, 1428), 3);
    add_object(create_enemyrocketpuncher_3183(344, 504), 3);
    add_object(create_enemyrocketpuncherhand_3184(320, 520), 3);
    add_object(create_enemyrocketpunchershield_3185(368, 504), 3);
    add_object(create_enemyshockpuppet_3173(279, 1784), 3);
    add_object(create_enemytotematic_3126(-520, 1512), 3);
    add_object(create_laddertop_374(292, 2039), 3);
    add_object(create_enemybladeorbiterleft_3174(-468, 1652), 3);
    add_object(create_enemybladeorbiterright_3175(-429, 1652), 3);
    add_object(create_enemybladeorbiter_3176(-448, 1672), 3);
    add_object(create_hazardshuriken_3177(384, 2232), 3);
    add_object(create_hazardshurikenbase_3178(384, 2232), 3);
    add_object(create_hazardshuriken_3177(456, 2232), 3);
    add_object(create_hazardshurikenbase_3178(456, 2232), 3);
    add_object(create_hazardshuriken_3177(312, 1448), 3);
    add_object(create_hazardshurikenbase_3178(312, 1448), 3);
    add_object(create_objectcrystal_296(165, 1890), 3);
    add_object(create_objectcrystal_296(165, 1930), 3);
    add_object(create_objectcrystal_296(165, 1970), 3);
    add_object(create_objectcrystal_296(165, 2010), 3);
    add_object(create_objectcrystal_296(165, 1850), 3);
    add_object(create_objectcrystal_296(477, 1858), 3);
    add_object(create_objectcrystal_296(477, 1898), 3);
    add_object(create_objectcrystal_296(477, 1938), 3);
    add_object(create_objectcrystal_296(477, 1978), 3);
    add_object(create_objectcrystal_296(477, 1818), 3);
    add_object(create_hazardspikesup_3141(200, 1880), 3);
    add_object(create_hazardspikesup_3141(232, 1880), 3);
    add_object(create_hazardspikesup_3141(264, 1880), 3);
    add_object(create_hazardspikesup_3141(296, 1880), 3);
    add_object(create_hazardspikesup_3141(328, 1880), 3);
    add_object(create_hazardspikesdown_3129(384, 1720), 3);
    add_object(create_hazardspikesdown_3129(416, 1720), 3);
    add_object(create_hazardspikesup_3141(384, 1656), 3);
    add_object(create_hazardspikesup_3141(416, 1656), 3);
    add_object(create_hazardspikesup_3141(368, 1408), 3);
    add_object(create_hazardspikesup_3141(400, 1408), 3);
    add_object(create_hazardspikesup_3141(432, 1408), 3);
    add_object(create_yellowspringup_451(144, 1664), 3);
    add_object(create_yellowspringup_451(176, 1664), 3);
    add_object(create_yellowspringup_451(208, 1664), 3);
    add_object(create_yellowspringup_451(240, 1664), 3);
    add_object(create_enemyshockpuppet_3173(239, 1296), 3);
    add_object(create_gimmickhangingidlesensor_758(329, 952), 3);
    add_object(create_hazardspikesleft_3142(280, 896), 3);
    add_object(create_hazardspikesleft_3142(280, 864), 3);
    add_object(create_hazardspikesleft_3142(280, 832), 3);
    add_object(create_hazardspikesleft_3142(280, 800), 3);
    add_object(create_hazardspikesleft_3142(280, 768), 3);
    add_object(create_hazardspikesleft_3142(280, 736), 3);
    add_object(create_hazardspikesleft_3142(280, 704), 3);
    add_object(create_hazardspikesleft_3142(280, 672), 3);
    add_object(create_hazardspikesleft_3142(280, 640), 3);
    add_object(create_hazardspikesleft_3142(280, 608), 3);
    add_object(create_hazardspikesleft_3142(280, 576), 3);
    add_object(create_hazardspikesleft_3142(280, 544), 3);
    add_object(create_hazardspikesup_3141(240, 1072), 3);
    add_object(create_hazardspikesup_3141(208, 1072), 3);
    add_object(create_hazardspikesup_3141(176, 1072), 3);
    add_object(create_hazardspikesup_3141(144, 1072), 3);
    add_object(create_objectcrystal_296(341, 970), 3);
    add_object(create_objectcrystal_296(381, 970), 3);
    add_object(create_objectcrystal_296(421, 970), 3);
    add_object(create_objectcrystal_296(165, 1234), 3);
    add_object(create_objectcrystal_296(165, 1274), 3);
    add_object(create_objectcrystal_296(165, 1314), 3);
    add_object(create_objectcrystal_296(477, 1194), 3);
    add_object(create_objectcrystal_296(477, 1234), 3);
    add_object(create_objectcrystal_296(477, 1274), 3);
    add_object(create_objectcrystal_296(477, 1074), 3);
    add_object(create_objectcrystal_296(477, 1114), 3);
    add_object(create_objectcrystal_296(477, 1154), 3);
    add_object(create_objectcrystal_296(165, 1546), 3);
    add_object(create_objectcrystal_296(197, 1546), 3);
    add_object(create_objectcrystal_296(229, 1546), 3);
    add_object(create_objectcrystal_296(261, 1546), 3);
    add_object(create_objectcrystal_296(165, 1586), 3);
    add_object(create_objectcrystal_296(197, 1586), 3);
    add_object(create_objectcrystal_296(229, 1586), 3);
    add_object(create_objectcrystal_296(261, 1586), 3);
    add_object(create_objectcrystal_296(165, 1626), 3);
    add_object(create_objectcrystal_296(197, 1626), 3);
    add_object(create_objectcrystal_296(229, 1626), 3);
    add_object(create_objectcrystal_296(261, 1626), 3);
    add_object(create_hazardspikesright_3143(376, 608), 3);
    add_object(create_hazardspikesright_3143(376, 640), 3);
    add_object(create_hazardspikesright_3143(376, 672), 3);
    add_object(create_hazardspikesright_3143(376, 704), 3);
    add_object(create_hazardspikesright_3143(376, 736), 3);
    add_object(create_hazardspikesright_3143(376, 768), 3);
    add_object(create_yellowspringup_451(464, 2000), 3);
    add_object(create_yellowspringup_451(464, 1392), 3);
    add_object(create_objectpetal_319(225, 737), 3);
    add_object(create_objectpetal_319(225, 769), 3);
    add_object(create_objectpetal_319(481, 641), 3);
    add_object(create_objectpetal_319(481, 705), 3);
    add_object(create_objectpetal_319(481, 769), 3);
    add_object(create_bossdoor_3214(352, 336), 3);
    add_object(create_bosscrystalbasherface_3215(320, 184), 3);
    add_object(create_bosscrystalbasherbase_3216(320, 336), 3);
    add_object(create_monitorwoodshield_342(408, 2320), 3);
    add_object(create_minibossrailing_941(512, 96), 3);
    add_object(create_minibossrailing_941(512, 144), 3);
    add_object(create_minibossbarrier_942(496, 144), 3);
    add_object(create_minibossbarrier_942(496, 96), 3);
    add_object(create_yellowspringup_451(464, 848), 3);
    add_object(create_objectpetal_319(857, 377), 3);
    add_object(create_objectpetal_319(985, 505), 3);
    add_object(create_objectpetal_319(1113, 633), 3);
    add_object(create_objectpetal_319(1241, 761), 3);
    add_object(create_objectpetal_319(1369, 889), 3);
    add_object(create_objectpetal_319(1497, 1017), 3);
    add_object(create_enemymetalpup_3172(1695, 1076), 3);
    add_object(create_enemylimiter_367(1557, 1074), 3);
    add_object(create_enemylimiter_367(1845, 1074), 3);
    add_object(create_yellowspringup_451(1984, 1088), 3);
    add_object(create_enemybikeninja_3195(2248, 992), 3);
    add_object(create_enemybikeninjamask_3194(2248, 992), 3);
    add_object(create_enemybikeninja_3195(2400, 952), 3);
    add_object(create_enemybikeninjamask_3194(2400, 952), 3);
    add_object(create_objectfuel_547(2596, 996), 3);
    add_object(create_levelhideoutplatform1_3180(2576, 608), 3);
    add_object(create_levelhideoutplatformflame_3181(2576, 672), 3);
    add_object(create_gimmickhangingidlesensor_758(2161, 752), 3);
    add_object(create_gimmickhangingidlesensor_758(2249, 752), 3);
    add_object(create_gimmickhangingidlesensor_758(2337, 752), 3);
    add_object(create_objectcrystal_296(2357, 650), 3);
    add_object(create_objectcrystal_296(2301, 618), 3);
    add_object(create_objectcrystal_296(2325, 618), 3);
    add_object(create_objectcrystal_296(2237, 586), 3);
    add_object(create_objectcrystal_296(2261, 586), 3);
    add_object(create_objectcrystal_296(2173, 618), 3);
    add_object(create_objectcrystal_296(2197, 618), 3);
    add_object(create_objectcrystal_296(2133, 650), 3);
    add_object(create_objectcrystal_296(2381, 986), 3);
    add_object(create_objectcrystal_296(2413, 986), 3);
    add_object(create_objectcrystal_296(2445, 986), 3);
    add_object(create_objectcrystal_296(2477, 986), 3);
    add_object(create_objectcrystal_296(2765, 986), 3);
    add_object(create_objectcrystal_296(2797, 986), 3);
    add_object(create_objectcrystal_296(2829, 986), 3);
    add_object(create_objectcrystal_296(2861, 986), 3);
    add_object(create_objectcrystal_296(2861, 690), 3);
    add_object(create_objectcrystal_296(2901, 690), 3);
    add_object(create_objectcrystal_296(2941, 690), 3);
    add_object(create_objectcrystal_296(2981, 690), 3);
    add_object(create_objectcrystal_296(2741, 690), 3);
    add_object(create_objectcrystal_296(2781, 690), 3);
    add_object(create_objectcrystal_296(2821, 690), 3);
    add_object(create_enemybikeninja_3195(3296, 536), 3);
    add_object(create_enemybikeninjamask_3194(3296, 536), 3);
    add_object(create_enemybikeninja_3195(3496, 560), 3);
    add_object(create_enemybikeninjamask_3194(3496, 560), 3);
    add_object(create_enemybikeninja_3195(3640, 944), 3);
    add_object(create_enemybikeninjamask_3194(3640, 944), 3);
    add_object(create_objectcrystal_296(3085, 370), 3);
    add_object(create_objectcrystal_296(3101, 338), 3);
    add_object(create_objectcrystal_296(3117, 306), 3);
    add_object(create_objectcrystal_296(3133, 274), 3);
    add_object(create_enemybladeorbiterleft_3174(3740, 660), 3);
    add_object(create_enemybladeorbiterright_3175(3779, 660), 3);
    add_object(create_enemybladeorbiter_3176(3760, 680), 3);
    add_object(create_enemybladeorbiterleft_3174(3548, 660), 3);
    add_object(create_enemybladeorbiterright_3175(3587, 660), 3);
    add_object(create_enemybladeorbiter_3176(3568, 680), 3);
    add_object(create_enemybladeorbiterleft_3174(3740, 852), 3);
    add_object(create_enemybladeorbiterright_3175(3779, 852), 3);
    add_object(create_enemybladeorbiter_3176(3760, 872), 3);
    add_object(create_enemybladeorbiterleft_3174(3612, 852), 3);
    add_object(create_enemybladeorbiterright_3175(3651, 852), 3);
    add_object(create_enemybladeorbiter_3176(3632, 872), 3);
    add_object(create_enemybikeninja_3195(3960, 1592), 3);
    add_object(create_enemybikeninjamask_3194(3960, 1592), 3);
    add_object(create_enemybikeninja_3195(4120, 1592), 3);
    add_object(create_enemybikeninjamask_3194(4120, 1592), 3);
    add_object(create_enemybikeninja_3195(4640, 1592), 3);
    add_object(create_enemybikeninjamask_3194(4640, 1592), 3);
    add_object(create_enemybikeninja_3195(4400, 1592), 3);
    add_object(create_enemybikeninjamask_3194(4400, 1592), 3);
    add_object(create_objectfuel_547(3108, 564), 3);
    add_object(create_objectfuel_547(4084, 1076), 3);
    add_object(create_monitorcrate_426(4112, 1056), 3);
    add_object(create_monitorcrate_426(3728, 736), 3);
    add_object(create_monitorcrate_426(3760, 736), 3);
    add_object(create_monitorcrate_426(3536, 736), 3);
    add_object(create_monitorcrate_426(3568, 736), 3);
    add_object(create_monitorcrate_426(3728, 928), 3);
    add_object(create_monitorcrate_426(3760, 928), 3);
    add_object(create_effectbikeninjawarning_3193(3292, 480), 3);
    add_object(create_effectbikeninjawarning_3193(2252, 936), 3);
    add_object(create_effectbikeninjawarning_3193(2404, 896), 3);
    add_object(create_effectbikeninjawarning_3193(3500, 504), 3);
    add_object(create_effectbikeninjawarning_3193(3964, 1536), 3);
    add_object(create_effectbikeninjawarning_3193(4124, 1536), 3);
    add_object(create_effectbikeninjawarning_3193(4404, 1536), 3);
    add_object(create_effectbikeninjawarning_3193(4644, 1536), 3);
    add_object(create_objectcrystal_296(3053, 914), 3);
    add_object(create_objectcrystal_296(3053, 866), 3);
    add_object(create_objectcrystal_296(3053, 818), 3);
    add_object(create_enemylimiter_367(3637, 242), 3);
    add_object(create_enemylimiter_367(3781, 242), 3);
    add_object(create_enemymetalpup_3172(3695, 244), 3);
    add_object(create_hazardspikesup_3141(3472, 256), 3);
    add_object(create_hazardspikesup_3141(3504, 256), 3);
    add_object(create_hazardspikesup_3141(3536, 256), 3);
    add_object(create_hazardspikesup_3141(3760, 256), 3);
    add_object(create_hazardspikesup_3141(3792, 256), 3);
    add_object(create_hazardspikesup_3141(3888, 256), 3);
    add_object(create_hazardspikesup_3141(3920, 256), 3);
    add_object(create_hazardspikesup_3141(3952, 256), 3);
    add_object(create_hazardspikesup_3141(3984, 256), 3);
    add_object(create_hazardspikesup_3141(4016, 288), 3);
    add_object(create_hazardspikesup_3141(4048, 288), 3);
    add_object(create_hazardspikesup_3141(4080, 288), 3);
    add_object(create_hazardspikesup_3141(4112, 288), 3);
    add_object(create_hazardspikesup_3141(4144, 288), 3);
    add_object(create_hazardspikesup_3141(4176, 288), 3);
    add_object(create_hazardspikesup_3141(4208, 288), 3);
    add_object(create_hazardspikesup_3141(4240, 288), 3);
    add_object(create_hazardspikesdown_3129(4464, 224), 3);
    add_object(create_hazardspikesdown_3129(4496, 224), 3);
    add_object(create_hazardspikesdown_3129(4528, 224), 3);
    add_object(create_hazardspikesdown_3129(4560, 224), 3);
    add_object(create_hazardspikesdown_3129(4592, 224), 3);
    add_object(create_hazardspikesup_3141(4336, 288), 3);
    add_object(create_hazardspikesup_3141(4368, 288), 3);
    add_object(create_monitorbomb_582(3312, 160), 3);
    add_object(create_monitorbomb_582(3344, 160), 3);
    add_object(create_monitorbomb_582(3376, 160), 3);
    add_object(create_monitorbomb_582(3408, 160), 3);
    add_object(create_monitorbomb_582(3440, 160), 3);
    add_object(create_monitorbomb_582(3856, 192), 3);
    add_object(create_monitorbomb_582(3824, 192), 3);
    add_object(create_monitorbomb_582(3600, 160), 3);
    add_object(create_monitorbomb_582(3568, 160), 3);
    add_object(create_objectpetal_319(4121, 185), 3);
    add_object(create_objectpetal_319(4161, 185), 3);
    add_object(create_objectpetal_319(4201, 185), 3);
    add_object(create_objectpetal_319(4241, 193), 3);
    add_object(create_objectpetal_319(4273, 217), 3);
    add_object(create_objectpetal_319(3121, 121), 3);
    add_object(create_objectpetal_319(3185, 121), 3);
    add_object(create_objectpetal_319(3153, 89), 3);
    add_object(create_hazardspikesup_3141(4400, 416), 3);
    add_object(create_hazardspikesup_3141(4432, 416), 3);
    add_object(create_hazardspikesup_3141(4464, 416), 3);
    add_object(create_hazardspikesup_3141(4496, 416), 3);
    add_object(create_hazardspikesup_3141(4528, 416), 3);
    add_object(create_hazardspikesup_3141(4560, 416), 3);
    add_object(create_hazardspikesup_3141(4592, 416), 3);
    add_object(create_hazardspikesup_3141(4624, 416), 3);
    add_object(create_hazardspikesdown_3129(4624, 224), 3);
    add_object(create_hazardspikesdown_3129(4656, 224), 3);
    add_object(create_hazardspikesdown_3129(4688, 224), 3);
    add_object(create_hazardspikesdown_3129(4720, 224), 3);
    add_object(create_hazardspikesup_3141(4656, 416), 3);
    add_object(create_hazardspikesup_3141(4688, 416), 3);
    add_object(create_hazardspikesdown_3129(4752, 224), 3);
    add_object(create_hazardspikesdown_3129(4784, 224), 3);
    add_object(create_hazardspikesdown_3129(4816, 224), 3);
    add_object(create_hazardspikesdown_3129(4848, 224), 3);
    add_object(create_hazardspikesdown_3129(4880, 224), 3);
    add_object(create_gimmickbarrel_3182(4424, 632), 3);
    add_object(create_gimmickhangingidlesensor_758(2777, 664), 3);
    add_object(create_gimmickhangingidlesensor_758(2873, 664), 3);
    add_object(create_gimmickhangingidlesensor_758(2969, 664), 3);
    add_object(create_yellowspringup_451(5760, 1608), 3);
    add_object(create_yellowspringup_451(5792, 1608), 3);
    add_object(create_yellowspringup_451(5824, 1608), 3);
    add_object(create_yellowspringup_451(5856, 1608), 3);
    add_object(create_yellowspringup_451(5888, 1608), 3);
    add_object(create_enemytotematic_3126(6000, 1528), 3);
    add_object(create_enemytotematic_3126(6000, 1496), 3);
    add_object(create_enemytotematic_3126(6056, 1528), 3);
    add_object(create_enemytotematic_3126(6056, 1496), 3);
    add_object(create_enemytotematic_3126(6112, 1528), 3);
    add_object(create_enemytotematic_3126(6112, 1496), 3);
    add_object(create_enemytotematic_3126(6168, 1528), 3);
    add_object(create_enemytotematic_3126(6168, 1496), 3);
    add_object(create_enemytotematic_3126(6224, 1528), 3);
    add_object(create_enemytotematic_3126(6224, 1496), 3);
    add_object(create_enemytotematic_3126(6280, 1528), 3);
    add_object(create_enemytotematic_3126(6280, 1496), 3);
    add_object(create_enemytotematic_3126(6336, 1528), 3);
    add_object(create_enemytotematic_3126(6336, 1496), 3);
    add_object(create_enemytotematic_3126(6392, 1464), 3);
    add_object(create_enemytotematic_3126(6392, 1432), 3);
    add_object(create_enemytotematic_3126(6448, 1464), 3);
    add_object(create_enemytotematic_3126(6448, 1432), 3);
    add_object(create_enemytotematic_3126(6560, 1464), 3);
    add_object(create_enemytotematic_3126(6560, 1432), 3);
    add_object(create_enemytotematic_3126(6616, 1464), 3);
    add_object(create_enemytotematic_3126(6616, 1432), 3);
    add_object(create_enemytotematic_3126(6392, 1400), 3);
    add_object(create_enemytotematic_3126(6392, 1368), 3);
    add_object(create_enemytotematic_3126(6448, 1400), 3);
    add_object(create_enemytotematic_3126(6448, 1368), 3);
    add_object(create_enemytotematic_3126(6560, 1400), 3);
    add_object(create_enemytotematic_3126(6560, 1368), 3);
    add_object(create_enemytotematic_3126(6616, 1400), 3);
    add_object(create_enemytotematic_3126(6616, 1368), 3);
    add_object(create_enemytotematic_3126(6392, 1336), 3);
    add_object(create_enemytotematic_3126(6392, 1304), 3);
    add_object(create_enemytotematic_3126(6448, 1336), 3);
    add_object(create_enemytotematic_3126(6448, 1304), 3);
    add_object(create_enemytotematic_3126(6560, 1336), 3);
    add_object(create_enemytotematic_3126(6560, 1304), 3);
    add_object(create_enemytotematic_3126(6616, 1336), 3);
    add_object(create_enemytotematic_3126(6616, 1304), 3);
    add_object(create_monitorbomb_582(6816, 1512), 3);
    add_object(create_monitorbomb_582(6848, 1512), 3);
    add_object(create_enemytotematic_3126(4840, 688), 3);
    add_object(create_enemytotematic_3126(4888, 688), 3);
    add_object(create_enemytotematic_3126(4840, 720), 3);
    add_object(create_enemytotematic_3126(4888, 720), 3);
    add_object(create_objectcrystal_296(4701, 650), 3);
    add_object(create_objectcrystal_296(4661, 650), 3);
    add_object(create_objectcrystal_296(4621, 650), 3);
    add_object(create_objectcrystal_296(4581, 650), 3);
    add_object(create_objectcrystal_296(4541, 650), 3);
    add_object(create_monitorkeystone_581(4144, 576), 3);
    add_object(create_monitorkeystone_581(4176, 576), 3);
    add_object(create_monitorkeystone_581(2992, 160), 3);
    add_object(create_monitorearthshield_343(7216, 1256), 3);
    add_object(create_bossspade_2208(12310, -31), 3);
    add_object(create_bossspadehitbox_2247(12342, -39), 3);
    add_object(create_bossspademask_2246(12248, 728), 3);
    add_object(create_levelthcollapsingplatform_3187(2840, 840), 3);
    add_object(create_enemyshockpuppet_3173(7999, 1112), 3);
    add_object(create_yellowspringupleft_449(6976, 1256), 3);
    add_object(create_yellowspringupright_450(6784, 1256), 3);
    add_object(create_yellowspringupright_450(6784, 1224), 3);
    add_object(create_yellowspringupright_450(6784, 1192), 3);
    add_object(create_yellowspringupright_450(6784, 1160), 3);
    add_object(create_yellowspringupright_450(6784, 1128), 3);
    add_object(create_yellowspringupright_450(6784, 1096), 3);
    add_object(create_yellowspringupleft_449(6976, 1224), 3);
    add_object(create_yellowspringupleft_449(6976, 1192), 3);
    add_object(create_yellowspringupleft_449(6976, 1160), 3);
    add_object(create_enemyshockpuppet_3173(7231, 984), 3);
    add_object(create_levelthcollapsingplatform_3187(7040, 1032), 3);
    add_object(create_objectcrystal_296(7053, 1082), 3);
    add_object(create_objectcrystal_296(7085, 1082), 3);
    add_object(create_objectcrystal_296(7117, 1082), 3);
    add_object(create_objectcrystal_296(7149, 1082), 3);
    add_object(create_objectcrystal_296(7053, 1114), 3);
    add_object(create_objectcrystal_296(7085, 1114), 3);
    add_object(create_objectcrystal_296(7117, 1114), 3);
    add_object(create_objectcrystal_296(7149, 1114), 3);
    add_object(create_objectcrystal_296(7053, 1146), 3);
    add_object(create_objectcrystal_296(7085, 1146), 3);
    add_object(create_objectcrystal_296(7117, 1146), 3);
    add_object(create_objectcrystal_296(7149, 1146), 3);
    add_object(create_objectcrystal_296(7053, 1018), 3);
    add_object(create_objectcrystal_296(7085, 1018), 3);
    add_object(create_objectcrystal_296(7117, 1018), 3);
    add_object(create_objectcrystal_296(7149, 1018), 3);
    add_object(create_objectcodec_371(170, 1037), 3);
    add_object(create_objectcodec_371(2906, 805), 3);
    add_object(create_hazardspikesup_3141(7872, 1256), 3);
    add_object(create_hazardspikesup_3141(7904, 1256), 3);
    add_object(create_enemyshockpuppet_3173(7487, 1168), 3);
    add_object(create_enemyshockpuppet_3173(7551, 1104), 3);
    add_object(create_enemyshockpuppet_3173(7615, 1168), 3);
    add_object(create_enemyshockpuppet_3173(7679, 1104), 3);
    add_object(create_enemyshockpuppet_3173(7743, 1168), 3);
    add_object(create_levelthcollapsingplatform_3187(7424, 1000), 3);
    add_object(create_objectcrystal_296(7437, 978), 3);
    add_object(create_objectcrystal_296(7469, 978), 3);
    add_object(create_objectcrystal_296(7501, 978), 3);
    add_object(create_objectcrystal_296(7533, 978), 3);
    add_object(create_objectcrystal_296(7437, 946), 3);
    add_object(create_objectcrystal_296(7469, 946), 3);
    add_object(create_objectcrystal_296(7501, 946), 3);
    add_object(create_objectcrystal_296(7533, 946), 3);
    add_object(create_redspringup_457(8224, 1048), 3);
    add_object(create_redspringup_457(8256, 1048), 3);
    add_object(create_redspringup_457(8288, 1048), 3);
    add_object(create_redspringup_457(8320, 1048), 3);
    add_object(create_redspringup_457(8352, 1048), 3);
    add_object(create_redspringup_457(8384, 1048), 3);
    add_object(create_redspringup_457(8416, 1048), 3);
    add_object(create_redspringup_457(8448, 1048), 3);
    add_object(create_redspringup_457(8480, 1048), 3);
    add_object(create_redspringup_457(8512, 1048), 3);
    add_object(create_redspringdown_460(8224, 552), 3);
    add_object(create_redspringdown_460(8256, 552), 3);
    add_object(create_redspringdown_460(8288, 552), 3);
    add_object(create_redspringdown_460(8320, 552), 3);
    add_object(create_redspringdown_460(8480, 552), 3);
    add_object(create_redspringdown_460(8512, 552), 3);
    add_object(create_redspringdown_460(8544, 552), 3);
    add_object(create_redspringdown_460(8576, 552), 3);
    add_object(create_redspringdown_460(8608, 552), 3);
    add_object(create_redspringdown_460(8640, 160), 3);
    add_object(create_redspringdown_460(8672, 160), 3);
    add_object(create_redspringdown_460(8704, 160), 3);
    add_object(create_redspringdown_460(8736, 160), 3);
    add_object(create_redspringdown_460(8768, 160), 3);
    add_object(create_redspringup_457(8544, 664), 3);
    add_object(create_redspringup_457(8576, 664), 3);
    add_object(create_redspringup_457(8160, 792), 3);
    add_object(create_redspringup_457(8192, 792), 3);
    add_object(create_redspringdown_460(8096, 552), 3);
    add_object(create_redspringdown_460(8128, 552), 3);
    add_object(create_redspringdown_460(8160, 552), 3);
    add_object(create_redspringdown_460(8192, 552), 3);
    add_object(create_redspringdown_460(8064, 552), 3);
    add_object(create_redspringup_457(8608, 664), 3);
    add_object(create_redspringup_457(8640, 664), 3);
    add_object(create_redspringup_457(8672, 664), 3);
    add_object(create_redspringup_457(8704, 664), 3);
    add_object(create_redspringup_457(8736, 664), 3);
    add_object(create_redspringup_457(8768, 664), 3);
    add_object(create_redspringup_457(8800, 408), 3);
    add_object(create_redspringup_457(8832, 408), 3);
    add_object(create_redspringup_457(8928, 664), 3);
    add_object(create_redspringup_457(8960, 664), 3);
    add_object(create_redspringup_457(8992, 664), 3);
    add_object(create_redspringup_457(9024, 664), 3);
    add_object(create_redspringup_457(9056, 664), 3);
    add_object(create_redspringup_457(9088, 664), 3);
    add_object(create_redspringup_457(9120, 664), 3);
    add_object(create_redspringup_457(9152, 664), 3);
    add_object(create_redspringdown_460(8800, 160), 3);
    add_object(create_redspringdown_460(8832, 160), 3);
    add_object(create_redspringdown_460(8864, 160), 3);
    add_object(create_redspringdown_460(8896, 160), 3);
    add_object(create_redspringdown_460(8928, 160), 3);
    add_object(create_redspringdown_460(8960, 160), 3);
    add_object(create_redspringdown_460(9056, 160), 3);
    add_object(create_redspringdown_460(9088, 160), 3);
    add_object(create_redspringdown_460(9120, 160), 3);
    add_object(create_redspringdown_460(9152, 160), 3);
    add_object(create_redspringdown_460(8352, 552), 3);
    add_object(create_redspringdown_460(8384, 552), 3);
    add_object(create_redspringdown_460(8416, 552), 3);
    add_object(create_redspringdown_460(8448, 552), 3);
    add_object(create_redspringdown_460(8992, 416), 3);
    add_object(create_redspringdown_460(9024, 416), 3);
    add_object(create_redspringup_457(9184, 408), 3);
    add_object(create_redspringup_457(9216, 408), 3);
    add_object(create_redspringdown_460(9184, 160), 3);
    add_object(create_redspringdown_460(9216, 160), 3);
    add_object(create_redspringdown_460(9248, 160), 3);
    add_object(create_redspringdown_460(9280, 160), 3);
    add_object(create_redspringdown_460(9312, 160), 3);
    add_object(create_redspringdown_460(9344, 160), 3);
    add_object(create_redspringdown_460(9376, 160), 3);
    add_object(create_redspringupright_455(8864, 1032), 3);
    add_object(create_redspringupright_455(8896, 1032), 3);
    add_object(create_redspringdown_460(8928, 744), 3);
    add_object(create_redspringdown_460(8960, 744), 3);
    add_object(create_redspringdown_460(8992, 744), 3);
    add_object(create_redspringdown_460(9024, 744), 3);
    add_object(create_redspringdown_460(9056, 744), 3);
    add_object(create_redspringdown_460(9088, 744), 3);
    add_object(create_redspringdown_460(9120, 744), 3);
    add_object(create_redspringdown_460(9152, 744), 3);
    add_object(create_redspringdown_460(9184, 744), 3);
    add_object(create_redspringdown_460(9216, 744), 3);
    add_object(create_redspringupright_455(8928, 1032), 3);
    add_object(create_redspringupright_455(8960, 1032), 3);
    add_object(create_monitorkeystone_581(9248, 696), 3);
    add_object(create_objectcrystal_296(8285, 850), 3);
    add_object(create_objectcrystal_296(8309, 850), 3);
    add_object(create_objectcrystal_296(8309, 818), 3);
    add_object(create_objectcrystal_296(8285, 818), 3);
    add_object(create_objectcrystal_296(8309, 786), 3);
    add_object(create_objectcrystal_296(8285, 786), 3);
    add_object(create_objectcrystal_296(8293, 754), 3);
    add_object(create_objectcrystal_296(8317, 754), 3);
    add_object(create_objectcrystal_296(8301, 722), 3);
    add_object(create_objectcrystal_296(8317, 690), 3);
    add_object(create_objectcrystal_296(8333, 690), 3);
    add_object(create_objectcrystal_296(8349, 690), 3);
    add_object(create_objectcrystal_296(8341, 658), 3);
    add_object(create_objectcrystal_296(8357, 658), 3);
    add_object(create_objectcrystal_296(8373, 658), 3);
    add_object(create_objectcrystal_296(8389, 658), 3);
    add_object(create_objectcrystal_296(8413, 690), 3);
    add_object(create_objectcrystal_296(8429, 690), 3);
    add_object(create_objectcrystal_296(8445, 690), 3);
    add_object(create_objectcrystal_296(8437, 722), 3);
    add_object(create_objectcrystal_296(8461, 722), 3);
    add_object(create_objectcrystal_296(8469, 754), 3);
    add_object(create_objectcrystal_296(8445, 754), 3);
    add_object(create_objectcrystal_296(8725, 362), 3);
    add_object(create_objectcrystal_296(8701, 362), 3);
    add_object(create_objectcrystal_296(8677, 362), 3);
    add_object(create_objectcrystal_296(9093, 234), 3);
    add_object(create_objectcrystal_296(9109, 234), 3);
    add_object(create_objectcrystal_296(9125, 234), 3);
    add_object(create_objectcrystal_296(9141, 234), 3);
    add_object(create_objectcrystal_296(9157, 234), 3);
    add_object(create_objectcrystal_296(9173, 234), 3);
    add_object(create_objectcrystal_296(9189, 234), 3);
    add_object(create_objectcrystal_296(9205, 234), 3);
    add_object(create_objectcrystal_296(9221, 234), 3);
    add_object(create_objectcrystal_296(9237, 234), 3);
    add_object(create_objectcrystal_296(9253, 234), 3);
    add_object(create_objectcrystal_296(9269, 234), 3);
    add_object(create_objectcrystal_296(9285, 234), 3);
    add_object(create_objectcrystal_296(9301, 234), 3);
    add_object(create_objectcrystal_296(9317, 234), 3);
    add_object(create_objectcrystal_296(9333, 234), 3);
    add_object(create_objectcrystal_296(9349, 234), 3);
    add_object(create_objectcrystal_296(8325, 722), 3);
    add_object(create_objectcrystal_296(8405, 658), 3);
    add_object(create_objectcrystal_296(8421, 658), 3);
    add_object(create_objectcrystal_296(8453, 850), 3);
    add_object(create_objectcrystal_296(8477, 850), 3);
    add_object(create_objectcrystal_296(8477, 818), 3);
    add_object(create_objectcrystal_296(8453, 818), 3);
    add_object(create_objectcrystal_296(8477, 786), 3);
    add_object(create_objectcrystal_296(8453, 786), 3);
    add_object(create_objectcrystal_296(8293, 882), 3);
    add_object(create_objectcrystal_296(8317, 882), 3);
    add_object(create_objectcrystal_296(8469, 882), 3);
    add_object(create_objectcrystal_296(8445, 882), 3);
    add_object(create_objectcrystal_296(8301, 914), 3);
    add_object(create_objectcrystal_296(8437, 914), 3);
    add_object(create_objectcrystal_296(8461, 914), 3);
    add_object(create_objectcrystal_296(8325, 914), 3);
    add_object(create_objectcrystal_296(8317, 946), 3);
    add_object(create_objectcrystal_296(8333, 946), 3);
    add_object(create_objectcrystal_296(8349, 946), 3);
    add_object(create_objectcrystal_296(8413, 946), 3);
    add_object(create_objectcrystal_296(8429, 946), 3);
    add_object(create_objectcrystal_296(8445, 946), 3);
    add_object(create_objectcrystal_296(8341, 978), 3);
    add_object(create_objectcrystal_296(8357, 978), 3);
    add_object(create_objectcrystal_296(8373, 978), 3);
    add_object(create_objectcrystal_296(8389, 978), 3);
    add_object(create_objectcrystal_296(8405, 978), 3);
    add_object(create_objectcrystal_296(8421, 978), 3);
    add_object(create_objectcrystal_296(8741, 330), 3);
    add_object(create_objectcrystal_296(8717, 330), 3);
    add_object(create_objectcrystal_296(8693, 330), 3);
    add_object(create_objectcrystal_296(8757, 298), 3);
    add_object(create_objectcrystal_296(8733, 298), 3);
    add_object(create_objectcrystal_296(8709, 298), 3);
    add_object(create_objectcrystal_296(8741, 266), 3);
    add_object(create_objectcrystal_296(8717, 266), 3);
    add_object(create_objectcrystal_296(8693, 266), 3);
    add_object(create_objectcrystal_296(8725, 234), 3);
    add_object(create_objectcrystal_296(8701, 234), 3);
    add_object(create_objectcrystal_296(8677, 234), 3);
    add_object(create_objectcrystal_296(8933, 362), 3);
    add_object(create_objectcrystal_296(8909, 362), 3);
    add_object(create_objectcrystal_296(8885, 362), 3);
    add_object(create_objectcrystal_296(8949, 330), 3);
    add_object(create_objectcrystal_296(8925, 330), 3);
    add_object(create_objectcrystal_296(8901, 330), 3);
    add_object(create_objectcrystal_296(8965, 298), 3);
    add_object(create_objectcrystal_296(8941, 298), 3);
    add_object(create_objectcrystal_296(8917, 298), 3);
    add_object(create_objectcrystal_296(8949, 266), 3);
    add_object(create_objectcrystal_296(8925, 266), 3);
    add_object(create_objectcrystal_296(8901, 266), 3);
    add_object(create_objectcrystal_296(8933, 234), 3);
    add_object(create_objectcrystal_296(8909, 234), 3);
    add_object(create_objectcrystal_296(8885, 234), 3);
    add_object(create_objectcrystal_296(8829, 362), 3);
    add_object(create_objectcrystal_296(8805, 362), 3);
    add_object(create_objectcrystal_296(8781, 362), 3);
    add_object(create_objectcrystal_296(8845, 330), 3);
    add_object(create_objectcrystal_296(8821, 330), 3);
    add_object(create_objectcrystal_296(8797, 330), 3);
    add_object(create_objectcrystal_296(8861, 298), 3);
    add_object(create_objectcrystal_296(8837, 298), 3);
    add_object(create_objectcrystal_296(8813, 298), 3);
    add_object(create_objectcrystal_296(8845, 266), 3);
    add_object(create_objectcrystal_296(8821, 266), 3);
    add_object(create_objectcrystal_296(8797, 266), 3);
    add_object(create_objectcrystal_296(8829, 234), 3);
    add_object(create_objectcrystal_296(8805, 234), 3);
    add_object(create_objectcrystal_296(8781, 234), 3);
    add_object(create_objectcrystal_296(9093, 274), 3);
    add_object(create_objectcrystal_296(9109, 274), 3);
    add_object(create_objectcrystal_296(9125, 274), 3);
    add_object(create_objectcrystal_296(9141, 274), 3);
    add_object(create_objectcrystal_296(9157, 274), 3);
    add_object(create_objectcrystal_296(9173, 274), 3);
    add_object(create_objectcrystal_296(9189, 274), 3);
    add_object(create_objectcrystal_296(9205, 274), 3);
    add_object(create_objectcrystal_296(9221, 274), 3);
    add_object(create_objectcrystal_296(9237, 274), 3);
    add_object(create_objectcrystal_296(9253, 274), 3);
    add_object(create_objectcrystal_296(9269, 274), 3);
    add_object(create_objectcrystal_296(9285, 274), 3);
    add_object(create_objectcrystal_296(9301, 274), 3);
    add_object(create_objectcrystal_296(9317, 274), 3);
    add_object(create_objectcrystal_296(9333, 274), 3);
    add_object(create_objectcrystal_296(9349, 274), 3);
    add_object(create_objectcrystal_296(9093, 810), 3);
    add_object(create_objectcrystal_296(9109, 810), 3);
    add_object(create_objectcrystal_296(9125, 810), 3);
    add_object(create_objectcrystal_296(9141, 810), 3);
    add_object(create_objectcrystal_296(9157, 810), 3);
    add_object(create_objectcrystal_296(9173, 810), 3);
    add_object(create_objectcrystal_296(9189, 810), 3);
    add_object(create_objectcrystal_296(9205, 810), 3);
    add_object(create_objectcrystal_296(9093, 850), 3);
    add_object(create_objectcrystal_296(9109, 850), 3);
    add_object(create_objectcrystal_296(9125, 850), 3);
    add_object(create_objectcrystal_296(9141, 850), 3);
    add_object(create_objectcrystal_296(9157, 850), 3);
    add_object(create_objectcrystal_296(9173, 850), 3);
    add_object(create_objectcrystal_296(9189, 850), 3);
    add_object(create_objectcrystal_296(9205, 850), 3);
    add_object(create_enemyrocketpuncher_3183(10528, 704), 3);
    add_object(create_enemyrocketpuncherhand_3184(10504, 720), 3);
    add_object(create_enemyrocketpunchershield_3185(10552, 704), 3);
    add_object(create_monitorbomb_582(10368, 712), 3);
    add_object(create_monitorbomb_582(10400, 712), 3);
    add_object(create_monitorbomb_582(10624, 712), 3);
    add_object(create_monitorbomb_582(10656, 712), 3);
    add_object(create_monitorbomb_582(10752, 712), 3);
    add_object(create_monitorbomb_582(10784, 712), 3);
    add_object(create_enemyrocketpuncher_3183(10912, 704), 3);
    add_object(create_enemyrocketpuncherhand_3184(10888, 720), 3);
    add_object(create_enemyrocketpunchershield_3185(10936, 704), 3);
    add_object(create_monitorbomb_582(11008, 712), 3);
    add_object(create_monitorbomb_582(11040, 712), 3);
    add_object(create_monitorbomb_582(10304, 536), 3);
    add_object(create_monitorbomb_582(10336, 536), 3);
    add_object(create_monitorbomb_582(10592, 536), 3);
    add_object(create_monitorbomb_582(10624, 536), 3);
    add_object(create_objectpetal_319(11009, 113), 3);
    add_object(create_objectpetal_319(10969, 97), 3);
    add_object(create_objectpetal_319(10929, 97), 3);
    add_object(create_objectpetal_319(10889, 113), 3);
    add_object(create_levelthcollapsingplatform_3187(11816, 392), 3);
    add_object(create_levelthcollapsingplatform_3187(11944, 392), 3);
    add_object(create_levelthcollapsingplatform_3187(12072, 392), 3);
    add_object(create_levelthcollapsingplatform_3187(12200, 392), 3);
    add_object(create_levelthcollapsingplatform_3187(12328, 392), 3);
    add_object(create_levelthcollapsingplatform_3187(12456, 392), 3);
    add_object(create_enemybladeorbiterleft_3174(11500, 476), 3);
    add_object(create_enemybladeorbiterright_3175(11539, 476), 3);
    add_object(create_enemybladeorbiter_3176(11520, 496), 3);
    add_object(create_monitorbomb_582(6880, 1512), 3);
    add_object(create_monitorbomb_582(6912, 1512), 3);
    add_object(create_monitorbomb_582(6944, 1512), 3);
    add_object(create_enemybladeorbiterleft_3174(10252, 620), 3);
    add_object(create_enemybladeorbiterright_3175(10291, 620), 3);
    add_object(create_enemybladeorbiter_3176(10272, 640), 3);
    add_object(create_monitorrings_424(11504, 584), 3);
    add_object(create_levelhideoutplatform1_3180(11408, 744), 3);
    add_object(create_levelhideoutplatformflame_3181(11408, 808), 3);
    add_object(create_levelhideoutplatform1_3180(11440, 744), 3);
    add_object(create_levelhideoutplatformflame_3181(11440, 808), 3);
    add_object(create_objectfuel_547(11788, 380), 3);
    add_object(create_objectfuel_547(11764, 732), 3);
    add_object(create_objectfuel_547(12732, 732), 3);
    add_object(create_redspringup_457(11296, 792), 3);
    add_object(create_redspringup_457(11264, 792), 3);
    add_object(create_monitorwoodshield_342(12520, 360), 3);
    add_object(create_objectpetal_319(11929, 369), 3);
    add_object(create_objectpetal_319(11993, 369), 3);
    add_object(create_objectpetal_319(12057, 369), 3);
    add_object(create_objectpetal_319(12121, 369), 3);
    add_object(create_objectpetal_319(12185, 369), 3);
    add_object(create_objectpetal_319(12249, 369), 3);
    add_object(create_objectpetal_319(12313, 369), 3);
    add_object(create_objectpetal_319(12377, 369), 3);
    add_object(create_objectpetal_319(12441, 369), 3);
    add_object(create_objectcodec_371(4770, 845), 3);
    add_object(create_objectcodec_371(7810, 965), 3);
    add_object(create_objectcodec_371(10482, 533), 3);
    add_background_object(create_thwood3_3160(416, -16), 4);
    add_background_object(create_thwood2_3157(480, 336), 4);
    add_background_object(create_thstone6_3118(11392, 1032), 4);
    add_background_object(create_thstone5_3119(11424, 1032), 4);
    add_background_object(create_thstone7_3120(11424, 808), 4);
    add_background_object(create_thstone8_3121(11392, 808), 4);
    add_background_object(create_thstone4_3109(11392, 840), 4);
    add_background_object(create_thstone3_3113(11424, 840), 4);
    add_background_object(create_thstone4_3109(11392, 904), 4);
    add_background_object(create_thstone3_3113(11424, 904), 4);
    add_background_object(create_thstone4_3109(11392, 968), 4);
    add_background_object(create_thstone3_3113(11424, 968), 4);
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
    add_object(create_hazardspikesup_3141(-208, 392), 5);
    add_object(create_hazardspikesdown_3129(-168, 392), 5);
    add_object(create_hazardspikesleft_3142(-128, 392), 5);
    add_object(create_hazardspikesright_3143(-88, 392), 5);
    add_object(create_playergimmickactions_430(-96, 136), 5);
    add_object(create_gimmickhangingidlesensor_758(702, -150), 5);
    add_object(create_generalwater_431(-585, 384), 5);
    add_object(create_generalwaterhorizon_432(-585, 383), 5);
    add_object(create_effectswatersplash_433(-360, 25), 5);
    add_object(create_playerskinsashhair_434(-145, 273), 5);
    add_object(create_playerskinsash_435(-147, 275), 5);
    add_object(create_cameralimitbossbottom_437(320, 2391), 5);
    add_object(create_cameralimitbossleft_438(96, 1976), 5);
    add_object(create_cameralimitbossright_439(543, 1968), 5);
    add_object(create_cameralimitbosstop_440(304, 8), 5);
    add_object(create_cameratriggerboss_441(736, 1576), 5);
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
    add_object(create_guienemiesleft_3217(20, 51), 6);
    add_object(create_crystal_474(-53, 141), 6);
    add_object(create_guipowercard_475(91, 7), 6);
    add_object(create_guipowercard_475(75, 7), 6);
    add_object(create_guipowercard_475(59, 7), 6);
    add_object(create_guipowercard_475(43, 7), 6);
    add_object(create_guipowercard_475(27, 7), 6);
    add_object(create_guicrystal_126(206, 19), 6);
    add_object(create_guitimer_583(216, 0), 6);
    add_object(create_guigoalmessage_3218(0, 40), 6);
    add_object(create_dialogdata_3219(-132, 472), 6);
    add_object(create_dialogbox_585(0, 8), 6);
    add_object(create_dialogbox2_586(-156, 71), 6);
    add_object(create_dialogarrow_587(132, 40), 6);
    add_object(create_dialogtext_588(-148, 8), 6);
    add_object(create_guiweaponslot_478(392, -32), 6);
    add_object(create_guiweaponslot_478(368, -32), 6);
    add_object(create_guiweaponslot_478(336, -32), 6);
    add_object(create_guiweaponslot_478(312, -32), 6);
    add_object(create_guiweaponslot_478(280, -32), 6);
    add_object(create_guiweaponslot_478(256, -32), 6);
    add_object(create_guiweaponslot_478(224, -32), 6);
    add_object(create_guiweaponslot_478(200, -32), 6);
    add_object(create_timebonustotal_479(-256, -72), 7);
    add_object(create_levelcardfade2_24(-328, -336), 7);
    add_object(create_guilifebasemeter_130(0, 0), 7);
    add_object(create_levelcardintro1_483(16, -240), 7);
    add_object(create_sarassteampluginfreedomplanet_26(-192, -128), 7);
    add_object(create_levelcardactclear4_864(-48, 212), 7);
    add_object(create_levelcardactclear1_865(-160, 24), 7);
    add_object(create_levelcardactclear2_866(-88, 88), 7);
    add_object(create_levelcardactclear3_867(-72, 88), 7);
    add_object(create_totalcrystals_872(44, 230), 7);
    add_object(create_levelcardbonus1_868(-12, 109), 7);
    add_object(create_levelcardbonus2_869(76, 109), 7);
    add_object(create_levelcardbonus3_870(-16, -64), 7);
    add_object(create_totalbonus_871(-18, -40), 7);
    add_object(create_levelcardfade_480(0, 0), 7);
    add_object(create_levelcardintro3_778(0, 248), 7);
    add_object(create_levelcardintro2_779(0, 248), 7);
    add_object(create_levelcardgameover_481(0, 256), 7);
    loop_itm_running = false;
    loop_itm_index = 0;
    loop_sound_kick1_running = false;
    loop_sound_kick1_index = 0;
    loop_sound_kick0_running = false;
    loop_sound_kick0_index = 0;
    loop_sound_kick2_running = false;
    loop_sound_kick2_index = 0;
    loop_sound_idle3_running = false;
    loop_sound_idle3_index = 0;
    loop_sound_idle5_running = false;
    loop_sound_idle5_index = 0;
    loop_sound_idle7_running = false;
    loop_sound_idle7_index = 0;
    loop_spawn_rings_running = false;
    loop_spawn_rings_index = 0;
    loop_player01slopesup_running = false;
    loop_player01slopesup_index = 0;
    loop_iterate_pushables_running = false;
    loop_iterate_pushables_index = 0;
    loop_death_running = false;
    loop_death_index = 0;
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
    loop_sound_pounce_running = false;
    loop_sound_pounce_index = 0;
    loop_process_call_fadein_music_running = false;
    loop_process_call_fadein_music_index = 0;
    loop_process_call_lock_music_running = false;
    loop_process_call_lock_music_index = 0;
    loop_process_call_unqueue_music_running = false;
    loop_process_call_unqueue_music_index = 0;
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
    loop_cp_running = false;
    loop_cp_index = 0;
    loop_sound_hurt0_running = false;
    loop_sound_hurt0_index = 0;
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
    loop_collapse_running = false;
    loop_collapse_index = 0;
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
    loop_play_music_2_running = false;
    loop_play_music_2_index = 0;
    loop_play_music_3_running = false;
    loop_play_music_3_index = 0;
    loop_play_music_4_running = false;
    loop_play_music_4_index = 0;
    loop_play_music_5_running = false;
    loop_play_music_5_index = 0;
    loop_play_music_6_running = false;
    loop_play_music_6_index = 0;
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
    loop_player01_interruption_control_running = false;
    loop_player01_interruption_control_index = 0;
    loop_color_dots_running = false;
    loop_color_dots_index = 0;
    loop_player01up_running = false;
    loop_player01up_index = 0;
    loop_process_call_resume_music_running = false;
    loop_process_call_resume_music_index = 0;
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
        frame_loops[std::string("sound_hurt1", 11)].set(&loop_wrapper_sound_hurt1_58, &loop_sound_hurt1_running, &loop_sound_hurt1_index);
        frame_loops[std::string("sound_kick1", 11)].set(&loop_wrapper_sound_kick1_58, &loop_sound_kick1_running, &loop_sound_kick1_index);
        frame_loops[std::string("sound_kick0", 11)].set(&loop_wrapper_sound_kick0_58, &loop_sound_kick0_running, &loop_sound_kick0_index);
        frame_loops[std::string("sound_kick2", 11)].set(&loop_wrapper_sound_kick2_58, &loop_sound_kick2_running, &loop_sound_kick2_index);
        frame_loops[std::string("sound_idle3", 11)].set(&loop_wrapper_sound_idle3_58, &loop_sound_idle3_running, &loop_sound_idle3_index);
        frame_loops[std::string("sound_idle5", 11)].set(&loop_wrapper_sound_idle5_58, &loop_sound_idle5_running, &loop_sound_idle5_index);
        frame_loops[std::string("process_call.resume_music", 25)].set(&loop_wrapper_process_call_resume_music_58, &loop_process_call_resume_music_running, &loop_process_call_resume_music_index);
        frame_loops[std::string("sound_idle7", 11)].set(&loop_wrapper_sound_idle7_58, &loop_sound_idle7_running, &loop_sound_idle7_index);
        frame_loops[std::string("camera_mode2", 12)].set(&loop_wrapper_camera_mode2_58, &loop_camera_mode2_running, &loop_camera_mode2_index);
        frame_loops[std::string("sound_dig2", 10)].set(&loop_wrapper_sound_dig2_58, &loop_sound_dig2_running, &loop_sound_dig2_index);
        frame_loops[std::string("sound_dig3", 10)].set(&loop_wrapper_sound_dig3_58, &loop_sound_dig3_running, &loop_sound_dig3_index);
        frame_loops[std::string("sound_dig0", 10)].set(&loop_wrapper_sound_dig0_58, &loop_sound_dig0_running, &loop_sound_dig0_index);
        frame_loops[std::string("sound_dig1", 10)].set(&loop_wrapper_sound_dig1_58, &loop_sound_dig1_running, &loop_sound_dig1_index);
        frame_loops[std::string("sound_explode5", 14)].set(&loop_wrapper_sound_explode5_58, &loop_sound_explode5_running, &loop_sound_explode5_index);
        frame_loops[std::string("sound_explode4", 14)].set(&loop_wrapper_sound_explode4_58, &loop_sound_explode4_running, &loop_sound_explode4_index);
        frame_loops[std::string("process_call.unlock_music", 25)].set(&loop_wrapper_process_call_unlock_music_58, &loop_process_call_unlock_music_running, &loop_process_call_unlock_music_index);
        frame_loops[std::string("process_call.fadeout_music", 26)].set(&loop_wrapper_process_call_fadeout_music_58, &loop_process_call_fadeout_music_running, &loop_process_call_fadeout_music_index);
        frame_loops[std::string("sound_explode8", 14)].set(&loop_wrapper_sound_explode8_58, &loop_sound_explode8_running, &loop_sound_explode8_index);
        frame_loops[std::string("process_call.reset_music", 24)].set(&loop_wrapper_process_call_reset_music_58, &loop_process_call_reset_music_running, &loop_process_call_reset_music_index);
        frame_loops[std::string("sound_hurt2", 11)].set(&loop_wrapper_sound_hurt2_58, &loop_sound_hurt2_running, &loop_sound_hurt2_index);
        frame_loops[std::string("sound_hurt3", 11)].set(&loop_wrapper_sound_hurt3_58, &loop_sound_hurt3_running, &loop_sound_hurt3_index);
        frame_loops[std::string("sound_hurt0", 11)].set(&loop_wrapper_sound_hurt0_58, &loop_sound_hurt0_running, &loop_sound_hurt0_index);
        frame_loops[std::string("sound_explode0", 14)].set(&loop_wrapper_sound_explode0_58, &loop_sound_explode0_running, &loop_sound_explode0_index);
        frame_loops[std::string("sound_explode7", 14)].set(&loop_wrapper_sound_explode7_58, &loop_sound_explode7_running, &loop_sound_explode7_index);
        frame_loops[std::string("sound_explode6", 14)].set(&loop_wrapper_sound_explode6_58, &loop_sound_explode6_running, &loop_sound_explode6_index);
        frame_loops[std::string("camera_mode1", 12)].set(&loop_wrapper_camera_mode1_58, &loop_camera_mode1_running, &loop_camera_mode1_index);
        frame_loops[std::string("camera_mode0", 12)].set(&loop_wrapper_camera_mode0_58, &loop_camera_mode0_running, &loop_camera_mode0_index);
        frame_loops[std::string("process_call.play_music", 23)].set(&loop_wrapper_process_call_play_music_58, &loop_process_call_play_music_running, &loop_process_call_play_music_index);
        frame_loops[std::string("play_music.2", 12)].set(&loop_wrapper_play_music_2_58, &loop_play_music_2_running, &loop_play_music_2_index);
        frame_loops[std::string("sound_attack1", 13)].set(&loop_wrapper_sound_attack1_58, &loop_sound_attack1_running, &loop_sound_attack1_index);
        frame_loops[std::string("sound_attack0", 13)].set(&loop_wrapper_sound_attack0_58, &loop_sound_attack0_running, &loop_sound_attack0_index);
        frame_loops[std::string("sound_attack3", 13)].set(&loop_wrapper_sound_attack3_58, &loop_sound_attack3_running, &loop_sound_attack3_index);
        frame_loops[std::string("sound_attack2", 13)].set(&loop_wrapper_sound_attack2_58, &loop_sound_attack2_running, &loop_sound_attack2_index);
        frame_loops[std::string("play_music.8", 12)].set(&loop_wrapper_play_music_8_58, &loop_play_music_8_running, &loop_play_music_8_index);
        frame_loops[std::string("sound_uppercut3", 15)].set(&loop_wrapper_sound_uppercut3_58, &loop_sound_uppercut3_running, &loop_sound_uppercut3_index);
        frame_loops[std::string("sound_uppercut1", 15)].set(&loop_wrapper_sound_uppercut1_58, &loop_sound_uppercut1_running, &loop_sound_uppercut1_index);
        frame_loops[std::string("sound_uppercut0", 15)].set(&loop_wrapper_sound_uppercut0_58, &loop_sound_uppercut0_running, &loop_sound_uppercut0_index);
        frame_loops[std::string("process_call.fadein_music", 25)].set(&loop_wrapper_process_call_fadein_music_58, &loop_process_call_fadein_music_running, &loop_process_call_fadein_music_index);
        frame_loops[std::string("play_music.0", 12)].set(&loop_wrapper_play_music_0_58, &loop_play_music_0_running, &loop_play_music_0_index);
        frame_loops[std::string("play_music.1", 12)].set(&loop_wrapper_play_music_1_58, &loop_play_music_1_running, &loop_play_music_1_index);
        frame_loops[std::string("process_call.lock_music", 23)].set(&loop_wrapper_process_call_lock_music_58, &loop_process_call_lock_music_running, &loop_process_call_lock_music_index);
        frame_loops[std::string("play_music.3", 12)].set(&loop_wrapper_play_music_3_58, &loop_play_music_3_running, &loop_play_music_3_index);
        frame_loops[std::string("play_music.4", 12)].set(&loop_wrapper_play_music_4_58, &loop_play_music_4_running, &loop_play_music_4_index);
        frame_loops[std::string("play_music.5", 12)].set(&loop_wrapper_play_music_5_58, &loop_play_music_5_running, &loop_play_music_5_index);
        frame_loops[std::string("play_music.6", 12)].set(&loop_wrapper_play_music_6_58, &loop_play_music_6_running, &loop_play_music_6_index);
        frame_loops[std::string("sound_go0", 9)].set(&loop_wrapper_sound_go0_58, &loop_sound_go0_running, &loop_sound_go0_index);
        frame_loops[std::string("process_call.unqueue_music", 26)].set(&loop_wrapper_process_call_unqueue_music_58, &loop_process_call_unqueue_music_running, &loop_process_call_unqueue_music_index);
        frame_loops[std::string("process_call.ME", 15)].set(&loop_wrapper_process_call_me_58, &loop_process_call_me_running, &loop_process_call_me_index);
        frame_loops[std::string("play_music.7", 12)].set(&loop_wrapper_play_music_7_58, &loop_play_music_7_running, &loop_play_music_7_index);
        frame_loops[std::string("sound_explode3", 14)].set(&loop_wrapper_sound_explode3_58, &loop_sound_explode3_running, &loop_sound_explode3_index);
        frame_loops[std::string("sound_cyclone0", 14)].set(&loop_wrapper_sound_cyclone0_58, &loop_sound_cyclone0_running, &loop_sound_cyclone0_index);
        frame_loops[std::string("sound_explode2", 14)].set(&loop_wrapper_sound_explode2_58, &loop_sound_explode2_running, &loop_sound_explode2_index);
        frame_loops[std::string("sound_explode1", 14)].set(&loop_wrapper_sound_explode1_58, &loop_sound_explode1_running, &loop_sound_explode1_index);
        frame_loops[std::string("process_call.stop_music", 23)].set(&loop_wrapper_process_call_stop_music_58, &loop_process_call_stop_music_running, &loop_process_call_stop_music_index);
        loops_initialized = true;
    }
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_00_common_1 = false;
    group_main_engine_global_methods_player_player_control_actions_carol_actions_carol_s_bike_driving_1 = false;
    not_always_1527_58 = loop_count;
    not_always_454_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_22_float_1 = false;
    not_always_1151_14 = loop_count;
    not_always_1032_13 = loop_count;
    not_always_44_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_20_summon_block_1 = false;
    not_always_1624_19 = loop_count;
    not_always_1258_14 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_torque_actions_actions_37_torque_s_form_switch_1 = false;
    not_always_840_13 = loop_count;
    not_always_453_13 = loop_count;
    not_always_234_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_38_wall_running_1 = false;
    not_always_830_13 = loop_count;
    once_condition_1797_58 = false;
    group_main_engine_global_methods_player_player_control_actions_spade_actions_power_cards_1 = false;
    group_sound_events_spade_1 = false;
    not_always_1942_16 = loop_count;
    group_main_engine_level_specific_methods_bosses_boss_crystal_basher_1 = false;
    once_condition_1633_23 = false;
    group_sound_events_milla_1 = false;
    group_main_engine_global_methods_common_objects_collectables_tao_stone_1 = true;
    every_1722_58 = 0.0f;
    once_condition_1939_16 = false;
    not_always_1015_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_spade_actions_1 = true;
    once_condition_40_14 = false;
    group_pc_controls_input_management_record_input_record_input_keyboard_mouse_1 = false;
    group_main_engine_level_specific_methods_bosses_boss_spade_spade_main_boss_spade_ai_states_boss_spade_1_punch_combo_1 = false;
    not_always_2332_58 = loop_count;
    group_main_engine_global_methods_player_player_movement_1 = true;
    group_main_engine_level_specific_methods_bosses_boss_spade_spade_main_boss_spade_ai_states_boss_spade_2_jump_1 = false;
    not_always_68_13 = loop_count;
    not_always_1149_14 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_spade_actions_actions_21_flash_jump_1 = false;
    group_main_engine_global_methods_player_player_control_actions_milla_actions_milla_s_abilities_1 = false;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_03_crouch_down_1 = false;
    not_always_1534_13 = loop_count;
    not_always_573_14 = loop_count;
    not_always_97_0 = loop_count;
    once_condition_568_13 = false;
    not_always_167_0 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_death_actions_actions_09_die_1 = false;
    group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_26_dragon_cyclone_1 = false;
    not_always_1834_58 = loop_count;
    every_2090_58 = 0.0f;
    not_always_100_0 = loop_count;
    not_always_43_13 = loop_count;
    not_always_1523_21 = loop_count;
    once_condition_1875_58 = false;
    not_always_102_0 = loop_count;
    not_always_1632_19 = loop_count;
    not_always_2198_58 = loop_count;
    not_always_1562_13 = loop_count;
    not_always_828_13 = loop_count;
    not_always_1639_19 = loop_count;
    not_always_40_13 = loop_count;
    not_always_179_8 = loop_count;
    not_always_1502_13 = loop_count;
    group_main_engine_level_specific_methods_stage_clear_score_count_end_of_level_1 = false;
    once_condition_1636_28 = false;
    not_always_1612_34 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_1 = true;
    group_main_engine_level_specific_methods_bosses_boss_spade_1 = false;
    not_always_1943_16 = loop_count;
    every_1723_58 = 0.0f;
    once_condition_60_14 = false;
    group_main_engine_level_specific_methods_play_bgm_1 = true;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_04_skidding_1 = false;
    once_condition_43_14 = false;
    not_always_1528_58 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_19_dive_kick_1 = false;
    not_always_120_0 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_50_cutscene_poses_1 = false;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_11_pushing_1 = false;
    group_main_engine_global_methods_player_player_movement_initial_movement_1 = false;
    not_always_1442_14 = loop_count;
    not_always_96_0 = loop_count;
    group_main_engine_level_specific_methods_stage_clear_1 = true;
    not_always_1645_19 = loop_count;
    not_always_95_0 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_32_air_boost_1 = false;
    group_main_engine_level_specific_methods_cutscenes_asking_spade_for_help_dialog_system_dialog_voices_blips_1 = false;
    not_always_1833_58 = loop_count;
    not_always_1367_13 = loop_count;
    not_always_1560_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_39_sitting_1 = false;
    group_main_engine_global_methods_player_player_control_actions_torque_actions_1 = true;
    not_always_1257_14 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_death_actions_actions_10_drown_1 = false;
    not_always_1216_13 = loop_count;
    not_always_46_13 = loop_count;
    group_main_engine_global_methods_common_objects_shields_1_wood_shield_1 = false;
    not_always_99_0 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_48_jump_pads_1 = false;
    not_always_2201_58 = loop_count;
    group_main_engine_interface_and_post_processing_methods_ccs_classic_camera_system_1 = true;
    not_always_53_13 = loop_count;
    not_always_98_0 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_torque_actions_actions_36_torque_hover_1 = false;
    once_condition_1636_19 = false;
    group_main_engine_level_specific_methods_bosses_boss_spade_spade_main_boss_spade_ai_states_boss_spade_5_dual_crash_1 = false;
    group_main_engine_level_specific_methods_bosses_boss_spade_spade_main_spade_hit_1 = false;
    not_always_1508_28 = loop_count;
    once_condition_2099_58 = false;
    not_always_1524_58 = loop_count;
    not_always_1641_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_27_digging_pick_up_1 = false;
    group_main_engine_global_methods_common_objects_shields_5_earth_shield_1 = false;
    group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_05_dragon_boost_1 = false;
    not_always_52_13 = loop_count;
    once_condition_62_0 = false;
    not_always_101_0 = loop_count;
    not_always_1507_28 = loop_count;
    group_main_engine_level_specific_methods_bosses_boss_spade_spade_main_boss_spade_ai_states_boss_spade_3_flash_step_1 = false;
    not_always_1537_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_20_punch_combo_1 = false;
    not_always_758_13 = loop_count;
    not_always_65_0 = loop_count;
    group_main_engine_level_specific_methods_bosses_boss_spade_spade_main_boss_spade_ai_states_boss_spade_4_card_throw_1 = false;
    not_always_1559_13 = loop_count;
    once_condition_238_13 = false;
    not_always_1505_13 = loop_count;
    once_condition_64_13 = false;
    not_always_2200_58 = loop_count;
    group_main_engine_global_methods_player_player_control_control_1 = true;
    not_always_316_14 = loop_count;
    not_always_63_0 = loop_count;
    not_always_1148_14 = loop_count;
    not_always_1682_13 = loop_count;
    group_main_engine_global_methods_player_player_control_invincibility_and_speed_sneakers_1 = true;
    group_main_engine_level_specific_methods_bosses_1 = true;
    group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_20_hair_whip_1 = false;
    not_always_620_14 = loop_count;
    not_always_841_13 = loop_count;
    group_main_engine_level_specific_methods_bosses_boss_spade_spade_main_boss_spade_ai_states_boss_spade_1_jump_pad_1 = false;
    group_sound_events_torque_1 = false;
    not_always_51_13 = loop_count;
    not_always_1644_13 = loop_count;
    not_always_175_8 = loop_count;
    not_always_1150_14 = loop_count;
    not_always_633_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_25_pull_up_from_ladder_1 = false;
    group_debug_mode_debugging_1 = false;
    not_always_69_13 = loop_count;
    not_always_920_13 = loop_count;
    once_condition_41_14 = false;
    once_condition_42_14 = false;
    group_main_engine_level_specific_methods_bosses_boss_spade_spade_main_boss_spade_ai_states_boss_spade_0_moving_1 = false;
    group_main_engine_global_methods_player_player_control_actions_lilac_actions_1 = true;
    not_always_1513_29 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_08_hurt_1 = false;
    group_main_engine_global_methods_common_objects_shields_4_water_shield_1 = false;
    not_always_45_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_41_hanging_1 = false;
    every_2085_58 = 0.0f;
    not_always_689_13 = loop_count;
    not_always_57_13 = loop_count;
    not_always_803_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_45_halfpipe_1 = false;
    not_always_39_13 = loop_count;
    not_always_177_8 = loop_count;
    group_sound_events_lilac_1 = false;
    group_main_engine_level_specific_methods_cutscenes_asking_spade_for_help_dialog_system_dialog_voices_voice_acting_1 = false;
    group_main_engine_global_methods_player_player_control_check_for_being_hurt_1 = true;
    not_always_235_13 = loop_count;
    once_condition_61_14 = false;
    not_always_1158_13 = loop_count;
    group_mac_controls_1 = false;
    group_main_engine_level_specific_methods_bosses_boss_prepare_1 = false;
    once_condition_47_13 = false;
    group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_28_wild_slash_unused_1 = false;
    not_always_1532_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_carol_actions_1 = true;
    group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_21_rising_slash_1 = false;
    group_main_engine_global_methods_player_player_control_actions_spade_actions_actions_20_card_throw_1 = false;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_46_ladder_1 = false;
    group_main_engine_level_specific_methods_cutscenes_asking_spade_for_help_1 = false;
    not_always_823_13 = loop_count;
    not_always_1527_22 = loop_count;
    not_always_424_13 = loop_count;
    not_always_64_0 = loop_count;
    not_always_549_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_40_springs_1 = false;
    once_condition_49_13 = false;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_12_stunned_1 = false;
    group_main_engine_level_specific_methods_cutscenes_from_previous_frame_1 = false;
    group_pause_1 = false;
    group_main_engine_level_specific_methods_bosses_boss_spade_spade_main_boss_spade_ai_states_boss_spade_9_defeated_1 = false;
    not_always_41_13 = loop_count;
    not_always_569_13 = loop_count;
    not_always_2047_58 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_43_forced_ball_mode_1 = false;
    group_pc_controls_input_management_record_input_1 = false;
    not_always_933_13 = loop_count;
    not_always_1537_22 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_06_rolling_1 = false;
    not_always_597_13 = loop_count;
    not_always_1561_13 = loop_count;
    once_condition_242_14 = false;
    not_always_70_13 = loop_count;
    not_always_1153_14 = loop_count;
    not_always_1900_58 = loop_count;
    not_always_1511_28 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_charge_attack_1 = false;
    once_condition_548_13 = false;
    group_pc_controls_input_management_record_input_record_input_controller_1 = false;
    not_always_1837_58 = loop_count;
    once_condition_63_13 = false;
    not_always_1536_13 = loop_count;
    once_condition_1958_58 = false;
    not_always_564_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_44_kick_combo_1 = false;
    not_always_507_13 = loop_count;
    not_always_1640_13 = loop_count;
    not_always_1622_19 = loop_count;
    group_main_engine_global_methods_common_objects_shields_3_magnetic_shield_1 = false;
    group_main_engine_level_specific_methods_bosses_boss_spade_spade_main_boss_spade_ai_states_boss_spade_6_7_flinch_1 = false;
    group_main_engine_level_specific_methods_frame_transition_1 = false;
    once_condition_66_13 = false;
    group_main_engine_level_specific_methods_gimmicks_and_special_objects_dimensionwarped_basic_hanging_bar_s2_sky_fortress_zone_1 = true;
    group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_31_reflection_shield_1 = false;
    once_condition_4_19 = false;
    not_always_139_0 = loop_count;
    once_condition_137_0 = false;
    not_always_1152_14 = loop_count;
    not_always_2315_58 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_30_carry_object_1 = false;
    once_condition_59_14 = false;
    group_main_engine_level_specific_methods_arena_1 = true;
    not_always_1628_19 = loop_count;
    once_condition_48_13 = false;
    not_always_178_8 = loop_count;
    not_always_550_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_02_stand_up_1 = false;
    group_sound_events_carol_1 = false;
    group_main_engine_global_methods_common_objects_shields_2_flame_shield_1 = false;
    not_always_1144_13 = loop_count;
    once_condition_1799_58 = false;
    not_always_1533_13 = loop_count;
    not_always_1536_22 = loop_count;
    group_main_engine_interface_and_post_processing_methods_timer_1 = false;
    not_always_1830_58 = loop_count;
    group_main_engine_1 = true;
    group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_47_wall_cling_1 = false;
    not_always_42_13 = loop_count;
    not_always_1531_58 = loop_count;
    not_always_1856_58 = loop_count;
    not_always_236_13 = loop_count;
    group_debug_mode_1 = false;
    not_always_2095_58 = loop_count;
    not_always_94_0 = loop_count;
    not_always_829_13 = loop_count;
    not_always_1631_19 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_01_jump_1 = false;
    group_main_engine_interface_and_post_processing_methods_titlecard_1 = true;
    not_always_2048_58 = loop_count;
    once_condition_2098_58 = false;
    not_always_2199_58 = loop_count;
    not_always_532_13 = loop_count;
    not_always_149_0 = loop_count;
    once_condition_50_13 = false;
    not_always_129_0 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_torque_actions_torque_weapon_system_1 = false;
    not_always_58_13 = loop_count;
    not_always_176_8 = loop_count;
    not_always_1630_19 = loop_count;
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
}
void Frames::event_func_13743()
{
    // event 2021_59
    {
        if (!(group_pause_1)) goto event_2021_59_end;
        if (!((global_values->get(1)) == (5))) goto event_2021_59_end;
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
        effectswhiteburst_5_instances.clear_selection();
        for (ObjectIterator it(effectswhiteburst_5_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        effectsheart_324_instances.clear_selection();
        for (ObjectIterator it(effectsheart_324_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        guienergy_129_instances.clear_selection();
        for (ObjectIterator it(guienergy_129_instances); !it.end(); ++it) {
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
        gimmicksnakedrill_3234_instances.clear_selection();
        for (ObjectIterator it(gimmicksnakedrill_3234_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        enemyrock_678_instances.clear_selection();
        for (ObjectIterator it(enemyrock_678_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
            ((Active*)*it)->advance_movement(+1);
        }
        enemymeteorrollerflame_2436_instances.clear_selection();
        for (ObjectIterator it(enemymeteorrollerflame_2436_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        enemyspark_1117_instances.clear_selection();
        for (ObjectIterator it(enemyspark_1117_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        enemyextractorbase_1192_instances.clear_selection();
        for (ObjectIterator it(enemyextractorbase_1192_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        effectwarning_1081_instances.clear_selection();
        for (ObjectIterator it(effectwarning_1081_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        minibosstreddright1_1061_instances.clear_selection();
        for (ObjectIterator it(minibosstreddright1_1061_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        gimmickfireball_1112_instances.clear_selection();
        for (ObjectIterator it(gimmickfireball_1112_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        effectember_988_instances.clear_selection();
        for (ObjectIterator it(effectember_988_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        minibosstreddleft1_1067_instances.clear_selection();
        for (ObjectIterator it(minibosstreddleft1_1067_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        for (ObjectIterator it(gimmickfireball_1112_instances); !it.end(); ++it) {
            ((Active*)*it)->get_movement()->stop(false);
        }
        minibosstredddebris_1030_instances.clear_selection();
        for (ObjectIterator it(minibosstredddebris_1030_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        minibosstreddleft3_1066_instances.clear_selection();
        for (ObjectIterator it(minibosstreddleft3_1066_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        minibosstreddleft2_1065_instances.clear_selection();
        for (ObjectIterator it(minibosstreddleft2_1065_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        minibosstreddleft5_1064_instances.clear_selection();
        for (ObjectIterator it(minibosstreddleft5_1064_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        minibosstreddleft4_1063_instances.clear_selection();
        for (ObjectIterator it(minibosstreddleft4_1063_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        minibosstreddleft6_1062_instances.clear_selection();
        for (ObjectIterator it(minibosstreddleft6_1062_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        for (ObjectIterator it(minibosstredd_1060_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        minibosstreddright3_1059_instances.clear_selection();
        for (ObjectIterator it(minibosstreddright3_1059_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        minibosstreddright5_1058_instances.clear_selection();
        for (ObjectIterator it(minibosstreddright5_1058_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        minibosstreddright6_1057_instances.clear_selection();
        for (ObjectIterator it(minibosstreddright6_1057_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        minibosstreddright4_1056_instances.clear_selection();
        for (ObjectIterator it(minibosstreddright4_1056_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        minibosstreddright2_1055_instances.clear_selection();
        for (ObjectIterator it(minibosstreddright2_1055_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
    }
    event_2021_59_end: ;
}
void Frames::loop_weaponpause_59()
{
    event_func_13743();
    event_func_4717();
}
void Frames::loop_spawndebris_59()
{
    event_func_1318();
    event_func_1319();
    event_func_1320();
    event_func_7405();
    event_func_9980();
    event_func_12072();
}
void Frames::event_func_13744()
{
    // event 1980_59
    {
        if (!(group_main_engine_1)) goto event_1980_59_end;
        media.play(str_data_bgm_m_1up_ogg_47, 32-1, ((Active*)get_instance(controllermusic_133_instances, default_active_instance))->alterables->values.get(2));
    }
    event_1980_59_end: ;
}
void Frames::loop_play_music_2_59()
{
    event_func_13744();
}
void Frames::event_func_13745()
{
    // event 1983_59
    {
        if (!(group_main_engine_1)) goto event_1983_59_end;
        controllermusic_133_instances.clear_selection();
        for (ObjectIterator it(controllermusic_133_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, 0);
            ((Active*)*it)->alterables->values.set(1, 0);
        }
        media.play(str_data_bgm_m_stage9_ogg_216, 32-1, ((Active*)get_single(controllermusic_133_instances, default_active_instance))->alterables->values.get(2));
    }
    event_1983_59_end: ;
}
void Frames::loop_play_music_5_59()
{
    event_func_13745();
}
void Frames::event_func_13746()
{
    // event 1984_59
    {
        if (!(group_main_engine_1)) goto event_1984_59_end;
        controllermusic_133_instances.clear_selection();
        for (ObjectIterator it(controllermusic_133_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, 0);
            ((Active*)*it)->alterables->values.set(1, 0);
        }
    }
    event_1984_59_end: ;
}
void Frames::loop_play_music_6_59()
{
    event_func_13746();
}
void Frames::loop_wrapper_sound_hurt1_59(void * frame)
{
    ((Frames*)frame)->loop_sound_hurt1_8();
}
void Frames::loop_wrapper_sound_kick1_59(void * frame)
{
    ((Frames*)frame)->loop_sound_kick1_0();
}
void Frames::loop_wrapper_sound_kick0_59(void * frame)
{
    ((Frames*)frame)->loop_sound_kick0_0();
}
void Frames::loop_wrapper_sound_kick2_59(void * frame)
{
    ((Frames*)frame)->loop_sound_kick2_0();
}
void Frames::loop_wrapper_sound_idle3_59(void * frame)
{
    ((Frames*)frame)->loop_sound_idle3_0();
}
void Frames::loop_wrapper_sound_idle5_59(void * frame)
{
    ((Frames*)frame)->loop_sound_idle5_0();
}
void Frames::loop_wrapper_process_call_resume_music_59(void * frame)
{
    ((Frames*)frame)->loop_process_call_resume_music_13();
}
void Frames::loop_wrapper_sound_idle7_59(void * frame)
{
    ((Frames*)frame)->loop_sound_idle7_0();
}
void Frames::loop_wrapper_camera_mode2_59(void * frame)
{
    ((Frames*)frame)->loop_camera_mode2_16();
}
void Frames::loop_wrapper_sound_dig2_59(void * frame)
{
    ((Frames*)frame)->loop_sound_dig2_0();
}
void Frames::loop_wrapper_sound_dig3_59(void * frame)
{
    ((Frames*)frame)->loop_sound_dig3_0();
}
void Frames::loop_wrapper_sound_dig0_59(void * frame)
{
    ((Frames*)frame)->loop_sound_dig0_0();
}
void Frames::loop_wrapper_sound_dig1_59(void * frame)
{
    ((Frames*)frame)->loop_sound_dig1_0();
}
void Frames::loop_wrapper_sound_explode5_59(void * frame)
{
    ((Frames*)frame)->loop_sound_explode5_0();
}
void Frames::loop_wrapper_sound_explode4_59(void * frame)
{
    ((Frames*)frame)->loop_sound_explode4_0();
}
void Frames::loop_wrapper_process_call_unlock_music_59(void * frame)
{
    ((Frames*)frame)->loop_process_call_unlock_music_13();
}
void Frames::loop_wrapper_process_call_fadeout_music_59(void * frame)
{
    ((Frames*)frame)->loop_process_call_fadeout_music_13();
}
void Frames::loop_wrapper_sound_explode8_59(void * frame)
{
    ((Frames*)frame)->loop_sound_explode8_0();
}
void Frames::loop_wrapper_process_call_reset_music_59(void * frame)
{
    ((Frames*)frame)->loop_process_call_reset_music_14();
}
void Frames::loop_wrapper_sound_hurt2_59(void * frame)
{
    ((Frames*)frame)->loop_sound_hurt2_8();
}
void Frames::loop_wrapper_sound_hurt3_59(void * frame)
{
    ((Frames*)frame)->loop_sound_hurt3_8();
}
void Frames::loop_wrapper_sound_hurt0_59(void * frame)
{
    ((Frames*)frame)->loop_sound_hurt0_8();
}
void Frames::loop_wrapper_sound_explode0_59(void * frame)
{
    ((Frames*)frame)->loop_sound_explode3_0();
}
void Frames::loop_wrapper_sound_explode7_59(void * frame)
{
    ((Frames*)frame)->loop_sound_explode7_0();
}
void Frames::loop_wrapper_sound_explode6_59(void * frame)
{
    ((Frames*)frame)->loop_sound_explode6_0();
}
void Frames::loop_wrapper_camera_mode1_59(void * frame)
{
    ((Frames*)frame)->loop_camera_mode1_16();
}
void Frames::loop_wrapper_camera_mode0_59(void * frame)
{
    ((Frames*)frame)->loop_camera_mode0_16();
}
