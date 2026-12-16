#include "events.h"
#include "framedata.h"
#include "lists.h"
#include "media.h"
#include "objects.h"
#include "bitarray.h"

void Frames::event_func_15053()
{
    // event 2107_66
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_morpher_1)) goto event_2107_66_end;
        if (!((((Active*)get_instance(bosssyntaxvalues_3474_instances))->alterables->values.get(9)) == (5))) goto event_2107_66_end;
        if (!((((Active*)get_instance(bosssyntaxvalues_3474_instances))->alterables->values.get(15)) > (200))) goto event_2107_66_end;
        ((Active*)get_instance(bosssyntaxvalues_3474_instances))->alterables->values.set(15, 0);
        ((Active*)get_instance(bosssyntaxvalues_3474_instances))->alterables->values.set(9, 1);
    }
    event_2107_66_end: ;
}
void Frames::event_func_15054()
{
    // event 2108_66
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_morpher_1)) goto event_2108_66_end;
        if (!((((Active*)get_instance(bosssyntaxvalues_3474_instances))->alterables->values.get(9)) == (6))) goto event_2108_66_end;
        ((Active*)get_instance(bosssyntaxvalues_3474_instances))->alterables->values.set(4, get_min(((Active*)get_instance(bosssyntaxvalues_3474_instances))->alterables->values.get(4)+0.05, 1));
    }
    event_2108_66_end: ;
}
void Frames::event_func_15055()
{
    // event 2109_66
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_morpher_1)) goto event_2109_66_end;
        if (!((((Active*)get_instance(bosssyntaxvalues_3474_instances))->alterables->values.get(9)) == (6))) goto event_2109_66_end;
        if (!((((Active*)get_instance(bosssyntaxvalues_3474_instances))->alterables->values.get(15)) > (380))) goto event_2109_66_end;
        ((Active*)get_instance(bosssyntaxvalues_3474_instances))->alterables->values.set(15, 0);
        ((Active*)get_instance(bosssyntaxvalues_3474_instances))->alterables->values.set(9, 1);
    }
    event_2109_66_end: ;
}
void Frames::event_func_15056()
{
    // event 2110_66
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_morpher_1)) goto event_2110_66_end;
        if (!((((Active*)get_instance(bosssyntaxvalues_3474_instances))->alterables->values.get(9)) == (7))) goto event_2110_66_end;
        ((Active*)get_instance(bosssyntaxvalues_3474_instances))->alterables->values.set(6, get_min(((Active*)get_instance(bosssyntaxvalues_3474_instances))->alterables->values.get(6)+0.025, 1));
    }
    event_2110_66_end: ;
}
void Frames::event_func_15057()
{
    // event 2111_66
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_morpher_1)) goto event_2111_66_end;
        if (!((((Active*)get_instance(bosssyntaxvalues_3474_instances))->alterables->values.get(9)) == (7))) goto event_2111_66_end;
        if (!((((Active*)get_instance(bosssyntaxvalues_3474_instances))->alterables->values.get(15)) > (285))) goto event_2111_66_end;
        ((Active*)get_instance(bosssyntaxvalues_3474_instances))->alterables->values.set(15, 0);
        ((Active*)get_instance(bosssyntaxvalues_3474_instances))->alterables->values.set(9, 1);
    }
    event_2111_66_end: ;
}
void Frames::event_func_15058()
{
    // event 2112_66
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_morpher_1)) goto event_2112_66_end;
        bossmorpherhead_3487_instances.clear_selection();
        for (ObjectIterator it(bossmorpherhead_3487_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
        }
        if (!bossmorpherhead_3487_instances.has_selection()) goto event_2112_66_end;
        for (ObjectIterator it(bossmorpherhead_3487_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.disable(6);
            ((Active*)*it)->alterables->values.set(0, 50);
            ((Active*)*it)->alterables->values.set(2, 100);
            ((Active*)*it)->alterables->values.sub(3, 1);
        }
        ((Active*)get_instance(bosssyntaxvalues_3474_instances))->alterables->values.set(15, 0);
        ((Active*)get_instance(bosssyntaxvalues_3474_instances))->alterables->values.set(9, 1);
        ((Active*)get_instance(bosssyntaxvalues_3474_instances))->alterables->values.set(17, 0);
        media.stop_sample(SOUND_COMMON_STRIKE_23);
        media.play_id(SOUND_COMMON_BOSSHIT_47, -1, 1);
    }
    event_2112_66_end: ;
}
void Frames::event_func_15059()
{
    // event 2113_66
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_morpher_1)) goto event_2113_66_end;
        bossmorpherhead_3487_instances.clear_selection();
        for (ObjectIterator it(bossmorpherhead_3487_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) > (5))) { it.deselect(); continue; }
        }
        if (!bossmorpherhead_3487_instances.has_selection()) goto event_2113_66_end;
        for (ObjectIterator it(bossmorpherhead_3487_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction((((Active*)*it)->alterables->values.get(2)/MathHelper()/2)%MathHelper()%2);
        }
        bossmorpherbody_3486_instances.clear_selection();
        for (ObjectIterator it(bossmorpherbody_3486_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction((((Active*)get_single(bossmorpherhead_3487_instances, it.current_index, default_active_instance))->alterables->values.get(2)/MathHelper()/2)%MathHelper()%2);
        }
    }
    event_2113_66_end: ;
}
void Frames::event_func_15060()
{
    // event 2114_66
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_morpher_1)) goto event_2114_66_end;
        bossmorpherhead_3487_instances.clear_selection();
        for (ObjectIterator it(bossmorpherhead_3487_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) <= (5))) { it.deselect(); continue; }
        }
        if (!bossmorpherhead_3487_instances.has_selection()) goto event_2114_66_end;
        for (ObjectIterator it(bossmorpherhead_3487_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(0);
        }
        bossmorpherbody_3486_instances.clear_selection();
        for (ObjectIterator it(bossmorpherbody_3486_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(0);
        }
    }
    event_2114_66_end: ;
}
void Frames::event_func_15061()
{
    // event 2115_66
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_morpher_1)) goto event_2115_66_end;
        bossmorpherhead_3487_instances.clear_selection();
        for (ObjectIterator it(bossmorpherhead_3487_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) <= (0))) { it.deselect(); continue; }
        }
        if (!bossmorpherhead_3487_instances.has_selection()) goto event_2115_66_end;
        if (!((((Active*)get_instance(bosssyntaxvalues_3474_instances))->alterables->values.get(9)) < (12))) goto event_2115_66_end;
        ((Active*)get_instance(bosssyntaxvalues_3474_instances))->alterables->values.set(9, 12);
        for (ObjectIterator it(bossmorpherhead_3487_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(2, 999);
        }
            group_main_engine_level_specific_methods_bosses_boss_morpher_attacks_1 = false;
    
        functionmusic_231_instances.clear_selection();
        for (ObjectIterator it(functionmusic_231_instances); !it.end(); ++it) {
            ((ArrayObject*)*it)->set_string(str_stop_music_87);
            ((ArrayObject*)*it)->data.x_pos++;
        }
        queuemusic_232_instances.clear_selection();
        for (ObjectIterator it(queuemusic_232_instances); !it.end(); ++it) {
            ((ArrayObject*)*it)->clear();
        }
        ((Active*)get_instance(guipause_472_instances))->alterables->values.set(1, 6);
        ((Active*)get_instance(masterlevel_37_instances))->alterables->values.set(24, 0);
        if (!group_main_engine_level_specific_methods_bosses_boss_morpher_boss_defeated_1) {
            group_main_engine_level_specific_methods_bosses_boss_morpher_boss_defeated_1 = true;
        }
        ((Active*)get_instance(bosssyntaxvalues_3474_instances))->alterables->values.set(15, 0);
    }
    event_2115_66_end: ;
}
void Frames::event_func_15062()
{
    // event 2116_66
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_morpher_1 && group_main_engine_level_specific_methods_bosses_boss_morpher_speed_lines_1)) goto event_2116_66_end;
        effectspeedback_2041_instances.clear_selection();
        for (ObjectIterator it(effectspeedback_2041_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(1))) { it.deselect(); continue; }
        }
        if (!effectspeedback_2041_instances.has_selection()) goto event_2116_66_end;
        bossmorpherhead_3487_instances.clear_selection();
        for (ObjectIterator it(bossmorpherhead_3487_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) <= (1))) { it.deselect(); continue; }
        }
        if (!bossmorpherhead_3487_instances.has_selection()) goto event_2116_66_end;
        for (ObjectIterator it(effectspeedback_2041_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(1);
            ((Active*)*it)->set_x_scale(15);
            ((Active*)*it)->set_y_scale(8);
        }
        for (ObjectIterator it(effectspeedback_2041_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(128);
        }
        for (ObjectIterator it(effectspeedback_2041_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(true);
        }
    }
    event_2116_66_end: ;
}
void Frames::event_func_15063()
{
    // event 2117_66
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_morpher_1 && group_main_engine_level_specific_methods_bosses_boss_morpher_speed_lines_1)) goto event_2117_66_end;
        effectspeedback_2041_instances.clear_selection();
        for (ObjectIterator it(effectspeedback_2041_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(0)) < (80))) { it.deselect(); continue; }
        }
        if (!effectspeedback_2041_instances.has_selection()) goto event_2117_66_end;
        for (ObjectIterator it(effectspeedback_2041_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(0, 0.5);
        }
        for (ObjectIterator it(effectspeedback_2041_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(128-((Active*)*it)->alterables->values.get(0));
        }
    }
    event_2117_66_end: ;
}
void Frames::event_func_15064()
{
    // event 2118_66
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_morpher_1 && group_main_engine_level_specific_methods_bosses_boss_morpher_speed_lines_1)) goto event_2118_66_end;
        effectspeedback_2041_instances.clear_selection();
        for (ObjectIterator it(effectspeedback_2041_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(1))) { it.deselect(); continue; }
        }
        if (!effectspeedback_2041_instances.has_selection()) goto event_2118_66_end;
        effectspeedline_2039_instances.clear_selection();
        for (ObjectIterator it(effectspeedline_2039_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(128-((Active*)get_single(effectspeedback_2041_instances, it.current_index, default_active_instance))->alterables->values.get(0)*1.5);
        }
        for (ObjectIterator it(effectspeedline_2039_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->get_x()-32);
        }
    }
    event_2118_66_end: ;
}
void Frames::event_func_15065()
{
    // event 2119_66
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_morpher_1 && group_main_engine_level_specific_methods_bosses_boss_morpher_speed_lines_1)) goto event_2119_66_end;
        effectspeedback_2041_instances.clear_selection();
        for (ObjectIterator it(effectspeedback_2041_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(1))) { it.deselect(); continue; }
        }
        if (!effectspeedback_2041_instances.has_selection()) goto event_2119_66_end;
        effectspeedline_2039_instances.empty_selection();
        // select single: false false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_effectspeedline_2039(660, 4), 0);
            effectspeedline_2039_instances.add_back();
        }
        for (ObjectIterator it(effectspeedline_2039_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(frame_top()+randrange_event(240));
            ((Active*)*it)->set_x_scale(8);
        }
    }
    event_2119_66_end: ;
}
void Frames::event_func_15066()
{
    // event 2120_66
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_morpher_1 && group_main_engine_level_specific_methods_bosses_boss_morpher_speed_lines_1)) goto event_2120_66_end;
        effectspeedline_2039_instances.clear_selection();
        for (ObjectIterator it(effectspeedline_2039_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_x()) < (-50))) { it.deselect(); continue; }
        }
        if (!effectspeedline_2039_instances.has_selection()) goto event_2120_66_end;
        for (ObjectIterator it(effectspeedline_2039_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_2120_66_end: ;
}
void Frames::event_func_15067()
{
    // event 2121_66
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_morpher_1)) goto event_2121_66_end;
        bosstrainbream_3457_instances.clear_selection();
        for (ObjectIterator it(bosstrainbream_3457_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(1, 1);
            ((Active*)*it)->alterables->values.add(2, 1);
        }
    }
    event_2121_66_end: ;
}
void Frames::event_func_15068()
{
    // event 2122_66
    bool or_result_2122_66 = false;
    bool or_temp_result_2122_66_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_morpher_1)) goto or_event_2122_66_0_end;
        bosstrainbream_3457_instances.clear_selection();
        for (ObjectIterator it(bosstrainbream_3457_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (0))) { it.deselect(); continue; }
        }
        if (!bosstrainbream_3457_instances.has_selection()) goto or_event_2122_66_0_end;
        or_result_2122_66 = true;
        or_temp_result_2122_66_0 = true;
    }
    or_event_2122_66_0_end: ;
    bosstrainbream_3457_instances.clear_saved_selection();
    if (or_temp_result_2122_66_0) {
        bosstrainbream_3457_instances.save_selection();
    }
    // event 2122_66
    bool or_temp_result_2122_66_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_morpher_1)) goto or_event_2122_66_1_end;
        bosstrainbream_3457_instances.clear_selection();
        for (ObjectIterator it(bosstrainbream_3457_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (6))) { it.deselect(); continue; }
        }
        if (!bosstrainbream_3457_instances.has_selection()) goto or_event_2122_66_1_end;
        or_result_2122_66 = true;
        or_temp_result_2122_66_1 = true;
        or_event_2122_66_1_end: ;
        if (or_temp_result_2122_66_1) {
            bosstrainbream_3457_instances.save_selection();
        }
        if (!or_result_2122_66) goto or_final_or_event_2122_66_1_end;
        bosstrainbream_3457_instances.clear_selection();
        if (or_temp_result_2122_66_0 || or_temp_result_2122_66_1) {
            bosstrainbream_3457_instances.restore_selection();
        }
        for (ObjectIterator it(bosstrainbream_3457_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->get_x()+12);
        }
    }
    or_final_or_event_2122_66_1_end: ;
}
void Frames::event_func_15069()
{
    // event 2123_66
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_morpher_1)) goto event_2123_66_end;
        bosstrainbream_3457_instances.clear_selection();
        for (ObjectIterator it(bosstrainbream_3457_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) > (((Active*)get_instance(bosssyntaxvalues_3474_instances))->get_x()-112))) { it.deselect(); continue; }
        }
        if (!bosstrainbream_3457_instances.has_selection()) goto event_2123_66_end;
        for (ObjectIterator it(bosstrainbream_3457_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(8);
            ((Active*)*it)->alterables->values.add(0, 1);
            ((Active*)*it)->alterables->values.set(1, 0);
            ((Active*)*it)->move_front();
        }
    }
    event_2123_66_end: ;
}
void Frames::event_func_15070()
{
    // event 2124_66
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_morpher_1)) goto event_2124_66_end;
        bosstrainbream_3457_instances.clear_selection();
        for (ObjectIterator it(bosstrainbream_3457_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(1)) > (10))) { it.deselect(); continue; }
        }
        if (!bosstrainbream_3457_instances.has_selection()) goto event_2124_66_end;
        for (ObjectIterator it(bosstrainbream_3457_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(24);
            ((Active*)*it)->alterables->values.add(0, 1);
            ((Active*)*it)->alterables->values.set(1, 0);
        }
    }
    event_2124_66_end: ;
}
void Frames::event_func_15071()
{
    // event 2125_66
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_morpher_1)) goto event_2125_66_end;
        bosstrainbream_3457_instances.clear_selection();
        for (ObjectIterator it(bosstrainbream_3457_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (2))) { it.deselect(); continue; }
        }
        if (!bosstrainbream_3457_instances.has_selection()) goto event_2125_66_end;
        for (ObjectIterator it(bosstrainbream_3457_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(((Active*)*it)->get_y()+8);
        }
    }
    event_2125_66_end: ;
}
void Frames::event_func_15072()
{
    // event 2126_66
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_morpher_1)) goto event_2126_66_end;
        bosstrainbream_3457_instances.clear_selection();
        for (ObjectIterator it(bosstrainbream_3457_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (2))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(1)) > (8))) { it.deselect(); continue; }
        }
        if (!bosstrainbream_3457_instances.has_selection()) goto event_2126_66_end;
        for (ObjectIterator it(bosstrainbream_3457_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(8);
            ((Active*)*it)->alterables->values.add(0, 1);
            ((Active*)*it)->alterables->values.set(1, 0);
        }
    }
    event_2126_66_end: ;
}
void Frames::event_func_15073()
{
    // event 2127_66
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_morpher_1)) goto event_2127_66_end;
        bosstrainbream_3457_instances.clear_selection();
        for (ObjectIterator it(bosstrainbream_3457_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (3))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(1)) > (10))) { it.deselect(); continue; }
        }
        if (!bosstrainbream_3457_instances.has_selection()) goto event_2127_66_end;
        for (ObjectIterator it(bosstrainbream_3457_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(0);
            ((Active*)*it)->alterables->values.set(0, 5);
            ((Active*)*it)->alterables->values.set(1, 0);
        }
    }
    event_2127_66_end: ;
}
void Frames::event_func_15074()
{
    // event 2128_66
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_morpher_1)) goto event_2128_66_end;
        bosstrainbream_3457_instances.clear_selection();
        for (ObjectIterator it(bosstrainbream_3457_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (4))) { it.deselect(); continue; }
        }
        if (!bosstrainbream_3457_instances.has_selection()) goto event_2128_66_end;
        for (ObjectIterator it(bosstrainbream_3457_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->get_x()+12);
        }
    }
    event_2128_66_end: ;
}
void Frames::event_func_15075()
{
    // event 2129_66
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_morpher_1)) goto event_2129_66_end;
        bosstrainbream_3457_instances.clear_selection();
        for (ObjectIterator it(bosstrainbream_3457_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (5))) { it.deselect(); continue; }
        }
        if (!bosstrainbream_3457_instances.has_selection()) goto event_2129_66_end;
        for (ObjectIterator it(bosstrainbream_3457_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->get_x()-12);
        }
    }
    event_2129_66_end: ;
}
void Frames::event_func_15076()
{
    // event 2132_66
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_morpher_1)) goto event_2132_66_end;
        bosstrainbream_3457_instances.clear_selection();
        for (ObjectIterator it(bosstrainbream_3457_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (7))) { it.deselect(); continue; }
        }
        if (!bosstrainbream_3457_instances.has_selection()) goto event_2132_66_end;
        for (ObjectIterator it(bosstrainbream_3457_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(((Active*)*it)->get_y()-8);
        }
    }
    event_2132_66_end: ;
}
void Frames::event_func_15077()
{
    // event 2134_66
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_morpher_1)) goto event_2134_66_end;
        bosstrainbream_3457_instances.clear_selection();
        bossmorpherhead_3487_instances.clear_selection();
        if (!check_overlap(bosstrainbream_3457_instances, bossmorpherhead_3487_instances)) goto event_2134_66_end;
        for (ObjectIterator it(bosstrainbream_3457_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (5))) { it.deselect(); continue; }
        }
        if (!bosstrainbream_3457_instances.has_selection()) goto event_2134_66_end;
        for (ObjectIterator it(bossmorpherhead_3487_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) <= (0))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(5))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(6))) { it.deselect(); continue; }
        }
        if (!bossmorpherhead_3487_instances.has_selection()) goto event_2134_66_end;
        for (ObjectIterator it(bossmorpherhead_3487_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(2, 5);
            ((Active*)*it)->alterables->values.set(23, 0);
            ((Active*)*it)->alterables->values.set(24, 0);
            ((Active*)*it)->alterables->values.sub(0, 5);
        }
        for (ObjectIterator it(bossmorpherhead_3487_instances); !it.end(); ++it) {
            ((Active*)*it)->set_shader(Render::INVERT);
        }
        media.play_id(SOUND_COMMON_HIT_2_24, -1, 1);
    }
    event_2134_66_end: ;
}
void Frames::event_func_15078()
{
    // event 2135_66
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_morpher_1)) goto event_2135_66_end;
        bosstrainbream_3457_instances.clear_selection();
        for (ObjectIterator it(bosstrainbream_3457_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) > (3))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(1)) > (80))) { it.deselect(); continue; }
        }
        if (!bosstrainbream_3457_instances.has_selection()) goto event_2135_66_end;
        for (ObjectIterator it(bosstrainbream_3457_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_2135_66_end: ;
}
void Frames::event_func_15079()
{
    // event 2136_66
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_morpher_1)) goto event_2136_66_end;
        bosstrainbream_3457_instances.clear_selection();
        playercharactersensor_400_instances.clear_selection();
        if (!check_overlap(bosstrainbream_3457_instances, playercharactersensor_400_instances)) goto event_2136_66_end;
        for (ObjectIterator it(bosstrainbream_3457_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) > (3))) { it.deselect(); continue; }
        }
        if (!bosstrainbream_3457_instances.has_selection()) goto event_2136_66_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(17)) == (0))) goto event_2136_66_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(4)) <= (0))) goto event_2136_66_end;
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(17, 1);
        ((Active*)get_instance(guilifebasemeter_130_instances))->alterables->values.add(1, 10);
    }
    event_2136_66_end: ;
}
void Frames::event_func_15080()
{
    // event 2137_66
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_morpher_1)) goto event_2137_66_end;
        bosssyntaxelecball_3458_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxelecball_3458_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) < (10))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(2)) == (0))) { it.deselect(); continue; }
        }
        if (!bosssyntaxelecball_3458_instances.has_selection()) goto event_2137_66_end;
        for (ObjectIterator it(bosssyntaxelecball_3458_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(0, 0.5);
            ((Active*)*it)->set_scale(((Active*)*it)->alterables->values.get(0)*0.1);
        }
        for (ObjectIterator it(bosssyntaxelecball_3458_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_instance(bossmorpherorb2_3472_instances, it.current_index));
            if (parent == NULL) goto pos_end_2137_66_0;
            ((Active*)*it)->set_global_position(parent->get_x() + 0, parent->get_y() + 0);
            pos_end_2137_66_0: ;
        }
    }
    event_2137_66_end: ;
}
void Frames::event_func_15081()
{
    // event 2138_66
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_morpher_1)) goto event_2138_66_end;
        bosssyntaxelecball_3458_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxelecball_3458_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) < (10))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(2)) == (1))) { it.deselect(); continue; }
        }
        if (!bosssyntaxelecball_3458_instances.has_selection()) goto event_2138_66_end;
        for (ObjectIterator it(bosssyntaxelecball_3458_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(0, 0.5);
            ((Active*)*it)->set_scale(((Active*)*it)->alterables->values.get(0)*0.1);
        }
        for (ObjectIterator it(bosssyntaxelecball_3458_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_instance(bossmorpherorb1_3473_instances, it.current_index));
            if (parent == NULL) goto pos_end_2138_66_0;
            ((Active*)*it)->set_global_position(parent->get_x() + 0, parent->get_y() + 0);
            pos_end_2138_66_0: ;
        }
    }
    event_2138_66_end: ;
}
void Frames::event_func_15082()
{
    // event 2139_66
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_morpher_1)) goto event_2139_66_end;
        bosssyntaxelecball_3458_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxelecball_3458_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) >= (10))) { it.deselect(); continue; }
        }
        if (!bosssyntaxelecball_3458_instances.has_selection()) goto event_2139_66_end;
        for (ObjectIterator it(bosssyntaxelecball_3458_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(1, 1);
            ((Active*)*it)->set_x(((Active*)*it)->get_x()+4*(((Active*)*it)->alterables->flags.get(1)*2-1));
        }
    }
    event_2139_66_end: ;
}
void Frames::event_func_15083()
{
    // event 2140_66
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_morpher_1)) goto event_2140_66_end;
        bosssyntaxelecball_3458_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxelecball_3458_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(((Active*)get_instance(bossmorpherhead_3487_instances, it.current_index, default_active_instance))->get_y()+cos_deg(((Active*)*it)->alterables->values.get(1)*5)*60*(((Active*)*it)->alterables->values.get(2)*2-1));
        }
    }
    event_2140_66_end: ;
}
void Frames::event_func_15084()
{
    // event 2141_66
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_morpher_1)) goto event_2141_66_end;
        bosssyntaxelecball_3458_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxelecball_3458_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) > (300))) { it.deselect(); continue; }
        }
        if (!bosssyntaxelecball_3458_instances.has_selection()) goto event_2141_66_end;
        for (ObjectIterator it(bosssyntaxelecball_3458_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_2141_66_end: ;
}
void Frames::event_func_15085()
{
    // event 2142_66
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_morpher_1)) goto event_2142_66_end;
        bosssyntaxelecball_3458_instances.clear_selection();
        playercharactersensor_400_instances.clear_selection();
        if (!check_overlap(bosssyntaxelecball_3458_instances, playercharactersensor_400_instances)) goto event_2142_66_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(17)) == (0))) goto event_2142_66_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(4)) <= (0))) goto event_2142_66_end;
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(17, 1);
        ((Active*)get_instance(guilifebasemeter_130_instances))->alterables->values.add(1, 10);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(6, 0);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(1, 0);
        media.play_id(SOUND_DAMAGE_ELECTRIC_2_371, -1, 1);
    }
    event_2142_66_end: ;
}
void Frames::event_func_15086()
{
    // event 2144_66
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_morpher_1)) goto event_2144_66_end;
        bosssyntaxelecball_3458_instances.clear_selection();
        bossmorpherhead_3487_instances.clear_selection();
        if (!check_overlap(bosssyntaxelecball_3458_instances, bossmorpherhead_3487_instances)) goto event_2144_66_end;
        for (ObjectIterator it(bosssyntaxelecball_3458_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(1))) { it.deselect(); continue; }
        }
        if (!bosssyntaxelecball_3458_instances.has_selection()) goto event_2144_66_end;
        for (ObjectIterator it(bossmorpherhead_3487_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) <= (0))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(5))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(6))) { it.deselect(); continue; }
        }
        if (!bossmorpherhead_3487_instances.has_selection()) goto event_2144_66_end;
        for (ObjectIterator it(bossmorpherhead_3487_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(2, 5);
            ((Active*)*it)->alterables->values.set(23, 0);
            ((Active*)*it)->alterables->values.set(24, 0);
            ((Active*)*it)->alterables->values.sub(0, 5);
        }
        for (ObjectIterator it(bossmorpherhead_3487_instances); !it.end(); ++it) {
            ((Active*)*it)->set_shader(Render::INVERT);
        }
        media.play_id(SOUND_COMMON_HIT_2_24, -1, 1);
    }
    event_2144_66_end: ;
}
void Frames::event_func_15087()
{
    // event 2145_66
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_morpher_1)) goto event_2145_66_end;
        if (!((((Active*)get_instance(bosssyntaxvalues_3474_instances))->alterables->values.get(6)) >= (1))) goto event_2145_66_end;
        if (!((((Active*)get_instance(bosssyntaxvalues_3474_instances))->alterables->values.get(9)) < (12))) goto event_2145_66_end;
        bossmorpherorb1_3473_instances.clear_selection();
        playercharactersensor_400_instances.clear_selection();
        if (!check_overlap(bossmorpherorb1_3473_instances, playercharactersensor_400_instances)) goto event_2145_66_end;
        for (ObjectIterator it(bossmorpherorb1_3473_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (1))) { it.deselect(); continue; }
        }
        if (!bossmorpherorb1_3473_instances.has_selection()) goto event_2145_66_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(17)) == (0))) goto event_2145_66_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(4)) <= (0))) goto event_2145_66_end;
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(17, 1);
        ((Active*)get_instance(guilifebasemeter_130_instances))->alterables->values.add(1, 10);
    }
    event_2145_66_end: ;
}
void Frames::event_func_15088()
{
    // event 2146_66
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_morpher_1)) goto event_2146_66_end;
        if (!((((Active*)get_instance(bosssyntaxvalues_3474_instances))->alterables->values.get(6)) >= (1))) goto event_2146_66_end;
        if (!((((Active*)get_instance(bosssyntaxvalues_3474_instances))->alterables->values.get(9)) < (12))) goto event_2146_66_end;
        bossmorpherorb2_3472_instances.clear_selection();
        playercharactersensor_400_instances.clear_selection();
        if (!check_overlap(bossmorpherorb2_3472_instances, playercharactersensor_400_instances)) goto event_2146_66_end;
        for (ObjectIterator it(bossmorpherorb2_3472_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (1))) { it.deselect(); continue; }
        }
        if (!bossmorpherorb2_3472_instances.has_selection()) goto event_2146_66_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(17)) == (0))) goto event_2146_66_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(4)) <= (0))) goto event_2146_66_end;
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(17, 1);
        ((Active*)get_instance(guilifebasemeter_130_instances))->alterables->values.add(1, 10);
    }
    event_2146_66_end: ;
}
void Frames::event_func_15089()
{
    // event 2147_66
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_morpher_1 && group_main_engine_level_specific_methods_bosses_boss_morpher_boss_defeated_1)) goto event_2147_66_end;
        if (not_always_2147_66 > loop_count) {
            not_always_2147_66 = loop_count + 2;
            goto event_2147_66_end;
        }
        not_always_2147_66 = loop_count + 2;
            group_pause_1 = false;
    
            group_main_engine_interface_and_post_processing_methods_timer_1 = false;
    
    }
    event_2147_66_end: ;
}
void Frames::event_func_15090()
{
    // event 2148_66
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_morpher_1 && group_main_engine_level_specific_methods_bosses_boss_morpher_boss_defeated_1)) goto event_2148_66_end;
        ((Active*)get_instance(playerothers_128_instances))->alterables->values.set(3, 2);
        ((Active*)get_instance(playerothers_128_instances))->alterables->values.set(4, 30);
        ((Active*)get_instance(bosssyntaxvalues_3474_instances))->alterables->values.set(0, get_max(((Active*)get_instance(bosssyntaxvalues_3474_instances))->alterables->values.get(0)-0.05, 0));
        ((Active*)get_instance(bosssyntaxvalues_3474_instances))->alterables->values.set(1, get_max(((Active*)get_instance(bosssyntaxvalues_3474_instances))->alterables->values.get(1)-0.05, 0));
        ((Active*)get_instance(bosssyntaxvalues_3474_instances))->alterables->values.set(2, get_min(((Active*)get_instance(bosssyntaxvalues_3474_instances))->alterables->values.get(2)+0.05, 1));
        ((Active*)get_instance(bosssyntaxvalues_3474_instances))->alterables->values.set(3, get_min(((Active*)get_instance(bosssyntaxvalues_3474_instances))->alterables->values.get(3)+0.05, 1));
        ((Active*)get_instance(bosssyntaxvalues_3474_instances))->alterables->values.set(4, get_max(((Active*)get_instance(bosssyntaxvalues_3474_instances))->alterables->values.get(4)-0.05, 0));
        ((Active*)get_instance(bosssyntaxvalues_3474_instances))->alterables->values.set(5, get_max(((Active*)get_instance(bosssyntaxvalues_3474_instances))->alterables->values.get(5)-0.05, 0));
        ((Active*)get_instance(bosssyntaxvalues_3474_instances))->alterables->values.set(6, get_min(((Active*)get_instance(bosssyntaxvalues_3474_instances))->alterables->values.get(6)+0.05, 1));
    }
    event_2148_66_end: ;
}
void Frames::event_func_15091()
{
    // event 2149_66
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_morpher_1 && group_main_engine_level_specific_methods_bosses_boss_morpher_boss_defeated_1)) goto event_2149_66_end;
        if (!((((Active*)get_instance(bosssyntaxvalues_3474_instances))->alterables->values.get(15)) < (60))) goto event_2149_66_end;
        effectsexplosion02_428_instances.empty_selection();
        // select single: false false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_effectsexplosion02_428(0, 0), 3);
            effectsexplosion02_428_instances.add_back();
        }
        for (ObjectIterator it(effectsexplosion02_428_instances); !it.end(); ++it) {
            ((Active*)*it)->force_speed(100);
            ((Active*)*it)->set_x(((Active*)get_instance(bossmorpherhead_3487_instances, it.current_index, default_active_instance))->get_x()-40+randrange_event(81));
            ((Active*)*it)->set_y(((Active*)get_instance(bossmorpherhead_3487_instances, it.current_index, default_active_instance))->get_y()-40+randrange_event(81));
            ((Active*)*it)->alterables->flags.enable(0);
        }
        bossmorpherhead_3487_instances.clear_selection();
        for (ObjectIterator it(bossmorpherhead_3487_instances); !it.end(); ++it) {
            ((Active*)*it)->set_shader(Render::NONE);
        }
    }
    event_2149_66_end: ;
}
void Frames::event_func_15092()
{
    // event 2150_66
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_morpher_1 && group_main_engine_level_specific_methods_bosses_boss_morpher_boss_defeated_1)) goto event_2150_66_end;
        if (!((((Active*)get_instance(bosssyntaxvalues_3474_instances))->alterables->values.get(15)) < (60))) goto event_2150_66_end;
        effectsexplosion06_329_instances.empty_selection();
        // select single: false false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_effectsexplosion06_329(0, 0), 3);
            effectsexplosion06_329_instances.add_back();
        }
        for (ObjectIterator it(effectsexplosion06_329_instances); !it.end(); ++it) {
            ((Active*)*it)->force_speed(100);
            ((Active*)*it)->set_x(((Active*)get_instance(bossmorpherhead_3487_instances, it.current_index, default_active_instance))->get_x()-40+randrange_event(81));
            ((Active*)*it)->set_y(((Active*)get_instance(bossmorpherhead_3487_instances, it.current_index, default_active_instance))->get_y()-40+randrange_event(81));
            ((Active*)*it)->alterables->flags.enable(0);
        }
        ((Active*)get_instance(bosssyntaxvalues_3474_instances))->alterables->values.add(15, 1);
    }
    event_2150_66_end: ;
}
void Frames::event_func_15093()
{
    // event 2151_66
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_morpher_1 && group_main_engine_level_specific_methods_bosses_boss_morpher_boss_defeated_1)) goto event_2151_66_end;
        if (!((((Active*)get_instance(bosssyntaxvalues_3474_instances))->alterables->values.get(15)) < (60))) goto event_2151_66_end;
        if (!((((Active*)get_instance(bosssyntaxvalues_3474_instances))->alterables->values.get(10)) < (frame_left()+120))) goto event_2151_66_end;
        ((Active*)get_instance(bosssyntaxvalues_3474_instances))->alterables->values.add(10, 2);
    }
    event_2151_66_end: ;
}
void Frames::event_func_15094()
{
    // event 2152_66
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_morpher_1 && group_main_engine_level_specific_methods_bosses_boss_morpher_boss_defeated_1)) goto event_2152_66_end;
        if (!((global_values->get_int(3)%MathHelper()%4) == (0))) goto event_2152_66_end;
        if (!((((Active*)get_instance(bosssyntaxvalues_3474_instances))->alterables->values.get(15)) >= (60))) goto event_2152_66_end;
        if (!((((Active*)get_instance(bosssyntaxvalues_3474_instances))->alterables->values.get(15)) < (180))) goto event_2152_66_end;
        effectsexplosion02_428_instances.empty_selection();
        // select single: false false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_effectsexplosion02_428(0, 0), 3);
            effectsexplosion02_428_instances.add_back();
        }
        for (ObjectIterator it(effectsexplosion02_428_instances); !it.end(); ++it) {
            ((Active*)*it)->force_speed(30+randrange_event(30));
            ((Active*)*it)->set_x(((Active*)get_instance(bossmorpherhead_3487_instances, it.current_index, default_active_instance))->get_x()-40+randrange_event(81));
            ((Active*)*it)->set_y(((Active*)get_instance(bossmorpherhead_3487_instances, it.current_index, default_active_instance))->get_y()-40+randrange_event(81));
            ((Active*)*it)->alterables->flags.enable(0);
        }
    }
    event_2152_66_end: ;
}
void Frames::event_func_15095()
{
    // event 2153_66
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_morpher_1 && group_main_engine_level_specific_methods_bosses_boss_morpher_boss_defeated_1)) goto event_2153_66_end;
        if (!((global_values->get_int(3)%MathHelper()%4) == (0))) goto event_2153_66_end;
        if (!((((Active*)get_instance(bosssyntaxvalues_3474_instances))->alterables->values.get(15)) >= (60))) goto event_2153_66_end;
        if (!((((Active*)get_instance(bosssyntaxvalues_3474_instances))->alterables->values.get(15)) < (180))) goto event_2153_66_end;
        effectsdebris_336_instances.empty_selection();
        // select single: false false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_effectsdebris_336(0, 0), 3);
            effectsdebris_336_instances.add_back();
        }
        for (ObjectIterator it(effectsdebris_336_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)get_instance(bossmorpherhead_3487_instances, it.current_index, default_active_instance))->get_x()-40+randrange_event(81));
            ((Active*)*it)->set_y(((Active*)get_instance(bossmorpherhead_3487_instances, it.current_index, default_active_instance))->get_y()-40+randrange_event(81));
        }
    }
    event_2153_66_end: ;
}
void Frames::event_func_15096()
{
    // event 2154_66
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_morpher_1 && group_main_engine_level_specific_methods_bosses_boss_morpher_boss_defeated_1)) goto event_2154_66_end;
        if (!((global_values->get_int(3)%MathHelper()%4) == (0))) goto event_2154_66_end;
        if (!((((Active*)get_instance(bosssyntaxvalues_3474_instances))->alterables->values.get(15)) >= (60))) goto event_2154_66_end;
        if (!((((Active*)get_instance(bosssyntaxvalues_3474_instances))->alterables->values.get(15)) < (180))) goto event_2154_66_end;
        effectsexplosion06_329_instances.empty_selection();
        // select single: false false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_effectsexplosion06_329(0, 0), 3);
            effectsexplosion06_329_instances.add_back();
        }
        for (ObjectIterator it(effectsexplosion06_329_instances); !it.end(); ++it) {
            ((Active*)*it)->force_speed(40+randrange_event(30));
            ((Active*)*it)->set_x(((Active*)get_instance(bossmorpherhead_3487_instances, it.current_index, default_active_instance))->get_x()-40+randrange_event(81));
            ((Active*)*it)->set_y(((Active*)get_instance(bossmorpherhead_3487_instances, it.current_index, default_active_instance))->get_y()-40+randrange_event(81));
            ((Active*)*it)->alterables->flags.enable(0);
        }
    }
    event_2154_66_end: ;
}
void Frames::event_func_15097()
{
    // event 2155_66
    bool or_result_2155_66 = false;
    bool or_temp_result_2155_66_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_morpher_1 && group_main_engine_level_specific_methods_bosses_boss_morpher_boss_defeated_1)) goto or_event_2155_66_0_end;
        bosssyntaxvalues_3474_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxvalues_3474_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(15)) < (60))) { it.deselect(); continue; }
        }
        if (!bosssyntaxvalues_3474_instances.has_selection()) goto or_event_2155_66_0_end;
        or_result_2155_66 = true;
        or_temp_result_2155_66_0 = true;
    }
    or_event_2155_66_0_end: ;
    bosssyntaxvalues_3474_instances.clear_saved_selection();
    if (or_temp_result_2155_66_0) {
        bosssyntaxvalues_3474_instances.save_selection();
    }
    // event 2155_66
    bool or_temp_result_2155_66_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_morpher_1 && group_main_engine_level_specific_methods_bosses_boss_morpher_boss_defeated_1)) goto or_event_2155_66_1_end;
        if (!((global_values->get_int(3)%MathHelper()%5) == (0))) goto or_event_2155_66_1_end;
        bosssyntaxvalues_3474_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxvalues_3474_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(15)) >= (60))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(15)) < (180))) { it.deselect(); continue; }
        }
        if (!bosssyntaxvalues_3474_instances.has_selection()) goto or_event_2155_66_1_end;
        or_result_2155_66 = true;
        or_temp_result_2155_66_1 = true;
        or_event_2155_66_1_end: ;
        if (or_temp_result_2155_66_1) {
            bosssyntaxvalues_3474_instances.save_selection();
        }
        if (!or_result_2155_66) goto or_final_or_event_2155_66_1_end;
        bosssyntaxvalues_3474_instances.empty_selection();
        if (or_temp_result_2155_66_0 || or_temp_result_2155_66_1) {
            bosssyntaxvalues_3474_instances.restore_selection();
        }
        {
            if (loops == NULL) goto dynamic_2155_66_0_end;
            DynamicLoops::iterator dyn_it = (*loops).find(str_sound_explode_6+number_to_string(randrange_event(3)));
            if (dyn_it == (*loops).end()) goto dynamic_2155_66_0_end;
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
        dynamic_2155_66_0_end: ;
        // {}
        // {(3474, 2): 'bosssyntaxvalues_3474_instances'}
    }
    or_final_or_event_2155_66_1_end: ;
}
void Frames::event_func_15098()
{
    // event 2156_66
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_morpher_1 && group_main_engine_level_specific_methods_bosses_boss_morpher_boss_defeated_1)) goto event_2156_66_end;
        if (!((((Active*)get_instance(bosssyntaxvalues_3474_instances))->alterables->values.get(15)) >= (60))) goto event_2156_66_end;
        if (not_always_2156_66 > loop_count) {
            not_always_2156_66 = loop_count + 2;
            goto event_2156_66_end;
        }
        not_always_2156_66 = loop_count + 2;
        ((Active*)get_instance(guipause_472_instances))->alterables->values.set(1, 0);
        ((Active*)get_instance(guipause_472_instances))->alterables->values.set(2, 0);
        bossmorpherhead_3487_instances.clear_selection();
        for (ObjectIterator it(bossmorpherhead_3487_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, 640);
        }
        ((Active*)get_instance(bosssyntaxvalues_3474_instances))->alterables->flags.enable(6);
    }
    event_2156_66_end: ;
}
void Frames::event_func_15099()
{
    // event 2157_66
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_morpher_1 && group_main_engine_level_specific_methods_bosses_boss_morpher_boss_defeated_1)) goto event_2157_66_end;
        if (!((((Active*)get_instance(bosssyntaxvalues_3474_instances))->alterables->values.get(15)) == (180))) goto event_2157_66_end;
        if (not_always_2157_66 > loop_count) {
            not_always_2157_66 = loop_count + 2;
            goto event_2157_66_end;
        }
        not_always_2157_66 = loop_count + 2;
        media.play_id(SOUND_COMMON_EXPLODE1_38, -1, 1);
        bossmorphernode2_3484_instances.clear_selection();
        for (ObjectIterator it(bossmorphernode2_3484_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(23, 4);
        }
        bossmorphergrill2_3482_instances.clear_selection();
        for (ObjectIterator it(bossmorphergrill2_3482_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(23, 4);
        }
        bossmorphertube1_3480_instances.clear_selection();
        for (ObjectIterator it(bossmorphertube1_3480_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(23, 4);
        }
        bossmorpherwheel3_3477_instances.clear_selection();
        for (ObjectIterator it(bossmorpherwheel3_3477_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(23, 4);
        }
        bossmorpherwheel2_3478_instances.clear_selection();
        for (ObjectIterator it(bossmorpherwheel2_3478_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(23, 3);
        }
        bossmorphergrill1_3483_instances.clear_selection();
        for (ObjectIterator it(bossmorphergrill1_3483_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(23, 3);
        }
        bossmorpherorb1_3473_instances.clear_selection();
        for (ObjectIterator it(bossmorpherorb1_3473_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(23, 3);
        }
        bossmorpherorb2_3472_instances.clear_selection();
        for (ObjectIterator it(bossmorpherorb2_3472_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(23, 2);
        }
        bossmorpherpelvis_3475_instances.clear_selection();
        for (ObjectIterator it(bossmorpherpelvis_3475_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(23, 2);
        }
        bossmorpherwheel4_3476_instances.clear_selection();
        for (ObjectIterator it(bossmorpherwheel4_3476_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(23, 2);
        }
        bossmorphernode1_3485_instances.clear_selection();
        for (ObjectIterator it(bossmorphernode1_3485_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(23, 2);
        }
        bossmorphertube2_3481_instances.clear_selection();
        for (ObjectIterator it(bossmorphertube2_3481_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(23, 2);
        }
        bossmorpherwheel1_3479_instances.clear_selection();
        for (ObjectIterator it(bossmorpherwheel1_3479_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(23, 1);
        }
        bossmorpherbody_3486_instances.clear_selection();
        for (ObjectIterator it(bossmorpherbody_3486_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(23, 1);
        }
    }
    event_2157_66_end: ;
}
void Frames::event_func_15100()
{
    // event 2158_66
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_morpher_1 && group_main_engine_level_specific_methods_bosses_boss_morpher_boss_defeated_1)) goto event_2158_66_end;
        if (!((((Active*)get_instance(bosssyntaxvalues_3474_instances))->alterables->values.get(15)) >= (180))) goto event_2158_66_end;
        bossmorpherpelvis_3475_instances.clear_selection();
        for (ObjectIterator it(bossmorpherpelvis_3475_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.sub(23, 0.2);
        }
        bossmorpherwheel2_3478_instances.clear_selection();
        for (ObjectIterator it(bossmorpherwheel2_3478_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.sub(23, 0.5);
        }
        bossmorpherwheel4_3476_instances.clear_selection();
        for (ObjectIterator it(bossmorpherwheel4_3476_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.sub(23, 0.2);
        }
        bossmorpherwheel3_3477_instances.clear_selection();
        for (ObjectIterator it(bossmorpherwheel3_3477_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.sub(23, 0.3);
        }
        bossmorpherwheel1_3479_instances.clear_selection();
        for (ObjectIterator it(bossmorpherwheel1_3479_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.sub(23, 0.4);
        }
        bossmorpherorb2_3472_instances.clear_selection();
        for (ObjectIterator it(bossmorpherorb2_3472_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.sub(23, 0.3);
        }
        bossmorpherorb1_3473_instances.clear_selection();
        for (ObjectIterator it(bossmorpherorb1_3473_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.sub(23, 0.25);
        }
        bossmorphertube2_3481_instances.clear_selection();
        for (ObjectIterator it(bossmorphertube2_3481_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.sub(23, 0.35);
        }
        bossmorphernode2_3484_instances.clear_selection();
        for (ObjectIterator it(bossmorphernode2_3484_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.sub(23, 0.45);
        }
        bossmorphernode1_3485_instances.clear_selection();
        for (ObjectIterator it(bossmorphernode1_3485_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.sub(23, 0.25);
        }
        bossmorpherbody_3486_instances.clear_selection();
        for (ObjectIterator it(bossmorpherbody_3486_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.sub(23, 0.23);
        }
        bossmorphergrill1_3483_instances.clear_selection();
        for (ObjectIterator it(bossmorphergrill1_3483_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.sub(23, 0.33);
        }
        bossmorphergrill2_3482_instances.clear_selection();
        for (ObjectIterator it(bossmorphergrill2_3482_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.sub(23, 0.26);
        }
        bossmorphertube1_3480_instances.clear_selection();
        for (ObjectIterator it(bossmorphertube1_3480_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.sub(23, 0.19);
        }
    }
    event_2158_66_end: ;
}
void Frames::event_func_15101()
{
    // event 2159_66
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_morpher_1 && group_main_engine_level_specific_methods_bosses_boss_morpher_boss_defeated_1)) goto event_2159_66_end;
        if (!((((Active*)get_instance(bosssyntaxvalues_3474_instances))->alterables->values.get(15)) >= (180))) goto event_2159_66_end;
        qualifier_30.clear_selection();
        for (QualifierIterator it(qualifier_30); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->get_x()+((Active*)*it)->alterables->values.get(23)*0.5);
        }
        bossmorpherhead_3487_instances.clear_selection();
        for (ObjectIterator it(bossmorpherhead_3487_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)get_single(bossmorpherbody_3486_instances, it.current_index, default_active_instance))->get_x());
        }
    }
    event_2159_66_end: ;
}
void Frames::event_func_15102()
{
    // event 2160_66
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_morpher_1 && group_main_engine_level_specific_methods_bosses_boss_morpher_boss_defeated_1)) goto event_2160_66_end;
        if (!((((Active*)get_instance(bosssyntaxvalues_3474_instances))->alterables->values.get(15)) >= (180))) goto event_2160_66_end;
        qualifier_30.clear_selection();
        for (QualifierIterator it(qualifier_30); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_x()) < (((Active*)get_instance(minibosspushbeamcannon_3490_instances, default_active_instance))->get_x()+16))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(6))) { it.deselect(); continue; }
        }
        if (!qualifier_30.has_selection()) goto event_2160_66_end;
        for (QualifierIterator it(qualifier_30); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(6);
            ((Active*)*it)->alterables->values.set(24, ((Active*)*it)->get_y());
            ((Active*)*it)->force_animation(7);
            ((Active*)*it)->restore_frame();
        }
        media.play_id(SOUND_DAMAGE_ELECTRIC_2_371, -1, 1);
    }
    event_2160_66_end: ;
}
void Frames::event_func_15103()
{
    // event 2161_66
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_morpher_1 && group_main_engine_level_specific_methods_bosses_boss_morpher_boss_defeated_1)) goto event_2161_66_end;
        qualifier_30.clear_selection();
        for (QualifierIterator it(qualifier_30); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
        }
        if (!qualifier_30.has_selection()) goto event_2161_66_end;
        for (QualifierIterator it(qualifier_30); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(23, 0);
            ((Active*)*it)->set_x(((Active*)get_instance(minibosspushbeamcannon_3490_instances, it.current_index, default_active_instance))->get_x()+16+randrange_event(4));
            ((Active*)*it)->set_y(((Active*)*it)->alterables->values.get(24)+randrange_event(4));
        }
    }
    event_2161_66_end: ;
}
void Frames::event_func_15104()
{
    // event 2162_66
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_morpher_1 && group_main_engine_level_specific_methods_bosses_boss_morpher_boss_defeated_1)) goto event_2162_66_end;
        if (!((global_values->get_int(3)%MathHelper()%2) == (0))) goto event_2162_66_end;
        qualifier_30.clear_selection();
        for (QualifierIterator it(qualifier_30); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
        }
        if (!qualifier_30.has_selection()) goto event_2162_66_end;
        FrameObject * single_instance_2162_66_0; single_instance_2162_66_0 = pick_random(qualifier_30);
        if (single_instance_2162_66_0 == NULL) goto event_2162_66_end;
        effectsdebris_336_instances.empty_selection();
        // select single: false false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_effectsdebris_336(0, 0), 3);
            effectsdebris_336_instances.add_back();
        }
        for (ObjectIterator it(effectsdebris_336_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(pick_random(5, 0, 1, 2, 3, 4));
        }
    }
    event_2162_66_end: ;
}
void Frames::event_func_15105()
{
    // event 2163_66
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_morpher_1 && group_main_engine_level_specific_methods_bosses_boss_morpher_boss_defeated_1)) goto event_2163_66_end;
        if (!((((Active*)get_instance(bosssyntaxvalues_3474_instances))->alterables->values.get(15)) == (300))) goto event_2163_66_end;
        if (not_always_2163_66 > loop_count) {
            not_always_2163_66 = loop_count + 2;
            goto event_2163_66_end;
        }
        not_always_2163_66 = loop_count + 2;
        media.play_id(SOUND_COMMON_BOSSEXPLODE_76, -1, 1);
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
    }
    event_2163_66_end: ;
}
void Frames::event_func_15106()
{
    // event 2164_66
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_morpher_1 && group_main_engine_level_specific_methods_bosses_boss_morpher_boss_defeated_1)) goto event_2164_66_end;
        if (!((((Active*)get_instance(bosssyntaxvalues_3474_instances))->alterables->values.get(15)) > (300))) goto event_2164_66_end;
        if (!((((Active*)get_instance(bosssyntaxvalues_3474_instances))->alterables->values.get(15)) < (400))) goto event_2164_66_end;
        levelcardfade_480_instances.clear_selection();
        for (ObjectIterator it(levelcardfade_480_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(get_max(((Active*)*it)->blend_color.get_semi_transparency()-10, 0));
        }
    }
    event_2164_66_end: ;
}
void Frames::event_func_15107()
{
    // event 2165_66
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_morpher_1 && group_main_engine_level_specific_methods_bosses_boss_morpher_boss_defeated_1)) goto event_2165_66_end;
        if (!((((Active*)get_instance(bosssyntaxvalues_3474_instances))->alterables->values.get(15)) == (340))) goto event_2165_66_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(0)) == (3))) goto event_2165_66_end;
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(0, 2);
        global_values->set(1, 2);
    }
    event_2165_66_end: ;
}
void Frames::event_func_15108()
{
    // event 2166_66
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_morpher_1 && group_main_engine_level_specific_methods_bosses_boss_morpher_boss_defeated_1)) goto event_2166_66_end;
        if (!((((Active*)get_instance(bosssyntaxvalues_3474_instances))->alterables->values.get(15)) == (340))) goto event_2166_66_end;
        qualifier_30.clear_selection();
        for (QualifierIterator it(qualifier_30); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        bossmorpherhead_3487_instances.clear_selection();
        for (ObjectIterator it(bossmorpherhead_3487_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        effectspeedback_2041_instances.clear_selection();
        for (ObjectIterator it(effectspeedback_2041_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        effectspeedline_2039_instances.clear_selection();
        for (ObjectIterator it(effectspeedline_2039_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        minibosspushbeamcannon_3490_instances.clear_selection();
        for (ObjectIterator it(minibosspushbeamcannon_3490_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        minibosspushbeam_3491_instances.clear_selection();
        for (ObjectIterator it(minibosspushbeam_3491_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
            group_main_engine_level_specific_methods_bosses_boss_morpher_speed_lines_1 = false;
    
            group_main_engine_scrolling_floor_1 = false;
    
            group_main_engine_level_specific_methods_bosses_boss_morpher_scrolling_floor_movement_1 = false;
    
        {
            loop_gui_shiftup_running = true;
            int times = int(40);
            loop_gui_shiftup_index = 0;
            while (loop_gui_shiftup_index < times) {
                loop_gui_shiftup_14();
                if (!loop_gui_shiftup_running) break;
                loop_gui_shiftup_index++;
            }
        }
        // {}
        // {(2529, 2): 'brevonmechbackshoulder_2529_instances', (3477, 2): 'bossmorpherwheel3_3477_instances', (3472, 2): 'bossmorpherorb2_3472_instances', (2039, 2): 'effectspeedline_2039_instances', (3482, 2): 'bossmorphergrill2_3482_instances', (2556, 2): 'brevonmechabdomen_2556_instances', (2566, 2): 'brevonmechaxle_2566_instances', (2530, 2): 'brevonmechbackclaw_2530_instances', (3483, 2): 'bossmorphergrill1_3483_instances', (2561, 2): 'brevonmechfrontfoot_2561_instances', (2531, 2): 'brevonmechbackarm_2531_instances', (3478, 2): 'bossmorpherwheel2_3478_instances', (32796, 2): 'qualifier_30', (3479, 2): 'bossmorpherwheel1_3479_instances', (3473, 2): 'bossmorpherorb1_3473_instances', (3484, 2): 'bossmorphernode2_3484_instances', (2557, 2): 'brevonmechfrontleg2_2557_instances', (2562, 2): 'brevonmechfrontwing_2562_instances', (2563, 2): 'brevonmechfrontshoulder_2563_instances', (2558, 2): 'brevonmechfrontknee_2558_instances', (3475, 2): 'bossmorpherpelvis_3475_instances', (3485, 2): 'bossmorphernode1_3485_instances', (3480, 2): 'bossmorphertube1_3480_instances', (2559, 2): 'brevonmechtorso_2559_instances', (3490, 2): 'minibosspushbeamcannon_3490_instances', (2564, 2): 'brevonmechfrontarm_2564_instances', (3461, 2): 'effectspeedback_2041_instances', (3491, 2): 'minibosspushbeam_3491_instances', (3476, 2): 'bossmorpherwheel4_3476_instances', (3486, 2): 'bossmorpherbody_3486_instances', (2554, 2): 'brevonmechbackwing_2554_instances', (3487, 2): 'bossmorpherhead_3487_instances', (3481, 2): 'bossmorphertube2_3481_instances', (2555, 2): 'brevonmechfrontleg_2555_instances', (2565, 2): 'brevonmechfrontclaw_2565_instances', (2560, 2): 'brevonmechhead_2560_instances'}
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(1, 0);
        qualifier_0.clear_selection();
        for (QualifierIterator it(qualifier_0); !it.end(); ++it) {
            ((SystemBox*)*it)->alterables->values.set(6, 0);
        }
    }
    event_2166_66_end: ;
}
void Frames::event_func_15109()
{
    // event 2167_66
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_morpher_1 && group_main_engine_level_specific_methods_bosses_boss_morpher_boss_defeated_1)) goto event_2167_66_end;
        if (!((((Active*)get_instance(bosssyntaxvalues_3474_instances))->alterables->values.get(15)) > (400))) goto event_2167_66_end;
        levelcardfade_480_instances.clear_selection();
        for (ObjectIterator it(levelcardfade_480_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(get_min(((Active*)*it)->blend_color.get_semi_transparency()+1, 128));
        }
    }
    event_2167_66_end: ;
}
void Frames::event_func_15110()
{
    // event 2168_66
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_morpher_1 && group_main_engine_level_specific_methods_bosses_boss_morpher_boss_defeated_1)) goto event_2168_66_end;
        if (!((((Active*)get_instance(bosssyntaxvalues_3474_instances))->alterables->values.get(15)) > (400))) goto event_2168_66_end;
        if (!((((Active*)get_instance(levelcardfade_480_instances, default_active_instance))->blend_color.get_semi_transparency()) >= (128))) goto event_2168_66_end;
        levelcardfade_480_instances.clear_selection();
        for (ObjectIterator it(levelcardfade_480_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_2168_66_end: ;
}
void Frames::event_func_15111()
{
    // event 2169_66
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_morpher_1 && group_main_engine_level_specific_methods_bosses_boss_morpher_boss_defeated_1)) goto event_2169_66_end;
        if (!((((Active*)get_instance(bosssyntaxvalues_3474_instances))->alterables->values.get(15)) > (500))) goto event_2169_66_end;
        ((Active*)get_instance(playerinput_19_instances))->alterables->values.set(12, 1);
        ((Active*)get_instance(sign_368_instances))->alterables->flags.enable(0);
        ((Active*)get_instance(sign_368_instances))->alterables->values.set(1, 179);
    }
    event_2169_66_end: ;
}
void Frames::event_func_15112()
{
    // event 2170_66
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_morpher_1)) goto event_2170_66_end;
        ((Active*)get_instance(guilifebasemeter_130_instances))->alterables->values.set(2, 1);
    }
    event_2170_66_end: ;
}
void Frames::event_func_15113()
{
    // event 2171_66
    {
        if (!(group_main_engine_1)) goto event_2171_66_end;
        if (!((global_values->get(4)) < (2))) goto event_2171_66_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(23)) > (4500))) goto event_2171_66_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(23)) < (4600))) goto event_2171_66_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(24)) > (900))) goto event_2171_66_end;
        global_values->set(4, 2);
        global_values->set(5, 4508);
        global_values->set(6, 1330);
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
    event_2171_66_end: ;
}
void Frames::event_func_15114()
{
    // event 2172_66
    {
        if (!(group_main_engine_1)) goto event_2172_66_end;
        if (!((global_values->get(4)) < (3))) goto event_2172_66_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(23)) > (4500))) goto event_2172_66_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(23)) < (4600))) goto event_2172_66_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(24)) < (900))) goto event_2172_66_end;
        global_values->set(4, 3);
        global_values->set(5, 4508);
        global_values->set(6, 820);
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
    event_2172_66_end: ;
}
void Frames::event_func_15115()
{
    // event 2173_66
    {
        if (!(group_main_engine_1)) goto event_2173_66_end;
        if (!((global_values->get(4)) < (4))) goto event_2173_66_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(23)) > (8484))) goto event_2173_66_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(23)) < (8584))) goto event_2173_66_end;
        global_values->set(4, 4);
        global_values->set(5, 8484);
        global_values->set(6, 1580);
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
    event_2173_66_end: ;
}
void Frames::event_func_15116()
{
    // event 2174_66
    {
        if (!(group_main_engine_1)) goto event_2174_66_end;
        if (!((global_values->get(4)) < (5))) goto event_2174_66_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(23)) > (10650))) goto event_2174_66_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(23)) < (10900))) goto event_2174_66_end;
        global_values->set(4, 5);
        global_values->set(5, 10656);
        global_values->set(6, 1416);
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
    event_2174_66_end: ;
}
void Frames::event_func_15117()
{
    // event 2179_66
    {
        if (!(group_main_engine_1)) goto event_2179_66_end;
        if (!((((Active*)get_instance(scorevalues_442_instances))->alterables->values.get(3)) == (149))) goto event_2179_66_end;
        if (once_condition_2179_66) goto event_2179_66_end;
        once_condition_2179_66 = true;
        if (!((((ArrayObject*)get_instance(recorddata_34_instances))->get_value(2, 53)) == (0))) goto event_2179_66_end;
        if (!((((Active*)get_instance(masterlevel_37_instances))->alterables->values.get(25)) <= (300000))) goto event_2179_66_end;
        ((ArrayObject*)get_instance(recorddata_34_instances))->set_value(1, 2, 53);
    }
    event_2179_66_end: ;
}
void Frames::event_func_15118()
{
    // event 2180_66
    {
        if (!(group_main_engine_1)) goto event_2180_66_end;
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_morpher_1 && group_main_engine_level_specific_methods_bosses_boss_morpher_boss_defeated_1)) goto event_2180_66_end;
        if (!((((Active*)get_instance(bosssyntaxvalues_3474_instances))->alterables->values.get(15)) == (1))) goto event_2180_66_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(0)) == (3))) goto event_2180_66_end;
        ((ArrayObject*)get_instance(recorddata_34_instances))->set_value(get_max(1, ((ArrayObject*)get_instance(recorddata_34_instances))->get_value(2, 15)), 2, 15);
    }
    event_2180_66_end: ;
}
void Frames::event_func_15119()
{
    // event 2181_66
    {
        if (!(group_main_engine_1)) goto event_2181_66_end;
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_morpher_1 && group_main_engine_level_specific_methods_bosses_boss_morpher_boss_defeated_1)) goto event_2181_66_end;
        if (!((((Active*)get_instance(bosssyntaxvalues_3474_instances))->alterables->values.get(15)) == (1))) goto event_2181_66_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(12)) == (5))) goto event_2181_66_end;
        ((ArrayObject*)get_instance(recorddata_34_instances))->set_value(get_max(1, ((ArrayObject*)get_instance(recorddata_34_instances))->get_value(2, 12)), 2, 12);
    }
    event_2181_66_end: ;
}
void Frames::event_func_15120()
{
    // event 2182_66
    {
        if (!(group_main_engine_1)) goto event_2182_66_end;
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_morpher_1 && group_main_engine_level_specific_methods_bosses_boss_morpher_boss_defeated_1)) goto event_2182_66_end;
        if (!((((Active*)get_instance(bosssyntaxvalues_3474_instances))->alterables->values.get(15)) == (1))) goto event_2182_66_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(12)) == (20))) goto event_2182_66_end;
        shieldinstashield_376_instances.clear_selection();
        for (ObjectIterator it(shieldinstashield_376_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_directions(1073741824))) { it.deselect(); continue; }
        }
        if (!shieldinstashield_376_instances.has_selection()) goto event_2182_66_end;
        ((ArrayObject*)get_instance(recorddata_34_instances))->set_value(get_max(1, ((ArrayObject*)get_instance(recorddata_34_instances))->get_value(2, 13)), 2, 13);
    }
    event_2182_66_end: ;
}
void Frames::event_func_15121()
{
    // event 2183_66
    {
        if (!(group_main_engine_1)) goto event_2183_66_end;
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_morpher_1 && group_main_engine_level_specific_methods_bosses_boss_morpher_boss_defeated_1)) goto event_2183_66_end;
        if (!((((Active*)get_instance(bosssyntaxvalues_3474_instances))->alterables->values.get(15)) == (1))) goto event_2183_66_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(12)) == (20))) goto event_2183_66_end;
        shieldinstashield_376_instances.clear_selection();
        for (ObjectIterator it(shieldinstashield_376_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_directions(16384))) { it.deselect(); continue; }
        }
        if (!shieldinstashield_376_instances.has_selection()) goto event_2183_66_end;
        ((ArrayObject*)get_instance(recorddata_34_instances))->set_value(get_max(1, ((ArrayObject*)get_instance(recorddata_34_instances))->get_value(2, 13)), 2, 13);
    }
    event_2183_66_end: ;
}
void Frames::event_func_15122()
{
    // event 2184_66
    {
        if (!(group_main_engine_1)) goto event_2184_66_end;
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_morpher_1 && group_main_engine_level_specific_methods_bosses_boss_morpher_boss_defeated_1)) goto event_2184_66_end;
        if (!((((Active*)get_instance(bosssyntaxvalues_3474_instances))->alterables->values.get(15)) == (1))) goto event_2184_66_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(0)) == (0))) goto event_2184_66_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(12)) == (21))) goto event_2184_66_end;
        ((ArrayObject*)get_instance(recorddata_34_instances))->set_value(get_max(1, ((ArrayObject*)get_instance(recorddata_34_instances))->get_value(2, 10)), 2, 10);
    }
    event_2184_66_end: ;
}
void Frames::event_func_15123()
{
    // event 2185_66
    {
        if (!(group_main_engine_1)) goto event_2185_66_end;
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_morpher_1 && group_main_engine_level_specific_methods_bosses_boss_morpher_boss_defeated_1)) goto event_2185_66_end;
        if (!((((Active*)get_instance(bosssyntaxvalues_3474_instances))->alterables->values.get(15)) == (1))) goto event_2185_66_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(0)) == (0))) goto event_2185_66_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(12)) == (26))) goto event_2185_66_end;
        ((ArrayObject*)get_instance(recorddata_34_instances))->set_value(get_max(1, ((ArrayObject*)get_instance(recorddata_34_instances))->get_value(2, 11)), 2, 11);
    }
    event_2185_66_end: ;
}
void Frames::event_func_15124()
{
    // event 2186_66
    {
        if (!(group_main_engine_1)) goto event_2186_66_end;
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_morpher_1 && group_main_engine_level_specific_methods_bosses_boss_morpher_boss_defeated_1)) goto event_2186_66_end;
        if (!((((Active*)get_instance(bosssyntaxvalues_3474_instances))->alterables->values.get(15)) == (1))) goto event_2186_66_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(12)) == (44))) goto event_2186_66_end;
        ((ArrayObject*)get_instance(recorddata_34_instances))->set_value(get_max(1, ((ArrayObject*)get_instance(recorddata_34_instances))->get_value(2, 14)), 2, 14);
    }
    event_2186_66_end: ;
}
void Frames::event_func_15125()
{
    // event 2187_66
    {
        if (!(group_main_engine_1)) goto event_2187_66_end;
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_morpher_1 && group_main_engine_level_specific_methods_bosses_boss_morpher_boss_defeated_1)) goto event_2187_66_end;
        if (!((((Active*)get_instance(bosssyntaxvalues_3474_instances))->alterables->values.get(15)) == (1))) goto event_2187_66_end;
        playerreflect_464_instances.clear_selection();
        bossmorpherhead_3487_instances.clear_selection();
        if (!check_overlap(playerreflect_464_instances, bossmorpherhead_3487_instances)) goto event_2187_66_end;
        if (!((((Active*)get_instance(playerreflect_464_instances))->alterables->values.get(0)) == (3))) goto event_2187_66_end;
        ((ArrayObject*)get_instance(recorddata_34_instances))->set_value(get_max(1, ((ArrayObject*)get_instance(recorddata_34_instances))->get_value(2, 16)), 2, 16);
    }
    event_2187_66_end: ;
}
void Frames::event_func_15126()
{
    // event 2188_66
    {
        if (!(group_main_engine_1)) goto event_2188_66_end;
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_morpher_1 && group_main_engine_level_specific_methods_bosses_boss_morpher_boss_defeated_1)) goto event_2188_66_end;
        if (!((((Active*)get_instance(bosssyntaxvalues_3474_instances))->alterables->values.get(15)) == (1))) goto event_2188_66_end;
        playerreflect_464_instances.clear_selection();
        bossmorpherhead_3487_instances.clear_selection();
        if (!check_overlap(playerreflect_464_instances, bossmorpherhead_3487_instances)) goto event_2188_66_end;
        if (!((((Active*)get_instance(playerreflect_464_instances))->alterables->values.get(0)) == (5))) goto event_2188_66_end;
        if (!(((Active*)get_instance(playerreflect_464_instances))->test_animation(5))) goto event_2188_66_end;
        ((ArrayObject*)get_instance(recorddata_34_instances))->set_value(get_max(1, ((ArrayObject*)get_instance(recorddata_34_instances))->get_value(2, 17)), 2, 17);
    }
    event_2188_66_end: ;
}
void Frames::event_func_15127()
{
    // event 2390_66
    {
        if (!(group_pause_1)) goto event_2390_66_end;
        inputsp1_21_instances.clear_selection();
        for (ObjectIterator it(inputsp1_21_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(15)) == (1))) { it.deselect(); continue; }
        }
        if (!inputsp1_21_instances.has_selection()) goto event_2390_66_end;
        guipause_472_instances.clear_selection();
        for (ObjectIterator it(guipause_472_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (0))) { it.deselect(); continue; }
        }
        if (!guipause_472_instances.has_selection()) goto event_2390_66_end;
        player_406_instances.clear_selection();
        for (ObjectIterator it(player_406_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(8))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(9))) { it.deselect(); continue; }
        }
        if (!player_406_instances.has_selection()) goto event_2390_66_end;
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
        hazardshockwave_1539_instances.clear_selection();
        for (ObjectIterator it(hazardshockwave_1539_instances); !it.end(); ++it) {
            ((Active*)*it)->get_movement()->stop(false);
            ((Active*)*it)->stop_animation();
        }
        bosstrainbream_3457_instances.clear_selection();
        for (ObjectIterator it(bosstrainbream_3457_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        bosssyntaxelecball_3458_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxelecball_3458_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        effectsgroundspark_2040_instances.clear_selection();
        for (ObjectIterator it(effectsgroundspark_2040_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        minibosspushbeam_3491_instances.clear_selection();
        for (ObjectIterator it(minibosspushbeam_3491_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        objectlowspring_3445_instances.clear_selection();
        for (ObjectIterator it(objectlowspring_3445_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        hazardzapbeamcannon_3436_instances.clear_selection();
        for (ObjectIterator it(hazardzapbeamcannon_3436_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        hazardzapbeam_3404_instances.clear_selection();
        for (ObjectIterator it(hazardzapbeam_3404_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        hazardzapbeamhitbox_3437_instances.clear_selection();
        for (ObjectIterator it(hazardzapbeamhitbox_3437_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        enemyelite_2526_instances.clear_selection();
        for (ObjectIterator it(enemyelite_2526_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        enemydronelaser_2141_instances.clear_selection();
        for (ObjectIterator it(enemydronelaser_2141_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        hazardspiralspark_3391_instances.clear_selection();
        for (ObjectIterator it(hazardspiralspark_3391_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        enemysporeprojectile_987_instances.clear_selection();
        for (ObjectIterator it(enemysporeprojectile_987_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        minibossflame_1215_instances.clear_selection();
        for (ObjectIterator it(minibossflame_1215_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        enemyfragbomb_2135_instances.clear_selection();
        for (ObjectIterator it(enemyfragbomb_2135_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
    }
    event_2390_66_end: ;
}
void Frames::event_func_15128()
{
    // event 2392_66
    bool or_result_2392_66 = false;
    bool or_temp_result_2392_66_0 = false;
    {
        if (!(group_pause_1)) goto or_event_2392_66_0_end;
        if (!((((Active*)get_instance(inputsp1_21_instances))->alterables->values.get(15)) == (1))) goto or_event_2392_66_0_end;
        if (!((((Active*)get_instance(guipause_472_instances))->alterables->values.get(0)) == (3))) goto or_event_2392_66_0_end;
        or_result_2392_66 = true;
        or_temp_result_2392_66_0 = true;
    }
    or_event_2392_66_0_end: ;
    // event 2392_66
    bool or_temp_result_2392_66_1 = false;
    {
        if (!(group_pause_1)) goto or_event_2392_66_1_end;
        if (!((((Active*)get_instance(inputsp1_21_instances))->alterables->values.get(12)) == (1))) goto or_event_2392_66_1_end;
        if (!((((Active*)get_instance(guipause_472_instances))->alterables->values.get(0)) == (3))) goto or_event_2392_66_1_end;
        if (!((((Active*)get_instance(crystal_474_instances))->alterables->values.get(0)) == (0))) goto or_event_2392_66_1_end;
        or_result_2392_66 = true;
        or_temp_result_2392_66_1 = true;
        or_event_2392_66_1_end: ;
        if (!or_result_2392_66) goto or_final_or_event_2392_66_1_end;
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
        ((Active*)get_instance(playerskinsash_435_instances))->start_animation();
        ((Active*)get_instance(playerskinsashhair_434_instances))->start_animation();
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
        hazardshockwave_1539_instances.clear_selection();
        for (ObjectIterator it(hazardshockwave_1539_instances); !it.end(); ++it) {
            ((Active*)*it)->get_movement()->start();
            ((Active*)*it)->start_animation();
        }
        bosstrainbream_3457_instances.clear_selection();
        for (ObjectIterator it(bosstrainbream_3457_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        bosssyntaxelecball_3458_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxelecball_3458_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        effectsgroundspark_2040_instances.clear_selection();
        for (ObjectIterator it(effectsgroundspark_2040_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        minibosspushbeam_3491_instances.clear_selection();
        for (ObjectIterator it(minibosspushbeam_3491_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        objectlowspring_3445_instances.clear_selection();
        for (ObjectIterator it(objectlowspring_3445_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        hazardzapbeamcannon_3436_instances.clear_selection();
        for (ObjectIterator it(hazardzapbeamcannon_3436_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        hazardzapbeam_3404_instances.clear_selection();
        for (ObjectIterator it(hazardzapbeam_3404_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        hazardzapbeamhitbox_3437_instances.clear_selection();
        for (ObjectIterator it(hazardzapbeamhitbox_3437_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        enemyelite_2526_instances.clear_selection();
        for (ObjectIterator it(enemyelite_2526_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        enemydronelaser_2141_instances.clear_selection();
        for (ObjectIterator it(enemydronelaser_2141_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        hazardspiralspark_3391_instances.clear_selection();
        for (ObjectIterator it(hazardspiralspark_3391_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        enemysporeprojectile_987_instances.clear_selection();
        for (ObjectIterator it(enemysporeprojectile_987_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        minibossflame_1215_instances.clear_selection();
        for (ObjectIterator it(minibossflame_1215_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        enemyfragbomb_2135_instances.clear_selection();
        for (ObjectIterator it(enemyfragbomb_2135_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
    }
    or_final_or_event_2392_66_1_end: ;
}
void Frames::event_func_15129()
{
    // event 2401_66
    {
        if (!(group_pause_1)) goto event_2401_66_end;
        if (!((((Active*)get_instance(inputsp1_21_instances))->alterables->values.get(12)) == (1))) goto event_2401_66_end;
        if (!((((Active*)get_instance(guipause_472_instances))->alterables->values.get(0)) == (3))) goto event_2401_66_end;
        if (!((((Active*)get_instance(crystal_474_instances))->alterables->values.get(0)) == (1))) goto event_2401_66_end;
        if (!((global_values->get(1)) == (5))) goto event_2401_66_end;
        media.play_id(SOUND_UI_PAUSE_63, -1, 1);
        {
            loop_weaponpause_running = true;
            int times = int(1);
            loop_weaponpause_index = 0;
            while (loop_weaponpause_index < times) {
                loop_weaponpause_66();
                if (!loop_weaponpause_running) break;
                loop_weaponpause_index++;
            }
        }
        // {}
        // {}
    }
    event_2401_66_end: ;
}
void Frames::event_func_15130()
{
    // event 2408_66
    {
        // group: Slowdown Effect
        if (!((((Active*)get_instance(guipause_472_instances))->alterables->values.get(1)) > (0))) goto event_2408_66_end;
        if (!((((Active*)get_instance(guipause_472_instances))->alterables->values.get(2)%MathHelper()%((Active*)get_instance(guipause_472_instances))->alterables->values.get(1)) != (0))) goto event_2408_66_end;
        if (not_always_2408_66 > loop_count) {
            not_always_2408_66 = loop_count + 2;
            goto event_2408_66_end;
        }
        not_always_2408_66 = loop_count + 2;
            group_main_engine_1 = false;
    
        qualifier_20.clear_selection();
        for (QualifierIterator it(qualifier_20); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        ((Active*)get_instance(playerskinsash_435_instances))->stop_animation();
        ((Active*)get_instance(playerskinsashhair_434_instances))->stop_animation();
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
        hazardshockwave_1539_instances.clear_selection();
        for (ObjectIterator it(hazardshockwave_1539_instances); !it.end(); ++it) {
            ((Active*)*it)->get_movement()->stop(false);
            ((Active*)*it)->stop_animation();
        }
        bosstrainbream_3457_instances.clear_selection();
        for (ObjectIterator it(bosstrainbream_3457_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        bosssyntaxelecball_3458_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxelecball_3458_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        effectsgroundspark_2040_instances.clear_selection();
        for (ObjectIterator it(effectsgroundspark_2040_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        minibosspushbeam_3491_instances.clear_selection();
        for (ObjectIterator it(minibosspushbeam_3491_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        objectlowspring_3445_instances.clear_selection();
        for (ObjectIterator it(objectlowspring_3445_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        guipowercard_475_instances.clear_selection();
        for (ObjectIterator it(guipowercard_475_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        enemyelite_2526_instances.clear_selection();
        for (ObjectIterator it(enemyelite_2526_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
    }
    event_2408_66_end: ;
}
void Frames::event_func_15131()
{
    // event 2409_66
    {
        // group: Slowdown Effect
        if (!((((Active*)get_instance(guipause_472_instances))->alterables->values.get(1)) > (0))) goto event_2409_66_end;
        if (!((((Active*)get_instance(guipause_472_instances))->alterables->values.get(2)%MathHelper()%((Active*)get_instance(guipause_472_instances))->alterables->values.get(1)) == (0))) goto event_2409_66_end;
        if (!((((Active*)get_instance(guipause_472_instances))->alterables->values.get(0)) == (0))) goto event_2409_66_end;
        if (!group_main_engine_1) {
            group_main_engine_1 = true;
        }
        qualifier_20.clear_selection();
        for (QualifierIterator it(qualifier_20); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        ((Active*)get_instance(playerskinsash_435_instances))->start_animation();
        ((Active*)get_instance(playerskinsashhair_434_instances))->start_animation();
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
        hazardshockwave_1539_instances.clear_selection();
        for (ObjectIterator it(hazardshockwave_1539_instances); !it.end(); ++it) {
            ((Active*)*it)->get_movement()->start();
            ((Active*)*it)->start_animation();
        }
        bosstrainbream_3457_instances.clear_selection();
        for (ObjectIterator it(bosstrainbream_3457_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        bosssyntaxelecball_3458_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxelecball_3458_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        effectsgroundspark_2040_instances.clear_selection();
        for (ObjectIterator it(effectsgroundspark_2040_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        minibosspushbeam_3491_instances.clear_selection();
        for (ObjectIterator it(minibosspushbeam_3491_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        objectlowspring_3445_instances.clear_selection();
        for (ObjectIterator it(objectlowspring_3445_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        guipowercard_475_instances.clear_selection();
        for (ObjectIterator it(guipowercard_475_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        enemyelite_2526_instances.clear_selection();
        for (ObjectIterator it(enemyelite_2526_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
    }
    event_2409_66_end: ;
}
void Frames::handle_frame_67_events()
{
    test_collisions_66();
    event_func_1873();
    event_func_1909();
    event_func_1926();
    event_func_1964();
    event_func_2060();
    event_func_2061();
    event_func_2062();
    event_func_2070();
    event_func_2101();
    event_func_2102();
    event_func_2103();
    event_func_2196();
    event_func_2324();
    event_func_2429();
    event_func_2471();
    event_func_2572();
    event_func_2576();
    event_func_5006();
    event_func_9219();
    event_func_9269();
    event_func_9270();
    event_func_9278();
    event_func_4593();
    event_func_4595();
    if (next_frame != -1) return;
    event_func_4576();
    event_func_4577();
    if (!group_main_engine_1) goto group_main_engine_1_end;
    if (!group_main_engine_scrolling_floor_1) goto group_main_engine_scrolling_floor_1_end;
    event_func_14904();
    event_func_14905();
    event_func_14906();
    event_func_14907();
    event_func_14908();
    event_func_14909();
    event_func_14910();
    event_func_14911();
    event_func_14912();
    event_func_14913();
    event_func_14914();
    event_func_14915();
    event_func_14916();
    event_func_14917();
    event_func_14918();
    event_func_14919();
    event_func_14920();
    event_func_14921();
    event_func_14922();
    group_main_engine_scrolling_floor_1_end: ;
    event_func_1574();
    if (!group_main_engine_global_methods_player_1) goto group_main_engine_global_methods_player_1_end;
    event_func_1575();
    event_func_1576();
    event_func_1577();
    event_func_1578();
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
    event_func_1631();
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
    event_func_1648();
    group_main_engine_global_methods_player_player_movement_1_end: ;
    event_func_14757();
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
    event_func_1674();
    event_func_1675();
    event_func_1676();
    event_func_1677();
    event_func_1678();
    event_func_1679();
    event_func_1680();
    event_func_1681();
    event_func_1682();
    event_func_1683();
    event_func_1684();
    event_func_1685();
    event_func_1686();
    event_func_1687();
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
    event_func_1698();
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
    event_func_1711();
    event_func_1712();
    event_func_1713();
    event_func_1714();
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
    event_func_1769();
    event_func_1770();
    event_func_1771();
    event_func_1772();
    event_func_1773();
    event_func_1774();
    event_func_1775();
    event_func_1776();
    event_func_1777();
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
    event_func_1801();
    event_func_1802();
    event_func_1803();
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
    event_func_1830();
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
    event_func_1862();
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_02_stand_up_1_end: ;
    if (!group_main_engine_global_methods_player_player_control_actions_common_actions_actions_03_crouch_down_1) goto group_main_engine_global_methods_player_player_control_actions_common_actions_actions_03_crouch_down_1_end;
    event_func_1863();
    event_func_1864();
    event_func_1865();
    event_func_1866();
    event_func_1867();
    event_func_1868();
    event_func_1869();
    event_func_1870();
    event_func_1871();
    event_func_1872();
    event_func_1874();
    event_func_1875();
    event_func_1876();
    event_func_1877();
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
    event_func_1904();
    event_func_1905();
    event_func_1906();
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_06_rolling_1_end: ;
    if (!group_main_engine_global_methods_player_player_control_actions_common_actions_actions_08_hurt_1) goto group_main_engine_global_methods_player_player_control_actions_common_actions_actions_08_hurt_1_end;
    event_func_1907();
    event_func_1908();
    event_func_1910();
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
    event_func_1922();
    event_func_1923();
    event_func_1924();
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_11_pushing_1_end: ;
    if (!group_main_engine_global_methods_player_player_control_actions_common_actions_actions_12_stunned_1) goto group_main_engine_global_methods_player_player_control_actions_common_actions_actions_12_stunned_1_end;
    event_func_1925();
    event_func_1927();
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_12_stunned_1_end: ;
    if (!group_main_engine_global_methods_player_player_control_actions_common_actions_actions_25_pull_up_from_ladder_1) goto group_main_engine_global_methods_player_player_control_actions_common_actions_actions_25_pull_up_from_ladder_1_end;
    event_func_1928();
    event_func_1929();
    event_func_1930();
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_25_pull_up_from_ladder_1_end: ;
    if (!group_main_engine_global_methods_player_player_control_actions_common_actions_actions_38_wall_running_1) goto group_main_engine_global_methods_player_player_control_actions_common_actions_actions_38_wall_running_1_end;
    event_func_1931();
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_38_wall_running_1_end: ;
    if (!group_main_engine_global_methods_player_player_control_actions_common_actions_actions_39_sitting_1) goto group_main_engine_global_methods_player_player_control_actions_common_actions_actions_39_sitting_1_end;
    event_func_1932();
    event_func_1933();
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_39_sitting_1_end: ;
    if (!group_main_engine_global_methods_player_player_control_actions_common_actions_actions_40_springs_1) goto group_main_engine_global_methods_player_player_control_actions_common_actions_actions_40_springs_1_end;
    event_func_1934();
    event_func_1935();
    event_func_1936();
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
    event_func_4735();
    event_func_4736();
    event_func_4737();
    event_func_4738();
    event_func_4739();
    event_func_4740();
    event_func_4741();
    event_func_4742();
    event_func_4743();
    event_func_4744();
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_45_halfpipe_1_end: ;
    if (!group_main_engine_global_methods_player_player_control_actions_common_actions_actions_46_ladder_1) goto group_main_engine_global_methods_player_player_control_actions_common_actions_actions_46_ladder_1_end;
    event_func_1962();
    event_func_1963();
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
    event_func_4103();
    event_func_4104();
    event_func_1982();
    event_func_4105();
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
    event_func_4108();
    event_func_1990();
    event_func_1991();
    event_func_1992();
    event_func_1992();
    event_func_1992();
    event_func_1992();
    event_func_1993();
    event_func_1994();
    event_func_1995();
    event_func_14758();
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
    event_func_14923();
    group_main_engine_global_methods_player_player_control_actions_death_actions_actions_09_die_1_end: ;
    if (!group_main_engine_global_methods_player_player_control_actions_death_actions_actions_10_drown_1) goto group_main_engine_global_methods_player_player_control_actions_death_actions_actions_10_drown_1_end;
    event_func_2010();
    event_func_3110();
    event_func_2012();
    event_func_14760();
    event_func_2014();
    event_func_2015();
    event_func_2016();
    event_func_2017();
    event_func_2018();
    event_func_2019();
    event_func_2020();
    event_func_2021();
    event_func_2022();
    event_func_2023();
    event_func_2024();
    event_func_2025();
    event_func_2026();
    event_func_14924();
    group_main_engine_global_methods_player_player_control_actions_death_actions_actions_10_drown_1_end: ;
    if (!group_main_engine_global_methods_player_player_control_actions_lilac_actions_1) goto group_main_engine_global_methods_player_player_control_actions_lilac_actions_1_end;
    if (!group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_05_dragon_boost_1) goto group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_05_dragon_boost_1_end;
    event_func_2028();
    event_func_2029();
    event_func_2030();
    event_func_2031();
    event_func_2032();
    event_func_2033();
    event_func_2034();
    event_func_2035();
    event_func_2036();
    event_func_2037();
    event_func_2038();
    event_func_2039();
    event_func_2040();
    event_func_2041();
    event_func_2042();
    event_func_2043();
    event_func_2044();
    event_func_2045();
    event_func_2046();
    event_func_2047();
    event_func_2048();
    group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_05_dragon_boost_1_end: ;
    if (!group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_19_dive_kick_1) goto group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_19_dive_kick_1_end;
    event_func_2049();
    event_func_2050();
    event_func_2051();
    event_func_2052();
    group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_19_dive_kick_1_end: ;
    if (!group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_20_hair_whip_1) goto group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_20_hair_whip_1_end;
    event_func_2053();
    event_func_2054();
    event_func_2055();
    event_func_2056();
    event_func_2057();
    event_func_2058();
    event_func_2059();
    event_func_2063();
    event_func_2064();
    group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_20_hair_whip_1_end: ;
    if (!group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_21_rising_slash_1) goto group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_21_rising_slash_1_end;
    event_func_2065();
    event_func_2066();
    event_func_2067();
    event_func_2068();
    event_func_2069();
    event_func_2071();
    event_func_2072();
    group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_21_rising_slash_1_end: ;
    if (!group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_26_dragon_cyclone_1) goto group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_26_dragon_cyclone_1_end;
    event_func_2073();
    event_func_2074();
    event_func_2075();
    event_func_2076();
    event_func_2077();
    event_func_2078();
    event_func_2079();
    event_func_2080();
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
    event_func_2104();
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
    event_func_14762();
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
    event_func_2211();
    event_func_2212();
    event_func_2213();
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
    event_func_2282();
    event_func_2283();
    event_func_2284();
    event_func_2285();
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
    event_func_2442();
    event_func_2443();
    event_func_2444();
    event_func_2445();
    event_func_1471();
    event_func_1472();
    event_func_2446();
    event_func_2447();
    group_main_engine_global_methods_player_player_control_check_for_being_hurt_1_end: ;
    event_func_2448();
    event_func_1331();
    event_func_2449();
    event_func_2450();
    event_func_2451();
    event_func_2452();
    event_func_2453();
    event_func_2454();
    event_func_2455();
    event_func_2456();
    event_func_2457();
    event_func_2458();
    event_func_2459();
    event_func_2460();
    event_func_2461();
    event_func_2462();
    event_func_2463();
    event_func_2464();
    event_func_2465();
    event_func_2466();
    event_func_2467();
    event_func_2468();
    event_func_2469();
    event_func_2470();
    event_func_2472();
    event_func_2473();
    event_func_2474();
    event_func_2475();
    event_func_2476();
    event_func_2477();
    event_func_2478();
    event_func_2479();
    event_func_2480();
    event_func_2481();
    event_func_2482();
    event_func_2483();
    event_func_2484();
    event_func_2485();
    event_func_2486();
    event_func_2487();
    event_func_2488();
    event_func_2489();
    event_func_2490();
    event_func_2491();
    event_func_2492();
    event_func_2493();
    event_func_2494();
    event_func_2495();
    event_func_2496();
    event_func_2497();
    event_func_2498();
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
    event_func_2518();
    event_func_2519();
    event_func_2520();
    event_func_2521();
    event_func_2522();
    event_func_2523();
    event_func_2524();
    event_func_2525();
    event_func_2526();
    event_func_2527();
    event_func_2528();
    event_func_2529();
    event_func_2530();
    event_func_2531();
    event_func_2532();
    event_func_2533();
    event_func_2534();
    event_func_2535();
    event_func_2536();
    event_func_2537();
    event_func_2538();
    event_func_2539();
    event_func_2540();
    event_func_2541();
    event_func_2542();
    event_func_2543();
    event_func_2544();
    event_func_2545();
    event_func_2546();
    event_func_2547();
    event_func_2548();
    event_func_2549();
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
    event_func_2624();
    event_func_2625();
    event_func_2626();
    event_func_2627();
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
    event_func_2708();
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
    event_func_2717();
    event_func_2718();
    event_func_2719();
    group_main_engine_global_methods_common_objects_shields_2_flame_shield_1_end: ;
    if (!group_main_engine_global_methods_common_objects_shields_3_magnetic_shield_1) goto group_main_engine_global_methods_common_objects_shields_3_magnetic_shield_1_end;
    event_func_2720();
    event_func_2721();
    group_main_engine_global_methods_common_objects_shields_3_magnetic_shield_1_end: ;
    if (!group_main_engine_global_methods_common_objects_shields_4_water_shield_1) goto group_main_engine_global_methods_common_objects_shields_4_water_shield_1_end;
    event_func_2722();
    event_func_2723();
    event_func_2724();
    event_func_2725();
    event_func_2726();
    event_func_2727();
    event_func_2728();
    group_main_engine_global_methods_common_objects_shields_4_water_shield_1_end: ;
    if (!group_main_engine_global_methods_common_objects_shields_5_earth_shield_1) goto group_main_engine_global_methods_common_objects_shields_5_earth_shield_1_end;
    event_func_2729();
    event_func_2730();
    event_func_2731();
    event_func_2732();
    event_func_2733();
    group_main_engine_global_methods_common_objects_shields_5_earth_shield_1_end: ;
    event_func_3284();
    event_func_3285();
    event_func_3286();
    event_func_3287();
    event_func_4118();
    event_func_4119();
    event_func_2736();
    event_func_4120();
    event_func_4121();
    event_func_2739();
    event_func_2740();
    event_func_2741();
    event_func_2742();
    event_func_2743();
    event_func_2744();
    event_func_2745();
    event_func_2746();
    event_func_2747();
    event_func_2748();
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
    event_func_2786();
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
    event_func_4122();
    event_func_3317();
    event_func_4123();
    event_func_4124();
    event_func_4752();
    event_func_4753();
    if (!group_main_engine_level_specific_methods_gimmicks_and_special_objects_dimensionwarped_basic_hanging_bar_s2_sky_fortress_zone_1) goto group_main_engine_level_specific_methods_gimmicks_and_special_objects_dimensionwarped_basic_hanging_bar_s2_sky_fortress_zone_1_end;
    event_func_4125();
    event_func_4126();
    event_func_4127();
    group_main_engine_level_specific_methods_gimmicks_and_special_objects_dimensionwarped_basic_hanging_bar_s2_sky_fortress_zone_1_end: ;
    event_func_4771();
    event_func_4772();
    event_func_4773();
    event_func_4774();
    event_func_14763();
    event_func_14764();
    event_func_14765();
    event_func_14766();
    event_func_14767();
    event_func_14768();
    event_func_14769();
    event_func_14770();
    event_func_14771();
    event_func_14772();
    event_func_14773();
    event_func_14774();
    event_func_14775();
    event_func_14776();
    event_func_14777();
    event_func_14778();
    event_func_14779();
    event_func_14780();
    event_func_14781();
    event_func_14782();
    event_func_14783();
    event_func_14784();
    event_func_14785();
    event_func_14786();
    event_func_14787();
    event_func_14788();
    event_func_14789();
    event_func_14790();
    event_func_14791();
    event_func_14925();
    event_func_14926();
    event_func_14794();
    event_func_14795();
    event_func_14796();
    event_func_14797();
    event_func_14798();
    event_func_14799();
    event_func_14800();
    event_func_14801();
    event_func_14802();
    event_func_14803();
    event_func_14804();
    event_func_14805();
    event_func_14806();
    event_func_14807();
    event_func_14808();
    event_func_14809();
    event_func_14810();
    event_func_14811();
    event_func_14812();
    event_func_14813();
    event_func_14814();
    event_func_14927();
    event_func_14850();
    event_func_14928();
    event_func_14929();
    event_func_14930();
    event_func_14931();
    event_func_14932();
    event_func_14933();
    event_func_14934();
    event_func_14935();
    event_func_14936();
    event_func_14937();
    event_func_14938();
    event_func_14939();
    event_func_14940();
    event_func_14941();
    event_func_14942();
    event_func_14943();
    event_func_14944();
    event_func_14945();
    event_func_14946();
    event_func_14947();
    event_func_14948();
    event_func_14949();
    event_func_14950();
    event_func_14951();
    event_func_14952();
    event_func_8014();
    event_func_8015();
    event_func_8016();
    event_func_8017();
    event_func_8018();
    event_func_8019();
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
    event_func_14820();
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
    event_func_14252();
    event_func_14253();
    event_func_14254();
    event_func_14255();
    event_func_14256();
    event_func_14821();
    event_func_14258();
    event_func_14822();
    event_func_14823();
    event_func_14953();
    event_func_14825();
    event_func_5690();
    event_func_5691();
    event_func_5692();
    event_func_5693();
    event_func_5694();
    event_func_5695();
    event_func_5696();
    event_func_5697();
    event_func_5698();
    event_func_5699();
    event_func_5700();
    event_func_5701();
    event_func_5702();
    event_func_5703();
    event_func_5704();
    event_func_5705();
    event_func_5706();
    event_func_5707();
    event_func_14826();
    event_func_5709();
    event_func_5003();
    event_func_5004();
    event_func_5005();
    event_func_9211();
    event_func_9212();
    event_func_9213();
    event_func_9214();
    event_func_9215();
    event_func_9216();
    event_func_9217();
    event_func_9218();
    event_func_9220();
    event_func_9221();
    event_func_9222();
    event_func_9223();
    event_func_9224();
    event_func_9225();
    event_func_14827();
    event_func_9227();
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
    event_func_14828();
    event_func_12177();
    event_func_6132();
    event_func_6133();
    event_func_6134();
    event_func_6135();
    event_func_6136();
    event_func_6137();
    event_func_6138();
    event_func_6139();
    event_func_6140();
    event_func_6141();
    event_func_6142();
    event_func_6143();
    event_func_6144();
    event_func_6145();
    event_func_6146();
    event_func_14829();
    event_func_6148();
    event_func_9261();
    event_func_9262();
    event_func_9263();
    event_func_9264();
    event_func_9265();
    event_func_9266();
    event_func_9267();
    event_func_9268();
    event_func_14830();
    event_func_9272();
    event_func_9273();
    event_func_9274();
    event_func_9275();
    event_func_9276();
    event_func_9277();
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
    event_func_14845();
    event_func_14846();
    event_func_14847();
    event_func_12615();
    event_func_12618();
    event_func_7474();
    event_func_7475();
    event_func_7476();
    event_func_7477();
    event_func_7478();
    event_func_7479();
    event_func_7480();
    event_func_7481();
    event_func_7482();
    event_func_7483();
    event_func_7484();
    event_func_7485();
    event_func_7486();
    event_func_7487();
    event_func_7488();
    event_func_7489();
    event_func_7490();
    event_func_7491();
    event_func_7492();
    event_func_7493();
    event_func_14848();
    event_func_7495();
    event_func_14013();
    if (!group_main_engine_level_specific_methods_frame_transition_1) goto group_main_engine_level_specific_methods_frame_transition_1_end;
    event_func_8427();
    event_func_8428();
    event_func_8429();
    group_main_engine_level_specific_methods_frame_transition_1_end: ;
    if (!group_main_engine_level_specific_methods_stage_clear_1) goto group_main_engine_level_specific_methods_stage_clear_1_end;
    event_func_4587();
    event_func_4588();
    event_func_4589();
    event_func_14954();
    event_func_4592();
    event_func_4594();
    event_func_4596();
    event_func_4597();
    event_func_4598();
    event_func_14955();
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
    event_func_2802();
    if (!group_main_engine_level_specific_methods_cutscenes_from_previous_frame_1) goto group_main_engine_level_specific_methods_cutscenes_from_previous_frame_1_end;
    event_func_4562();
    event_func_4448();
    group_main_engine_level_specific_methods_cutscenes_from_previous_frame_1_end: ;
    event_func_14957();
    event_func_14958();
    event_func_14959();
    event_func_14960();
    event_func_14961();
    event_func_14962();
    event_func_14963();
    event_func_14964();
    event_func_14965();
    event_func_14966();
    event_func_14967();
    event_func_14968();
    event_func_14867();
    event_func_14969();
    event_func_14970();
    event_func_14971();
    if (!group_main_engine_level_specific_methods_bosses_boss_morpher_1) goto group_main_engine_level_specific_methods_bosses_boss_morpher_1_end;
    event_func_14972();
    event_func_14973();
    event_func_14974();
    if (!group_main_engine_level_specific_methods_bosses_boss_morpher_scrolling_floor_movement_1) goto group_main_engine_level_specific_methods_bosses_boss_morpher_scrolling_floor_movement_1_end;
    event_func_14975();
    event_func_14976();
    group_main_engine_level_specific_methods_bosses_boss_morpher_scrolling_floor_movement_1_end: ;
    event_func_14977();
    event_func_14978();
    event_func_14979();
    event_func_14980();
    event_func_14981();
    event_func_14982();
    event_func_14983();
    event_func_14984();
    event_func_14985();
    event_func_14986();
    event_func_14987();
    event_func_14988();
    event_func_14989();
    event_func_14990();
    event_func_14991();
    event_func_14992();
    event_func_14993();
    event_func_14994();
    event_func_14995();
    event_func_14996();
    if (!group_main_engine_level_specific_methods_bosses_boss_morpher_attacks_1) goto group_main_engine_level_specific_methods_bosses_boss_morpher_attacks_1_end;
    event_func_14997();
    event_func_14998();
    event_func_14999();
    event_func_15000();
    event_func_15001();
    event_func_15002();
    event_func_15003();
    event_func_15004();
    event_func_15005();
    event_func_15006();
    event_func_15007();
    event_func_15008();
    event_func_15009();
    event_func_15010();
    event_func_15011();
    event_func_15012();
    event_func_15013();
    event_func_15014();
    event_func_15015();
    event_func_15016();
    event_func_15017();
    event_func_15018();
    event_func_15019();
    event_func_15020();
    event_func_15021();
    event_func_15022();
    event_func_15023();
    event_func_15024();
    event_func_15025();
    event_func_15026();
    event_func_15027();
    event_func_15028();
    event_func_15029();
    event_func_15030();
    event_func_15031();
    event_func_15032();
    event_func_15033();
    event_func_15034();
    group_main_engine_level_specific_methods_bosses_boss_morpher_attacks_1_end: ;
    event_func_15035();
    event_func_15036();
    event_func_15037();
    event_func_15038();
    event_func_15039();
    event_func_15040();
    event_func_15041();
    event_func_15042();
    event_func_15043();
    event_func_15044();
    event_func_15045();
    event_func_15046();
    event_func_15047();
    event_func_15048();
    event_func_15049();
    event_func_15050();
    event_func_15051();
    event_func_15052();
    event_func_15053();
    event_func_15054();
    event_func_15055();
    event_func_15056();
    event_func_15057();
    event_func_15058();
    event_func_15059();
    event_func_15060();
    event_func_15061();
    if (!group_main_engine_level_specific_methods_bosses_boss_morpher_speed_lines_1) goto group_main_engine_level_specific_methods_bosses_boss_morpher_speed_lines_1_end;
    event_func_15062();
    event_func_15063();
    event_func_15064();
    event_func_15065();
    event_func_15066();
    group_main_engine_level_specific_methods_bosses_boss_morpher_speed_lines_1_end: ;
    event_func_15067();
    event_func_15068();
    event_func_15069();
    event_func_15070();
    event_func_15071();
    event_func_15072();
    event_func_15073();
    event_func_15074();
    event_func_15075();
    event_func_15076();
    event_func_15077();
    event_func_15078();
    event_func_15079();
    event_func_15080();
    event_func_15081();
    event_func_15082();
    event_func_15083();
    event_func_15084();
    event_func_15085();
    event_func_15086();
    event_func_15087();
    event_func_15088();
    if (!group_main_engine_level_specific_methods_bosses_boss_morpher_boss_defeated_1) goto group_main_engine_level_specific_methods_bosses_boss_morpher_boss_defeated_1_end;
    event_func_15089();
    event_func_15090();
    event_func_15091();
    event_func_15092();
    event_func_15093();
    event_func_15094();
    event_func_15095();
    event_func_15096();
    event_func_15097();
    event_func_15098();
    event_func_15099();
    event_func_15100();
    event_func_15101();
    event_func_15102();
    event_func_15103();
    event_func_15104();
    event_func_15105();
    event_func_15106();
    event_func_15107();
    event_func_15108();
    event_func_15109();
    event_func_15110();
    event_func_15111();
    group_main_engine_level_specific_methods_bosses_boss_morpher_boss_defeated_1_end: ;
    event_func_15112();
    group_main_engine_level_specific_methods_bosses_boss_morpher_1_end: ;
    event_func_15113();
    event_func_15114();
    event_func_15115();
    event_func_15116();
    event_func_5946();
    event_func_5947();
    event_func_15117();
    event_func_15118();
    event_func_15119();
    event_func_15120();
    event_func_15121();
    event_func_15122();
    event_func_15123();
    event_func_15124();
    event_func_15125();
    event_func_15126();
    event_func_2832();
    event_func_2833();
    event_func_2834();
    event_func_2835();
    event_func_2836();
    event_func_2837();
    event_func_2838();
    event_func_2839();
    event_func_2840();
    event_func_4889();
    event_func_2842();
    event_func_2843();
    event_func_2844();
    event_func_2845();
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
    event_func_4508();
    event_func_2889();
    event_func_3582();
    event_func_3583();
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
    event_func_5576();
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
    group_main_engine_1_end: ;
    if (!group_pause_1) goto group_pause_1_end;
    event_func_15127();
    event_func_15128();
    event_func_2956();
    event_func_4357();
    event_func_4358();
    event_func_4359();
    event_func_4360();
    event_func_4361();
    event_func_4362();
    event_func_4363();
    event_func_15129();
    event_func_4364();
    event_func_3596();
    event_func_4898();
    event_func_4366();
    group_pause_1_end: ;
    event_func_4704();
    event_func_15130();
    event_func_15131();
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
void Frames::handle_frame_67_pre_events()
{
    event_func_2962();
}
void Frames::event_func_15132()
{
    // event 1_66
    {
        ((SteamObject*)get_instance(sarassteampluginfreedomplanet_26_instances))->find_board(global_values->get(1), 8);
    }
    event_1_66_end: ;
}
void Frames::event_func_15133()
{
    // event 26_66
    {
        if (!(group_main_engine_1)) goto event_26_66_end;
        ((Active*)get_instance(masterlevel_37_instances))->alterables->values.set(0, 1);
        ((Active*)get_instance(masterlevel_37_instances))->alterables->values.set(1, 2000);
        ((Active*)get_instance(masterlevel_37_instances))->alterables->values.set(24, 0);
        objectcodec_371_instances.clear_selection();
        spread_value(objectcodec_371_instances, 0, 1);
        ((Active*)get_instance(masterlevel_37_instances))->alterables->values.set(16, 49);
        ((Active*)get_instance(playerothers_128_instances))->alterables->values.set(7, 0);
    }
    event_26_66_end: ;
}
void Frames::event_func_15134()
{
    // event 43_66
    {
        if (!(group_main_engine_1)) goto event_43_66_end;
        ((SystemBox*)get_instance(levelparallaxpiece0_484_instances))->alterables->values.set(3, 0.9);
        ((SystemBox*)get_instance(levelparallaxpiece0_484_instances))->alterables->values.set(4, 0.9);
        ((SystemBox*)get_instance(levelparallaxpiece7_782_instances))->alterables->values.set(3, 0.8);
        ((SystemBox*)get_instance(levelparallaxpiece7_782_instances))->alterables->values.set(4, 0.88);
        ((SystemBox*)get_instance(levelparallaxpiece10_783_instances))->alterables->values.set(3, 0.7);
        ((SystemBox*)get_instance(levelparallaxpiece10_783_instances))->alterables->values.set(4, 0.9);
        ((SystemBox*)get_instance(levelparallaxpiece11_984_instances))->alterables->values.set(3, 0.7);
        ((SystemBox*)get_instance(levelparallaxpiece11_984_instances))->alterables->values.set(4, 0.86);
        ((SystemBox*)get_instance(levelparallaxpiece1_485_instances))->alterables->values.set(3, 0.95);
        ((SystemBox*)get_instance(levelparallaxpiece1_485_instances))->alterables->values.set(4, 0.95);
        ((SystemBox*)get_instance(levelparallaxpiece2_486_instances))->alterables->values.set(3, 1);
        ((SystemBox*)get_instance(levelparallaxpiece2_486_instances))->alterables->values.set(4, 1);
        ((SystemBox*)get_instance(levelparallaxpiece2_486_instances))->alterables->values.set(6, -0.3);
        ((SystemBox*)get_instance(levelparallaxtunnel2_3452_instances))->alterables->values.set(3, 0.5);
        ((SystemBox*)get_instance(levelparallaxtunnel2_3452_instances))->alterables->values.set(4, 0);
        ((SystemBox*)get_instance(levelparallaxtunnel1_3453_instances))->alterables->values.set(3, 0.25);
        ((SystemBox*)get_instance(levelparallaxtunnel1_3453_instances))->alterables->values.set(4, 0);
    }
    event_43_66_end: ;
}
void Frames::event_func_15135()
{
    // event 1574_66
    {
        if (!(group_main_engine_1)) goto event_1574_66_end;
        hazardzapbeam_3404_instances.clear_selection();
        for (ObjectIterator it(hazardzapbeam_3404_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y_scale(48);
        }
        hazardzapbeamhitbox_3437_instances.clear_selection();
        for (ObjectIterator it(hazardzapbeamhitbox_3437_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y_scale(48);
        }
        hazardzapbeamcannon_3436_instances.clear_selection();
        spread_value(hazardzapbeamcannon_3436_instances, 3, 0);
        for (ObjectIterator it(hazardzapbeamcannon_3436_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, (((Active*)*it)->alterables->values.get(3)%MathHelper()%2)*30);
        }
    }
    event_1574_66_end: ;
}
void Frames::event_func_15136()
{
    // event 1637_66
    {
        if (!(group_main_engine_1)) goto event_1637_66_end;
        pressuredoor1_3462_instances.clear_selection();
        for (ObjectIterator it(pressuredoor1_3462_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, ((Active*)*it)->get_y());
        }
        pressuredoor2_3463_instances.clear_selection();
        for (ObjectIterator it(pressuredoor2_3463_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, ((Active*)*it)->get_y());
        }
        pressuredoor3_3489_instances.clear_selection();
        for (ObjectIterator it(pressuredoor3_3489_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, ((Active*)*it)->get_y());
            ((Active*)*it)->set_y(((Active*)*it)->get_y()-((Active*)*it)->alterables->values.get(1));
        }
    }
    event_1637_66_end: ;
}
void Frames::event_func_15137()
{
    // event 2021_66
    {
        if (!(group_main_engine_1)) goto event_2021_66_end;
        ((SystemBox*)get_instance(levelparallaxtunnel2_3452_instances))->set_visible(false);
        ((SystemBox*)get_instance(levelparallaxtunnel1_3453_instances))->set_visible(false);
    }
    event_2021_66_end: ;
}
void Frames::event_func_15138()
{
    // event 2025_66
    {
        if (!(group_main_engine_1)) goto event_2025_66_end;
        scrollingfloor_3455_instances.clear_selection();
        spread_value(scrollingfloor_3455_instances, 0, 0);
        for (ObjectIterator it(scrollingfloor_3455_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, ((Active*)*it)->alterables->values.get(0)*128);
        }
        scrollingfloor2_3456_instances.clear_selection();
        spread_value(scrollingfloor2_3456_instances, 0, 0);
        for (ObjectIterator it(scrollingfloor2_3456_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, ((Active*)*it)->alterables->values.get(0)*128);
        }
        ((Active*)get_instance(bosssyntaxvalues_3474_instances))->alterables->values.set(10, ((Active*)get_instance(bossmorpherhead_3487_instances, default_active_instance))->get_x());
        ((Active*)get_instance(bosssyntaxvalues_3474_instances))->alterables->values.set(11, ((Active*)get_instance(bossmorpherhead_3487_instances, default_active_instance))->get_y());
        bossmorpherhead_3487_instances.clear_selection();
        for (ObjectIterator it(bossmorpherhead_3487_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(16);
        }
    }
    event_2025_66_end: ;
}
void Frames::event_func_15139()
{
    // event 2340_66
    {
        if (!(group_main_engine_1 && group_main_engine_interface_and_post_processing_methods_titlecard_1)) goto event_2340_66_end;
        ((Active*)get_instance(playerinput_19_instances))->alterables->values.set(12, 1);
        levelcardintro2_779_instances.clear_selection();
        for (ObjectIterator it(levelcardintro2_779_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(11);
        }
        levelcardintro3_778_instances.clear_selection();
        for (ObjectIterator it(levelcardintro3_778_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(8);
        }
    }
    event_2340_66_end: ;
}
void Frames::on_frame_67_start_events()
{
    event_func_15132();
    event_func_4522();
    event_func_14886();
    event_func_4708();
    event_func_15133();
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
    event_func_15134();
    event_func_3610();
    event_func_4372();
    event_func_4373();
    event_func_2985();
    event_func_2986();
    event_func_2987();
    event_func_2988();
    event_func_2989();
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
    event_func_15135();
    event_func_14890();
    event_func_15136();
    event_func_11424();
    event_func_14318();
    event_func_14891();
    event_func_5822();
    event_func_9620();
    event_func_12197();
    event_func_9621();
    event_func_14892();
    event_func_7522();
    event_func_2998();
    event_func_2999();
    event_func_15137();
    event_func_15138();
    event_func_3618();
    event_func_3002();
    event_func_3003();
    event_func_15139();
    event_func_5120();
    event_func_6014();
    event_func_3006();
    event_func_237();
    event_func_238();
    event_func_239();
    event_func_240();
}
void Frames::on_frame_67_init()
{
    index = 66;
    width = 16800;
    height = 2400;
    virtual_width = 16800;
    virtual_height = 2400;
    background_color = Color(0, 0, 0);
    timer_base = 0;
    reset_image_cache();
    load_frame_67_images();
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
    static ObjectList* qualifier_30_instances[] = {&bossmorpherorb2_3472_instances, &bossmorpherorb1_3473_instances, &bossmorpherpelvis_3475_instances, &bossmorpherwheel4_3476_instances, &bossmorpherwheel3_3477_instances, &bossmorpherwheel2_3478_instances, &bossmorpherwheel1_3479_instances, &bossmorphertube1_3480_instances, &bossmorphertube2_3481_instances, &bossmorphergrill2_3482_instances, &bossmorphergrill1_3483_instances, &bossmorphernode2_3484_instances, &bossmorphernode1_3485_instances, &bossmorpherbody_3486_instances, NULL};
    qualifier_30.set(14, &qualifier_30_instances[0]);
    static ObjectList* qualifier_8_instances[] = {&laddertop_374_instances, &mastergroupsa_401_instances, &playeractionvaluesa_404_instances, &playeractionvaluesb_405_instances, &yellowspringupleft_449_instances, &yellowspringupright_450_instances, &yellowspringup_451_instances, &redspringupright_455_instances, &redspringupleft_456_instances, &gimmickdownhillplatform_3443_instances, NULL};
    qualifier_8.set(10, &qualifier_8_instances[0]);
    static ObjectList* qualifier_9_instances[] = {&monitorcrystals_341_instances, &monitorwoodshield_342_instances, &monitorearthshield_343_instances, &monitorwatershield_344_instances, &monitorfireshield_345_instances, &monitormetalshield_346_instances, &laddertop_374_instances, &mastergroupsa_401_instances, &playeractionvaluesa_404_instances, &playeractionvaluesb_405_instances, &monitorrings_424_instances, &monitorinvincibility_425_instances, &monitorcrate_426_instances, &monitor1up_427_instances, &yellowspringupleft_449_instances, &yellowspringupright_450_instances, &yellowspringup_451_instances, &yellowspringright_452_instances, &yellowspringleft_453_instances, &yellowspringdown_454_instances, &redspringupright_455_instances, &redspringupleft_456_instances, &redspringup_457_instances, &redspringright_458_instances, &redspringleft_459_instances, &redspringdown_460_instances, &monitorkeystone_581_instances, &monitorbomb_582_instances, &hazardspikesleft_579_instances, &hazardspikesdown_578_instances, &hazardspikesright_580_instances, &hazardspikesup_577_instances, &gimmickdownhillplatform_3443_instances, NULL};
    qualifier_9.set(33, &qualifier_9_instances[0]);
    static ObjectList* qualifier_20_instances[] = {&enemyhopper_1184_instances, &enemyfirespitter_1401_instances, &enemysuperturretus_1843_instances, &enemyhoppermkii_2214_instances, &enemydrone_2237_instances, &enemyelitemask_2527_instances, &enemytankbot_2843_instances, &enemypounder_3435_instances, &bossmorpherhead_3487_instances, NULL};
    qualifier_20.set(9, &qualifier_20_instances[0]);
    static ObjectList* qualifier_0_instances[] = {&levelparallaxpiece2_486_instances, &levelparallaxpiece1_485_instances, &levelparallaxpiece0_484_instances, &levelparallaxpiece10_783_instances, &levelparallaxpiece7_782_instances, &levelparallaxpiece11_984_instances, &levelparallaxtunnel2_3452_instances, &levelparallaxtunnel1_3453_instances, NULL};
    qualifier_0.set(8, &qualifier_0_instances[0]);
    static ObjectList* qualifier_6_instances[] = {&sparkle5_262_instances, &sparkle1_317_instances, &sparkle2_351_instances, &sparkle3_352_instances, &sparkle4_353_instances, NULL};
    qualifier_6.set(5, &qualifier_6_instances[0]);
    static ObjectList* qualifier_7_instances[] = {&monitorcrystals_341_instances, &monitorwoodshield_342_instances, &monitorearthshield_343_instances, &monitorwatershield_344_instances, &monitorfireshield_345_instances, &monitormetalshield_346_instances, &mastergroupsa_401_instances, &playeractionvaluesa_404_instances, &playeractionvaluesb_405_instances, &monitorrings_424_instances, &monitorinvincibility_425_instances, &monitorcrate_426_instances, &monitor1up_427_instances, &yellowspringright_452_instances, &yellowspringleft_453_instances, &yellowspringdown_454_instances, &redspringup_457_instances, &redspringright_458_instances, &redspringleft_459_instances, &redspringdown_460_instances, &monitorkeystone_581_instances, &monitorbomb_582_instances, &hazardspikesleft_579_instances, &hazardspikesdown_578_instances, &hazardspikesright_580_instances, &hazardspikesup_577_instances, &objecttransporter_3360_instances, &scrollingfloor2_3456_instances, &airlock1_3469_instances, &airlock4_3470_instances, &pressuredoor3_3489_instances, NULL};
    qualifier_7.set(31, &qualifier_7_instances[0]);
    static ObjectList* qualifier_4_instances[] = {&objectcrystal_296_instances, &objectpetal_319_instances, &objectextralife_321_instances, &effectsexplosion01_326_instances, &objectkeystone_328_instances, &effectsexplosion06_329_instances, &effectsdebris_336_instances, &effectsspadeimage_338_instances, &monitorcrystals_341_instances, &monitorwoodshield_342_instances, &monitorearthshield_343_instances, &monitorwatershield_344_instances, &monitorfireshield_345_instances, &monitormetalshield_346_instances, &objectcodec_371_instances, &effectshade_373_instances, &playerskinmillatail_398_instances, &playerskincarolbike_399_instances, &monitorrings_424_instances, &monitorinvincibility_425_instances, &monitorcrate_426_instances, &monitor1up_427_instances, &playerskinsashhair_434_instances, &playerskinsash_435_instances, &playerskinspade_436_instances, &playerskincaroltail_461_instances, &playerskincarol_462_instances, &playerskinmilla_463_instances, &playerskintorquearm_466_instances, &playerskintorque_467_instances, &guiicon_471_instances, &objectfuel_547_instances, &monitorkeystone_581_instances, &monitorbomb_582_instances, &enemysuperturretus_1843_instances, NULL};
    qualifier_4.set(35, &qualifier_4_instances[0]);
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
    static ObjectList* qualifier_10_instances[] = {&mastergroupsa_401_instances, &playeractionvaluesa_404_instances, &playeractionvaluesb_405_instances, NULL};
    qualifier_10.set(3, &qualifier_10_instances[0]);
    static ObjectList* qualifier_11_instances[] = {&mastergroupsa_401_instances, &playeractionvaluesa_404_instances, &playeractionvaluesb_405_instances, NULL};
    qualifier_11.set(3, &qualifier_11_instances[0]);
    static ObjectList* qualifier_12_instances[] = {&mastergroupsa_401_instances, &redspringupright_455_instances, NULL};
    qualifier_12.set(2, &qualifier_12_instances[0]);
    static ObjectList* qualifier_13_instances[] = {&mastergroupsa_401_instances, &gimmickdownhillplatform_3443_instances, NULL};
    qualifier_13.set(2, &qualifier_13_instances[0]);
    add_background_object(create_levelparallaxpiece2_3386(0, 0), 0);
    add_background_object(create_levelparallaxpiece1_3387(0, 72), 0);
    add_background_object(create_levelparallaxpiece0_3388(0, 96), 0);
    add_background_object(create_levelparallaxpiece7_3395(0, 360), 0);
    add_background_object(create_levelparallaxpiece10_3389(0, 0), 0);
    add_background_object(create_levelparallaxpiece11_3396(0, 416), 0);
    add_background_object(create_levelparallaxtunnel2_3452(0, 1904), 0);
    add_background_object(create_levelparallaxtunnel1_3453(0, 1904), 0);
    add_background_object(create_fdhangarfloor6_3416(9408, 1376), 0);
    add_background_object(create_fdhangarsilo_3397(1088, 640), 1);
    add_background_object(create_fdhangarsilo_3397(1088, 768), 1);
    add_background_object(create_fdhangarsilo_3397(1088, 896), 1);
    add_background_object(create_fdhangarsilo_3397(1088, 512), 1);
    add_background_object(create_fdhangarsilo_3397(1088, 1024), 1);
    add_background_object(create_fdhangarsilo_3397(1088, 1152), 1);
    add_background_object(create_fdhangarsilo_3397(1088, 1280), 1);
    add_background_object(create_fdhangarsilo_3397(680, 768), 1);
    add_background_object(create_fdhangarsilo_3397(680, 896), 1);
    add_background_object(create_fdhangarsilo_3397(680, 1024), 1);
    add_background_object(create_fdhangarsilo_3397(680, 1152), 1);
    add_background_object(create_fdhangarsilo_3397(680, 1280), 1);
    add_background_object(create_fdhangarsilo_3397(680, 640), 1);
    add_background_object(create_fdhangarsilo_3397(1536, 640), 1);
    add_background_object(create_fdhangarsilo_3397(1536, 768), 1);
    add_background_object(create_fdhangarsilo_3397(1536, 896), 1);
    add_background_object(create_fdhangarsilo_3397(1536, 512), 1);
    add_background_object(create_fdhangarsilo_3397(1536, 1024), 1);
    add_background_object(create_fdhangarsilo_3397(1536, 1152), 1);
    add_background_object(create_fdhangarsilo_3397(1536, 1280), 1);
    add_background_object(create_fdhangarsilo_3397(680, 512), 1);
    add_background_object(create_fdhangarsilo_3397(1088, 384), 1);
    add_background_object(create_fdhangarsilo_3397(1088, 256), 1);
    add_background_object(create_fdhangarsilo_3397(680, 384), 1);
    add_background_object(create_fdhangarsilo_3397(680, 256), 1);
    add_background_object(create_fdhangarsilo_3397(1088, 128), 1);
    add_background_object(create_fdhangarsilo_3397(1088, 0), 1);
    add_background_object(create_fdhangarsilo_3397(680, 128), 1);
    add_background_object(create_fdhangarsilo_3397(680, 0), 1);
    add_background_object(create_fdhangarsilo_3397(1536, 384), 1);
    add_background_object(create_fdhangarsilo_3397(1536, 256), 1);
    add_background_object(create_fdhangarsilo_3397(1536, 128), 1);
    add_background_object(create_fdhangarsilo_3397(1536, 0), 1);
    add_background_object(create_fdhangarsilo_3397(1976, 640), 1);
    add_background_object(create_fdhangarsilo_3397(1976, 768), 1);
    add_background_object(create_fdhangarsilo_3397(1976, 896), 1);
    add_background_object(create_fdhangarsilo_3397(1976, 512), 1);
    add_background_object(create_fdhangarsilo_3397(1976, 1024), 1);
    add_background_object(create_fdhangarsilo_3397(1976, 1152), 1);
    add_background_object(create_fdhangarsilo_3397(1976, 1280), 1);
    add_background_object(create_fdhangarsilo_3397(1976, 384), 1);
    add_background_object(create_fdhangarsilo_3397(1976, 256), 1);
    add_background_object(create_fdhangarsilo_3397(1976, 128), 1);
    add_background_object(create_fdhangarsilo_3397(1976, 0), 1);
    add_background_object(create_fdhangarsilo_3397(2376, 640), 1);
    add_background_object(create_fdhangarsilo_3397(2376, 768), 1);
    add_background_object(create_fdhangarsilo_3397(2376, 896), 1);
    add_background_object(create_fdhangarsilo_3397(2376, 512), 1);
    add_background_object(create_fdhangarsilo_3397(2376, 1024), 1);
    add_background_object(create_fdhangarsilo_3397(2376, 1152), 1);
    add_background_object(create_fdhangarsilo_3397(2376, 1280), 1);
    add_background_object(create_fdhangarsilo_3397(2376, 384), 1);
    add_background_object(create_fdhangarsilo_3397(2376, 256), 1);
    add_background_object(create_fdhangarsilo_3397(2376, 128), 1);
    add_background_object(create_fdhangarsilo_3397(2376, 0), 1);
    add_background_object(create_fdhangarsilo_3397(2768, 640), 1);
    add_background_object(create_fdhangarsilo_3397(2768, 768), 1);
    add_background_object(create_fdhangarsilo_3397(2768, 896), 1);
    add_background_object(create_fdhangarsilo_3397(2768, 512), 1);
    add_background_object(create_fdhangarsilo_3397(2768, 1024), 1);
    add_background_object(create_fdhangarsilo_3397(2768, 1152), 1);
    add_background_object(create_fdhangarsilo_3397(2768, 1280), 1);
    add_background_object(create_fdhangarsilo_3397(2768, 384), 1);
    add_background_object(create_fdhangarsilo_3397(2768, 256), 1);
    add_background_object(create_fdhangarsilo_3397(2768, 128), 1);
    add_background_object(create_fdhangarsilo_3397(2768, 0), 1);
    add_background_object(create_fdhangarsilo_3397(3168, 640), 1);
    add_background_object(create_fdhangarsilo_3397(3168, 768), 1);
    add_background_object(create_fdhangarsilo_3397(3168, 896), 1);
    add_background_object(create_fdhangarsilo_3397(3168, 512), 1);
    add_background_object(create_fdhangarsilo_3397(3168, 1024), 1);
    add_background_object(create_fdhangarsilo_3397(3168, 1152), 1);
    add_background_object(create_fdhangarsilo_3397(3168, 1280), 1);
    add_background_object(create_fdhangarsilo_3397(3168, 384), 1);
    add_background_object(create_fdhangarsilo_3397(3168, 256), 1);
    add_background_object(create_fdhangarsilo_3397(3168, 128), 1);
    add_background_object(create_fdhangarsilo_3397(3168, 0), 1);
    add_background_object(create_quickbackdrop2_3459(8608, 1152), 2);
    add_background_object(create_quickbackdrop2_3459(8608, 1408), 2);
    add_background_object(create_quickbackdrop_3460(7520, 0), 2);
    add_background_object(create_quickbackdrop_3460(7904, 0), 2);
    add_background_object(create_quickbackdrop_3460(5536, 0), 2);
    add_background_object(create_fdhalfpipe1_3400(7320, 1544), 2);
    add_background_object(create_fdhalfpipe2_3401(7616, 1544), 2);
    add_background_object(create_fdhalfpipe2_3401(7744, 1544), 2);
    add_background_object(create_fdhalfpipe2_3401(7872, 1544), 2);
    add_background_object(create_fdhalfpipe3_3402(8000, 1544), 2);
    add_background_object(create_fdhalfpipe1_3400(5272, 648), 2);
    add_background_object(create_fdhalfpipe2_3401(5568, 648), 2);
    add_background_object(create_fdhalfpipe3_3402(5696, 648), 2);
    add_background_object(create_fdback1_3399(2496, 1280), 2);
    add_background_object(create_fdback1_3399(2496, 1344), 2);
    add_background_object(create_fdback2_3398(2464, 1280), 2);
    add_background_object(create_fdback2_3398(2560, 1280), 2);
    add_background_object(create_fdback2_3398(2016, 1280), 2);
    add_background_object(create_fdback2_3398(1792, 1280), 2);
    add_background_object(create_fdback1_3399(1824, 1280), 2);
    add_background_object(create_fdback1_3399(1888, 1280), 2);
    add_background_object(create_fdback1_3399(1952, 1280), 2);
    add_background_object(create_fdback1_3399(1824, 1344), 2);
    add_background_object(create_fdback1_3399(1888, 1344), 2);
    add_background_object(create_fdback1_3399(1952, 1344), 2);
    add_background_object(create_fdback2_3398(1408, 1280), 2);
    add_background_object(create_fdback1_3399(1440, 1280), 2);
    add_background_object(create_fdback1_3399(1440, 1344), 2);
    add_background_object(create_fdback2_3398(1504, 1280), 2);
    add_background_object(create_fdback2_3398(1792, 768), 2);
    add_background_object(create_fdback1_3399(1824, 768), 2);
    add_background_object(create_fdback1_3399(1824, 832), 2);
    add_background_object(create_fdback2_3398(1792, 640), 2);
    add_background_object(create_fdback1_3399(1824, 704), 2);
    add_background_object(create_fdback2_3398(1408, 768), 2);
    add_background_object(create_fdback1_3399(1440, 768), 2);
    add_background_object(create_fdback1_3399(1440, 832), 2);
    add_background_object(create_fdback2_3398(1408, 640), 2);
    add_background_object(create_fdback1_3399(1440, 704), 2);
    add_background_object(create_fdback2_3398(1504, 768), 2);
    add_background_object(create_fdback2_3398(1504, 640), 2);
    add_background_object(create_fdback2_3398(1024, 768), 2);
    add_background_object(create_fdback1_3399(1056, 768), 2);
    add_background_object(create_fdback1_3399(1056, 832), 2);
    add_background_object(create_fdback2_3398(1024, 640), 2);
    add_background_object(create_fdback1_3399(1056, 704), 2);
    add_background_object(create_fdback2_3398(1120, 768), 2);
    add_background_object(create_fdback2_3398(1120, 640), 2);
    add_background_object(create_fdback2_3398(2048, 1024), 2);
    add_background_object(create_fdback1_3399(1984, 1088), 2);
    add_background_object(create_quickbackdrop_3460(2208, 0), 2);
    add_background_object(create_quickbackdrop_3460(2848, 0), 2);
    add_background_object(create_quickbackdrop_3460(1568, 0), 2);
    add_background_object(create_quickbackdrop_3460(1184, 0), 2);
    add_background_object(create_fdback2_3398(2400, 1632), 2);
    add_background_object(create_fdback1_3399(2432, 1632), 2);
    add_background_object(create_fdback1_3399(2432, 1696), 2);
    add_background_object(create_fdback1_3399(2496, 1632), 2);
    add_background_object(create_fdback1_3399(2496, 1696), 2);
    add_background_object(create_fdback1_3399(3744, 1472), 2);
    add_background_object(create_fdback1_3399(3680, 1472), 2);
    add_background_object(create_fdback1_3399(3776, 1408), 2);
    add_background_object(create_fdback1_3399(3712, 1408), 2);
    add_background_object(create_fdback1_3399(3744, 1344), 2);
    add_background_object(create_fdback1_3399(3680, 1344), 2);
    add_background_object(create_fdback1_3399(3776, 1280), 2);
    add_background_object(create_fdback1_3399(3712, 1280), 2);
    add_background_object(create_fdback1_3399(3744, 1216), 2);
    add_background_object(create_fdback1_3399(3680, 1216), 2);
    add_background_object(create_fdback1_3399(3776, 1152), 2);
    add_background_object(create_fdback1_3399(3712, 1152), 2);
    add_background_object(create_fdback1_3399(3744, 1088), 2);
    add_background_object(create_fdback1_3399(3680, 1088), 2);
    add_background_object(create_fdback1_3399(3776, 1024), 2);
    add_background_object(create_fdback1_3399(3712, 1024), 2);
    add_background_object(create_fdback1_3399(3744, 960), 2);
    add_background_object(create_fdback1_3399(3680, 960), 2);
    add_background_object(create_fdback1_3399(3776, 896), 2);
    add_background_object(create_fdback1_3399(3712, 896), 2);
    add_background_object(create_fdback1_3399(3744, 832), 2);
    add_background_object(create_fdback1_3399(3680, 832), 2);
    add_background_object(create_fdback1_3399(3776, 768), 2);
    add_background_object(create_fdback1_3399(3712, 768), 2);
    add_background_object(create_fdback2_3398(3680, 1280), 2);
    add_background_object(create_fdback2_3398(3808, 896), 2);
    add_background_object(create_fdback2_3398(3808, 1408), 2);
    add_background_object(create_fdback2_3398(3808, 1280), 2);
    add_background_object(create_fdback2_3398(3808, 1152), 2);
    add_background_object(create_fdback2_3398(3680, 1408), 2);
    add_background_object(create_fdback2_3398(3808, 1024), 2);
    add_background_object(create_fdback1_3399(3712, 704), 2);
    add_background_object(create_fdback1_3399(3776, 704), 2);
    add_background_object(create_fdback2_3398(3808, 704), 2);
    add_background_object(create_quickbackdrop_3460(4256, 0), 2);
    add_background_object(create_fdback2_3398(4448, 1088), 2);
    add_background_object(create_fdback2_3398(4448, 960), 2);
    add_background_object(create_fdback1_3399(4480, 1152), 2);
    add_background_object(create_fdback1_3399(4544, 1152), 2);
    add_background_object(create_fdback1_3399(4480, 1088), 2);
    add_background_object(create_fdback1_3399(4544, 1088), 2);
    add_background_object(create_fdback1_3399(4480, 1024), 2);
    add_background_object(create_fdback1_3399(4544, 1024), 2);
    add_background_object(create_fdback2_3398(4768, 1088), 2);
    add_background_object(create_fdback2_3398(4768, 960), 2);
    add_background_object(create_fdback1_3399(4704, 1024), 2);
    add_background_object(create_fdback1_3399(4704, 1088), 2);
    add_background_object(create_fdback1_3399(4704, 1152), 2);
    add_background_object(create_fdback2_3398(768, 1280), 2);
    add_background_object(create_fdback2_3398(1120, 1280), 2);
    add_background_object(create_fdback1_3399(800, 1280), 2);
    add_background_object(create_fdback1_3399(800, 1344), 2);
    add_background_object(create_fdback1_3399(864, 1280), 2);
    add_background_object(create_fdback1_3399(864, 1344), 2);
    add_background_object(create_fdback1_3399(928, 1280), 2);
    add_background_object(create_fdback1_3399(928, 1344), 2);
    add_background_object(create_fdback1_3399(992, 1280), 2);
    add_background_object(create_fdback1_3399(992, 1344), 2);
    add_background_object(create_fdback1_3399(1056, 1280), 2);
    add_background_object(create_fdback1_3399(1056, 1344), 2);
    add_background_object(create_fdback2_3398(4448, 1216), 2);
    add_background_object(create_fdback1_3399(4480, 1216), 2);
    add_background_object(create_fdback1_3399(4544, 1216), 2);
    add_background_object(create_fdback1_3399(4480, 1280), 2);
    add_background_object(create_fdback1_3399(4544, 1280), 2);
    add_background_object(create_fdback1_3399(1440, 1216), 2);
    add_background_object(create_fdback2_3398(1408, 1152), 2);
    add_background_object(create_fdback2_3398(1504, 1152), 2);
    add_background_object(create_fdback1_3399(3744, 448), 2);
    add_background_object(create_fdback1_3399(3680, 448), 2);
    add_background_object(create_fdback1_3399(3744, 384), 2);
    add_background_object(create_fdback1_3399(3680, 384), 2);
    add_background_object(create_fdback2_3398(3808, 384), 2);
    add_background_object(create_fdback2_3398(3648, 384), 2);
    add_background_object(create_fdback1_3399(2080, 928), 2);
    add_background_object(create_fdback1_3399(2080, 864), 2);
    add_background_object(create_fdback2_3398(2144, 864), 2);
    add_background_object(create_fdback2_3398(4672, 1088), 2);
    add_background_object(create_fdback2_3398(4672, 960), 2);
    add_background_object(create_fdback2_3398(4608, 1088), 2);
    add_background_object(create_fdback2_3398(4608, 960), 2);
    add_background_object(create_fdback2_3398(4928, 1088), 2);
    add_background_object(create_fdback2_3398(4928, 960), 2);
    add_background_object(create_fdback1_3399(4864, 1024), 2);
    add_background_object(create_fdback1_3399(4864, 1088), 2);
    add_background_object(create_fdback1_3399(4864, 1152), 2);
    add_background_object(create_fdback2_3398(4832, 1088), 2);
    add_background_object(create_fdback2_3398(4832, 960), 2);
    add_background_object(create_fdback2_3398(5504, 896), 2);
    add_background_object(create_fdback1_3399(5440, 896), 2);
    add_background_object(create_fdback1_3399(5440, 960), 2);
    add_background_object(create_fdback2_3398(5504, 1024), 2);
    add_background_object(create_fdback1_3399(5440, 1024), 2);
    add_background_object(create_fdback1_3399(5440, 1088), 2);
    add_background_object(create_fdback2_3398(5504, 1152), 2);
    add_background_object(create_fdback1_3399(5440, 1152), 2);
    add_background_object(create_fdback1_3399(5440, 1216), 2);
    add_background_object(create_fdback2_3398(5504, 1280), 2);
    add_background_object(create_fdback1_3399(5440, 1280), 2);
    add_background_object(create_fdback1_3399(5376, 896), 2);
    add_background_object(create_fdback1_3399(5376, 960), 2);
    add_background_object(create_fdback1_3399(5376, 1024), 2);
    add_background_object(create_fdback1_3399(5376, 1088), 2);
    add_background_object(create_fdback1_3399(5376, 1152), 2);
    add_background_object(create_fdback1_3399(5376, 1216), 2);
    add_background_object(create_fdback1_3399(5376, 1280), 2);
    add_background_object(create_fdback2_3398(5344, 896), 2);
    add_background_object(create_fdback2_3398(5344, 1024), 2);
    add_background_object(create_fdback2_3398(5344, 1152), 2);
    add_background_object(create_fdback2_3398(5344, 1280), 2);
    add_background_object(create_fdback2_3398(5120, 1152), 2);
    add_background_object(create_fdback2_3398(5120, 1024), 2);
    add_background_object(create_fdback1_3399(5056, 1152), 2);
    add_background_object(create_fdback1_3399(5056, 1216), 2);
    add_background_object(create_fdback2_3398(5024, 1152), 2);
    add_background_object(create_fdback2_3398(5024, 1024), 2);
    add_background_object(create_fdback2_3398(5120, 1280), 2);
    add_background_object(create_fdback2_3398(5024, 1280), 2);
    add_background_object(create_fdback1_3399(5056, 1280), 2);
    add_background_object(create_fdback1_3399(5056, 1088), 2);
    add_background_object(create_fdback1_3399(5056, 1024), 2);
    add_background_object(create_quickbackdrop_3460(6048, 0), 2);
    add_background_object(create_quickbackdrop_3460(6432, 0), 2);
    add_background_object(create_fdback2_3398(6240, 672), 2);
    add_background_object(create_fdback2_3398(6240, 800), 2);
    add_background_object(create_fdback2_3398(6400, 672), 2);
    add_background_object(create_fdback2_3398(6400, 800), 2);
    add_background_object(create_fdback1_3399(6272, 736), 2);
    add_background_object(create_fdback1_3399(6336, 736), 2);
    add_background_object(create_fdback1_3399(6272, 800), 2);
    add_background_object(create_fdback1_3399(6336, 800), 2);
    add_background_object(create_fdback1_3399(6272, 864), 2);
    add_background_object(create_fdback1_3399(6336, 864), 2);
    add_background_object(create_fdback2_3398(5728, 1856), 2);
    add_background_object(create_fdback2_3398(5728, 1984), 2);
    add_background_object(create_fdback2_3398(5728, 1728), 2);
    add_background_object(create_fdback1_3399(5760, 2048), 2);
    add_background_object(create_fdback1_3399(5760, 1984), 2);
    add_background_object(create_fdback1_3399(5760, 1920), 2);
    add_background_object(create_fdback1_3399(5760, 1856), 2);
    add_background_object(create_fdback1_3399(5760, 1792), 2);
    add_background_object(create_fdback2_3398(5824, 1984), 2);
    add_background_object(create_fdback2_3398(5824, 1856), 2);
    add_background_object(create_fdback2_3398(5824, 1728), 2);
    add_background_object(create_fdback2_3398(2400, 1760), 2);
    add_background_object(create_fdback1_3399(2432, 1760), 2);
    add_background_object(create_fdback1_3399(2432, 1824), 2);
    add_background_object(create_fdback1_3399(2496, 1760), 2);
    add_background_object(create_fdback1_3399(2496, 1824), 2);
    add_background_object(create_fdhalfpipe1_3400(7320, 1136), 2);
    add_background_object(create_fdhalfpipe2_3401(7616, 1136), 2);
    add_background_object(create_fdhalfpipe2_3401(7744, 1136), 2);
    add_background_object(create_fdhalfpipe2_3401(7872, 1136), 2);
    add_background_object(create_fdhalfpipe3_3402(8000, 1136), 2);
    add_background_object(create_fdback2_3398(8576, 1216), 2);
    add_background_object(create_fdback2_3398(8576, 1088), 2);
    add_background_object(create_fdback2_3398(8576, 1472), 2);
    add_background_object(create_fdback2_3398(8576, 1344), 2);
    add_background_object(create_fdback2_3398(8800, 1216), 2);
    add_background_object(create_fdback2_3398(8800, 1088), 2);
    add_background_object(create_fdback2_3398(8800, 1472), 2);
    add_background_object(create_fdback2_3398(8800, 1344), 2);
    add_background_object(create_fdback2_3398(8896, 1216), 2);
    add_background_object(create_fdback2_3398(8896, 1088), 2);
    add_background_object(create_fdback2_3398(8896, 1472), 2);
    add_background_object(create_fdback2_3398(8896, 1344), 2);
    add_background_object(create_fdback2_3398(9376, 1216), 2);
    add_background_object(create_fdback2_3398(9376, 1088), 2);
    add_background_object(create_fdback2_3398(9472, 1216), 2);
    add_background_object(create_fdback2_3398(9472, 1088), 2);
    add_background_object(create_fdback2_3398(9952, 1216), 2);
    add_background_object(create_fdback2_3398(9952, 1088), 2);
    add_background_object(create_fdback2_3398(9952, 1472), 2);
    add_background_object(create_fdback2_3398(9952, 1344), 2);
    add_background_object(create_fdback2_3398(10048, 1216), 2);
    add_background_object(create_fdback2_3398(10048, 1088), 2);
    add_background_object(create_fdback2_3398(10048, 1472), 2);
    add_background_object(create_fdback2_3398(10048, 1344), 2);
    add_background_object(create_fdback2_3398(10528, 1216), 2);
    add_background_object(create_fdback2_3398(10528, 1088), 2);
    add_background_object(create_fdback2_3398(10528, 1472), 2);
    add_background_object(create_fdback2_3398(10528, 1344), 2);
    add_background_object(create_fdback1_3399(9824, 1664), 2);
    add_background_object(create_fdback1_3399(9760, 1664), 2);
    add_background_object(create_fdback1_3399(9696, 1664), 2);
    add_background_object(create_fdback1_3399(9632, 1664), 2);
    add_background_object(create_fdback1_3399(9568, 1664), 2);
    add_background_object(create_fdback1_3399(9504, 1664), 2);
    add_background_object(create_fdback1_3399(9440, 1664), 2);
    add_background_object(create_fdback1_3399(9376, 1664), 2);
    add_background_object(create_fdback1_3399(9312, 1664), 2);
    add_background_object(create_fdback1_3399(9248, 1664), 2);
    add_background_object(create_fdback1_3399(9184, 1664), 2);
    add_background_object(create_fdback2_3398(12320, 1984), 2);
    add_background_object(create_fdback2_3398(12320, 1856), 2);
    add_background_object(create_fdback2_3398(12800, 1984), 2);
    add_background_object(create_fdback2_3398(12800, 1856), 2);
    add_background_object(create_fdback1_3399(12352, 2048), 2);
    add_background_object(create_fdback1_3399(12416, 2048), 2);
    add_background_object(create_fdback1_3399(12352, 1984), 2);
    add_background_object(create_fdback1_3399(12416, 1984), 2);
    add_background_object(create_fdback1_3399(12352, 1920), 2);
    add_background_object(create_fdback1_3399(12416, 1920), 2);
    add_background_object(create_fdback1_3399(12480, 1984), 2);
    add_background_object(create_fdback1_3399(12544, 1984), 2);
    add_background_object(create_fdback1_3399(12480, 1920), 2);
    add_background_object(create_fdback1_3399(12544, 1920), 2);
    add_background_object(create_fdback1_3399(12608, 1984), 2);
    add_background_object(create_fdback1_3399(12672, 1984), 2);
    add_background_object(create_fdback1_3399(12608, 1920), 2);
    add_background_object(create_fdback1_3399(12672, 1920), 2);
    add_background_object(create_fdback1_3399(12736, 1984), 2);
    add_background_object(create_fdback1_3399(12736, 1920), 2);
    add_background_object(create_fdback1_3399(12672, 2048), 2);
    add_background_object(create_fdback1_3399(12736, 2048), 2);
    add_background_object(create_fdback1_3399(0, 640), 2);
    add_background_object(create_fdback1_3399(0, 576), 2);
    add_background_object(create_fdback1_3399(0, 512), 2);
    add_background_object(create_fdback2_3398(64, 576), 2);
    add_background_object(create_fdback2_3398(64, 448), 2);
    add_object(create_enemylimiter_367(-491, 114), 2);
    add_object(create_sign_368(17056, 61), 2);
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
    add_object(create_objectjumppad_549(-104, 576), 2);
    add_object(create_objectfuel_547(-148, 524), 2);
    add_object(create_objectsiren_3353(111, 527), 2);
    add_object(create_objectsiren_3353(207, 527), 2);
    add_object(create_hazardzapbeam_3404(4737, 1112), 2);
    add_object(create_hazardzapbeam_3404(4897, 1112), 2);
    add_object(create_hazardzapbeam_3404(6337, 1208), 2);
    add_object(create_effectspeedback_3461(0, 1904), 2);
    add_object(create_objectsiren_3353(1167, 719), 2);
    add_object(create_objectsiren_3353(1391, 719), 2);
    add_object(create_objectsiren_3353(1551, 719), 2);
    add_object(create_objectsiren_3353(1775, 719), 2);
    add_object(create_objectsiren_3353(1471, 1263), 2);
    add_object(create_objectsiren_3353(2159, 1071), 2);
    add_object(create_objectsiren_3353(4495, 495), 2);
    add_object(create_objectsiren_3353(4623, 495), 2);
    add_object(create_objectsiren_3353(5743, 559), 2);
    add_object(create_objectsiren_3353(5519, 559), 2);
    add_object(create_objectsiren_3353(6031, 559), 2);
    add_object(create_objectsiren_3353(5743, 911), 2);
    add_object(create_objectsiren_3353(5519, 911), 2);
    add_object(create_objectsiren_3353(6031, 911), 2);
    add_object(create_pressuredoor1_3462(6270, 736), 2);
    add_object(create_pressuredoor2_3463(6270, 736), 2);
    add_object(create_pressuredoor1_3462(6398, 736), 2);
    add_object(create_pressuredoor2_3463(6398, 736), 2);
    add_object(create_pressuredoor1_3462(12830, 1936), 2);
    add_object(create_pressuredoor2_3463(12830, 1936), 2);
    add_object(create_pressuredoor2_3463(12318, 1936), 2);
    add_object(create_pressuredoor1_3462(12318, 1936), 2);
    add_object(create_pressuredoor1_3462(30, 512), 2);
    add_object(create_pressuredoor2_3463(30, 512), 2);
    add_object(create_objectsiren_3353(4751, 495), 2);
    add_object(create_hazardzapbeam_3404(6753, 1176), 2);
    add_object(create_objectsiren_3353(9087, 1167), 2);
    add_object(create_objectsiren_3353(9215, 1167), 2);
    add_object(create_objectsiren_3353(9087, 1423), 2);
    add_object(create_objectsiren_3353(9215, 1423), 2);
    add_object(create_objectsiren_3353(9343, 1423), 2);
    add_object(create_objectsiren_3353(9535, 1423), 2);
    add_object(create_objectsiren_3353(9663, 1423), 2);
    add_object(create_objectsiren_3353(9791, 1423), 2);
    add_object(create_objectsiren_3353(9663, 1167), 2);
    add_object(create_objectsiren_3353(9791, 1167), 2);
    add_object(create_savedata_28(-104, 16), 2);
    add_object(create_windowcontrol_27(-432, 200), 2);
    add_background_object(create_fdhangarfloor8_3410(4832, 448), 3);
    add_background_object(create_tblongrailing3_2712(1408, 1216), 3);
    add_background_object(create_tblongrailing2_2711(1528, 1216), 3);
    add_background_object(create_fdhangarwall1_3408(10752, 992), 3);
    add_background_object(create_fdhangarwall1_3408(10752, 864), 3);
    add_background_object(create_fdhangarwall1_3408(10752, 736), 3);
    add_background_object(create_fdhangarwall3_3405(10560, 1632), 3);
    add_background_object(create_fdhangarwall3_3405(10560, 1760), 3);
    add_background_object(create_fdhangarwall3_3405(10560, 1888), 3);
    add_background_object(create_fdhangarfloor1_3412(8896, 1600), 3);
    add_background_object(create_fdhangarwall1_3408(8896, 1632), 3);
    add_background_object(create_fdhangarwall1_3408(8896, 1760), 3);
    add_background_object(create_fdhangarwall1_3408(8896, 1888), 3);
    add_background_object(create_fdhangarwall1_3408(9024, 1632), 3);
    add_background_object(create_fdhangarwall1_3408(9024, 1760), 3);
    add_background_object(create_fdhangarwall1_3408(9024, 1888), 3);
    add_background_object(create_fdhangarwall1_3408(9152, 1760), 3);
    add_background_object(create_fdhangarwall1_3408(9152, 1888), 3);
    add_background_object(create_fdhangarwall3_3405(8768, 1760), 3);
    add_background_object(create_fdhangarwall3_3405(8768, 1888), 3);
    add_background_object(create_fdhangarwall2_3409(2560, 1568), 3);
    add_background_object(create_fdhangarwall2_3409(2648, 816), 3);
    add_background_object(create_tblongrailing2_2711(6008, 864), 3);
    add_background_object(create_fdhangarfloor11_3420(3936, 512), 3);
    add_background_object(create_fdhangarfloor1_3412(768, 1408), 3);
    add_background_object(create_fdhangarwall2_3409(2528, 816), 3);
    add_background_object(create_tblongrailing2_2711(3816, 992), 3);
    add_background_object(create_fdhangarwall1_3408(0, 352), 3);
    add_background_object(create_fdhangarfloor1_3412(128, 704), 3);
    add_background_object(create_fdhangarfloor2_3413(256, 704), 3);
    add_background_object(create_fdhangarfloor5_3414(-160, 1760), 3);
    add_background_object(create_fdhangarfloor7_3415(-352, 1760), 3);
    add_background_object(create_fdhangarfloor6_3416(-304, 1760), 3);
    add_background_object(create_fdhangarfloor1_3412(0, 704), 3);
    add_background_object(create_fdhangarfloor4_3406(-160, 1616), 3);
    add_background_object(create_fdhangarfloor8_3410(-352, 1616), 3);
    add_background_object(create_fdhangarfloor6_3416(-240, 1760), 3);
    add_background_object(create_fdhangarfloor1_3412(-304, 1568), 3);
    add_background_object(create_fdhangarfloor2_3413(-160, 1568), 3);
    add_background_object(create_fdhangarfloor3_3417(-352, 1568), 3);
    add_background_object(create_fdhangarwall1_3408(0, 736), 3);
    add_background_object(create_fdhangarfloor9_3418(-160, 1808), 3);
    add_background_object(create_fdhangarfloor10_3419(-352, 1808), 3);
    add_background_object(create_fdhangarwall1_3408(128, 736), 3);
    add_background_object(create_fdhangarwall1_3408(128, 864), 3);
    add_background_object(create_fdhangarwall1_3408(0, 864), 3);
    add_background_object(create_fdhangarfloor1_3412(128, 448), 3);
    add_background_object(create_fdhangarfloor2_3413(256, 448), 3);
    add_background_object(create_fdhangarfloor1_3412(0, 448), 3);
    add_background_object(create_fdhangarfloor5_3414(256, 480), 3);
    add_background_object(create_fdhangarfloor6_3416(128, 480), 3);
    add_background_object(create_fdhangarfloor6_3416(192, 480), 3);
    add_background_object(create_fdhangarfloor6_3416(0, 480), 3);
    add_background_object(create_fdhangarfloor6_3416(64, 480), 3);
    add_background_object(create_fdhangarfloor4_3406(256, 736), 3);
    add_background_object(create_fdhangarwall1_3408(128, 992), 3);
    add_background_object(create_fdhangarwall1_3408(128, 1120), 3);
    add_background_object(create_fdhangarwall1_3408(0, 992), 3);
    add_background_object(create_fdhangarwall1_3408(0, 1120), 3);
    add_background_object(create_fdhangarwall1_3408(-304, 1616), 3);
    add_background_object(create_fdhangarfloor11_3420(-272, 1528), 3);
    add_background_object(create_fdhangarwall1_3408(1024, -32), 3);
    add_background_object(create_fdhangarwall1_3408(1152, -32), 3);
    add_background_object(create_fdhangarwall1_3408(768, -32), 3);
    add_background_object(create_fdhangarwall1_3408(896, -32), 3);
    add_background_object(create_fdhangarwall1_3408(512, -32), 3);
    add_background_object(create_fdhangarwall1_3408(640, -32), 3);
    add_background_object(create_fdhangarwall1_3408(256, -32), 3);
    add_background_object(create_fdhangarwall1_3408(384, -32), 3);
    add_background_object(create_fdhangarwall1_3408(0, -32), 3);
    add_background_object(create_fdhangarwall1_3408(128, -32), 3);
    add_background_object(create_fdhangarfloor6_3416(1216, 96), 3);
    add_background_object(create_fdhangarfloor6_3416(1088, 96), 3);
    add_background_object(create_fdhangarfloor6_3416(1024, 96), 3);
    add_background_object(create_fdhangarfloor6_3416(960, 96), 3);
    add_background_object(create_fdhangarfloor6_3416(896, 96), 3);
    add_background_object(create_fdhangarfloor6_3416(832, 96), 3);
    add_background_object(create_fdhangarfloor6_3416(768, 96), 3);
    add_background_object(create_fdhangarfloor6_3416(704, 96), 3);
    add_background_object(create_fdhangarfloor6_3416(640, 96), 3);
    add_background_object(create_fdhangarfloor6_3416(576, 96), 3);
    add_background_object(create_fdhangarfloor6_3416(512, 96), 3);
    add_background_object(create_fdhangarfloor6_3416(448, 96), 3);
    add_background_object(create_fdhangarfloor6_3416(384, 96), 3);
    add_background_object(create_fdhangarfloor6_3416(320, 96), 3);
    add_background_object(create_fdhangarfloor6_3416(256, 96), 3);
    add_background_object(create_fdhangarfloor6_3416(192, 96), 3);
    add_background_object(create_fdhangarfloor6_3416(128, 96), 3);
    add_background_object(create_fdhangarwall1_3408(0, 96), 3);
    add_background_object(create_fdhangarwall1_3408(0, 224), 3);
    add_background_object(create_fdhangarfloor6_3416(64, 96), 3);
    add_background_object(create_fdhangarfloor6_3416(0, 96), 3);
    add_background_object(create_fdhangarfloor4_3406(128, 288), 3);
    add_background_object(create_fdhangarfloor4_3406(128, 224), 3);
    add_background_object(create_fdhangarfloor4_3406(128, 160), 3);
    add_background_object(create_fdhangarfloor2_3413(128, 128), 3);
    add_background_object(create_fdhangarfloor1_3412(0, 128), 3);
    add_background_object(create_fdhangarfloor4_3406(128, 352), 3);
    add_background_object(create_fdhangarfloor9_3418(128, 416), 3);
    add_background_object(create_fdhangarfloor6_3416(64, 416), 3);
    add_background_object(create_fdhangarfloor6_3416(0, 416), 3);
    add_background_object(create_fdhangarwall2_3409(-560, 1600), 3);
    add_background_object(create_fdhangarwall3_3405(-432, 1536), 3);
    add_background_object(create_fdspiralsparktower_3421(4768, 736), 3);
    add_background_object(create_fdspiralsparktower_3421(4768, 768), 3);
    add_background_object(create_fddownhillplatformrail_3425(288, 704), 3);
    add_background_object(create_fddownhillplatformrail_3425(352, 736), 3);
    add_background_object(create_fddownhillplatformrail_3425(416, 768), 3);
    add_background_object(create_fddownhillplatformrail_3425(480, 800), 3);
    add_background_object(create_fddownhillplatformrail_3425(544, 832), 3);
    add_background_object(create_fddownhillplatformrail_3425(608, 864), 3);
    add_background_object(create_fdhangarfloor3_3417(864, 896), 3);
    add_background_object(create_fdhangarfloor8_3410(864, 992), 3);
    add_background_object(create_fdhangarfloor8_3410(864, 1056), 3);
    add_background_object(create_fdback1_3399(-544, 1704), 3);
    add_background_object(create_fdback2_3398(-480, 1664), 3);
    add_background_object(create_fdhangarfloor13_3424(-600, 1704), 3);
    add_background_object(create_fdhangarwall4_3411(-440, 1688), 3);
    add_background_object(create_fdhangarwall5_3407(-608, 1720), 3);
    add_background_object(create_sbrotorbladetunnel_2192(-464, 1760), 3);
    add_background_object(create_fdhangarfloor4_3406(256, 800), 3);
    add_background_object(create_fdhangarfloor4_3406(256, 864), 3);
    add_background_object(create_fdhangarfloor4_3406(256, 928), 3);
    add_background_object(create_fdhangarfloor4_3406(256, 992), 3);
    add_background_object(create_fdhangarfloor4_3406(256, 1056), 3);
    add_background_object(create_fdhangarwall1_3408(256, 1120), 3);
    add_background_object(create_fdhangarwall1_3408(768, 1120), 3);
    add_background_object(create_fdhangarfloor1_3412(768, 1088), 3);
    add_background_object(create_fdhangarfloor1_3412(256, 1088), 3);
    add_background_object(create_fddownhillplatformrail_3425(672, 896), 3);
    add_background_object(create_fddownhillplatformrail_3425(736, 928), 3);
    add_background_object(create_fddownhillplatformrail_3425(800, 960), 3);
    add_background_object(create_fdhangarfloor8_3410(864, 928), 3);
    add_background_object(create_fdhangarfloor1_3412(896, 896), 3);
    add_background_object(create_fdhangarwall1_3408(896, 928), 3);
    add_background_object(create_fdhangarwall1_3408(896, 1120), 3);
    add_background_object(create_fdhangarwall2_3409(896, 1056), 3);
    add_background_object(create_fdhangarfloor1_3412(1024, 896), 3);
    add_background_object(create_fdhangarwall1_3408(1024, 992), 3);
    add_background_object(create_fdhangarwall1_3408(1024, 1120), 3);
    add_background_object(create_fdhangarwall2_3409(1024, 928), 3);
    add_background_object(create_fdhangarfloor2_3413(1152, 896), 3);
    add_background_object(create_fdhangarfloor4_3406(1152, 928), 3);
    add_background_object(create_fdhangarfloor4_3406(1152, 992), 3);
    add_background_object(create_fdhangarfloor4_3406(1152, 1056), 3);
    add_background_object(create_fdhangarfloor4_3406(1152, 1120), 3);
    add_background_object(create_fdhangarfloor4_3406(1152, 1184), 3);
    add_background_object(create_fdhangarwall1_3408(896, 1440), 3);
    add_background_object(create_fdhangarwall1_3408(1024, 1504), 3);
    add_background_object(create_fdhangarfloor4_3406(1152, 1504), 3);
    add_background_object(create_fdhangarfloor4_3406(1152, 1568), 3);
    add_background_object(create_fdhangarwall2_3409(1024, 1440), 3);
    add_background_object(create_fdhangarwall2_3409(896, 1568), 3);
    add_background_object(create_fdhangarfloor4_3406(1152, 1440), 3);
    add_background_object(create_fdhangarfloor1_3412(896, 1408), 3);
    add_background_object(create_fdhangarfloor2_3413(1152, 1408), 3);
    add_background_object(create_fdhangarfloor5_3414(1152, 1248), 3);
    add_background_object(create_fdhangarfloor6_3416(1088, 1248), 3);
    add_background_object(create_fdhangarfloor6_3416(1024, 1248), 3);
    add_background_object(create_fdhangarfloor6_3416(960, 1248), 3);
    add_background_object(create_fdhangarfloor6_3416(896, 1248), 3);
    add_background_object(create_fdhangarwall1_3408(640, 1440), 3);
    add_background_object(create_fdhangarwall1_3408(768, 1504), 3);
    add_background_object(create_fdhangarwall2_3409(768, 1440), 3);
    add_background_object(create_fdhangarwall2_3409(640, 1568), 3);
    add_background_object(create_fdhangarfloor6_3416(832, 1248), 3);
    add_background_object(create_fdhangarfloor6_3416(768, 1248), 3);
    add_background_object(create_fdhangarfloor3_3417(1376, 896), 3);
    add_background_object(create_fdhangarfloor8_3410(1376, 992), 3);
    add_background_object(create_fdhangarfloor8_3410(1376, 1056), 3);
    add_background_object(create_fdhangarfloor8_3410(1376, 928), 3);
    add_background_object(create_fdhangarfloor1_3412(1408, 896), 3);
    add_background_object(create_fdhangarwall1_3408(1408, 992), 3);
    add_background_object(create_fdhangarwall2_3409(1408, 928), 3);
    add_background_object(create_tblongrailing2_2711(1144, 1280), 3);
    add_background_object(create_tblongrailing3_2712(1408, 1280), 3);
    add_background_object(create_tblongrailing_2729(1152, 1328), 3);
    add_background_object(create_tblongrailing_2729(1216, 1328), 3);
    add_background_object(create_tblongrailing_2729(1280, 1328), 3);
    add_background_object(create_tblongrailing_2729(1344, 1328), 3);
    add_background_object(create_fdhangarfloor8_3410(1376, 1120), 3);
    add_background_object(create_fdhangarfloor8_3410(1376, 1152), 3);
    add_background_object(create_fdhangarwall1_3408(1408, 1120), 3);
    add_background_object(create_fdhangarfloor7_3415(1376, 1216), 3);
    add_background_object(create_fdhangarfloor6_3416(1472, 1216), 3);
    add_background_object(create_fdhangarfloor6_3416(1408, 1216), 3);
    add_background_object(create_fdhangarfloor3_3417(1376, 1408), 3);
    add_background_object(create_fdhangarfloor8_3410(1376, 1504), 3);
    add_background_object(create_fdhangarfloor8_3410(1376, 1568), 3);
    add_background_object(create_fdhangarfloor8_3410(1376, 1440), 3);
    add_background_object(create_fdhangarwall1_3408(1408, 1504), 3);
    add_background_object(create_fdhangarwall2_3409(1408, 1440), 3);
    add_background_object(create_fdhangarfloor2_3413(1536, 896), 3);
    add_background_object(create_fdhangarfloor4_3406(1536, 928), 3);
    add_background_object(create_fdhangarfloor4_3406(1536, 992), 3);
    add_background_object(create_fdhangarfloor4_3406(1536, 1056), 3);
    add_background_object(create_fdhangarfloor4_3406(1536, 1120), 3);
    add_background_object(create_fdhangarfloor4_3406(1536, 1152), 3);
    add_background_object(create_fdhangarfloor4_3406(1536, 1504), 3);
    add_background_object(create_fdhangarfloor4_3406(1536, 1568), 3);
    add_background_object(create_fdhangarfloor4_3406(1536, 1440), 3);
    add_background_object(create_fdhangarfloor2_3413(1536, 1408), 3);
    add_background_object(create_fdhangarfloor5_3414(1536, 1216), 3);
    add_background_object(create_fdhangarfloor3_3417(1760, 896), 3);
    add_background_object(create_fdhangarfloor8_3410(1760, 992), 3);
    add_background_object(create_fdhangarfloor8_3410(1760, 1056), 3);
    add_background_object(create_fdhangarfloor8_3410(1760, 928), 3);
    add_background_object(create_fdhangarfloor1_3412(1792, 896), 3);
    add_background_object(create_fdhangarwall1_3408(1792, 992), 3);
    add_background_object(create_tblongrailing2_2711(1528, 1280), 3);
    add_background_object(create_tblongrailing3_2712(1792, 1280), 3);
    add_background_object(create_tblongrailing_2729(1536, 1328), 3);
    add_background_object(create_tblongrailing_2729(1600, 1328), 3);
    add_background_object(create_tblongrailing_2729(1664, 1328), 3);
    add_background_object(create_tblongrailing_2729(1728, 1328), 3);
    add_background_object(create_fdhangarfloor8_3410(1760, 1120), 3);
    add_background_object(create_fdhangarfloor8_3410(1760, 1184), 3);
    add_background_object(create_fdhangarwall1_3408(1792, 1120), 3);
    add_background_object(create_fdhangarfloor7_3415(1760, 1248), 3);
    add_background_object(create_fdhangarfloor6_3416(1856, 1248), 3);
    add_background_object(create_fdhangarfloor6_3416(1792, 1248), 3);
    add_background_object(create_fdhangarfloor3_3417(1760, 1408), 3);
    add_background_object(create_fdhangarfloor8_3410(1760, 1504), 3);
    add_background_object(create_fdhangarfloor8_3410(1760, 1568), 3);
    add_background_object(create_fdhangarfloor8_3410(1760, 1440), 3);
    add_background_object(create_fdhangarfloor1_3412(1792, 1408), 3);
    add_background_object(create_fdhangarwall1_3408(1792, 1504), 3);
    add_background_object(create_fdhangarwall2_3409(1792, 1440), 3);
    add_background_object(create_fdhangarwall2_3409(1792, 928), 3);
    add_background_object(create_fdhangarwall1_3408(1920, 800), 3);
    add_background_object(create_fdhangarwall1_3408(1920, 672), 3);
    add_background_object(create_fdhangarwall1_3408(1920, 544), 3);
    add_background_object(create_fdhangarwall1_3408(1792, 544), 3);
    add_background_object(create_fdhangarwall1_3408(1664, 544), 3);
    add_background_object(create_fdhangarwall1_3408(1536, 544), 3);
    add_background_object(create_fdhangarfloor8_3410(1888, 768), 3);
    add_background_object(create_fdhangarfloor8_3410(1888, 832), 3);
    add_background_object(create_fdhangarfloor8_3410(1888, 704), 3);
    add_background_object(create_fdhangarfloor6_3416(1600, 672), 3);
    add_background_object(create_fdhangarfloor6_3416(1536, 672), 3);
    add_background_object(create_fdhangarfloor6_3416(1728, 672), 3);
    add_background_object(create_fdhangarfloor6_3416(1664, 672), 3);
    add_background_object(create_fdhangarfloor6_3416(1856, 672), 3);
    add_background_object(create_fdhangarfloor6_3416(1792, 672), 3);
    add_background_object(create_fdhangarfloor2_3413(1888, 672), 3);
    add_background_object(create_fdhangarwall1_3408(1408, 544), 3);
    add_background_object(create_fdhangarwall1_3408(1280, 544), 3);
    add_background_object(create_fdhangarfloor6_3416(1344, 672), 3);
    add_background_object(create_fdhangarfloor6_3416(1280, 672), 3);
    add_background_object(create_fdhangarfloor6_3416(1472, 672), 3);
    add_background_object(create_fdhangarfloor6_3416(1408, 672), 3);
    add_background_object(create_fdhangarwall1_3408(1152, 544), 3);
    add_background_object(create_fdhangarwall1_3408(1024, 544), 3);
    add_background_object(create_fdhangarfloor6_3416(1088, 672), 3);
    add_background_object(create_fdhangarfloor6_3416(1024, 672), 3);
    add_background_object(create_fdhangarfloor6_3416(1216, 672), 3);
    add_background_object(create_fdhangarfloor6_3416(1152, 672), 3);
    add_background_object(create_fdhangarfloor8_3410(992, 544), 3);
    add_background_object(create_fdhangarfloor8_3410(992, 608), 3);
    add_background_object(create_fdhangarfloor7_3415(992, 672), 3);
    add_background_object(create_fdhangarfloor6_3416(1984, 1248), 3);
    add_background_object(create_fdhangarfloor6_3416(1920, 1248), 3);
    add_background_object(create_fdhangarfloor1_3412(2048, 1408), 3);
    add_background_object(create_fdhangarwall1_3408(2048, 1504), 3);
    add_background_object(create_fdhangarwall2_3409(2048, 1440), 3);
    add_background_object(create_fdhangarfloor4_3406(2176, 1504), 3);
    add_background_object(create_fdhangarfloor4_3406(2176, 1568), 3);
    add_background_object(create_fdhangarfloor4_3406(2176, 1440), 3);
    add_background_object(create_fdhangarfloor2_3413(2176, 1408), 3);
    add_background_object(create_fdhangarfloor4_3406(2048, 1184), 3);
    add_background_object(create_fdhangarfloor5_3414(2048, 1248), 3);
    add_background_object(create_fdhangarfloor4_3406(2048, 864), 3);
    add_background_object(create_fdhangarfloor4_3406(2048, 928), 3);
    add_background_object(create_fdhangarfloor4_3406(2048, 992), 3);
    add_background_object(create_fdhangarfloor1_3412(1920, 1408), 3);
    add_background_object(create_fdhangarwall1_3408(1920, 1440), 3);
    add_background_object(create_fdhangarwall2_3409(1920, 1568), 3);
    add_background_object(create_fdhangarfloor3_3417(2080, 992), 3);
    add_background_object(create_fdhangarfloor11_3420(2112, 992), 3);
    add_background_object(create_fdhangarfloor2_3413(2176, 992), 3);
    add_background_object(create_fdhangarfloor10_3419(2080, 1024), 3);
    add_background_object(create_fdhangarfloor6_3416(2112, 1024), 3);
    add_background_object(create_fdhangarfloor5_3414(2176, 1024), 3);
    add_background_object(create_fdhangarfloor3_3417(2400, 1408), 3);
    add_background_object(create_fdhangarfloor8_3410(2400, 1504), 3);
    add_background_object(create_fdhangarfloor8_3410(2400, 1568), 3);
    add_background_object(create_fdhangarfloor8_3410(2400, 1440), 3);
    add_background_object(create_fdhangarwall1_3408(2432, 1504), 3);
    add_background_object(create_fdhangarwall2_3409(2432, 1440), 3);
    add_background_object(create_fdhangarfloor1_3412(2720, 1408), 3);
    add_background_object(create_fdhangarwall1_3408(2560, 1440), 3);
    add_background_object(create_fdhangarwall2_3409(2688, 1440), 3);
    add_background_object(create_fdladder_3464(2088, 1152), 3);
    add_background_object(create_fdladder_3464(2088, 1216), 3);
    add_background_object(create_fdladder_3464(2088, 1248), 3);
    add_background_object(create_fdladder_3464(2088, 1184), 3);
    add_background_object(create_fdhangarfloor2_3413(2720, 1216), 3);
    add_background_object(create_fdhangarfloor5_3414(2720, 1248), 3);
    add_background_object(create_fdhangarfloor1_3412(2464, 1216), 3);
    add_background_object(create_fdhangarfloor6_3416(2528, 1248), 3);
    add_background_object(create_fdhangarfloor6_3416(2464, 1248), 3);
    add_background_object(create_fdhangarfloor3_3417(2432, 1216), 3);
    add_background_object(create_fdhangarfloor7_3415(2432, 1248), 3);
    add_background_object(create_fdhangarwall1_3408(2048, 736), 3);
    add_background_object(create_fdhangarwall1_3408(2048, 608), 3);
    add_background_object(create_fdhangarfloor6_3416(2048, 864), 3);
    add_background_object(create_fdhangarfloor6_3416(2112, 864), 3);
    add_background_object(create_fdhangarfloor3_3417(2048, 864), 3);
    add_background_object(create_fdhangarfloor5_3414(2176, 864), 3);
    add_background_object(create_fdhangarfloor4_3406(2176, 736), 3);
    add_background_object(create_fdhangarfloor4_3406(2176, 800), 3);
    add_background_object(create_fdhangarfloor4_3406(2176, 672), 3);
    add_background_object(create_fdhangarfloor8_3410(1376, 1632), 3);
    add_background_object(create_fdhangarfloor8_3410(1376, 1696), 3);
    add_background_object(create_fdhangarwall1_3408(1408, 1632), 3);
    add_background_object(create_fdhangarfloor4_3406(1536, 1632), 3);
    add_background_object(create_fdhangarfloor4_3406(1536, 1696), 3);
    add_background_object(create_fdhangarfloor8_3410(1376, 1760), 3);
    add_background_object(create_fdhangarfloor8_3410(1376, 1824), 3);
    add_background_object(create_fdhangarwall1_3408(1408, 1760), 3);
    add_background_object(create_fdhangarfloor4_3406(1536, 1760), 3);
    add_background_object(create_fdhangarfloor4_3406(1536, 1824), 3);
    add_background_object(create_fdhangarfloor8_3410(1376, 1888), 3);
    add_background_object(create_fdhangarfloor8_3410(1376, 1952), 3);
    add_background_object(create_fdhangarwall1_3408(1408, 1888), 3);
    add_background_object(create_fdhangarfloor4_3406(1536, 1888), 3);
    add_background_object(create_fdhangarfloor4_3406(1536, 1952), 3);
    add_background_object(create_fdhangarfloor8_3410(1376, 2016), 3);
    add_background_object(create_fdhangarfloor8_3410(1376, 2080), 3);
    add_background_object(create_fdhangarwall1_3408(1408, 2016), 3);
    add_background_object(create_fdhangarfloor4_3406(1536, 2016), 3);
    add_background_object(create_fdhangarfloor4_3406(1536, 2080), 3);
    add_background_object(create_fdhangarfloor8_3410(1376, 2144), 3);
    add_background_object(create_fdhangarfloor8_3410(1376, 2208), 3);
    add_background_object(create_fdhangarwall1_3408(1408, 2144), 3);
    add_background_object(create_fdhangarfloor4_3406(1536, 2144), 3);
    add_background_object(create_fdhangarfloor4_3406(1536, 2208), 3);
    add_background_object(create_fdhangarfloor8_3410(1376, 2272), 3);
    add_background_object(create_fdhangarfloor8_3410(1376, 2336), 3);
    add_background_object(create_fdhangarwall1_3408(1408, 2272), 3);
    add_background_object(create_fdhangarfloor4_3406(1536, 2272), 3);
    add_background_object(create_fdhangarfloor4_3406(1536, 2336), 3);
    add_background_object(create_fdhangarwall1_3408(1024, 1632), 3);
    add_background_object(create_fdhangarfloor4_3406(1152, 1632), 3);
    add_background_object(create_fdhangarfloor4_3406(1152, 1696), 3);
    add_background_object(create_fdhangarwall1_3408(896, 1632), 3);
    add_background_object(create_fdhangarwall1_3408(1024, 1760), 3);
    add_background_object(create_fdhangarfloor4_3406(1152, 1760), 3);
    add_background_object(create_fdhangarfloor4_3406(1152, 1824), 3);
    add_background_object(create_fdhangarwall1_3408(896, 1760), 3);
    add_background_object(create_fdhangarwall1_3408(1024, 1888), 3);
    add_background_object(create_fdhangarfloor4_3406(1152, 1888), 3);
    add_background_object(create_fdhangarfloor4_3406(1152, 1952), 3);
    add_background_object(create_fdhangarwall1_3408(896, 1888), 3);
    add_background_object(create_fdhangarwall1_3408(1024, 2016), 3);
    add_background_object(create_fdhangarfloor4_3406(1152, 2016), 3);
    add_background_object(create_fdhangarfloor4_3406(1152, 2080), 3);
    add_background_object(create_fdhangarwall1_3408(896, 2016), 3);
    add_background_object(create_fdhangarwall1_3408(1024, 2144), 3);
    add_background_object(create_fdhangarfloor4_3406(1152, 2144), 3);
    add_background_object(create_fdhangarfloor4_3406(1152, 2208), 3);
    add_background_object(create_fdhangarwall1_3408(896, 2144), 3);
    add_background_object(create_fdhangarwall1_3408(1024, 2272), 3);
    add_background_object(create_fdhangarfloor4_3406(1152, 2272), 3);
    add_background_object(create_fdhangarfloor4_3406(1152, 2336), 3);
    add_background_object(create_fdhangarwall1_3408(896, 2272), 3);
    add_background_object(create_fdhangarfloor8_3410(1760, 1632), 3);
    add_background_object(create_fdhangarfloor8_3410(1760, 1696), 3);
    add_background_object(create_fdhangarwall1_3408(1792, 1632), 3);
    add_background_object(create_fdhangarwall1_3408(1920, 1632), 3);
    add_background_object(create_fdhangarwall1_3408(2048, 1632), 3);
    add_background_object(create_fdhangarfloor4_3406(2176, 1632), 3);
    add_background_object(create_fdhangarfloor4_3406(2176, 1696), 3);
    add_background_object(create_fdhangarfloor8_3410(1760, 1760), 3);
    add_background_object(create_fdhangarfloor8_3410(1760, 1824), 3);
    add_background_object(create_fdhangarwall1_3408(1792, 1760), 3);
    add_background_object(create_fdhangarwall1_3408(1920, 1760), 3);
    add_background_object(create_fdhangarwall1_3408(2048, 1760), 3);
    add_background_object(create_fdhangarfloor4_3406(2176, 1760), 3);
    add_background_object(create_fdhangarfloor4_3406(2176, 1824), 3);
    add_background_object(create_fdhangarfloor8_3410(1760, 1888), 3);
    add_background_object(create_fdhangarfloor8_3410(1760, 1952), 3);
    add_background_object(create_fdhangarwall1_3408(1792, 1888), 3);
    add_background_object(create_fdhangarwall1_3408(1920, 1888), 3);
    add_background_object(create_fdhangarwall1_3408(2048, 1888), 3);
    add_background_object(create_fdhangarfloor4_3406(2176, 1888), 3);
    add_background_object(create_fdhangarfloor4_3406(2176, 1952), 3);
    add_background_object(create_fdhangarfloor8_3410(1760, 2016), 3);
    add_background_object(create_fdhangarfloor8_3410(1760, 2080), 3);
    add_background_object(create_fdhangarwall1_3408(1792, 2016), 3);
    add_background_object(create_fdhangarwall1_3408(1920, 2016), 3);
    add_background_object(create_fdhangarwall1_3408(2048, 2016), 3);
    add_background_object(create_fdhangarfloor4_3406(2176, 2016), 3);
    add_background_object(create_fdhangarfloor4_3406(2176, 2080), 3);
    add_background_object(create_fdhangarfloor8_3410(1760, 2144), 3);
    add_background_object(create_fdhangarfloor8_3410(1760, 2208), 3);
    add_background_object(create_fdhangarwall1_3408(1792, 2144), 3);
    add_background_object(create_fdhangarwall1_3408(1920, 2144), 3);
    add_background_object(create_fdhangarwall1_3408(2048, 2144), 3);
    add_background_object(create_fdhangarfloor4_3406(2176, 2144), 3);
    add_background_object(create_fdhangarfloor4_3406(2176, 2208), 3);
    add_background_object(create_fdhangarfloor8_3410(1760, 2272), 3);
    add_background_object(create_fdhangarfloor8_3410(1760, 2336), 3);
    add_background_object(create_fdhangarwall1_3408(1792, 2272), 3);
    add_background_object(create_fdhangarwall1_3408(1920, 2272), 3);
    add_background_object(create_fdhangarwall1_3408(2048, 2272), 3);
    add_background_object(create_fdhangarfloor4_3406(2176, 2272), 3);
    add_background_object(create_fdhangarfloor4_3406(2176, 2336), 3);
    add_background_object(create_fdhangarfloor3_3417(2144, 1152), 3);
    add_background_object(create_fdhangarfloor2_3413(2176, 1152), 3);
    add_background_object(create_fdhangarfloor10_3419(2144, 1376), 3);
    add_background_object(create_fdhangarfloor9_3418(2176, 1376), 3);
    add_background_object(create_fdhangarfloor4_3406(2176, 1312), 3);
    add_background_object(create_fdhangarfloor8_3410(2144, 1312), 3);
    add_background_object(create_fdhangarfloor4_3406(2176, 1184), 3);
    add_background_object(create_fdhangarfloor8_3410(2144, 1184), 3);
    add_background_object(create_fdhangarfloor4_3406(2176, 1248), 3);
    add_background_object(create_fdhangarfloor8_3410(2144, 1248), 3);
    add_background_object(create_fdladder_3464(2088, 1280), 3);
    add_background_object(create_fdladder_3464(2088, 1312), 3);
    add_background_object(create_fdhangarwall1_3408(2560, 1632), 3);
    add_background_object(create_fdhangarfloor8_3410(2400, 1888), 3);
    add_background_object(create_fdhangarwall1_3408(2560, 1760), 3);
    add_background_object(create_fdhangarfloor8_3410(2400, 1952), 3);
    add_background_object(create_fdhangarwall1_3408(2432, 1888), 3);
    add_background_object(create_fdhangarwall1_3408(2560, 1888), 3);
    add_background_object(create_fdhangarfloor8_3410(2400, 2016), 3);
    add_background_object(create_fdhangarfloor8_3410(2400, 2080), 3);
    add_background_object(create_fdhangarwall1_3408(2432, 2016), 3);
    add_background_object(create_fdhangarwall1_3408(2560, 2016), 3);
    add_background_object(create_fdhangarfloor8_3410(2400, 2144), 3);
    add_background_object(create_fdhangarfloor8_3410(2400, 2208), 3);
    add_background_object(create_fdhangarwall1_3408(2432, 2144), 3);
    add_background_object(create_fdhangarwall1_3408(2560, 2144), 3);
    add_background_object(create_fdhangarfloor8_3410(2400, 2272), 3);
    add_background_object(create_fdhangarfloor8_3410(2400, 2336), 3);
    add_background_object(create_fdhangarwall1_3408(2432, 2272), 3);
    add_background_object(create_fdhangarwall1_3408(2560, 2272), 3);
    add_background_object(create_fdhangarwall2_3409(1920, 1184), 3);
    add_background_object(create_fdhangarwall1_3408(1920, 928), 3);
    add_background_object(create_fdhangarfloor2_3413(2048, 1152), 3);
    add_background_object(create_fdhangarwall3_3405(1920, 1056), 3);
    add_background_object(create_fdhangarfloor11_3420(1984, 1152), 3);
    add_background_object(create_fdhangarfloor6_3416(1984, 1056), 3);
    add_background_object(create_fdhangarfloor5_3414(2048, 1056), 3);
    add_background_object(create_fdhangarfloor4_3406(1984, 1088), 3);
    add_background_object(create_fdhangarfloor3_3417(1984, 1056), 3);
    add_background_object(create_fdhangarfloor2_3413(2784, 1024), 3);
    add_background_object(create_fdhangarfloor5_3414(2784, 1056), 3);
    add_background_object(create_fdhangarfloor1_3412(2528, 1024), 3);
    add_background_object(create_fdhangarfloor6_3416(2720, 1056), 3);
    add_background_object(create_fdhangarfloor6_3416(2528, 1056), 3);
    add_background_object(create_fdhangarfloor3_3417(2496, 1024), 3);
    add_background_object(create_fdhangarfloor7_3415(2496, 1056), 3);
    add_background_object(create_fdhangarfloor3_3417(3040, 1280), 3);
    add_background_object(create_fdhangarfloor8_3410(3040, 1504), 3);
    add_background_object(create_fdhangarfloor8_3410(3040, 1568), 3);
    add_background_object(create_fdhangarfloor1_3412(3072, 1280), 3);
    add_background_object(create_fdhangarwall1_3408(3072, 1504), 3);
    add_background_object(create_fdhangarfloor8_3410(3040, 1632), 3);
    add_background_object(create_fdhangarfloor8_3410(3040, 1696), 3);
    add_background_object(create_fdhangarwall1_3408(3072, 1632), 3);
    add_background_object(create_fdhangarfloor8_3410(3040, 1440), 3);
    add_background_object(create_fdhangarwall2_3409(3072, 1440), 3);
    add_background_object(create_fdhangarfloor4_3406(2816, 1504), 3);
    add_background_object(create_fdhangarfloor4_3406(2816, 1568), 3);
    add_background_object(create_fdhangarfloor2_3413(2816, 1408), 3);
    add_background_object(create_fdhangarfloor4_3406(2816, 1632), 3);
    add_background_object(create_fdhangarfloor4_3406(2816, 1696), 3);
    add_background_object(create_fdhangarfloor4_3406(2816, 1440), 3);
    add_background_object(create_fdhangarfloor8_3410(3040, 1760), 3);
    add_background_object(create_fdhangarfloor8_3410(3040, 1824), 3);
    add_background_object(create_fdhangarwall1_3408(3072, 1760), 3);
    add_background_object(create_fdhangarfloor8_3410(3040, 1888), 3);
    add_background_object(create_fdhangarfloor8_3410(3040, 1952), 3);
    add_background_object(create_fdhangarwall1_3408(3072, 1888), 3);
    add_background_object(create_fdhangarfloor4_3406(2816, 1760), 3);
    add_background_object(create_fdhangarfloor4_3406(2816, 1824), 3);
    add_background_object(create_fdhangarfloor4_3406(2816, 1888), 3);
    add_background_object(create_fdhangarfloor4_3406(2816, 1952), 3);
    add_background_object(create_fdhangarfloor8_3410(3040, 2016), 3);
    add_background_object(create_fdhangarfloor8_3410(3040, 2080), 3);
    add_background_object(create_fdhangarwall1_3408(3072, 2016), 3);
    add_background_object(create_fdhangarfloor8_3410(3040, 2144), 3);
    add_background_object(create_fdhangarfloor8_3410(3040, 2208), 3);
    add_background_object(create_fdhangarwall1_3408(3072, 2144), 3);
    add_background_object(create_fdhangarfloor4_3406(2816, 2016), 3);
    add_background_object(create_fdhangarfloor4_3406(2816, 2080), 3);
    add_background_object(create_fdhangarfloor4_3406(2816, 2144), 3);
    add_background_object(create_fdhangarfloor4_3406(2816, 2208), 3);
    add_background_object(create_fdhangarfloor8_3410(3040, 2272), 3);
    add_background_object(create_fdhangarfloor8_3410(3040, 2336), 3);
    add_background_object(create_fdhangarwall1_3408(3072, 2272), 3);
    add_background_object(create_fdhangarfloor4_3406(2816, 2272), 3);
    add_background_object(create_fdhangarfloor4_3406(2816, 2336), 3);
    add_background_object(create_fdhangarwall1_3408(3200, 1312), 3);
    add_background_object(create_fdhangarwall1_3408(3200, 1632), 3);
    add_background_object(create_fdhangarwall1_3408(3200, 1760), 3);
    add_background_object(create_fdhangarwall1_3408(3200, 1888), 3);
    add_background_object(create_fdhangarwall1_3408(3200, 2016), 3);
    add_background_object(create_fdhangarwall1_3408(3200, 2144), 3);
    add_background_object(create_fdhangarwall1_3408(3200, 2272), 3);
    add_background_object(create_fdhangarfloor1_3412(3200, 1280), 3);
    add_background_object(create_fdhangarwall1_3408(3072, 1312), 3);
    add_background_object(create_fdhangarfloor8_3410(3040, 1376), 3);
    add_background_object(create_fdhangarfloor8_3410(3040, 1312), 3);
    add_background_object(create_fdhangarfloor11_3420(2432, 1408), 3);
    add_background_object(create_fdhangarfloor3_3417(2560, 1408), 3);
    add_background_object(create_fdhangarfloor2_3413(2464, 1408), 3);
    add_background_object(create_fdhangarfloor11_3420(2496, 1408), 3);
    add_background_object(create_fdhangarwall4_3411(3328, 1312), 3);
    add_background_object(create_fdhangarwall4_3411(3456, 1440), 3);
    add_background_object(create_fdhangarwall1_3408(3328, 1440), 3);
    add_background_object(create_fdhangarwall1_3408(3328, 1568), 3);
    add_background_object(create_fdhangarwall1_3408(3456, 1632), 3);
    add_background_object(create_fdhangarwall1_3408(3584, 1568), 3);
    add_background_object(create_fdhangarwall1_3408(3712, 1632), 3);
    add_background_object(create_fdhangarwall1_3408(3840, 1568), 3);
    add_background_object(create_fdhangarfloor12_3423(3328, 1280), 3);
    add_background_object(create_fdhangarfloor12_3423(3392, 1344), 3);
    add_background_object(create_fdhangarfloor12_3423(3456, 1408), 3);
    add_background_object(create_fdhangarfloor12_3423(3520, 1472), 3);
    add_background_object(create_fdhangarfloor1_3412(3584, 1536), 3);
    add_background_object(create_fdhangarfloor1_3412(3712, 1536), 3);
    add_background_object(create_fdhangarfloor1_3412(3840, 1536), 3);
    add_background_object(create_fdhangarwall2_3409(3456, 1568), 3);
    add_background_object(create_fdhangarwall2_3409(3712, 1568), 3);
    add_background_object(create_fdhangarwall2_3409(3328, 1696), 3);
    add_background_object(create_fdhangarwall2_3409(3584, 1696), 3);
    add_background_object(create_fdhangarwall2_3409(3200, 1440), 3);
    add_background_object(create_fdhangarwall2_3409(3840, 1696), 3);
    add_background_object(create_fdhangarfloor1_3412(2432, 1888), 3);
    add_background_object(create_fdhangarfloor3_3417(2400, 1888), 3);
    add_background_object(create_fdhangarfloor6_3416(2496, 1600), 3);
    add_background_object(create_fdhangarfloor6_3416(2432, 1600), 3);
    add_background_object(create_fdhangarfloor8_3410(2560, 1760), 3);
    add_background_object(create_fdhangarfloor2_3413(2560, 1600), 3);
    add_background_object(create_fdhangarfloor10_3419(2400, 1600), 3);
    add_background_object(create_fdhangarfloor8_3410(2560, 1824), 3);
    add_background_object(create_fdhangarfloor5_3414(2560, 1888), 3);
    add_background_object(create_fdhangarfloor3_3417(1504, 1408), 3);
    add_background_object(create_fdhangarfloor2_3413(1408, 1408), 3);
    add_background_object(create_fdhangarfloor11_3420(1440, 1408), 3);
    add_background_object(create_fdhangarfloor7_3415(1408, 1504), 3);
    add_background_object(create_fdhangarfloor5_3414(1504, 1496), 3);
    add_background_object(create_fdhangarfloor11_3420(1440, 1504), 3);
    add_background_object(create_fdhangarwall1_3408(3328, 1760), 3);
    add_background_object(create_fdhangarwall1_3408(3328, 1888), 3);
    add_background_object(create_fdhangarwall1_3408(3328, 2016), 3);
    add_background_object(create_fdhangarwall1_3408(3328, 2144), 3);
    add_background_object(create_fdhangarwall1_3408(3328, 2272), 3);
    add_background_object(create_fdhangarwall1_3408(3456, 1760), 3);
    add_background_object(create_fdhangarwall1_3408(3456, 1888), 3);
    add_background_object(create_fdhangarwall1_3408(3456, 2016), 3);
    add_background_object(create_fdhangarwall1_3408(3456, 2144), 3);
    add_background_object(create_fdhangarwall1_3408(3456, 2272), 3);
    add_background_object(create_fdhangarfloor3_3417(864, 1408), 3);
    add_background_object(create_fdhangarwall1_3408(512, 1376), 3);
    add_background_object(create_fdhangarwall1_3408(512, 1504), 3);
    add_background_object(create_fdhangarwall1_3408(384, 1248), 3);
    add_background_object(create_fdhangarwall1_3408(384, 1376), 3);
    add_background_object(create_fdhangarwall1_3408(384, 1504), 3);
    add_background_object(create_fdhangarwall1_3408(3968, 1632), 3);
    add_background_object(create_fdhangarwall1_3408(4096, 1632), 3);
    add_background_object(create_fdhangarwall2_3409(3968, 1568), 3);
    add_background_object(create_fdhangarwall2_3409(4096, 1312), 3);
    add_background_object(create_fdhangarwall1_3408(4096, 1504), 3);
    add_background_object(create_fdhangarwall1_3408(4096, 1376), 3);
    add_background_object(create_fdhangarwall1_3408(4096, 864), 3);
    add_background_object(create_fdhangarwall1_3408(3968, 864), 3);
    add_background_object(create_fdhangarfloor8_3410(4192, 992), 3);
    add_background_object(create_fdhangarfloor8_3410(4192, 1056), 3);
    add_background_object(create_fdhangarfloor8_3410(4064, 1312), 3);
    add_background_object(create_fdhangarfloor8_3410(4064, 1376), 3);
    add_background_object(create_fdhangarfloor8_3410(4064, 1440), 3);
    add_background_object(create_fdhangarfloor8_3410(4064, 1504), 3);
    add_background_object(create_fdhangarfloor1_3412(3968, 1536), 3);
    add_background_object(create_fdhangarfloor6_3416(3968, 960), 3);
    add_background_object(create_fdhangarfloor6_3416(4032, 960), 3);
    add_background_object(create_fdhangarfloor6_3416(4096, 960), 3);
    add_background_object(create_fdhangarfloor6_3416(4160, 960), 3);
    add_background_object(create_fdhangarfloor2_3413(4192, 960), 3);
    add_background_object(create_fdhangarcurve4_3427(3968, 1440), 3);
    add_background_object(create_fdhangarfloor8_3410(4192, 1184), 3);
    add_background_object(create_fdhangarfloor3_3417(4064, 1280), 3);
    add_background_object(create_fdhangarfloor8_3410(4192, 1248), 3);
    add_background_object(create_fdhangarfloor1_3412(4096, 1280), 3);
    add_background_object(create_fdhangarfloor8_3410(4192, 1120), 3);
    add_background_object(create_fdhangarwall1_3408(3840, 864), 3);
    add_background_object(create_fdhangarfloor6_3416(3840, 960), 3);
    add_background_object(create_fdhangarfloor6_3416(3904, 992), 3);
    add_background_object(create_tblongrailing3_2712(4080, 992), 3);
    add_background_object(create_tblongrailing_2729(3888, 1040), 3);
    add_background_object(create_tblongrailing_2729(3952, 1040), 3);
    add_background_object(create_tblongrailing_2729(4016, 1040), 3);
    add_background_object(create_fdhangarfloor3_3417(3968, 960), 3);
    add_background_object(create_fdhangarfloor9_3418(3968, 992), 3);
    add_background_object(create_fdhangarfloor2_3413(3904, 960), 3);
    add_background_object(create_fdhangarfloor10_3419(3904, 992), 3);
    add_background_object(create_fdhangarfloor8_3410(3808, 896), 3);
    add_background_object(create_tblongrailing_2729(3824, 1040), 3);
    add_background_object(create_fdhangarfloor10_3419(3808, 960), 3);
    add_background_object(create_fdhangarcurve3_3451(4096, 992), 3);
    add_background_object(create_fdhangarfloor8_3410(3808, 864), 3);
    add_background_object(create_fdhangarfloor3_3417(3808, 832), 3);
    add_background_object(create_fdhangarfloor1_3412(3840, 832), 3);
    add_background_object(create_fdhangarfloor8_3410(3648, 864), 3);
    add_background_object(create_fdhangarfloor4_3406(3680, 864), 3);
    add_background_object(create_fdhangarfloor8_3410(3648, 928), 3);
    add_background_object(create_fdhangarfloor4_3406(3680, 928), 3);
    add_background_object(create_fdhangarfloor8_3410(3648, 992), 3);
    add_background_object(create_fdhangarfloor4_3406(3680, 992), 3);
    add_background_object(create_fdhangarfloor8_3410(3648, 1184), 3);
    add_background_object(create_fdhangarfloor4_3406(3680, 1184), 3);
    add_background_object(create_fdhangarfloor10_3419(3648, 1312), 3);
    add_background_object(create_fdhangarfloor8_3410(3648, 736), 3);
    add_background_object(create_fdhangarfloor4_3406(3680, 736), 3);
    add_background_object(create_fdhangarfloor8_3410(3648, 800), 3);
    add_background_object(create_fdhangarfloor4_3406(3680, 800), 3);
    add_background_object(create_fdhangarfloor1_3412(3968, 832), 3);
    add_background_object(create_fdhangarfloor3_3417(3648, 704), 3);
    add_background_object(create_fdhangarfloor2_3413(3680, 704), 3);
    add_background_object(create_fdhangarwall1_3408(3584, 1760), 3);
    add_background_object(create_fdhangarwall1_3408(3712, 1760), 3);
    add_background_object(create_fdhangarwall1_3408(3840, 1760), 3);
    add_background_object(create_fdhangarwall1_3408(3968, 1760), 3);
    add_background_object(create_fdhangarwall1_3408(4096, 1760), 3);
    add_background_object(create_fdhangarfloor10_3419(3648, 672), 3);
    add_background_object(create_fdhangarfloor6_3416(3680, 672), 3);
    add_background_object(create_fdhangarfloor6_3416(3744, 672), 3);
    add_background_object(create_fdhangarfloor9_3418(3808, 672), 3);
    add_background_object(create_fdhangarwall1_3408(3680, 544), 3);
    add_background_object(create_fdhangarfloor8_3410(3648, 608), 3);
    add_background_object(create_fdhangarfloor8_3410(3648, 544), 3);
    add_background_object(create_fdhangarfloor4_3406(3808, 544), 3);
    add_background_object(create_fdhangarfloor4_3406(3808, 608), 3);
    add_background_object(create_fdhangarfloor1_3412(4096, 832), 3);
    add_background_object(create_fdhangarfloor4_3406(4224, 992), 3);
    add_background_object(create_fdhangarfloor4_3406(4224, 864), 3);
    add_background_object(create_fdhangarfloor4_3406(4224, 928), 3);
    add_background_object(create_fdhangarfloor2_3413(4224, 832), 3);
    add_background_object(create_fdhangarfloor4_3406(4224, 1184), 3);
    add_background_object(create_fdhangarfloor4_3406(4224, 1056), 3);
    add_background_object(create_fdhangarfloor4_3406(4224, 1120), 3);
    add_background_object(create_fdhangarfloor4_3406(4224, 1376), 3);
    add_background_object(create_fdhangarfloor4_3406(4224, 1248), 3);
    add_background_object(create_fdhangarfloor4_3406(4224, 1312), 3);
    add_background_object(create_fdhangarfloor4_3406(4224, 1440), 3);
    add_background_object(create_fdhangarfloor4_3406(4224, 1632), 3);
    add_background_object(create_fdhangarfloor4_3406(4224, 1504), 3);
    add_background_object(create_fdhangarfloor4_3406(4224, 1568), 3);
    add_background_object(create_fdhangarfloor4_3406(4224, 1760), 3);
    add_background_object(create_fdhangarfloor4_3406(4224, 1696), 3);
    add_background_object(create_fdhangarfloor4_3406(4224, 1824), 3);
    add_background_object(create_fdhangarfloor4_3406(4224, 2016), 3);
    add_background_object(create_fdhangarfloor4_3406(4224, 1888), 3);
    add_background_object(create_fdhangarfloor4_3406(4224, 1952), 3);
    add_background_object(create_fdhangarwall1_3408(3968, 1888), 3);
    add_background_object(create_fdhangarwall1_3408(4096, 1888), 3);
    add_background_object(create_fdhangarwall1_3408(3968, 2016), 3);
    add_background_object(create_fdhangarwall1_3408(4096, 2016), 3);
    add_background_object(create_fdhangarwall1_3408(3968, 2144), 3);
    add_background_object(create_fdhangarwall1_3408(4096, 2144), 3);
    add_background_object(create_fdhangarwall1_3408(3968, 2272), 3);
    add_background_object(create_fdhangarwall1_3408(4096, 2272), 3);
    add_background_object(create_fdhangarfloor4_3406(4224, 2080), 3);
    add_background_object(create_fdhangarfloor4_3406(4224, 2144), 3);
    add_background_object(create_fdhangarfloor4_3406(4224, 2336), 3);
    add_background_object(create_fdhangarfloor4_3406(4224, 2208), 3);
    add_background_object(create_fdhangarfloor4_3406(4224, 2272), 3);
    add_background_object(create_fdhangarfloor8_3410(4448, 928), 3);
    add_background_object(create_fdhangarfloor8_3410(4448, 864), 3);
    add_background_object(create_fdhangarfloor3_3417(4448, 832), 3);
    add_background_object(create_fdhangarwall1_3408(4480, 864), 3);
    add_background_object(create_fdhangarfloor8_3410(4448, 1568), 3);
    add_background_object(create_fdhangarfloor8_3410(4448, 1504), 3);
    add_background_object(create_fdhangarwall1_3408(4480, 1504), 3);
    add_background_object(create_fdhangarfloor8_3410(4448, 1696), 3);
    add_background_object(create_fdhangarfloor8_3410(4448, 1632), 3);
    add_background_object(create_fdhangarfloor8_3410(4448, 1824), 3);
    add_background_object(create_fdhangarfloor8_3410(4448, 1760), 3);
    add_background_object(create_fdhangarwall1_3408(4480, 1632), 3);
    add_background_object(create_fdhangarwall1_3408(4480, 1760), 3);
    add_background_object(create_fdhangarfloor8_3410(4448, 1952), 3);
    add_background_object(create_fdhangarfloor8_3410(4448, 1888), 3);
    add_background_object(create_fdhangarwall1_3408(4480, 1888), 3);
    add_background_object(create_fdhangarfloor8_3410(4448, 2080), 3);
    add_background_object(create_fdhangarfloor8_3410(4448, 2016), 3);
    add_background_object(create_fdhangarfloor8_3410(4448, 2208), 3);
    add_background_object(create_fdhangarfloor8_3410(4448, 2144), 3);
    add_background_object(create_fdhangarwall1_3408(4480, 2016), 3);
    add_background_object(create_fdhangarwall1_3408(4480, 2144), 3);
    add_background_object(create_fdhangarfloor8_3410(4448, 2336), 3);
    add_background_object(create_fdhangarfloor8_3410(4448, 2272), 3);
    add_background_object(create_fdhangarwall1_3408(4480, 2272), 3);
    add_background_object(create_fdhangarfloor7_3415(4448, 992), 3);
    add_background_object(create_fdhangarfloor6_3416(4480, 992), 3);
    add_background_object(create_fdhangarfloor6_3416(4544, 992), 3);
    add_background_object(create_fdhangarfloor3_3417(4448, 1344), 3);
    add_background_object(create_fdhangarwall1_3408(4608, 1248), 3);
    add_background_object(create_fdhangarwall1_3408(4608, 1504), 3);
    add_background_object(create_fdhangarwall1_3408(4608, 1632), 3);
    add_background_object(create_fdhangarwall1_3408(4608, 1760), 3);
    add_background_object(create_fdhangarwall1_3408(4608, 1888), 3);
    add_background_object(create_fdhangarwall1_3408(4608, 2016), 3);
    add_background_object(create_fdhangarwall1_3408(4608, 2144), 3);
    add_background_object(create_fdhangarwall1_3408(4608, 2272), 3);
    add_background_object(create_fdhangarfloor1_3412(4608, 1216), 3);
    add_background_object(create_fdhangarwall1_3408(4736, 1248), 3);
    add_background_object(create_fdhangarwall1_3408(4736, 1504), 3);
    add_background_object(create_fdhangarfloor1_3412(4736, 1216), 3);
    add_background_object(create_fdhangarfloor1_3412(4608, 704), 3);
    add_background_object(create_fdhangarwall1_3408(4608, 864), 3);
    add_background_object(create_fdhangarfloor6_3416(4608, 992), 3);
    add_background_object(create_fdhangarfloor6_3416(4672, 992), 3);
    add_background_object(create_fdhangarwall1_3408(256, 1248), 3);
    add_background_object(create_fdhangarwall1_3408(256, 1376), 3);
    add_background_object(create_fdhangarwall1_3408(256, 1504), 3);
    add_background_object(create_fdhangarwall1_3408(128, 1248), 3);
    add_background_object(create_fdhangarwall1_3408(128, 1376), 3);
    add_background_object(create_fdhangarwall1_3408(128, 1504), 3);
    add_background_object(create_fdhangarwall1_3408(0, 1248), 3);
    add_background_object(create_fdhangarwall1_3408(0, 1376), 3);
    add_background_object(create_fdhangarwall1_3408(0, 1504), 3);
    add_background_object(create_fdhangarwall4_3411(384, 1120), 3);
    add_background_object(create_fdhangarwall4_3411(512, 1248), 3);
    add_background_object(create_fdhangarwall2_3409(640, 1376), 3);
    add_background_object(create_fdhangarfloor1_3412(640, 1344), 3);
    add_background_object(create_fdhangarfloor3_3417(736, 1088), 3);
    add_background_object(create_fdhangarfloor8_3410(736, 1184), 3);
    add_background_object(create_fdhangarfloor8_3410(736, 1120), 3);
    add_background_object(create_fdhangarfloor7_3415(736, 1248), 3);
    add_background_object(create_fdhangarfloor2_3413(768, 1344), 3);
    add_background_object(create_fdhangarfloor12_3423(384, 1088), 3);
    add_background_object(create_fdhangarfloor12_3423(448, 1152), 3);
    add_background_object(create_fdhangarfloor12_3423(512, 1216), 3);
    add_background_object(create_fdhangarfloor12_3423(576, 1280), 3);
    add_background_object(create_fdhangarfloor8_3410(4448, 1440), 3);
    add_background_object(create_fdhangarfloor8_3410(4448, 1376), 3);
    add_background_object(create_fdhangarwall1_3408(4480, 1376), 3);
    add_background_object(create_fdhangarwall1_3408(4608, 1376), 3);
    add_background_object(create_fdhangarwall1_3408(4736, 1376), 3);
    add_background_object(create_fdhangarwall1_3408(3200, 1504), 3);
    add_background_object(create_fdhangarfloor5_3414(2816, 880), 3);
    add_background_object(create_fdhangarfloor6_3416(2752, 880), 3);
    add_background_object(create_fdhangarfloor6_3416(2560, 880), 3);
    add_background_object(create_fdhangarfloor8_3410(2528, 816), 3);
    add_background_object(create_fdhangarfloor3_3417(2528, 816), 3);
    add_background_object(create_fdhangarfloor2_3413(2752, 816), 3);
    add_background_object(create_fdhangarfloor11_3420(2560, 816), 3);
    add_background_object(create_fdhangarfloor11_3420(2752, 848), 3);
    add_background_object(create_fdhangarfloor10_3419(2752, 848), 3);
    add_background_object(create_fdhangarfloor2_3413(2816, 848), 3);
    add_background_object(create_fdhangarfloor3_3417(3040, 912), 3);
    add_background_object(create_fdhangarfloor1_3412(3072, 912), 3);
    add_background_object(create_fdhangarfloor7_3415(3040, 944), 3);
    add_background_object(create_fdhangarfloor6_3416(3136, 944), 3);
    add_background_object(create_fdhangarfloor6_3416(3072, 944), 3);
    add_background_object(create_fdhangarfloor1_3412(3200, 912), 3);
    add_background_object(create_fdhangarfloor6_3416(3264, 944), 3);
    add_background_object(create_fdhangarfloor6_3416(3200, 944), 3);
    add_background_object(create_fdhangarfloor1_3412(3328, 912), 3);
    add_background_object(create_fdhangarfloor6_3416(3392, 944), 3);
    add_background_object(create_fdhangarfloor6_3416(3328, 944), 3);
    add_background_object(create_fdhangarfloor1_3412(3456, 912), 3);
    add_background_object(create_fdhangarfloor6_3416(3456, 944), 3);
    add_background_object(create_fdhangarfloor6_3416(3520, 944), 3);
    add_background_object(create_fdhangarfloor2_3413(3584, 912), 3);
    add_background_object(create_fdhangarfloor9_3418(3584, 944), 3);
    add_background_object(create_fdhangarfloor3_3417(4576, 1216), 3);
    add_background_object(create_fdhangarfloor8_3410(4576, 1248), 3);
    add_background_object(create_fdhangarfloor8_3410(4576, 1312), 3);
    add_background_object(create_fdhangarfloor1_3412(4480, 1344), 3);
    add_background_object(create_fdhangarfloor4_3406(768, 1376), 3);
    add_background_object(create_fdhangarfloor1_3412(1024, 1408), 3);
    add_background_object(create_fdladder_3464(3592, 512), 3);
    add_background_object(create_fdhangarfloor3_3417(3648, 512), 3);
    add_background_object(create_fdhangarfloor1_3412(3680, 512), 3);
    add_background_object(create_fdhangarfloor2_3413(3808, 512), 3);
    add_background_object(create_fdladder_3464(3592, 544), 3);
    add_background_object(create_fdladder_3464(3592, 576), 3);
    add_background_object(create_fdladder_3464(3592, 608), 3);
    add_background_object(create_fdladder_3464(3592, 640), 3);
    add_background_object(create_fdladder_3464(3592, 672), 3);
    add_background_object(create_fdladder_3464(3592, 704), 3);
    add_background_object(create_fdladder_3464(3592, 736), 3);
    add_background_object(create_fdladder_3464(3592, 768), 3);
    add_background_object(create_fdhangarwall1_3408(3712, 256), 3);
    add_background_object(create_fdhangarfloor6_3416(3712, 384), 3);
    add_background_object(create_fdhangarfloor6_3416(3776, 384), 3);
    add_background_object(create_fdhangarwall1_3408(3584, 256), 3);
    add_background_object(create_fdhangarfloor6_3416(3584, 384), 3);
    add_background_object(create_fdhangarfloor6_3416(3648, 384), 3);
    add_background_object(create_fdhangarwall1_3408(3840, 256), 3);
    add_background_object(create_fdhangarfloor6_3416(3840, 384), 3);
    add_background_object(create_fdhangarfloor6_3416(3904, 384), 3);
    add_background_object(create_fdhangarwall1_3408(3456, 256), 3);
    add_background_object(create_fdhangarfloor6_3416(3456, 384), 3);
    add_background_object(create_fdhangarfloor6_3416(3520, 384), 3);
    add_background_object(create_fdhangarfloor8_3410(3424, 320), 3);
    add_background_object(create_fdhangarfloor8_3410(3424, 256), 3);
    add_background_object(create_fdhangarwall1_3408(3712, 128), 3);
    add_background_object(create_fdhangarwall1_3408(3584, 128), 3);
    add_background_object(create_fdhangarwall1_3408(3840, 128), 3);
    add_background_object(create_fdhangarwall1_3408(3456, 128), 3);
    add_background_object(create_fdhangarfloor8_3410(3424, 192), 3);
    add_background_object(create_fdhangarfloor8_3410(3424, 128), 3);
    add_background_object(create_fdhangarwall1_3408(3712, 0), 3);
    add_background_object(create_fdhangarwall1_3408(3584, 0), 3);
    add_background_object(create_fdhangarwall1_3408(3840, 0), 3);
    add_background_object(create_fdhangarwall1_3408(3456, 0), 3);
    add_background_object(create_fdhangarfloor8_3410(3424, 64), 3);
    add_background_object(create_fdhangarfloor8_3410(3424, 0), 3);
    add_background_object(create_fdhangarfloor7_3415(3424, 384), 3);
    add_background_object(create_fdhangarwall1_3408(3968, 256), 3);
    add_background_object(create_fdhangarfloor6_3416(3968, 384), 3);
    add_background_object(create_fdhangarfloor6_3416(4032, 384), 3);
    add_background_object(create_fdhangarwall1_3408(4096, 256), 3);
    add_background_object(create_fdhangarfloor6_3416(4096, 384), 3);
    add_background_object(create_fdhangarfloor6_3416(4160, 384), 3);
    add_background_object(create_fdhangarwall1_3408(3968, 128), 3);
    add_background_object(create_fdhangarwall1_3408(4096, 128), 3);
    add_background_object(create_fdhangarwall1_3408(3968, 0), 3);
    add_background_object(create_fdhangarwall1_3408(4096, 0), 3);
    add_background_object(create_fdhangarfloor5_3414(4224, 384), 3);
    add_background_object(create_fdhangarfloor4_3406(4224, 256), 3);
    add_background_object(create_fdhangarfloor4_3406(4224, 320), 3);
    add_background_object(create_fdhangarfloor4_3406(4224, 128), 3);
    add_background_object(create_fdhangarfloor4_3406(4224, 192), 3);
    add_background_object(create_fdhangarfloor4_3406(4224, 0), 3);
    add_background_object(create_fdhangarfloor4_3406(4224, 64), 3);
    add_background_object(create_fdhangarwall1_3408(1920, 416), 3);
    add_background_object(create_fdhangarwall1_3408(1792, 416), 3);
    add_background_object(create_fdhangarwall1_3408(1664, 416), 3);
    add_background_object(create_fdhangarwall1_3408(1536, 416), 3);
    add_background_object(create_fdhangarwall1_3408(1408, 416), 3);
    add_background_object(create_fdhangarwall1_3408(1280, 416), 3);
    add_background_object(create_fdhangarwall1_3408(1152, 416), 3);
    add_background_object(create_fdhangarwall1_3408(1024, 416), 3);
    add_background_object(create_fdhangarfloor8_3410(992, 416), 3);
    add_background_object(create_fdhangarfloor8_3410(992, 480), 3);
    add_background_object(create_fdhangarwall1_3408(1920, 288), 3);
    add_background_object(create_fdhangarwall1_3408(1792, 288), 3);
    add_background_object(create_fdhangarwall1_3408(1664, 288), 3);
    add_background_object(create_fdhangarwall1_3408(1536, 288), 3);
    add_background_object(create_fdhangarwall1_3408(1408, 288), 3);
    add_background_object(create_fdhangarwall1_3408(1280, 288), 3);
    add_background_object(create_fdhangarwall1_3408(1152, 288), 3);
    add_background_object(create_fdhangarwall1_3408(1024, 288), 3);
    add_background_object(create_fdhangarfloor8_3410(992, 288), 3);
    add_background_object(create_fdhangarfloor8_3410(992, 352), 3);
    add_background_object(create_fdhangarwall1_3408(1920, 160), 3);
    add_background_object(create_fdhangarwall1_3408(1792, 160), 3);
    add_background_object(create_fdhangarwall1_3408(1664, 160), 3);
    add_background_object(create_fdhangarwall1_3408(1536, 160), 3);
    add_background_object(create_fdhangarwall1_3408(1408, 160), 3);
    add_background_object(create_fdhangarwall1_3408(1280, 160), 3);
    add_background_object(create_fdhangarwall1_3408(1152, 160), 3);
    add_background_object(create_fdhangarwall1_3408(1024, 160), 3);
    add_background_object(create_fdhangarfloor8_3410(992, 160), 3);
    add_background_object(create_fdhangarfloor8_3410(992, 224), 3);
    add_background_object(create_fdhangarfloor3_3417(992, 128), 3);
    add_background_object(create_fdhangarfloor1_3412(1024, 128), 3);
    add_background_object(create_fdhangarfloor1_3412(1152, 128), 3);
    add_background_object(create_fdhangarwall1_3408(2048, 480), 3);
    add_background_object(create_fdhangarwall1_3408(2176, 480), 3);
    add_background_object(create_fdhangarwall1_3408(2304, 480), 3);
    add_background_object(create_fdhangarwall1_3408(2048, 352), 3);
    add_background_object(create_fdhangarwall1_3408(2176, 352), 3);
    add_background_object(create_fdhangarwall1_3408(2304, 352), 3);
    add_background_object(create_fdhangarwall1_3408(2432, 352), 3);
    add_background_object(create_fdhangarwall1_3408(2560, 352), 3);
    add_background_object(create_fdhangarwall2_3409(2432, 480), 3);
    add_background_object(create_fdhangarwall2_3409(2176, 608), 3);
    add_background_object(create_fdhangarfloor4_3406(2432, 544), 3);
    add_background_object(create_fdhangarfloor4_3406(2304, 608), 3);
    add_background_object(create_fdhangarfloor4_3406(2560, 480), 3);
    add_background_object(create_fdhangarfloor6_3416(2176, 672), 3);
    add_background_object(create_fdhangarfloor6_3416(2240, 672), 3);
    add_background_object(create_fdhangarfloor5_3414(2304, 672), 3);
    add_background_object(create_fdhangarfloor6_3416(2304, 608), 3);
    add_background_object(create_fdhangarfloor6_3416(2368, 608), 3);
    add_background_object(create_fdhangarfloor5_3414(2432, 608), 3);
    add_background_object(create_fdhangarfloor6_3416(2432, 544), 3);
    add_background_object(create_fdhangarfloor6_3416(2496, 544), 3);
    add_background_object(create_fdhangarfloor5_3414(2560, 544), 3);
    add_background_object(create_fdhangarfloor3_3417(2176, 672), 3);
    add_background_object(create_fdhangarfloor3_3417(2304, 608), 3);
    add_background_object(create_fdhangarfloor3_3417(2432, 544), 3);
    add_background_object(create_fdhangarfloor6_3416(2560, 480), 3);
    add_background_object(create_fdhangarfloor6_3416(2752, 480), 3);
    add_background_object(create_fdhangarfloor4_3406(2816, 416), 3);
    add_background_object(create_fdhangarfloor5_3414(2816, 480), 3);
    add_background_object(create_fdhangarfloor3_3417(2560, 480), 3);
    add_background_object(create_fdhangarfloor4_3406(2816, 352), 3);
    add_background_object(create_fdhangarwall1_3408(2048, 224), 3);
    add_background_object(create_fdhangarwall1_3408(2176, 224), 3);
    add_background_object(create_fdhangarwall1_3408(2304, 224), 3);
    add_background_object(create_fdhangarwall1_3408(2432, 224), 3);
    add_background_object(create_fdhangarwall1_3408(2560, 224), 3);
    add_background_object(create_fdhangarfloor4_3406(2816, 288), 3);
    add_background_object(create_fdhangarfloor4_3406(2816, 224), 3);
    add_background_object(create_fdhangarwall1_3408(2048, 96), 3);
    add_background_object(create_fdhangarwall1_3408(2176, 96), 3);
    add_background_object(create_fdhangarwall1_3408(2304, 96), 3);
    add_background_object(create_fdhangarwall1_3408(2432, 96), 3);
    add_background_object(create_fdhangarwall1_3408(2560, 96), 3);
    add_background_object(create_fdhangarfloor4_3406(2816, 160), 3);
    add_background_object(create_fdhangarfloor4_3406(2816, 96), 3);
    add_background_object(create_fdhangarwall1_3408(2048, -32), 3);
    add_background_object(create_fdhangarwall1_3408(2176, -32), 3);
    add_background_object(create_fdhangarwall1_3408(2304, -32), 3);
    add_background_object(create_fdhangarwall1_3408(2432, -32), 3);
    add_background_object(create_fdhangarwall1_3408(2560, -32), 3);
    add_background_object(create_fdhangarfloor4_3406(2816, 32), 3);
    add_background_object(create_fdhangarfloor4_3406(2816, -32), 3);
    add_background_object(create_fdhangarfloor6_3416(1152, 96), 3);
    add_background_object(create_fdhangarwall1_3408(1920, 32), 3);
    add_background_object(create_fdhangarwall1_3408(1792, 32), 3);
    add_background_object(create_fdhangarwall1_3408(1664, 32), 3);
    add_background_object(create_fdhangarwall1_3408(1536, 32), 3);
    add_background_object(create_fdhangarwall1_3408(1408, 32), 3);
    add_background_object(create_fdhangarwall1_3408(1280, 32), 3);
    add_background_object(create_fdhangarwall1_3408(1920, -96), 3);
    add_background_object(create_fdhangarwall1_3408(1792, -96), 3);
    add_background_object(create_fdhangarwall1_3408(1664, -96), 3);
    add_background_object(create_fdhangarwall1_3408(1536, -96), 3);
    add_background_object(create_fdhangarwall1_3408(1408, -96), 3);
    add_background_object(create_fdhangarwall1_3408(1280, -96), 3);
    add_background_object(create_fdhangarfloor3_3417(3464, 640), 3);
    add_background_object(create_fdhangarfloor11_3420(3496, 640), 3);
    add_background_object(create_fdhangarfloor2_3413(3560, 640), 3);
    add_background_object(create_fdhangarfloor9_3418(3560, 672), 3);
    add_background_object(create_fdhangarfloor6_3416(3496, 672), 3);
    add_background_object(create_fdhangarfloor7_3415(3464, 672), 3);
    add_background_object(create_fdhangarfloor3_3417(3616, 912), 3);
    add_background_object(create_fdhangarfloor10_3419(3616, 944), 3);
    add_background_object(create_fdhangarwall1_3408(4608, 736), 3);
    add_background_object(create_fddownhillplatformrail_3425(4000, 512), 3);
    add_background_object(create_fddownhillplatformrail_3425(4064, 544), 3);
    add_background_object(create_fddownhillplatformrail_3425(4128, 576), 3);
    add_background_object(create_fddownhillplatformrail_3425(4192, 608), 3);
    add_background_object(create_fddownhillplatformrail_3425(4256, 640), 3);
    add_background_object(create_fddownhillplatformrail_3425(4320, 672), 3);
    add_background_object(create_fddownhillplatformrail_3425(4384, 704), 3);
    add_background_object(create_fddownhillplatformrail_3425(4448, 736), 3);
    add_background_object(create_fdhangarfloor8_3410(4576, 800), 3);
    add_background_object(create_fdhangarfloor3_3417(4576, 704), 3);
    add_background_object(create_fdhangarfloor8_3410(4576, 736), 3);
    add_background_object(create_fdhangarfloor1_3412(4480, 832), 3);
    add_background_object(create_fddownhillplatformrail_3425(4512, 768), 3);
    add_background_object(create_fdhangarfloor3_3417(3904, 512), 3);
    add_background_object(create_fdhangarfloor2_3413(3968, 512), 3);
    add_background_object(create_fdhangarfloor5_3414(3968, 544), 3);
    add_background_object(create_fdhangarfloor6_3416(3904, 544), 3);
    add_background_object(create_fdhangarfloor10_3419(3904, 544), 3);
    add_background_object(create_fdhangarfloor3_3417(3840, 544), 3);
    add_background_object(create_fdhangarfloor2_3413(3872, 544), 3);
    add_background_object(create_fdhangarfloor5_3414(3872, 576), 3);
    add_background_object(create_fdhangarfloor10_3419(3840, 576), 3);
    add_background_object(create_fdhangarfloor11_3420(3840, 512), 3);
    add_background_object(create_fdhangarwall1_3408(4736, 864), 3);
    add_background_object(create_fdhangarfloor6_3416(4736, 992), 3);
    add_background_object(create_fdhangarfloor6_3416(4800, 992), 3);
    add_background_object(create_fdhangarfloor4_3406(4736, 800), 3);
    add_background_object(create_fdhangarfloor2_3413(4736, 704), 3);
    add_background_object(create_fdhangarfloor4_3406(4736, 736), 3);
    add_background_object(create_fdhangarfloor1_3412(4736, 832), 3);
    add_background_object(create_fdspiralsparktower_3421(4768, 800), 3);
    add_background_object(create_fdhangarwall1_3408(4864, 864), 3);
    add_background_object(create_fdhangarfloor6_3416(4864, 992), 3);
    add_background_object(create_fdhangarfloor6_3416(4928, 992), 3);
    add_background_object(create_fdhangarfloor1_3412(4864, 832), 3);
    add_background_object(create_fdhangarwall1_3408(4864, 1248), 3);
    add_background_object(create_fdhangarfloor1_3412(4864, 1216), 3);
    add_background_object(create_fdhangarwall1_3408(4864, 1376), 3);
    add_background_object(create_fdhangarfloor3_3417(3104, 640), 3);
    add_background_object(create_fdhangarfloor11_3420(3136, 640), 3);
    add_background_object(create_fdhangarfloor2_3413(3200, 640), 3);
    add_background_object(create_fdhangarfloor6_3416(3136, 672), 3);
    add_background_object(create_fdhangarfloor7_3415(3104, 672), 3);
    add_background_object(create_fdhangarfloor5_3414(3200, 672), 3);
    add_background_object(create_fdhangarwall1_3408(4992, 1376), 3);
    add_background_object(create_fdhangarwall1_3408(4992, 864), 3);
    add_background_object(create_fdhangarfloor6_3416(4992, 992), 3);
    add_background_object(create_fdhangarfloor6_3416(5056, 992), 3);
    add_background_object(create_fdhangarfloor1_3412(4992, 832), 3);
    add_background_object(create_fdhangarwall1_3408(5120, 864), 3);
    add_background_object(create_fdhangarfloor6_3416(5120, 992), 3);
    add_background_object(create_fdhangarfloor6_3416(5184, 1120), 3);
    add_background_object(create_fdhangarfloor1_3412(5120, 832), 3);
    add_background_object(create_fdspiralsparktower_3421(5024, 1216), 3);
    add_background_object(create_fdspiralsparktower_3421(5024, 1248), 3);
    add_background_object(create_fdspiralsparktower_3421(5024, 1280), 3);
    add_background_object(create_fdhangarfloor4_3406(4992, 1312), 3);
    add_background_object(create_fdhangarfloor2_3413(4992, 1216), 3);
    add_background_object(create_fdhangarfloor4_3406(4992, 1248), 3);
    add_background_object(create_fdhangarfloor1_3412(4992, 1344), 3);
    add_background_object(create_fdspiralsparktower_3421(5024, 1312), 3);
    add_background_object(create_fdhangarfloor1_3412(5120, 1344), 3);
    add_background_object(create_fdhangarwall1_3408(5120, 1376), 3);
    add_background_object(create_fdhangarwall1_3408(4864, 1504), 3);
    add_background_object(create_fdhangarwall1_3408(4992, 1504), 3);
    add_background_object(create_fdhangarwall1_3408(5120, 1504), 3);
    add_background_object(create_fdhangarwall1_3408(5248, 1376), 3);
    add_background_object(create_fdhangarfloor1_3412(5248, 1344), 3);
    add_background_object(create_fdhangarfloor1_3412(5376, 1344), 3);
    add_background_object(create_fdhangarwall1_3408(5248, 1504), 3);
    add_background_object(create_fdhangarwall1_3408(5376, 1440), 3);
    add_background_object(create_fdhangarfloor6_3416(5248, 1120), 3);
    add_background_object(create_fdhangarfloor6_3416(5312, 864), 3);
    add_background_object(create_fdspiralsparktower_3421(5488, 1024), 3);
    add_background_object(create_fdspiralsparktower_3421(5488, 1248), 3);
    add_background_object(create_fdspiralsparktower_3421(5488, 1280), 3);
    add_background_object(create_fdspiralsparktower_3421(5488, 1312), 3);
    add_background_object(create_fdhangarwall1_3408(5184, 992), 3);
    add_background_object(create_fdhangarfloor8_3410(5152, 1056), 3);
    add_background_object(create_fdhangarfloor7_3415(5152, 1120), 3);
    add_background_object(create_fdhangarfloor8_3410(5152, 992), 3);
    add_background_object(create_fdhangarfloor2_3413(5152, 992), 3);
    add_background_object(create_fdhangarfloor6_3416(5376, 864), 3);
    add_background_object(create_fdhangarfloor6_3416(5440, 864), 3);
    add_background_object(create_fdhangarfloor5_3414(5312, 1120), 3);
    add_background_object(create_fdhangarfloor4_3406(5312, 1056), 3);
    add_background_object(create_fdhangarfloor4_3406(5312, 864), 3);
    add_background_object(create_fdhangarfloor3_3417(5312, 864), 3);
    add_background_object(create_fdspiralsparktower_3421(5488, 1056), 3);
    add_background_object(create_fdspiralsparktower_3421(5488, 1088), 3);
    add_background_object(create_fdspiralsparktower_3421(5488, 1120), 3);
    add_background_object(create_fdhangarfloor2_3413(5504, 1344), 3);
    add_background_object(create_fdhangarfloor1_3412(5248, 832), 3);
    add_background_object(create_fdhangarfloor1_3412(5376, 832), 3);
    add_background_object(create_fdhangarfloor2_3413(5504, 832), 3);
    add_background_object(create_fdhangarfloor4_3406(5504, 1440), 3);
    add_background_object(create_fdhangarfloor4_3406(5504, 1376), 3);
    add_background_object(create_fdhangarfloor4_3406(5504, 1568), 3);
    add_background_object(create_fdhangarfloor4_3406(5504, 1504), 3);
    add_background_object(create_fdhangarwall1_3408(4736, 1632), 3);
    add_background_object(create_fdhangarwall1_3408(4736, 1760), 3);
    add_background_object(create_fdhangarwall1_3408(4736, 1888), 3);
    add_background_object(create_fdhangarwall1_3408(4736, 2016), 3);
    add_background_object(create_fdhangarwall1_3408(4736, 2144), 3);
    add_background_object(create_fdhangarwall1_3408(4736, 2272), 3);
    add_background_object(create_fdhangarwall1_3408(5120, 1632), 3);
    add_background_object(create_fdhangarwall1_3408(5120, 1760), 3);
    add_background_object(create_fdhangarwall1_3408(5248, 1632), 3);
    add_background_object(create_fdhangarwall1_3408(5376, 1632), 3);
    add_background_object(create_fdhangarwall1_3408(5248, 1760), 3);
    add_background_object(create_fdhangarwall1_3408(5376, 1760), 3);
    add_background_object(create_fdhangarfloor4_3406(5504, 1696), 3);
    add_background_object(create_fdhangarfloor4_3406(5504, 1632), 3);
    add_background_object(create_fdhangarfloor4_3406(5504, 1824), 3);
    add_background_object(create_fdhangarfloor4_3406(5504, 1760), 3);
    add_background_object(create_fdhangarwall1_3408(5120, 1888), 3);
    add_background_object(create_fdhangarwall1_3408(5120, 2016), 3);
    add_background_object(create_fdhangarwall1_3408(5248, 1888), 3);
    add_background_object(create_fdhangarwall1_3408(5376, 1888), 3);
    add_background_object(create_fdhangarwall1_3408(5248, 2016), 3);
    add_background_object(create_fdhangarwall1_3408(5376, 2016), 3);
    add_background_object(create_fdhangarfloor4_3406(5504, 1952), 3);
    add_background_object(create_fdhangarfloor4_3406(5504, 1888), 3);
    add_background_object(create_fdhangarfloor4_3406(5504, 2080), 3);
    add_background_object(create_fdhangarfloor4_3406(5504, 2016), 3);
    add_background_object(create_fdhangarwall1_3408(5120, 2144), 3);
    add_background_object(create_fdhangarwall1_3408(5120, 2272), 3);
    add_background_object(create_fdhangarwall1_3408(5248, 2144), 3);
    add_background_object(create_fdhangarwall1_3408(5376, 2144), 3);
    add_background_object(create_fdhangarwall1_3408(5248, 2272), 3);
    add_background_object(create_fdhangarwall1_3408(5376, 2272), 3);
    add_background_object(create_fdhangarfloor4_3406(5504, 2208), 3);
    add_background_object(create_fdhangarfloor4_3406(5504, 2144), 3);
    add_background_object(create_fdhangarfloor4_3406(5504, 2336), 3);
    add_background_object(create_fdhangarfloor4_3406(5504, 2272), 3);
    add_background_object(create_fdhangarfloor8_3410(5728, 1568), 3);
    add_background_object(create_fdhangarfloor8_3410(5728, 1504), 3);
    add_background_object(create_fdhangarfloor8_3410(5728, 1696), 3);
    add_background_object(create_fdhangarfloor8_3410(5728, 1632), 3);
    add_background_object(create_fdhangarfloor8_3410(5856, 1824), 3);
    add_background_object(create_fdhangarfloor8_3410(5856, 1760), 3);
    add_background_object(create_fdhangarwall1_3408(5760, 1632), 3);
    add_background_object(create_fdhangarfloor8_3410(5856, 1952), 3);
    add_background_object(create_fdhangarfloor8_3410(5856, 1888), 3);
    add_background_object(create_fdhangarfloor8_3410(5856, 2080), 3);
    add_background_object(create_fdhangarfloor8_3410(5856, 2016), 3);
    add_background_object(create_fdhangarfloor8_3410(5728, 2208), 3);
    add_background_object(create_fdhangarfloor8_3410(5728, 2144), 3);
    add_background_object(create_fdhangarwall1_3408(5760, 2144), 3);
    add_background_object(create_fdhangarfloor8_3410(5728, 2336), 3);
    add_background_object(create_fdhangarfloor8_3410(5728, 2272), 3);
    add_background_object(create_fdhangarwall1_3408(5760, 2272), 3);
    add_background_object(create_fdhangarfloor3_3417(5728, 1344), 3);
    add_background_object(create_fdhangarfloor8_3410(5728, 1440), 3);
    add_background_object(create_fdhangarfloor8_3410(5728, 1376), 3);
    add_background_object(create_fdhangarfloor1_3412(5760, 1344), 3);
    add_background_object(create_fdhangarwall1_3408(5888, 1504), 3);
    add_background_object(create_fdhangarwall1_3408(5888, 1632), 3);
    add_background_object(create_fdhangarwall1_3408(5888, 1760), 3);
    add_background_object(create_fdhangarwall1_3408(5888, 1888), 3);
    add_background_object(create_fdhangarwall1_3408(5888, 2016), 3);
    add_background_object(create_fdhangarwall1_3408(5888, 2144), 3);
    add_background_object(create_fdhangarwall1_3408(5888, 2272), 3);
    add_background_object(create_fdhangarwall1_3408(5888, 1376), 3);
    add_background_object(create_fdhangarwall3_3405(5248, 864), 3);
    add_background_object(create_fdhangarfloor4_3406(5312, 992), 3);
    add_background_object(create_fdhangarfloor4_3406(5312, 928), 3);
    add_background_object(create_fdspiralsparktower_3421(5488, 1152), 3);
    add_background_object(create_fdspiralsparktower_3421(5488, 1184), 3);
    add_background_object(create_fdspiralsparktower_3421(5488, 1216), 3);
    add_background_object(create_fdhangarfloor9_3418(5504, 864), 3);
    add_background_object(create_fdhangarwall2_3409(5376, 1376), 3);
    add_background_object(create_fdhangarwall2_3409(5376, 1568), 3);
    add_background_object(create_fdhangarwall1_3408(5760, 1440), 3);
    add_background_object(create_fdhangarwall2_3409(5760, 1376), 3);
    add_background_object(create_fdhangarwall2_3409(5760, 1568), 3);
    add_background_object(create_fdhangarfloor6_3416(4736, 448), 3);
    add_background_object(create_fdhangarfloor6_3416(4800, 448), 3);
    add_background_object(create_fdhangarfloor6_3416(4608, 448), 3);
    add_background_object(create_fdhangarfloor6_3416(4672, 448), 3);
    add_background_object(create_fdhangarwall1_3408(4864, 384), 3);
    add_background_object(create_fdhangarfloor6_3416(4864, 512), 3);
    add_background_object(create_fdhangarfloor6_3416(4928, 512), 3);
    add_background_object(create_fdhangarfloor6_3416(4480, 448), 3);
    add_background_object(create_fdhangarfloor6_3416(4544, 448), 3);
    add_background_object(create_fdhangarfloor8_3410(4448, 384), 3);
    add_background_object(create_fdhangarwall1_3408(4736, 256), 3);
    add_background_object(create_fdhangarwall1_3408(4608, 256), 3);
    add_background_object(create_fdhangarwall1_3408(4864, 256), 3);
    add_background_object(create_fdhangarwall1_3408(4480, 256), 3);
    add_background_object(create_fdhangarfloor8_3410(4448, 320), 3);
    add_background_object(create_fdhangarfloor8_3410(4448, 256), 3);
    add_background_object(create_fdhangarwall1_3408(4736, 128), 3);
    add_background_object(create_fdhangarwall1_3408(4608, 128), 3);
    add_background_object(create_fdhangarwall1_3408(4864, 128), 3);
    add_background_object(create_fdhangarwall1_3408(4480, 128), 3);
    add_background_object(create_fdhangarfloor8_3410(4448, 192), 3);
    add_background_object(create_fdhangarfloor8_3410(4448, 128), 3);
    add_background_object(create_fdhangarwall1_3408(4992, 384), 3);
    add_background_object(create_fdhangarfloor6_3416(4992, 512), 3);
    add_background_object(create_fdhangarfloor6_3416(5056, 512), 3);
    add_background_object(create_fdhangarwall1_3408(5120, 384), 3);
    add_background_object(create_fdhangarfloor6_3416(5120, 512), 3);
    add_background_object(create_fdhangarfloor6_3416(5184, 512), 3);
    add_background_object(create_fdhangarwall1_3408(4992, 256), 3);
    add_background_object(create_fdhangarwall1_3408(5120, 256), 3);
    add_background_object(create_fdhangarwall1_3408(4992, 128), 3);
    add_background_object(create_fdhangarwall1_3408(5120, 128), 3);
    add_background_object(create_fdhangarfloor7_3415(4448, 448), 3);
    add_background_object(create_fdhangarwall2_3409(4480, 384), 3);
    add_background_object(create_fdhangarwall1_3408(4736, 0), 3);
    add_background_object(create_fdhangarwall1_3408(4608, 0), 3);
    add_background_object(create_fdhangarwall1_3408(4864, 0), 3);
    add_background_object(create_fdhangarwall1_3408(4480, 0), 3);
    add_background_object(create_fdhangarfloor8_3410(4448, 64), 3);
    add_background_object(create_fdhangarfloor8_3410(4448, 0), 3);
    add_background_object(create_fdhangarwall1_3408(4992, 0), 3);
    add_background_object(create_fdhangarwall1_3408(5120, 0), 3);
    add_background_object(create_fdhangarwall1_3408(5248, 384), 3);
    add_background_object(create_fdhangarfloor6_3416(5248, 512), 3);
    add_background_object(create_fdhangarfloor6_3416(5312, 512), 3);
    add_background_object(create_fdhangarwall1_3408(5376, 384), 3);
    add_background_object(create_fdhangarfloor6_3416(5376, 512), 3);
    add_background_object(create_fdhangarfloor6_3416(5440, 512), 3);
    add_background_object(create_fdhangarwall1_3408(5248, 256), 3);
    add_background_object(create_fdhangarwall1_3408(5376, 256), 3);
    add_background_object(create_fdhangarwall1_3408(5248, 128), 3);
    add_background_object(create_fdhangarwall1_3408(5376, 128), 3);
    add_background_object(create_fdhangarwall1_3408(5248, 0), 3);
    add_background_object(create_fdhangarwall1_3408(5376, 0), 3);
    add_background_object(create_fdhangarfloor9_3418(5504, 512), 3);
    add_background_object(create_fdhangarfloor4_3406(5504, 448), 3);
    add_background_object(create_fdhangarfloor4_3406(5504, 384), 3);
    add_background_object(create_fdhangarfloor4_3406(5504, 320), 3);
    add_background_object(create_fdhangarfloor4_3406(5504, 256), 3);
    add_background_object(create_fdhangarfloor4_3406(5504, 192), 3);
    add_background_object(create_fdhangarfloor4_3406(5504, 128), 3);
    add_background_object(create_fdhangarfloor4_3406(5504, 64), 3);
    add_background_object(create_fdhangarfloor4_3406(5504, 0), 3);
    add_background_object(create_fdhangarfloor10_3419(5728, 864), 3);
    add_background_object(create_fdhangarfloor3_3417(5728, 832), 3);
    add_background_object(create_fdhangarfloor1_3412(5760, 832), 3);
    add_background_object(create_fdhangarfloor1_3412(5888, 832), 3);
    add_background_object(create_fdhangarfloor6_3416(5760, 864), 3);
    add_background_object(create_fdhangarfloor6_3416(5824, 864), 3);
    add_background_object(create_fdhangarfloor6_3416(5888, 864), 3);
    add_background_object(create_fdhangarfloor6_3416(5952, 864), 3);
    add_background_object(create_fdhangarwall1_3408(5760, 384), 3);
    add_background_object(create_fdhangarwall1_3408(5888, 384), 3);
    add_background_object(create_fdhangarwall1_3408(5760, 256), 3);
    add_background_object(create_fdhangarwall1_3408(5888, 256), 3);
    add_background_object(create_fdhangarwall1_3408(5760, 128), 3);
    add_background_object(create_fdhangarwall1_3408(5888, 128), 3);
    add_background_object(create_fdhangarwall1_3408(5760, 0), 3);
    add_background_object(create_fdhangarwall1_3408(5888, 0), 3);
    add_background_object(create_fdhangarfloor10_3419(5728, 512), 3);
    add_background_object(create_fdhangarfloor8_3410(5728, 320), 3);
    add_background_object(create_fdhangarfloor8_3410(5728, 256), 3);
    add_background_object(create_fdhangarfloor8_3410(5728, 448), 3);
    add_background_object(create_fdhangarfloor8_3410(5728, 384), 3);
    add_background_object(create_fdhangarfloor8_3410(5728, 192), 3);
    add_background_object(create_fdhangarfloor8_3410(5728, 128), 3);
    add_background_object(create_fdhangarfloor8_3410(5728, 64), 3);
    add_background_object(create_fdhangarfloor8_3410(5728, 0), 3);
    add_background_object(create_fdhangarfloor6_3416(5760, 512), 3);
    add_background_object(create_fdhangarfloor6_3416(5824, 512), 3);
    add_background_object(create_fdhangarfloor6_3416(5888, 512), 3);
    add_background_object(create_fdhangarfloor6_3416(5952, 512), 3);
    add_background_object(create_fdspiralsparktower_3421(4864, 768), 3);
    add_background_object(create_fdspiralsparktower_3421(4864, 800), 3);
    add_background_object(create_fdspiralsparktower_3421(4960, 800), 3);
    add_background_object(create_fdhangarfloor9_3418(6016, 512), 3);
    add_background_object(create_fdhangarfloor4_3406(6016, 448), 3);
    add_background_object(create_fdhangarfloor4_3406(6016, 384), 3);
    add_background_object(create_fdhangarfloor4_3406(6016, 320), 3);
    add_background_object(create_fdhangarfloor4_3406(6016, 256), 3);
    add_background_object(create_fdhangarfloor4_3406(6016, 192), 3);
    add_background_object(create_fdhangarfloor4_3406(6016, 128), 3);
    add_background_object(create_fdhangarfloor4_3406(6016, 64), 3);
    add_background_object(create_fdhangarfloor4_3406(6016, 0), 3);
    add_background_object(create_fdhangarfloor8_3410(6240, 320), 3);
    add_background_object(create_fdhangarfloor8_3410(6240, 256), 3);
    add_background_object(create_fdhangarfloor8_3410(6240, 448), 3);
    add_background_object(create_fdhangarfloor8_3410(6240, 384), 3);
    add_background_object(create_fdhangarfloor8_3410(6240, 192), 3);
    add_background_object(create_fdhangarfloor8_3410(6240, 128), 3);
    add_background_object(create_fdhangarfloor8_3410(6240, 64), 3);
    add_background_object(create_fdhangarfloor8_3410(6240, 0), 3);
    add_background_object(create_fdhangarwall1_3408(6272, 384), 3);
    add_background_object(create_fdhangarwall1_3408(6272, 256), 3);
    add_background_object(create_fdhangarwall1_3408(6272, 128), 3);
    add_background_object(create_fdhangarwall1_3408(6272, 0), 3);
    add_background_object(create_fdhangarfloor8_3410(6240, 576), 3);
    add_background_object(create_fdhangarfloor8_3410(6240, 512), 3);
    add_background_object(create_fdhangarwall1_3408(6272, 576), 3);
    add_background_object(create_fdhangarfloor8_3410(6240, 960), 3);
    add_background_object(create_fdhangarwall1_3408(6272, 960), 3);
    add_background_object(create_fdhangarfloor9_3418(6016, 864), 3);
    add_background_object(create_fdhangarfloor2_3413(6016, 832), 3);
    add_background_object(create_fdhangarfloor8_3410(6240, 1088), 3);
    add_background_object(create_fdhangarfloor8_3410(6240, 1024), 3);
    add_background_object(create_fdhangarfloor10_3419(6240, 1152), 3);
    add_background_object(create_fdhangarfloor6_3416(6304, 1088), 3);
    add_background_object(create_fdhangarfloor9_3418(6400, 1152), 3);
    add_background_object(create_fdhangarfloor2_3413(6016, 1344), 3);
    add_background_object(create_fdhangarfloor4_3406(6016, 1440), 3);
    add_background_object(create_fdhangarfloor4_3406(6016, 1568), 3);
    add_background_object(create_fdhangarfloor4_3406(6016, 1504), 3);
    add_background_object(create_fdhangarfloor4_3406(6016, 1696), 3);
    add_background_object(create_fdhangarfloor4_3406(6016, 1632), 3);
    add_background_object(create_fdhangarfloor4_3406(6016, 1824), 3);
    add_background_object(create_fdhangarfloor4_3406(6016, 1760), 3);
    add_background_object(create_fdhangarfloor4_3406(6016, 1952), 3);
    add_background_object(create_fdhangarfloor4_3406(6016, 1888), 3);
    add_background_object(create_fdhangarfloor4_3406(6016, 2080), 3);
    add_background_object(create_fdhangarfloor4_3406(6016, 2016), 3);
    add_background_object(create_fdhangarfloor4_3406(6016, 2208), 3);
    add_background_object(create_fdhangarfloor4_3406(6016, 2144), 3);
    add_background_object(create_fdhangarfloor4_3406(6016, 2336), 3);
    add_background_object(create_fdhangarfloor4_3406(6016, 2272), 3);
    add_background_object(create_fdhangarfloor4_3406(6016, 1376), 3);
    add_background_object(create_fdhangarfloor8_3410(6240, 1568), 3);
    add_background_object(create_fdhangarfloor8_3410(6240, 1504), 3);
    add_background_object(create_fdhangarfloor8_3410(6240, 1696), 3);
    add_background_object(create_fdhangarfloor8_3410(6240, 1632), 3);
    add_background_object(create_fdhangarfloor8_3410(6240, 1824), 3);
    add_background_object(create_fdhangarfloor8_3410(6240, 1760), 3);
    add_background_object(create_fdhangarwall1_3408(6272, 1632), 3);
    add_background_object(create_fdhangarwall1_3408(6272, 1760), 3);
    add_background_object(create_fdhangarfloor8_3410(6240, 1952), 3);
    add_background_object(create_fdhangarfloor8_3410(6240, 1888), 3);
    add_background_object(create_fdhangarwall1_3408(6272, 1888), 3);
    add_background_object(create_fdhangarfloor8_3410(6240, 2080), 3);
    add_background_object(create_fdhangarfloor8_3410(6240, 2016), 3);
    add_background_object(create_fdhangarfloor8_3410(6240, 2208), 3);
    add_background_object(create_fdhangarfloor8_3410(6240, 2144), 3);
    add_background_object(create_fdhangarwall1_3408(6272, 2016), 3);
    add_background_object(create_fdhangarwall1_3408(6272, 2144), 3);
    add_background_object(create_fdhangarfloor8_3410(6240, 2336), 3);
    add_background_object(create_fdhangarfloor8_3410(6240, 2272), 3);
    add_background_object(create_fdhangarwall1_3408(6272, 2272), 3);
    add_background_object(create_fdhangarfloor3_3417(6240, 1344), 3);
    add_background_object(create_fdhangarfloor8_3410(6240, 1440), 3);
    add_background_object(create_fdhangarfloor8_3410(6240, 1376), 3);
    add_background_object(create_fdhangarfloor1_3412(6272, 1344), 3);
    add_background_object(create_fdhangarwall1_3408(6272, 1440), 3);
    add_background_object(create_fdhangarwall2_3409(6272, 1376), 3);
    add_background_object(create_fdhangarwall2_3409(6272, 1568), 3);
    add_background_object(create_fdhangarfloor2_3413(6400, 1344), 3);
    add_background_object(create_fdhangarfloor4_3406(6400, 1440), 3);
    add_background_object(create_fdhangarfloor4_3406(6400, 1568), 3);
    add_background_object(create_fdhangarfloor4_3406(6400, 1504), 3);
    add_background_object(create_fdhangarfloor4_3406(6400, 1696), 3);
    add_background_object(create_fdhangarfloor4_3406(6400, 1632), 3);
    add_background_object(create_fdhangarfloor4_3406(6400, 1824), 3);
    add_background_object(create_fdhangarfloor4_3406(6400, 1760), 3);
    add_background_object(create_fdhangarfloor4_3406(6400, 1952), 3);
    add_background_object(create_fdhangarfloor4_3406(6400, 1888), 3);
    add_background_object(create_fdhangarfloor4_3406(6400, 2080), 3);
    add_background_object(create_fdhangarfloor4_3406(6400, 2016), 3);
    add_background_object(create_fdhangarfloor4_3406(6400, 2208), 3);
    add_background_object(create_fdhangarfloor4_3406(6400, 2144), 3);
    add_background_object(create_fdhangarfloor4_3406(6400, 2336), 3);
    add_background_object(create_fdhangarfloor4_3406(6400, 2272), 3);
    add_background_object(create_fdhangarfloor4_3406(6400, 1376), 3);
    add_background_object(create_fdhangarfloor4_3406(6400, 1088), 3);
    add_background_object(create_fdhangarfloor4_3406(6400, 1024), 3);
    add_background_object(create_fdhangarfloor4_3406(6400, 960), 3);
    add_background_object(create_fdhangarfloor4_3406(6400, 448), 3);
    add_background_object(create_fdhangarfloor4_3406(6400, 384), 3);
    add_background_object(create_fdhangarfloor4_3406(6400, 320), 3);
    add_background_object(create_fdhangarfloor4_3406(6400, 256), 3);
    add_background_object(create_fdhangarfloor4_3406(6400, 192), 3);
    add_background_object(create_fdhangarfloor4_3406(6400, 128), 3);
    add_background_object(create_fdhangarfloor4_3406(6400, 64), 3);
    add_background_object(create_fdhangarfloor4_3406(6400, 0), 3);
    add_background_object(create_fdhangarfloor4_3406(6400, 960), 3);
    add_background_object(create_fdhangarfloor4_3406(6400, 576), 3);
    add_background_object(create_fdhangarfloor4_3406(6400, 512), 3);
    add_background_object(create_fdhangarfloor8_3410(6624, 320), 3);
    add_background_object(create_fdhangarfloor8_3410(6624, 256), 3);
    add_background_object(create_fdhangarfloor8_3410(6624, 448), 3);
    add_background_object(create_fdhangarfloor8_3410(6624, 384), 3);
    add_background_object(create_fdhangarfloor8_3410(6624, 192), 3);
    add_background_object(create_fdhangarfloor8_3410(6624, 128), 3);
    add_background_object(create_fdhangarfloor8_3410(6624, 64), 3);
    add_background_object(create_fdhangarfloor8_3410(6624, 0), 3);
    add_background_object(create_fdhangarwall1_3408(6656, 384), 3);
    add_background_object(create_fdhangarwall1_3408(6656, 256), 3);
    add_background_object(create_fdhangarwall1_3408(6656, 128), 3);
    add_background_object(create_fdhangarwall1_3408(6656, 0), 3);
    add_background_object(create_fdhangarfloor8_3410(6624, 576), 3);
    add_background_object(create_fdhangarfloor8_3410(6624, 512), 3);
    add_background_object(create_fdhangarfloor8_3410(6624, 704), 3);
    add_background_object(create_fdhangarfloor8_3410(6624, 640), 3);
    add_background_object(create_fdhangarwall1_3408(6656, 640), 3);
    add_background_object(create_fdhangarwall1_3408(6656, 512), 3);
    add_background_object(create_fdhangarfloor8_3410(6624, 832), 3);
    add_background_object(create_fdhangarfloor8_3410(6624, 768), 3);
    add_background_object(create_fdhangarfloor8_3410(6624, 960), 3);
    add_background_object(create_fdhangarfloor8_3410(6624, 896), 3);
    add_background_object(create_fdhangarwall1_3408(6656, 960), 3);
    add_background_object(create_fdhangarwall1_3408(6656, 768), 3);
    add_background_object(create_fdhangarfloor8_3410(6624, 1088), 3);
    add_background_object(create_fdhangarfloor8_3410(6624, 1024), 3);
    add_background_object(create_fdhangarfloor10_3419(6624, 1152), 3);
    add_background_object(create_fdhangarfloor9_3418(6848, 1152), 3);
    add_background_object(create_fdhangarfloor8_3410(6624, 1568), 3);
    add_background_object(create_fdhangarfloor8_3410(6624, 1504), 3);
    add_background_object(create_fdhangarfloor8_3410(6624, 1696), 3);
    add_background_object(create_fdhangarfloor8_3410(6624, 1632), 3);
    add_background_object(create_fdhangarfloor8_3410(6624, 1824), 3);
    add_background_object(create_fdhangarfloor8_3410(6624, 1760), 3);
    add_background_object(create_fdhangarwall1_3408(6656, 1632), 3);
    add_background_object(create_fdhangarwall1_3408(6656, 1760), 3);
    add_background_object(create_fdhangarfloor8_3410(6624, 1952), 3);
    add_background_object(create_fdhangarfloor8_3410(6624, 1888), 3);
    add_background_object(create_fdhangarwall1_3408(6656, 1888), 3);
    add_background_object(create_fdhangarfloor8_3410(6624, 2080), 3);
    add_background_object(create_fdhangarfloor8_3410(6624, 2016), 3);
    add_background_object(create_fdhangarfloor8_3410(6624, 2208), 3);
    add_background_object(create_fdhangarfloor8_3410(6624, 2144), 3);
    add_background_object(create_fdhangarwall1_3408(6656, 2016), 3);
    add_background_object(create_fdhangarwall1_3408(6656, 2144), 3);
    add_background_object(create_fdhangarfloor8_3410(6624, 2336), 3);
    add_background_object(create_fdhangarfloor8_3410(6624, 2272), 3);
    add_background_object(create_fdhangarwall1_3408(6656, 2272), 3);
    add_background_object(create_fdhangarfloor3_3417(6624, 1344), 3);
    add_background_object(create_fdhangarfloor8_3410(6624, 1440), 3);
    add_background_object(create_fdhangarfloor8_3410(6624, 1376), 3);
    add_background_object(create_fdhangarfloor1_3412(6656, 1344), 3);
    add_background_object(create_fdhangarwall1_3408(6656, 1440), 3);
    add_background_object(create_fdhangarwall2_3409(6656, 1376), 3);
    add_background_object(create_fdhangarwall2_3409(6656, 1568), 3);
    add_background_object(create_fdhangarfloor2_3413(6784, 1344), 3);
    add_background_object(create_fdhangarfloor4_3406(6784, 1440), 3);
    add_background_object(create_fdhangarfloor4_3406(6784, 1568), 3);
    add_background_object(create_fdhangarfloor4_3406(6784, 1504), 3);
    add_background_object(create_fdhangarfloor4_3406(6784, 1696), 3);
    add_background_object(create_fdhangarfloor4_3406(6784, 1632), 3);
    add_background_object(create_fdhangarfloor4_3406(6784, 1824), 3);
    add_background_object(create_fdhangarfloor4_3406(6784, 1760), 3);
    add_background_object(create_fdhangarfloor4_3406(6784, 1952), 3);
    add_background_object(create_fdhangarfloor4_3406(6784, 1888), 3);
    add_background_object(create_fdhangarfloor4_3406(6784, 2080), 3);
    add_background_object(create_fdhangarfloor4_3406(6784, 2016), 3);
    add_background_object(create_fdhangarfloor4_3406(6784, 2208), 3);
    add_background_object(create_fdhangarfloor4_3406(6784, 2144), 3);
    add_background_object(create_fdhangarfloor4_3406(6784, 2336), 3);
    add_background_object(create_fdhangarfloor4_3406(6784, 2272), 3);
    add_background_object(create_fdhangarfloor4_3406(6784, 1376), 3);
    add_background_object(create_fdhangarfloor4_3406(6848, 1088), 3);
    add_background_object(create_fdhangarfloor4_3406(6848, 1024), 3);
    add_background_object(create_fdhangarfloor4_3406(6784, 448), 3);
    add_background_object(create_fdhangarfloor4_3406(6784, 384), 3);
    add_background_object(create_fdhangarfloor4_3406(6784, 320), 3);
    add_background_object(create_fdhangarfloor4_3406(6784, 256), 3);
    add_background_object(create_fdhangarfloor4_3406(6784, 192), 3);
    add_background_object(create_fdhangarfloor4_3406(6784, 128), 3);
    add_background_object(create_fdhangarfloor4_3406(6784, 64), 3);
    add_background_object(create_fdhangarfloor4_3406(6784, 0), 3);
    add_background_object(create_fdhangarfloor4_3406(6848, 960), 3);
    add_background_object(create_fdhangarfloor4_3406(6784, 896), 3);
    add_background_object(create_fdhangarfloor4_3406(6784, 832), 3);
    add_background_object(create_fdhangarfloor4_3406(6784, 768), 3);
    add_background_object(create_fdhangarfloor4_3406(6784, 704), 3);
    add_background_object(create_fdhangarfloor4_3406(6784, 640), 3);
    add_background_object(create_fdhangarfloor4_3406(6784, 576), 3);
    add_background_object(create_fdhangarfloor4_3406(6784, 512), 3);
    add_background_object(create_tblongrailing2_2711(6008, 1184), 3);
    add_background_object(create_tblongrailing3_2712(6272, 1184), 3);
    add_background_object(create_tblongrailing_2729(6080, 1232), 3);
    add_background_object(create_tblongrailing_2729(6144, 1232), 3);
    add_background_object(create_tblongrailing_2729(6208, 1232), 3);
    add_background_object(create_tblongrailing_2729(6016, 1232), 3);
    add_background_object(create_tblongrailing2_2711(6392, 1184), 3);
    add_background_object(create_tblongrailing3_2712(6656, 1184), 3);
    add_background_object(create_tblongrailing_2729(6464, 1232), 3);
    add_background_object(create_tblongrailing_2729(6528, 1232), 3);
    add_background_object(create_tblongrailing_2729(6592, 1232), 3);
    add_background_object(create_tblongrailing_2729(6400, 1232), 3);
    add_background_object(create_tblongrailing_2729(6280, 1232), 3);
    add_background_object(create_tblongrailing_2729(6328, 1232), 3);
    add_background_object(create_fdhangarfloor7_3415(6368, 1152), 3);
    add_background_object(create_fdhangarfloor5_3414(6272, 1152), 3);
    add_background_object(create_fdhangarfloor8_3410(6368, 1088), 3);
    add_background_object(create_fdhangarfloor4_3406(6272, 1088), 3);
    add_background_object(create_fdhangarfloor3_3417(6272, 1088), 3);
    add_background_object(create_fdhangarfloor2_3413(6368, 1088), 3);
    add_background_object(create_tblongrailing2_2711(6008, 1120), 3);
    add_background_object(create_tblongrailing2_2711(6008, 1056), 3);
    add_background_object(create_tblongrailing2_2711(6008, 992), 3);
    add_background_object(create_tblongrailing2_2711(6008, 928), 3);
    add_background_object(create_fdhangarwall1_3408(4864, 1632), 3);
    add_background_object(create_fdhangarwall1_3408(4864, 1760), 3);
    add_background_object(create_fdhangarwall1_3408(4864, 1888), 3);
    add_background_object(create_fdhangarwall1_3408(4864, 2016), 3);
    add_background_object(create_fdhangarwall1_3408(4864, 2144), 3);
    add_background_object(create_fdhangarwall1_3408(4864, 2272), 3);
    add_background_object(create_fdhangarwall1_3408(4992, 1632), 3);
    add_background_object(create_fdhangarwall1_3408(4992, 1760), 3);
    add_background_object(create_fdhangarwall1_3408(4992, 1888), 3);
    add_background_object(create_fdhangarwall1_3408(4992, 2016), 3);
    add_background_object(create_fdhangarwall1_3408(4992, 2144), 3);
    add_background_object(create_fdhangarwall1_3408(4992, 2272), 3);
    add_background_object(create_tblongrailing_2729(6664, 1232), 3);
    add_background_object(create_tblongrailing_2729(6776, 1232), 3);
    add_background_object(create_tblongrailing3_2712(6840, 1184), 3);
    add_background_object(create_fdhangarfloor6_3416(6688, 1088), 3);
    add_background_object(create_fdhangarwall2_3409(6656, 896), 3);
    add_background_object(create_fdhangarfloor7_3415(6816, 1152), 3);
    add_background_object(create_fdhangarfloor5_3414(6656, 1152), 3);
    add_background_object(create_fdhangarfloor8_3410(6816, 1088), 3);
    add_background_object(create_fdhangarfloor4_3406(6656, 1088), 3);
    add_background_object(create_fdhangarfloor3_3417(6656, 1088), 3);
    add_background_object(create_fdhangarfloor2_3413(6816, 1088), 3);
    add_background_object(create_fdhangarfloor9_3418(6400, 704), 3);
    add_background_object(create_fdhangarfloor10_3419(6240, 704), 3);
    add_background_object(create_fdhangarfloor6_3416(6272, 704), 3);
    add_background_object(create_fdhangarfloor6_3416(6336, 704), 3);
    add_background_object(create_fdhangarfloor2_3413(6400, 928), 3);
    add_background_object(create_fdhangarfloor3_3417(6240, 928), 3);
    add_background_object(create_fdhangarfloor1_3412(6272, 928), 3);
    add_background_object(create_fdhangarfloor8_3410(6240, 640), 3);
    add_background_object(create_fdhangarfloor4_3406(6400, 640), 3);
    add_background_object(create_fdhangarwall2_3409(6272, 512), 3);
    add_background_object(create_fdhangarfloor6_3416(6752, 1088), 3);
    add_background_object(create_tblongrailing_2729(6720, 1232), 3);
    add_background_object(create_fdhangarfloor8_3410(6816, 1504), 3);
    add_background_object(create_fdhangarfloor3_3417(6816, 1344), 3);
    add_background_object(create_fdhangarfloor8_3410(6816, 1440), 3);
    add_background_object(create_fdhangarfloor8_3410(6816, 1376), 3);
    add_background_object(create_fdhangarfloor8_3410(6816, 1632), 3);
    add_background_object(create_fdhangarfloor8_3410(6816, 1568), 3);
    add_background_object(create_fdhangarfloor8_3410(6816, 1824), 3);
    add_background_object(create_fdhangarfloor8_3410(6816, 1760), 3);
    add_background_object(create_fdhangarfloor8_3410(6816, 1696), 3);
    add_background_object(create_fdhangarfloor8_3410(6816, 1952), 3);
    add_background_object(create_fdhangarfloor8_3410(6816, 1888), 3);
    add_background_object(create_fdhangarfloor8_3410(6816, 2144), 3);
    add_background_object(create_fdhangarfloor8_3410(6816, 2080), 3);
    add_background_object(create_fdhangarfloor8_3410(6816, 2016), 3);
    add_background_object(create_fdhangarfloor8_3410(6816, 2272), 3);
    add_background_object(create_fdhangarfloor8_3410(6816, 2208), 3);
    add_background_object(create_fdhangarfloor8_3410(6816, 2336), 3);
    add_background_object(create_fdhangarwall1_3408(6848, 1760), 3);
    add_background_object(create_fdhangarwall1_3408(6848, 1888), 3);
    add_background_object(create_fdhangarwall1_3408(6848, 2016), 3);
    add_background_object(create_fdhangarwall1_3408(6848, 2144), 3);
    add_background_object(create_fdhangarwall1_3408(6848, 2272), 3);
    add_background_object(create_fdhangarwall1_3408(6848, 1504), 3);
    add_background_object(create_fdhangarwall1_3408(6848, 1632), 3);
    add_background_object(create_fdhangarwall4_3411(6848, 1376), 3);
    add_background_object(create_fdhangarfloor12_3423(6848, 1344), 3);
    add_background_object(create_fdhangarfloor12_3423(6912, 1408), 3);
    add_background_object(create_fdhangarwall1_3408(6976, 1632), 3);
    add_background_object(create_fdhangarwall1_3408(6976, 1760), 3);
    add_background_object(create_fdhangarwall4_3411(6976, 1504), 3);
    add_background_object(create_fdhangarfloor12_3423(6976, 1472), 3);
    add_background_object(create_fdhangarfloor12_3423(7040, 1536), 3);
    add_background_object(create_fdhangarwall1_3408(7104, 1760), 3);
    add_background_object(create_fdhangarwall1_3408(7104, 1888), 3);
    add_background_object(create_fdhangarwall4_3411(7104, 1632), 3);
    add_background_object(create_fdhangarfloor12_3423(7104, 1600), 3);
    add_background_object(create_fdhangarfloor12_3423(7168, 1664), 3);
    add_background_object(create_fdhangarwall1_3408(6976, 1888), 3);
    add_background_object(create_fdhangarwall1_3408(7232, 1760), 3);
    add_background_object(create_fdhangarwall1_3408(7360, 1760), 3);
    add_background_object(create_fdhangarwall1_3408(7360, 1888), 3);
    add_background_object(create_fdhangarwall1_3408(7232, 1888), 3);
    add_background_object(create_fdhangarfloor1_3412(7232, 1728), 3);
    add_background_object(create_fdhangarfloor1_3412(7360, 1728), 3);
    add_background_object(create_fdhangarfloor2_3413(6848, 928), 3);
    add_background_object(create_fdhangarfloor11_3420(6784, 928), 3);
    add_background_object(create_fdhangarwall3_3405(6784, 960), 3);
    add_background_object(create_fdhangarfloor6_3416(2688, 480), 3);
    add_background_object(create_fdhangarfloor6_3416(2624, 480), 3);
    add_background_object(create_fdhangarwall1_3408(2688, 352), 3);
    add_background_object(create_fdhangarwall1_3408(2688, 224), 3);
    add_background_object(create_fdhangarwall1_3408(2688, 96), 3);
    add_background_object(create_fdhangarwall1_3408(2688, -32), 3);
    add_background_object(create_fdhangarfloor6_3416(2624, 880), 3);
    add_background_object(create_fdhangarfloor6_3416(2688, 880), 3);
    add_background_object(create_fdhangarfloor1_3412(2624, 816), 3);
    add_background_object(create_fdhangarfloor1_3412(2656, 1024), 3);
    add_background_object(create_fdhangarfloor6_3416(2592, 1056), 3);
    add_background_object(create_fdhangarfloor6_3416(2656, 1056), 3);
    add_background_object(create_fdhangarfloor1_3412(2592, 1216), 3);
    add_background_object(create_fdhangarfloor6_3416(2656, 1248), 3);
    add_background_object(create_fdhangarfloor6_3416(2592, 1248), 3);
    add_background_object(create_fdhangarfloor1_3412(2592, 1408), 3);
    add_background_object(create_fdhangarwall1_3408(2688, 1504), 3);
    add_background_object(create_fdhangarwall1_3408(2688, 1632), 3);
    add_background_object(create_fdhangarwall1_3408(2688, 1760), 3);
    add_background_object(create_fdhangarwall1_3408(2688, 1888), 3);
    add_background_object(create_fdhangarwall1_3408(2688, 2016), 3);
    add_background_object(create_fdhangarwall1_3408(2688, 2144), 3);
    add_background_object(create_fdhangarwall1_3408(2688, 2272), 3);
    add_background_object(create_fdhangarfloor2_3413(5888, 1344), 3);
    add_background_object(create_fdhangarfloor3_3417(5984, 1344), 3);
    add_background_object(create_fdhangarfloor11_3420(5920, 1344), 3);
    add_background_object(create_fdhangarfloor10_3419(5728, 1760), 3);
    add_background_object(create_fdhangarfloor6_3416(5760, 1760), 3);
    add_background_object(create_fdhangarfloor6_3416(5824, 1760), 3);
    add_background_object(create_fdhangarfloor3_3417(5728, 2112), 3);
    add_background_object(create_fdhangarfloor1_3412(5760, 2112), 3);
    add_background_object(create_fdhangarfloor2_3413(5856, 1760), 3);
    add_background_object(create_fdhangarfloor8_3410(2560, 1632), 3);
    add_background_object(create_fdhangarfloor8_3410(2560, 1696), 3);
    add_background_object(create_fdhangarwall1_3408(6976, 2016), 3);
    add_background_object(create_fdhangarwall1_3408(6976, 2144), 3);
    add_background_object(create_fdhangarwall1_3408(6976, 2272), 3);
    add_background_object(create_fdhangarfloor2_3413(7488, 1728), 3);
    add_background_object(create_fdhangarfloor4_3406(7488, 1888), 3);
    add_background_object(create_fdhangarfloor4_3406(7488, 1952), 3);
    add_background_object(create_fdhangarfloor4_3406(7488, 1760), 3);
    add_background_object(create_fdhangarfloor4_3406(7488, 1824), 3);
    add_background_object(create_fdhangarwall1_3408(7104, 2016), 3);
    add_background_object(create_fdhangarwall1_3408(7104, 2144), 3);
    add_background_object(create_fdhangarwall1_3408(7232, 2016), 3);
    add_background_object(create_fdhangarwall1_3408(7360, 2016), 3);
    add_background_object(create_fdhangarwall1_3408(7360, 2144), 3);
    add_background_object(create_fdhangarwall1_3408(7232, 2144), 3);
    add_background_object(create_fdhangarfloor4_3406(7488, 2144), 3);
    add_background_object(create_fdhangarfloor4_3406(7488, 2208), 3);
    add_background_object(create_fdhangarfloor4_3406(7488, 2016), 3);
    add_background_object(create_fdhangarfloor4_3406(7488, 2080), 3);
    add_background_object(create_fdhangarwall1_3408(7104, 2272), 3);
    add_background_object(create_fdhangarwall1_3408(7232, 2272), 3);
    add_background_object(create_fdhangarwall1_3408(7360, 2272), 3);
    add_background_object(create_fdhangarfloor4_3406(7488, 2272), 3);
    add_background_object(create_fdhangarfloor4_3406(7488, 2336), 3);
    add_background_object(create_fdhangarwall1_3408(8128, 1760), 3);
    add_background_object(create_fdhangarwall1_3408(8256, 1760), 3);
    add_background_object(create_fdhangarwall1_3408(8256, 1888), 3);
    add_background_object(create_fdhangarwall1_3408(8128, 1888), 3);
    add_background_object(create_fdhangarfloor1_3412(8128, 1728), 3);
    add_background_object(create_fdhangarwall1_3408(8128, 2016), 3);
    add_background_object(create_fdhangarwall1_3408(8256, 2016), 3);
    add_background_object(create_fdhangarwall1_3408(8256, 2144), 3);
    add_background_object(create_fdhangarwall1_3408(8128, 2144), 3);
    add_background_object(create_fdhangarwall1_3408(8128, 2272), 3);
    add_background_object(create_fdhangarwall1_3408(8256, 2272), 3);
    add_background_object(create_fdhangarfloor8_3410(8096, 1952), 3);
    add_background_object(create_fdhangarfloor8_3410(8096, 1888), 3);
    add_background_object(create_fdhangarfloor8_3410(8096, 2080), 3);
    add_background_object(create_fdhangarfloor8_3410(8096, 2016), 3);
    add_background_object(create_fdhangarfloor8_3410(8096, 2208), 3);
    add_background_object(create_fdhangarfloor8_3410(8096, 2144), 3);
    add_background_object(create_fdhangarfloor8_3410(8096, 2336), 3);
    add_background_object(create_fdhangarfloor8_3410(8096, 2272), 3);
    add_background_object(create_fdhangarfloor3_3417(8096, 1728), 3);
    add_background_object(create_fdhangarfloor8_3410(8096, 1824), 3);
    add_background_object(create_fdhangarfloor8_3410(8096, 1760), 3);
    add_background_object(create_fdhangarfloor8_3410(8096, 1760), 3);
    add_background_object(create_fdhangarwall1_3408(7744, 1760), 3);
    add_background_object(create_fdhangarwall1_3408(7744, 1888), 3);
    add_background_object(create_fdhangarfloor1_3412(7744, 1728), 3);
    add_background_object(create_fdhangarwall1_3408(7744, 2016), 3);
    add_background_object(create_fdhangarwall1_3408(7744, 2144), 3);
    add_background_object(create_fdhangarwall1_3408(7744, 2272), 3);
    add_background_object(create_fdhangarfloor8_3410(7712, 1952), 3);
    add_background_object(create_fdhangarfloor8_3410(7712, 1888), 3);
    add_background_object(create_fdhangarfloor8_3410(7712, 2080), 3);
    add_background_object(create_fdhangarfloor8_3410(7712, 2016), 3);
    add_background_object(create_fdhangarfloor8_3410(7712, 2208), 3);
    add_background_object(create_fdhangarfloor8_3410(7712, 2144), 3);
    add_background_object(create_fdhangarfloor8_3410(7712, 2336), 3);
    add_background_object(create_fdhangarfloor8_3410(7712, 2272), 3);
    add_background_object(create_fdhangarfloor3_3417(7712, 1728), 3);
    add_background_object(create_fdhangarfloor8_3410(7712, 1824), 3);
    add_background_object(create_fdhangarfloor8_3410(7712, 1760), 3);
    add_background_object(create_fdhangarfloor8_3410(7712, 1760), 3);
    add_background_object(create_fdhangarfloor2_3413(7872, 1728), 3);
    add_background_object(create_fdhangarfloor4_3406(7872, 1888), 3);
    add_background_object(create_fdhangarfloor4_3406(7872, 1952), 3);
    add_background_object(create_fdhangarfloor4_3406(7872, 1760), 3);
    add_background_object(create_fdhangarfloor4_3406(7872, 1824), 3);
    add_background_object(create_fdhangarfloor4_3406(7872, 2144), 3);
    add_background_object(create_fdhangarfloor4_3406(7872, 2208), 3);
    add_background_object(create_fdhangarfloor4_3406(7872, 2016), 3);
    add_background_object(create_fdhangarfloor4_3406(7872, 2080), 3);
    add_background_object(create_fdhangarfloor4_3406(7872, 2272), 3);
    add_background_object(create_fdhangarfloor4_3406(7872, 2336), 3);
    add_background_object(create_fdhangarfloor1_3412(7360, 1320), 3);
    add_background_object(create_fdhangarfloor2_3413(7488, 1320), 3);
    add_background_object(create_fdhangarfloor9_3418(7488, 1352), 3);
    add_background_object(create_fdhangarfloor6_3416(7424, 1352), 3);
    add_background_object(create_fdhangarfloor6_3416(7360, 1352), 3);
    add_background_object(create_fdhangarfloor1_3412(7232, 1320), 3);
    add_background_object(create_fdhangarfloor6_3416(7296, 1352), 3);
    add_background_object(create_fdhangarfloor6_3416(7232, 1352), 3);
    add_background_object(create_fdhangarfloor3_3417(7200, 1320), 3);
    add_background_object(create_fdhangarfloor7_3415(7200, 1352), 3);
    add_background_object(create_fdhangarfloor1_3412(8256, 1320), 3);
    add_background_object(create_fdhangarfloor2_3413(8384, 1320), 3);
    add_background_object(create_fdhangarfloor6_3416(8320, 1352), 3);
    add_background_object(create_fdhangarfloor6_3416(8256, 1352), 3);
    add_background_object(create_fdhangarfloor1_3412(8128, 1320), 3);
    add_background_object(create_fdhangarfloor6_3416(8192, 1352), 3);
    add_background_object(create_fdhangarfloor6_3416(8128, 1352), 3);
    add_background_object(create_fdhangarfloor3_3417(8096, 1320), 3);
    add_background_object(create_fdhangarfloor5_3414(8384, 1352), 3);
    add_background_object(create_fdhangarfloor10_3419(8096, 1352), 3);
    add_background_object(create_fdhangarwall1_3408(8512, 1760), 3);
    add_background_object(create_fdhangarwall1_3408(8512, 1888), 3);
    add_background_object(create_fdhangarwall1_3408(8384, 1888), 3);
    add_background_object(create_fdhangarwall1_3408(8384, 1760), 3);
    add_background_object(create_fdhangarwall1_3408(8448, 1632), 3);
    add_background_object(create_fdhangarfloor1_3412(8608, 1600), 3);
    add_background_object(create_fdhangarfloor1_3412(8480, 1600), 3);
    add_background_object(create_fdhangarfloor3_3417(8448, 1600), 3);
    add_background_object(create_fdhangarfloor8_3410(8448, 1696), 3);
    add_background_object(create_fdhangarfloor8_3410(8448, 1632), 3);
    add_background_object(create_fdhangarfloor1_3412(8256, 1728), 3);
    add_background_object(create_fdhangarcurve4_3427(8352, 1632), 3);
    add_background_object(create_fdhangarfloor9_3418(8448, 1728), 3);
    add_background_object(create_fdhangarfloor11_3420(8384, 1728), 3);
    add_background_object(create_fdhangarwall1_3408(8576, 1632), 3);
    add_background_object(create_fdhangarwall1_3408(8640, 1760), 3);
    add_background_object(create_fdhangarwall1_3408(8640, 1888), 3);
    add_background_object(create_fdhangarfloor1_3412(8704, 1344), 3);
    add_background_object(create_fdhangarfloor6_3416(8768, 1376), 3);
    add_background_object(create_fdhangarfloor6_3416(8704, 1376), 3);
    add_background_object(create_fdhangarfloor1_3412(8576, 1344), 3);
    add_background_object(create_fdhangarfloor6_3416(8640, 1376), 3);
    add_background_object(create_fdhangarfloor6_3416(8576, 1376), 3);
    add_background_object(create_fdhangarfloor3_3417(8544, 1344), 3);
    add_background_object(create_fdhangarfloor7_3415(8544, 1376), 3);
    add_background_object(create_fdhangarwall1_3408(8704, 1632), 3);
    add_background_object(create_fdhangarfloor6_3416(8768, 1120), 3);
    add_background_object(create_fdhangarfloor6_3416(8704, 1120), 3);
    add_background_object(create_fdhangarfloor6_3416(8640, 1120), 3);
    add_background_object(create_fdhangarfloor6_3416(8576, 1120), 3);
    add_background_object(create_fdhangarfloor7_3415(8544, 1120), 3);
    add_background_object(create_fdhangarfloor8_3410(8544, 1056), 3);
    add_background_object(create_fdhangarfloor8_3410(8544, 992), 3);
    add_background_object(create_fdhangarwall1_3408(8576, 992), 3);
    add_background_object(create_fdhangarwall1_3408(8704, 992), 3);
    add_background_object(create_fdhangarfloor8_3410(8544, 928), 3);
    add_background_object(create_fdhangarfloor8_3410(8544, 864), 3);
    add_background_object(create_fdhangarwall1_3408(8576, 864), 3);
    add_background_object(create_fdhangarwall1_3408(8704, 864), 3);
    add_background_object(create_fdhangarfloor6_3416(8896, 1376), 3);
    add_background_object(create_fdhangarfloor6_3416(8896, 1120), 3);
    add_background_object(create_fdhangarwall1_3408(8832, 992), 3);
    add_background_object(create_fdhangarwall1_3408(8832, 864), 3);
    add_background_object(create_fdhangarfloor8_3410(8544, 800), 3);
    add_background_object(create_fdhangarfloor8_3410(8544, 736), 3);
    add_background_object(create_fdhangarwall1_3408(8576, 736), 3);
    add_background_object(create_fdhangarwall1_3408(8704, 736), 3);
    add_background_object(create_fdhangarwall1_3408(8832, 736), 3);
    add_background_object(create_fdhangarfloor2_3413(8832, 1120), 3);
    add_background_object(create_fdhangarfloor9_3418(8832, 1344), 3);
    add_background_object(create_fdhangarfloor8_3410(8832, 1280), 3);
    add_background_object(create_fdhangarfloor8_3410(8832, 1216), 3);
    add_background_object(create_fdhangarfloor8_3410(8832, 1152), 3);
    add_background_object(create_fdhangarfloor4_3406(8864, 1152), 3);
    add_background_object(create_fdhangarfloor4_3406(8864, 1216), 3);
    add_background_object(create_fdhangarfloor4_3406(8864, 1280), 3);
    add_background_object(create_fdhangarfloor1_3412(8896, 1344), 3);
    add_background_object(create_fdhangarfloor3_3417(8864, 1120), 3);
    add_background_object(create_fdhangarfloor10_3419(8864, 1344), 3);
    add_background_object(create_fdhangarfloor2_3413(8832, 1376), 3);
    add_background_object(create_fdhangarfloor8_3410(8832, 1536), 3);
    add_background_object(create_fdhangarfloor8_3410(8832, 1472), 3);
    add_background_object(create_fdhangarfloor8_3410(8832, 1408), 3);
    add_background_object(create_fdhangarfloor4_3406(8864, 1408), 3);
    add_background_object(create_fdhangarfloor4_3406(8864, 1472), 3);
    add_background_object(create_fdhangarfloor4_3406(8864, 1536), 3);
    add_background_object(create_fdhangarfloor3_3417(8864, 1376), 3);
    add_background_object(create_fdhangarfloor11_3420(8736, 1600), 3);
    add_background_object(create_fdhangarfloor2_3413(8800, 1600), 3);
    add_background_object(create_fdhangarfloor3_3417(8896, 1600), 3);
    add_background_object(create_fdhangarfloor8_3410(8832, 1728), 3);
    add_background_object(create_fdhangarfloor8_3410(8832, 1664), 3);
    add_background_object(create_fdhangarfloor8_3410(8832, 1600), 3);
    add_background_object(create_fdhangarfloor4_3406(8864, 1600), 3);
    add_background_object(create_fdhangarfloor4_3406(8864, 1664), 3);
    add_background_object(create_fdhangarfloor4_3406(8864, 1728), 3);
    add_background_object(create_fdhangarfloor4_3406(8800, 1632), 3);
    add_background_object(create_fdhangarfloor4_3406(8800, 1696), 3);
    add_background_object(create_fdhangarfloor4_3406(8800, 1760), 3);
    add_background_object(create_fdhangarfloor8_3410(8896, 1760), 3);
    add_background_object(create_fdhangarfloor8_3410(8896, 1696), 3);
    add_background_object(create_fdhangarfloor8_3410(8896, 1632), 3);
    add_background_object(create_fdhangarfloor8_3410(8832, 1856), 3);
    add_background_object(create_fdhangarfloor8_3410(8832, 1792), 3);
    add_background_object(create_fdhangarfloor4_3406(8864, 1792), 3);
    add_background_object(create_fdhangarfloor4_3406(8864, 1856), 3);
    add_background_object(create_fdhangarfloor4_3406(8800, 1824), 3);
    add_background_object(create_fdhangarfloor4_3406(8800, 1888), 3);
    add_background_object(create_fdhangarfloor8_3410(8896, 1888), 3);
    add_background_object(create_fdhangarfloor8_3410(8896, 1824), 3);
    add_background_object(create_fdhangarfloor4_3406(8800, 1952), 3);
    add_background_object(create_fdhangarfloor8_3410(8832, 1920), 3);
    add_background_object(create_fdhangarfloor4_3406(8864, 1920), 3);
    add_background_object(create_fdhangarfloor8_3410(8896, 1952), 3);
    add_background_object(create_fdhangarfloor1_3412(9024, 1344), 3);
    add_background_object(create_fdhangarfloor6_3416(8960, 1376), 3);
    add_background_object(create_fdhangarfloor6_3416(9024, 1376), 3);
    add_background_object(create_fdhangarfloor6_3416(9088, 1376), 3);
    add_background_object(create_fdhangarfloor6_3416(9024, 1120), 3);
    add_background_object(create_fdhangarfloor6_3416(8960, 1120), 3);
    add_background_object(create_fdhangarwall1_3408(8960, 992), 3);
    add_background_object(create_fdhangarwall1_3408(8960, 864), 3);
    add_background_object(create_fdhangarwall1_3408(8960, 736), 3);
    add_background_object(create_fdhangarfloor6_3416(9152, 1120), 3);
    add_background_object(create_fdhangarfloor6_3416(9088, 1120), 3);
    add_background_object(create_fdhangarwall1_3408(9088, 992), 3);
    add_background_object(create_fdhangarwall1_3408(9088, 864), 3);
    add_background_object(create_fdhangarwall1_3408(9088, 736), 3);
    add_background_object(create_fdhangarfloor2_3413(8896, 1312), 3);
    add_background_object(create_fdhangarfloor11_3420(8928, 1312), 3);
    add_background_object(create_fdhangarfloor6_3416(9152, 1376), 3);
    add_background_object(create_fdhangarfloor1_3412(9152, 1344), 3);
    add_background_object(create_fdhangarfloor1_3412(9280, 1344), 3);
    add_background_object(create_fdhangarfloor6_3416(9216, 1376), 3);
    add_background_object(create_fdhangarfloor6_3416(9280, 1376), 3);
    add_background_object(create_fdhangarfloor6_3416(9344, 1376), 3);
    add_background_object(create_fdhangarfloor6_3416(9280, 1120), 3);
    add_background_object(create_fdhangarfloor6_3416(9216, 1120), 3);
    add_background_object(create_fdhangarwall1_3408(9216, 992), 3);
    add_background_object(create_fdhangarwall1_3408(9216, 864), 3);
    add_background_object(create_fdhangarwall1_3408(9216, 736), 3);
    add_background_object(create_fdhangarfloor1_3412(9280, 1600), 3);
    add_background_object(create_fdhangarfloor6_3416(9344, 1120), 3);
    add_background_object(create_fdhangarwall1_3408(9344, 992), 3);
    add_background_object(create_fdhangarwall1_3408(9344, 864), 3);
    add_background_object(create_fdhangarwall1_3408(9344, 736), 3);
    add_background_object(create_fdhangarwall1_3408(9280, 1760), 3);
    add_background_object(create_fdhangarwall1_3408(9280, 1888), 3);
    add_background_object(create_fdhangarfloor2_3413(9408, 1120), 3);
    add_background_object(create_fdhangarfloor9_3418(9408, 1344), 3);
    add_background_object(create_fdhangarfloor8_3410(9408, 1280), 3);
    add_background_object(create_fdhangarfloor8_3410(9408, 1216), 3);
    add_background_object(create_fdhangarfloor8_3410(9408, 1152), 3);
    add_background_object(create_fdhangarfloor4_3406(9440, 1152), 3);
    add_background_object(create_fdhangarfloor4_3406(9440, 1216), 3);
    add_background_object(create_fdhangarfloor4_3406(9440, 1280), 3);
    add_background_object(create_fdhangarfloor3_3417(9440, 1120), 3);
    add_background_object(create_fdhangarfloor10_3419(9440, 1344), 3);
    add_background_object(create_fdhangarwall1_3408(9408, 1760), 3);
    add_background_object(create_fdhangarwall1_3408(9408, 1888), 3);
    add_background_object(create_fdhangarwall1_3408(9536, 1760), 3);
    add_background_object(create_fdhangarwall1_3408(9536, 1888), 3);
    add_background_object(create_fdhangarfloor3_3417(9376, 1312), 3);
    add_background_object(create_fdhangarfloor11_3420(9056, 1312), 3);
    add_background_object(create_fdhangarfloor11_3420(9184, 1312), 3);
    add_background_object(create_fdhangarfloor11_3420(9312, 1312), 3);
    add_background_object(create_fdhangarfloor2_3413(8896, 1568), 3);
    add_background_object(create_fdhangarfloor11_3420(8928, 1568), 3);
    add_background_object(create_fdhangarfloor11_3420(9056, 1568), 3);
    add_background_object(create_fdhangarfloor11_3420(9184, 1568), 3);
    add_background_object(create_fdhangarfloor11_3420(9312, 1568), 3);
    add_background_object(create_fdhangarfloor1_3412(9472, 1600), 3);
    add_background_object(create_fdhangarfloor6_3416(9472, 1376), 3);
    add_background_object(create_fdhangarfloor6_3416(9472, 1120), 3);
    add_background_object(create_fdhangarfloor1_3412(9472, 1344), 3);
    add_background_object(create_fdhangarfloor1_3412(9600, 1344), 3);
    add_background_object(create_fdhangarfloor6_3416(9536, 1376), 3);
    add_background_object(create_fdhangarfloor6_3416(9600, 1376), 3);
    add_background_object(create_fdhangarfloor6_3416(9664, 1376), 3);
    add_background_object(create_fdhangarfloor6_3416(9600, 1120), 3);
    add_background_object(create_fdhangarfloor6_3416(9536, 1120), 3);
    add_background_object(create_fdhangarfloor6_3416(9728, 1120), 3);
    add_background_object(create_fdhangarfloor6_3416(9664, 1120), 3);
    add_background_object(create_fdhangarfloor2_3413(9472, 1312), 3);
    add_background_object(create_fdhangarfloor11_3420(9504, 1312), 3);
    add_background_object(create_fdhangarfloor6_3416(9728, 1376), 3);
    add_background_object(create_fdhangarfloor1_3412(9728, 1344), 3);
    add_background_object(create_fdhangarfloor1_3412(9856, 1344), 3);
    add_background_object(create_fdhangarfloor6_3416(9792, 1376), 3);
    add_background_object(create_fdhangarfloor6_3416(9856, 1376), 3);
    add_background_object(create_fdhangarfloor6_3416(9920, 1376), 3);
    add_background_object(create_fdhangarfloor6_3416(9856, 1120), 3);
    add_background_object(create_fdhangarfloor6_3416(9792, 1120), 3);
    add_background_object(create_fdhangarfloor1_3412(9856, 1600), 3);
    add_background_object(create_fdhangarfloor6_3416(9920, 1120), 3);
    add_background_object(create_fdhangarfloor2_3413(9984, 1120), 3);
    add_background_object(create_fdhangarfloor9_3418(9984, 1344), 3);
    add_background_object(create_fdhangarfloor8_3410(9984, 1280), 3);
    add_background_object(create_fdhangarfloor8_3410(9984, 1216), 3);
    add_background_object(create_fdhangarfloor8_3410(9984, 1152), 3);
    add_background_object(create_fdhangarfloor4_3406(10016, 1152), 3);
    add_background_object(create_fdhangarfloor4_3406(10016, 1216), 3);
    add_background_object(create_fdhangarfloor4_3406(10016, 1280), 3);
    add_background_object(create_fdhangarfloor3_3417(10016, 1120), 3);
    add_background_object(create_fdhangarfloor10_3419(10016, 1344), 3);
    add_background_object(create_fdhangarfloor2_3413(9984, 1376), 3);
    add_background_object(create_fdhangarfloor3_3417(10016, 1376), 3);
    add_background_object(create_fdhangarfloor9_3418(9984, 1600), 3);
    add_background_object(create_fdhangarfloor10_3419(10016, 1600), 3);
    add_background_object(create_fdhangarfloor3_3417(9952, 1312), 3);
    add_background_object(create_fdhangarfloor11_3420(9632, 1312), 3);
    add_background_object(create_fdhangarfloor11_3420(9760, 1312), 3);
    add_background_object(create_fdhangarfloor11_3420(9888, 1312), 3);
    add_background_object(create_fdhangarfloor11_3420(9504, 1568), 3);
    add_background_object(create_fdhangarfloor8_3410(9984, 1536), 3);
    add_background_object(create_fdhangarfloor8_3410(9984, 1472), 3);
    add_background_object(create_fdhangarfloor8_3410(9984, 1408), 3);
    add_background_object(create_fdhangarfloor4_3406(10016, 1408), 3);
    add_background_object(create_fdhangarfloor4_3406(10016, 1472), 3);
    add_background_object(create_fdhangarfloor4_3406(10016, 1536), 3);
    add_background_object(create_fdhangarfloor3_3417(9952, 1568), 3);
    add_background_object(create_fdhangarfloor11_3420(9632, 1568), 3);
    add_background_object(create_fdhangarfloor11_3420(9760, 1568), 3);
    add_background_object(create_fdhangarfloor11_3420(9888, 1568), 3);
    add_background_object(create_fdhangarfloor1_3412(10048, 1600), 3);
    add_background_object(create_fdhangarfloor1_3412(10176, 1600), 3);
    add_background_object(create_fdhangarfloor6_3416(10048, 1376), 3);
    add_background_object(create_fdhangarfloor6_3416(10048, 1120), 3);
    add_background_object(create_fdhangarfloor1_3412(10048, 1344), 3);
    add_background_object(create_fdhangarfloor3_3417(10048, 1600), 3);
    add_background_object(create_fdhangarfloor1_3412(10304, 1600), 3);
    add_background_object(create_fdhangarfloor1_3412(10176, 1344), 3);
    add_background_object(create_fdhangarfloor6_3416(10112, 1376), 3);
    add_background_object(create_fdhangarfloor6_3416(10176, 1376), 3);
    add_background_object(create_fdhangarfloor6_3416(10240, 1376), 3);
    add_background_object(create_fdhangarfloor6_3416(10176, 1120), 3);
    add_background_object(create_fdhangarfloor6_3416(10112, 1120), 3);
    add_background_object(create_fdhangarfloor6_3416(10304, 1120), 3);
    add_background_object(create_fdhangarfloor6_3416(10240, 1120), 3);
    add_background_object(create_fdhangarfloor2_3413(10048, 1312), 3);
    add_background_object(create_fdhangarfloor11_3420(10080, 1312), 3);
    add_background_object(create_fdhangarfloor6_3416(10304, 1376), 3);
    add_background_object(create_fdhangarfloor1_3412(10304, 1344), 3);
    add_background_object(create_fdhangarfloor1_3412(10432, 1344), 3);
    add_background_object(create_fdhangarfloor6_3416(10368, 1376), 3);
    add_background_object(create_fdhangarfloor6_3416(10432, 1376), 3);
    add_background_object(create_fdhangarfloor6_3416(10496, 1376), 3);
    add_background_object(create_fdhangarfloor6_3416(10432, 1120), 3);
    add_background_object(create_fdhangarfloor6_3416(10368, 1120), 3);
    add_background_object(create_fdhangarfloor1_3412(10432, 1600), 3);
    add_background_object(create_fdhangarfloor6_3416(10496, 1120), 3);
    add_background_object(create_fdhangarfloor2_3413(10560, 1120), 3);
    add_background_object(create_fdhangarfloor9_3418(10560, 1344), 3);
    add_background_object(create_fdhangarfloor8_3410(10560, 1280), 3);
    add_background_object(create_fdhangarfloor8_3410(10560, 1216), 3);
    add_background_object(create_fdhangarfloor8_3410(10560, 1152), 3);
    add_background_object(create_fdhangarfloor4_3406(10592, 1120), 3);
    add_background_object(create_fdhangarfloor4_3406(10592, 1184), 3);
    add_background_object(create_fdhangarfloor4_3406(10592, 1248), 3);
    add_background_object(create_fdhangarfloor2_3413(10560, 1376), 3);
    add_background_object(create_fdhangarfloor9_3418(10560, 1600), 3);
    add_background_object(create_fdhangarfloor3_3417(10528, 1312), 3);
    add_background_object(create_fdhangarfloor11_3420(10464, 1312), 3);
    add_background_object(create_fdhangarfloor2_3413(10048, 1568), 3);
    add_background_object(create_fdhangarfloor11_3420(10080, 1568), 3);
    add_background_object(create_fdhangarfloor8_3410(10560, 1536), 3);
    add_background_object(create_fdhangarfloor8_3410(10560, 1472), 3);
    add_background_object(create_fdhangarfloor8_3410(10560, 1408), 3);
    add_background_object(create_fdhangarfloor4_3406(10592, 1376), 3);
    add_background_object(create_fdhangarfloor4_3406(10592, 1440), 3);
    add_background_object(create_fdhangarfloor4_3406(10592, 1504), 3);
    add_background_object(create_fdhangarfloor3_3417(10528, 1568), 3);
    add_background_object(create_fdhangarfloor11_3420(10464, 1568), 3);
    add_background_object(create_fdhangarwall1_3408(9664, 1760), 3);
    add_background_object(create_fdhangarwall1_3408(9664, 1888), 3);
    add_background_object(create_fdhangarwall1_3408(9792, 1760), 3);
    add_background_object(create_fdhangarwall1_3408(9792, 1888), 3);
    add_background_object(create_fdhangarwall1_3408(9920, 1632), 3);
    add_background_object(create_fdhangarwall1_3408(9920, 1760), 3);
    add_background_object(create_fdhangarwall1_3408(9920, 1888), 3);
    add_background_object(create_fdhangarwall1_3408(10048, 1632), 3);
    add_background_object(create_fdhangarwall1_3408(10048, 1760), 3);
    add_background_object(create_fdhangarwall1_3408(10048, 1888), 3);
    add_background_object(create_fdhangarwall1_3408(10176, 1632), 3);
    add_background_object(create_fdhangarwall1_3408(10176, 1760), 3);
    add_background_object(create_fdhangarwall1_3408(10176, 1888), 3);
    add_background_object(create_fdhangarwall1_3408(10304, 1632), 3);
    add_background_object(create_fdhangarwall1_3408(10304, 1760), 3);
    add_background_object(create_fdhangarwall1_3408(10304, 1888), 3);
    add_background_object(create_fdhangarwall1_3408(10432, 1632), 3);
    add_background_object(create_fdhangarwall1_3408(10432, 1760), 3);
    add_background_object(create_fdhangarwall1_3408(10432, 1888), 3);
    add_background_object(create_fdhangarfloor4_3406(10592, 1312), 3);
    add_background_object(create_fdhangarfloor4_3406(10848, 1056), 3);
    add_background_object(create_fdhangarfloor4_3406(10592, 1568), 3);
    add_background_object(create_fdhangarwall1_3408(9472, 992), 3);
    add_background_object(create_fdhangarwall1_3408(9472, 864), 3);
    add_background_object(create_fdhangarwall1_3408(9472, 736), 3);
    add_background_object(create_fdhangarwall1_3408(9600, 992), 3);
    add_background_object(create_fdhangarwall1_3408(9600, 864), 3);
    add_background_object(create_fdhangarwall1_3408(9600, 736), 3);
    add_background_object(create_fdhangarwall1_3408(9728, 992), 3);
    add_background_object(create_fdhangarwall1_3408(9728, 864), 3);
    add_background_object(create_fdhangarwall1_3408(9728, 736), 3);
    add_background_object(create_fdhangarwall1_3408(9856, 992), 3);
    add_background_object(create_fdhangarwall1_3408(9856, 864), 3);
    add_background_object(create_fdhangarwall1_3408(9856, 736), 3);
    add_background_object(create_fdhangarwall1_3408(9984, 992), 3);
    add_background_object(create_fdhangarwall1_3408(9984, 864), 3);
    add_background_object(create_fdhangarwall1_3408(9984, 736), 3);
    add_background_object(create_fdhangarwall1_3408(10112, 992), 3);
    add_background_object(create_fdhangarwall1_3408(10112, 864), 3);
    add_background_object(create_fdhangarwall1_3408(10112, 736), 3);
    add_background_object(create_fdhangarwall1_3408(10240, 992), 3);
    add_background_object(create_fdhangarwall1_3408(10240, 864), 3);
    add_background_object(create_fdhangarwall1_3408(10240, 736), 3);
    add_background_object(create_fdhangarwall1_3408(10368, 992), 3);
    add_background_object(create_fdhangarwall1_3408(10368, 864), 3);
    add_background_object(create_fdhangarwall1_3408(10368, 736), 3);
    add_background_object(create_fdhangarfloor8_3410(9888, 1664), 3);
    add_background_object(create_fdhangarfloor1_3412(9792, 1728), 3);
    add_background_object(create_fdhangarfloor6_3416(9856, 1632), 3);
    add_background_object(create_fdhangarfloor6_3416(9792, 1632), 3);
    add_background_object(create_fdhangarfloor1_3412(9664, 1728), 3);
    add_background_object(create_fdhangarfloor6_3416(9728, 1632), 3);
    add_background_object(create_fdhangarfloor6_3416(9664, 1632), 3);
    add_background_object(create_fdhangarfloor1_3412(9536, 1728), 3);
    add_background_object(create_fdhangarfloor6_3416(9600, 1632), 3);
    add_background_object(create_fdhangarfloor6_3416(9536, 1632), 3);
    add_background_object(create_fdhangarfloor1_3412(9408, 1728), 3);
    add_background_object(create_fdhangarfloor6_3416(9472, 1632), 3);
    add_background_object(create_fdhangarfloor6_3416(9408, 1632), 3);
    add_background_object(create_fdhangarfloor1_3412(9280, 1728), 3);
    add_background_object(create_fdhangarfloor6_3416(9344, 1632), 3);
    add_background_object(create_fdhangarfloor6_3416(9280, 1632), 3);
    add_background_object(create_fdhangarfloor1_3412(9152, 1728), 3);
    add_background_object(create_fdhangarfloor6_3416(9216, 1632), 3);
    add_background_object(create_fdhangarfloor6_3416(9152, 1632), 3);
    add_background_object(create_fdhangarfloor2_3413(9888, 1632), 3);
    add_background_object(create_fdhangarfloor4_3406(9152, 1664), 3);
    add_background_object(create_fdhangarfloor3_3417(9152, 1632), 3);
    add_background_object(create_fdhangarfloor10_3419(10208, 1248), 3);
    add_background_object(create_fdhangarfloor1_3412(10240, 1216), 3);
    add_background_object(create_fdhangarfloor9_3418(10368, 1248), 3);
    add_background_object(create_fdhangarfloor6_3416(10240, 1248), 3);
    add_background_object(create_fdhangarfloor6_3416(10304, 1248), 3);
    add_background_object(create_fdhangarfloor2_3413(10368, 1216), 3);
    add_background_object(create_fdhangarfloor3_3417(10208, 1216), 3);
    add_background_object(create_fdhangarfloor10_3419(10208, 1504), 3);
    add_background_object(create_fdhangarfloor1_3412(10240, 1472), 3);
    add_background_object(create_fdhangarfloor9_3418(10368, 1504), 3);
    add_background_object(create_fdhangarfloor6_3416(10240, 1504), 3);
    add_background_object(create_fdhangarfloor6_3416(10304, 1504), 3);
    add_background_object(create_fdhangarfloor2_3413(10368, 1472), 3);
    add_background_object(create_fdhangarfloor3_3417(10208, 1472), 3);
    add_background_object(create_fdhangarfloor2_3413(9600, 1312), 3);
    add_background_object(create_fdhangarfloor9_3418(9568, 1344), 3);
    add_background_object(create_fdhangarfloor10_3419(9600, 1344), 3);
    add_background_object(create_fdhangarfloor3_3417(9568, 1312), 3);
    add_background_object(create_fdhangarfloor2_3413(9728, 1312), 3);
    add_background_object(create_fdhangarfloor9_3418(9696, 1344), 3);
    add_background_object(create_fdhangarfloor10_3419(9728, 1344), 3);
    add_background_object(create_fdhangarfloor3_3417(9696, 1312), 3);
    add_background_object(create_fdhangarfloor2_3413(9856, 1312), 3);
    add_background_object(create_fdhangarfloor9_3418(9824, 1344), 3);
    add_background_object(create_fdhangarfloor10_3419(9856, 1344), 3);
    add_background_object(create_fdhangarfloor3_3417(9824, 1312), 3);
    add_background_object(create_fdhangarfloor2_3413(9152, 1312), 3);
    add_background_object(create_fdhangarfloor9_3418(9120, 1344), 3);
    add_background_object(create_fdhangarfloor10_3419(9152, 1344), 3);
    add_background_object(create_fdhangarfloor3_3417(9120, 1312), 3);
    add_background_object(create_fdhangarfloor2_3413(9152, 1568), 3);
    add_background_object(create_fdhangarfloor9_3418(9120, 1600), 3);
    add_background_object(create_fdhangarfloor10_3419(9152, 1600), 3);
    add_background_object(create_fdhangarfloor3_3417(9120, 1568), 3);
    add_background_object(create_fdhangarfloor2_3413(9728, 1568), 3);
    add_background_object(create_fdhangarfloor9_3418(9696, 1600), 3);
    add_background_object(create_fdhangarfloor10_3419(9728, 1600), 3);
    add_background_object(create_fdhangarfloor3_3417(9696, 1568), 3);
    add_background_object(create_fdhangarfloor10_3419(4832, 512), 3);
    add_background_object(create_fdhangarfloor2_3413(4832, 448), 3);
    add_background_object(create_fdhangarfloor10_3419(2528, 880), 3);
    add_background_object(create_fdhangarfloor4_3406(10848, 928), 3);
    add_background_object(create_fdhangarfloor4_3406(10848, 992), 3);
    add_background_object(create_fdhangarfloor4_3406(10848, 864), 3);
    add_background_object(create_fdhangarfloor4_3406(10848, 800), 3);
    add_background_object(create_fdhangarfloor4_3406(10848, 736), 3);
    add_background_object(create_fdhangarwall1_3408(10752, 608), 3);
    add_background_object(create_fdhangarwall1_3408(10752, 480), 3);
    add_background_object(create_fdhangarwall1_3408(10752, 352), 3);
    add_background_object(create_fdhangarwall1_3408(10240, 608), 3);
    add_background_object(create_fdhangarwall1_3408(10240, 480), 3);
    add_background_object(create_fdhangarwall1_3408(10240, 352), 3);
    add_background_object(create_fdhangarwall1_3408(10368, 608), 3);
    add_background_object(create_fdhangarwall1_3408(10368, 480), 3);
    add_background_object(create_fdhangarwall1_3408(10368, 352), 3);
    add_background_object(create_fdhangarfloor4_3406(10848, 672), 3);
    add_background_object(create_fdhangarfloor4_3406(10848, 608), 3);
    add_background_object(create_fdhangarfloor4_3406(10848, 544), 3);
    add_background_object(create_fdhangarfloor4_3406(10848, 480), 3);
    add_background_object(create_fdhangarfloor4_3406(10848, 416), 3);
    add_background_object(create_fdhangarfloor4_3406(10848, 352), 3);
    add_background_object(create_fdhangarwall1_3408(10752, 224), 3);
    add_background_object(create_fdhangarwall1_3408(10752, 96), 3);
    add_background_object(create_fdhangarwall1_3408(10752, -32), 3);
    add_background_object(create_fdhangarwall1_3408(10240, 224), 3);
    add_background_object(create_fdhangarwall1_3408(10240, 96), 3);
    add_background_object(create_fdhangarwall1_3408(10240, -32), 3);
    add_background_object(create_fdhangarwall1_3408(10368, 224), 3);
    add_background_object(create_fdhangarwall1_3408(10368, 96), 3);
    add_background_object(create_fdhangarwall1_3408(10368, -32), 3);
    add_background_object(create_fdhangarfloor4_3406(10848, 288), 3);
    add_background_object(create_fdhangarfloor4_3406(10848, 224), 3);
    add_background_object(create_fdhangarfloor4_3406(10848, 160), 3);
    add_background_object(create_fdhangarfloor4_3406(10848, 96), 3);
    add_background_object(create_fdhangarfloor4_3406(10848, 32), 3);
    add_background_object(create_fdhangarfloor4_3406(10848, -32), 3);
    add_background_object(create_fddownhillplatformrail_3425(10816, 1472), 3);
    add_background_object(create_fddownhillplatformrail_3425(10880, 1504), 3);
    add_background_object(create_fddownhillplatformrail_3425(10944, 1536), 3);
    add_background_object(create_fddownhillplatformrail_3425(11008, 1568), 3);
    add_background_object(create_fddownhillplatformrail_3425(11072, 1600), 3);
    add_background_object(create_fdhangarwall1_3408(8576, 608), 3);
    add_background_object(create_fdhangarwall1_3408(8704, 608), 3);
    add_background_object(create_fdhangarwall1_3408(8448, 608), 3);
    add_background_object(create_fdhangarfloor6_3416(8512, 736), 3);
    add_background_object(create_fdhangarfloor6_3416(8448, 736), 3);
    add_background_object(create_fdhangarfloor2_3413(8544, 736), 3);
    add_background_object(create_fdhangarfloor7_3415(8416, 736), 3);
    add_background_object(create_fdhangarfloor8_3410(8416, 672), 3);
    add_background_object(create_fdhangarfloor8_3410(8416, 608), 3);
    add_background_object(create_fdhangarfloor8_3410(8416, 544), 3);
    add_background_object(create_fdhangarfloor8_3410(8416, 480), 3);
    add_background_object(create_fdhangarwall1_3408(8576, 480), 3);
    add_background_object(create_fdhangarwall1_3408(8704, 480), 3);
    add_background_object(create_fdhangarwall1_3408(8448, 480), 3);
    add_background_object(create_fdhangarwall1_3408(8832, 608), 3);
    add_background_object(create_fdhangarfloor8_3410(8416, 416), 3);
    add_background_object(create_fdhangarfloor8_3410(8416, 352), 3);
    add_background_object(create_fdhangarwall1_3408(8576, 352), 3);
    add_background_object(create_fdhangarwall1_3408(8704, 352), 3);
    add_background_object(create_fdhangarwall1_3408(8448, 352), 3);
    add_background_object(create_fdhangarfloor8_3410(8416, 288), 3);
    add_background_object(create_fdhangarfloor8_3410(8416, 224), 3);
    add_background_object(create_fdhangarwall1_3408(8576, 224), 3);
    add_background_object(create_fdhangarwall1_3408(8704, 224), 3);
    add_background_object(create_fdhangarwall1_3408(8448, 224), 3);
    add_background_object(create_fdhangarfloor8_3410(8416, 160), 3);
    add_background_object(create_fdhangarfloor8_3410(8416, 96), 3);
    add_background_object(create_fdhangarwall1_3408(8576, 96), 3);
    add_background_object(create_fdhangarwall1_3408(8704, 96), 3);
    add_background_object(create_fdhangarwall1_3408(8448, 96), 3);
    add_background_object(create_fdhangarfloor8_3410(8416, 32), 3);
    add_background_object(create_fdhangarfloor8_3410(8416, -32), 3);
    add_background_object(create_fdhangarwall1_3408(8576, -32), 3);
    add_background_object(create_fdhangarwall1_3408(8704, -32), 3);
    add_background_object(create_fdhangarwall1_3408(8448, -32), 3);
    add_background_object(create_fddownhillplatformrail_3425(11136, 1632), 3);
    add_background_object(create_fddownhillplatformrail_3425(11200, 1664), 3);
    add_background_object(create_fddownhillplatformrail_3425(11264, 1696), 3);
    add_background_object(create_fddownhillplatformrail_3425(11328, 1728), 3);
    add_background_object(create_fddownhillplatformrail_3425(11392, 1760), 3);
    add_background_object(create_fddownhillplatformrail_3425(11456, 1792), 3);
    add_background_object(create_fddownhillplatformrail_3425(11520, 1824), 3);
    add_background_object(create_fddownhillplatformrail_3425(11584, 1856), 3);
    add_background_object(create_fddownhillplatformrail_3425(11648, 1888), 3);
    add_background_object(create_fddownhillplatformrail_3425(11712, 1920), 3);
    add_background_object(create_fddownhillplatformrail_3425(11776, 1952), 3);
    add_background_object(create_fddownhillplatformrail_3425(11840, 1984), 3);
    add_background_object(create_fddownhillplatformrail_3425(11904, 2016), 3);
    add_background_object(create_fddownhillplatformrail_3425(11968, 2048), 3);
    add_background_object(create_fddownhillplatformrail_3425(12032, 2080), 3);
    add_background_object(create_fddownhillplatformrail_3425(12096, 2112), 3);
    add_background_object(create_fddownhillplatformrail_3425(12160, 2144), 3);
    add_background_object(create_fdhangarfloor4_3406(10592, 1632), 3);
    add_background_object(create_fdhangarfloor4_3406(10592, 1696), 3);
    add_background_object(create_fdhangarfloor4_3406(10592, 1760), 3);
    add_background_object(create_fdhangarfloor4_3406(10592, 1824), 3);
    add_background_object(create_fdhangarfloor4_3406(10592, 1888), 3);
    add_background_object(create_fdhangarfloor4_3406(10592, 1952), 3);
    add_background_object(create_fdhangarwall3_3405(10560, 2016), 3);
    add_background_object(create_fdhangarwall3_3405(10560, 2144), 3);
    add_background_object(create_fdhangarwall1_3408(10304, 2016), 3);
    add_background_object(create_fdhangarwall1_3408(10304, 2144), 3);
    add_background_object(create_fdhangarwall1_3408(10432, 2016), 3);
    add_background_object(create_fdhangarwall1_3408(10432, 2144), 3);
    add_background_object(create_fdhangarfloor4_3406(10592, 2016), 3);
    add_background_object(create_fdhangarfloor4_3406(10592, 2080), 3);
    add_background_object(create_fdhangarfloor4_3406(10592, 2144), 3);
    add_background_object(create_fdhangarfloor4_3406(10592, 2208), 3);
    add_background_object(create_fdhangarwall3_3405(10560, 2272), 3);
    add_background_object(create_fdhangarwall1_3408(10304, 2272), 3);
    add_background_object(create_fdhangarwall1_3408(10432, 2272), 3);
    add_background_object(create_fdhangarfloor4_3406(10592, 2272), 3);
    add_background_object(create_fdhangarfloor4_3406(10592, 2336), 3);
    add_background_object(create_fdhangarwall1_3408(10176, 2016), 3);
    add_background_object(create_fdhangarwall1_3408(10176, 2144), 3);
    add_background_object(create_fdhangarwall1_3408(10176, 2272), 3);
    add_background_object(create_fdhangarwall1_3408(12320, 2144), 3);
    add_background_object(create_fdhangarfloor1_3412(12320, 2112), 3);
    add_background_object(create_fdhangarfloor3_3417(12288, 2112), 3);
    add_background_object(create_fdhangarfloor8_3410(12288, 2208), 3);
    add_background_object(create_fdhangarfloor8_3410(12288, 2144), 3);
    add_background_object(create_fdhangarwall1_3408(12320, 2272), 3);
    add_background_object(create_fdhangarfloor8_3410(12288, 2336), 3);
    add_background_object(create_fdhangarfloor8_3410(12288, 2272), 3);
    add_background_object(create_fdhangarwall1_3408(12448, 2272), 3);
    add_background_object(create_fdhangarwall1_3408(12576, 2272), 3);
    add_background_object(create_fdhangarfloor11_3420(10624, 1440), 3);
    add_background_object(create_fdhangarfloor10_3419(10624, 1504), 3);
    add_background_object(create_fdhangarfloor1_3412(10656, 1472), 3);
    add_background_object(create_fdhangarfloor6_3416(10656, 1504), 3);
    add_background_object(create_fdhangarfloor6_3416(10720, 1504), 3);
    add_background_object(create_fdhangarfloor3_3417(10624, 1472), 3);
    add_background_object(create_fdhangarfloor2_3413(10784, 1472), 3);
    add_background_object(create_fdhangarwall1_3408(10496, 992), 3);
    add_background_object(create_fdhangarwall1_3408(10496, 864), 3);
    add_background_object(create_fdhangarwall1_3408(10496, 736), 3);
    add_background_object(create_fdhangarwall1_3408(10624, 992), 3);
    add_background_object(create_fdhangarwall1_3408(10624, 864), 3);
    add_background_object(create_fdhangarwall1_3408(10624, 736), 3);
    add_background_object(create_fdhangarwall1_3408(10496, 608), 3);
    add_background_object(create_fdhangarwall1_3408(10496, 480), 3);
    add_background_object(create_fdhangarwall1_3408(10496, 352), 3);
    add_background_object(create_fdhangarwall1_3408(10624, 608), 3);
    add_background_object(create_fdhangarwall1_3408(10624, 480), 3);
    add_background_object(create_fdhangarwall1_3408(10624, 352), 3);
    add_background_object(create_fdhangarwall1_3408(10496, 224), 3);
    add_background_object(create_fdhangarwall1_3408(10496, 96), 3);
    add_background_object(create_fdhangarwall1_3408(10496, -32), 3);
    add_background_object(create_fdhangarwall1_3408(10624, 224), 3);
    add_background_object(create_fdhangarwall1_3408(10624, 96), 3);
    add_background_object(create_fdhangarwall1_3408(10624, -32), 3);
    add_background_object(create_fdhangarfloor5_3414(10848, 1120), 3);
    add_background_object(create_fdhangarfloor5_3414(10784, 1504), 3);
    add_background_object(create_fdhangarfloor6_3416(10784, 1120), 3);
    add_background_object(create_fdhangarfloor6_3416(10720, 1120), 3);
    add_background_object(create_fdhangarfloor6_3416(10656, 1120), 3);
    add_background_object(create_fdhangarfloor6_3416(10592, 1120), 3);
    add_background_object(create_fdhangarfloor3_3417(10592, 1120), 3);
    add_background_object(create_fdhangarfloor1_3412(-32, 2112), 3);
    add_background_object(create_fdhangarfloor1_3412(96, 2112), 3);
    add_background_object(create_fdhangarfloor1_3412(224, 2112), 3);
    add_background_object(create_fdhangarfloor1_3412(352, 2112), 3);
    add_background_object(create_fdhangarfloor1_3412(480, 2112), 3);
    add_background_object(create_fdhangarfloor1_3412(-32, 1904), 3);
    add_background_object(create_fdhangarfloor1_3412(96, 1904), 3);
    add_background_object(create_fdhangarfloor1_3412(224, 1904), 3);
    add_background_object(create_fdhangarfloor1_3412(352, 1904), 3);
    add_background_object(create_fdhangarfloor1_3412(480, 1904), 3);
    add_background_object(create_fdhangarfloor1_3412(12512, 2048), 3);
    add_background_object(create_fdhangarfloor2_3413(12832, 2112), 3);
    add_background_object(create_fdhangarfloor1_3412(12704, 2112), 3);
    add_background_object(create_fddownhillplatformrail_3425(12224, 2176), 3);
    add_background_object(create_backdrop_3465(12864, 2112), 3);
    add_background_object(create_backdrop_3465(12992, 2112), 3);
    add_background_object(create_backdrop2_3466(12864, 1904), 3);
    add_background_object(create_backdrop_3465(13120, 2112), 3);
    add_background_object(create_backdrop_3465(13248, 2112), 3);
    add_background_object(create_backdrop_3465(13376, 2112), 3);
    add_background_object(create_backdrop_3465(13504, 2112), 3);
    add_background_object(create_fdhangarwall1_3408(12448, 2144), 3);
    add_background_object(create_fdhangarwall1_3408(12576, 2144), 3);
    add_background_object(create_fdhangarfloor4_3406(12832, 2144), 3);
    add_background_object(create_fdhangarfloor4_3406(12832, 2208), 3);
    add_background_object(create_fdhangarfloor4_3406(12832, 2272), 3);
    add_background_object(create_fdhangarfloor4_3406(12832, 2336), 3);
    add_background_object(create_fdhangarwall1_3408(12704, 2272), 3);
    add_background_object(create_fdhangarwall1_3408(12704, 2144), 3);
    add_background_object(create_fdhangarfloor6_3416(12768, 1904), 3);
    add_background_object(create_fdhangarfloor9_3418(12832, 1904), 3);
    add_background_object(create_fdhangarfloor6_3416(12704, 1904), 3);
    add_background_object(create_fdhangarfloor6_3416(12640, 1904), 3);
    add_background_object(create_fdhangarfloor6_3416(12576, 1904), 3);
    add_background_object(create_fdhangarfloor6_3416(12512, 1904), 3);
    add_background_object(create_fdhangarfloor6_3416(12448, 1904), 3);
    add_background_object(create_fdhangarfloor6_3416(12384, 1904), 3);
    add_background_object(create_fdhangarfloor6_3416(12320, 1904), 3);
    add_background_object(create_fdhangarfloor10_3419(12288, 1904), 3);
    add_background_object(create_fdhangarfloor8_3410(12288, 1840), 3);
    add_background_object(create_fdhangarfloor8_3410(12288, 1776), 3);
    add_background_object(create_fdhangarfloor4_3406(12832, 1776), 3);
    add_background_object(create_fdhangarfloor4_3406(12832, 1840), 3);
    add_background_object(create_fdhangarwall1_3408(12320, 1776), 3);
    add_background_object(create_fdhangarwall1_3408(12448, 1776), 3);
    add_background_object(create_fdhangarwall1_3408(12576, 1776), 3);
    add_background_object(create_fdhangarwall1_3408(12704, 1776), 3);
    add_background_object(create_fdhangarfloor8_3410(12288, 1712), 3);
    add_background_object(create_fdhangarfloor8_3410(12288, 1648), 3);
    add_background_object(create_fdhangarfloor4_3406(12832, 1648), 3);
    add_background_object(create_fdhangarfloor4_3406(12832, 1712), 3);
    add_background_object(create_fdhangarwall1_3408(12320, 1648), 3);
    add_background_object(create_fdhangarwall1_3408(12448, 1648), 3);
    add_background_object(create_fdhangarwall1_3408(12576, 1648), 3);
    add_background_object(create_fdhangarwall1_3408(12704, 1648), 3);
    add_background_object(create_fdhangarfloor8_3410(12160, 1584), 3);
    add_background_object(create_fdhangarfloor8_3410(12160, 1520), 3);
    add_background_object(create_fdhangarfloor4_3406(12832, 1520), 3);
    add_background_object(create_fdhangarfloor4_3406(12832, 1584), 3);
    add_background_object(create_fdhangarwall1_3408(12192, 1520), 3);
    add_background_object(create_fdhangarwall1_3408(12320, 1520), 3);
    add_background_object(create_fdhangarwall1_3408(12576, 1520), 3);
    add_background_object(create_fdhangarwall1_3408(12704, 1520), 3);
    add_background_object(create_fdhangarwall1_3408(12448, 1520), 3);
    add_background_object(create_fdhangarfloor6_3416(12256, 1648), 3);
    add_background_object(create_fdhangarfloor6_3416(12192, 1648), 3);
    add_background_object(create_fdhangarfloor10_3419(12160, 1648), 3);
    add_background_object(create_fdhangarfloor2_3413(12288, 1648), 3);
    add_background_object(create_fdhangarfloor8_3410(12160, 1456), 3);
    add_background_object(create_fdhangarfloor8_3410(12160, 1392), 3);
    add_background_object(create_fdhangarfloor4_3406(12832, 1392), 3);
    add_background_object(create_fdhangarfloor4_3406(12832, 1456), 3);
    add_background_object(create_fdhangarwall1_3408(12192, 1392), 3);
    add_background_object(create_fdhangarwall1_3408(12320, 1392), 3);
    add_background_object(create_fdhangarwall1_3408(12576, 1392), 3);
    add_background_object(create_fdhangarwall1_3408(12704, 1392), 3);
    add_background_object(create_fdhangarwall1_3408(12448, 1392), 3);
    add_background_object(create_fdhangarfloor8_3410(12160, 1328), 3);
    add_background_object(create_fdhangarfloor8_3410(12160, 1264), 3);
    add_background_object(create_fdhangarfloor4_3406(12832, 1264), 3);
    add_background_object(create_fdhangarfloor4_3406(12832, 1328), 3);
    add_background_object(create_fdhangarwall1_3408(12192, 1264), 3);
    add_background_object(create_fdhangarwall1_3408(12320, 1264), 3);
    add_background_object(create_fdhangarwall1_3408(12576, 1264), 3);
    add_background_object(create_fdhangarwall1_3408(12704, 1264), 3);
    add_background_object(create_fdhangarwall1_3408(12448, 1264), 3);
    add_background_object(create_fdhangarfloor8_3410(12160, 1200), 3);
    add_background_object(create_fdhangarfloor8_3410(12160, 1136), 3);
    add_background_object(create_fdhangarfloor4_3406(12832, 1136), 3);
    add_background_object(create_fdhangarfloor4_3406(12832, 1200), 3);
    add_background_object(create_fdhangarwall1_3408(12192, 1136), 3);
    add_background_object(create_fdhangarwall1_3408(12320, 1136), 3);
    add_background_object(create_fdhangarwall1_3408(12576, 1136), 3);
    add_background_object(create_fdhangarwall1_3408(12704, 1136), 3);
    add_background_object(create_fdhangarwall1_3408(12448, 1136), 3);
    add_background_object(create_fdhangarwall2_3409(12512, 2080), 3);
    add_background_object(create_fdhangarfloor2_3413(12640, 2048), 3);
    add_background_object(create_fdhangarfloor3_3417(12480, 2048), 3);
    add_background_object(create_fdhangarfloor8_3410(12480, 2080), 3);
    add_background_object(create_fdhangarfloor4_3406(12640, 2080), 3);
    add_background_object(create_fdhangarfloor11_3420(12640, 2112), 3);
    add_background_object(create_fdhangarfloor11_3420(12448, 2112), 3);
    add_background_object(create_backdrop2_3466(12992, 1904), 3);
    add_background_object(create_backdrop2_3466(13120, 1904), 3);
    add_background_object(create_backdrop2_3466(13248, 1904), 3);
    add_background_object(create_backdrop2_3466(13376, 1904), 3);
    add_background_object(create_backdrop2_3466(13504, 1904), 3);
    add_background_object(create_backdrop_3465(13632, 2112), 3);
    add_background_object(create_backdrop_3465(13760, 2112), 3);
    add_background_object(create_backdrop_3465(13888, 2112), 3);
    add_background_object(create_backdrop_3465(14016, 2112), 3);
    add_background_object(create_backdrop2_3466(13632, 1904), 3);
    add_background_object(create_backdrop2_3466(13760, 1904), 3);
    add_background_object(create_backdrop2_3466(13888, 1904), 3);
    add_background_object(create_backdrop2_3466(14016, 1904), 3);
    add_background_object(create_backdrop_3465(14144, 2112), 3);
    add_background_object(create_backdrop_3465(14272, 2112), 3);
    add_background_object(create_backdrop_3465(14400, 2112), 3);
    add_background_object(create_backdrop2_3466(14144, 1904), 3);
    add_background_object(create_backdrop2_3466(14272, 1904), 3);
    add_background_object(create_backdrop2_3466(14400, 1904), 3);
    add_background_object(create_backdrop_3465(14528, 2112), 3);
    add_background_object(create_backdrop_3465(14656, 2112), 3);
    add_background_object(create_backdrop_3465(14784, 2112), 3);
    add_background_object(create_backdrop2_3466(14528, 1904), 3);
    add_background_object(create_backdrop2_3466(14656, 1904), 3);
    add_background_object(create_backdrop2_3466(14784, 1904), 3);
    add_background_object(create_backdrop_3465(14912, 2112), 3);
    add_background_object(create_backdrop_3465(15040, 2112), 3);
    add_background_object(create_backdrop2_3466(14912, 1904), 3);
    add_background_object(create_backdrop2_3466(15040, 1904), 3);
    add_background_object(create_backdrop_3465(15168, 2112), 3);
    add_background_object(create_backdrop2_3466(15168, 1904), 3);
    add_background_object(create_fdhangarfloor11_3420(9408, 1600), 3);
    add_background_object(create_fdhangarfloor2_3413(9600, 1568), 3);
    add_background_object(create_fdhangarfloor9_3418(9568, 1600), 3);
    add_background_object(create_fdhangarfloor10_3419(9600, 1600), 3);
    add_background_object(create_fdhangarfloor3_3417(9568, 1568), 3);
    add_background_object(create_fdhangarfloor11_3420(9632, 1600), 3);
    add_background_object(create_fdhangarfloor2_3413(9280, 1568), 3);
    add_background_object(create_fdhangarfloor9_3418(9248, 1600), 3);
    add_background_object(create_fdhangarfloor10_3419(9280, 1600), 3);
    add_background_object(create_fdhangarfloor3_3417(9248, 1568), 3);
    add_background_object(create_fdhangarfloor11_3420(9184, 1600), 3);
    add_background_object(create_fdhangarfloor2_3413(9024, 1568), 3);
    add_background_object(create_fdhangarfloor9_3418(8992, 1600), 3);
    add_background_object(create_fdhangarfloor10_3419(9024, 1600), 3);
    add_background_object(create_fdhangarfloor3_3417(8992, 1568), 3);
    add_background_object(create_fdhangarfloor11_3420(9056, 1600), 3);
    add_background_object(create_fdhangarfloor2_3413(9856, 1568), 3);
    add_background_object(create_fdhangarfloor9_3418(9824, 1600), 3);
    add_background_object(create_fdhangarfloor10_3419(9856, 1600), 3);
    add_background_object(create_fdhangarfloor3_3417(9824, 1568), 3);
    add_background_object(create_fdhangarfloor11_3420(9760, 1600), 3);
    add_background_object(create_fdspiralsparktower_3421(14312, 2080), 3);
    add_background_object(create_fdspiralsparktower_3421(14312, 2048), 3);
    add_background_object(create_fdspiralsparktower_3421(14056, 2080), 3);
    add_background_object(create_fdspiralsparktower_3421(14056, 2048), 3);
    add_background_object(create_fdspiralsparktower_3421(14184, 2080), 3);
    add_background_object(create_fdspiralsparktower_3421(14184, 2048), 3);
    add_background_object(create_backdrop_3465(15296, 2112), 3);
    add_background_object(create_backdrop2_3466(15296, 1904), 3);
    add_background_object(create_backdrop_3465(15424, 2112), 3);
    add_background_object(create_backdrop_3465(15552, 2112), 3);
    add_background_object(create_backdrop2_3466(15424, 1904), 3);
    add_background_object(create_backdrop2_3466(15552, 1904), 3);
    add_background_object(create_backdrop_3465(15680, 2112), 3);
    add_background_object(create_backdrop2_3466(15680, 1904), 3);
    add_background_object(create_backdrop_3465(15808, 2112), 3);
    add_background_object(create_backdrop2_3466(15808, 1904), 3);
    add_background_object(create_backdrop_3465(15936, 2112), 3);
    add_background_object(create_backdrop2_3466(15936, 1904), 3);
    add_background_object(create_backdrop_3465(16064, 2112), 3);
    add_background_object(create_backdrop2_3466(16064, 1904), 3);
    add_background_object(create_backdrop_3465(16192, 2112), 3);
    add_background_object(create_backdrop2_3466(16192, 1904), 3);
    add_background_object(create_backdrop_3465(16320, 2112), 3);
    add_background_object(create_backdrop2_3466(16320, 1904), 3);
    add_background_object(create_backdrop_3465(16448, 2112), 3);
    add_background_object(create_backdrop2_3466(16448, 1904), 3);
    add_background_object(create_backdrop_3465(16576, 2112), 3);
    add_background_object(create_backdrop2_3466(16576, 1904), 3);
    add_background_object(create_backdrop_3465(16704, 2112), 3);
    add_background_object(create_backdrop2_3466(16704, 1904), 3);
    add_background_object(create_fdhangarwall2_3409(4608, 384), 3);
    add_background_object(create_fdhangarwall2_3409(4736, 384), 3);
    add_background_object(create_fdhangarfloor8_3410(3648, 1056), 3);
    add_background_object(create_fdhangarfloor4_3406(3680, 1056), 3);
    add_background_object(create_fdhangarfloor8_3410(3648, 1120), 3);
    add_background_object(create_fdhangarfloor4_3406(3680, 1120), 3);
    add_background_object(create_fdhangarfloor8_3410(3648, 1248), 3);
    add_background_object(create_fdhangarfloor4_3406(3680, 1248), 3);
    add_background_object(create_fdhangarfloor6_3416(3680, 1312), 3);
    add_background_object(create_fdhangarfloor9_3418(3712, 1312), 3);
    add_background_object(create_fdhangarfloor2_3413(3712, 1280), 3);
    add_background_object(create_fdhangarfloor10_3419(3680, 1280), 3);
    add_background_object(create_fdhangarfloor2_3413(3616, 976), 3);
    add_background_object(create_fdhangarfloor4_3406(3616, 1008), 3);
    add_background_object(create_fdhangarfloor3_3417(3584, 976), 3);
    add_background_object(create_fdhangarfloor8_3410(3584, 1008), 3);
    add_background_object(create_fdhangarfloor4_3406(3616, 1072), 3);
    add_background_object(create_fdhangarfloor8_3410(3584, 1072), 3);
    add_background_object(create_fdhangarfloor4_3406(3616, 1136), 3);
    add_background_object(create_fdhangarfloor8_3410(3584, 1136), 3);
    add_background_object(create_fdhangarfloor4_3406(3616, 1200), 3);
    add_background_object(create_fdhangarfloor8_3410(3584, 1200), 3);
    add_background_object(create_fdhangarfloor9_3418(3616, 1264), 3);
    add_background_object(create_fdhangarfloor7_3415(3584, 1264), 3);
    add_background_object(create_fdhangarfloor4_3406(3552, 1008), 3);
    add_background_object(create_fdhangarfloor8_3410(3520, 1008), 3);
    add_background_object(create_fdhangarfloor4_3406(3552, 1072), 3);
    add_background_object(create_fdhangarfloor8_3410(3520, 1072), 3);
    add_background_object(create_fdhangarfloor4_3406(3552, 1136), 3);
    add_background_object(create_fdhangarfloor8_3410(3520, 1136), 3);
    add_background_object(create_fdhangarfloor9_3418(3552, 1200), 3);
    add_background_object(create_fdhangarfloor7_3415(3520, 1200), 3);
    add_background_object(create_fdhangarfloor2_3413(3552, 976), 3);
    add_background_object(create_fdhangarfloor3_3417(3520, 976), 3);
    add_background_object(create_fdhangarfloor4_3406(3488, 1008), 3);
    add_background_object(create_fdhangarfloor8_3410(3456, 1008), 3);
    add_background_object(create_fdhangarfloor4_3406(3488, 1072), 3);
    add_background_object(create_fdhangarfloor8_3410(3456, 1072), 3);
    add_background_object(create_fdhangarfloor9_3418(3488, 1136), 3);
    add_background_object(create_fdhangarfloor7_3415(3456, 1136), 3);
    add_background_object(create_fdhangarfloor2_3413(3488, 976), 3);
    add_background_object(create_fdhangarfloor3_3417(3456, 976), 3);
    add_background_object(create_fdhangarfloor4_3406(3424, 1008), 3);
    add_background_object(create_fdhangarfloor8_3410(3392, 1008), 3);
    add_background_object(create_fdhangarfloor9_3418(3424, 1072), 3);
    add_background_object(create_fdhangarfloor7_3415(3392, 1072), 3);
    add_background_object(create_fdhangarfloor2_3413(3424, 976), 3);
    add_background_object(create_fdhangarfloor3_3417(3392, 976), 3);
    add_background_object(create_fdhangarfloor9_3418(3360, 1008), 3);
    add_background_object(create_fdhangarfloor7_3415(3328, 1008), 3);
    add_background_object(create_fdhangarfloor2_3413(3360, 976), 3);
    add_background_object(create_fdhangarfloor3_3417(3328, 976), 3);
    add_object(create_objecttransporterstart_3428(8768, 1312), 3);
    add_object(create_objecttransporterstart_3428(8768, 1504), 3);
    add_object(create_objecttransporterstart_3428(5824, 1824), 3);
    add_object(create_objecttransporterstart_3428(2528, 1664), 3);
    add_object(create_objecttransporterstart_3428(-240, 1400), 3);
    add_object(create_objecttransporterstart_3428(9344, 1248), 3);
    add_object(create_objecttransporterstart_3428(9920, 1248), 3);
    add_object(create_objecttransporterstart_3428(9920, 1504), 3);
    add_object(create_objecttransporterstart_3428(10496, 1504), 3);
    add_object(create_enemyelitespawner_3361(3871, 511), 3);
    add_object(create_enemyelitemask_2527(8956, 1568), 3);
    add_object(create_gimmickdownhillplatformwheel_3429(368, 752), 3);
    add_object(create_enemyelite_2526(8959, 1567), 3);
    add_object(create_enemydronelaser_2141(-332, 974), 3);
    add_object(create_playerstartingpoint_375(77, 685), 3);
    add_object(create_enemyspawntube_2209(-496, 1492), 3);
    add_object(create_halfcorkscrewleft_959(7416, 1727), 3);
    add_object(create_halfcorkscrewright_960(8200, 1727), 3);
    add_object(create_layerchangeswitch_421(7520, 1640), 3);
    add_object(create_layerchangeswitch_421(8080, 1640), 3);
    add_object(create_layerchangeswitch_421(7416, 1672), 3);
    add_object(create_layerchangeswitch_421(8192, 1672), 3);
    add_object(create_objecttransporterwave_3430(-280, 1320), 3);
    add_object(create_objecttransporternode90_3444(-240, 1336), 3);
    add_object(create_objecttransporternode180_3442(-304, 1400), 3);
    add_object(create_objecttransporternode270_3433(-240, 1464), 3);
    add_object(create_objecttransporternode0_3431(-176, 1400), 3);
    add_object(create_hazardspiralsparkmaker_3438(4792, 724), 3);
    add_object(create_fdspiralsparktowerlight_3439(4800, 800), 3);
    add_object(create_fdspiralsparktowerlight_3439(4800, 832), 3);
    add_object(create_halfcorkscrewleft_959(5368, 831), 3);
    add_object(create_halfcorkscrewright_960(5896, 831), 3);
    add_object(create_layerchangeswitch_421(5472, 744), 3);
    add_object(create_layerchangeswitch_421(5776, 744), 3);
    add_object(create_gimmickdownhillplatform_3443(368, 704), 3);
    add_object(create_objecttransporterstart2_3432(-242, 1406), 3);
    add_object(create_hazardzapbeamcannon_3436(4736, 1056), 3);
    add_object(create_hazardzapbeamhitbox_3437(4737, 1128), 3);
    add_object(create_enemydrone_2237(-560, 1480), 3);
    add_object(create_airlock2_3467(1280, 928), 3);
    add_object(create_airlock3_3468(1280, 928), 3);
    add_object(create_airlock1_3469(1280, 928), 3);
    add_object(create_airlock4_3470(1280, 928), 3);
    add_object(create_airlockbase_3471(1280, 928), 3);
    add_object(create_objectlowspring_3445(-72, 1056), 3);
    add_object(create_effectairlockwind_3454(-182, 792), 3);
    add_object(create_gimmickclothesline_1985(1216, 1336), 3);
    add_object(create_gimmickclothesline_1985(1288, 1336), 3);
    add_object(create_gimmickclothesline_1985(1360, 1336), 3);
    add_object(create_gimmickhanginglongsensor2_1756(1136, 1344), 3);
    add_object(create_gimmickhanginglongsensor2_1756(1408, 1344), 3);
    add_object(create_gimmickclothesline_1985(1400, 1336), 3);
    add_object(create_airlock2_3467(1664, 1440), 3);
    add_object(create_airlock3_3468(1664, 1440), 3);
    add_object(create_airlock1_3469(1664, 1440), 3);
    add_object(create_airlock4_3470(1664, 1440), 3);
    add_object(create_airlockbase_3471(1664, 1440), 3);
    add_object(create_gimmickclothesline_1985(1600, 1336), 3);
    add_object(create_gimmickclothesline_1985(1672, 1336), 3);
    add_object(create_gimmickclothesline_1985(1744, 1336), 3);
    add_object(create_gimmickhanginglongsensor2_1756(1520, 1344), 3);
    add_object(create_gimmickhanginglongsensor2_1756(1792, 1344), 3);
    add_object(create_gimmickclothesline_1985(1784, 1336), 3);
    add_object(create_airlock2_3467(2304, 1440), 3);
    add_object(create_airlock3_3468(2304, 1440), 3);
    add_object(create_airlock1_3469(2304, 1440), 3);
    add_object(create_airlock4_3470(2304, 1440), 3);
    add_object(create_airlockbase_3471(2304, 1440), 3);
    add_object(create_yellowspringup_451(2784, 1392), 3);
    add_object(create_laddertop_374(2116, 1175), 3);
    add_object(create_yellowspringright_452(2016, 1088), 3);
    add_object(create_yellowspringright_452(2016, 1120), 3);
    add_object(create_airlock2_3467(2944, 1440), 3);
    add_object(create_airlock3_3468(2944, 1440), 3);
    add_object(create_airlock1_3469(2944, 1440), 3);
    add_object(create_airlock4_3470(2944, 1440), 3);
    add_object(create_airlockbase_3471(2944, 1440), 3);
    add_object(create_yellowspringup_451(2432, 1200), 3);
    add_object(create_monitor1up_427(2080, 960), 3);
    add_object(create_objecttransporter_3360(2528, 1408), 3);
    add_object(create_objecttransporterstart2_3432(2526, 1662), 3);
    add_object(create_enemydrone_2237(1472, 1456), 3);
    add_object(create_enemydrone_2237(832, 1456), 3);
    add_object(create_enemyhoppermkii_2214(1139, 864), 3);
    add_object(create_enemylimiter_367(1197, 858), 3);
    add_object(create_enemylimiter_367(877, 858), 3);
    add_object(create_enemyhoppermkii_2214(1523, 864), 3);
    add_object(create_enemylimiter_367(1581, 858), 3);
    add_object(create_enemylimiter_367(1389, 858), 3);
    add_object(create_yellowspringup_451(4160, 1264), 3);
    add_object(create_gimmickclothesline_1985(3952, 1048), 3);
    add_object(create_gimmickclothesline_1985(4024, 1048), 3);
    add_object(create_gimmickclothesline_1985(4072, 1048), 3);
    add_object(create_gimmickhanginglongsensor2_1756(3808, 1056), 3);
    add_object(create_gimmickhanginglongsensor2_1756(4080, 1056), 3);
    add_object(create_gimmickclothesline_1985(3888, 1048), 3);
    add_object(create_objectcrystal_296(4053, 1082), 3);
    add_object(create_objectcrystal_296(3853, 1082), 3);
    add_object(create_objectcrystal_296(3893, 1082), 3);
    add_object(create_objectcrystal_296(4013, 1082), 3);
    add_object(create_objectcrystal_296(3933, 1082), 3);
    add_object(create_objectcrystal_296(3973, 1082), 3);
    add_object(create_objectcrystal_296(4173, 1170), 3);
    add_object(create_objectcrystal_296(4173, 1138), 3);
    add_object(create_objectcrystal_296(4173, 1106), 3);
    add_object(create_objectcrystal_296(4173, 1074), 3);
    add_object(create_airlock2_3467(4352, 864), 3);
    add_object(create_airlock3_3468(4352, 864), 3);
    add_object(create_airlock1_3469(4352, 864), 3);
    add_object(create_airlock4_3470(4352, 864), 3);
    add_object(create_airlockbase_3471(4352, 864), 3);
    add_object(create_enemyelitespawner_3361(2527, 1407), 3);
    add_object(create_enemylimiter_367(2413, 1394), 3);
    add_object(create_enemylimiter_367(2805, 1394), 3);
    add_object(create_enemytankbot_2843(2527, 1369), 3);
    add_object(create_enemypounder_3435(2696, 936), 3);
    add_object(create_enemylimiter_367(2613, 946), 3);
    add_object(create_enemylimiter_367(2837, 946), 3);
    add_object(create_yellowspringup_451(1024, 1392), 3);
    add_object(create_yellowspringup_451(1120, 1392), 3);
    add_object(create_yellowspringupright_450(2784, 816), 3);
    add_object(create_monitorbomb_582(4224, 800), 3);
    add_object(create_enemyfirespitter_1401(4060, 816), 3);
    add_object(create_enemylimiter_367(3813, 818), 3);
    add_object(create_enemylimiter_367(4277, 818), 3);
    add_object(create_yellowspringright_452(288, 1056), 3);
    add_object(create_yellowspringup_451(1088, 1392), 3);
    add_object(create_yellowspringup_451(1056, 1392), 3);
    add_object(create_enemyhopper_1184(3287, 880), 3);
    add_object(create_enemyhopper_1184(3359, 880), 3);
    add_object(create_enemyhopper_1184(3431, 880), 3);
    add_object(create_enemyhopper_1184(3503, 880), 3);
    add_object(create_enemylimiter_367(3669, 898), 3);
    add_object(create_enemylimiter_367(3669, 850), 3);
    add_object(create_enemylimiter_367(3045, 898), 3);
    add_object(create_enemylimiter_367(3045, 850), 3);
    add_object(create_laddertop_374(3620, 535), 3);
    add_object(create_enemylimiter_367(3613, 626), 3);
    add_object(create_enemylimiter_367(3469, 626), 3);
    add_object(create_enemyfirespitter_1401(3508, 624), 3);
    add_object(create_gimmickdownhillplatformwheel_3429(4080, 560), 3);
    add_object(create_gimmickdownhillplatform_3443(4080, 512), 3);
    add_object(create_enemylimiter_367(3597, 474), 3);
    add_object(create_enemytankbot_2843(3799, 473), 3);
    add_object(create_enemylimiter_367(4021, 474), 3);
    add_object(create_objecttransporter_3360(3872, 512), 3);
    add_object(create_enemyhoppermkii_2214(3867, 480), 3);
    add_object(create_fdspiralsparktowerlight_3439(4800, 864), 3);
    add_object(create_enemyhopper_1184(3791, 1504), 3);
    add_object(create_enemyhopper_1184(3863, 1504), 3);
    add_object(create_enemylimiter_367(4061, 1490), 3);
    add_object(create_enemylimiter_367(4061, 1442), 3);
    add_object(create_enemylimiter_367(3045, 1266), 3);
    add_object(create_enemylimiter_367(3045, 1218), 3);
    add_object(create_enemyhopper_1184(3271, 1248), 3);
    add_object(create_enemyhopper_1184(4007, 800), 3);
    add_object(create_enemyhopper_1184(4687, 672), 3);
    add_object(create_enemylimiter_367(4453, 818), 3);
    add_object(create_enemylimiter_367(4453, 762), 3);
    add_object(create_enemylimiter_367(4277, 762), 3);
    add_object(create_enemylimiter_367(3813, 770), 3);
    add_object(create_hazardzapbeamcannon_3436(4896, 1056), 3);
    add_object(create_hazardzapbeamhitbox_3437(4897, 1128), 3);
    add_object(create_yellowspringup_451(4544, 1328), 3);
    add_object(create_objectcrystal_296(4085, 490), 3);
    add_object(create_objectcrystal_296(4149, 522), 3);
    add_object(create_objectcrystal_296(4213, 554), 3);
    add_object(create_objectcrystal_296(4277, 586), 3);
    add_object(create_objectcrystal_296(4341, 618), 3);
    add_object(create_objectcrystal_296(4405, 650), 3);
    add_object(create_objectcrystal_296(4469, 682), 3);
    add_object(create_objectcrystal_296(2533, 1002), 3);
    add_object(create_objectcrystal_296(2573, 1002), 3);
    add_object(create_objectcrystal_296(2733, 1002), 3);
    add_object(create_objectcrystal_296(2773, 1002), 3);
    add_object(create_objectcrystal_296(2653, 1194), 3);
    add_object(create_objectcrystal_296(2693, 1194), 3);
    add_object(create_objectcrystal_296(2573, 1194), 3);
    add_object(create_objectcrystal_296(2453, 1170), 3);
    add_object(create_objectcrystal_296(2453, 1130), 3);
    add_object(create_objectcrystal_296(2453, 1090), 3);
    add_object(create_objectcrystal_296(2453, 1050), 3);
    add_object(create_objectcrystal_296(2453, 1010), 3);
    add_object(create_objectcrystal_296(3757, 1514), 3);
    add_object(create_objectcrystal_296(3821, 1514), 3);
    add_object(create_objectcrystal_296(3893, 1514), 3);
    add_object(create_objectcrystal_296(3325, 890), 3);
    add_object(create_objectcrystal_296(3389, 890), 3);
    add_object(create_objectcrystal_296(3461, 890), 3);
    add_object(create_objectcrystal_296(3533, 890), 3);
    add_object(create_objectcrystal_296(3253, 890), 3);
    add_object(create_monitorwoodshield_342(1824, 864), 3);
    add_object(create_objectcrystal_296(1997, 1306), 3);
    add_object(create_objectcrystal_296(1965, 1306), 3);
    add_object(create_objectcrystal_296(1997, 1346), 3);
    add_object(create_objectcrystal_296(1965, 1346), 3);
    add_object(create_objectcrystal_296(1965, 1386), 3);
    add_object(create_objectcrystal_296(1997, 1386), 3);
    add_object(create_objectcrystal_296(1933, 1306), 3);
    add_object(create_objectcrystal_296(1901, 1306), 3);
    add_object(create_objectcrystal_296(1933, 1346), 3);
    add_object(create_objectcrystal_296(1901, 1346), 3);
    add_object(create_objectcrystal_296(1901, 1386), 3);
    add_object(create_objectcrystal_296(1933, 1386), 3);
    add_object(create_objectcrystal_296(1869, 1306), 3);
    add_object(create_objectcrystal_296(1837, 1306), 3);
    add_object(create_objectcrystal_296(1869, 1346), 3);
    add_object(create_objectcrystal_296(1837, 1346), 3);
    add_object(create_objectcrystal_296(1837, 1386), 3);
    add_object(create_objectcrystal_296(1869, 1386), 3);
    add_object(create_objectcrystal_296(3421, 1330), 3);
    add_object(create_objectcrystal_296(3437, 1346), 3);
    add_object(create_objectcrystal_296(3453, 1362), 3);
    add_object(create_objectcrystal_296(3469, 1378), 3);
    add_object(create_objectcrystal_296(3485, 1394), 3);
    add_object(create_objectcrystal_296(3501, 1410), 3);
    add_object(create_objectcrystal_296(3517, 1426), 3);
    add_object(create_objectcrystal_296(3533, 1442), 3);
    add_object(create_objectcrystal_296(3549, 1458), 3);
    add_object(create_objectlowspring_3445(3352, 640), 3);
    add_object(create_objectcrystal_296(3117, 618), 3);
    add_object(create_objectcrystal_296(3125, 594), 3);
    add_object(create_objectcrystal_296(3213, 618), 3);
    add_object(create_objectcrystal_296(3205, 594), 3);
    add_object(create_objectcrystal_296(3141, 570), 3);
    add_object(create_objectcrystal_296(3189, 570), 3);
    add_object(create_objectcrystal_296(3157, 554), 3);
    add_object(create_objectcrystal_296(3173, 554), 3);
    add_object(create_monitorkeystone_581(3152, 608), 3);
    add_object(create_objectcrystal_296(3157, 578), 3);
    add_object(create_objectcrystal_296(3173, 578), 3);
    add_object(create_objectcrystal_296(3141, 594), 3);
    add_object(create_objectcrystal_296(3189, 594), 3);
    add_object(create_objectcrystal_296(3133, 618), 3);
    add_object(create_objectcrystal_296(3197, 618), 3);
    add_object(create_objectlowspring_3445(4672, 600), 3);
    add_object(create_enemylimiter_367(4789, 690), 3);
    add_object(create_enemylimiter_367(4789, 642), 3);
    add_object(create_hazardspiralsparkmaker_3438(5048, 1204), 3);
    add_object(create_fdspiralsparktowerlight_3439(5056, 1280), 3);
    add_object(create_fdspiralsparktowerlight_3439(5056, 1312), 3);
    add_object(create_fdspiralsparktowerlight_3439(5056, 1344), 3);
    add_object(create_fdspiralsparktowerlight_3439(5056, 1376), 3);
    add_object(create_enemylimiter_367(5077, 1330), 3);
    add_object(create_enemylimiter_367(5077, 1274), 3);
    add_object(create_objectlowspring_3445(5272, 1288), 3);
    add_object(create_enemyhopper_1184(5335, 1312), 3);
    add_object(create_enemyhopper_1184(5207, 1312), 3);
    add_object(create_hazardspiralsparkmaker_3438(5512, 1012), 3);
    add_object(create_fdspiralsparktowerlight_3439(5520, 1088), 3);
    add_object(create_fdspiralsparktowerlight_3439(5520, 1312), 3);
    add_object(create_fdspiralsparktowerlight_3439(5520, 1344), 3);
    add_object(create_fdspiralsparktowerlight_3439(5520, 1376), 3);
    add_object(create_enemylimiter_367(5509, 1330), 3);
    add_object(create_enemylimiter_367(5509, 1274), 3);
    add_object(create_fdspiralsparktowerlight_3439(5520, 1120), 3);
    add_object(create_fdspiralsparktowerlight_3439(5520, 1152), 3);
    add_object(create_fdspiralsparktowerlight_3439(5520, 1184), 3);
    add_object(create_objectlowspring_3445(5416, 1208), 3);
    add_object(create_airlock2_3467(5632, 1376), 3);
    add_object(create_airlock3_3468(5632, 1376), 3);
    add_object(create_airlock1_3469(5632, 1376), 3);
    add_object(create_airlock4_3470(5632, 1376), 3);
    add_object(create_airlockbase_3471(5632, 1376), 3);
    add_object(create_objectlowspring_3445(5416, 1120), 3);
    add_object(create_objectlowspring_3445(5416, 1024), 3);
    add_object(create_fdspiralsparktowerlight_3439(5520, 1216), 3);
    add_object(create_fdspiralsparktowerlight_3439(5520, 1248), 3);
    add_object(create_fdspiralsparktowerlight_3439(5520, 1280), 3);
    add_object(create_enemylimiter_367(5541, 818), 3);
    add_object(create_enemylimiter_367(5541, 762), 3);
    add_object(create_hazardspiralsparkmaker_3438(4888, 756), 3);
    add_object(create_fdspiralsparktowerlight_3439(4896, 832), 3);
    add_object(create_fdspiralsparktowerlight_3439(4896, 864), 3);
    add_object(create_hazardspiralsparkmaker_3438(4984, 788), 3);
    add_object(create_fdspiralsparktowerlight_3439(4992, 864), 3);
    add_object(create_objectcrystal_296(5613, 706), 3);
    add_object(create_objectcrystal_296(5645, 706), 3);
    add_object(create_objectcrystal_296(5677, 706), 3);
    add_object(create_objectcrystal_296(5581, 706), 3);
    add_object(create_enemypounder_3435(5176, 712), 3);
    add_object(create_enemylimiter_367(5085, 722), 3);
    add_object(create_enemylimiter_367(5293, 722), 3);
    add_object(create_airlock2_3467(6144, 1376), 3);
    add_object(create_airlock3_3468(6144, 1376), 3);
    add_object(create_airlock1_3469(6144, 1376), 3);
    add_object(create_airlock4_3470(6144, 1376), 3);
    add_object(create_airlockbase_3471(6144, 1376), 3);
    add_object(create_hazardspikesup_2691(6016, 1312), 3);
    add_object(create_hazardspikesup_2691(5984, 1312), 3);
    add_object(create_hazardspikesup_2691(6272, 1312), 3);
    add_object(create_hazardspikesup_2691(6240, 1312), 3);
    add_object(create_hazardspikesup_2691(6336, 1312), 3);
    add_object(create_hazardspikesup_2691(6304, 1312), 3);
    add_object(create_hazardspikesup_2691(6400, 1312), 3);
    add_object(create_hazardspikesup_2691(6368, 1312), 3);
    add_object(create_airlock2_3467(6528, 1376), 3);
    add_object(create_airlock3_3468(6528, 1376), 3);
    add_object(create_airlock1_3469(6528, 1376), 3);
    add_object(create_airlock4_3470(6528, 1376), 3);
    add_object(create_airlockbase_3471(6528, 1376), 3);
    add_object(create_hazardspikesup_2691(6656, 1312), 3);
    add_object(create_hazardspikesup_2691(6624, 1312), 3);
    add_object(create_hazardspikesup_2691(6720, 1312), 3);
    add_object(create_hazardspikesup_2691(6688, 1312), 3);
    add_object(create_hazardspikesup_2691(6784, 1312), 3);
    add_object(create_hazardspikesup_2691(6752, 1312), 3);
    add_object(create_gimmickclothesline_1985(6144, 1240), 3);
    add_object(create_gimmickclothesline_1985(6216, 1240), 3);
    add_object(create_gimmickclothesline_1985(6288, 1240), 3);
    add_object(create_gimmickhanginglongsensor2_1756(6000, 1248), 3);
    add_object(create_gimmickclothesline_1985(6080, 1240), 3);
    add_object(create_gimmickclothesline_1985(6504, 1240), 3);
    add_object(create_gimmickclothesline_1985(6576, 1240), 3);
    add_object(create_gimmickclothesline_1985(6648, 1240), 3);
    add_object(create_gimmickhanginglongsensor2_1756(6848, 1248), 3);
    add_object(create_gimmickclothesline_1985(6360, 1240), 3);
    add_object(create_gimmickclothesline_1985(6432, 1240), 3);
    add_object(create_hazardzapbeamcannon_3436(6336, 1152), 3);
    add_object(create_hazardzapbeamhitbox_3437(6337, 1224), 3);
    add_object(create_enemyhoppermkii_2214(5907, 1312), 3);
    add_object(create_enemylimiter_367(6005, 1306), 3);
    add_object(create_enemylimiter_367(5733, 1306), 3);
    add_object(create_gimmickclothesline_1985(6720, 1240), 3);
    add_object(create_gimmickclothesline_1985(6792, 1240), 3);
    add_object(create_gimmickclothesline_1985(6840, 1240), 3);
    add_object(create_objectcrystal_296(2613, 1002), 3);
    add_object(create_objectcrystal_296(2653, 1002), 3);
    add_object(create_objectcrystal_296(2693, 1002), 3);
    add_object(create_objectcrystal_296(2613, 1194), 3);
    add_object(create_enemytankbot_2843(2719, 1369), 3);
    add_object(create_objecttransporter_3360(5952, 1344), 3);
    add_object(create_redspringup_457(5824, 2096), 3);
    add_object(create_redspringup_457(5792, 2096), 3);
    add_object(create_objecttransporterstart2_3432(5822, 1822), 3);
    add_object(create_objecttransporternode0_3431(5824, 1120), 3);
    add_object(create_objecttransporternode270_3433(5952, 1120), 3);
    add_object(create_yellowspringup_451(2528, 1872), 3);
    add_object(create_yellowspringup_451(2496, 1872), 3);
    add_object(create_airlock2_3467(7616, 1760), 3);
    add_object(create_airlock3_3468(7616, 1760), 3);
    add_object(create_airlock1_3469(7616, 1760), 3);
    add_object(create_airlock4_3470(7616, 1760), 3);
    add_object(create_airlockbase_3471(7616, 1760), 3);
    add_object(create_airlock2_3467(8000, 1760), 3);
    add_object(create_airlock3_3468(8000, 1760), 3);
    add_object(create_airlock1_3469(8000, 1760), 3);
    add_object(create_airlock4_3470(8000, 1760), 3);
    add_object(create_airlockbase_3471(8000, 1760), 3);
    add_object(create_halfcorkscrewleft_959(7416, 1319), 3);
    add_object(create_halfcorkscrewright_960(8200, 1319), 3);
    add_object(create_layerchangeswitch_421(7520, 1232), 3);
    add_object(create_layerchangeswitch_421(8080, 1232), 3);
    add_object(create_layerchangeswitch_421(7416, 1264), 3);
    add_object(create_layerchangeswitch_421(8192, 1264), 3);
    add_object(create_objecttransporterstart2_3432(8766, 1502), 3);
    add_object(create_objecttransporterstart2_3432(8766, 1310), 3);
    add_object(create_objecttransporternode0_3431(8768, 1184), 3);
    add_object(create_objecttransporternode270_3433(8960, 1184), 3);
    add_object(create_objecttransporter_3360(8960, 1312), 3);
    add_object(create_objecttransporter_3360(9088, 1312), 3);
    add_object(create_objecttransporter_3360(9216, 1312), 3);
    add_object(create_objecttransporter_3360(9344, 1312), 3);
    add_object(create_objecttransporter_3360(8960, 1568), 3);
    add_object(create_objecttransporter_3360(9088, 1568), 3);
    add_object(create_objecttransporter_3360(9216, 1568), 3);
    add_object(create_objecttransporter_3360(9344, 1568), 3);
    add_object(create_objecttransporter_3360(9536, 1312), 3);
    add_object(create_objecttransporter_3360(9664, 1312), 3);
    add_object(create_objecttransporter_3360(9792, 1312), 3);
    add_object(create_objecttransporter_3360(9920, 1312), 3);
    add_object(create_objecttransporter_3360(9536, 1568), 3);
    add_object(create_objecttransporter_3360(9664, 1568), 3);
    add_object(create_objecttransporter_3360(9792, 1568), 3);
    add_object(create_objecttransporter_3360(9920, 1568), 3);
    add_object(create_objecttransporter_3360(10112, 1312), 3);
    add_object(create_objecttransporter_3360(10496, 1312), 3);
    add_object(create_objecttransporter_3360(10112, 1568), 3);
    add_object(create_objecttransporter_3360(10496, 1568), 3);
    add_object(create_objecttransporterstart2_3432(9342, 1246), 3);
    add_object(create_objecttransporternode270_3433(9536, 1184), 3);
    add_object(create_objecttransporternode0_3431(9344, 1184), 3);
    add_object(create_objecttransporterstart2_3432(9918, 1246), 3);
    add_object(create_objecttransporternode180_3442(9920, 1184), 3);
    add_object(create_objecttransporterstart2_3432(9918, 1502), 3);
    add_object(create_objecttransporternode270_3433(9856, 1184), 3);
    add_object(create_objecttransporternode180_3442(9856, 1696), 3);
    add_object(create_objecttransporternode90_3444(9216, 1696), 3);
    add_object(create_objecttransporternode0_3431(9960, 1504), 3);
    add_object(create_objecttransporternode270_3433(10112, 1504), 3);
    add_object(create_objecttransporterstart2_3432(10494, 1502), 3);
    add_object(create_objecttransporterstart_3428(10112, 1248), 3);
    add_object(create_objecttransporterstart2_3432(10110, 1246), 3);
    add_object(create_objecttransporternode0_3431(10112, 1184), 3);
    add_object(create_enemyelitespawner_3361(9663, 1311), 3);
    add_object(create_enemyelitespawner_3361(9791, 1311), 3);
    add_object(create_enemyelitespawner_3361(9663, 1567), 3);
    add_object(create_enemyelitespawner_3361(9791, 1567), 3);
    add_object(create_enemyhopper_1184(9663, 1536), 3);
    add_object(create_enemyhopper_1184(9791, 1536), 3);
    add_object(create_enemyelitespawner_3361(9343, 1567), 3);
    add_object(create_enemyelitespawner_3361(9087, 1567), 3);
    add_object(create_enemylimiter_367(8901, 1546), 3);
    add_object(create_bossmorpherorb2_3472(488, 2520), 3);
    add_object(create_bossmorpherorb1_3473(424, 2520), 3);
    add_object(create_enemylimiter_367(8901, 1490), 3);
    add_object(create_enemylimiter_367(10005, 1546), 3);
    add_object(create_enemylimiter_367(10005, 1490), 3);
    add_object(create_enemyfirespitter_1401(10300, 1584), 3);
    add_object(create_enemyfirespitter_1401(10372, 1456), 3);
    add_object(create_enemylimiter_367(10149, 1586), 3);
    add_object(create_enemylimiter_367(10485, 1586), 3);
    add_object(create_enemylimiter_367(10213, 1458), 3);
    add_object(create_enemylimiter_367(10421, 1458), 3);
    add_object(create_enemytankbot_2843(10183, 1305), 3);
    add_object(create_enemytankbot_2843(10303, 1177), 3);
    add_object(create_enemylimiter_367(10149, 1330), 3);
    add_object(create_enemylimiter_367(10485, 1330), 3);
    add_object(create_enemylimiter_367(10213, 1202), 3);
    add_object(create_enemylimiter_367(10421, 1202), 3);
    add_object(create_monitorrings_424(9136, 1280), 3);
    add_object(create_enemysuperturretus_1843(619, 808), 3);
    add_object(create_enemysuperturretus_1843(2387, 1144), 3);
    add_object(create_enemysuperturretus_1843(3763, 1032), 3);
    add_object(create_enemysuperturretus_1843(3851, 736), 3);
    add_object(create_enemysuperturretus_1843(7923, 1464), 3);
    add_object(create_enemysuperturretus_1843(7827, 1520), 3);
    add_object(create_enemysuperturretus_1843(7907, 1184), 3);
    add_object(create_enemysuperturretus_1843(7803, 1240), 3);
    add_object(create_objectcrystal_296(4661, 506), 3);
    add_object(create_objectcrystal_296(4685, 506), 3);
    add_object(create_objectcrystal_296(4661, 530), 3);
    add_object(create_objectcrystal_296(4685, 530), 3);
    add_object(create_gimmickdownhillplatformwheel_3429(10896, 1520), 3);
    add_object(create_gimmickdownhillplatform_3443(10896, 1472), 3);
    add_object(create_objecttransporternode270_3433(10656, 1184), 3);
    add_object(create_objecttransporter_3360(10656, 1440), 3);
    add_object(create_scrollingfloor2_3456(0, 1904), 3);
    add_object(create_scrollingfloor2_3456(128, 1904), 3);
    add_object(create_scrollingfloor2_3456(256, 1904), 3);
    add_object(create_scrollingfloor2_3456(384, 1904), 3);
    add_object(create_scrollingfloor2_3456(512, 1904), 3);
    add_object(create_scrollingfloor_3455(512, 2112), 3);
    add_object(create_scrollingfloor_3455(384, 2112), 3);
    add_object(create_scrollingfloor_3455(256, 2112), 3);
    add_object(create_scrollingfloor_3455(128, 2112), 3);
    add_object(create_scrollingfloor_3455(0, 2112), 3);
    add_object(create_bosssyntaxvalues_3474(512, 2112), 3);
    add_object(create_bossmorpherpelvis_3475(184, 2448), 3);
    add_object(create_bossmorpherwheel4_3476(388, 2460), 3);
    add_object(create_bossmorpherwheel3_3477(356, 2460), 3);
    add_object(create_bossmorpherwheel2_3478(324, 2460), 3);
    add_object(create_bossmorpherwheel1_3479(292, 2460), 3);
    add_object(create_bossmorphertube1_3480(336, 2544), 3);
    add_object(create_bossmorphertube2_3481(336, 2504), 3);
    add_object(create_bossmorphergrill2_3482(376, 2424), 3);
    add_object(create_bossmorphergrill1_3483(320, 2424), 3);
    add_object(create_bossmorphernode2_3484(459, 2448), 3);
    add_object(create_bossmorphernode1_3485(428, 2448), 3);
    add_object(create_bossmorpherbody_3486(200, 2512), 3);
    add_object(create_effectsgroundspark_2040(537, 2486), 3);
    add_object(create_bossmorpherhead_3487(-136, 2032), 3);
    add_object(create_objectpetal_319(10905, 1449), 3);
    add_object(create_objectpetal_319(10969, 1481), 3);
    add_object(create_objectpetal_319(11033, 1513), 3);
    add_object(create_objectpetal_319(11097, 1545), 3);
    add_object(create_objectpetal_319(11161, 1577), 3);
    add_object(create_objectpetal_319(11225, 1609), 3);
    add_object(create_objectpetal_319(11289, 1641), 3);
    add_object(create_objectpetal_319(11353, 1673), 3);
    add_object(create_objectpetal_319(11417, 1705), 3);
    add_object(create_objectpetal_319(11481, 1737), 3);
    add_object(create_objectpetal_319(11545, 1769), 3);
    add_object(create_objectpetal_319(11609, 1801), 3);
    add_object(create_objectpetal_319(11673, 1833), 3);
    add_object(create_objectpetal_319(11737, 1865), 3);
    add_object(create_enemysuperturretus_1843(13059, 2072), 3);
    add_object(create_enemysuperturretus_1843(13147, 2024), 3);
    add_object(create_enemysuperturretus_1843(13235, 1976), 3);
    add_object(create_subtitledata_3488(-72, 472), 3);
    add_object(create_pressuredoor3_3489(12318, 1936), 3);
    add_object(create_pressuredoor3_3489(12830, 1936), 3);
    add_object(create_pressuredoor3_3489(6270, 736), 3);
    add_object(create_pressuredoor3_3489(6398, 736), 3);
    add_object(create_pressuredoor3_3489(30, 512), 3);
    add_object(create_monitorfireshield_345(8896, 1536), 3);
    add_object(create_minibosspushbeamcannon_3490(12928, 1936), 3);
    add_object(create_minibosspushbeam_3491(12928, 1968), 3);
    add_object(create_monitorbomb_582(12512, 2016), 3);
    add_object(create_monitorbomb_582(12480, 2016), 3);
    add_object(create_monitorbomb_582(12544, 2016), 3);
    add_object(create_monitorbomb_582(12576, 2016), 3);
    add_object(create_monitorbomb_582(12608, 2016), 3);
    add_object(create_monitorbomb_582(12640, 2016), 3);
    add_object(create_fdspiralsparktowerlight_3439(14344, 2112), 3);
    add_object(create_fdspiralsparktowerlight_3439(14344, 2144), 3);
    add_object(create_hazardspiralsparkmaker_3438(14336, 2036), 3);
    add_object(create_fdspiralsparktowerlight_3439(14088, 2112), 3);
    add_object(create_fdspiralsparktowerlight_3439(14088, 2144), 3);
    add_object(create_hazardspiralsparkmaker_3438(14080, 2036), 3);
    add_object(create_fdspiralsparktowerlight_3439(14216, 2112), 3);
    add_object(create_fdspiralsparktowerlight_3439(14216, 2144), 3);
    add_object(create_hazardspiralsparkmaker_3438(14208, 2036), 3);
    add_object(create_hazardzapbeamcannon_3436(6752, 1120), 3);
    add_object(create_hazardzapbeamhitbox_3437(6753, 1192), 3);
    add_object(create_objectfuel_547(12684, 2100), 3);
    add_object(create_redspringup_457(3712, 1264), 3);
    add_object(create_mapdata2_32(-432, 240), 3);
    add_background_object(create_teetertotteraxle_842(4720, 1040), 4);
    add_background_object(create_fdhangarwall2_3409(1024, 1440), 4);
    add_background_object(create_fdhangarfloor4_3406(1152, 1440), 4);
    add_background_object(create_fdhangarfloor8_3410(1376, 1440), 4);
    add_background_object(create_fdhangarfloor4_3406(1536, 1440), 4);
    add_background_object(create_fdhangarfloor8_3410(1760, 1440), 4);
    add_background_object(create_fdhangarwall2_3409(1792, 1440), 4);
    add_background_object(create_fdhangarfloor8_3410(1376, 928), 4);
    add_background_object(create_fdhangarwall2_3409(1408, 928), 4);
    add_background_object(create_fdhangarfloor4_3406(1536, 928), 4);
    add_background_object(create_fdhangarwall2_3409(1024, 928), 4);
    add_background_object(create_fdhangarfloor4_3406(1152, 928), 4);
    add_background_object(create_fdhangarwall2_3409(2048, 1440), 4);
    add_background_object(create_fdhangarfloor4_3406(2176, 1440), 4);
    add_background_object(create_fdhangarfloor8_3410(2400, 1440), 4);
    add_background_object(create_fdhangarwall2_3409(2432, 1440), 4);
    add_background_object(create_fdhangarwall2_3409(2688, 1440), 4);
    add_background_object(create_fdhangarfloor8_3410(3040, 1440), 4);
    add_background_object(create_fdhangarwall2_3409(3072, 1440), 4);
    add_background_object(create_fdhangarfloor4_3406(2816, 1440), 4);
    add_background_object(create_fdhangarfloor7_3415(2464, 1440), 4);
    add_background_object(create_fdhangarfloor5_3414(2560, 1440), 4);
    add_background_object(create_fdhangarfloor11_3420(2496, 1440), 4);
    add_background_object(create_fdhangarfloor4_3406(1408, 1440), 4);
    add_background_object(create_fdhangarfloor8_3410(1504, 1440), 4);
    add_background_object(create_fdhangarfloor7_3415(768, 1504), 4);
    add_background_object(create_fdhangarfloor5_3414(864, 1496), 4);
    add_background_object(create_fdhangarfloor11_3420(800, 1504), 4);
    add_background_object(create_fdhangarfloor4_3406(768, 1440), 4);
    add_background_object(create_fdhangarfloor8_3410(864, 1440), 4);
    add_background_object(create_fdhangarfloor4_3406(4224, 864), 4);
    add_background_object(create_fdhangarfloor8_3410(4448, 864), 4);
    add_background_object(create_fdhangarwall1_3408(4480, 864), 4);
    add_background_object(create_fdhangarwall1_3408(4096, 864), 4);
    add_background_object(create_fdhangarfloor6_3416(4096, 960), 4);
    add_background_object(create_fdhangarfloor6_3416(4160, 960), 4);
    add_background_object(create_fdhangarfloor2_3413(4192, 960), 4);
    add_background_object(create_fdhangarwall1_3408(3968, 864), 4);
    add_background_object(create_fdhangarfloor6_3416(3968, 960), 4);
    add_background_object(create_fdhangarfloor6_3416(4032, 960), 4);
    add_background_object(create_fdhangarfloor3_3417(3968, 960), 4);
    add_background_object(create_fdhangarwall1_3408(4608, 864), 4);
    add_background_object(create_fdhangarwall2_3409(3200, 1440), 4);
    add_background_object(create_fdhangarwall1_3408(1920, 1440), 4);
    add_background_object(create_fdhangarfloor4_3406(1536, 928), 4);
    add_background_object(create_fdhangarwall1_3408(896, 928), 4);
    add_background_object(create_teetertotteraxle_842(4880, 1040), 4);
    add_background_object(create_fdhangarwall1_3408(5248, 1376), 4);
    add_background_object(create_fdhangarfloor4_3406(5504, 1376), 4);
    add_background_object(create_fdhangarfloor8_3410(5728, 1376), 4);
    add_background_object(create_fdhangarwall1_3408(5888, 1376), 4);
    add_background_object(create_fdhangarwall2_3409(5376, 1376), 4);
    add_background_object(create_fdhangarwall2_3409(5760, 1376), 4);
    add_background_object(create_fdhangarfloor8_3410(6240, 1376), 4);
    add_background_object(create_fdhangarwall2_3409(6272, 1376), 4);
    add_background_object(create_fdhangarfloor4_3406(6400, 1376), 4);
    add_background_object(create_fdhangarfloor4_3406(6016, 1376), 4);
    add_background_object(create_fdhangarfloor8_3410(6624, 1376), 4);
    add_background_object(create_fdhangarwall2_3409(6656, 1376), 4);
    add_background_object(create_fdhangarfloor4_3406(6784, 1376), 4);
    add_background_object(create_teetertotteraxle_842(6320, 1136), 4);
    add_background_object(create_fdhangarfloor5_3414(5984, 1376), 4);
    add_background_object(create_fdhangarfloor7_3415(5888, 1376), 4);
    add_background_object(create_fdhangarfloor11_3420(5920, 1376), 4);
    add_background_object(create_fdhangarwall1_3408(7360, 1760), 4);
    add_background_object(create_fdhangarfloor4_3406(7488, 1760), 4);
    add_background_object(create_fdhangarfloor4_3406(7488, 1824), 4);
    add_background_object(create_fdhangarwall1_3408(8128, 1760), 4);
    add_background_object(create_fdhangarfloor8_3410(8096, 1824), 4);
    add_background_object(create_fdhangarfloor8_3410(8096, 1760), 4);
    add_background_object(create_fdhangarwall1_3408(7744, 1760), 4);
    add_background_object(create_fdhangarfloor8_3410(7712, 1824), 4);
    add_background_object(create_fdhangarfloor8_3410(7712, 1760), 4);
    add_background_object(create_fdhangarfloor4_3406(7872, 1760), 4);
    add_background_object(create_fdhangarfloor4_3406(7872, 1824), 4);
    add_background_object(create_teetertotteraxle_842(6736, 1104), 4);
    add_object(create_enemyspawntube_2209(1472, 1452), 4);
    add_object(create_enemyspawntube_2209(832, 1452), 4);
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
    add_object(create_hazardspikesup_2691(-208, 392), 5);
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
    add_object(create_cameralimitbossbottom_437(13104, 2143), 5);
    add_object(create_cameralimitbossleft_438(12856, 2024), 5);
    add_object(create_cameralimitbossright_439(13399, 2024), 5);
    add_object(create_cameralimitbosstop_440(13096, 1904), 5);
    add_object(create_cameratriggerboss_441(13016, 1672), 5);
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
    add_object(create_layerobject_10(-88, 1016), 5);
    add_object(create_alarmlight_3492(0, 0), 5);
    add_object(create_sarassteampluginfreedomplanet_26(-72, -128), 5);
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
    add_object(create_subtitletext_3449(-160, 176), 6);
    add_object(create_guiweaponslot_478(392, -32), 6);
    add_object(create_guiweaponslot_478(368, -32), 6);
    add_object(create_guiweaponslot_478(336, -32), 6);
    add_object(create_guiweaponslot_478(312, -32), 6);
    add_object(create_guiweaponslot_478(280, -32), 6);
    add_object(create_guiweaponslot_478(256, -32), 6);
    add_object(create_guiweaponslot_478(224, -32), 6);
    add_object(create_guiweaponslot_478(200, -32), 6);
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
    add_object(create_levelcardbonus3_870(-16, -64), 7);
    add_object(create_totalbonus_871(-18, -40), 7);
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
    loop_hopper_running = false;
    loop_hopper_index = 0;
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
    loop_sound_idle5_running = false;
    loop_sound_idle5_index = 0;
    loop_restart_running = false;
    loop_restart_index = 0;
    loop_woodbomb_running = false;
    loop_woodbomb_index = 0;
    loop_hopper_spore_running = false;
    loop_hopper_spore_index = 0;
    loop_process_call_me_running = false;
    loop_process_call_me_index = 0;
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
    loop_import_deadzones_running = false;
    loop_import_deadzones_index = 0;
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
    loop_player01detectcharactersensor_running = false;
    loop_player01detectcharactersensor_index = 0;
    loop_player01detectangle_running = false;
    loop_player01detectangle_index = 0;
    loop_sound_explode3_running = false;
    loop_sound_explode3_index = 0;
    loop_sound_explode2_running = false;
    loop_sound_explode2_index = 0;
    loop_sound_explode1_running = false;
    loop_sound_explode1_index = 0;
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
    loop_play_music_8_running = false;
    loop_play_music_8_index = 0;
    loop_hopper_floor_running = false;
    loop_hopper_floor_index = 0;
    loop_player01detectsensorangles_running = false;
    loop_player01detectsensorangles_index = 0;
    loop_iterate_query_me_reset_running = false;
    loop_iterate_query_me_reset_index = 0;
    loop_sound_hurt0_running = false;
    loop_sound_hurt0_index = 0;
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
        frame_loops[std::string("sound_hurt1", 11)].set(&loop_wrapper_sound_hurt1_66, &loop_sound_hurt1_running, &loop_sound_hurt1_index);
        frame_loops[std::string("sound_kick1", 11)].set(&loop_wrapper_sound_kick1_66, &loop_sound_kick1_running, &loop_sound_kick1_index);
        frame_loops[std::string("sound_kick0", 11)].set(&loop_wrapper_sound_kick0_66, &loop_sound_kick0_running, &loop_sound_kick0_index);
        frame_loops[std::string("sound_kick2", 11)].set(&loop_wrapper_sound_kick2_66, &loop_sound_kick2_running, &loop_sound_kick2_index);
        frame_loops[std::string("sound_idle3", 11)].set(&loop_wrapper_sound_idle3_66, &loop_sound_idle3_running, &loop_sound_idle3_index);
        frame_loops[std::string("sound_idle5", 11)].set(&loop_wrapper_sound_idle5_66, &loop_sound_idle5_running, &loop_sound_idle5_index);
        frame_loops[std::string("process_call.resume_music", 25)].set(&loop_wrapper_process_call_resume_music_66, &loop_process_call_resume_music_running, &loop_process_call_resume_music_index);
        frame_loops[std::string("sound_idle7", 11)].set(&loop_wrapper_sound_idle7_66, &loop_sound_idle7_running, &loop_sound_idle7_index);
        frame_loops[std::string("camera_mode2", 12)].set(&loop_wrapper_camera_mode2_66, &loop_camera_mode2_running, &loop_camera_mode2_index);
        frame_loops[std::string("sound_dig2", 10)].set(&loop_wrapper_sound_dig2_66, &loop_sound_dig2_running, &loop_sound_dig2_index);
        frame_loops[std::string("sound_dig3", 10)].set(&loop_wrapper_sound_dig3_66, &loop_sound_dig3_running, &loop_sound_dig3_index);
        frame_loops[std::string("sound_dig0", 10)].set(&loop_wrapper_sound_dig0_66, &loop_sound_dig0_running, &loop_sound_dig0_index);
        frame_loops[std::string("sound_dig1", 10)].set(&loop_wrapper_sound_dig1_66, &loop_sound_dig1_running, &loop_sound_dig1_index);
        frame_loops[std::string("sound_explode5", 14)].set(&loop_wrapper_sound_explode5_66, &loop_sound_explode5_running, &loop_sound_explode5_index);
        frame_loops[std::string("sound_explode4", 14)].set(&loop_wrapper_sound_explode4_66, &loop_sound_explode4_running, &loop_sound_explode4_index);
        frame_loops[std::string("process_call.unlock_music", 25)].set(&loop_wrapper_process_call_unlock_music_66, &loop_process_call_unlock_music_running, &loop_process_call_unlock_music_index);
        frame_loops[std::string("process_call.fadeout_music", 26)].set(&loop_wrapper_process_call_fadeout_music_66, &loop_process_call_fadeout_music_running, &loop_process_call_fadeout_music_index);
        frame_loops[std::string("sound_explode8", 14)].set(&loop_wrapper_sound_explode8_66, &loop_sound_explode8_running, &loop_sound_explode8_index);
        frame_loops[std::string("process_call.reset_music", 24)].set(&loop_wrapper_process_call_reset_music_66, &loop_process_call_reset_music_running, &loop_process_call_reset_music_index);
        frame_loops[std::string("sound_hurt2", 11)].set(&loop_wrapper_sound_hurt2_66, &loop_sound_hurt2_running, &loop_sound_hurt2_index);
        frame_loops[std::string("sound_hurt3", 11)].set(&loop_wrapper_sound_hurt3_66, &loop_sound_hurt3_running, &loop_sound_hurt3_index);
        frame_loops[std::string("sound_hurt0", 11)].set(&loop_wrapper_sound_hurt0_66, &loop_sound_hurt0_running, &loop_sound_hurt0_index);
        frame_loops[std::string("sound_explode0", 14)].set(&loop_wrapper_sound_explode0_66, &loop_sound_explode0_running, &loop_sound_explode0_index);
        frame_loops[std::string("sound_explode7", 14)].set(&loop_wrapper_sound_explode7_66, &loop_sound_explode7_running, &loop_sound_explode7_index);
        frame_loops[std::string("sound_explode6", 14)].set(&loop_wrapper_sound_explode6_66, &loop_sound_explode6_running, &loop_sound_explode6_index);
        frame_loops[std::string("camera_mode1", 12)].set(&loop_wrapper_camera_mode1_66, &loop_camera_mode1_running, &loop_camera_mode1_index);
        frame_loops[std::string("camera_mode0", 12)].set(&loop_wrapper_camera_mode0_66, &loop_camera_mode0_running, &loop_camera_mode0_index);
        frame_loops[std::string("process_call.play_music", 23)].set(&loop_wrapper_process_call_play_music_66, &loop_process_call_play_music_running, &loop_process_call_play_music_index);
        frame_loops[std::string("sound_attack1", 13)].set(&loop_wrapper_sound_attack1_66, &loop_sound_attack1_running, &loop_sound_attack1_index);
        frame_loops[std::string("sound_attack0", 13)].set(&loop_wrapper_sound_attack0_66, &loop_sound_attack0_running, &loop_sound_attack0_index);
        frame_loops[std::string("sound_attack3", 13)].set(&loop_wrapper_sound_attack3_66, &loop_sound_attack3_running, &loop_sound_attack3_index);
        frame_loops[std::string("sound_attack2", 13)].set(&loop_wrapper_sound_attack2_66, &loop_sound_attack2_running, &loop_sound_attack2_index);
        frame_loops[std::string("play_music.8", 12)].set(&loop_wrapper_play_music_8_66, &loop_play_music_8_running, &loop_play_music_8_index);
        frame_loops[std::string("sound_uppercut3", 15)].set(&loop_wrapper_sound_uppercut3_66, &loop_sound_uppercut3_running, &loop_sound_uppercut3_index);
        frame_loops[std::string("sound_uppercut1", 15)].set(&loop_wrapper_sound_uppercut1_66, &loop_sound_uppercut1_running, &loop_sound_uppercut1_index);
        frame_loops[std::string("sound_uppercut0", 15)].set(&loop_wrapper_sound_uppercut0_66, &loop_sound_uppercut0_running, &loop_sound_uppercut0_index);
        frame_loops[std::string("process_call.fadein_music", 25)].set(&loop_wrapper_process_call_fadein_music_66, &loop_process_call_fadein_music_running, &loop_process_call_fadein_music_index);
        frame_loops[std::string("play_music.0", 12)].set(&loop_wrapper_play_music_0_66, &loop_play_music_0_running, &loop_play_music_0_index);
        frame_loops[std::string("play_music.1", 12)].set(&loop_wrapper_play_music_1_66, &loop_play_music_1_running, &loop_play_music_1_index);
        frame_loops[std::string("process_call.lock_music", 23)].set(&loop_wrapper_process_call_lock_music_66, &loop_process_call_lock_music_running, &loop_process_call_lock_music_index);
        frame_loops[std::string("play_music.3", 12)].set(&loop_wrapper_play_music_3_66, &loop_play_music_3_running, &loop_play_music_3_index);
        frame_loops[std::string("play_music.4", 12)].set(&loop_wrapper_play_music_4_66, &loop_play_music_4_running, &loop_play_music_4_index);
        frame_loops[std::string("play_music.5", 12)].set(&loop_wrapper_play_music_5_66, &loop_play_music_5_running, &loop_play_music_5_index);
        frame_loops[std::string("sound_go0", 9)].set(&loop_wrapper_sound_go0_66, &loop_sound_go0_running, &loop_sound_go0_index);
        frame_loops[std::string("process_call.unqueue_music", 26)].set(&loop_wrapper_process_call_unqueue_music_66, &loop_process_call_unqueue_music_running, &loop_process_call_unqueue_music_index);
        frame_loops[std::string("process_call.ME", 15)].set(&loop_wrapper_process_call_me_66, &loop_process_call_me_running, &loop_process_call_me_index);
        frame_loops[std::string("sound_explode3", 14)].set(&loop_wrapper_sound_explode3_66, &loop_sound_explode3_running, &loop_sound_explode3_index);
        frame_loops[std::string("sound_cyclone0", 14)].set(&loop_wrapper_sound_cyclone0_66, &loop_sound_cyclone0_running, &loop_sound_cyclone0_index);
        frame_loops[std::string("sound_explode2", 14)].set(&loop_wrapper_sound_explode2_66, &loop_sound_explode2_running, &loop_sound_explode2_index);
        frame_loops[std::string("sound_explode1", 14)].set(&loop_wrapper_sound_explode1_66, &loop_sound_explode1_running, &loop_sound_explode1_index);
        frame_loops[std::string("process_call.stop_music", 23)].set(&loop_wrapper_process_call_stop_music_66, &loop_process_call_stop_music_running, &loop_process_call_stop_music_index);
        loops_initialized = true;
    }
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_00_common_1 = false;
    group_main_engine_global_methods_player_player_control_actions_carol_actions_carol_s_bike_driving_1 = false;
    not_always_1367_13 = loop_count;
    not_always_454_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_46_ladder_1 = false;
    not_always_1032_13 = loop_count;
    not_always_1138_13 = loop_count;
    not_always_44_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_20_summon_block_1 = false;
    not_always_1258_14 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_torque_actions_actions_37_torque_s_form_switch_1 = false;
    not_always_840_13 = loop_count;
    not_always_453_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_38_wall_running_1 = false;
    not_always_830_13 = loop_count;
    not_always_179_8 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_spade_actions_power_cards_1 = false;
    group_sound_events_spade_1 = false;
    not_always_1942_16 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_39_sitting_1 = false;
    not_always_1978_66 = loop_count;
    group_main_engine_global_methods_common_objects_collectables_tao_stone_1 = true;
    once_condition_1939_16 = false;
    not_always_1015_13 = loop_count;
    not_always_97_0 = loop_count;
    not_always_2096_66 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_spade_actions_1 = true;
    group_pc_controls_input_management_record_input_record_input_keyboard_mouse_1 = false;
    not_always_1954_20 = loop_count;
    group_main_engine_global_methods_player_player_movement_1 = true;
    not_always_2408_66 = loop_count;
    not_always_68_13 = loop_count;
    not_always_1139_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_spade_actions_actions_21_flash_jump_1 = false;
    group_main_engine_global_methods_player_player_control_actions_milla_actions_milla_s_abilities_1 = false;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_03_crouch_down_1 = false;
    not_always_1533_13 = loop_count;
    once_condition_36_13 = false;
    once_condition_568_13 = false;
    not_always_167_0 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_death_actions_actions_09_die_1 = false;
    group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_26_dragon_cyclone_1 = false;
    not_always_1848_14 = loop_count;
    not_always_1141_13 = loop_count;
    not_always_1140_13 = loop_count;
    not_always_43_13 = loop_count;
    not_always_2104_66 = loop_count;
    not_always_1632_19 = loop_count;
    not_always_2163_66 = loop_count;
    not_always_828_13 = loop_count;
    not_always_1639_19 = loop_count;
    not_always_40_13 = loop_count;
    not_always_565_13 = loop_count;
    not_always_1502_13 = loop_count;
    not_always_100_0 = loop_count;
    group_main_engine_level_specific_methods_stage_clear_score_count_end_of_level_1 = false;
    not_always_1612_34 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_21_rising_slash_1 = false;
    not_always_1943_16 = loop_count;
    once_condition_60_14 = false;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_04_skidding_1 = false;
    not_always_1536_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_19_dive_kick_1 = false;
    not_always_120_0 = loop_count;
    group_main_engine_level_specific_methods_bosses_boss_morpher_attacks_1 = true;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_50_cutscene_poses_1 = false;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_11_pushing_1 = false;
    group_main_engine_global_methods_player_player_movement_initial_movement_1 = false;
    not_always_1625_66 = loop_count;
    not_always_96_0 = loop_count;
    group_main_engine_level_specific_methods_stage_clear_1 = true;
    not_always_1645_19 = loop_count;
    group_main_engine_level_specific_methods_bosses_boss_morpher_speed_lines_1 = true;
    group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_32_air_boost_1 = false;
    group_main_engine_global_methods_player_player_control_actions_spade_actions_actions_20_card_throw_1 = false;
    group_main_engine_level_specific_methods_bosses_boss_morpher_boss_defeated_1 = false;
    once_condition_2024_66 = false;
    group_sound_events_milla_1 = false;
    group_main_engine_global_methods_player_player_control_actions_torque_actions_1 = true;
    not_always_1257_14 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_death_actions_actions_10_drown_1 = false;
    not_always_1216_13 = loop_count;
    not_always_46_13 = loop_count;
    not_always_2157_66 = loop_count;
    group_main_engine_global_methods_common_objects_shields_1_wood_shield_1 = false;
    not_always_102_0 = loop_count;
    not_always_99_0 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_48_jump_pads_1 = false;
    not_always_1640_13 = loop_count;
    group_main_engine_interface_and_post_processing_methods_ccs_classic_camera_system_1 = true;
    not_always_53_13 = loop_count;
    not_always_98_0 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_torque_actions_actions_36_torque_hover_1 = false;
    once_condition_1636_19 = false;
    not_always_2147_66 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_27_digging_pick_up_1 = false;
    not_always_1562_13 = loop_count;
    not_always_1641_13 = loop_count;
    not_always_1849_14 = loop_count;
    group_main_engine_global_methods_common_objects_shields_5_earth_shield_1 = false;
    group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_05_dragon_boost_1 = false;
    not_always_52_13 = loop_count;
    once_condition_62_0 = false;
    not_always_101_0 = loop_count;
    not_always_1407_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_20_punch_combo_1 = false;
    not_always_758_13 = loop_count;
    not_always_65_0 = loop_count;
    not_always_1560_13 = loop_count;
    not_always_1559_13 = loop_count;
    once_condition_238_13 = false;
    not_always_1505_13 = loop_count;
    once_condition_64_13 = false;
    group_main_engine_global_methods_player_player_control_control_1 = true;
    once_condition_2179_66 = false;
    not_always_63_0 = loop_count;
    not_always_1682_13 = loop_count;
    group_main_engine_global_methods_player_player_control_invincibility_and_speed_sneakers_1 = true;
    once_condition_38_13 = false;
    group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_20_hair_whip_1 = false;
    not_always_2090_66 = loop_count;
    not_always_841_13 = loop_count;
    not_always_2091_66 = loop_count;
    group_sound_events_torque_1 = false;
    not_always_51_13 = loop_count;
    not_always_1644_13 = loop_count;
    not_always_175_8 = loop_count;
    not_always_633_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_25_pull_up_from_ladder_1 = false;
    group_debug_mode_debugging_1 = false;
    not_always_1561_13 = loop_count;
    not_always_69_13 = loop_count;
    not_always_2089_66 = loop_count;
    group_main_engine_level_specific_methods_bosses_boss_morpher_1 = false;
    not_always_920_13 = loop_count;
    not_always_1537_13 = loop_count;
    not_always_1534_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_lilac_actions_1 = true;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_08_hurt_1 = false;
    group_main_engine_global_methods_common_objects_shields_4_water_shield_1 = false;
    not_always_45_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_41_hanging_1 = false;
    not_always_689_13 = loop_count;
    not_always_57_13 = loop_count;
    not_always_803_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_45_halfpipe_1 = false;
    not_always_39_13 = loop_count;
    not_always_177_8 = loop_count;
    group_sound_events_lilac_1 = false;
    group_main_engine_global_methods_player_player_control_check_for_being_hurt_1 = true;
    not_always_235_13 = loop_count;
    once_condition_61_14 = false;
    not_always_1158_13 = loop_count;
    group_mac_controls_1 = false;
    not_always_1568_13 = loop_count;
    once_condition_47_13 = false;
    group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_28_wild_slash_unused_1 = false;
    not_always_1532_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_carol_actions_1 = true;
    group_main_engine_global_methods_player_player_control_actions_common_actions_1 = true;
    not_always_58_13 = loop_count;
    once_condition_1953_65 = false;
    group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_22_float_1 = false;
    not_always_234_13 = loop_count;
    not_always_823_13 = loop_count;
    not_always_424_13 = loop_count;
    not_always_64_0 = loop_count;
    not_always_549_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_40_springs_1 = false;
    once_condition_49_13 = false;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_12_stunned_1 = false;
    group_main_engine_level_specific_methods_cutscenes_from_previous_frame_1 = false;
    not_always_1620_66 = loop_count;
    group_pause_1 = false;
    not_always_41_13 = loop_count;
    not_always_569_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_43_forced_ball_mode_1 = false;
    group_pc_controls_input_management_record_input_1 = false;
    not_always_933_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_06_rolling_1 = false;
    not_always_597_13 = loop_count;
    not_always_1582_65 = loop_count;
    once_condition_242_14 = false;
    not_always_70_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_charge_attack_1 = false;
    once_condition_548_13 = false;
    group_pc_controls_input_management_record_input_record_input_controller_1 = false;
    once_condition_63_13 = false;
    not_always_564_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_44_kick_combo_1 = false;
    not_always_507_13 = loop_count;
    not_always_1986_66 = loop_count;
    not_always_1624_19 = loop_count;
    group_main_engine_global_methods_common_objects_shields_3_magnetic_shield_1 = false;
    not_always_1143_13 = loop_count;
    not_always_612_13 = loop_count;
    group_main_engine_level_specific_methods_frame_transition_1 = false;
    once_condition_66_13 = false;
    group_main_engine_level_specific_methods_gimmicks_and_special_objects_dimensionwarped_basic_hanging_bar_s2_sky_fortress_zone_1 = true;
    group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_31_reflection_shield_1 = false;
    group_main_engine_level_specific_methods_bosses_boss_morpher_scrolling_floor_movement_1 = true;
    not_always_139_0 = loop_count;
    once_condition_137_0 = false;
    not_always_95_0 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_30_carry_object_1 = false;
    once_condition_59_14 = false;
    not_always_1628_19 = loop_count;
    once_condition_48_13 = false;
    not_always_67_13 = loop_count;
    not_always_550_13 = loop_count;
    not_always_2156_66 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_02_stand_up_1 = false;
    group_sound_events_carol_1 = false;
    group_main_engine_global_methods_common_objects_shields_2_flame_shield_1 = false;
    not_always_1144_13 = loop_count;
    group_torque_weapon_pause_1 = false;
    group_main_engine_interface_and_post_processing_methods_timer_1 = false;
    group_main_engine_1 = true;
    group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_47_wall_cling_1 = false;
    not_always_42_13 = loop_count;
    not_always_311_13 = loop_count;
    not_always_1142_13 = loop_count;
    once_condition_65_13 = false;
    not_always_236_13 = loop_count;
    group_debug_mode_1 = false;
    not_always_94_0 = loop_count;
    not_always_829_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_01_jump_1 = false;
    group_main_engine_interface_and_post_processing_methods_titlecard_1 = true;
    not_always_1827_17 = loop_count;
    not_always_532_13 = loop_count;
    not_always_149_0 = loop_count;
    once_condition_50_13 = false;
    once_condition_37_13 = false;
    not_always_129_0 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_torque_actions_torque_weapon_system_1 = false;
    not_always_176_8 = loop_count;
    not_always_1630_19 = loop_count;
    once_condition_35_13 = false;
    not_always_178_8 = loop_count;
    once_condition_1648_23 = false;
    not_always_1683_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_spade_actions_actions_42_dual_crash_1 = false;
    group_main_engine_scrolling_floor_1 = false;
    every_834_13 = 0.0f;
    group_main_engine_global_methods_player_1 = true;
    once_condition_4_19 = false;
    not_always_59_13 = loop_count;
    not_always_759_13 = loop_count;
    not_always_1629_19 = loop_count;
}
void Frames::event_func_15140()
{
    // event 2219_67
    {
        if (!(group_pause_1)) goto event_2219_67_end;
        if (!((global_values->get(1)) == (5))) goto event_2219_67_end;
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
        objecttransporterstart_3428_instances.clear_selection();
        for (ObjectIterator it(objecttransporterstart_3428_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        for (ObjectIterator it(objecttransporter_3360_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        fdconsole1_3520_instances.clear_selection();
        for (ObjectIterator it(fdconsole1_3520_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        fdconsole2_3521_instances.clear_selection();
        for (ObjectIterator it(fdconsole2_3521_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        enemyhomingbullet_2590_instances.clear_selection();
        for (ObjectIterator it(enemyhomingbullet_2590_instances); !it.end(); ++it) {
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
        effecttubeshade_3519_instances.clear_selection();
        for (ObjectIterator it(effecttubeshade_3519_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        lockedlabdoorback_3522_instances.clear_selection();
        for (ObjectIterator it(lockedlabdoorback_3522_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        lockedlabdoorfront_3560_instances.clear_selection();
        for (ObjectIterator it(lockedlabdoorfront_3560_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        labdoorfront_3523_instances.clear_selection();
        for (ObjectIterator it(labdoorfront_3523_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        labdoorback_3516_instances.clear_selection();
        for (ObjectIterator it(labdoorback_3516_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        enemyslimeburst_673_instances.clear_selection();
        for (ObjectIterator it(enemyslimeburst_673_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        enemyfiresprite_1111_instances.clear_selection();
        for (ObjectIterator it(enemyfiresprite_1111_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        enemybullet_2111_instances.clear_selection();
        for (ObjectIterator it(enemybullet_2111_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        enemybuoybullet_2340_instances.clear_selection();
        for (ObjectIterator it(enemybuoybullet_2340_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        enemybuoybullet2_2341_instances.clear_selection();
        for (ObjectIterator it(enemybuoybullet2_2341_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        enemysleepgas_2911_instances.clear_selection();
        for (ObjectIterator it(enemysleepgas_2911_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        switchcorkscrewdoor_3552_instances.clear_selection();
        for (ObjectIterator it(switchcorkscrewdoor_3552_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        levelelectriccrusherbolt_3554_instances.clear_selection();
        for (ObjectIterator it(levelelectriccrusherbolt_3554_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        for (ObjectIterator it(enemyhomingbullet_2590_instances); !it.end(); ++it) {
            ((Active*)*it)->get_movement()->stop(false);
        }
        enemyelite_2526_instances.clear_selection();
        for (ObjectIterator it(enemyelite_2526_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        hazardspiralspark_3391_instances.clear_selection();
        for (ObjectIterator it(hazardspiralspark_3391_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        for (ObjectIterator it(enemyfiresprite_1111_instances); !it.end(); ++it) {
            ((Active*)*it)->get_movement()->stop(false);
        }
        bossrobosquidglass_2773_instances.clear_selection();
        for (ObjectIterator it(bossrobosquidglass_2773_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        bossrobosquidjet_2775_instances.clear_selection();
        for (ObjectIterator it(bossrobosquidjet_2775_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        effectsconfetti_2912_instances.clear_selection();
        for (ObjectIterator it(effectsconfetti_2912_instances); !it.end(); ++it) {
            ((Active*)*it)->get_movement()->stop(false);
            ((Active*)*it)->stop_animation();
        }
    }
    event_2219_67_end: ;
}
void Frames::loop_weaponpause_67()
{
    event_func_15140();
    event_func_4717();
}
void Frames::loop_spawndebris_67()
{
    event_func_1318();
    event_func_1319();
    event_func_1320();
    event_func_10656();
    event_func_12073();
    event_func_7085();
    event_func_9983();
}
void Frames::event_func_15141()
{
    // event 2183_67
    {
        if (!(group_main_engine_1)) goto event_2183_67_end;
        controllermusic_133_instances.clear_selection();
        for (ObjectIterator it(controllermusic_133_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, 0);
            ((Active*)*it)->alterables->values.set(1, 0);
        }
        media.play(str_data_bgm_m_stage10b_ogg_236, 32-1, ((Active*)get_single(controllermusic_133_instances, default_active_instance))->alterables->values.get(2));
    }
    event_2183_67_end: ;
}
void Frames::loop_play_music_5_67()
{
    event_func_15141();
}
void Frames::loop_wrapper_sound_hurt1_67(void * frame)
{
    ((Frames*)frame)->loop_sound_hurt1_8();
}
void Frames::loop_wrapper_sound_kick1_67(void * frame)
{
    ((Frames*)frame)->loop_sound_kick1_0();
}
void Frames::loop_wrapper_sound_kick0_67(void * frame)
{
    ((Frames*)frame)->loop_sound_kick0_0();
}
void Frames::loop_wrapper_sound_kick2_67(void * frame)
{
    ((Frames*)frame)->loop_sound_kick2_0();
}
