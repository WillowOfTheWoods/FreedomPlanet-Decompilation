#include "events.h"
#include "framedata.h"
#include "lists.h"
#include "media.h"
#include "objects.h"
#include "bitarray.h"

void Frames::event_func_5788()
{
    // event 1721_24
    bool or_result_1721_24 = false;
    bool or_temp_result_1721_24_0 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1721_24_0_end;
        enemyspark_1117_instances.clear_selection();
        for (ObjectIterator it(enemyspark_1117_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->is_near_border(-100))) { it.deselect(); continue; }
        }
        if (!enemyspark_1117_instances.has_selection()) goto or_event_1721_24_0_end;
        or_result_1721_24 = true;
        or_temp_result_1721_24_0 = true;
    }
    or_event_1721_24_0_end: ;
    enemyspark_1117_instances.clear_saved_selection();
    if (or_temp_result_1721_24_0) {
        enemyspark_1117_instances.save_selection();
    }
    // event 1721_24
    bool or_temp_result_1721_24_1 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1721_24_1_end;
        if (!(test_obstacle(((Active*)get_instance(enemyspark_1117_instances, default_active_instance))->get_x()-8, ((Active*)get_instance(enemyspark_1117_instances, default_active_instance))->get_y()-4))) goto or_event_1721_24_1_end;
        or_result_1721_24 = true;
        or_temp_result_1721_24_1 = true;
    }
    or_event_1721_24_1_end: ;
    // event 1721_24
    bool or_temp_result_1721_24_2 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1721_24_2_end;
        if (!(test_obstacle(((Active*)get_instance(enemyspark_1117_instances, default_active_instance))->get_x()+8, ((Active*)get_instance(enemyspark_1117_instances, default_active_instance))->get_y()-4))) goto or_event_1721_24_2_end;
        or_result_1721_24 = true;
        or_temp_result_1721_24_2 = true;
        or_event_1721_24_2_end: ;
        if (!or_result_1721_24) goto or_final_or_event_1721_24_2_end;
        enemyspark_1117_instances.empty_selection();
        if (or_temp_result_1721_24_0) {
            enemyspark_1117_instances.restore_selection();
        }
        for (ObjectIterator it(enemyspark_1117_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    or_final_or_event_1721_24_2_end: ;
}
void Frames::event_func_5789()
{
    // event 1722_24
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_frame_transition_1)) goto event_1722_24_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(23)) > (width-50))) goto event_1722_24_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(1)) > (0))) goto event_1722_24_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(24)) > (260))) goto event_1722_24_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(24)) < (420))) goto event_1722_24_end;
        if (!(((Active*)get_instance(sign_368_instances))->alterables->flags.is_off(1))) goto event_1722_24_end;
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
        }
        ((Active*)get_instance(playerskinsash_435_instances))->set_direction(0);
        ((Active*)get_instance(playerskinsashhair_434_instances))->set_direction(0);
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(0);
        }
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(16, 1);
        ((Active*)get_instance(playerinput_19_instances))->alterables->values.set(12, 1);
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x_scale(global_values->get(16));
            ((Active*)*it)->set_y_scale(global_values->get(17));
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
            ((Active*)*it)->set_direction(0);
        }
        playerskincaroltail_461_instances.clear_selection();
        for (ObjectIterator it(playerskincaroltail_461_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(0);
        }
        ((Active*)get_instance(sign_368_instances))->alterables->flags.enable(1);
        ((Active*)get_instance(sign_368_instances))->alterables->flags.enable(3);
    }
    event_1722_24_end: ;
}
void Frames::event_func_5790()
{
    // event 1723_24
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_frame_transition_1)) goto event_1723_24_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(23)) > (width-50))) goto event_1723_24_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(1)) > (0))) goto event_1723_24_end;
        if (!(((Active*)get_instance(sign_368_instances))->alterables->flags.is_off(1))) goto event_1723_24_end;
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
        }
        ((Active*)get_instance(playerskinsash_435_instances))->set_direction(0);
        ((Active*)get_instance(playerskinsashhair_434_instances))->set_direction(0);
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(0);
        }
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(16, 1);
        ((Active*)get_instance(playerinput_19_instances))->alterables->values.set(12, 1);
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x_scale(global_values->get(16));
            ((Active*)*it)->set_y_scale(global_values->get(17));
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
            ((Active*)*it)->set_direction(0);
        }
        playerskincaroltail_461_instances.clear_selection();
        for (ObjectIterator it(playerskincaroltail_461_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(0);
        }
        ((Active*)get_instance(sign_368_instances))->alterables->flags.enable(1);
        ((Active*)get_instance(sign_368_instances))->alterables->flags.disable(3);
    }
    event_1723_24_end: ;
}
void Frames::event_func_5791()
{
    // event 1724_24
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_frame_transition_1)) goto event_1724_24_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(23)) > (width+20))) goto event_1724_24_end;
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(20, 0);
    }
    event_1724_24_end: ;
}
void Frames::event_func_5792()
{
    // event 1725_24
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_frame_transition_1)) goto event_1725_24_end;
        if (!(((Active*)get_instance(sign_368_instances))->alterables->flags.is_on(1))) goto event_1725_24_end;
        levelcardfade2_24_instances.clear_selection();
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(((Active*)*it)->blend_color.get_semi_transparency()-2);
        }
    }
    event_1725_24_end: ;
}
void Frames::event_func_5793()
{
    // event 1726_24
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_frame_transition_1)) goto event_1726_24_end;
        if (!(((Active*)get_instance(sign_368_instances))->alterables->flags.is_on(1))) goto event_1726_24_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(11)) == (1))) goto event_1726_24_end;
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(1, 2);
    }
    event_1726_24_end: ;
}
void Frames::event_func_5794()
{
    // event 1727_24
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_frame_transition_1)) goto event_1727_24_end;
        if (!(((Active*)get_instance(sign_368_instances))->alterables->flags.is_on(1))) goto event_1727_24_end;
        if (!((((Active*)get_instance(levelcardfade2_24_instances, default_active_instance))->blend_color.get_semi_transparency()) <= (0))) goto event_1727_24_end;
        if (!(((Active*)get_instance(sign_368_instances))->alterables->flags.is_off(3))) goto event_1727_24_end;
        global_values->set(4, -1);
        next_frame = index + 1 + 0;    
    
    }
    event_1727_24_end: ;
}
void Frames::event_func_5795()
{
    // event 1728_24
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_frame_transition_1)) goto event_1728_24_end;
        if (!(((Active*)get_instance(sign_368_instances))->alterables->flags.is_on(1))) goto event_1728_24_end;
        if (!((((Active*)get_instance(levelcardfade2_24_instances, default_active_instance))->blend_color.get_semi_transparency()) <= (0))) goto event_1728_24_end;
        if (!(((Active*)get_instance(sign_368_instances))->alterables->flags.is_on(3))) goto event_1728_24_end;
        global_values->set(4, -1);
        next_frame = (index+1-0)+2-1 + 0;    
    
    }
    event_1728_24_end: ;
}
void Frames::event_func_5796()
{
    // event 1734_24
    bool or_result_1734_24 = false;
    bool or_temp_result_1734_24_0 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1734_24_0_end;
        player_406_instances.clear_selection();
        if (!((objects_in_zone(player_406_instances, -12, 966, 1187, 1174)) > (0))) goto or_event_1734_24_0_end;
        or_result_1734_24 = true;
        or_temp_result_1734_24_0 = true;
    }
    or_event_1734_24_0_end: ;
    player_406_instances.clear_saved_selection();
    if (or_temp_result_1734_24_0) {
        player_406_instances.save_selection();
    }
    // event 1734_24
    bool or_temp_result_1734_24_1 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1734_24_1_end;
        player_406_instances.clear_selection();
        if (!((objects_in_zone(player_406_instances, 2305, 1091, 2358, 1150)) > (0))) goto or_event_1734_24_1_end;
        or_result_1734_24 = true;
        or_temp_result_1734_24_1 = true;
    }
    or_event_1734_24_1_end: ;
    if (or_temp_result_1734_24_1) {
        player_406_instances.save_selection();
    }
    // event 1734_24
    bool or_temp_result_1734_24_2 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1734_24_2_end;
        player_406_instances.clear_selection();
        if (!((objects_in_zone(player_406_instances, 1207, 1109, 1621, 1227)) > (0))) goto or_event_1734_24_2_end;
        or_result_1734_24 = true;
        or_temp_result_1734_24_2 = true;
    }
    or_event_1734_24_2_end: ;
    if (or_temp_result_1734_24_2) {
        player_406_instances.save_selection();
    }
    // event 1734_24
    bool or_temp_result_1734_24_3 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1734_24_3_end;
        player_406_instances.clear_selection();
        if (!((objects_in_zone(player_406_instances, 3455, 692, 4490, 1010)) > (0))) goto or_event_1734_24_3_end;
        or_result_1734_24 = true;
        or_temp_result_1734_24_3 = true;
    }
    or_event_1734_24_3_end: ;
    if (or_temp_result_1734_24_3) {
        player_406_instances.save_selection();
    }
    // event 1734_24
    bool or_temp_result_1734_24_4 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1734_24_4_end;
        player_406_instances.clear_selection();
        if (!((objects_in_zone(player_406_instances, 4416, 523, 5363, 841)) > (0))) goto or_event_1734_24_4_end;
        or_result_1734_24 = true;
        or_temp_result_1734_24_4 = true;
    }
    or_event_1734_24_4_end: ;
    if (or_temp_result_1734_24_4) {
        player_406_instances.save_selection();
    }
    // event 1734_24
    bool or_temp_result_1734_24_5 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1734_24_5_end;
        player_406_instances.clear_selection();
        if (!((objects_in_zone(player_406_instances, 6539, 487, 6654, 621)) > (0))) goto or_event_1734_24_5_end;
        or_result_1734_24 = true;
        or_temp_result_1734_24_5 = true;
        or_event_1734_24_5_end: ;
        if (or_temp_result_1734_24_5) {
            player_406_instances.save_selection();
        }
        if (!or_result_1734_24) goto or_final_or_event_1734_24_5_end;
        player_406_instances.empty_selection();
        if (or_temp_result_1734_24_0 || or_temp_result_1734_24_1 || or_temp_result_1734_24_2 || or_temp_result_1734_24_3 || or_temp_result_1734_24_4 || or_temp_result_1734_24_5) {
            player_406_instances.restore_selection();
        }
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, 1);
        }
    }
    or_final_or_event_1734_24_5_end: ;
}
void Frames::event_func_5797()
{
    // event 1743_24
    {
        if (!(group_main_engine_1)) goto event_1743_24_end;
        objectdigspot_755_instances.clear_selection();
        for (ObjectIterator it(objectdigspot_755_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(0)) == (0))) { it.deselect(); continue; }
        }
        if (!objectdigspot_755_instances.has_selection()) goto event_1743_24_end;
        for (ObjectIterator it(objectdigspot_755_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        FrameObject * single_instance_1743_24_0; single_instance_1743_24_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(objectdigspot_755_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_monitorearthshield_343(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1743_24_0 == NULL)
                    single_instance_1743_24_0 = new_obj;
            }
        }
        if (single_instance_1743_24_0 == NULL) {
            single_instance_1743_24_0 = add_object(create_monitorearthshield_343(0, 0), 0);
            single_instance_1743_24_0->destroy();
        }
        ((Active*)((Active*)single_instance_1743_24_0))->alterables->values.set(0, 1);
        ((Active*)((Active*)single_instance_1743_24_0))->alterables->flags.enable(0);
        ((Active*)((Active*)single_instance_1743_24_0))->alterables->flags.enable(3);
        ((Active*)((Active*)single_instance_1743_24_0))->set_layer(((Active*)get_single(objectdigspot_755_instances, default_active_instance))->layer->index+1-1-1);
        ((Active*)((Active*)single_instance_1743_24_0))->alterables->values.set(1, -4);
        media.play_id(SOUND_MILLA_DIGSUCCESS_306, -1, 1);
        effectsdebris_336_instances.empty_selection();
        // select single: false true false
        for (ObjectIterator p_it(objectdigspot_755_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsdebris_336(parent->x + 14, parent->y + 24), parent->layer);
                effectsdebris_336_instances.add_back();
            }
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsdebris_336(parent->x + 10, parent->y + 24), parent->layer);
                effectsdebris_336_instances.add_back();
            }
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsdebris_336(parent->x + 18, parent->y + 24), parent->layer);
                effectsdebris_336_instances.add_back();
            }
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsdebris_336(parent->x + 22, parent->y + 24), parent->layer);
                effectsdebris_336_instances.add_back();
            }
        }
        for (ObjectIterator it(effectsdebris_336_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(pick_random(9, 4, 5, 6, 7, 8, 9, 10, 11, 12));
            ((Active*)*it)->force_animation(5);
            ((Active*)*it)->get_movement()->set_speed(30+randrange_event(20));
        }
    }
    event_1743_24_end: ;
}
void Frames::event_func_5798()
{
    // event 1744_24
    {
        if (!(group_main_engine_1)) goto event_1744_24_end;
        objectdigspot_755_instances.clear_selection();
        for (ObjectIterator it(objectdigspot_755_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(0)) == (1))) { it.deselect(); continue; }
        }
        if (!objectdigspot_755_instances.has_selection()) goto event_1744_24_end;
        SavedSelection extra_objectdigspot_755_instances(objectdigspot_755_instances);
        // Problem objs: set([(755, 2)])
        {
            loop_dig_crystals_running = true;
            int times = int(5);
            loop_dig_crystals_index = 0;
            while (loop_dig_crystals_index < times) {
                loop_dig_crystals_13();
                if (!loop_dig_crystals_running) break;
                loop_dig_crystals_index++;
            }
        }
        // {(755, 2): 'extra_objectdigspot_755_instances'}
        // {(755, 2): 'extra_objectdigspot_755_instances'}
        for (SavedIterator it(extra_objectdigspot_755_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        media.play_id(SOUND_MILLA_DIGSUCCESS_306, -1, 1);
        effectsdebris_336_instances.empty_selection();
        // select single: false true false
        for (SavedIterator p_it(extra_objectdigspot_755_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsdebris_336(parent->x + 14, parent->y + 24), parent->layer);
                effectsdebris_336_instances.add_back();
            }
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsdebris_336(parent->x + 10, parent->y + 24), parent->layer);
                effectsdebris_336_instances.add_back();
            }
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsdebris_336(parent->x + 18, parent->y + 24), parent->layer);
                effectsdebris_336_instances.add_back();
            }
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsdebris_336(parent->x + 22, parent->y + 24), parent->layer);
                effectsdebris_336_instances.add_back();
            }
        }
        for (ObjectIterator it(effectsdebris_336_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(pick_random(9, 4, 5, 6, 7, 8, 9, 10, 11, 12));
            ((Active*)*it)->force_animation(5);
            ((Active*)*it)->get_movement()->set_speed(30+randrange_event(20));
        }
    }
    event_1744_24_end: ;
}
void Frames::event_func_5799()
{
    // event 1745_24
    {
        if (!(group_main_engine_1)) goto event_1745_24_end;
        objectdigspot_755_instances.clear_selection();
        for (ObjectIterator it(objectdigspot_755_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(0)) == (2))) { it.deselect(); continue; }
        }
        if (!objectdigspot_755_instances.has_selection()) goto event_1745_24_end;
        effectsdebris_336_instances.empty_selection();
        // select single: false true false
        for (ObjectIterator p_it(objectdigspot_755_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsdebris_336(parent->x + 14, parent->y + 24), parent->layer);
                effectsdebris_336_instances.add_back();
            }
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsdebris_336(parent->x + 10, parent->y + 24), parent->layer);
                effectsdebris_336_instances.add_back();
            }
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsdebris_336(parent->x + 18, parent->y + 24), parent->layer);
                effectsdebris_336_instances.add_back();
            }
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsdebris_336(parent->x + 22, parent->y + 24), parent->layer);
                effectsdebris_336_instances.add_back();
            }
        }
        for (ObjectIterator it(effectsdebris_336_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(pick_random(9, 4, 5, 6, 7, 8, 9, 10, 11, 12));
            ((Active*)*it)->force_animation(5);
        }
        media.play_id(SOUND_COMMON_SHATTER_13, -1, 1);
        ((Active*)get_instance(digspothole_1202_instances))->set_direction(8);
        ((Active*)get_instance(digspothole_1202_instances))->alterables->flags.enable(0);
        for (ObjectIterator it(objectdigspot_755_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        media.play_id(SOUND_MILLA_DIGSUCCESS_306, -1, 1);
        for (ObjectIterator it(effectsdebris_336_instances); !it.end(); ++it) {
            ((Active*)*it)->get_movement()->set_speed(30+randrange_event(20));
        }
    }
    event_1745_24_end: ;
}
void Frames::event_func_5800()
{
    // event 1746_24
    {
        if (!(group_main_engine_1)) goto event_1746_24_end;
        objectdigspot_755_instances.clear_selection();
        for (ObjectIterator it(objectdigspot_755_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(0)) == (3))) { it.deselect(); continue; }
        }
        if (!objectdigspot_755_instances.has_selection()) goto event_1746_24_end;
        for (ObjectIterator it(objectdigspot_755_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        FrameObject * single_instance_1746_24_0; single_instance_1746_24_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(objectdigspot_755_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_monitorkeystone_581(parent->x + 16, parent->y + 16), parent->layer);
                if (single_instance_1746_24_0 == NULL)
                    single_instance_1746_24_0 = new_obj;
            }
        }
        if (single_instance_1746_24_0 == NULL) {
            single_instance_1746_24_0 = add_object(create_monitorkeystone_581(0, 0), 0);
            single_instance_1746_24_0->destroy();
        }
        ((Active*)((Active*)single_instance_1746_24_0))->alterables->values.set(0, 1);
        ((Active*)((Active*)single_instance_1746_24_0))->alterables->flags.enable(0);
        ((Active*)((Active*)single_instance_1746_24_0))->alterables->flags.enable(3);
        ((Active*)((Active*)single_instance_1746_24_0))->set_layer(((Active*)get_single(objectdigspot_755_instances, default_active_instance))->layer->index+1-1-1);
        ((Active*)((Active*)single_instance_1746_24_0))->alterables->values.set(1, -4);
        media.play_id(SOUND_MILLA_DIGSUCCESS_306, -1, 1);
        effectsdebris_336_instances.empty_selection();
        // select single: false true false
        for (ObjectIterator p_it(objectdigspot_755_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsdebris_336(parent->x + 14, parent->y + 24), parent->layer);
                effectsdebris_336_instances.add_back();
            }
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsdebris_336(parent->x + 10, parent->y + 24), parent->layer);
                effectsdebris_336_instances.add_back();
            }
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsdebris_336(parent->x + 18, parent->y + 24), parent->layer);
                effectsdebris_336_instances.add_back();
            }
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsdebris_336(parent->x + 22, parent->y + 24), parent->layer);
                effectsdebris_336_instances.add_back();
            }
        }
        for (ObjectIterator it(effectsdebris_336_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(pick_random(9, 4, 5, 6, 7, 8, 9, 10, 11, 12));
            ((Active*)*it)->force_animation(5);
            ((Active*)*it)->get_movement()->set_speed(30+randrange_event(20));
        }
        {
            loop_dig_crystals_running = true;
            int times = int(2);
            loop_dig_crystals_index = 0;
            while (loop_dig_crystals_index < times) {
                loop_dig_crystals_13();
                if (!loop_dig_crystals_running) break;
                loop_dig_crystals_index++;
            }
        }
        // {}
        // {(755, 2): 'objectdigspot_755_instances', (336, 2): 'effectsdebris_336_instances'}
    }
    event_1746_24_end: ;
}
void Frames::event_func_5801()
{
    // event 1751_24
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_from_previous_frame_1)) goto event_1751_24_end;
        enemyiris_1199_instances.clear_selection();
        for (ObjectIterator it(enemyiris_1199_instances); !it.end(); ++it) {
            if (((Active*)(*it))->is_near_border(0)) { it.deselect(); continue; }
        }
        if (!enemyiris_1199_instances.has_selection()) goto event_1751_24_end;
        for (ObjectIterator it(enemyiris_1199_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_1751_24_end: ;
}
void Frames::event_func_5802()
{
    // event 1752_24
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_from_previous_frame_1)) goto event_1752_24_end;
        if (!((((Active*)get_instance(levelcardfade_480_instances, default_active_instance))->alterables->values.get(0)) < (32))) goto event_1752_24_end;
        levelcardfade_480_instances.clear_selection();
        for (ObjectIterator it(levelcardfade_480_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(((Active*)*it)->blend_color.get_semi_transparency()+4);
        }
        for (ObjectIterator it(levelcardfade_480_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(0, 1);
        }
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(1, -3);
    }
    event_1752_24_end: ;
}
void Frames::event_func_5803()
{
    // event 1753_24
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_from_previous_frame_1)) goto event_1753_24_end;
        if (!((((Active*)get_instance(levelcardfade_480_instances, default_active_instance))->alterables->values.get(0)) >= (32))) goto event_1753_24_end;
        ((Active*)get_instance(guiscoretimerings_470_instances))->set_visible(true);
        ((Active*)get_instance(guiicon_471_instances))->set_visible(true);
        if (!group_main_engine_interface_and_post_processing_methods_timer_1) {
            group_main_engine_interface_and_post_processing_methods_timer_1 = true;
        }
        if (!group_pause_1) {
            group_pause_1 = true;
        }
            group_main_engine_level_specific_methods_cutscenes_from_previous_frame_1 = false;
    
        levelcardfade_480_instances.clear_selection();
        for (ObjectIterator it(levelcardfade_480_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        ((Counter*)get_instance(guilives_473_instances))->set_visible(true);
        levelcardintro1_483_instances.clear_selection();
        for (ObjectIterator it(levelcardintro1_483_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        levelcardintro2_779_instances.clear_selection();
        for (ObjectIterator it(levelcardintro2_779_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        levelcardintro3_778_instances.clear_selection();
        for (ObjectIterator it(levelcardintro3_778_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        global_values->set(4, 1);
        ((Active*)get_instance(playerinput_19_instances))->alterables->values.set(12, 0);
        if (!group_main_engine_level_specific_methods_frame_transition_1) {
            group_main_engine_level_specific_methods_frame_transition_1 = true;
        }
    }
    event_1753_24_end: ;
}
void Frames::event_func_5804()
{
    // event 1754_24
    {
        if (!(group_main_engine_1)) goto event_1754_24_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(23)) > (6777))) goto event_1754_24_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(23)) < (width-60))) goto event_1754_24_end;
        if (!((global_values->get(4)) < (2))) goto event_1754_24_end;
        global_values->set(4, 2);
        global_values->set(5, 6360);
        global_values->set(6, 256);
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
    event_1754_24_end: ;
}
void Frames::event_func_5805()
{
    // event 1755_24
    {
        if (!(group_main_engine_1)) goto event_1755_24_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(24)) <= (340))) goto event_1755_24_end;
        ((Active*)get_instance(masterlevel_37_instances))->alterables->flags.disable(0);
    }
    event_1755_24_end: ;
}
void Frames::event_func_5806()
{
    // event 1756_24
    {
        if (!(group_main_engine_1)) goto event_1756_24_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(24)) > (340))) goto event_1756_24_end;
        ((Active*)get_instance(masterlevel_37_instances))->alterables->flags.enable(0);
    }
    event_1756_24_end: ;
}
void Frames::event_func_5807()
{
    // event 1757_24
    {
        if (!(group_main_engine_1)) goto event_1757_24_end;
        if (!(((Active*)get_instance(masterlevel_37_instances))->alterables->flags.is_on(1))) goto event_1757_24_end;
        minibossrailing_941_instances.clear_selection();
        minibossbarrier_942_instances.clear_selection();
        if (!check_overlap(minibossrailing_941_instances, minibossbarrier_942_instances)) goto event_1757_24_end;
        for (ObjectIterator it(minibossrailing_941_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        for (ObjectIterator it(minibossbarrier_942_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_1757_24_end: ;
}
void Frames::event_func_5808()
{
    // event 1758_24
    {
        if (!(group_main_engine_1)) goto event_1758_24_end;
        if (!(((Active*)get_instance(masterlevel_37_instances))->alterables->flags.is_on(2))) goto event_1758_24_end;
        minibossrailing2_1181_instances.clear_selection();
        minibossbarrier_942_instances.clear_selection();
        if (!check_overlap(minibossrailing2_1181_instances, minibossbarrier_942_instances)) goto event_1758_24_end;
        for (ObjectIterator it(minibossbarrier_942_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        for (ObjectIterator it(minibossrailing2_1181_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_1758_24_end: ;
}
void Frames::event_func_5809()
{
    // event 1912_24
    {
        if (!(group_main_engine_1 && group_main_engine_interface_and_post_processing_methods_titlecard_1)) goto event_1912_24_end;
        if (!((global_values->get(4)) == (0))) goto event_1912_24_end;
        if (group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_intro_cutscene_1) goto event_1912_24_end;
        if (!((((Active*)get_instance(levelcardfade_480_instances, default_active_instance))->alterables->values.get(0)) < (50))) goto event_1912_24_end;
        levelcardfade_480_instances.clear_selection();
        for (ObjectIterator it(levelcardfade_480_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(((Active*)*it)->blend_color.get_semi_transparency()+4);
        }
        for (ObjectIterator it(levelcardfade_480_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(0, 1);
        }
    }
    event_1912_24_end: ;
}
void Frames::event_func_5810()
{
    // event 1921_24
    {
        if (!(group_main_engine_1 && group_main_engine_interface_and_post_processing_methods_titlecard_1)) goto event_1921_24_end;
        if (!((((Active*)get_instance(guiicon_471_instances))->alterables->values.get(0)) <= (0))) goto event_1921_24_end;
        if (!((global_values->get(4)) != (0))) goto event_1921_24_end;
        ((Active*)get_instance(guiscoretimerings_470_instances))->set_visible(true);
        ((Active*)get_instance(guiicon_471_instances))->set_visible(true);
        manager.ignore_controls = false;
        levelcardfade_480_instances.clear_selection();
        for (ObjectIterator it(levelcardfade_480_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        ((Counter*)get_instance(guilives_473_instances))->set_visible(true);
        levelcardintro2_779_instances.clear_selection();
        for (ObjectIterator it(levelcardintro2_779_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        levelcardintro3_778_instances.clear_selection();
        for (ObjectIterator it(levelcardintro3_778_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(12, get_min(((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(12), 2));
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(20, 0);
        ((Active*)get_instance(playerinput_19_instances))->alterables->values.set(12, 0);
        if (!group_main_engine_interface_and_post_processing_methods_timer_1) {
            group_main_engine_interface_and_post_processing_methods_timer_1 = true;
        }
        if (!group_pause_1) {
            group_pause_1 = true;
        }
            group_main_engine_interface_and_post_processing_methods_titlecard_1 = false;
    
        if (!group_main_engine_level_specific_methods_frame_transition_1) {
            group_main_engine_level_specific_methods_frame_transition_1 = true;
        }
    }
    event_1921_24_end: ;
}
void Frames::event_func_5811()
{
    // event 1964_24
    {
        if (!(group_main_engine_1)) goto event_1964_24_end;
        ((SystemBox*)get_instance(levelparallaxpiece0r_1106_instances))->set_fill(Color(make_color_int(78-30*cos_deg((frame_time * 1000.0)/MathHelper()/10), 0, 0)));
    }
    event_1964_24_end: ;
}
void Frames::event_func_5812()
{
    // event 1965_24
    {
        if (!(group_pause_1)) goto event_1965_24_end;
        if (!((((Active*)get_instance(inputsp1_21_instances))->alterables->values.get(15)) == (1))) goto event_1965_24_end;
        if (!((((Active*)get_instance(guipause_472_instances))->alterables->values.get(0)) == (0))) goto event_1965_24_end;
        if (!(((Active*)get_instance(player_406_instances))->alterables->flags.is_off(8))) goto event_1965_24_end;
        if (!(((Active*)get_instance(player_406_instances))->alterables->flags.is_off(9))) goto event_1965_24_end;
        ((Active*)get_instance(guipause_472_instances))->set_visible(true);
        media.pause_samples();
        ((Active*)get_instance(guipause_472_instances))->alterables->values.set(0, 5);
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
        enemyfiresprite_1111_instances.clear_selection();
        for (ObjectIterator it(enemyfiresprite_1111_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
            ((Active*)*it)->get_movement()->stop(false);
        }
        enemysporeprojectile_987_instances.clear_selection();
        for (ObjectIterator it(enemysporeprojectile_987_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
            ((Active*)*it)->get_movement()->stop(false);
        }
            group_main_engine_1 = false;
    
        gimmickfireball_1112_instances.clear_selection();
        for (ObjectIterator it(gimmickfireball_1112_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
            ((Active*)*it)->get_movement()->stop(false);
        }
        enemyrock_678_instances.clear_selection();
        for (ObjectIterator it(enemyrock_678_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
            ((Active*)*it)->get_movement()->stop(false);
        }
        effectsshield_323_instances.clear_selection();
        for (ObjectIterator it(effectsshield_323_instances); !it.end(); ++it) {
            ((Active*)*it)->get_movement()->stop(false);
        }
        for (ObjectIterator it(enemyiris_1199_instances); !it.end(); ++it) {
            ((Active*)*it)->get_movement()->stop(false);
        }
        effectsspringbeam_489_instances.clear_selection();
        for (ObjectIterator it(effectsspringbeam_489_instances); !it.end(); ++it) {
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
            ((Active*)*it)->stop_animation();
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
        ((Active*)get_instance(guienergy_129_instances))->stop_animation();
        effectsheart_324_instances.clear_selection();
        for (ObjectIterator it(effectsheart_324_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        effectswhiteburst_5_instances.clear_selection();
        for (ObjectIterator it(effectswhiteburst_5_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        monitorbroken_348_instances.clear_selection();
        for (ObjectIterator it(monitorbroken_348_instances); !it.end(); ++it) {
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
        generalwater_431_instances.clear_selection();
        for (ObjectIterator it(generalwater_431_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        enemyspark_1117_instances.clear_selection();
        for (ObjectIterator it(enemyspark_1117_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        gimmickhangingmovingbar_1189_instances.clear_selection();
        for (ObjectIterator it(gimmickhangingmovingbar_1189_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        effectember_988_instances.clear_selection();
        for (ObjectIterator it(effectember_988_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        ((Active*)get_instance(gimmickfireballturretback_1182_instances))->stop_animation();
        gimmickfireballspawner_1195_instances.clear_selection();
        for (ObjectIterator it(gimmickfireballspawner_1195_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        ((Active*)get_instance(gimmickfireballturret1_1196_instances))->stop_animation();
        ((Active*)get_instance(gimmickfireballturret2_1197_instances))->stop_animation();
    }
    event_1965_24_end: ;
}
void Frames::event_func_5813()
{
    // event 1966_24
    bool or_result_1966_24 = false;
    bool or_temp_result_1966_24_0 = false;
    {
        if (!(group_pause_1)) goto or_event_1966_24_0_end;
        if (!((((Active*)get_instance(inputsp1_21_instances))->alterables->values.get(15)) == (1))) goto or_event_1966_24_0_end;
        if (!((((Active*)get_instance(guipause_472_instances))->alterables->values.get(0)) == (3))) goto or_event_1966_24_0_end;
        or_result_1966_24 = true;
        or_temp_result_1966_24_0 = true;
    }
    or_event_1966_24_0_end: ;
    // event 1966_24
    bool or_temp_result_1966_24_1 = false;
    {
        if (!(group_pause_1)) goto or_event_1966_24_1_end;
        if (!((((Active*)get_instance(inputsp1_21_instances))->alterables->values.get(12)) == (1))) goto or_event_1966_24_1_end;
        if (!((((Active*)get_instance(guipause_472_instances))->alterables->values.get(0)) == (3))) goto or_event_1966_24_1_end;
        if (!((((Active*)get_instance(crystal_474_instances))->alterables->values.get(0)) == (0))) goto or_event_1966_24_1_end;
        or_result_1966_24 = true;
        or_temp_result_1966_24_1 = true;
        or_event_1966_24_1_end: ;
        if (!or_result_1966_24) goto or_final_or_event_1966_24_1_end;
        ((Active*)get_instance(guipause_472_instances))->set_visible(false);
        media.resume_samples();
        ((Active*)get_instance(guipause_472_instances))->alterables->values.set(0, 2);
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
        enemyfiresprite_1111_instances.clear_selection();
        for (ObjectIterator it(enemyfiresprite_1111_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
            ((Active*)*it)->get_movement()->start();
        }
        enemysporeprojectile_987_instances.clear_selection();
        for (ObjectIterator it(enemysporeprojectile_987_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
            ((Active*)*it)->get_movement()->start();
        }
        if (!group_main_engine_1) {
            group_main_engine_1 = true;
        }
        gimmickfireball_1112_instances.clear_selection();
        for (ObjectIterator it(gimmickfireball_1112_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
            ((Active*)*it)->get_movement()->start();
        }
        enemyrock_678_instances.clear_selection();
        for (ObjectIterator it(enemyrock_678_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
            ((Active*)*it)->get_movement()->start();
        }
        effectsshield_323_instances.clear_selection();
        for (ObjectIterator it(effectsshield_323_instances); !it.end(); ++it) {
            ((Active*)*it)->get_movement()->start();
        }
        for (ObjectIterator it(enemyiris_1199_instances); !it.end(); ++it) {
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
        ((Active*)get_instance(guienergy_129_instances))->start_animation();
        effectsheart_324_instances.clear_selection();
        for (ObjectIterator it(effectsheart_324_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        effectswhiteburst_5_instances.clear_selection();
        for (ObjectIterator it(effectswhiteburst_5_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        monitorbroken_348_instances.clear_selection();
        for (ObjectIterator it(monitorbroken_348_instances); !it.end(); ++it) {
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
        generalwater_431_instances.clear_selection();
        for (ObjectIterator it(generalwater_431_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        enemyspark_1117_instances.clear_selection();
        for (ObjectIterator it(enemyspark_1117_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        gimmickhangingmovingbar_1189_instances.clear_selection();
        for (ObjectIterator it(gimmickhangingmovingbar_1189_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        effectember_988_instances.clear_selection();
        for (ObjectIterator it(effectember_988_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        ((Active*)get_instance(gimmickfireballturretback_1182_instances))->start_animation();
        gimmickfireballspawner_1195_instances.clear_selection();
        for (ObjectIterator it(gimmickfireballspawner_1195_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        ((Active*)get_instance(gimmickfireballturret1_1196_instances))->start_animation();
        ((Active*)get_instance(gimmickfireballturret2_1197_instances))->start_animation();
    }
    or_final_or_event_1966_24_1_end: ;
}
void Frames::handle_frame_25_events()
{
    test_collisions_24();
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
    event_func_5682();
    event_func_5684();
    event_func_5686();
    event_func_5006();
    event_func_5746();
    event_func_4293();
    if (next_frame != -1) return;
    if (!group_main_engine_1) goto group_main_engine_1_end;
    event_func_5633();
    event_func_5634();
    event_func_5635();
    event_func_5636();
    event_func_5637();
    event_func_5638();
    event_func_5639();
    event_func_5640();
    event_func_5641();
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
    event_func_1594();
    event_func_1595();
    event_func_1596();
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
    event_func_4099();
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
    event_func_5642();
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
    event_func_3109();
    group_main_engine_global_methods_player_player_control_actions_death_actions_actions_09_die_1_end: ;
    if (!group_main_engine_global_methods_player_player_control_actions_death_actions_actions_10_drown_1) goto group_main_engine_global_methods_player_player_control_actions_death_actions_actions_10_drown_1_end;
    event_func_2010();
    event_func_3110();
    event_func_2012();
    event_func_5643();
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
    event_func_3115();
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
    event_func_5644();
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
    event_func_2219();
    event_func_2220();
    event_func_2221();
    event_func_2222();
    event_func_2223();
    event_func_2224();
    event_func_2225();
    event_func_2226();
    event_func_2227();
    event_func_2228();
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
    event_func_2236();
    event_func_2237();
    event_func_2238();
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
    event_func_2263();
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
    if (!group_main_engine_level_specific_methods_gimmicks_and_special_objects_dimensionwarped_basic_hanging_bar_s2_sky_fortress_zone_1) goto group_main_engine_level_specific_methods_gimmicks_and_special_objects_dimensionwarped_basic_hanging_bar_s2_sky_fortress_zone_1_end;
    event_func_4125();
    event_func_4126();
    event_func_4127();
    group_main_engine_level_specific_methods_gimmicks_and_special_objects_dimensionwarped_basic_hanging_bar_s2_sky_fortress_zone_1_end: ;
    event_func_5645();
    event_func_5646();
    event_func_5647();
    event_func_5648();
    event_func_5649();
    event_func_5650();
    event_func_5651();
    event_func_5652();
    event_func_4541();
    event_func_5653();
    event_func_5654();
    event_func_5655();
    event_func_5656();
    event_func_5657();
    event_func_5658();
    event_func_5659();
    event_func_5660();
    event_func_5661();
    event_func_5662();
    event_func_5663();
    event_func_5664();
    event_func_5665();
    event_func_5666();
    event_func_5667();
    event_func_5668();
    event_func_5669();
    event_func_5670();
    event_func_5671();
    event_func_5672();
    event_func_5673();
    event_func_5674();
    event_func_5675();
    event_func_5676();
    event_func_5677();
    event_func_5678();
    event_func_5679();
    event_func_5680();
    event_func_5681();
    event_func_5683();
    event_func_5685();
    event_func_5687();
    event_func_5688();
    event_func_5689();
    event_func_3328();
    event_func_3329();
    event_func_3330();
    event_func_3331();
    event_func_3332();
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
    event_func_5708();
    event_func_5709();
    event_func_5003();
    event_func_5004();
    event_func_5005();
    event_func_5710();
    event_func_5711();
    event_func_5712();
    event_func_5713();
    event_func_5714();
    event_func_5715();
    event_func_5716();
    event_func_5717();
    event_func_5718();
    event_func_5719();
    event_func_5720();
    event_func_5721();
    event_func_5722();
    event_func_5723();
    event_func_5724();
    event_func_5725();
    event_func_5726();
    event_func_5727();
    event_func_5728();
    event_func_5729();
    event_func_5730();
    event_func_5731();
    event_func_5732();
    event_func_5733();
    event_func_5734();
    event_func_5735();
    event_func_5736();
    event_func_5737();
    event_func_5738();
    event_func_5739();
    event_func_5740();
    event_func_5741();
    event_func_5742();
    event_func_5743();
    event_func_5744();
    event_func_5745();
    event_func_5747();
    event_func_5748();
    event_func_5749();
    event_func_5750();
    event_func_5751();
    event_func_5752();
    event_func_5753();
    event_func_5754();
    event_func_5755();
    event_func_5756();
    event_func_5757();
    event_func_5758();
    event_func_5759();
    event_func_5760();
    event_func_5761();
    event_func_5762();
    event_func_5763();
    event_func_5764();
    event_func_5765();
    event_func_5766();
    event_func_5767();
    event_func_5768();
    event_func_5769();
    event_func_5770();
    event_func_5771();
    event_func_5772();
    event_func_5773();
    event_func_5774();
    event_func_5775();
    event_func_5776();
    event_func_5777();
    event_func_5778();
    event_func_5779();
    event_func_4291();
    event_func_4292();
    event_func_5780();
    event_func_5781();
    event_func_5782();
    event_func_5783();
    event_func_5784();
    event_func_5785();
    event_func_5786();
    event_func_5787();
    event_func_5788();
    if (!group_main_engine_level_specific_methods_frame_transition_1) goto group_main_engine_level_specific_methods_frame_transition_1_end;
    event_func_5789();
    event_func_5790();
    event_func_5791();
    event_func_5792();
    event_func_5793();
    event_func_5794();
    event_func_5795();
    group_main_engine_level_specific_methods_frame_transition_1_end: ;
    event_func_4256();
    event_func_3338();
    event_func_5796();
    event_func_4244();
    event_func_4245();
    event_func_4246();
    event_func_4247();
    event_func_4248();
    event_func_4249();
    event_func_4250();
    event_func_5797();
    event_func_5798();
    event_func_5799();
    event_func_5800();
    event_func_2802();
    if (!group_main_engine_level_specific_methods_cutscenes_intro_cutscene_1) goto group_main_engine_level_specific_methods_cutscenes_intro_cutscene_1_end;
    event_func_3340();
    group_main_engine_level_specific_methods_cutscenes_intro_cutscene_1_end: ;
    if (!group_main_engine_level_specific_methods_cutscenes_from_previous_frame_1) goto group_main_engine_level_specific_methods_cutscenes_from_previous_frame_1_end;
    event_func_5801();
    event_func_5802();
    event_func_5803();
    group_main_engine_level_specific_methods_cutscenes_from_previous_frame_1_end: ;
    event_func_5804();
    event_func_5805();
    event_func_5806();
    event_func_5807();
    event_func_5808();
    event_func_2832();
    event_func_2833();
    event_func_2834();
    event_func_2835();
    event_func_2836();
    event_func_2837();
    event_func_2838();
    event_func_2839();
    event_func_2840();
    event_func_2841();
    event_func_2842();
    event_func_2843();
    event_func_2844();
    event_func_2845();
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
    event_func_2888();
    event_func_2889();
    event_func_2890();
    event_func_2891();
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
    event_func_2915();
    event_func_2916();
    group_main_engine_interface_and_post_processing_methods_ccs_classic_camera_system_1_end: ;
    if (!group_main_engine_interface_and_post_processing_methods_timer_1) goto group_main_engine_interface_and_post_processing_methods_timer_1_end;
    event_func_4345();
    group_main_engine_interface_and_post_processing_methods_timer_1_end: ;
    if (!group_main_engine_interface_and_post_processing_methods_titlecard_1) goto group_main_engine_interface_and_post_processing_methods_titlecard_1_end;
    event_func_5809();
    event_func_4347();
    event_func_4348();
    event_func_4349();
    event_func_4350();
    event_func_4351();
    event_func_4352();
    event_func_4353();
    event_func_5810();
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
    event_func_5811();
    group_main_engine_1_end: ;
    if (!group_pause_1) goto group_pause_1_end;
    event_func_5812();
    event_func_5813();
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
    group_debug_mode_debugging_1_end: ;
    group_debug_mode_1_end: ;
    event_func_224();
    event_func_225();
    event_func_226();
    event_func_227();
    event_func_2965();
    event_func_2931();
}
void Frames::handle_frame_25_pre_events()
{
    event_func_2962();
}
void Frames::event_func_5814()
{
    // event 1_24
    {
        if (!((global_values->get(4)) == (0))) goto event_1_24_end;
        global_values->set(4, 1);
    }
    event_1_24_end: ;
}
void Frames::event_func_5815()
{
    // event 11_24
    {
        if (!(group_main_engine_1)) goto event_11_24_end;
        if (!((global_values->get(4)) != (0))) goto event_11_24_end;
        if (!((global_values->get(4)) != (1))) goto event_11_24_end;
        objectcrystal_296_instances.clear_selection();
        for (ObjectIterator it(objectcrystal_296_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_11_24_end: ;
}
void Frames::event_func_5816()
{
    // event 13_24
    {
        if (!(group_main_engine_1)) goto event_13_24_end;
        ((Active*)get_instance(masterlevel_37_instances))->alterables->values.set(0, 1);
        ((Active*)get_instance(masterlevel_37_instances))->alterables->values.set(1, 2000);
        ((Active*)get_instance(masterlevel_37_instances))->alterables->values.set(24, 0);
        objectcodec_371_instances.clear_selection();
        spread_value(objectcodec_371_instances, 0, 11);
        ((Active*)get_instance(masterlevel_37_instances))->alterables->values.set(16, 4);
    }
    event_13_24_end: ;
}
void Frames::event_func_5817()
{
    // event 30_24
    {
        if (!(group_main_engine_1)) goto event_30_24_end;
        ((SystemBox*)get_instance(levelparallaxpiece0r_1106_instances))->alterables->values.set(3, 0.99);
        ((SystemBox*)get_instance(levelparallaxpiece0r_1106_instances))->alterables->values.set(4, 0.94);
        ((SystemBox*)get_instance(levelparallaxpiece1r_1107_instances))->alterables->values.set(3, 0.95);
        ((SystemBox*)get_instance(levelparallaxpiece1r_1107_instances))->alterables->values.set(4, 0.92);
        ((SystemBox*)get_instance(levelparallaxpiece2r_1108_instances))->alterables->values.set(3, 0.85);
        ((SystemBox*)get_instance(levelparallaxpiece2r_1108_instances))->alterables->values.set(4, 0.85);
        ((SystemBox*)get_instance(levelparallaxpiece3r_1109_instances))->alterables->values.set(3, 0.4);
        ((SystemBox*)get_instance(levelparallaxpiece3r_1109_instances))->alterables->values.set(4, 0.4);
        ((SystemBox*)get_instance(levelparallaxpiece4r_1110_instances))->alterables->values.set(3, 0.37);
        ((SystemBox*)get_instance(levelparallaxpiece4r_1110_instances))->alterables->values.set(4, 0.36);
    }
    event_30_24_end: ;
}
void Frames::event_func_5818()
{
    // event 1518_24
    {
        if (!(group_main_engine_1)) goto event_1518_24_end;
        switchwallplate_832_instances.clear_selection();
        spread_value(switchwallplate_832_instances, 0, 0);
        ((Active*)get_instance(switchcolumnback1_1115_instances))->alterables->values.set(0, ((Active*)get_instance(switchcolumnback1_1115_instances))->get_y());
        switchcolumnback2_1116_instances.clear_selection();
        for (ObjectIterator it(switchcolumnback2_1116_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, ((Active*)*it)->get_y());
        }
        ((Active*)get_instance(switchcolumnfront1_1185_instances))->alterables->values.set(0, ((Active*)get_instance(switchcolumnfront1_1185_instances))->get_y());
    }
    event_1518_24_end: ;
}
void Frames::event_func_5819()
{
    // event 1526_24
    {
        if (!(group_main_engine_1)) goto event_1526_24_end;
        gimmickhangingmovingsensor_1190_instances.clear_selection();
        for (ObjectIterator it(gimmickhangingmovingsensor_1190_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(6);
        }
        gimmickhangingmovingbar_1189_instances.clear_selection();
        for (ObjectIterator it(gimmickhangingmovingbar_1189_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(6);
        }
        for (ObjectIterator it(gimmickhangingmovingsensor_1190_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(0);
        }
    }
    event_1526_24_end: ;
}
void Frames::event_func_5820()
{
    // event 1528_24
    {
        if (!(group_main_engine_1)) goto event_1528_24_end;
        ((Active*)get_instance(gimmickspinball_1191_instances))->alterables->values.set(0, ((Active*)get_instance(gimmickspinball_1191_instances))->get_x());
        ((Active*)get_instance(gimmickspinball_1191_instances))->alterables->values.set(1, ((Active*)get_instance(gimmickspinball_1191_instances))->get_y());
    }
    event_1528_24_end: ;
}
void Frames::event_func_5821()
{
    // event 1566_24
    {
        if (!(group_main_engine_1)) goto event_1566_24_end;
        objectpot_1201_instances.clear_selection();
        for (ObjectIterator it(objectpot_1201_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(16);
        }
    }
    event_1566_24_end: ;
}
void Frames::event_func_5822()
{
    // event 1577_24
    {
        if (!(group_main_engine_1)) goto event_1577_24_end;
        enemyhopper_1184_instances.clear_selection();
        for (ObjectIterator it(enemyhopper_1184_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(7, ((Active*)*it)->get_x());
            ((Active*)*it)->alterables->values.set(8, ((Active*)*it)->get_y());
        }
    }
    event_1577_24_end: ;
}
void Frames::event_func_5823()
{
    // event 1730_24
    {
        if (!(group_main_engine_1)) goto event_1730_24_end;
        if (!((global_values->get(4)) < (0))) goto event_1730_24_end;
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(0, global_values->get(1));
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(11, 0);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(16, -1);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(23, width-32);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(24, 190+(((Active*)get_instance(masterlevel_37_instances))->alterables->flags.get(0)*350));
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(18, 1);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(19, 1);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(20, 1);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(21, 1);
    }
    event_1730_24_end: ;
}
void Frames::event_func_5824()
{
    // event 1731_24
    {
        if (!(group_main_engine_1)) goto event_1731_24_end;
        if (!((global_values->get(4)) >= (0))) goto event_1731_24_end;
        functionmusic_231_instances.clear_selection();
        for (ObjectIterator it(functionmusic_231_instances); !it.end(); ++it) {
            ((ArrayObject*)*it)->set_string(str_unlock_music_86);
            ((ArrayObject*)*it)->data.x_pos++;
            ((ArrayObject*)*it)->set_string(str_play_music_82+global_strings->get(5)+str__80);
            ((ArrayObject*)*it)->data.x_pos++;
        }
    }
    event_1731_24_end: ;
}
void Frames::event_func_5825()
{
    // event 1910_24
    {
        if (!(group_main_engine_1 && group_main_engine_interface_and_post_processing_methods_titlecard_1)) goto event_1910_24_end;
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
        // {}
        ((Active*)get_instance(playerinput_19_instances))->alterables->values.set(12, 1);
        levelcardintro3_778_instances.clear_selection();
        for (ObjectIterator it(levelcardintro3_778_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(1);
        }
        levelcardintro2_779_instances.clear_selection();
        for (ObjectIterator it(levelcardintro2_779_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(1);
        }
    }
    event_1910_24_end: ;
}
void Frames::event_func_5826()
{
    // event 1911_24
    {
        if (!(group_main_engine_1 && group_main_engine_interface_and_post_processing_methods_titlecard_1)) goto event_1911_24_end;
        if (!((global_values->get(4)) == (0))) goto event_1911_24_end;
            group_main_engine_interface_and_post_processing_methods_titlecard_1 = false;
    
        if (!group_main_engine_level_specific_methods_cutscenes_intro_cutscene_1) {
            group_main_engine_level_specific_methods_cutscenes_intro_cutscene_1 = true;
        }
            group_main_engine_interface_and_post_processing_methods_ccs_classic_camera_system_1 = false;
    
    }
    event_1911_24_end: ;
}
void Frames::event_func_5827()
{
    // event 1914_24
    {
        if (!(group_main_engine_1 && group_main_engine_interface_and_post_processing_methods_titlecard_1)) goto event_1914_24_end;
        if (!((global_values->get(4)) < (0))) goto event_1914_24_end;
            group_main_engine_interface_and_post_processing_methods_titlecard_1 = false;
    
        if (!group_main_engine_interface_and_post_processing_methods_timer_1) {
            group_main_engine_interface_and_post_processing_methods_timer_1 = true;
        }
        if (!group_main_engine_level_specific_methods_cutscenes_from_previous_frame_1) {
            group_main_engine_level_specific_methods_cutscenes_from_previous_frame_1 = true;
        }
        {
            loop_gui_shiftdown_running = true;
            int times = int(80);
            loop_gui_shiftdown_index = 0;
            while (loop_gui_shiftdown_index < times) {
                loop_gui_shiftdown_14();
                if (!loop_gui_shiftdown_running) break;
                loop_gui_shiftdown_index++;
            }
        }
        // {}
        // {}
    }
    event_1914_24_end: ;
}
void Frames::on_frame_25_start_events()
{
    event_func_5814();
    event_func_5815();
    event_func_4522();
    event_func_5816();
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
    event_func_5817();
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
    event_func_5818();
    event_func_5819();
    event_func_5820();
    event_func_5821();
    event_func_5822();
    event_func_2998();
    event_func_5823();
    event_func_5824();
    event_func_4378();
    event_func_3001();
    event_func_3002();
    event_func_3003();
    event_func_5825();
    event_func_5826();
    event_func_5827();
    event_func_3006();
    event_func_237();
    event_func_238();
    event_func_239();
    event_func_240();
}
void Frames::on_frame_25_init()
{
    index = 24;
    width = 7432;
    height = 1280;
    virtual_width = 7432;
    virtual_height = 1280;
    background_color = Color(0, 0, 0);
    timer_base = 0;
    reset_image_cache();
    load_frame_25_images();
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
    static ObjectList* qualifier_8_instances[] = {&laddertop_374_instances, &mastergroupsa_401_instances, &playeractionvaluesa_404_instances, &playeractionvaluesb_405_instances, &yellowspringupleft_449_instances, &yellowspringupright_450_instances, &yellowspringup_451_instances, &redspringupright_455_instances, &redspringupleft_456_instances, &gimmickcollapsingplatformleftbrick02_688_instances, &gimmickrollingplatform_1187_instances, NULL};
    qualifier_8.set(11, &qualifier_8_instances[0]);
    static ObjectList* qualifier_9_instances[] = {&monitorcrystals_341_instances, &monitorwoodshield_342_instances, &monitorearthshield_343_instances, &monitorwatershield_344_instances, &monitorfireshield_345_instances, &monitormetalshield_346_instances, &laddertop_374_instances, &mastergroupsa_401_instances, &playeractionvaluesa_404_instances, &playeractionvaluesb_405_instances, &monitorrings_424_instances, &monitorinvincibility_425_instances, &monitorcrate_426_instances, &monitor1up_427_instances, &yellowspringupleft_449_instances, &yellowspringupright_450_instances, &yellowspringup_451_instances, &yellowspringright_452_instances, &yellowspringleft_453_instances, &yellowspringdown_454_instances, &redspringupright_455_instances, &redspringupleft_456_instances, &redspringup_457_instances, &redspringright_458_instances, &redspringleft_459_instances, &redspringdown_460_instances, &monitorkeystone_581_instances, &monitorbomb_582_instances, &gimmickcollapsingplatformleftbrick02_688_instances, &gimmickrollingplatform_1187_instances, &hazardspikesup_577_instances, &hazardspikesdown_578_instances, &hazardspikesleft_579_instances, &hazardspikesright_580_instances, NULL};
    qualifier_9.set(34, &qualifier_9_instances[0]);
    static ObjectList* qualifier_20_instances[] = {&enemyhopper_1184_instances, &enemyextractorhead_1193_instances, &enemyslug_1198_instances, &enemyiris_1199_instances, &objectpot_1201_instances, NULL};
    qualifier_20.set(5, &qualifier_20_instances[0]);
    static ObjectList* qualifier_0_instances[] = {&levelparallaxpiece0r_1106_instances, &levelparallaxpiece1r_1107_instances, &levelparallaxpiece2r_1108_instances, &levelparallaxpiece3r_1109_instances, &levelparallaxpiece4r_1110_instances, NULL};
    qualifier_0.set(5, &qualifier_0_instances[0]);
    static ObjectList* qualifier_6_instances[] = {&sparkle5_262_instances, &sparkle1_317_instances, &sparkle2_351_instances, &sparkle3_352_instances, &sparkle4_353_instances, NULL};
    qualifier_6.set(5, &qualifier_6_instances[0]);
    static ObjectList* qualifier_7_instances[] = {&monitorcrystals_341_instances, &monitorwoodshield_342_instances, &monitorearthshield_343_instances, &monitorwatershield_344_instances, &monitorfireshield_345_instances, &monitormetalshield_346_instances, &mastergroupsa_401_instances, &playeractionvaluesa_404_instances, &playeractionvaluesb_405_instances, &monitorrings_424_instances, &monitorinvincibility_425_instances, &monitorcrate_426_instances, &monitor1up_427_instances, &yellowspringright_452_instances, &yellowspringleft_453_instances, &yellowspringdown_454_instances, &redspringup_457_instances, &redspringright_458_instances, &redspringleft_459_instances, &redspringdown_460_instances, &monitorkeystone_581_instances, &monitorbomb_582_instances, &minibossbarrier_942_instances, &switchcolumnfront1_1185_instances, &hazardspikesup_577_instances, &gimmickrelicpanel_1194_instances, &breakableruins_1200_instances, &digspothole_1202_instances, &hazardspikesdown_578_instances, &hazardspikesleft_579_instances, &hazardspikesright_580_instances, NULL};
    qualifier_7.set(31, &qualifier_7_instances[0]);
    static ObjectList* qualifier_4_instances[] = {&objectcrystal_296_instances, &objectpetal_319_instances, &objectextralife_321_instances, &effectsexplosion01_326_instances, &objectkeystone_328_instances, &effectsexplosion06_329_instances, &effectsdebris_336_instances, &effectsspadeimage_338_instances, &monitorcrystals_341_instances, &monitorwoodshield_342_instances, &monitorearthshield_343_instances, &monitorwatershield_344_instances, &monitorfireshield_345_instances, &monitormetalshield_346_instances, &objectcodec_371_instances, &effectshade_373_instances, &playerskinmillatail_398_instances, &playerskincarolbike_399_instances, &monitorrings_424_instances, &monitorinvincibility_425_instances, &monitorcrate_426_instances, &monitor1up_427_instances, &playerskinsashhair_434_instances, &playerskinsash_435_instances, &playerskinspade_436_instances, &playerskincaroltail_461_instances, &playerskincarol_462_instances, &playerskinmilla_463_instances, &playerskintorquearm_466_instances, &playerskintorque_467_instances, &guiicon_471_instances, &monitorkeystone_581_instances, &monitorbomb_582_instances, NULL};
    qualifier_4.set(33, &qualifier_4_instances[0]);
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
    static ObjectList* qualifier_12_instances[] = {&mastergroupsa_401_instances, &redspringupright_455_instances, NULL};
    qualifier_12.set(2, &qualifier_12_instances[0]);
    static ObjectList* qualifier_13_instances[] = {&mastergroupsa_401_instances, &gimmickrollingplatform_1187_instances, &gimmickhangingmovingbar_1189_instances, &gimmickhangingmovingsensor_1190_instances, NULL};
    qualifier_13.set(4, &qualifier_13_instances[0]);
    add_background_object(create_levelparallaxpiece0r_1106(0, 0), 0);
    add_background_object(create_levelparallaxpiece1r_1107(0, 152), 0);
    add_background_object(create_levelparallaxpiece2r_1108(0, 200), 0);
    add_background_object(create_levelparallaxpiece3r_1109(0, 352), 0);
    add_background_object(create_levelparallaxpiece4r_1110(0, 384), 0);
    add_object(create_switchcolumnback1_1115(1880, 1048), 0);
    add_object(create_switchcolumnback2_1116(1880, 1080), 0);
    add_object(create_switchcolumnback2_1116(1880, 1112), 0);
    add_object(create_switchcolumnback2_1116(1880, 1144), 0);
    add_object(create_switchcolumnback2_1116(1880, 1176), 0);
    add_object(create_switchcolumnback2_1116(1880, 1208), 0);
    add_object(create_switchcolumnback2_1116(1880, 1240), 0);
    add_background_object(create_rmbrick24_1119(5560, 320), 1);
    add_background_object(create_rmbrick24_1119(5080, 416), 1);
    add_background_object(create_rmbrick21_1120(4744, 464), 1);
    add_background_object(create_rmbrick20_1121(4744, 512), 1);
    add_background_object(create_rmbrick26_1122(5128, 416), 1);
    add_background_object(create_rmbrick25_1123(5224, 512), 1);
    add_background_object(create_rmbrick21_1120(4840, 464), 1);
    add_background_object(create_rmbrick21_1120(4936, 464), 1);
    add_background_object(create_rmbrick20_1121(4840, 512), 1);
    add_background_object(create_rmbrick20_1121(4936, 512), 1);
    add_background_object(create_rmbrick21_1120(5032, 464), 1);
    add_background_object(create_rmbrick20_1121(5032, 512), 1);
    add_background_object(create_rmbrick24_1119(5080, 320), 1);
    add_background_object(create_rmbrick24_1119(5080, 224), 1);
    add_background_object(create_rmbrick24_1119(5080, 128), 1);
    add_background_object(create_rmbrick24_1119(5080, 32), 1);
    add_background_object(create_rmbrick24_1119(5080, -64), 1);
    add_background_object(create_rmbrick21_1120(5128, 368), 1);
    add_background_object(create_rmbrick21_1120(5224, 368), 1);
    add_background_object(create_rmbrick20_1121(5128, 512), 1);
    add_background_object(create_rmbrick20_1121(5224, 416), 1);
    add_background_object(create_rmbrick21_1120(5320, 368), 1);
    add_background_object(create_rmbrick20_1121(5320, 416), 1);
    add_background_object(create_rmbrick21_1120(5416, 368), 1);
    add_background_object(create_rmbrick20_1121(5416, 416), 1);
    add_background_object(create_rmbrick21_1120(5512, 368), 1);
    add_background_object(create_rmbrick20_1121(5512, 416), 1);
    add_background_object(create_rmbrick20_1121(5608, 416), 1);
    add_background_object(create_rmbrick21_1120(5608, 320), 1);
    add_background_object(create_rmbrick26_1122(5608, 368), 1);
    add_background_object(create_rmbrick24_1119(5560, 224), 1);
    add_background_object(create_rmbrick24_1119(5560, 128), 1);
    add_background_object(create_rmbrick24_1119(5560, 32), 1);
    add_background_object(create_rmbrick24_1119(5560, -64), 1);
    add_background_object(create_rmbrick21_1120(5704, 320), 1);
    add_background_object(create_rmbrick20_1121(5704, 368), 1);
    add_background_object(create_rmbrick20_1121(5704, 416), 1);
    add_background_object(create_rmbrick21_1120(5800, 320), 1);
    add_background_object(create_rmbrick20_1121(5800, 368), 1);
    add_background_object(create_rmbrick20_1121(5800, 416), 1);
    add_background_object(create_rmbrick21_1120(5896, 320), 1);
    add_background_object(create_rmbrick20_1121(5896, 368), 1);
    add_background_object(create_rmbrick20_1121(5896, 416), 1);
    add_background_object(create_rmbrick21_1120(4648, 464), 1);
    add_background_object(create_rmbrick20_1121(4648, 512), 1);
    add_background_object(create_rmbrick2_1124(3696, 1136), 2);
    add_background_object(create_rmbrick20_1121(3552, 944), 2);
    add_background_object(create_rmbrick20_1121(3648, 944), 2);
    add_background_object(create_rmbrick20_1121(3744, 944), 2);
    add_background_object(create_rmbrick20_1121(3552, 1040), 2);
    add_background_object(create_rmbrick20_1121(3648, 1040), 2);
    add_background_object(create_rmbrick20_1121(3744, 1040), 2);
    add_background_object(create_rmcolumn2_1125(4296, 672), 2);
    add_background_object(create_rmcolumn2_1125(3352, 696), 2);
    add_background_object(create_rmupsign_1126(4488, 496), 2);
    add_background_object(create_rmentrywayright_1127(7272, 272), 2);
    add_background_object(create_rmentrywayright2_1128(7272, 272), 2);
    add_background_object(create_rmcolumn1_1129(3608, 424), 2);
    add_background_object(create_rmcolumn1_1129(6328, 224), 2);
    add_background_object(create_rmcolumn3_1130(6328, 176), 2);
    add_background_object(create_rmbush3_1131(6344, 192), 2);
    add_background_object(create_rmbrick13_1132(6320, 368), 2);
    add_background_object(create_rmcolumn1_1129(6768, 192), 2);
    add_background_object(create_rmcolumn1_1129(3984, 720), 2);
    add_background_object(create_rmcolumn4_1133(6768, 336), 2);
    add_background_object(create_rmcolumn1_1129(6768, 424), 2);
    add_background_object(create_rmcolumn4_1133(7120, 440), 2);
    add_background_object(create_rmcolumn1_1129(7120, 512), 2);
    add_background_object(create_rmbush2_1134(6976, 472), 2);
    add_background_object(create_rmcolumn4_1133(7120, 280), 2);
    add_background_object(create_rmcolumn1_1129(7120, 360), 2);
    add_background_object(create_rmbush1_1135(7128, 184), 2);
    add_background_object(create_rmbush2_1134(7216, 344), 2);
    add_background_object(create_rmentrywayright_1127(7272, 432), 2);
    add_background_object(create_rmbush3_1131(7176, 480), 2);
    add_background_object(create_soil1_1136(6792, 688), 2);
    add_background_object(create_soil1_1136(6792, 816), 2);
    add_background_object(create_rmbush3_1131(512, 928), 2);
    add_background_object(create_rmbush3_1131(88, 1080), 2);
    add_background_object(create_rmbush1_1135(288, 1080), 2);
    add_background_object(create_rmbush1_1135(1224, 952), 2);
    add_background_object(create_rmbush1_1135(6320, 536), 2);
    add_background_object(create_rmbush3_1131(6400, 504), 2);
    add_background_object(create_rmbush2_1134(5984, 560), 2);
    add_background_object(create_rmbush3_1131(5832, 504), 2);
    add_background_object(create_rmentrywayright_1127(7272, 80), 2);
    add_background_object(create_rmcolumn4_1133(7216, 88), 2);
    add_background_object(create_rmcolumn1_1129(7216, 168), 2);
    add_background_object(create_rmcolumn4_1133(7024, 280), 2);
    add_background_object(create_rmcolumn1_1129(7024, 360), 2);
    add_background_object(create_rmcolumn4_1133(6960, 440), 2);
    add_background_object(create_rmcolumn1_1129(6960, 488), 2);
    add_background_object(create_rmbush3_1131(4384, 64), 2);
    add_background_object(create_rmcolumn2_1125(4456, 520), 2);
    add_background_object(create_rmcolumn1_1129(4456, 568), 2);
    add_background_object(create_rmcolumn2_1125(4536, 520), 2);
    add_background_object(create_rmcolumn1_1129(4536, 568), 2);
    add_background_object(create_rmbrick13_1132(4392, 176), 2);
    add_background_object(create_rmbrick1_1137(6664, 560), 2);
    add_background_object(create_soil1_1136(6600, 656), 2);
    add_background_object(create_rmcolumn4_1133(4736, 656), 2);
    add_background_object(create_rmcolumn1_1129(4736, 568), 2);
    add_background_object(create_rmbrick13_1132(4800, 648), 2);
    add_background_object(create_soil1_1136(5832, 784), 2);
    add_background_object(create_rmcolumn4_1133(6152, 440), 2);
    add_background_object(create_rmcolumn1_1129(6040, 576), 2);
    add_background_object(create_rmbush3_1131(5648, 152), 2);
    add_background_object(create_rmbush3_1131(5720, 192), 2);
    add_background_object(create_rmbush3_1131(4608, 680), 2);
    add_background_object(create_rmcolumn1_1129(4656, 704), 2);
    add_background_object(create_rmcolumn2_1125(4656, 656), 2);
    add_background_object(create_rmcolumn1_1129(4136, 848), 2);
    add_background_object(create_rmbush3_1131(4144, 840), 2);
    add_background_object(create_rmbush3_1131(3264, 360), 2);
    add_background_object(create_rmbush2_1134(2760, 816), 2);
    add_background_object(create_rmbush3_1131(2280, 1064), 2);
    add_background_object(create_rmbush2_1134(5336, 536), 2);
    add_background_object(create_rmbush2_1134(5408, 488), 2);
    add_background_object(create_rmbush1_1135(5480, 440), 2);
    add_background_object(create_rmbush2_1134(4016, 792), 2);
    add_background_object(create_rmcolumn1_1129(4736, 704), 2);
    add_background_object(create_rmbush1_1135(4576, 648), 2);
    add_background_object(create_rmbush2_1134(4768, 688), 2);
    add_background_object(create_rmbush2_1134(4872, 576), 2);
    add_background_object(create_rmbush1_1135(4920, 552), 2);
    add_background_object(create_rmbush2_1134(4056, 520), 2);
    add_background_object(create_rmbush1_1135(4096, 536), 2);
    add_background_object(create_rmbush2_1134(4248, 344), 2);
    add_background_object(create_rmbush2_1134(4000, 248), 2);
    add_background_object(create_rmbush1_1135(4408, 688), 2);
    add_background_object(create_rmbush1_1135(4480, 552), 2);
    add_background_object(create_rmbush3_1131(4648, 280), 2);
    add_background_object(create_rmbush1_1135(3040, 872), 2);
    add_background_object(create_rmbush2_1134(2840, 808), 2);
    add_background_object(create_rmbush1_1135(2056, 1032), 2);
    add_background_object(create_rmbush1_1135(1784, 632), 2);
    add_background_object(create_rmbush2_1134(920, 1088), 2);
    add_background_object(create_rmbush1_1135(976, 1072), 2);
    add_background_object(create_rmbush2_1134(440, 1032), 2);
    add_background_object(create_rmcolumn3_1130(5752, 176), 2);
    add_background_object(create_rmcolumn1_1129(5752, 224), 2);
    add_background_object(create_rmcolumn1_1129(5848, 224), 2);
    add_background_object(create_rmcolumn4_1133(5848, 120), 2);
    add_background_object(create_rmbrick16_1138(6072, 112), 2);
    add_background_object(create_rmbrick16_1138(6072, 176), 2);
    add_background_object(create_rmbrick16_1138(6072, 240), 2);
    add_background_object(create_rmbrick17_1139(6048, 112), 2);
    add_background_object(create_rmbrick17_1139(6048, 176), 2);
    add_background_object(create_rmbrick17_1139(6048, 240), 2);
    add_background_object(create_rmbrick16_1138(4800, 328), 2);
    add_background_object(create_rmbrick16_1138(4800, 392), 2);
    add_background_object(create_rmbrick13_1132(6064, 112), 2);
    add_background_object(create_rmbrick2_1124(5808, 592), 2);
    add_background_object(create_rmbrick2_1124(5744, 592), 2);
    add_background_object(create_rmcolumn1_1129(4904, 560), 2);
    add_background_object(create_rmcolumn4_1133(4904, 464), 2);
    add_background_object(create_rmcolumn1_1129(4840, 376), 2);
    add_background_object(create_rmcolumn4_1133(4840, 336), 2);
    add_background_object(create_rmcolumn1_1129(5032, 560), 2);
    add_background_object(create_rmbrick13_1132(4800, 328), 2);
    add_background_object(create_rmbrickarch_1140(4808, 152), 2);
    add_background_object(create_rmcolumn4_1133(3984, 616), 2);
    add_background_object(create_rmcolumn4_1133(4296, 616), 2);
    add_background_object(create_rmcolumn1_1129(4296, 696), 2);
    add_background_object(create_rmbrick4_1141(5592, 464), 2);
    add_background_object(create_soil5_1142(5312, 496), 2);
    add_background_object(create_soil1_1136(5104, 624), 2);
    add_background_object(create_soil1_1136(4464, 880), 2);
    add_background_object(create_soil1_1136(3904, 776), 2);
    add_background_object(create_rmbrick17_1139(4016, 424), 2);
    add_background_object(create_rmbrick17_1139(4016, 360), 2);
    add_background_object(create_rmbrick18_1143(4040, 424), 2);
    add_background_object(create_rmbrick18_1143(4040, 360), 2);
    add_background_object(create_rmbrick17_1139(4272, 488), 2);
    add_background_object(create_rmbrick17_1139(4272, 424), 2);
    add_background_object(create_rmbrick18_1143(4296, 488), 2);
    add_background_object(create_rmbrick18_1143(4296, 424), 2);
    add_background_object(create_rmcolumn1_1129(3352, 760), 2);
    add_background_object(create_rmcolumn1_1129(3112, 880), 2);
    add_background_object(create_rmcolumn1_1129(1272, 1096), 2);
    add_background_object(create_rmcolumn4_1133(1272, 1056), 2);
    add_background_object(create_rmcolumn1_1129(2552, 800), 2);
    add_background_object(create_rmcolumn1_1129(2152, 1072), 2);
    add_background_object(create_rmcolumn4_1133(2152, 1016), 2);
    add_background_object(create_rmcolumn1_1129(2168, 648), 2);
    add_background_object(create_rmcolumn2_1125(2168, 600), 2);
    add_background_object(create_rmcolumn3_1130(2168, 552), 2);
    add_background_object(create_rmbrick13_1132(3328, 504), 2);
    add_background_object(create_rmbrick17_1139(2960, 136), 2);
    add_background_object(create_rmbrick18_1143(2984, 136), 2);
    add_background_object(create_rmbrick16_1138(2192, 752), 2);
    add_background_object(create_rmbrick16_1138(2288, 752), 2);
    add_background_object(create_rmbrick18_1143(2688, 856), 2);
    add_background_object(create_rmbrick16_1138(2624, 856), 2);
    add_background_object(create_rmbrick18_1143(2688, 728), 2);
    add_background_object(create_rmbrick18_1143(2688, 792), 2);
    add_background_object(create_rmbrick17_1139(2600, 728), 2);
    add_background_object(create_rmbrick17_1139(2600, 792), 2);
    add_background_object(create_rmbrick17_1139(2224, 856), 2);
    add_background_object(create_rmbrick16_1138(2624, 792), 2);
    add_background_object(create_rmbrick16_1138(2248, 856), 2);
    add_background_object(create_rmbrick16_1138(2624, 728), 2);
    add_background_object(create_rmbrick13_1132(2512, 664), 2);
    add_background_object(create_rmbrick13_1132(2192, 752), 2);
    add_background_object(create_rmbrick13_1132(2288, 752), 2);
    add_background_object(create_rmbrick13_1132(2112, 752), 2);
    add_background_object(create_rmbrick14_1144(2088, 752), 2);
    add_background_object(create_rmbrick13_1132(2176, 1008), 2);
    add_background_object(create_rmbrick13_1132(2240, 1008), 2);
    add_background_object(create_rmbrick13_1132(2304, 1008), 2);
    add_background_object(create_rmbrick13_1132(2240, 848), 2);
    add_background_object(create_rmbrick2_1124(2240, 976), 2);
    add_background_object(create_rmbrick4_1141(2216, 976), 2);
    add_background_object(create_rmbrick6_1145(2256, 1104), 2);
    add_background_object(create_rmbrick7_1146(2280, 1104), 2);
    add_background_object(create_rmbrick3_1147(2368, 816), 2);
    add_background_object(create_soil1_1136(2368, 1136), 2);
    add_background_object(create_rmbrick4_1141(2344, 1008), 2);
    add_background_object(create_soil1_1136(2112, 1136), 2);
    add_background_object(create_soil1_1136(2112, 1264), 2);
    add_background_object(create_soil1_1136(1904, 1104), 2);
    add_background_object(create_rmbrick4_1141(1592, 1120), 2);
    add_background_object(create_soil1_1136(1472, 1152), 2);
    add_background_object(create_rmgrass1_1148(1536, 1144), 2);
    add_background_object(create_soil6_1149(1200, 1144), 2);
    add_background_object(create_rmbrickarch_1140(1392, 1016), 2);
    add_background_object(create_soil1_1136(896, 1152), 2);
    add_background_object(create_rmbrickarch2_1150(3440, 744), 2);
    add_background_object(create_rmbrickarch_1140(3192, 672), 2);
    add_background_object(create_soil1_1136(2608, 1024), 2);
    add_background_object(create_rmbrick1_1137(2736, 896), 2);
    add_background_object(create_rmbrick1_1137(2864, 896), 2);
    add_background_object(create_rmbrick2_1124(2928, 832), 2);
    add_background_object(create_rmbrick8_1151(2928, 864), 2);
    add_background_object(create_rmbrick3_1147(2992, 864), 2);
    add_background_object(create_rmbrick3_1147(2992, 896), 2);
    add_background_object(create_rmbrick6_1145(2904, 800), 2);
    add_background_object(create_rmbrick5_1152(2928, 800), 2);
    add_background_object(create_rmbrick3_1147(2992, 832), 2);
    add_background_object(create_rmbrick7_1146(2992, 800), 2);
    add_background_object(create_rmbrick4_1141(2904, 832), 2);
    add_background_object(create_rmbrick4_1141(2904, 864), 2);
    add_background_object(create_rmbrick5_1152(2864, 864), 2);
    add_background_object(create_rmbrick2_1124(3184, 800), 2);
    add_background_object(create_rmbrick10_1153(3248, 768), 2);
    add_background_object(create_rmbrick6_1145(3160, 768), 2);
    add_background_object(create_rmbrick4_1141(3160, 800), 2);
    add_background_object(create_rmbrick9_1154(2800, 864), 2);
    add_background_object(create_rmbrick9_1154(3184, 768), 2);
    add_background_object(create_soil1_1136(2736, 1024), 2);
    add_background_object(create_rmplant1_1155(2856, 872), 2);
    add_background_object(create_rmplant1_1155(2856, 912), 2);
    add_background_object(create_rmplant1_1155(2920, 808), 2);
    add_background_object(create_rmplant1_1155(2872, 896), 2);
    add_background_object(create_rmplant1_1155(3232, 768), 2);
    add_background_object(create_rmbrick1_1137(2608, 896), 2);
    add_background_object(create_rmbrick5_1152(2608, 864), 2);
    add_background_object(create_rmbrick1_1137(3184, 832), 2);
    add_background_object(create_rmbrick4_1141(3160, 832), 2);
    add_background_object(create_rmbrick4_1141(3160, 864), 2);
    add_background_object(create_rmbrick4_1141(3160, 896), 2);
    add_background_object(create_rmbrick4_1141(3160, 928), 2);
    add_background_object(create_rmbrick5_1152(3376, 800), 2);
    add_background_object(create_rmbrick3_1147(2992, 928), 2);
    add_background_object(create_rmbrick5_1152(3056, 928), 2);
    add_background_object(create_rmbrick9_1154(2992, 928), 2);
    add_background_object(create_rmbrick5_1152(3120, 928), 2);
    add_background_object(create_rmbrick1_1137(2992, 960), 2);
    add_background_object(create_rmbrick1_1137(3120, 960), 2);
    add_background_object(create_rmbrick1_1137(3248, 960), 2);
    add_background_object(create_soil1_1136(2864, 1024), 2);
    add_background_object(create_soil1_1136(2992, 1088), 2);
    add_background_object(create_soil2_1156(2864, 992), 2);
    add_background_object(create_soil2_1156(2736, 992), 2);
    add_background_object(create_soil2_1156(2608, 992), 2);
    add_background_object(create_soil5_1142(960, 1024), 2);
    add_background_object(create_soil2_1156(2992, 1056), 2);
    add_background_object(create_soil3_1157(2896, 1016), 2);
    add_background_object(create_rmbrick2_1124(3312, 832), 2);
    add_background_object(create_rmbrick2_1124(3376, 832), 2);
    add_background_object(create_soil2_1156(3312, 832), 2);
    add_background_object(create_soil1_1136(3312, 864), 2);
    add_background_object(create_rmbrick7_1146(3440, 800), 2);
    add_background_object(create_rmbrick3_1147(3440, 832), 2);
    add_background_object(create_soil1_1136(3440, 864), 2);
    add_background_object(create_soil1_1136(3440, 992), 2);
    add_background_object(create_soil1_1136(960, 1152), 2);
    add_background_object(create_soil1_1136(1088, 1152), 2);
    add_background_object(create_soil1_1136(1216, 1152), 2);
    add_background_object(create_soil1_1136(1344, 1152), 2);
    add_background_object(create_rmgrass1_1148(3472, 856), 2);
    add_background_object(create_rmplant1_1155(3296, 680), 2);
    add_background_object(create_soil1_1136(0, 1152), 2);
    add_background_object(create_soil1_1136(0, 1024), 2);
    add_background_object(create_soil1_1136(128, 1152), 2);
    add_background_object(create_rmgrass1_1148(0, 1016), 2);
    add_background_object(create_soil1_1136(256, 1152), 2);
    add_background_object(create_rmgrass4_1158(160, 1136), 2);
    add_background_object(create_soil1_1136(512, 1024), 2);
    add_background_object(create_rmgrass4_1158(512, 1008), 2);
    add_background_object(create_soil1_1136(384, 1088), 2);
    add_background_object(create_soil1_1136(640, 1152), 2);
    add_background_object(create_soil1_1136(768, 1152), 2);
    add_background_object(create_soil1_1136(512, 1152), 2);
    add_background_object(create_soil1_1136(384, 1152), 2);
    add_background_object(create_soil3_1157(344, 1160), 2);
    add_background_object(create_soil3_1157(400, 1096), 2);
    add_background_object(create_soil8_1159(640, 1024), 2);
    add_background_object(create_rmgrass3_1160(640, 1016), 2);
    add_background_object(create_soil3_1157(904, 1152), 2);
    add_background_object(create_rmgrass1_1148(896, 1144), 2);
    add_background_object(create_rmgrass2_1161(960, 1016), 2);
    add_background_object(create_rmbrick6_1145(1208, 1016), 2);
    add_background_object(create_rmbrick9_1154(1232, 1016), 2);
    add_background_object(create_rmbrick7_1146(1296, 1016), 2);
    add_background_object(create_soil1_1136(896, 1280), 2);
    add_background_object(create_soil1_1136(960, 1280), 2);
    add_background_object(create_soil1_1136(1088, 1280), 2);
    add_background_object(create_soil1_1136(1216, 1280), 2);
    add_background_object(create_soil1_1136(1344, 1280), 2);
    add_background_object(create_soil1_1136(1472, 1280), 2);
    add_background_object(create_soil1_1136(0, 1280), 2);
    add_background_object(create_soil1_1136(128, 1280), 2);
    add_background_object(create_soil1_1136(256, 1280), 2);
    add_background_object(create_soil1_1136(640, 1280), 2);
    add_background_object(create_soil1_1136(768, 1280), 2);
    add_background_object(create_soil1_1136(512, 1280), 2);
    add_background_object(create_soil1_1136(384, 1280), 2);
    add_background_object(create_rmgrass1_1148(288, 1144), 2);
    add_background_object(create_rmgrass4_1158(1248, 1136), 2);
    add_background_object(create_rmgrass4_1158(1440, 1136), 2);
    add_background_object(create_rmgrass1_1148(1376, 1144), 2);
    add_background_object(create_soil1_1136(1600, 1152), 2);
    add_background_object(create_soil1_1136(1600, 1280), 2);
    add_background_object(create_rmbrick2_1124(1616, 1120), 2);
    add_background_object(create_rmbrick2_1124(1680, 1120), 2);
    add_background_object(create_rmbrick6_1145(1592, 1088), 2);
    add_background_object(create_rmbrick9_1154(1616, 1088), 2);
    add_background_object(create_soil1_1136(1728, 1152), 2);
    add_background_object(create_soil1_1136(1728, 1280), 2);
    add_background_object(create_soil1_1136(1856, 1152), 2);
    add_background_object(create_soil1_1136(1856, 1280), 2);
    add_background_object(create_rmgrass5_1162(1600, 1144), 2);
    add_background_object(create_rmbrick7_1146(1744, 1088), 2);
    add_background_object(create_rmbrick3_1147(1744, 1120), 2);
    add_background_object(create_rmgrass1_1148(1792, 1480), 2);
    add_background_object(create_rmgrass6_1163(1744, 1136), 2);
    add_background_object(create_rmgrass6_1163(144, 1144), 2);
    add_background_object(create_rmgrass5_1162(352, 1144), 2);
    add_background_object(create_rmgrass5_1162(480, 1080), 2);
    add_background_object(create_rmgrass1_1148(416, 1080), 2);
    add_background_object(create_soil4_1164(496, 1032), 2);
    add_background_object(create_soil4_1164(496, 1064), 2);
    add_background_object(create_rmgrass6_1163(496, 1016), 2);
    add_background_object(create_soil4_1164(368, 1096), 2);
    add_background_object(create_soil4_1164(368, 1128), 2);
    add_background_object(create_rmgrass1_1148(384, 1080), 2);
    add_background_object(create_rmgrass6_1163(368, 1080), 2);
    add_background_object(create_soil6_1149(112, 1032), 2);
    add_background_object(create_rmgrass5_1162(128, 1016), 2);
    add_background_object(create_rmgrass1_1148(64, 1016), 2);
    add_background_object(create_soil6_1149(112, 1064), 2);
    add_background_object(create_soil6_1149(112, 1096), 2);
    add_background_object(create_soil6_1149(112, 1128), 2);
    add_background_object(create_soil6_1149(1200, 1112), 2);
    add_background_object(create_soil6_1149(1200, 1080), 2);
    add_background_object(create_soil6_1149(1200, 1048), 2);
    add_background_object(create_rmgrass6_1163(1232, 1144), 2);
    add_background_object(create_rmgrass6_1163(2032, 1096), 2);
    add_background_object(create_soil1_1136(1984, 1280), 2);
    add_background_object(create_rmgrass5_1162(1888, 1104), 2);
    add_background_object(create_soil3_1157(1832, 1112), 2);
    add_background_object(create_soil3_1157(1768, 1128), 2);
    add_background_object(create_rmgrass7_1165(1856, 1448), 2);
    add_background_object(create_soil1_1136(2032, 1112), 2);
    add_background_object(create_soil1_1136(2032, 1240), 2);
    add_background_object(create_rmgrass1_1148(2048, 1096), 2);
    add_background_object(create_soil3_1157(1960, 1200), 2);
    add_background_object(create_rmgrass8_1166(1760, 1104), 2);
    add_background_object(create_soil3_1157(2096, 1120), 2);
    add_background_object(create_rmgrass9_1167(2112, 1096), 2);
    add_background_object(create_soil1_1136(2240, 1136), 2);
    add_background_object(create_soil1_1136(2240, 1264), 2);
    add_background_object(create_rmgrass1_1148(2240, 1128), 2);
    add_background_object(create_rmbrick6_1145(2152, 976), 2);
    add_background_object(create_rmbrick4_1141(2344, 1040), 2);
    add_background_object(create_rmbrick4_1141(2344, 1072), 2);
    add_background_object(create_rmbrick4_1141(2344, 1104), 2);
    add_background_object(create_soil1_1136(2112, 1392), 2);
    add_background_object(create_soil1_1136(2240, 1392), 2);
    add_background_object(create_soil3_1157(2104, 1232), 2);
    add_background_object(create_rmbrick1_1137(2368, 1008), 2);
    add_background_object(create_rmbrick9_1154(2176, 976), 2);
    add_background_object(create_rmbrick10_1153(2432, 816), 2);
    add_background_object(create_rmbrick9_1154(2368, 816), 2);
    add_background_object(create_rmbrick2_1124(2496, 880), 2);
    add_background_object(create_rmgrass1_1148(2304, 1128), 2);
    add_background_object(create_rmbrick2_1124(2496, 1072), 2);
    add_background_object(create_rmbrick2_1124(2496, 1104), 2);
    add_background_object(create_rmbrick2_1124(2560, 1104), 2);
    add_background_object(create_rmbrick2_1124(2432, 880), 2);
    add_background_object(create_soil1_1136(2368, 1264), 2);
    add_background_object(create_soil1_1136(2496, 1136), 2);
    add_background_object(create_soil1_1136(2496, 1264), 2);
    add_background_object(create_soil1_1136(2496, 1392), 2);
    add_background_object(create_soil1_1136(2368, 1392), 2);
    add_background_object(create_rmbrick4_1141(2216, 944), 2);
    add_background_object(create_rmbrick1_1137(2304, 880), 2);
    add_background_object(create_rmbrick4_1141(2280, 880), 2);
    add_background_object(create_rmbrick4_1141(2280, 912), 2);
    add_background_object(create_rmbrick4_1141(2280, 848), 2);
    add_background_object(create_rmbrick2_1124(2368, 848), 2);
    add_background_object(create_rmbrick1_1137(2496, 944), 2);
    add_background_object(create_rmbrick2_1124(2560, 880), 2);
    add_background_object(create_rmbrick2_1124(2496, 912), 2);
    add_background_object(create_rmbrick2_1124(2560, 912), 2);
    add_background_object(create_rmbrick5_1152(2240, 912), 2);
    add_background_object(create_rmbrick5_1152(2560, 848), 2);
    add_background_object(create_rmbrick5_1152(1680, 1088), 2);
    add_background_object(create_rmladder_1168(1728, 688), 2);
    add_background_object(create_rmladder_1168(1728, 720), 2);
    add_background_object(create_rmladder_1168(1728, 752), 2);
    add_background_object(create_rmplant1_1155(1632, 1088), 2);
    add_background_object(create_rmplant1_1155(2424, 824), 2);
    add_background_object(create_rmplant1_1155(2224, 976), 2);
    add_background_object(create_rmplant1_1155(2416, 848), 2);
    add_background_object(create_rmplant1_1155(2552, 856), 2);
    add_background_object(create_rmplant1_1155(2560, 880), 2);
    add_background_object(create_rmplant1_1155(2536, 872), 2);
    add_background_object(create_switchbase_1169(1944, 1456), 2);
    add_background_object(create_rmbrick7_1146(2368, 720), 2);
    add_background_object(create_rmbrick5_1152(2176, 688), 2);
    add_background_object(create_rmbrick10_1153(2240, 688), 2);
    add_background_object(create_rmbrick3_1147(2368, 784), 2);
    add_background_object(create_rmbrick4_1141(2344, 784), 2);
    add_background_object(create_rmbrick4_1141(2152, 816), 2);
    add_background_object(create_rmbrick3_1147(2368, 752), 2);
    add_background_object(create_rmbrick4_1141(2344, 752), 2);
    add_background_object(create_rmbrick2_1124(2112, 720), 2);
    add_background_object(create_rmbrick3_1147(2176, 784), 2);
    add_background_object(create_rmbrick4_1141(2152, 784), 2);
    add_background_object(create_rmbrick3_1147(2176, 752), 2);
    add_background_object(create_rmbrick4_1141(2152, 752), 2);
    add_background_object(create_rmbrick2_1124(2304, 816), 2);
    add_background_object(create_rmbrick2_1124(2240, 816), 2);
    add_background_object(create_rmbrick2_1124(2176, 816), 2);
    add_background_object(create_rmbrick13_1132(2176, 848), 2);
    add_background_object(create_rmbrick14_1144(2152, 848), 2);
    add_background_object(create_rmbrick15_1170(1296, 1048), 2);
    add_background_object(create_rmbrick3_1147(2272, 784), 2);
    add_background_object(create_rmbrick4_1141(2248, 784), 2);
    add_background_object(create_rmbrick3_1147(2272, 752), 2);
    add_background_object(create_rmbrick4_1141(2248, 752), 2);
    add_background_object(create_rmbrick2_1124(2560, 1072), 2);
    add_background_object(create_rmbrick2_1124(2432, 912), 2);
    add_background_object(create_rmbrick2_1124(2432, 944), 2);
    add_background_object(create_rmbrick2_1124(2432, 976), 2);
    add_background_object(create_switchwallbase_1171(2200, 928), 2);
    add_background_object(create_rmbrick9_1154(2192, 800), 2);
    add_background_object(create_rmbrick9_1154(2288, 800), 2);
    add_background_object(create_rmbrick2_1124(2304, 848), 2);
    add_background_object(create_rmbrick6_1145(2216, 912), 2);
    add_background_object(create_rmbrick14_1144(2152, 1008), 2);
    add_background_object(create_rmbrick13_1132(1232, 1048), 2);
    add_background_object(create_soil9_1172(1904, 1080), 2);
    add_background_object(create_rmbrick9_1154(2112, 688), 2);
    add_background_object(create_rmbrick13_1132(2048, 720), 2);
    add_background_object(create_rmbrick4_1141(2088, 720), 2);
    add_background_object(create_rmbrick5_1152(2048, 688), 2);
    add_background_object(create_rmbrick5_1152(1792, 688), 2);
    add_background_object(create_rmbrick13_1132(1792, 720), 2);
    add_background_object(create_rmladder_1168(1728, 784), 2);
    add_background_object(create_rmbrick6_1145(1768, 688), 2);
    add_background_object(create_rmbrick14_1144(1768, 720), 2);
    add_background_object(create_rmladder_1168(1728, 816), 2);
    add_background_object(create_rmbrick6_1145(2024, 688), 2);
    add_background_object(create_rmbrick14_1144(2024, 720), 2);
    add_background_object(create_rmbrick7_1146(1856, 688), 2);
    add_background_object(create_rmbrick15_1170(1856, 720), 2);
    add_background_object(create_rmbrick8_1151(2240, 944), 2);
    add_background_object(create_rmbrick2_1124(2176, 720), 2);
    add_background_object(create_rmbrick6_1145(1680, 608), 2);
    add_background_object(create_rmbrick7_1146(1704, 608), 2);
    add_background_object(create_rmbrick4_1141(1680, 640), 2);
    add_background_object(create_rmbrick3_1147(1704, 640), 2);
    add_background_object(create_rmbrick4_1141(1680, 672), 2);
    add_background_object(create_rmbrick3_1147(1704, 672), 2);
    add_background_object(create_rmbrick4_1141(1680, 704), 2);
    add_background_object(create_rmbrick3_1147(1704, 704), 2);
    add_background_object(create_rmbrick4_1141(1680, 736), 2);
    add_background_object(create_rmbrick3_1147(1704, 736), 2);
    add_background_object(create_rmbrick4_1141(1680, 768), 2);
    add_background_object(create_rmbrick3_1147(1704, 768), 2);
    add_background_object(create_rmbrick4_1141(1680, 800), 2);
    add_background_object(create_rmbrick3_1147(1704, 800), 2);
    add_background_object(create_rmbrick4_1141(1680, 832), 2);
    add_background_object(create_rmbrick3_1147(1704, 832), 2);
    add_background_object(create_rmbrick14_1144(1680, 864), 2);
    add_background_object(create_rmbrick15_1170(1704, 864), 2);
    add_background_object(create_soil11_1173(1616, 1120), 2);
    add_background_object(create_soil11_1173(2496, 1104), 2);
    add_background_object(create_soil11_1173(2368, 1104), 2);
    add_background_object(create_rmgrass5_1162(2368, 1128), 2);
    add_background_object(create_soil1_1136(2624, 1152), 2);
    add_background_object(create_soil1_1136(2752, 1152), 2);
    add_background_object(create_soil1_1136(2880, 1152), 2);
    add_background_object(create_soil1_1136(3120, 1088), 2);
    add_background_object(create_soil3_1157(2608, 1024), 2);
    add_background_object(create_rmbrick1_1137(2576, 600), 2);
    add_background_object(create_rmbrick4_1141(2552, 600), 2);
    add_background_object(create_rmbrick4_1141(2552, 632), 2);
    add_background_object(create_rmbrick4_1141(2552, 664), 2);
    add_background_object(create_rmbrick4_1141(2552, 696), 2);
    add_background_object(create_rmbrick13_1132(2640, 728), 2);
    add_background_object(create_rmbrick14_1144(2552, 728), 2);
    add_background_object(create_rmbrick13_1132(2576, 728), 2);
    add_background_object(create_rmbrick6_1145(2488, 632), 2);
    add_background_object(create_rmbrick9_1154(2512, 632), 2);
    add_background_object(create_rmbrick14_1144(2488, 664), 2);
    add_background_object(create_rmbrick1_1137(2576, 472), 2);
    add_background_object(create_rmbrick4_1141(2552, 568), 2);
    add_background_object(create_rmbrick4_1141(2552, 536), 2);
    add_background_object(create_rmbrick4_1141(2552, 504), 2);
    add_background_object(create_rmbrick4_1141(2552, 472), 2);
    add_background_object(create_rmbrick6_1145(2552, 440), 2);
    add_background_object(create_rmbrick5_1152(2576, 440), 2);
    add_background_object(create_rmbrick9_1154(2640, 440), 2);
    add_background_object(create_rmbrick7_1146(2704, 440), 2);
    add_background_object(create_rmbrick3_1147(2704, 504), 2);
    add_background_object(create_rmbrick3_1147(2704, 536), 2);
    add_background_object(create_rmbrick3_1147(2704, 472), 2);
    add_background_object(create_rmbrick3_1147(2704, 600), 2);
    add_background_object(create_rmbrick3_1147(2704, 632), 2);
    add_background_object(create_rmbrick3_1147(2704, 568), 2);
    add_background_object(create_rmbrick3_1147(2704, 664), 2);
    add_background_object(create_rmbrick3_1147(2704, 696), 2);
    add_background_object(create_rmbrick15_1170(2704, 728), 2);
    add_background_object(create_rmucurve_1174(2784, 472), 2);
    add_background_object(create_rmbrick2_1124(2952, 448), 2);
    add_background_object(create_rmbrick3_1147(3016, 448), 2);
    add_background_object(create_rmbrick4_1141(2928, 448), 2);
    add_background_object(create_rmbrick14_1144(2928, 480), 2);
    add_background_object(create_rmbrick15_1170(3016, 480), 2);
    add_background_object(create_rmbrick13_1132(2952, 480), 2);
    add_background_object(create_rmbrick2_1124(2952, 416), 2);
    add_background_object(create_rmbrick3_1147(3016, 416), 2);
    add_background_object(create_rmbrick4_1141(2928, 416), 2);
    add_background_object(create_rmbrick2_1124(2952, 320), 2);
    add_background_object(create_rmbrick3_1147(3016, 320), 2);
    add_background_object(create_rmbrick4_1141(2928, 320), 2);
    add_background_object(create_rmbrick2_1124(2952, 288), 2);
    add_background_object(create_rmbrick3_1147(3016, 288), 2);
    add_background_object(create_rmbrick4_1141(2928, 288), 2);
    add_background_object(create_rmbrick2_1124(2952, 256), 2);
    add_background_object(create_rmbrick3_1147(3016, 256), 2);
    add_background_object(create_rmbrick4_1141(2928, 256), 2);
    add_background_object(create_rmbrick2_1124(2952, 224), 2);
    add_background_object(create_rmbrick3_1147(3016, 224), 2);
    add_background_object(create_rmbrick4_1141(2928, 224), 2);
    add_background_object(create_rmbrick2_1124(2952, 384), 2);
    add_background_object(create_rmbrick3_1147(3016, 384), 2);
    add_background_object(create_rmbrick4_1141(2928, 384), 2);
    add_background_object(create_rmbrick2_1124(2952, 352), 2);
    add_background_object(create_rmbrick3_1147(3016, 352), 2);
    add_background_object(create_rmbrick4_1141(2928, 352), 2);
    add_background_object(create_rmbrick6_1145(3240, 440), 2);
    add_background_object(create_rmbrick9_1154(3328, 440), 2);
    add_background_object(create_rmbrick7_1146(3392, 440), 2);
    add_background_object(create_rmgrass6_1163(3456, 856), 2);
    add_background_object(create_soil2_1156(3120, 1056), 2);
    add_background_object(create_soil1_1136(3248, 1088), 2);
    add_background_object(create_soil2_1156(3248, 1056), 2);
    add_background_object(create_soil1_1136(3312, 992), 2);
    add_background_object(create_rmgrass1_1148(3536, 856), 2);
    add_background_object(create_soil1_1136(3696, 864), 2);
    add_background_object(create_rmgrass1_1148(3728, 856), 2);
    add_background_object(create_soil1_1136(3824, 800), 2);
    add_background_object(create_soil4_1164(3808, 832), 2);
    add_background_object(create_soil1_1136(3824, 864), 2);
    add_background_object(create_soil4_1164(3808, 800), 2);
    add_background_object(create_rmgrass6_1163(3808, 792), 2);
    add_background_object(create_soil1_1136(3824, 992), 2);
    add_background_object(create_soil1_1136(2992, 1216), 2);
    add_background_object(create_soil1_1136(3120, 1216), 2);
    add_background_object(create_soil1_1136(3248, 1216), 2);
    add_background_object(create_soil1_1136(3312, 1120), 2);
    add_background_object(create_soil1_1136(3440, 1120), 2);
    add_background_object(create_soil1_1136(3312, 1248), 2);
    add_background_object(create_soil1_1136(3440, 1248), 2);
    add_background_object(create_soil1_1136(3824, 1120), 2);
    add_background_object(create_soil1_1136(3824, 1248), 2);
    add_background_object(create_soil3_1157(3288, 864), 2);
    add_background_object(create_soil3_1157(3296, 976), 2);
    add_background_object(create_rmbrick3_1147(3048, 96), 2);
    add_background_object(create_rmbrick4_1141(2896, 96), 2);
    add_background_object(create_rmbrick3_1147(3048, 64), 2);
    add_background_object(create_rmbrick4_1141(2896, 64), 2);
    add_background_object(create_rmbrick3_1147(3048, 32), 2);
    add_background_object(create_rmbrick4_1141(2896, 32), 2);
    add_background_object(create_rmbrick3_1147(3048, 0), 2);
    add_background_object(create_rmbrick4_1141(2896, 0), 2);
    add_background_object(create_rmbrick1_1137(2920, 0), 2);
    add_background_object(create_rmbrick6_1145(2928, 192), 2);
    add_background_object(create_rmbrick5_1152(2952, 192), 2);
    add_background_object(create_rmbrick7_1146(3016, 192), 2);
    add_background_object(create_rmbrick14_1144(2896, 128), 2);
    add_background_object(create_rmbrick15_1170(3048, 128), 2);
    add_background_object(create_rmbrick13_1132(2920, 128), 2);
    add_background_object(create_rmbrick13_1132(2984, 128), 2);
    add_background_object(create_rmbrick2_1124(3264, 472), 2);
    add_background_object(create_rmbrick4_1141(3240, 472), 2);
    add_background_object(create_rmbrick2_1124(3328, 472), 2);
    add_background_object(create_rmbrick14_1144(3240, 504), 2);
    add_background_object(create_rmbrick13_1132(3264, 504), 2);
    add_background_object(create_soil1_1136(3952, 896), 2);
    add_background_object(create_soil1_1136(3952, 992), 2);
    add_background_object(create_soil1_1136(3952, 1120), 2);
    add_background_object(create_soil1_1136(3952, 1248), 2);
    add_background_object(create_rmbrick5_1152(3264, 440), 2);
    add_background_object(create_soil3_1157(3872, 768), 2);
    add_background_object(create_rmgrass5_1162(3792, 856), 2);
    add_background_object(create_rmgrass8_1166(3824, 760), 2);
    add_background_object(create_soil1_1136(4032, 896), 2);
    add_background_object(create_soil10_1175(4032, 768), 2);
    add_background_object(create_soil12_1176(4160, 768), 2);
    add_background_object(create_rmgrass5_1162(4016, 760), 2);
    add_background_object(create_soil3_1157(3816, 840), 2);
    add_background_object(create_soil1_1136(4160, 896), 2);
    add_background_object(create_soil1_1136(4288, 752), 2);
    add_background_object(create_soil1_1136(4336, 880), 2);
    add_background_object(create_rmbrick3_1147(3392, 568), 2);
    add_background_object(create_rmbrick3_1147(3392, 536), 2);
    add_background_object(create_rmbrick3_1147(3392, 504), 2);
    add_background_object(create_rmbrick3_1147(3392, 472), 2);
    add_background_object(create_rmbrick4_1141(3368, 504), 2);
    add_background_object(create_rmbrick4_1141(3368, 536), 2);
    add_background_object(create_rmbrick4_1141(3368, 568), 2);
    add_background_object(create_rmbrick4_1141(3368, 600), 2);
    add_background_object(create_rmbrick14_1144(3304, 632), 2);
    add_background_object(create_rmbrick6_1145(3304, 600), 2);
    add_background_object(create_rmbrick9_1154(3328, 600), 2);
    add_background_object(create_rmcolumn4_1133(2552, 736), 2);
    add_background_object(create_rmcolumn4_1133(3352, 640), 2);
    add_background_object(create_rmcolumn2_1125(3352, 712), 2);
    add_background_object(create_rmbrick13_1132(3328, 632), 2);
    add_background_object(create_rmcolumn3_1130(3112, 832), 2);
    add_background_object(create_rmladder_1168(4352, 544), 2);
    add_background_object(create_rmplant1_1155(2936, 200), 2);
    add_background_object(create_rmplant1_1155(3352, 440), 2);
    add_background_object(create_soil1_1136(4416, 752), 2);
    add_background_object(create_soil1_1136(4464, 1008), 2);
    add_background_object(create_rmgrass5_1162(4432, 744), 2);
    add_background_object(create_soil1_1136(4464, 624), 2);
    add_background_object(create_soil4_1164(4448, 720), 2);
    add_background_object(create_soil4_1164(4448, 688), 2);
    add_background_object(create_soil4_1164(4448, 656), 2);
    add_background_object(create_soil4_1164(4448, 624), 2);
    add_background_object(create_rmgrass6_1163(4448, 616), 2);
    add_background_object(create_rmgrass4_1158(4456, 608), 2);
    add_background_object(create_soil1_1136(4464, 752), 2);
    add_background_object(create_rmladder_1168(4352, 576), 2);
    add_background_object(create_rmladder_1168(4352, 608), 2);
    add_background_object(create_soil1_1136(4080, 1152), 2);
    add_background_object(create_soil1_1136(4080, 1024), 2);
    add_background_object(create_soil1_1136(4208, 1024), 2);
    add_background_object(create_soil1_1136(4208, 1152), 2);
    add_background_object(create_soil1_1136(4336, 1008), 2);
    add_background_object(create_soil1_1136(4336, 1136), 2);
    add_background_object(create_soil1_1136(4464, 1136), 2);
    add_background_object(create_rmbrick6_1145(4240, 544), 2);
    add_background_object(create_rmbrick7_1146(4328, 544), 2);
    add_background_object(create_rmbrick15_1170(4328, 608), 2);
    add_background_object(create_rmbrick13_1132(4264, 608), 2);
    add_background_object(create_rmbrick5_1152(4264, 544), 2);
    add_background_object(create_rmbrick8_1151(4264, 576), 2);
    add_background_object(create_rmbrick4_1141(4240, 576), 2);
    add_background_object(create_rmbrick3_1147(4328, 576), 2);
    add_background_object(create_rmbrick6_1145(4240, 400), 2);
    add_background_object(create_rmbrick14_1144(4240, 432), 2);
    add_background_object(create_rmbrick15_1170(4392, 432), 2);
    add_background_object(create_rmbrick13_1132(4264, 432), 2);
    add_background_object(create_rmbrick4_1141(4304, 400), 2);
    add_background_object(create_rmbrick3_1147(4392, 400), 2);
    add_background_object(create_rmbrick6_1145(3984, 304), 2);
    add_background_object(create_rmbrick7_1146(4072, 304), 2);
    add_background_object(create_rmbrick14_1144(3984, 368), 2);
    add_background_object(create_rmbrick15_1170(4072, 368), 2);
    add_background_object(create_rmbrick13_1132(4008, 368), 2);
    add_background_object(create_rmbrick5_1152(4008, 304), 2);
    add_background_object(create_rmbrick8_1151(4008, 336), 2);
    add_background_object(create_rmbrick4_1141(3984, 336), 2);
    add_background_object(create_rmbrick3_1147(4072, 336), 2);
    add_background_object(create_rmbrick6_1145(3984, 480), 2);
    add_background_object(create_rmbrick7_1146(4072, 480), 2);
    add_background_object(create_rmbrick14_1144(3984, 608), 2);
    add_background_object(create_rmbrick5_1152(4008, 480), 2);
    add_background_object(create_rmbrick4_1141(3984, 512), 2);
    add_background_object(create_rmbrick3_1147(4072, 512), 2);
    add_background_object(create_rmbrick2_1124(4008, 512), 2);
    add_background_object(create_rmbrick6_1145(4304, 368), 2);
    add_background_object(create_rmbrick9_1154(4264, 400), 2);
    add_background_object(create_rmbrick5_1152(4200, 576), 2);
    add_background_object(create_rmbrick13_1132(4200, 608), 2);
    add_background_object(create_rmbrick9_1154(4136, 576), 2);
    add_background_object(create_rmbrick13_1132(4136, 608), 2);
    add_background_object(create_rmbrick3_1147(4072, 544), 2);
    add_background_object(create_rmbrick3_1147(4072, 576), 2);
    add_background_object(create_rmbrick5_1152(4072, 576), 2);
    add_background_object(create_rmbrick13_1132(4072, 608), 2);
    add_background_object(create_rmbrick2_1124(4008, 576), 2);
    add_background_object(create_rmbrick8_1151(4008, 544), 2);
    add_background_object(create_rmbrick4_1141(3984, 544), 2);
    add_background_object(create_rmbrick4_1141(3984, 576), 2);
    add_background_object(create_rmbrick13_1132(4008, 608), 2);
    add_background_object(create_rmgrass6_1163(4288, 744), 2);
    add_background_object(create_rmgrass4_1158(4304, 736), 2);
    add_background_object(create_rmgrass1_1148(3952, 760), 2);
    add_background_object(create_soil3_1157(4256, 832), 2);
    add_background_object(create_soil3_1157(4464, 840), 2);
    add_background_object(create_soil3_1157(4360, 856), 2);
    add_background_object(create_soil3_1157(4464, 928), 2);
    add_background_object(create_soil3_1157(3976, 872), 2);
    add_background_object(create_soil3_1157(4240, 872), 2);
    add_background_object(create_edgeoverlay_515(4000, 760), 2);
    add_background_object(create_edgeoverlay_515(4288, 744), 2);
    add_background_object(create_soil3_1157(4224, 968), 2);
    add_background_object(create_rmcolumn2_1125(4136, 800), 2);
    add_background_object(create_rmcolumn2_1125(4136, 752), 2);
    add_background_object(create_rmcolumn3_1130(4136, 704), 2);
    add_background_object(create_soil10_1175(4592, 624), 2);
    add_background_object(create_rmgrass5_1162(4576, 616), 2);
    add_background_object(create_rmcolumn2_1125(4656, 608), 2);
    add_background_object(create_rmcolumn2_1125(4736, 536), 2);
    add_background_object(create_rmcolumn4_1133(4736, 464), 2);
    add_background_object(create_soil1_1136(4848, 624), 2);
    add_background_object(create_edgeoverlay_515(4560, 616), 2);
    add_background_object(create_soil1_1136(4592, 752), 2);
    add_background_object(create_soil1_1136(4720, 752), 2);
    add_background_object(create_soil1_1136(4848, 752), 2);
    add_background_object(create_soil1_1136(4592, 880), 2);
    add_background_object(create_soil1_1136(4720, 880), 2);
    add_background_object(create_soil1_1136(4848, 880), 2);
    add_background_object(create_soil1_1136(4592, 1008), 2);
    add_background_object(create_soil1_1136(4720, 1008), 2);
    add_background_object(create_soil1_1136(4848, 1008), 2);
    add_background_object(create_soil1_1136(4976, 624), 2);
    add_background_object(create_soil1_1136(4976, 752), 2);
    add_background_object(create_soil1_1136(4976, 880), 2);
    add_background_object(create_soil1_1136(4976, 1008), 2);
    add_background_object(create_soil3_1157(4912, 592), 2);
    add_background_object(create_rmgrass8_1166(4864, 584), 2);
    add_background_object(create_rmcolumn2_1125(4736, 512), 2);
    add_background_object(create_rmcolumn2_1125(4656, 560), 2);
    add_background_object(create_rmcolumn4_1133(4656, 464), 2);
    add_background_object(create_rmcolumn2_1125(4656, 512), 2);
    add_background_object(create_rmbrick14_1144(4648, 456), 2);
    add_background_object(create_rmbrick13_1132(4736, 456), 2);
    add_background_object(create_rmbrick15_1170(4928, 456), 2);
    add_background_object(create_rmbrick6_1145(4648, 360), 2);
    add_background_object(create_rmbrick9_1154(4672, 360), 2);
    add_background_object(create_rmbrick13_1132(4672, 456), 2);
    add_background_object(create_soil3_1157(4952, 600), 2);
    add_background_object(create_rmgrass9_1167(4992, 584), 2);
    add_background_object(create_soil1_1136(5104, 752), 2);
    add_background_object(create_soil1_1136(5104, 880), 2);
    add_background_object(create_soil1_1136(5104, 1008), 2);
    add_background_object(create_soil1_1136(5232, 624), 2);
    add_background_object(create_soil1_1136(5232, 752), 2);
    add_background_object(create_soil1_1136(5232, 880), 2);
    add_background_object(create_soil1_1136(5232, 1008), 2);
    add_background_object(create_rmgrass4_1158(5120, 608), 2);
    add_background_object(create_rmgrass1_1148(5248, 616), 2);
    add_background_object(create_soil1_1136(5360, 624), 2);
    add_background_object(create_soil1_1136(5360, 752), 2);
    add_background_object(create_soil1_1136(5360, 880), 2);
    add_background_object(create_soil1_1136(5360, 1008), 2);
    add_background_object(create_soil1_1136(5488, 624), 2);
    add_background_object(create_soil1_1136(5488, 752), 2);
    add_background_object(create_soil1_1136(5488, 880), 2);
    add_background_object(create_soil1_1136(5488, 1008), 2);
    add_background_object(create_soil3_1157(5376, 608), 2);
    add_background_object(create_soil3_1157(5440, 568), 2);
    add_background_object(create_soil1_1136(5616, 624), 2);
    add_background_object(create_soil1_1136(5616, 752), 2);
    add_background_object(create_soil1_1136(5616, 496), 2);
    add_background_object(create_soil3_1157(5552, 480), 2);
    add_background_object(create_rmgrass2_1161(5312, 488), 2);
    add_background_object(create_rmbrick1_1137(5616, 368), 2);
    add_background_object(create_soil2_1156(5616, 464), 2);
    add_background_object(create_rmgrass5_1162(5568, 488), 2);
    add_background_object(create_soil3_1157(5536, 568), 2);
    add_background_object(create_rmbrick4_1141(5592, 368), 2);
    add_background_object(create_rmbrick4_1141(5592, 400), 2);
    add_background_object(create_rmbrick4_1141(5592, 432), 2);
    add_background_object(create_soil1_1136(5744, 624), 2);
    add_background_object(create_soil1_1136(5744, 752), 2);
    add_background_object(create_rmbrick1_1137(5744, 304), 2);
    add_background_object(create_soil2_1156(5744, 592), 2);
    add_background_object(create_rmbrick2_1124(4328, 400), 2);
    add_background_object(create_rmbrick13_1132(4328, 432), 2);
    add_background_object(create_rmbrick4_1141(4368, 336), 2);
    add_background_object(create_rmbrick4_1141(4368, 368), 2);
    add_background_object(create_rmbrick9_1154(4328, 368), 2);
    add_background_object(create_rmbrick4_1141(4368, 240), 2);
    add_background_object(create_rmbrick4_1141(4368, 272), 2);
    add_background_object(create_rmbrick4_1141(4368, 304), 2);
    add_background_object(create_rmbrick3_1147(4392, 368), 2);
    add_background_object(create_rmbrick3_1147(4392, 336), 2);
    add_background_object(create_rmbrick3_1147(4392, 304), 2);
    add_background_object(create_rmbrick3_1147(4392, 272), 2);
    add_background_object(create_rmbrick3_1147(4392, 240), 2);
    add_background_object(create_rmbrick4_1141(4368, 208), 2);
    add_background_object(create_rmbrick4_1141(4368, 144), 2);
    add_background_object(create_rmbrick4_1141(4368, 176), 2);
    add_background_object(create_rmbrick3_1147(4392, 208), 2);
    add_background_object(create_rmbrick3_1147(4392, 176), 2);
    add_background_object(create_rmplant1_1155(4032, 488), 2);
    add_background_object(create_rmplant1_1155(4040, 520), 2);
    add_background_object(create_rmplant1_1155(4320, 376), 2);
    add_background_object(create_rmplant1_1155(5624, 384), 2);
    add_background_object(create_rmcolumn2_1125(3984, 672), 2);
    add_background_object(create_rmbrick6_1145(4368, 112), 2);
    add_background_object(create_rmbrick7_1146(4392, 112), 2);
    add_background_object(create_rmbrick8_1151(4672, 392), 2);
    add_background_object(create_rmbrick4_1141(4648, 392), 2);
    add_background_object(create_rmbrick3_1147(4800, 392), 2);
    add_background_object(create_rmbrick2_1124(4736, 392), 2);
    add_background_object(create_rmbrick4_1141(4776, 360), 2);
    add_background_object(create_rmbrick5_1152(4736, 360), 2);
    add_background_object(create_rmbrick3_1147(4800, 360), 2);
    add_background_object(create_rmbrick6_1145(4776, 264), 2);
    add_background_object(create_rmbrick4_1141(4776, 296), 2);
    add_background_object(create_rmbrick4_1141(4776, 328), 2);
    add_background_object(create_rmbrick3_1147(4800, 328), 2);
    add_background_object(create_rmbrick2_1124(4800, 296), 2);
    add_background_object(create_rmplant1_1155(4920, 168), 2);
    add_background_object(create_rmbrick13_1132(4864, 328), 2);
    add_background_object(create_rmbrick2_1124(4864, 296), 2);
    add_background_object(create_rmbrick5_1152(4800, 264), 2);
    add_background_object(create_rmbrick19_1177(4864, 232), 2);
    add_background_object(create_rmbrick13_1132(4992, 328), 2);
    add_background_object(create_rmbrick2_1124(4928, 296), 2);
    add_background_object(create_rmbrick3_1147(4992, 296), 2);
    add_background_object(create_rmbrick13_1132(4992, 264), 2);
    add_background_object(create_rmbrick3_1147(4992, 264), 2);
    add_background_object(create_rmbrick13_1132(4928, 328), 2);
    add_background_object(create_rmbrick3_1147(5056, 296), 2);
    add_background_object(create_rmbrick3_1147(5056, 264), 2);
    add_background_object(create_rmbrick4_1141(5032, 264), 2);
    add_background_object(create_rmbrick4_1141(5032, 296), 2);
    add_background_object(create_rmbrick5_1152(4992, 296), 2);
    add_background_object(create_rmbrick3_1147(5056, 328), 2);
    add_background_object(create_rmbrick4_1141(5032, 328), 2);
    add_background_object(create_rmbrick3_1147(5056, 360), 2);
    add_background_object(create_rmbrick4_1141(5032, 360), 2);
    add_background_object(create_rmbrick3_1147(5056, 392), 2);
    add_background_object(create_rmbrick4_1141(5032, 392), 2);
    add_background_object(create_rmcolumn4_1133(5032, 464), 2);
    add_background_object(create_rmcolumn2_1125(5032, 512), 2);
    add_background_object(create_rmbrick14_1144(5032, 456), 2);
    add_background_object(create_rmbrick15_1170(5056, 456), 2);
    add_background_object(create_rmbrick5_1152(4992, 232), 2);
    add_background_object(create_rmbrick7_1146(5056, 232), 2);
    add_background_object(create_rmucurve_1174(5136, 264), 2);
    add_background_object(create_rmbrick4_1141(5592, 336), 2);
    add_background_object(create_rmbrick1_1137(5616, 240), 2);
    add_background_object(create_rmbrick4_1141(5592, 272), 2);
    add_background_object(create_rmbrick4_1141(5592, 304), 2);
    add_background_object(create_rmbrick8_1151(4736, 424), 2);
    add_background_object(create_rmbrick2_1124(4672, 424), 2);
    add_background_object(create_rmbrick4_1141(4648, 424), 2);
    add_background_object(create_rmbrick3_1147(5056, 424), 2);
    add_background_object(create_rmbrick4_1141(5032, 424), 2);
    add_background_object(create_rmbrick13_1132(4800, 456), 2);
    add_background_object(create_rmbrick3_1147(4800, 424), 2);
    add_background_object(create_rmbrick9_1154(4800, 424), 2);
    add_background_object(create_rmbrick13_1132(4864, 456), 2);
    add_background_object(create_rmbrick7_1146(4928, 424), 2);
    add_background_object(create_rmbrick9_1154(4864, 424), 2);
    add_background_object(create_rmcolumn2_1125(4904, 520), 2);
    add_background_object(create_rmbrick6_1145(5592, 240), 2);
    add_background_object(create_rmbrick19_1177(5616, 208), 2);
    add_background_object(create_rmbrick7_1146(5744, 208), 2);
    add_background_object(create_rmbrick3_1147(5744, 240), 2);
    add_background_object(create_rmbrick3_1147(5744, 272), 2);
    add_background_object(create_rmbrick5_1152(5744, 272), 2);
    add_background_object(create_rmbrick2_1124(5744, 560), 2);
    add_background_object(create_rmbrick2_1124(5808, 560), 2);
    add_background_object(create_rmbrick9_1154(5808, 272), 2);
    add_background_object(create_rmbrick1_1137(5872, -16), 2);
    add_background_object(create_rmbrick4_1141(5848, 48), 2);
    add_background_object(create_rmbrick4_1141(5848, 16), 2);
    add_background_object(create_rmbrick4_1141(5848, -16), 2);
    add_background_object(create_rmbrick4_1141(5848, 80), 2);
    add_background_object(create_rmbrick1_1137(6000, -16), 2);
    add_background_object(create_rmbrick1_1137(6064, 304), 2);
    add_background_object(create_rmbrick4_1141(6040, 368), 2);
    add_background_object(create_rmbrick4_1141(6040, 304), 2);
    add_background_object(create_rmbrick4_1141(6040, 336), 2);
    add_background_object(create_rmbrick6_1145(6040, 272), 2);
    add_background_object(create_rmbrick4_1141(6040, 400), 2);
    add_background_object(create_rmbrick7_1146(5872, 272), 2);
    add_background_object(create_rmbrick3_1147(5872, 304), 2);
    add_background_object(create_rmbrick3_1147(5872, 336), 2);
    add_background_object(create_rmbrick3_1147(5872, 368), 2);
    add_background_object(create_rmbrick3_1147(5872, 400), 2);
    add_background_object(create_rmbrick1_1137(6128, 176), 2);
    add_background_object(create_rmbrick1_1137(6192, 304), 2);
    add_background_object(create_rmbrick1_1137(6128, -16), 2);
    add_background_object(create_rmbrick2_1124(6128, 144), 2);
    add_background_object(create_rmbrick2_1124(6192, 144), 2);
    add_background_object(create_rmbrick2_1124(6128, 112), 2);
    add_background_object(create_rmbrick2_1124(6192, 112), 2);
    add_background_object(create_rmbrick4_1141(6104, 240), 2);
    add_background_object(create_rmbrick4_1141(6104, 208), 2);
    add_background_object(create_rmbrick4_1141(6104, 176), 2);
    add_background_object(create_rmbrick4_1141(6104, 272), 2);
    add_background_object(create_rmbrick9_1154(6064, 272), 2);
    add_background_object(create_rmbrick4_1141(6104, 144), 2);
    add_background_object(create_rmbrick4_1141(6104, 112), 2);
    add_background_object(create_rmbrick14_1144(5848, 112), 2);
    add_background_object(create_rmbrick13_1132(5872, 112), 2);
    add_background_object(create_rmbrick13_1132(5936, 112), 2);
    add_background_object(create_rmbrick13_1132(6000, 112), 2);
    add_background_object(create_rmcolumn2_1125(5848, 184), 2);
    add_background_object(create_rmbush2_1134(2672, 800), 2);
    add_background_object(create_rmbrick9_1154(2672, 864), 2);
    add_background_object(create_rmbrick5_1152(2736, 864), 2);
    add_background_object(create_rmbush2_1134(3720, 792), 2);
    add_background_object(create_rmbrick3_1147(5872, 560), 2);
    add_background_object(create_rmbrick3_1147(5872, 592), 2);
    add_background_object(create_rmbrick1_1137(5744, 432), 2);
    add_background_object(create_rmbrick3_1147(5872, 432), 2);
    add_background_object(create_rmbrick3_1147(5872, 464), 2);
    add_background_object(create_rmbrick3_1147(5872, 496), 2);
    add_background_object(create_rmbrick3_1147(5872, 528), 2);
    add_background_object(create_soil3_1157(5640, 496), 2);
    add_background_object(create_rmbrick6_1145(5872, 592), 2);
    add_background_object(create_rmbrick9_1154(5896, 592), 2);
    add_background_object(create_rmbrick1_1137(5896, 656), 2);
    add_background_object(create_rmbrick2_1124(5896, 624), 2);
    add_background_object(create_rmbrick2_1124(6024, 656), 2);
    add_background_object(create_rmbrick2_1124(6024, 688), 2);
    add_background_object(create_rmbrick2_1124(6024, 720), 2);
    add_background_object(create_rmbrick2_1124(6024, 752), 2);
    add_background_object(create_soil3_1157(5800, 608), 2);
    add_background_object(create_rmcolumn4_1133(6040, 440), 2);
    add_background_object(create_rmcolumn2_1125(6040, 488), 2);
    add_background_object(create_rmcolumn2_1125(6040, 528), 2);
    add_background_object(create_rmbrick14_1144(6040, 432), 2);
    add_background_object(create_rmbrick13_1132(6064, 432), 2);
    add_background_object(create_rmbrick13_1132(6128, 432), 2);
    add_background_object(create_rmbrick13_1132(6192, 432), 2);
    add_background_object(create_rmbrick13_1132(6256, 432), 2);
    add_background_object(create_rmcolumn1_1129(6152, 576), 2);
    add_background_object(create_rmcolumn2_1125(6152, 488), 2);
    add_background_object(create_rmcolumn2_1125(6152, 528), 2);
    add_background_object(create_rmbrick1_1137(6088, 656), 2);
    add_background_object(create_rmbrick3_1147(6256, 240), 2);
    add_background_object(create_rmbrick3_1147(6256, 272), 2);
    add_background_object(create_rmbrick9_1154(6256, 272), 2);
    add_background_object(create_rmbrick3_1147(6256, 208), 2);
    add_background_object(create_rmbrick3_1147(6256, 176), 2);
    add_background_object(create_rmbrick3_1147(6256, 144), 2);
    add_background_object(create_rmbrick3_1147(6256, 112), 2);
    add_background_object(create_rmbrick3_1147(6256, 80), 2);
    add_background_object(create_rmbrick3_1147(6256, 48), 2);
    add_background_object(create_rmbrick3_1147(6256, 16), 2);
    add_background_object(create_rmbrick3_1147(6256, -16), 2);
    add_background_object(create_rmbrick3_1147(3392, 600), 2);
    add_background_object(create_rmbrick15_1170(3392, 632), 2);
    add_background_object(create_soil2_1156(6088, 752), 2);
    add_background_object(create_soil2_1156(5960, 752), 2);
    add_background_object(create_soil2_1156(5832, 752), 2);
    add_background_object(create_soil3_1157(5800, 712), 2);
    add_background_object(create_soil1_1136(6088, 784), 2);
    add_background_object(create_soil1_1136(5960, 784), 2);
    add_background_object(create_soil1_1136(5832, 912), 2);
    add_background_object(create_soil1_1136(5616, 880), 2);
    add_background_object(create_soil1_1136(5744, 880), 2);
    add_background_object(create_soil1_1136(6088, 912), 2);
    add_background_object(create_soil1_1136(5960, 912), 2);
    add_background_object(create_soil1_1136(4592, 1136), 2);
    add_background_object(create_soil1_1136(4720, 1136), 2);
    add_background_object(create_soil1_1136(4848, 1136), 2);
    add_background_object(create_soil1_1136(4976, 1136), 2);
    add_background_object(create_soil1_1136(5104, 1136), 2);
    add_background_object(create_soil1_1136(5232, 1136), 2);
    add_background_object(create_soil1_1136(5360, 1136), 2);
    add_background_object(create_soil1_1136(5488, 1136), 2);
    add_background_object(create_soil1_1136(5616, 1008), 2);
    add_background_object(create_soil1_1136(5744, 1008), 2);
    add_background_object(create_soil1_1136(5616, 1136), 2);
    add_background_object(create_soil1_1136(5744, 1136), 2);
    add_background_object(create_soil1_1136(5832, 1040), 2);
    add_background_object(create_soil1_1136(6088, 1040), 2);
    add_background_object(create_soil1_1136(5960, 1040), 2);
    add_background_object(create_soil1_1136(5832, 1168), 2);
    add_background_object(create_soil1_1136(6088, 1168), 2);
    add_background_object(create_soil1_1136(5960, 1168), 2);
    add_background_object(create_rmgrass6_1163(4688, 752), 2);
    add_background_object(create_rmbrick6_1145(4712, 616), 2);
    add_background_object(create_rmbrick9_1154(4736, 616), 2);
    add_background_object(create_rmbrick5_1152(4800, 616), 2);
    add_background_object(create_soil4_1164(4840, 632), 2);
    add_background_object(create_soil4_1164(4840, 664), 2);
    add_background_object(create_soil4_1164(4840, 696), 2);
    add_background_object(create_rmbrick14_1144(4712, 648), 2);
    add_background_object(create_rmbrick13_1132(4736, 648), 2);
    add_background_object(create_soil4_1164(4840, 728), 2);
    add_background_object(create_rmgrass5_1162(4832, 752), 2);
    add_background_object(create_rmgrass1_1148(4704, 752), 2);
    add_background_object(create_rmgrass1_1148(4768, 752), 2);
    add_background_object(create_rmplant1_1155(4728, 368), 2);
    add_background_object(create_rmplant1_1155(5048, 296), 2);
    add_background_object(create_rmplant1_1155(5040, 328), 2);
    add_background_object(create_rmplant1_1155(5048, 392), 2);
    add_background_object(create_rmplant1_1155(5832, 496), 2);
    add_background_object(create_rmplant1_1155(6056, 280), 2);
    add_background_object(create_rmbrick2_1124(6280, 624), 2);
    add_background_object(create_rmbrick4_1141(6256, 624), 2);
    add_background_object(create_rmbrick5_1152(6216, 624), 2);
    add_background_object(create_rmbrick6_1145(6256, 592), 2);
    add_background_object(create_rmbrick9_1154(6280, 592), 2);
    add_background_object(create_rmbrick1_1137(6216, 656), 2);
    add_background_object(create_soil2_1156(6216, 752), 2);
    add_background_object(create_soil1_1136(6216, 784), 2);
    add_background_object(create_edgeoverlay_515(6256, 560), 2);
    add_background_object(create_edgeoverlay_515(6256, 440), 2);
    add_background_object(create_edgeoverlay_515(6104, 440), 2);
    add_background_object(create_rmbrick5_1152(6344, 592), 2);
    add_background_object(create_rmbrick1_1137(6344, 624), 2);
    add_background_object(create_rmbrick9_1154(6408, 592), 2);
    add_background_object(create_rmbrick6_1145(6448, 560), 2);
    add_background_object(create_rmbrick4_1141(6448, 592), 2);
    add_background_object(create_soil1_1136(6344, 784), 2);
    add_background_object(create_soil3_1157(6376, 728), 2);
    add_background_object(create_soil1_1136(6472, 784), 2);
    add_background_object(create_soil1_1136(6472, 656), 2);
    add_background_object(create_soil3_1157(6448, 656), 2);
    add_background_object(create_soil1_1136(6600, 784), 2);
    add_background_object(create_soil3_1157(6328, 736), 2);
    add_background_object(create_rmbrick5_1152(6472, 560), 2);
    add_background_object(create_rmbrick9_1154(6536, 528), 2);
    add_background_object(create_rmbrick4_1141(6512, 560), 2);
    add_background_object(create_rmbrick6_1145(6512, 528), 2);
    add_background_object(create_rmbrick5_1152(6600, 528), 2);
    add_background_object(create_rmbrick2_1124(6472, 592), 2);
    add_background_object(create_rmbrick2_1124(6472, 624), 2);
    add_background_object(create_rmbrick2_1124(6536, 624), 2);
    add_background_object(create_rmbrick2_1124(6536, 592), 2);
    add_background_object(create_rmbrick2_1124(6536, 560), 2);
    add_background_object(create_soil2_1156(6472, 624), 2);
    add_background_object(create_rmbrick2_1124(6600, 624), 2);
    add_background_object(create_rmbrick2_1124(6600, 592), 2);
    add_background_object(create_rmbrick2_1124(6600, 560), 2);
    add_background_object(create_soil3_1157(6536, 608), 2);
    add_background_object(create_soil3_1157(6536, 528), 2);
    add_background_object(create_rmgrass1_1148(6600, 528), 2);
    add_background_object(create_rmgrass1_1148(6536, 528), 2);
    add_background_object(create_rmbrick9_1154(6664, 528), 2);
    add_background_object(create_rmbrick7_1146(4584, 112), 2);
    add_background_object(create_rmbrick3_1147(4392, 144), 2);
    add_background_object(create_rmbrick5_1152(4392, 144), 2);
    add_background_object(create_rmbrick19_1177(4456, 112), 2);
    add_background_object(create_rmbrick3_1147(4584, 144), 2);
    add_background_object(create_rmbrick15_1170(4584, 176), 2);
    add_background_object(create_rmbrick13_1132(4520, 176), 2);
    add_background_object(create_rmbrick13_1132(4456, 176), 2);
    add_background_object(create_rmcolumn4_1133(4536, 184), 2);
    add_background_object(create_rmcolumn2_1125(4536, 232), 2);
    add_background_object(create_rmcolumn2_1125(4536, 280), 2);
    add_background_object(create_rmcolumn2_1125(4536, 424), 2);
    add_background_object(create_rmcolumn2_1125(4536, 472), 2);
    add_background_object(create_rmcolumn2_1125(4536, 328), 2);
    add_background_object(create_rmcolumn2_1125(4536, 376), 2);
    add_background_object(create_rmcolumn4_1133(4456, 184), 2);
    add_background_object(create_rmcolumn2_1125(4456, 232), 2);
    add_background_object(create_rmcolumn2_1125(4456, 280), 2);
    add_background_object(create_rmcolumn2_1125(4456, 424), 2);
    add_background_object(create_rmcolumn2_1125(4456, 472), 2);
    add_background_object(create_rmcolumn2_1125(4456, 328), 2);
    add_background_object(create_rmcolumn2_1125(4456, 376), 2);
    add_background_object(create_edgeoverlay_515(4280, 440), 2);
    add_background_object(create_rmbrick4_1141(6768, 528), 2);
    add_background_object(create_rmbrick5_1152(6728, 528), 2);
    add_background_object(create_rmbrick6_1145(6768, 464), 2);
    add_background_object(create_rmbrick4_1141(6768, 496), 2);
    add_background_object(create_rmbrick5_1152(6792, 464), 2);
    add_background_object(create_rmbrick1_1137(6792, 560), 2);
    add_background_object(create_rmbrick2_1124(7240, 240), 2);
    add_background_object(create_rmbrick2_1124(6792, 528), 2);
    add_background_object(create_rmbrick3_1147(6856, 528), 2);
    add_background_object(create_rmbrick3_1147(6856, 496), 2);
    add_background_object(create_rmbrick7_1146(6856, 464), 2);
    add_background_object(create_rmbrick5_1152(6856, 528), 2);
    add_background_object(create_rmbrick1_1137(6920, 560), 2);
    add_background_object(create_rmbrick1_1137(7048, 592), 2);
    add_background_object(create_rmbrick1_1137(7176, 592), 2);
    add_background_object(create_rmbrick1_1137(7304, 592), 2);
    add_background_object(create_rmbrick10_1153(7048, 528), 2);
    add_background_object(create_rmbrick9_1154(6920, 528), 2);
    add_background_object(create_rmbrick5_1152(6984, 528), 2);
    add_background_object(create_rmbrick5_1152(7176, 560), 2);
    add_background_object(create_rmbrick9_1154(7240, 560), 2);
    add_background_object(create_rmbrick4_1141(7344, 560), 2);
    add_background_object(create_rmbrick5_1152(7304, 560), 2);
    add_background_object(create_rmbrick5_1152(7240, 400), 2);
    add_background_object(create_rmbrick13_1132(7176, 432), 2);
    add_background_object(create_rmbrick13_1132(7112, 432), 2);
    add_background_object(create_rmbrick5_1152(7048, 400), 2);
    add_background_object(create_rmbrick13_1132(7048, 432), 2);
    add_background_object(create_rmbrick13_1132(6984, 432), 2);
    add_background_object(create_rmbrick9_1154(6984, 400), 2);
    add_background_object(create_rmbrick14_1144(6960, 432), 2);
    add_background_object(create_rmbrick6_1145(6960, 400), 2);
    add_background_object(create_rmbrick4_1141(7344, 400), 2);
    add_background_object(create_rmbrick9_1154(7304, 400), 2);
    add_background_object(create_rmbrick4_1141(7344, 208), 2);
    add_background_object(create_rmbrick5_1152(7304, 208), 2);
    add_background_object(create_rmbrick9_1154(7240, 208), 2);
    add_background_object(create_rmbrick2_1124(7304, 240), 2);
    add_background_object(create_rmentrywayright2_1128(7272, 432), 2);
    add_background_object(create_rmbrick8_1151(6792, 496), 2);
    add_background_object(create_rmbrick5_1152(7048, 240), 2);
    add_background_object(create_rmbrick13_1132(7048, 272), 2);
    add_background_object(create_rmbrick6_1145(7024, 240), 2);
    add_background_object(create_rmbrick14_1144(7024, 272), 2);
    add_background_object(create_rmbrick19_1177(7112, 208), 2);
    add_background_object(create_rmcolumn2_1125(7024, 328), 2);
    add_background_object(create_rmbrick13_1132(7176, 272), 2);
    add_background_object(create_rmbrick13_1132(7112, 272), 2);
    add_background_object(create_rmbrick1_1137(7368, -48), 2);
    add_background_object(create_rmbrick1_1137(7240, -48), 2);
    add_background_object(create_rmbrick14_1144(7216, 80), 2);
    add_background_object(create_rmbrick4_1141(7216, 48), 2);
    add_background_object(create_rmbrick4_1141(7216, 16), 2);
    add_background_object(create_rmbrick4_1141(7216, -16), 2);
    add_background_object(create_rmbrick4_1141(7216, -48), 2);
    add_background_object(create_rmcolumn2_1125(7216, 136), 2);
    add_background_object(create_rmbrick9_1154(7112, 400), 2);
    add_background_object(create_rmbrick5_1152(7176, 400), 2);
    add_background_object(create_rmbrick13_1132(7304, 432), 2);
    add_background_object(create_rmbrick13_1132(7240, 432), 2);
    add_background_object(create_rmplant1_1155(6848, 472), 2);
    add_background_object(create_rmbush3_1131(6112, 536), 2);
    add_background_object(create_rmbrick10_1153(5960, 592), 2);
    add_background_object(create_rmbrick9_1154(6152, 624), 2);
    add_background_object(create_rmbrick5_1152(6088, 624), 2);
    add_background_object(create_rmbush2_1134(-40, 952), 2);
    add_background_object(create_soil2_1156(6920, 656), 2);
    add_background_object(create_soil2_1156(7048, 688), 2);
    add_background_object(create_soil2_1156(6792, 656), 2);
    add_background_object(create_soil2_1156(6664, 656), 2);
    add_background_object(create_soil3_1157(6616, 632), 2);
    add_background_object(create_soil2_1156(7176, 688), 2);
    add_background_object(create_soil2_1156(7304, 688), 2);
    add_background_object(create_soil1_1136(6920, 688), 2);
    add_background_object(create_soil1_1136(6920, 816), 2);
    add_background_object(create_soil1_1136(7048, 720), 2);
    add_background_object(create_soil1_1136(7048, 848), 2);
    add_background_object(create_soil1_1136(7176, 720), 2);
    add_background_object(create_soil1_1136(7176, 848), 2);
    add_background_object(create_soil1_1136(7304, 720), 2);
    add_background_object(create_soil1_1136(7304, 848), 2);
    add_background_object(create_soil3_1157(6696, 672), 2);
    add_background_object(create_soil3_1157(6696, 776), 2);
    add_background_object(create_soil3_1157(6952, 712), 2);
    add_background_object(create_soil3_1157(6960, 816), 2);
    add_background_object(create_rmentrywayright2_1128(7272, 80), 2);
    add_background_object(create_rmbrick13_1132(7304, 80), 2);
    add_background_object(create_rmbrick13_1132(7304, 272), 2);
    add_background_object(create_rmbrick13_1132(7240, 80), 2);
    add_background_object(create_rmbrick13_1132(7240, 272), 2);
    add_background_object(create_rmplant1_1155(7216, 224), 2);
    add_background_object(create_rmplant1_1155(7232, 216), 2);
    add_background_object(create_rmplant1_1155(7056, 544), 2);
    add_background_object(create_rmcolumn2_1125(7120, 328), 2);
    add_background_object(create_rmcolumn2_1125(7120, 488), 2);
    add_background_object(create_rmbrick5_1152(7368, 560), 2);
    add_background_object(create_rmbrick9_1154(7368, 400), 2);
    add_background_object(create_rmbrick5_1152(7368, 208), 2);
    add_background_object(create_rmbrick2_1124(7368, 240), 2);
    add_background_object(create_rmbrick13_1132(7368, 272), 2);
    add_background_object(create_rmbrick13_1132(7368, 80), 2);
    add_background_object(create_rmbrick6_1145(6768, 232), 2);
    add_background_object(create_rmbrick7_1146(6792, 232), 2);
    add_background_object(create_rmbrick4_1141(6768, 296), 2);
    add_background_object(create_rmbrick3_1147(6792, 296), 2);
    add_background_object(create_rmbrick14_1144(6768, 328), 2);
    add_background_object(create_rmbrick15_1170(6792, 328), 2);
    add_background_object(create_rmbrick4_1141(6768, 264), 2);
    add_background_object(create_rmbrick3_1147(6792, 264), 2);
    add_background_object(create_rmladder_1168(6816, 232), 2);
    add_background_object(create_rmladder_1168(6816, 264), 2);
    add_background_object(create_rmladder_1168(6816, 296), 2);
    add_background_object(create_rmladder_1168(6816, 328), 2);
    add_background_object(create_rmladder_1168(6816, 360), 2);
    add_background_object(create_rmcolumn2_1125(6768, 392), 2);
    add_background_object(create_rmcolumn3_1130(6768, 144), 2);
    add_background_object(create_rmbrick15_1170(6320, 432), 2);
    add_background_object(create_rmbrick3_1147(6320, 400), 2);
    add_background_object(create_rmbrick3_1147(6320, 368), 2);
    add_background_object(create_rmbrick3_1147(6384, 336), 2);
    add_background_object(create_rmbrick5_1152(6320, 272), 2);
    add_background_object(create_rmbrick9_1154(6384, 272), 2);
    add_background_object(create_rmbrick5_1152(6448, 272), 2);
    add_background_object(create_rmbrick13_1132(6448, 304), 2);
    add_background_object(create_rmbrick13_1132(6384, 304), 2);
    add_background_object(create_rmbrick13_1132(6320, 304), 2);
    add_background_object(create_rmbrick3_1147(6320, 304), 2);
    add_background_object(create_rmbrick15_1170(6512, 304), 2);
    add_background_object(create_rmbrick7_1146(6512, 272), 2);
    add_background_object(create_rmbrick4_1141(6360, 304), 2);
    add_background_object(create_rmbrick3_1147(6384, 304), 2);
    add_background_object(create_rmbrick3_1147(6320, 336), 2);
    add_background_object(create_rmbrick4_1141(6360, 336), 2);
    add_background_object(create_rmbrick5_1152(6320, 336), 2);
    add_background_object(create_rmbrick15_1170(6384, 368), 2);
    add_background_object(create_rmbrick6_1145(6632, 232), 2);
    add_background_object(create_rmbrick7_1146(6656, 232), 2);
    add_background_object(create_rmbrick15_1170(6656, 264), 2);
    add_background_object(create_rmbrick14_1144(6632, 264), 2);
    add_background_object(create_rmbrick10_1153(3568, 440), 2);
    add_background_object(create_rmbrick6_1145(3544, 440), 2);
    add_background_object(create_rmbrick13_1132(3632, 504), 2);
    add_background_object(create_rmbrick4_1141(3544, 472), 2);
    add_background_object(create_rmbrick14_1144(3544, 504), 2);
    add_background_object(create_rmbrick13_1132(3568, 504), 2);
    add_background_object(create_rmbrick7_1146(3696, 472), 2);
    add_background_object(create_rmbrick15_1170(3696, 504), 2);
    add_background_object(create_rmbrick4_1141(3576, 504), 2);
    add_background_object(create_rmbrick3_1147(3664, 504), 2);
    add_background_object(create_rmbrick8_1151(3600, 504), 2);
    add_background_object(create_rmbrick14_1144(3576, 536), 2);
    add_background_object(create_rmbrick15_1170(3664, 536), 2);
    add_background_object(create_rmbrick13_1132(3600, 536), 2);
    add_background_object(create_rmcolumn3_1130(3608, 376), 2);
    add_background_object(create_rmbrick14_1144(1208, 1048), 2);
    add_background_object(create_soil1_1136(6216, 912), 2);
    add_background_object(create_soil1_1136(6472, 912), 2);
    add_background_object(create_soil1_1136(6344, 912), 2);
    add_background_object(create_soil1_1136(6216, 1040), 2);
    add_background_object(create_soil1_1136(6472, 1040), 2);
    add_background_object(create_soil1_1136(6344, 1040), 2);
    add_background_object(create_soil1_1136(6216, 1168), 2);
    add_background_object(create_soil1_1136(6472, 1168), 2);
    add_background_object(create_soil1_1136(6344, 1168), 2);
    add_background_object(create_soil1_1136(6600, 912), 2);
    add_background_object(create_soil1_1136(6856, 912), 2);
    add_background_object(create_soil1_1136(6728, 912), 2);
    add_background_object(create_soil1_1136(6600, 1040), 2);
    add_background_object(create_soil1_1136(6856, 1040), 2);
    add_background_object(create_soil1_1136(6728, 1040), 2);
    add_background_object(create_soil1_1136(6600, 1168), 2);
    add_background_object(create_soil1_1136(6856, 1168), 2);
    add_background_object(create_soil1_1136(6728, 1168), 2);
    add_background_object(create_soil3_1157(6696, 848), 2);
    add_background_object(create_soil1_1136(6984, 912), 2);
    add_background_object(create_soil1_1136(6984, 1040), 2);
    add_background_object(create_soil1_1136(6984, 1168), 2);
    add_background_object(create_soil1_1136(7048, 976), 2);
    add_background_object(create_soil1_1136(7176, 976), 2);
    add_background_object(create_soil1_1136(7304, 976), 2);
    add_background_object(create_soil1_1136(7048, 1104), 2);
    add_background_object(create_soil1_1136(7176, 1104), 2);
    add_background_object(create_soil1_1136(7304, 1104), 2);
    add_background_object(create_soil3_1157(7080, 1200), 2);
    add_background_object(create_soil3_1157(7184, 1192), 2);
    add_background_object(create_soil3_1157(7288, 1200), 2);
    add_background_object(create_soil3_1157(7328, 1192), 2);
    add_background_object(create_soil3_1157(5736, 1176), 2);
    add_background_object(create_soil3_1157(5632, 1184), 2);
    add_background_object(create_soil3_1157(5528, 1208), 2);
    add_background_object(create_soil3_1157(5416, 1184), 2);
    add_background_object(create_soil3_1157(5304, 1208), 2);
    add_background_object(create_soil3_1157(5192, 1192), 2);
    add_background_object(create_soil3_1157(5080, 1224), 2);
    add_background_object(create_soil3_1157(4976, 1200), 2);
    add_background_object(create_soil3_1157(4880, 1216), 2);
    add_background_object(create_soil3_1157(4768, 1208), 2);
    add_background_object(create_soil3_1157(4664, 1224), 2);
    add_background_object(create_soil3_1157(4552, 1208), 2);
    add_background_object(create_soil3_1157(4440, 1224), 2);
    add_background_object(create_soil3_1157(4328, 1208), 2);
    add_background_object(create_rmgrass1_1148(3664, 856), 2);
    add_background_object(create_separatormasterobjects2_12(-480, 152), 2);
    add_background_object(create_rmbrick19_1177(2624, 816), 2);
    add_background_object(create_rmbrick7_1146(2752, 816), 2);
    add_background_object(create_rmbrick3_1147(2752, 848), 2);
    add_background_object(create_rmbrick2_1124(2920, -32), 2);
    add_background_object(create_rmbrick2_1124(2984, -32), 2);
    add_background_object(create_rmbrick3_1147(3048, -32), 2);
    add_background_object(create_rmbrick4_1141(2896, -32), 2);
    add_background_object(create_rmbrick2_1124(2920, -64), 2);
    add_background_object(create_rmbrick2_1124(2984, -64), 2);
    add_background_object(create_rmbrick3_1147(3048, -64), 2);
    add_background_object(create_rmbrick4_1141(2896, -64), 2);
    add_background_object(create_rmbrick2_1124(6128, -48), 2);
    add_background_object(create_rmbrick2_1124(6192, -48), 2);
    add_background_object(create_rmbrick2_1124(6000, -48), 2);
    add_background_object(create_rmbrick2_1124(6064, -48), 2);
    add_background_object(create_rmbrick2_1124(5872, -48), 2);
    add_background_object(create_rmbrick2_1124(5936, -48), 2);
    add_background_object(create_rmbrick4_1141(5848, -48), 2);
    add_background_object(create_rmbrick3_1147(6256, -48), 2);
    add_background_object(create_rmbrick2_1124(6128, -80), 2);
    add_background_object(create_rmbrick2_1124(6192, -80), 2);
    add_background_object(create_rmbrick2_1124(6000, -80), 2);
    add_background_object(create_rmbrick2_1124(6064, -80), 2);
    add_background_object(create_rmbrick2_1124(5872, -80), 2);
    add_background_object(create_rmbrick2_1124(5936, -80), 2);
    add_background_object(create_rmbrick4_1141(5848, -80), 2);
    add_background_object(create_rmbrick3_1147(6256, -80), 2);
    add_background_object(create_rmgatesign_1178(6960, 360), 2);
    add_background_object(create_rmcolumn9_1179(2552, 784), 2);
    add_background_object(create_rmcolumn9_1179(2152, 1064), 2);
    add_background_object(create_rmcolumn9_1179(1272, 1104), 2);
    add_background_object(create_rmcolumn9_1179(3352, 688), 2);
    add_background_object(create_rmcolumn9_1179(3984, 664), 2);
    add_background_object(create_rmcolumn9_1179(4296, 664), 2);
    add_background_object(create_rmcolumn9_1179(4536, 232), 2);
    add_background_object(create_rmcolumn9_1179(4456, 232), 2);
    add_background_object(create_rmcolumn9_1179(4840, 384), 2);
    add_background_object(create_rmcolumn9_1179(4656, 512), 2);
    add_background_object(create_rmcolumn9_1179(4736, 512), 2);
    add_background_object(create_rmcolumn9_1179(4904, 512), 2);
    add_background_object(create_rmcolumn9_1179(5032, 512), 2);
    add_background_object(create_rmcolumn9_1179(4736, 704), 2);
    add_background_object(create_rmcolumn9_1179(5848, 168), 2);
    add_background_object(create_rmcolumn9_1179(6040, 488), 2);
    add_background_object(create_rmcolumn9_1179(6152, 488), 2);
    add_background_object(create_rmcolumn9_1179(6768, 384), 2);
    add_background_object(create_rmcolumn9_1179(6960, 488), 2);
    add_background_object(create_rmcolumn9_1179(7120, 488), 2);
    add_background_object(create_rmcolumn9_1179(7120, 328), 2);
    add_background_object(create_rmcolumn9_1179(7024, 328), 2);
    add_background_object(create_rmcolumn9_1179(7216, 136), 2);
    add_background_object(create_rmbrick9_1154(3632, 1136), 2);
    add_background_object(create_soil1_1136(3568, 1168), 2);
    add_background_object(create_soil1_1136(3696, 1168), 2);
    add_background_object(create_rmbrick9_1154(3760, 1136), 2);
    add_background_object(create_rmbrick4_1141(3528, 1104), 2);
    add_background_object(create_rmbrick4_1141(3528, 1136), 2);
    add_background_object(create_rmbrick4_1141(3528, 1040), 2);
    add_background_object(create_rmbrick4_1141(3528, 1072), 2);
    add_background_object(create_rmbrick4_1141(3528, 1008), 2);
    add_background_object(create_rmbrick3_1147(3840, 1040), 2);
    add_background_object(create_rmbrick3_1147(3840, 1008), 2);
    add_background_object(create_rmbrick3_1147(3840, 1104), 2);
    add_background_object(create_rmbrick3_1147(3840, 1072), 2);
    add_background_object(create_rmbrick3_1147(3840, 1136), 2);
    add_background_object(create_rmbrick9_1154(3568, 1136), 2);
    add_background_object(create_rmbrick3_1147(3552, 1040), 2);
    add_background_object(create_rmbrick3_1147(3552, 1008), 2);
    add_background_object(create_rmbrick3_1147(3552, 1104), 2);
    add_background_object(create_rmbrick3_1147(3552, 1072), 2);
    add_background_object(create_rmbrick3_1147(3552, 1136), 2);
    add_background_object(create_rmbrick4_1141(3816, 1104), 2);
    add_background_object(create_rmbrick4_1141(3816, 1136), 2);
    add_background_object(create_rmbrick4_1141(3816, 1040), 2);
    add_background_object(create_rmbrick4_1141(3816, 1072), 2);
    add_background_object(create_rmbrick4_1141(3816, 1008), 2);
    add_background_object(create_rmbrick3_1147(3744, 1104), 2);
    add_background_object(create_rmbrick4_1141(3720, 1104), 2);
    add_background_object(create_rmbrick7_1146(3744, 1072), 2);
    add_background_object(create_rmbrick6_1145(3720, 1072), 2);
    add_background_object(create_rmbrick7_1146(3696, 1136), 2);
    add_background_object(create_rmbrick6_1145(3736, 1136), 2);
    add_background_object(create_rmhandlebar_1180(4136, 616), 2);
    add_background_object(create_rmbrick9_1154(7432, 400), 2);
    add_background_object(create_rmbrick9_1154(7496, 400), 2);
    add_object(create_objectdigspot_755(5272, 584), 2);
    add_object(create_objectdigspot_755(3616, 824), 2);
    add_object(create_objectdigspot_755(2312, 1096), 2);
    add_object(create_minibossrailing_941(7080, 272), 2);
    add_object(create_minibossrailing_941(7080, 320), 2);
    add_object(create_minibossrailing_941(7080, 368), 2);
    add_object(create_minibossrailing2_1181(7112, 272), 2);
    add_object(create_gimmickfireballturretback_1182(6272, 580), 2);
    add_object(create_enemylimiter_367(-491, 114), 2);
    add_object(create_sign_368(9912, 87), 2);
    add_object(create_playerstartingpoint_375(101, 997), 2);
    add_object(create_link_369(88, -96), 2);
    add_object(create_objectcrystal_296(-275, 82), 2);
    add_object(create_objectcodec_371(-295, 108), 2);
    add_object(create_yellowspringup_451(3016, 912), 2);
    add_object(create_laddertop_374(1748, 711), 2);
    add_object(create_monitorrings_424(2264, 1072), 2);
    add_object(create_switchpressureplate_770(1944, 1456), 2);
    add_object(create_switchwallplate_1183(2200, 928), 2);
    add_object(create_enemyhopper_1184(1719, 1056), 2);
    add_object(create_switchcolumnfront1_1185(1880, 1048), 2);
    add_object(create_yellowspringup_451(2056, 1080), 2);
    add_object(create_objectcrystal_296(1837, 794), 2);
    add_object(create_objectcrystal_296(1877, 810), 2);
    add_object(create_objectcrystal_296(1797, 786), 2);
    add_object(create_enemyhopper_1184(1991, 1016), 2);
    add_object(create_yellowspringup_451(2520, 616), 2);
    add_object(create_gimmickrollingplatform2_1186(2792, 494), 2);
    add_object(create_objectcrystal_296(1037, 1090), 2);
    add_object(create_objectcrystal_296(1077, 1058), 2);
    add_object(create_objectcrystal_296(1117, 1026), 2);
    add_object(create_objectcrystal_296(1973, 954), 2);
    add_object(create_objectcrystal_296(861, 1114), 2);
    add_object(create_objectcrystal_296(813, 1090), 2);
    add_object(create_objectcrystal_296(773, 1058), 2);
    add_object(create_objectcrystal_296(1941, 954), 2);
    add_object(create_objectcrystal_296(1909, 954), 2);
    add_object(create_gimmickrollingplatform_1187(2984, 494), 2);
    add_object(create_objectcrystal_296(2981, 618), 2);
    add_object(create_objectcrystal_296(2925, 610), 2);
    add_object(create_objectcrystal_296(3037, 610), 2);
    add_object(create_objectcrystal_296(2877, 578), 2);
    add_object(create_objectcrystal_296(3085, 578), 2);
    add_object(create_objectcodec_371(4393, 84), 2);
    add_object(create_hazardspikesup_1188(2656, 408), 2);
    add_object(create_objectcodec_371(3337, 564), 2);
    add_object(create_laddertop_374(4372, 567), 2);
    add_object(create_objectpetal_319(4001, 289), 2);
    add_object(create_objectpetal_319(4081, 289), 2);
    add_object(create_objectpetal_319(4041, 241), 2);
    add_object(create_gimmickhangingmovingbar_1189(3824, 328), 2);
    add_object(create_gimmickhangingmovingsensor_1190(3849, 388), 2);
    add_object(create_gimmickspinball_1191(4160, 768), 2);
    add_object(create_yellowspringupright_450(4056, 840), 2);
    add_object(create_yellowspringupleft_449(4232, 840), 2);
    add_object(create_objectcrystal_296(4789, 546), 2);
    add_object(create_objectcrystal_296(4805, 522), 2);
    add_object(create_objectcrystal_296(4821, 546), 2);
    add_object(create_objectcrystal_296(4805, 570), 2);
    add_object(create_enemyextractorbase_1192(5184, 568), 2);
    add_object(create_enemyextractorhead_1193(5184, 568), 2);
    add_object(create_yellowspringleft_453(5576, 456), 2);
    add_object(create_objectcrystal_296(4461, 362), 2);
    add_object(create_objectcrystal_296(4493, 402), 2);
    add_object(create_objectcrystal_296(4493, 362), 2);
    add_object(create_objectcrystal_296(4525, 402), 2);
    add_object(create_objectcrystal_296(4461, 282), 2);
    add_object(create_objectcrystal_296(4493, 282), 2);
    add_object(create_objectcrystal_296(4493, 242), 2);
    add_object(create_objectcrystal_296(4525, 242), 2);
    add_object(create_gimmickrollingplatform2_1186(5144, 294), 2);
    add_object(create_gimmickrollingplatform_1187(5336, 294), 2);
    add_object(create_objectcrystal_296(5333, 410), 2);
    add_object(create_objectcrystal_296(5277, 402), 2);
    add_object(create_objectcrystal_296(5389, 402), 2);
    add_object(create_objectcrystal_296(5229, 370), 2);
    add_object(create_objectcrystal_296(5437, 370), 2);
    add_object(create_gimmickrelicpanel_1194(5968, 336), 2);
    add_object(create_objectcrystal_296(3101, 898), 2);
    add_object(create_objectcrystal_296(3101, 850), 2);
    add_object(create_objectcrystal_296(3069, 898), 2);
    add_object(create_objectcrystal_296(3085, 874), 2);
    add_object(create_objectcrystal_296(3069, 850), 2);
    add_object(create_objectcrystal_296(2533, 458), 2);
    add_object(create_objectcrystal_296(2533, 418), 2);
    add_object(create_objectcrystal_296(2533, 378), 2);
    add_object(create_objectcrystal_296(2549, 826), 2);
    add_object(create_objectcrystal_296(2581, 826), 2);
    add_object(create_objectcrystal_296(2613, 826), 2);
    add_object(create_yellowspringleft_453(4824, 720), 2);
    add_object(create_enemyhopper_1184(5807, 240), 2);
    add_object(create_objectcrystal_296(413, 1058), 2);
    add_object(create_objectcrystal_296(453, 1058), 2);
    add_object(create_gimmickfireballspawner_1195(6272, 440), 2);
    add_object(create_gimmickfireballturret1_1196(6224, -184), 2);
    add_object(create_gimmickfireballturret2_1197(6248, 528), 2);
    add_object(create_gimmickfireballspawner_1195(6120, 440), 2);
    add_object(create_gimmickfireballspawner_1195(4296, 440), 2);
    add_object(create_enemyextractorbase_1192(6600, 482), 2);
    add_object(create_enemyextractorhead_1193(6600, 482), 2);
    add_object(create_gimmickhangingidlesensor_758(4161, 640), 2);
    add_object(create_objectcrystal_296(4109, 650), 2);
    add_object(create_objectcrystal_296(4069, 666), 2);
    add_object(create_objectcrystal_296(4213, 650), 2);
    add_object(create_objectcrystal_296(4253, 666), 2);
    add_object(create_minibossbarrier_942(7072, 280), 2);
    add_object(create_minibossbarrier_942(7072, 328), 2);
    add_object(create_minibossbarrier_942(7072, 360), 2);
    add_object(create_laddertop_374(6836, 255), 2);
    add_object(create_objectcrystal_296(3757, 394), 2);
    add_object(create_objectcrystal_296(3941, 394), 2);
    add_object(create_objectcrystal_296(3765, 354), 2);
    add_object(create_objectcrystal_296(3765, 434), 2);
    add_object(create_objectcrystal_296(3933, 354), 2);
    add_object(create_objectcrystal_296(3933, 434), 2);
    add_object(create_gimmickhangingmovingbar_1189(912, 864), 2);
    add_object(create_gimmickhangingmovingsensor_1190(937, 924), 2);
    add_object(create_objectpetal_319(913, 793), 2);
    add_object(create_objectpetal_319(961, 793), 2);
    add_object(create_objectcodec_371(937, 788), 2);
    add_object(create_objectcrystal_296(4429, 322), 2);
    add_object(create_objectcrystal_296(4461, 322), 2);
    add_object(create_objectpetal_319(6073, 249), 2);
    add_object(create_objectpetal_319(6073, 153), 2);
    add_object(create_objectpetal_319(6073, 201), 2);
    add_object(create_enemyslug_1198(2143, 676), 2);
    add_object(create_enemyiris_1199(2672, 748), 2);
    add_object(create_enemyslug_1198(3759, 844), 2);
    add_object(create_enemyslug_1198(3335, 428), 2);
    add_object(create_enemyiris_1199(7064, 452), 2);
    add_object(create_enemyiris_1199(4848, 476), 2);
    add_object(create_enemyiris_1199(7264, 100), 2);
    add_object(create_playerinput_19(-440, 176), 2);
    add_object(create_masterinput_20(-464, 176), 2);
    add_object(create_inputsp1_21(-416, 176), 2);
    add_object(create_globalinputdata_22(-392, 176), 2);
    add_object(create_breakableruins_1200(4920, 328), 2);
    add_object(create_breakableruins_1200(4920, 360), 2);
    add_object(create_minibossrailing2_1181(7112, 320), 2);
    add_object(create_minibossrailing2_1181(7112, 368), 2);
    add_object(create_minibossbarrier_942(7104, 280), 2);
    add_object(create_minibossbarrier_942(7104, 328), 2);
    add_object(create_minibossbarrier_942(7104, 360), 2);
    add_object(create_objectcrystal_296(4525, 442), 2);
    add_object(create_objectcrystal_296(4557, 442), 2);
    add_object(create_monitor1up_427(4824, 392), 2);
    add_object(create_monitorkeystone_581(4336, 336), 2);
    add_object(create_shieldflameback_332(-96, 344), 2);
    add_object(create_shieldwood_330(-140, 332), 2);
    add_object(create_shieldearth_331(-132, 340), 2);
    add_object(create_shieldmagnetic_334(-68, 348), 2);
    add_object(create_shieldflamefront_333(-116, 348), 2);
    add_object(create_shieldwater_335(-84, 332), 2);
    add_object(create_monitorcrate_426(3128, 896), 2);
    add_object(create_monitorcrystals_341(4856, 392), 2);
    add_object(create_enemylimiter_367(2029, 674), 2);
    add_object(create_objectpot_1201(2888, 854), 2);
    add_object(create_objectpot_1201(2792, 854), 2);
    add_object(create_objectpot_1201(3528, 844), 2);
    add_object(create_objectpot_1201(4112, 566), 2);
    add_object(create_objectcrystal_296(2933, 146), 2);
    add_object(create_objectcrystal_296(3029, 146), 2);
    add_object(create_objectcrystal_296(3029, 178), 2);
    add_object(create_objectcrystal_296(2933, 178), 2);
    add_object(create_objectcrystal_296(2965, 146), 2);
    add_object(create_objectcrystal_296(2965, 178), 2);
    add_object(create_objectcrystal_296(2997, 146), 2);
    add_object(create_objectcrystal_296(2997, 178), 2);
    add_object(create_objectcrystal_296(2949, 162), 2);
    add_object(create_objectcrystal_296(2981, 162), 2);
    add_object(create_objectcrystal_296(3013, 162), 2);
    add_object(create_objectcrystal_296(2917, 162), 2);
    add_object(create_objectcrystal_296(3045, 162), 2);
    add_object(create_objectdigspot_755(1280, 1104), 2);
    add_object(create_digspothole_1202(3600, 856), 2);
    add_object(create_gimmickrelicpanel_1194(3648, 1088), 2);
    add_object(create_objectpetal_319(3777, 1089), 2);
    add_object(create_objectpetal_319(3809, 1089), 2);
    add_object(create_objectpetal_319(3809, 1121), 2);
    add_object(create_objectpetal_319(3777, 1121), 2);
    add_object(create_objectpetal_319(3705, 1121), 2);
    add_object(create_redspringup_457(3616, 1120), 2);
    add_object(create_objectpetal_319(3673, 1121), 2);
    add_object(create_objectpetal_319(3593, 1121), 2);
    add_object(create_objectpetal_319(3777, 1057), 2);
    add_object(create_objectpetal_319(3809, 1057), 2);
    add_object(create_objectpetal_319(3777, 1025), 2);
    add_object(create_objectpetal_319(3809, 1025), 2);
    add_object(create_savedata_28(-104, 16), 2);
    add_object(create_mapdata_30(-432, 232), 2);
    add_object(create_windowcontrol_27(-432, 200), 2);
    add_object(create_mapdata2_32(-432, 240), 2);
    add_background_object(create_soil1_1136(3568, 872), 3);
    add_background_object(create_soil10_1175(4032, 768), 3);
    add_background_object(create_soil12_1176(4160, 768), 3);
    add_background_object(create_soil1_1136(4032, 896), 3);
    add_background_object(create_soil1_1136(4160, 896), 3);
    add_background_object(create_soil3_1157(3976, 872), 3);
    add_background_object(create_soil3_1157(4240, 872), 3);
    add_background_object(create_rmgrass6_1163(4328, 784), 3);
    add_background_object(create_rmgrass5_1162(4344, 784), 3);
    add_background_object(create_rmbush1_1135(4312, 720), 3);
    add_background_object(create_rmgrass5_1162(4352, 784), 3);
    add_background_object(create_rmentrywayright3_1203(7272, 80), 3);
    add_background_object(create_rmentrywayright3_1203(7272, 432), 3);
    add_background_object(create_rmbrick13_1132(7304, 80), 3);
    add_background_object(create_rmbrick13_1132(7304, 432), 3);
    add_background_object(create_rmbrick1_1137(7368, 464), 3);
    add_background_object(create_rmbrick1_1137(7368, 336), 3);
    add_background_object(create_rmbrick1_1137(7368, 208), 3);
    add_background_object(create_rmbrick1_1137(7368, 80), 3);
    add_background_object(create_rmbrick1_1137(7368, -48), 3);
    add_background_object(create_rmbush2_1134(6744, 496), 3);
    add_background_object(create_rmbrick7_1146(6784, 560), 3);
    add_background_object(create_rmbrick6_1145(6760, 560), 3);
    add_background_object(create_rmbrick5_1152(7304, 208), 3);
    add_background_object(create_rmbrick9_1154(7304, 400), 3);
    add_background_object(create_rmbrick5_1152(7304, 560), 3);
    add_background_object(create_rmentrypurple_1204(7288, 96), 3);
    add_background_object(create_rmentryyellow_1205(7288, 448), 3);
    add_background_object(create_rmentrywayright3_1203(7272, 272), 3);
    add_background_object(create_rmbrick13_1132(7304, 272), 3);
    add_background_object(create_rmplant2_1206(7264, 248), 3);
    add_background_object(create_rmplant1_1155(7312, 224), 3);
    add_background_object(create_rmplant2_1206(6392, 280), 3);
    add_background_object(create_rmplant1_1155(6504, 288), 3);
    add_background_object(create_rmplant2_1206(6008, 72), 3);
    add_background_object(create_rmplant1_1155(5984, 88), 3);
    add_background_object(create_rmplant1_1155(6064, 48), 3);
    add_background_object(create_rmplant1_1155(6032, 40), 3);
    add_background_object(create_rmplant1_1155(6096, 32), 3);
    add_background_object(create_rmplant1_1155(5912, 96), 3);
    add_background_object(create_rmplant1_1155(5896, 80), 3);
    add_background_object(create_rmplant2_1206(4408, 144), 3);
    add_background_object(create_rmplant1_1155(4384, 144), 3);
    add_background_object(create_rmplant1_1155(4528, 152), 3);
    add_background_object(create_rmplant2_1206(3576, 512), 3);
    add_background_object(create_rmplant1_1155(3648, 472), 3);
    add_background_object(create_rmplant1_1155(3560, 448), 3);
    add_background_object(create_rmsoilceiling_1207(3568, 992), 3);
    add_background_object(create_rmsoilceiling_1207(3696, 992), 3);
    add_background_object(create_soil3_1157(3544, 856), 3);
    add_background_object(create_soil3_1157(3608, 856), 3);
    add_background_object(create_separatormasterobjects_389(-176, -32), 5);
    add_background_object(create_separatorplayerobjects_390(-176, 112), 5);
    add_background_object(create_separatorlayerchange_391(-320, -32), 5);
    add_background_object(create_separatorsprings_392(-344, 152), 5);
    add_background_object(create_separatoreffects_393(-544, -32), 5);
    add_background_object(create_separatorwater_394(-593, 352), 5);
    add_background_object(create_separatormonitors_395(-248, -32), 5);
    add_background_object(create_separatorrings_396(-312, 56), 5);
    add_background_object(create_separatorspikes_575(-216, 376), 5);
    add_object(create_addtimebonus_397(-288, -72), 5);
    add_object(create_playerskinmillatail_398(-83, 273), 5);
    add_object(create_playerskincarolbike_399(-112, 264), 5);
    add_object(create_playerskinmilla_463(-83, 273), 5);
    add_object(create_playerskincaroltail_461(-112, 273), 5);
    add_object(create_playerskincarol_462(-108, 273), 5);
    add_object(create_playerskinspade_436(-130, 273), 5);
    add_object(create_playercharactersensor_400(-155, 188), 5);
    add_object(create_mastergroupsa_401(-168, -8), 5);
    add_object(create_mastergroupsb_402(-152, -8), 5);
    add_object(create_generalanglechanger75_403(-168, 48), 5);
    add_object(create_playermovementvalues_245(-168, 136), 5);
    add_object(create_playeractionvaluesa_404(-144, 136), 5);
    add_object(create_playeractionvaluesb_405(-144, 144), 5);
    add_object(create_playerothers_128(-120, 136), 5);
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
    add_object(create_monitorwoodshield_342(-216, 112), 5);
    add_object(create_monitorearthshield_343(-216, 144), 5);
    add_object(create_monitorinvincibility_425(-248, 176), 5);
    add_object(create_monitorkeystone_581(-216, 176), 5);
    add_object(create_monitoricon_349(-248, -13), 5);
    add_object(create_monitorcrate_426(-248, 208), 5);
    add_object(create_monitor1up_427(-248, 240), 5);
    add_object(create_monitorbomb_582(-248, 272), 5);
    add_object(create_effectsdust01_350(-383, 25), 5);
    add_object(create_hazardspikesup_1188(-208, 392), 5);
    add_object(create_hazardspikesdown_1208(-168, 392), 5);
    add_object(create_hazardspikesleft_1209(-128, 392), 5);
    add_object(create_hazardspikesright_1210(-88, 392), 5);
    add_object(create_playergimmickactions_430(-96, 136), 5);
    add_object(create_gimmickhangingmovingsensor_1190(794, -116), 5);
    add_object(create_gimmickhangingmovingbar_1189(787, -141), 5);
    add_object(create_generalwater_431(-584, 384), 5);
    add_object(create_generalwaterhorizon_432(-584, 383), 5);
    add_object(create_effectswatersplash_433(-360, 25), 5);
    add_object(create_playerskinsashhair_434(-145, 273), 5);
    add_object(create_playerskinsash_435(-147, 275), 5);
    add_object(create_cameralimitbossbottom_437(2264, -72), 5);
    add_object(create_cameralimitbossleft_438(2103, -192), 5);
    add_object(create_cameralimitbossright_439(2424, -192), 5);
    add_object(create_cameralimitbosstop_440(2264, -313), 5);
    add_object(create_cameratriggerboss_441(2120, -200), 5);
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
    add_object(create_masterlevel_37(-120, -8), 5);
    add_object(create_masterringloss_448(-104, -8), 5);
    add_object(create_thunderspark_356(-408, 32), 5);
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
    add_object(create_objectbike_339(-216, 320), 5);
    add_object(create_playerreflect_464(-76, 224), 5);
    add_object(create_playerdig_465(-64, 225), 5);
    add_object(create_playerskintorquearm_466(-96, 224), 5);
    add_object(create_playerskintorque_467(-68, 273), 5);
    add_object(create_functionmusic_231(-152, -88), 5);
    add_object(create_queuemusic_232(-112, -88), 5);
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
    add_object(create_guilives_473(164, 19), 6);
    add_object(create_guipause_472(0, 101), 6);
    add_object(create_crystal_474(-53, 141), 6);
    add_object(create_guipowercard_475(91, 7), 6);
    add_object(create_guipowercard_475(75, 7), 6);
    add_object(create_guipowercard_475(59, 7), 6);
    add_object(create_guipowercard_475(43, 7), 6);
    add_object(create_guipowercard_475(27, 7), 6);
    add_object(create_guicrystal_126(206, 19), 6);
    add_object(create_guitimer_583(216, 0), 6);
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
    add_object(create_levelcardintro1_483(16, -240), 7);
    add_object(create_levelcardintro2_779(0, 248), 7);
    add_object(create_levelcardintro3_778(0, 248), 7);
    add_object(create_levelcardgameover_481(0, 256), 7);
    add_object(create_guilifebasemeter_130(0, 0), 7);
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
    loop_spark_down_running = false;
    loop_spark_down_index = 0;
    loop_iterate_pushables_running = false;
    loop_iterate_pushables_index = 0;
    loop_death_running = false;
    loop_death_index = 0;
    loop_cutscene_end_running = false;
    loop_cutscene_end_index = 0;
    loop_player01slopesdown_running = false;
    loop_player01slopesdown_index = 0;
    loop_player01detectsensoredges_running = false;
    loop_player01detectsensoredges_index = 0;
    loop_sound_stoppush_running = false;
    loop_sound_stoppush_index = 0;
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
    loop_relicpanel_running = false;
    loop_relicpanel_index = 0;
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
    loop_slug_running = false;
    loop_slug_index = 0;
    loop_player01allsensors_running = false;
    loop_player01allsensors_index = 0;
    loop_process_call_lock_music_running = false;
    loop_process_call_lock_music_index = 0;
    loop_process_call_unqueue_music_running = false;
    loop_process_call_unqueue_music_index = 0;
    loop_sound_hurt2_running = false;
    loop_sound_hurt2_index = 0;
    loop_fireball_launcher_running = false;
    loop_fireball_launcher_index = 0;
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
    loop_pot_running = false;
    loop_pot_index = 0;
    loop_sound_jump_running = false;
    loop_sound_jump_index = 0;
    loop_cp_running = false;
    loop_cp_index = 0;
    loop_player01detectcharactersensor_running = false;
    loop_player01detectcharactersensor_index = 0;
    loop_sound_dig2_running = false;
    loop_sound_dig2_index = 0;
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
    loop_player01detectsensorbottom_running = false;
    loop_player01detectsensorbottom_index = 0;
    loop_sound_cantmoveit_running = false;
    loop_sound_cantmoveit_index = 0;
    loop_create_links_1_running = false;
    loop_create_links_1_index = 0;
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
    loop_process_call_fadein_music_running = false;
    loop_process_call_fadein_music_index = 0;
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
    loop_slug_floor_running = false;
    loop_slug_floor_index = 0;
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
    loop_sound_cyclone0_running = false;
    loop_sound_cyclone0_index = 0;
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
    loop_spark_up_running = false;
    loop_spark_up_index = 0;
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
        frame_loops[std::string("sound_kick1", 11)].set(&loop_wrapper_sound_kick1_24, &loop_sound_kick1_running, &loop_sound_kick1_index);
        frame_loops[std::string("sound_kick0", 11)].set(&loop_wrapper_sound_kick0_24, &loop_sound_kick0_running, &loop_sound_kick0_index);
        frame_loops[std::string("sound_kick2", 11)].set(&loop_wrapper_sound_kick2_24, &loop_sound_kick2_running, &loop_sound_kick2_index);
        frame_loops[std::string("sound_idle3", 11)].set(&loop_wrapper_sound_idle3_24, &loop_sound_idle3_running, &loop_sound_idle3_index);
        frame_loops[std::string("sound_idle5", 11)].set(&loop_wrapper_sound_idle5_24, &loop_sound_idle5_running, &loop_sound_idle5_index);
        frame_loops[std::string("sound_idle7", 11)].set(&loop_wrapper_sound_idle7_24, &loop_sound_idle7_running, &loop_sound_idle7_index);
        frame_loops[std::string("play_music.8", 12)].set(&loop_wrapper_play_music_8_24, &loop_play_music_8_running, &loop_play_music_8_index);
        frame_loops[std::string("sound_dig2", 10)].set(&loop_wrapper_sound_dig2_24, &loop_sound_dig2_running, &loop_sound_dig2_index);
        frame_loops[std::string("sound_dig3", 10)].set(&loop_wrapper_sound_dig3_24, &loop_sound_dig3_running, &loop_sound_dig3_index);
        frame_loops[std::string("sound_dig0", 10)].set(&loop_wrapper_sound_dig0_24, &loop_sound_dig0_running, &loop_sound_dig0_index);
        frame_loops[std::string("sound_dig1", 10)].set(&loop_wrapper_sound_dig1_24, &loop_sound_dig1_running, &loop_sound_dig1_index);
        frame_loops[std::string("process_call.unlock_music", 25)].set(&loop_wrapper_process_call_unlock_music_24, &loop_process_call_unlock_music_running, &loop_process_call_unlock_music_index);
        frame_loops[std::string("process_call.fadeout_music", 26)].set(&loop_wrapper_process_call_fadeout_music_24, &loop_process_call_fadeout_music_running, &loop_process_call_fadeout_music_index);
        frame_loops[std::string("process_call.reset_music", 24)].set(&loop_wrapper_process_call_reset_music_24, &loop_process_call_reset_music_running, &loop_process_call_reset_music_index);
        frame_loops[std::string("sound_hurt2", 11)].set(&loop_wrapper_sound_hurt2_24, &loop_sound_hurt2_running, &loop_sound_hurt2_index);
        frame_loops[std::string("sound_hurt3", 11)].set(&loop_wrapper_sound_hurt3_24, &loop_sound_hurt3_running, &loop_sound_hurt3_index);
        frame_loops[std::string("sound_hurt0", 11)].set(&loop_wrapper_sound_hurt0_24, &loop_sound_hurt0_running, &loop_sound_hurt0_index);
        frame_loops[std::string("sound_hurt1", 11)].set(&loop_wrapper_sound_hurt1_24, &loop_sound_hurt1_running, &loop_sound_hurt1_index);
        frame_loops[std::string("camera_mode2", 12)].set(&loop_wrapper_camera_mode2_24, &loop_camera_mode2_running, &loop_camera_mode2_index);
        frame_loops[std::string("camera_mode1", 12)].set(&loop_wrapper_camera_mode1_24, &loop_camera_mode1_running, &loop_camera_mode1_index);
        frame_loops[std::string("camera_mode0", 12)].set(&loop_wrapper_camera_mode0_24, &loop_camera_mode0_running, &loop_camera_mode0_index);
        frame_loops[std::string("process_call.play_music", 23)].set(&loop_wrapper_process_call_play_music_24, &loop_process_call_play_music_running, &loop_process_call_play_music_index);
        frame_loops[std::string("play_music.2", 12)].set(&loop_wrapper_play_music_2_24, &loop_play_music_2_running, &loop_play_music_2_index);
        frame_loops[std::string("sound_attack1", 13)].set(&loop_wrapper_sound_attack1_24, &loop_sound_attack1_running, &loop_sound_attack1_index);
        frame_loops[std::string("sound_attack0", 13)].set(&loop_wrapper_sound_attack0_24, &loop_sound_attack0_running, &loop_sound_attack0_index);
        frame_loops[std::string("sound_attack3", 13)].set(&loop_wrapper_sound_attack3_24, &loop_sound_attack3_running, &loop_sound_attack3_index);
        frame_loops[std::string("sound_attack2", 13)].set(&loop_wrapper_sound_attack2_24, &loop_sound_attack2_running, &loop_sound_attack2_index);
        frame_loops[std::string("sound_uppercut3", 15)].set(&loop_wrapper_sound_uppercut3_24, &loop_sound_uppercut3_running, &loop_sound_uppercut3_index);
        frame_loops[std::string("sound_uppercut1", 15)].set(&loop_wrapper_sound_uppercut1_24, &loop_sound_uppercut1_running, &loop_sound_uppercut1_index);
        frame_loops[std::string("sound_uppercut0", 15)].set(&loop_wrapper_sound_uppercut0_24, &loop_sound_uppercut0_running, &loop_sound_uppercut0_index);
        frame_loops[std::string("process_call.fadein_music", 25)].set(&loop_wrapper_process_call_fadein_music_24, &loop_process_call_fadein_music_running, &loop_process_call_fadein_music_index);
        frame_loops[std::string("play_music.0", 12)].set(&loop_wrapper_play_music_0_24, &loop_play_music_0_running, &loop_play_music_0_index);
        frame_loops[std::string("play_music.1", 12)].set(&loop_wrapper_play_music_1_24, &loop_play_music_1_running, &loop_play_music_1_index);
        frame_loops[std::string("process_call.lock_music", 23)].set(&loop_wrapper_process_call_lock_music_24, &loop_process_call_lock_music_running, &loop_process_call_lock_music_index);
        frame_loops[std::string("play_music.3", 12)].set(&loop_wrapper_play_music_3_24, &loop_play_music_3_running, &loop_play_music_3_index);
        frame_loops[std::string("play_music.4", 12)].set(&loop_wrapper_play_music_4_24, &loop_play_music_4_running, &loop_play_music_4_index);
        frame_loops[std::string("play_music.5", 12)].set(&loop_wrapper_play_music_5_24, &loop_play_music_5_running, &loop_play_music_5_index);
        frame_loops[std::string("play_music.6", 12)].set(&loop_wrapper_play_music_6_24, &loop_play_music_6_running, &loop_play_music_6_index);
        frame_loops[std::string("play_music.7", 12)].set(&loop_wrapper_play_music_7_24, &loop_play_music_7_running, &loop_play_music_7_index);
        frame_loops[std::string("process_call.resume_music", 25)].set(&loop_wrapper_process_call_resume_music_24, &loop_process_call_resume_music_running, &loop_process_call_resume_music_index);
        frame_loops[std::string("process_call.ME", 15)].set(&loop_wrapper_process_call_me_24, &loop_process_call_me_running, &loop_process_call_me_index);
        frame_loops[std::string("process_call.unqueue_music", 26)].set(&loop_wrapper_process_call_unqueue_music_24, &loop_process_call_unqueue_music_running, &loop_process_call_unqueue_music_index);
        frame_loops[std::string("sound_cyclone0", 14)].set(&loop_wrapper_sound_cyclone0_24, &loop_sound_cyclone0_running, &loop_sound_cyclone0_index);
        frame_loops[std::string("process_call.stop_music", 23)].set(&loop_wrapper_process_call_stop_music_24, &loop_process_call_stop_music_running, &loop_process_call_stop_music_index);
        loops_initialized = true;
    }
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_00_common_1 = false;
    group_main_engine_global_methods_player_player_control_actions_carol_actions_carol_s_bike_driving_1 = false;
    not_always_454_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_46_ladder_1 = false;
    not_always_1032_13 = loop_count;
    not_always_1138_13 = loop_count;
    not_always_44_13 = loop_count;
    not_always_1663_16 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_20_summon_block_1 = false;
    group_main_engine_global_methods_player_player_control_actions_torque_actions_actions_37_torque_s_form_switch_1 = false;
    not_always_840_13 = loop_count;
    not_always_453_13 = loop_count;
    once_condition_56_13 = false;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_38_wall_running_1 = false;
    not_always_830_13 = loop_count;
    not_always_179_8 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_spade_actions_power_cards_1 = false;
    group_sound_events_spade_1 = false;
    not_always_1942_16 = loop_count;
    not_always_1520_14 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_39_sitting_1 = false;
    group_main_engine_global_methods_common_objects_collectables_tao_stone_1 = true;
    once_condition_1939_16 = false;
    not_always_1015_13 = loop_count;
    not_always_97_0 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_spade_actions_1 = true;
    group_pc_controls_input_management_record_input_record_input_keyboard_mouse_1 = false;
    group_main_engine_global_methods_player_player_movement_1 = true;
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
    not_always_1141_13 = loop_count;
    not_always_1140_13 = loop_count;
    not_always_43_13 = loop_count;
    not_always_102_0 = loop_count;
    not_always_1562_13 = loop_count;
    not_always_828_13 = loop_count;
    not_always_40_13 = loop_count;
    not_always_565_13 = loop_count;
    not_always_1502_13 = loop_count;
    not_always_100_0 = loop_count;
    once_condition_54_13 = false;
    group_main_engine_global_methods_player_player_control_actions_common_actions_1 = true;
    not_always_1943_16 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_04_skidding_1 = false;
    not_always_1536_13 = loop_count;
    not_always_1521_24 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_19_dive_kick_1 = false;
    not_always_120_0 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_50_cutscene_poses_1 = false;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_11_pushing_1 = false;
    group_main_engine_global_methods_player_player_movement_initial_movement_1 = false;
    not_always_96_0 = loop_count;
    not_always_1683_13 = loop_count;
    not_always_95_0 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_32_air_boost_1 = false;
    group_main_engine_global_methods_player_player_control_actions_spade_actions_actions_20_card_throw_1 = false;
    not_always_1367_13 = loop_count;
    group_sound_events_milla_1 = false;
    group_main_engine_global_methods_player_player_control_actions_torque_actions_1 = true;
    group_main_engine_global_methods_player_player_control_actions_death_actions_actions_10_drown_1 = false;
    not_always_1216_13 = loop_count;
    not_always_46_13 = loop_count;
    group_main_engine_global_methods_common_objects_shields_1_wood_shield_1 = false;
    not_always_1570_13 = loop_count;
    not_always_99_0 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_48_jump_pads_1 = false;
    group_main_engine_interface_and_post_processing_methods_ccs_classic_camera_system_1 = true;
    not_always_53_13 = loop_count;
    not_always_98_0 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_torque_actions_actions_36_torque_hover_1 = false;
    group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_27_digging_pick_up_1 = false;
    not_always_1641_13 = loop_count;
    group_main_engine_global_methods_common_objects_shields_5_earth_shield_1 = false;
    group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_05_dragon_boost_1 = false;
    not_always_52_13 = loop_count;
    not_always_101_0 = loop_count;
    not_always_1407_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_20_punch_combo_1 = false;
    not_always_758_13 = loop_count;
    not_always_65_0 = loop_count;
    not_always_1560_13 = loop_count;
    not_always_1559_13 = loop_count;
    once_condition_238_13 = false;
    once_condition_64_13 = false;
    not_always_1567_13 = loop_count;
    group_main_engine_global_methods_player_player_control_control_1 = true;
    not_always_63_0 = loop_count;
    not_always_1682_13 = loop_count;
    group_main_engine_global_methods_player_player_control_invincibility_and_speed_sneakers_1 = true;
    once_condition_38_13 = false;
    group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_20_hair_whip_1 = false;
    not_always_841_13 = loop_count;
    group_sound_events_torque_1 = false;
    not_always_51_13 = loop_count;
    not_always_1644_13 = loop_count;
    not_always_175_8 = loop_count;
    not_always_633_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_25_pull_up_from_ladder_1 = false;
    group_debug_mode_debugging_1 = false;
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
    not_always_1158_13 = loop_count;
    group_mac_controls_1 = false;
    not_always_1568_13 = loop_count;
    once_condition_47_13 = false;
    group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_28_wild_slash_unused_1 = false;
    not_always_1532_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_carol_actions_1 = true;
    group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_21_rising_slash_1 = false;
    not_always_58_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_22_float_1 = false;
    not_always_234_13 = loop_count;
    not_always_823_13 = loop_count;
    not_always_1569_13 = loop_count;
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
    not_always_1561_13 = loop_count;
    once_condition_242_14 = false;
    not_always_70_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_charge_attack_1 = false;
    once_condition_548_13 = false;
    group_pc_controls_input_management_record_input_record_input_controller_1 = false;
    once_condition_63_13 = false;
    not_always_564_13 = loop_count;
    group_main_engine_level_specific_methods_frame_transition_1 = false;
    not_always_507_13 = loop_count;
    not_always_1640_13 = loop_count;
    once_condition_62_0 = false;
    group_main_engine_global_methods_common_objects_shields_3_magnetic_shield_1 = false;
    not_always_1143_13 = loop_count;
    not_always_612_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_44_kick_combo_1 = false;
    once_condition_66_13 = false;
    group_main_engine_level_specific_methods_gimmicks_and_special_objects_dimensionwarped_basic_hanging_bar_s2_sky_fortress_zone_1 = true;
    group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_31_reflection_shield_1 = false;
    not_always_69_13 = loop_count;
    not_always_139_0 = loop_count;
    once_condition_137_0 = false;
    group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_30_carry_object_1 = false;
    not_always_1505_13 = loop_count;
    once_condition_48_13 = false;
    not_always_550_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_02_stand_up_1 = false;
    group_sound_events_carol_1 = false;
    group_main_engine_global_methods_common_objects_shields_2_flame_shield_1 = false;
    not_always_1144_13 = loop_count;
    group_main_engine_interface_and_post_processing_methods_timer_1 = false;
    group_main_engine_1 = true;
    group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_47_wall_cling_1 = false;
    not_always_42_13 = loop_count;
    not_always_311_13 = loop_count;
    not_always_1142_13 = loop_count;
    group_main_engine_level_specific_methods_cutscenes_intro_cutscene_1 = false;
    not_always_236_13 = loop_count;
    group_debug_mode_1 = false;
    not_always_94_0 = loop_count;
    not_always_829_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_01_jump_1 = false;
    group_main_engine_interface_and_post_processing_methods_titlecard_1 = true;
    not_always_532_13 = loop_count;
    not_always_149_0 = loop_count;
    once_condition_50_13 = false;
    once_condition_37_13 = false;
    not_always_129_0 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_torque_actions_torque_weapon_system_1 = false;
    not_always_176_8 = loop_count;
    once_condition_55_13 = false;
    once_condition_35_13 = false;
    group_main_engine_global_methods_player_player_control_actions_spade_actions_actions_42_dual_crash_1 = false;
    not_always_67_13 = loop_count;
    every_834_13 = 0.0f;
    group_main_engine_global_methods_player_1 = true;
    once_condition_65_13 = false;
    not_always_59_13 = loop_count;
    not_always_759_13 = loop_count;
    not_always_178_8 = loop_count;
}
void Frames::event_func_5828()
{
    // event 1778_25
    {
        if (!(group_main_engine_1)) goto event_1778_25_end;
        next_frame = 24 + 0;    
    
    }
    event_1778_25_end: ;
}
void Frames::loop_death_25()
{
    event_func_5828();
}
void Frames::event_func_5829()
{
    // event 1997_25
    {
        if (!(group_pause_1)) goto event_1997_25_end;
        next_frame = 24 + 0;    
    
    }
    event_1997_25_end: ;
}
void Frames::loop_restart_25()
{
    event_func_5829();
    event_func_86();
    event_func_1313();
}
void Frames::event_func_5830()
{
    // event 1562_25
    {
        if (!(group_main_engine_1)) goto event_1562_25_end;
        switchpressureplate_770_instances.clear_selection();
        for (ObjectIterator it(switchpressureplate_770_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(true);
            ((Active*)*it)->alterables->flags.disable(0);
        }
    }
    event_1562_25_end: ;
}
void Frames::loop_floorswitch_25()
{
    event_func_5830();
}
void Frames::event_func_5831()
{
    // event 1603_25
    {
        if (!(group_main_engine_1)) goto event_1603_25_end;
        gimmickfireballturretback_1182_instances.clear_selection();
        gimmickfireballturret2_1197_instances.clear_selection();
        if (!check_overlap(gimmickfireballturretback_1182_instances, gimmickfireballturret2_1197_instances)) goto event_1603_25_end;
        for (ObjectIterator it(gimmickfireballturretback_1182_instances); !it.end(); ++it) {
            if (((Active*)(*it))->test_directions(1)) { it.deselect(); continue; }
        }
        if (!gimmickfireballturretback_1182_instances.has_selection()) goto event_1603_25_end;
        for (ObjectIterator it(gimmickfireballturretback_1182_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(0);
        }
    }
    event_1603_25_end: ;
}
void Frames::loop_fireball_launcher_25()
{
    event_func_5597();
    event_func_5831();
    event_func_5599();
    event_func_5600();
}
void Frames::loop_wrapper_sound_kick1_25(void * frame)
{
    ((Frames*)frame)->loop_sound_kick1_0();
}
void Frames::loop_wrapper_sound_kick0_25(void * frame)
{
    ((Frames*)frame)->loop_sound_kick0_0();
}
void Frames::loop_wrapper_sound_kick2_25(void * frame)
{
    ((Frames*)frame)->loop_sound_kick2_0();
}
void Frames::loop_wrapper_sound_idle3_25(void * frame)
{
    ((Frames*)frame)->loop_sound_idle3_0();
}
void Frames::loop_wrapper_sound_idle5_25(void * frame)
{
    ((Frames*)frame)->loop_sound_idle5_0();
}
void Frames::loop_wrapper_sound_idle7_25(void * frame)
{
    ((Frames*)frame)->loop_sound_idle7_0();
}
void Frames::loop_wrapper_play_music_8_25(void * frame)
{
    ((Frames*)frame)->loop_play_music_8_13();
}
void Frames::loop_wrapper_sound_dig2_25(void * frame)
{
    ((Frames*)frame)->loop_sound_dig2_0();
}
void Frames::loop_wrapper_sound_dig3_25(void * frame)
{
    ((Frames*)frame)->loop_sound_dig3_0();
}
void Frames::loop_wrapper_sound_dig0_25(void * frame)
{
    ((Frames*)frame)->loop_sound_dig0_0();
}
void Frames::loop_wrapper_sound_dig1_25(void * frame)
{
    ((Frames*)frame)->loop_sound_dig1_0();
}
void Frames::loop_wrapper_process_call_unlock_music_25(void * frame)
{
    ((Frames*)frame)->loop_process_call_unlock_music_13();
}
void Frames::loop_wrapper_process_call_fadeout_music_25(void * frame)
{
    ((Frames*)frame)->loop_process_call_fadeout_music_13();
}
void Frames::loop_wrapper_process_call_reset_music_25(void * frame)
{
    ((Frames*)frame)->loop_process_call_reset_music_14();
}
void Frames::loop_wrapper_sound_hurt2_25(void * frame)
{
    ((Frames*)frame)->loop_sound_hurt2_8();
}
void Frames::loop_wrapper_sound_hurt3_25(void * frame)
{
    ((Frames*)frame)->loop_sound_hurt3_8();
}
void Frames::loop_wrapper_sound_hurt0_25(void * frame)
{
    ((Frames*)frame)->loop_sound_hurt0_8();
}
void Frames::loop_wrapper_sound_hurt1_25(void * frame)
{
    ((Frames*)frame)->loop_sound_hurt1_8();
}
void Frames::loop_wrapper_camera_mode2_25(void * frame)
{
    ((Frames*)frame)->loop_camera_mode2_13();
}
void Frames::loop_wrapper_camera_mode1_25(void * frame)
{
    ((Frames*)frame)->loop_camera_mode1_13();
}
void Frames::loop_wrapper_camera_mode0_25(void * frame)
{
    ((Frames*)frame)->loop_camera_mode0_13();
}
void Frames::loop_wrapper_process_call_play_music_25(void * frame)
{
    ((Frames*)frame)->loop_process_call_play_music_14();
}
void Frames::loop_wrapper_play_music_2_25(void * frame)
{
    ((Frames*)frame)->loop_play_music_2_13();
}
void Frames::loop_wrapper_sound_attack1_25(void * frame)
{
    ((Frames*)frame)->loop_sound_attack1_8();
}
void Frames::loop_wrapper_sound_attack0_25(void * frame)
{
    ((Frames*)frame)->loop_sound_attack0_8();
}
void Frames::loop_wrapper_sound_attack3_25(void * frame)
{
    ((Frames*)frame)->loop_sound_attack3_0();
}
void Frames::loop_wrapper_sound_attack2_25(void * frame)
{
    ((Frames*)frame)->loop_sound_attack2_0();
}
void Frames::loop_wrapper_sound_uppercut3_25(void * frame)
{
    ((Frames*)frame)->loop_sound_uppercut3_0();
}
void Frames::loop_wrapper_sound_uppercut1_25(void * frame)
{
    ((Frames*)frame)->loop_sound_uppercut1_0();
}
void Frames::loop_wrapper_sound_uppercut0_25(void * frame)
{
    ((Frames*)frame)->loop_sound_uppercut0_0();
}
void Frames::loop_wrapper_process_call_fadein_music_25(void * frame)
{
    ((Frames*)frame)->loop_process_call_fadein_music_13();
}
void Frames::loop_wrapper_play_music_0_25(void * frame)
{
    ((Frames*)frame)->loop_play_music_0_13();
}
void Frames::loop_wrapper_play_music_1_25(void * frame)
{
    ((Frames*)frame)->loop_play_music_1_13();
}
void Frames::loop_wrapper_process_call_lock_music_25(void * frame)
{
    ((Frames*)frame)->loop_process_call_lock_music_13();
}
void Frames::loop_wrapper_play_music_3_25(void * frame)
{
    ((Frames*)frame)->loop_play_music_3_13();
}
void Frames::loop_wrapper_play_music_4_25(void * frame)
{
    ((Frames*)frame)->loop_play_music_4_13();
}
void Frames::loop_wrapper_play_music_5_25(void * frame)
{
    ((Frames*)frame)->loop_play_music_5_24();
}
void Frames::loop_wrapper_play_music_6_25(void * frame)
{
    ((Frames*)frame)->loop_play_music_5_24();
}
void Frames::loop_wrapper_sound_go0_25(void * frame)
{
    ((Frames*)frame)->loop_sound_go0_0();
}
void Frames::loop_wrapper_process_call_resume_music_25(void * frame)
{
    ((Frames*)frame)->loop_process_call_resume_music_13();
}
void Frames::loop_wrapper_process_call_me_25(void * frame)
{
    ((Frames*)frame)->loop_process_call_me_13();
}
void Frames::loop_wrapper_play_music_7_25(void * frame)
{
    ((Frames*)frame)->loop_play_music_5_24();
}
void Frames::loop_wrapper_process_call_unqueue_music_25(void * frame)
{
    ((Frames*)frame)->loop_process_call_unqueue_music_13();
}
void Frames::loop_wrapper_sound_cyclone0_25(void * frame)
{
    ((Frames*)frame)->loop_sound_cyclone0_0();
}
void Frames::loop_wrapper_process_call_stop_music_25(void * frame)
{
    ((Frames*)frame)->loop_process_call_stop_music_14();
}
void Frames::event_func_5832()
{
    // event 1744_25
    {
        if (!(group_main_engine_1)) goto event_1744_25_end;
        if (!(((Active*)col_instance_2)->alterables->flags.is_off(7))) goto event_1744_25_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(17)) == (0))) goto event_1744_25_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(1)) != (4))) goto event_1744_25_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(4)) <= (0))) goto event_1744_25_end;
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(17, 1);
        ((Active*)get_instance(guilifebasemeter_130_instances))->alterables->values.add(1, 5);
        ((Active*)((Active*)col_instance_2))->alterables->flags.enable(6);
        ((Active*)get_instance(playerothers_128_instances))->alterables->values.set(17, 60);
        ((Active*)get_instance(playerskinsash_435_instances))->set_blend_color(make_color_int(255, 128, 255));
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->set_blend_color(make_color_int(255, 128, 255));
        }
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->set_blend_color(make_color_int(255, 128, 255));
        }
        playerskincarolbike_399_instances.clear_selection();
        for (ObjectIterator it(playerskincarolbike_399_instances); !it.end(); ++it) {
            ((Active*)*it)->set_blend_color(make_color_int(255, 128, 255));
        }
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->set_blend_color(make_color_int(255, 128, 255));
        }
        ((Active*)get_instance(playerskinsashhair_434_instances))->set_blend_color(make_color_int(255, 128, 255));
        playerskincaroltail_461_instances.clear_selection();
        for (ObjectIterator it(playerskincaroltail_461_instances); !it.end(); ++it) {
            ((Active*)*it)->set_blend_color(make_color_int(255, 128, 255));
        }
    }
    event_1744_25_end: ;
}
void Frames::col_4_25()
{
    event_func_5832();
}
void Frames::event_func_5833()
{
    // event 1735_25
    {
        if (!(group_main_engine_1)) goto event_1735_25_end;
        if (!((((Active*)col_instance_2)->get_frame()) < (8))) goto event_1735_25_end;
        FrameObject * single_instance_1735_25_0; single_instance_1735_25_0 = NULL;
        // select single: true false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_monitorbroken_348(((Active*)col_instance_1)->x + 0, ((Active*)col_instance_1)->y + 0), ((Active*)col_instance_1)->layer);
            if (single_instance_1735_25_0 == NULL)
                single_instance_1735_25_0 = new_obj;
        }
        FrameObject * single_instance_1735_25_1; single_instance_1735_25_1 = NULL;
        // select single: true false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_monitoricon_349(((Active*)col_instance_1)->x + 0, ((Active*)col_instance_1)->y + 0), ((Active*)col_instance_1)->layer);
            if (single_instance_1735_25_1 == NULL)
                single_instance_1735_25_1 = new_obj;
        }
        ((Active*)((Active*)col_instance_1))->alterables->flags.disable(0);
        ((Active*)((Active*)col_instance_1))->destroy();
        ((Active*)((Active*)single_instance_1735_25_1))->force_frame(((Active*)col_instance_1)->alterables->values.get(2));
        media.play_id(SOUND_ITEM_ITEMBOX_12, -1, 1);
        ((Active*)((Active*)single_instance_1735_25_0))->set_direction(((Active*)col_instance_1)->alterables->values.get(3));
        ((Active*)((Active*)single_instance_1735_25_0))->move_back();
        ((Active*)((Active*)single_instance_1735_25_1))->alterables->values.set(1, ((Active*)col_instance_2)->alterables->values.get(4));
    }
    event_1735_25_end: ;
}
