#include "events.h"
#include "framedata.h"
#include "lists.h"
#include "media.h"
#include "objects.h"
#include "bitarray.h"

void Frames::event_func_9116()
{
    // event 1762_36
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_spade_encounter_1 && group_main_engine_level_specific_methods_cutscenes_spade_encounter_dialog_system_dialog_voices_voice_acting_1)) goto event_1762_36_end;
        if (!((global_values->get(26)) == (0))) goto event_1762_36_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(8)) == (0))) goto event_1762_36_end;
        media.play(str_data_voices_42+global_strings->get(11)+str__43+mid_string(((Active*)get_instance(dialogbox_585_instances))->alterables->strings.get(0), 6, 2)+str__43+mid_string(((Active*)get_instance(dialogbox_585_instances))->alterables->strings.get(0), 6, 8)+str_ogg_41, 20-1);
    }
    event_1762_36_end: ;
}
void Frames::event_func_9117()
{
    // event 1763_36
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_spade_encounter_1 && group_main_engine_level_specific_methods_cutscenes_spade_encounter_dialog_system_dialog_voices_voice_acting_1)) goto event_1763_36_end;
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(9, 0);
    }
    event_1763_36_end: ;
}
void Frames::event_func_9118()
{
    // event 1764_36
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_spade_encounter_1 && group_main_engine_level_specific_methods_cutscenes_spade_encounter_dialog_system_dialog_voices_voice_acting_1)) goto event_1764_36_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(1)) < (6))) goto event_1764_36_end;
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(9, 1);
    }
    event_1764_36_end: ;
}
void Frames::event_func_9119()
{
    // event 1796_36
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_spade_encounter_1)) goto event_1796_36_end;
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(6, string_to_number(mid_string(((Active*)get_instance(dialogbox_585_instances))->alterables->strings.get(0), 3, 2)));
    }
    event_1796_36_end: ;
}
void Frames::loop_voice_36()
{
    event_func_9116();
    event_func_9117();
    event_func_9118();
    event_func_9119();
}
void Frames::event_func_9120()
{
    // event 2237_36
    {
        if (!(group_main_engine_1 && group_main_engine_interface_and_post_processing_methods_me_music_engine_1)) goto event_2237_36_end;
        media.set_channel_volume(32-1, ((Active*)get_instance(controllermusic_133_instances, default_active_instance))->alterables->values.get(7)*(global_values->get(25)*0.01));
        controllermusic_133_instances.clear_selection();
        for (ObjectIterator it(controllermusic_133_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(2, 0);
        }
        SavedSelection extra_controllermusic_133_instances(controllermusic_133_instances);
        // Problem objs: set([(133, 2)])
        {
            if (loops == NULL) goto dynamic_2237_36_0_end;
            DynamicLoops::iterator dyn_it = (*loops).find(str_play_music_54+number_to_string(((ArrayObject*)get_instance(queuemusic_232_instances))->get_value(((ArrayObject*)get_instance(queuemusic_232_instances))->data.x_pos-1, 0)));
            if (dyn_it == (*loops).end()) goto dynamic_2237_36_0_end;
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
        dynamic_2237_36_0_end: ;
        // {(133, 2): 'extra_controllermusic_133_instances'}
        // {(133, 2): 'extra_controllermusic_133_instances'}
        for (SavedIterator it(extra_controllermusic_133_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, ((ArrayObject*)get_instance(queuemusic_232_instances, it.current_index))->get_value(((ArrayObject*)get_instance(queuemusic_232_instances, it.current_index))->data.x_pos-1, 0));
        }
        media.set_channel_position(32-1, ((ArrayObject*)get_instance(queuemusic_232_instances))->get_value(((ArrayObject*)get_instance(queuemusic_232_instances))->data.x_pos-1, 1));
        for (SavedIterator it(extra_controllermusic_133_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(6, ((ArrayObject*)get_instance(queuemusic_232_instances, it.current_index))->get_value(((ArrayObject*)get_instance(queuemusic_232_instances, it.current_index))->data.x_pos-1, 2));
        }
        queuemusic_232_instances.clear_selection();
        for (ObjectIterator it(queuemusic_232_instances); !it.end(); ++it) {
            ((ArrayObject*)*it)->data.x_pos = ((ArrayObject*)*it)->data.x_pos-1;
        }
    }
    event_2237_36_end: ;
}
void Frames::loop_process_call_resume_music_36()
{
    event_func_9120();
}
void Frames::event_func_9121()
{
    // event 2246_36
    {
        if (!(group_main_engine_1 && group_main_engine_interface_and_post_processing_methods_me_music_engine_1)) goto event_2246_36_end;
        queuemusic_232_instances.clear_selection();
        for (ObjectIterator it(queuemusic_232_instances); !it.end(); ++it) {
            ((ArrayObject*)*it)->set_value(((ArrayObject*)*it)->get_value(((ArrayObject*)*it)->data.x_pos+1, 0), ((ArrayObject*)*it)->data.x_pos, 0);
            ((ArrayObject*)*it)->set_value(((ArrayObject*)*it)->get_value(((ArrayObject*)*it)->data.x_pos+1, 1), ((ArrayObject*)*it)->data.x_pos, 1);
            ((ArrayObject*)*it)->set_value(((ArrayObject*)*it)->get_value(((ArrayObject*)*it)->data.x_pos+1, 2), ((ArrayObject*)*it)->data.x_pos, 2);
            ((ArrayObject*)*it)->data.x_pos++;
        }
    }
    event_2246_36_end: ;
}
void Frames::loop_shift_query_me_36()
{
    event_func_9121();
}
void Frames::event_func_9122()
{
    // event 2245_36
    {
        if (!(group_main_engine_1 && group_main_engine_interface_and_post_processing_methods_me_music_engine_1)) goto event_2245_36_end;
        if (!((((ArrayObject*)get_instance(queuemusic_232_instances))->get_value(((ArrayObject*)get_instance(queuemusic_232_instances))->data.x_pos, 0)) == (string_to_number(((StringParser*)get_instance(stringparser_444_instances))->get_element(2))))) goto event_2245_36_end;
        controllermusic_133_instances.clear_selection();
        for (ObjectIterator it(controllermusic_133_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(4, ((Active*)*it)->alterables->values.get(4)-1);
        }
        {
            loop_shift_query_me_running = true;
            int times = int(((Active*)get_single(controllermusic_133_instances, default_active_instance))->alterables->values.get(4)-((ArrayObject*)get_instance(queuemusic_232_instances))->data.x_pos);
            loop_shift_query_me_index = 0;
            while (loop_shift_query_me_index < times) {
                loop_shift_query_me_36();
                if (!loop_shift_query_me_running) break;
                loop_shift_query_me_index++;
            }
        }
        // {}
        // {(133, 2): 'controllermusic_133_instances'}
            loop_iterate_query_me_stop_running = false;
    
    }
    event_2245_36_end: ;
}
void Frames::event_func_9123()
{
    // event 2247_36
    {
        if (!(group_main_engine_1 && group_main_engine_interface_and_post_processing_methods_me_music_engine_1)) goto event_2247_36_end;
        queuemusic_232_instances.clear_selection();
        for (ObjectIterator it(queuemusic_232_instances); !it.end(); ++it) {
            ((ArrayObject*)*it)->data.x_pos++;
        }
    }
    event_2247_36_end: ;
}
void Frames::loop_iterate_query_me_stop_36()
{
    event_func_9122();
    event_func_9123();
}
void Frames::event_func_9124()
{
    // event 2231_36
    {
        if (!(group_main_engine_1 && group_main_engine_interface_and_post_processing_methods_me_music_engine_1)) goto event_2231_36_end;
        if (!media.is_channel_playing(32-1)) goto event_2231_36_end;
        controllermusic_133_instances.clear_selection();
        for (ObjectIterator it(controllermusic_133_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) != (string_to_number(((StringParser*)get_instance(stringparser_444_instances))->get_element(2))))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(6)) <= (string_to_number(((StringParser*)get_instance(stringparser_444_instances))->get_element(4))))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(11)) == (0))) { it.deselect(); continue; }
        }
        if (!controllermusic_133_instances.has_selection()) goto event_2231_36_end;
        queuemusic_232_instances.clear_selection();
        for (ObjectIterator it(queuemusic_232_instances); !it.end(); ++it) {
            ((ArrayObject*)*it)->set_value(((Active*)get_single(controllermusic_133_instances, it.current_index, default_active_instance))->alterables->values.get(3), ((ArrayObject*)*it)->data.x_pos, 0);
            ((ArrayObject*)*it)->set_value(media.get_channel_position(-1 +32), ((ArrayObject*)*it)->data.x_pos, 1);
            ((ArrayObject*)*it)->set_value(((Active*)get_single(controllermusic_133_instances, it.current_index, default_active_instance))->alterables->values.get(6), ((ArrayObject*)*it)->data.x_pos, 2);
            ((ArrayObject*)*it)->data.x_pos++;
        }
    }
    event_2231_36_end: ;
}
void Frames::event_func_9125()
{
    // event 2232_36
    {
        if (!(group_main_engine_1 && group_main_engine_interface_and_post_processing_methods_me_music_engine_1)) goto event_2232_36_end;
        controllermusic_133_instances.clear_selection();
        for (ObjectIterator it(controllermusic_133_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) != (string_to_number(((StringParser*)get_instance(stringparser_444_instances))->get_element(2))))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(6)) <= (string_to_number(((StringParser*)get_instance(stringparser_444_instances))->get_element(4))))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(11)) == (0))) { it.deselect(); continue; }
        }
        if (!controllermusic_133_instances.has_selection()) goto event_2232_36_end;
        for (ObjectIterator it(controllermusic_133_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(2, string_to_number(((StringParser*)get_instance(stringparser_444_instances, it.current_index))->get_element(3)));
        }
        SavedSelection extra_controllermusic_133_instances(controllermusic_133_instances);
        // Problem objs: set([(133, 2)])
        {
            if (loops == NULL) goto dynamic_2232_36_0_end;
            DynamicLoops::iterator dyn_it = (*loops).find(str_play_music_54+((StringParser*)get_instance(stringparser_444_instances))->get_element(2));
            if (dyn_it == (*loops).end()) goto dynamic_2232_36_0_end;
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
        dynamic_2232_36_0_end: ;
        // {(133, 2): 'extra_controllermusic_133_instances'}
        // {(133, 2): 'extra_controllermusic_133_instances'}
        for (SavedIterator it(extra_controllermusic_133_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, string_to_number(((StringParser*)get_instance(stringparser_444_instances, it.current_index))->get_element(2)));
            ((Active*)*it)->alterables->values.set(6, string_to_number(((StringParser*)get_instance(stringparser_444_instances, it.current_index))->get_element(4)));
        }
        media.set_channel_volume(32-1, global_values->get(25));
    }
    event_2232_36_end: ;
}
void Frames::event_func_9126()
{
    // event 2233_36
    {
        if (!(group_main_engine_1 && group_main_engine_interface_and_post_processing_methods_me_music_engine_1)) goto event_2233_36_end;
        controllermusic_133_instances.clear_selection();
        for (ObjectIterator it(controllermusic_133_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(4, ((ArrayObject*)get_instance(queuemusic_232_instances, it.current_index))->data.x_pos);
        }
        queuemusic_232_instances.clear_selection();
        for (ObjectIterator it(queuemusic_232_instances); !it.end(); ++it) {
            ((ArrayObject*)*it)->data.x_pos = 0;
        }
        SavedSelection extra_queuemusic_232_instances(queuemusic_232_instances);
        // Problem objs: set([(232, 32)])
        {
            loop_iterate_query_me_stop_running = true;
            int times = int(((Active*)get_single(controllermusic_133_instances, default_active_instance))->alterables->values.get(4));
            loop_iterate_query_me_stop_index = 0;
            while (loop_iterate_query_me_stop_index < times) {
                loop_iterate_query_me_stop_36();
                if (!loop_iterate_query_me_stop_running) break;
                loop_iterate_query_me_stop_index++;
            }
        }
        // {(232, 32): 'extra_queuemusic_232_instances'}
        // {(232, 32): 'extra_queuemusic_232_instances', (133, 2): 'controllermusic_133_instances'}
        for (SavedIterator it(extra_queuemusic_232_instances); !it.end(); ++it) {
            ((ArrayObject*)*it)->data.x_pos = ((Active*)get_single(controllermusic_133_instances, it.current_index, default_active_instance))->alterables->values.get(4);
        }
    }
    event_2233_36_end: ;
}
void Frames::event_func_9127()
{
    // event 2234_36
    {
        if (!(group_main_engine_1 && group_main_engine_interface_and_post_processing_methods_me_music_engine_1)) goto event_2234_36_end;
        if (!media.is_channel_playing(32-1)) goto event_2234_36_end;
        if (!((string_to_number(((StringParser*)get_instance(stringparser_444_instances))->get_element(3))) == (0))) goto event_2234_36_end;
        controllermusic_133_instances.clear_selection();
        for (ObjectIterator it(controllermusic_133_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) != (string_to_number(((StringParser*)get_instance(stringparser_444_instances))->get_element(2))))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(6)) > (string_to_number(((StringParser*)get_instance(stringparser_444_instances))->get_element(4))))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(11)) == (0))) { it.deselect(); continue; }
        }
        if (!controllermusic_133_instances.has_selection()) goto event_2234_36_end;
        queuemusic_232_instances.clear_selection();
        for (ObjectIterator it(queuemusic_232_instances); !it.end(); ++it) {
            ((ArrayObject*)*it)->set_value(string_to_number(((StringParser*)get_instance(stringparser_444_instances, it.current_index))->get_element(2)), ((ArrayObject*)*it)->data.x_pos, 0);
            ((ArrayObject*)*it)->set_value(0, ((ArrayObject*)*it)->data.x_pos, 1);
            ((ArrayObject*)*it)->set_value(string_to_number(((StringParser*)get_instance(stringparser_444_instances, it.current_index))->get_element(4)), ((ArrayObject*)*it)->data.x_pos, 2);
            ((ArrayObject*)*it)->data.x_pos++;
        }
    }
    event_2234_36_end: ;
}
void Frames::loop_process_call_play_music_36()
{
    event_func_9124();
    event_func_9125();
    event_func_9126();
    event_func_9127();
}
void Frames::event_func_9128()
{
    // event 2242_36
    {
        if (!(group_main_engine_1 && group_main_engine_interface_and_post_processing_methods_me_music_engine_1)) goto event_2242_36_end;
        if (!((((StringParser*)get_instance(stringparser_444_instances))->value.size()) == (12))) goto event_2242_36_end;
        media.stop_channel(32-1);
        queuemusic_232_instances.clear_selection();
        for (ObjectIterator it(queuemusic_232_instances); !it.end(); ++it) {
            ((ArrayObject*)*it)->data.x_pos = 0;
        }
        controllermusic_133_instances.clear_selection();
        for (ObjectIterator it(controllermusic_133_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, -1);
            ((Active*)*it)->alterables->values.set(6, 0);
        }
    }
    event_2242_36_end: ;
}
void Frames::event_func_9129()
{
    // event 2243_36
    {
        if (!(group_main_engine_1 && group_main_engine_interface_and_post_processing_methods_me_music_engine_1)) goto event_2243_36_end;
        if (!((((StringParser*)get_instance(stringparser_444_instances))->value.size()) > (12))) goto event_2243_36_end;
        controllermusic_133_instances.clear_selection();
        for (ObjectIterator it(controllermusic_133_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (string_to_number(((StringParser*)get_instance(stringparser_444_instances))->get_element(2))))) { it.deselect(); continue; }
        }
        if (!controllermusic_133_instances.has_selection()) goto event_2243_36_end;
        media.stop_channel(32-1);
        for (ObjectIterator it(controllermusic_133_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, -1);
            ((Active*)*it)->alterables->values.set(6, 0);
        }
    }
    event_2243_36_end: ;
}
void Frames::event_func_9130()
{
    // event 2244_36
    {
        if (!(group_main_engine_1 && group_main_engine_interface_and_post_processing_methods_me_music_engine_1)) goto event_2244_36_end;
        if (!((((StringParser*)get_instance(stringparser_444_instances))->value.size()) > (12))) goto event_2244_36_end;
        controllermusic_133_instances.clear_selection();
        for (ObjectIterator it(controllermusic_133_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) != (string_to_number(((StringParser*)get_instance(stringparser_444_instances))->get_element(2))))) { it.deselect(); continue; }
        }
        if (!controllermusic_133_instances.has_selection()) goto event_2244_36_end;
        for (ObjectIterator it(controllermusic_133_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(4, ((ArrayObject*)get_instance(queuemusic_232_instances, it.current_index))->data.x_pos);
        }
        queuemusic_232_instances.clear_selection();
        for (ObjectIterator it(queuemusic_232_instances); !it.end(); ++it) {
            ((ArrayObject*)*it)->data.x_pos = 0;
        }
        SavedSelection extra_queuemusic_232_instances(queuemusic_232_instances);
        // Problem objs: set([(232, 32)])
        {
            loop_iterate_query_me_stop_running = true;
            int times = int(((Active*)get_single(controllermusic_133_instances, default_active_instance))->alterables->values.get(4));
            loop_iterate_query_me_stop_index = 0;
            while (loop_iterate_query_me_stop_index < times) {
                loop_iterate_query_me_stop_36();
                if (!loop_iterate_query_me_stop_running) break;
                loop_iterate_query_me_stop_index++;
            }
        }
        // {(232, 32): 'extra_queuemusic_232_instances'}
        // {(232, 32): 'extra_queuemusic_232_instances', (133, 2): 'controllermusic_133_instances'}
        for (SavedIterator it(extra_queuemusic_232_instances); !it.end(); ++it) {
            ((ArrayObject*)*it)->data.x_pos = ((Active*)get_single(controllermusic_133_instances, it.current_index, default_active_instance))->alterables->values.get(4);
        }
    }
    event_2244_36_end: ;
}
void Frames::loop_process_call_stop_music_36()
{
    event_func_9128();
    event_func_9129();
    event_func_9130();
}
void Frames::event_func_9131()
{
    // event 2240_36
    {
        if (!(group_main_engine_1 && group_main_engine_interface_and_post_processing_methods_me_music_engine_1)) goto event_2240_36_end;
        if (!((((ArrayObject*)get_instance(queuemusic_232_instances))->get_value(((ArrayObject*)get_instance(queuemusic_232_instances))->data.x_pos, 0)) == (string_to_number(((StringParser*)get_instance(stringparser_444_instances))->get_element(2))))) goto event_2240_36_end;
        queuemusic_232_instances.clear_selection();
        for (ObjectIterator it(queuemusic_232_instances); !it.end(); ++it) {
            ((ArrayObject*)*it)->set_value(0, ((ArrayObject*)*it)->data.x_pos, 1);
        }
            loop_iterate_query_me_reset_running = false;
    
    }
    event_2240_36_end: ;
}
void Frames::loop_iterate_query_me_reset_36()
{
    event_func_9131();
    event_func_9123();
}
void Frames::event_func_9132()
{
    // event 2238_36
    {
        if (!(group_main_engine_1 && group_main_engine_interface_and_post_processing_methods_me_music_engine_1)) goto event_2238_36_end;
        controllermusic_133_instances.clear_selection();
        for (ObjectIterator it(controllermusic_133_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (string_to_number(((StringParser*)get_instance(stringparser_444_instances))->get_element(2))))) { it.deselect(); continue; }
        }
        if (!controllermusic_133_instances.has_selection()) goto event_2238_36_end;
        if (!((global_values->get(4)) >= (0))) goto event_2238_36_end;
        media.set_channel_position(32-1, 0);
    }
    event_2238_36_end: ;
}
void Frames::event_func_9133()
{
    // event 2239_36
    {
        if (!(group_main_engine_1 && group_main_engine_interface_and_post_processing_methods_me_music_engine_1)) goto event_2239_36_end;
        controllermusic_133_instances.clear_selection();
        for (ObjectIterator it(controllermusic_133_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) != (string_to_number(((StringParser*)get_instance(stringparser_444_instances))->get_element(2))))) { it.deselect(); continue; }
        }
        if (!controllermusic_133_instances.has_selection()) goto event_2239_36_end;
        for (ObjectIterator it(controllermusic_133_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(4, ((ArrayObject*)get_instance(queuemusic_232_instances, it.current_index))->data.x_pos);
        }
        queuemusic_232_instances.clear_selection();
        for (ObjectIterator it(queuemusic_232_instances); !it.end(); ++it) {
            ((ArrayObject*)*it)->data.x_pos = 0;
        }
        SavedSelection extra_queuemusic_232_instances(queuemusic_232_instances);
        // Problem objs: set([(232, 32)])
        {
            loop_iterate_query_me_reset_running = true;
            int times = int(((Active*)get_single(controllermusic_133_instances, default_active_instance))->alterables->values.get(4));
            loop_iterate_query_me_reset_index = 0;
            while (loop_iterate_query_me_reset_index < times) {
                loop_iterate_query_me_reset_36();
                if (!loop_iterate_query_me_reset_running) break;
                loop_iterate_query_me_reset_index++;
            }
        }
        // {(232, 32): 'extra_queuemusic_232_instances'}
        // {(232, 32): 'extra_queuemusic_232_instances', (133, 2): 'controllermusic_133_instances'}
        for (SavedIterator it(extra_queuemusic_232_instances); !it.end(); ++it) {
            ((ArrayObject*)*it)->data.x_pos = ((Active*)get_single(controllermusic_133_instances, it.current_index, default_active_instance))->alterables->values.get(4);
        }
    }
    event_2239_36_end: ;
}
void Frames::loop_process_call_reset_music_36()
{
    event_func_9132();
    event_func_9133();
}
void Frames::loop_wrapper_sound_hurt1_36(void * frame)
{
    ((Frames*)frame)->loop_sound_hurt1_8();
}
void Frames::loop_wrapper_sound_kick1_36(void * frame)
{
    ((Frames*)frame)->loop_sound_kick1_0();
}
void Frames::loop_wrapper_sound_kick0_36(void * frame)
{
    ((Frames*)frame)->loop_sound_kick0_0();
}
void Frames::loop_wrapper_sound_kick2_36(void * frame)
{
    ((Frames*)frame)->loop_sound_kick2_0();
}
void Frames::loop_wrapper_sound_idle3_36(void * frame)
{
    ((Frames*)frame)->loop_sound_idle3_0();
}
void Frames::loop_wrapper_sound_idle5_36(void * frame)
{
    ((Frames*)frame)->loop_sound_idle5_0();
}
void Frames::loop_wrapper_process_call_resume_music_36(void * frame)
{
    ((Frames*)frame)->loop_process_call_resume_music_36();
}
void Frames::loop_wrapper_sound_idle7_36(void * frame)
{
    ((Frames*)frame)->loop_sound_idle7_0();
}
void Frames::loop_wrapper_camera_mode2_36(void * frame)
{
    ((Frames*)frame)->loop_camera_mode2_16();
}
void Frames::loop_wrapper_sound_dig2_36(void * frame)
{
    ((Frames*)frame)->loop_sound_dig2_0();
}
void Frames::loop_wrapper_sound_dig3_36(void * frame)
{
    ((Frames*)frame)->loop_sound_dig3_0();
}
void Frames::loop_wrapper_sound_dig0_36(void * frame)
{
    ((Frames*)frame)->loop_sound_dig0_0();
}
void Frames::loop_wrapper_sound_dig1_36(void * frame)
{
    ((Frames*)frame)->loop_sound_dig1_0();
}
void Frames::loop_wrapper_sound_explode5_36(void * frame)
{
    ((Frames*)frame)->loop_sound_explode5_0();
}
void Frames::loop_wrapper_sound_explode4_36(void * frame)
{
    ((Frames*)frame)->loop_sound_explode4_0();
}
void Frames::loop_wrapper_process_call_unlock_music_36(void * frame)
{
    ((Frames*)frame)->loop_process_call_unlock_music_36();
}
void Frames::loop_wrapper_process_call_fadeout_music_36(void * frame)
{
    ((Frames*)frame)->loop_process_call_fadeout_music_36();
}
void Frames::loop_wrapper_sound_explode8_36(void * frame)
{
    ((Frames*)frame)->loop_sound_explode8_0();
}
void Frames::loop_wrapper_process_call_reset_music_36(void * frame)
{
    ((Frames*)frame)->loop_process_call_reset_music_36();
}
void Frames::loop_wrapper_sound_hurt2_36(void * frame)
{
    ((Frames*)frame)->loop_sound_hurt2_8();
}
void Frames::loop_wrapper_sound_hurt3_36(void * frame)
{
    ((Frames*)frame)->loop_sound_hurt3_8();
}
void Frames::loop_wrapper_sound_hurt0_36(void * frame)
{
    ((Frames*)frame)->loop_sound_hurt0_8();
}
void Frames::loop_wrapper_sound_explode0_36(void * frame)
{
    ((Frames*)frame)->loop_sound_explode3_0();
}
void Frames::loop_wrapper_sound_explode7_36(void * frame)
{
    ((Frames*)frame)->loop_sound_explode7_0();
}
void Frames::loop_wrapper_sound_explode6_36(void * frame)
{
    ((Frames*)frame)->loop_sound_explode6_0();
}
void Frames::loop_wrapper_camera_mode1_36(void * frame)
{
    ((Frames*)frame)->loop_camera_mode1_16();
}
void Frames::loop_wrapper_camera_mode0_36(void * frame)
{
    ((Frames*)frame)->loop_camera_mode0_16();
}
void Frames::loop_wrapper_process_call_play_music_36(void * frame)
{
    ((Frames*)frame)->loop_process_call_play_music_36();
}
void Frames::loop_wrapper_play_music_2_36(void * frame)
{
    ((Frames*)frame)->loop_play_music_2_36();
}
void Frames::loop_wrapper_sound_attack1_36(void * frame)
{
    ((Frames*)frame)->loop_sound_attack1_8();
}
void Frames::loop_wrapper_sound_attack0_36(void * frame)
{
    ((Frames*)frame)->loop_sound_attack0_8();
}
void Frames::loop_wrapper_sound_attack3_36(void * frame)
{
    ((Frames*)frame)->loop_sound_attack3_0();
}
void Frames::loop_wrapper_sound_attack2_36(void * frame)
{
    ((Frames*)frame)->loop_sound_attack2_0();
}
void Frames::loop_wrapper_play_music_8_36(void * frame)
{
    ((Frames*)frame)->loop_play_music_8_36();
}
void Frames::loop_wrapper_sound_uppercut3_36(void * frame)
{
    ((Frames*)frame)->loop_sound_uppercut3_0();
}
void Frames::loop_wrapper_sound_uppercut1_36(void * frame)
{
    ((Frames*)frame)->loop_sound_uppercut1_0();
}
void Frames::loop_wrapper_sound_uppercut0_36(void * frame)
{
    ((Frames*)frame)->loop_sound_uppercut0_0();
}
void Frames::loop_wrapper_process_call_fadein_music_36(void * frame)
{
    ((Frames*)frame)->loop_process_call_fadein_music_36();
}
void Frames::loop_wrapper_play_music_0_36(void * frame)
{
    ((Frames*)frame)->loop_play_music_0_36();
}
void Frames::loop_wrapper_play_music_1_36(void * frame)
{
    ((Frames*)frame)->loop_play_music_1_36();
}
void Frames::loop_wrapper_process_call_lock_music_36(void * frame)
{
    ((Frames*)frame)->loop_process_call_lock_music_36();
}
void Frames::loop_wrapper_play_music_3_36(void * frame)
{
    ((Frames*)frame)->loop_play_music_3_36();
}
void Frames::loop_wrapper_play_music_4_36(void * frame)
{
    ((Frames*)frame)->loop_play_music_4_36();
}
void Frames::loop_wrapper_play_music_5_36(void * frame)
{
    ((Frames*)frame)->loop_play_music_5_36();
}
void Frames::loop_wrapper_play_music_6_36(void * frame)
{
    ((Frames*)frame)->loop_play_music_5_36();
}
void Frames::loop_wrapper_sound_go0_36(void * frame)
{
    ((Frames*)frame)->loop_sound_go0_0();
}
void Frames::loop_wrapper_process_call_unqueue_music_36(void * frame)
{
    ((Frames*)frame)->loop_process_call_unqueue_music_36();
}
void Frames::loop_wrapper_process_call_me_36(void * frame)
{
    ((Frames*)frame)->loop_process_call_me_36();
}
void Frames::loop_wrapper_play_music_7_36(void * frame)
{
    ((Frames*)frame)->loop_play_music_7_36();
}
void Frames::loop_wrapper_sound_explode3_36(void * frame)
{
    ((Frames*)frame)->loop_sound_explode3_0();
}
void Frames::loop_wrapper_sound_cyclone0_36(void * frame)
{
    ((Frames*)frame)->loop_sound_cyclone0_0();
}
void Frames::loop_wrapper_sound_explode2_36(void * frame)
{
    ((Frames*)frame)->loop_sound_explode2_0();
}
void Frames::loop_wrapper_sound_explode1_36(void * frame)
{
    ((Frames*)frame)->loop_sound_explode1_0();
}
void Frames::loop_wrapper_process_call_stop_music_36(void * frame)
{
    ((Frames*)frame)->loop_process_call_stop_music_36();
}
void Frames::event_func_9134()
{
    // event 1636_36
    {
        if (!(group_main_engine_1)) goto event_1636_36_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(17)) == (0))) goto event_1636_36_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(4)) <= (0))) goto event_1636_36_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(1)) != (5))) goto event_1636_36_end;
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(17, 1);
        ((Active*)get_instance(guilifebasemeter_130_instances))->alterables->values.add(1, 10);
    }
    event_1636_36_end: ;
}
void Frames::event_func_9135()
{
    // event 1639_36
    {
        if (!(group_main_engine_1)) goto event_1639_36_end;
        ((Active*)((Active*)col_instance_2))->destroy();
        FrameObject * single_instance_1639_36_0; single_instance_1639_36_0 = NULL;
        // select single: true false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_effectsexplosion02_428(((Active*)col_instance_2)->x + 0, ((Active*)col_instance_2)->y + 0), ((Active*)col_instance_2)->layer);
            if (single_instance_1639_36_0 == NULL)
                single_instance_1639_36_0 = new_obj;
        }
        media.play_id(SOUND_COMMON_EXPLODE_8_17, -1, 1);
    }
    event_1639_36_end: ;
}
void Frames::col_0_36()
{
    event_func_9134();
    event_func_9135();
}
void Frames::event_func_9136()
{
    // event 1652_36
    {
        if (!(group_main_engine_1)) goto event_1652_36_end;
        ((Active*)((Active*)col_instance_1))->alterables->values.sub(0, 30);
        ((Active*)((Active*)col_instance_1))->alterables->values.set(24, 0);
        ((Active*)((Active*)col_instance_1))->alterables->values.set(23, ((Active*)col_instance_2)->alterables->values.get(0));
    }
    event_1652_36_end: ;
}
void Frames::col_1_36()
{
    event_func_9136();
}
void Frames::event_func_9137()
{
    // event 1685_36
    {
        if (!(group_main_engine_1)) goto event_1685_36_end;
        if (!((((Active*)col_instance_1)->alterables->values.get(0)) >= (4))) goto event_1685_36_end;
        if (!(((Active*)col_instance_2)->alterables->flags.is_off(3))) goto event_1685_36_end;
        ((Active*)((Active*)col_instance_2))->alterables->flags.enable(3);
        ((Active*)((Active*)col_instance_2))->alterables->values.set(0, 0-((Active*)col_instance_2)->alterables->values.get(0));
        ((Active*)((Active*)col_instance_2))->alterables->values.set(1, 0-((Active*)col_instance_2)->alterables->values.get(1));
    }
    event_1685_36_end: ;
}
void Frames::col_3_36()
{
    event_func_9137();
}
void Frames::event_func_9138()
{
    // event 1718_36
    {
        if (!(group_main_engine_1)) goto event_1718_36_end;
        ((Active*)((Active*)col_instance_2))->alterables->values.sub(0, 30);
        ((Active*)((Active*)col_instance_2))->alterables->values.set(24, 0);
        ((Active*)((Active*)col_instance_2))->alterables->values.set(23, ((Active*)col_instance_1)->alterables->values.get(0));
    }
    event_1718_36_end: ;
}
void Frames::col_5_36()
{
    event_func_9138();
}
void Frames::event_func_9139()
{
    // event 1684_36
    {
        if (!(group_main_engine_1)) goto event_1684_36_end;
        if (!(((Active*)col_instance_2)->alterables->flags.is_off(6))) goto event_1684_36_end;
        ((Active*)((Active*)col_instance_2))->force_animation(7);
        ((Active*)((Active*)col_instance_2))->alterables->values.set(0, 0);
        ((Active*)((Active*)col_instance_2))->alterables->values.set(1, 0);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(25, get_max(((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(25), 3));
        ((Active*)((Active*)col_instance_2))->alterables->flags.enable(6);
        media.play_id(SOUND_COMMON_EXPLODE5_312, -1, 1);
    }
    event_1684_36_end: ;
}
void Frames::col_8_36()
{
    event_func_9139();
}
void Frames::event_func_9140()
{
    // event 1635_36
    {
        if (!(group_main_engine_1)) goto event_1635_36_end;
        if (!(((Active*)col_instance_1)->alterables->flags.is_on(3))) goto event_1635_36_end;
        ((Active*)((Active*)col_instance_1))->destroy();
        FrameObject * single_instance_1635_36_0; single_instance_1635_36_0 = NULL;
        // select single: true false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_effectsexplosion02_428(((Active*)col_instance_1)->x + 0, ((Active*)col_instance_1)->y + 0), ((Active*)col_instance_1)->layer);
            if (single_instance_1635_36_0 == NULL)
                single_instance_1635_36_0 = new_obj;
        }
        media.play_id(SOUND_COMMON_EXPLODE_8_17, -1, 1);
        ((Active*)((Active*)col_instance_2))->alterables->values.set(2, 5);
        ((Active*)((Active*)col_instance_2))->alterables->values.sub(0, 15);
        {
            ((Active*)col_instance_2)->set_shader(Render::INVERT);
        }
    }
    event_1635_36_end: ;
}
void Frames::col_9_36()
{
    event_func_9140();
}
void Frames::event_func_9141()
{
    // event 2017_36
    {
        if (!(group_main_engine_1)) goto event_2017_36_end;
        if (!((((Active*)col_instance_2)->alterables->values.get(7)) > (10))) goto event_2017_36_end;
        if (!(((Active*)col_instance_2)->alterables->flags.is_off(6))) goto event_2017_36_end;
        ((Active*)((Active*)col_instance_2))->alterables->flags.enable(6);
        media.play_id(SOUND_COMMON_EXPLODE1_38, -1, 1);
        media.stop_sample(SOUND_COMMON_MISSILE_195);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(25, get_max(((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(25), 6));
    }
    event_2017_36_end: ;
}
void Frames::col_12_36()
{
    event_func_9141();
}
void Frames::event_func_9142()
{
    // event 1638_36
    {
        if (!(group_main_engine_1)) goto event_1638_36_end;
        if (!((((Active*)col_instance_1)->alterables->values.get(0)) >= (4))) goto event_1638_36_end;
        if (!(((Active*)col_instance_2)->alterables->flags.is_off(3))) goto event_1638_36_end;
        ((Active*)((Active*)col_instance_2))->alterables->flags.enable(3);
        ((Active*)((Active*)col_instance_2))->alterables->values.add(3, 180);
    }
    event_1638_36_end: ;
}
void Frames::col_16_36()
{
    event_func_9142();
}
void Frames::event_func_9143()
{
    // event 1653_36
    {
        if (!(group_main_engine_1)) goto event_1653_36_end;
        ((Active*)((Active*)col_instance_1))->alterables->flags.enable(6);
        ((Active*)((Active*)col_instance_1))->alterables->values.set(23, -4+randrange_event(9));
        ((Active*)((Active*)col_instance_1))->alterables->values.set(24, -2);
    }
    event_1653_36_end: ;
}
void Frames::col_17_36()
{
    event_func_9143();
}
void Frames::event_func_9144()
{
    // event 1686_36
    {
        if (!(group_main_engine_1)) goto event_1686_36_end;
        if (!(((Active*)col_instance_1)->alterables->flags.is_on(3))) goto event_1686_36_end;
        if (!(((Active*)col_instance_1)->alterables->flags.is_off(6))) goto event_1686_36_end;
        ((Active*)((Active*)col_instance_1))->force_animation(7);
        ((Active*)((Active*)col_instance_1))->alterables->values.set(0, 0);
        ((Active*)((Active*)col_instance_1))->alterables->values.set(1, 0);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(25, get_max(((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(25), 3));
        ((Active*)((Active*)col_instance_1))->alterables->flags.enable(6);
        ((Active*)((Active*)col_instance_2))->alterables->values.set(2, 5);
        ((Active*)((Active*)col_instance_2))->alterables->values.sub(0, 15);
        {
            ((Active*)col_instance_2)->set_shader(Render::INVERT);
        }
        ((Active*)((Active*)col_instance_2))->alterables->values.set(23, ((Active*)col_instance_1)->alterables->values.get(0));
        ((Active*)((Active*)col_instance_2))->alterables->values.set(24, ((Active*)col_instance_1)->alterables->values.get(1));
        media.play_id(SOUND_COMMON_EXPLODE5_312, -1, 1);
    }
    event_1686_36_end: ;
}
