#include "events.h"
#include "framedata.h"
#include "lists.h"
#include "media.h"
#include "objects.h"
#include "bitarray.h"

void Frames::event_func_17206()
{
    // event 740_73
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_carol_actions_1 && group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_32_air_boost_1)) goto event_740_73_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(11)) == (1))) goto event_740_73_end;
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(12, 20);
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, 2);
            ((Active*)*it)->alterables->flags.disable(1);
        }
        media.stop_sample(SOUND_CAROL_BIKESPIN_2_409);
    }
    event_740_73_end: ;
}
void Frames::event_func_17207()
{
    // event 741_73
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_carol_actions_1 && group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_32_air_boost_1)) goto event_741_73_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(14)) == (1))) goto event_741_73_end;
        if (!((((Active*)get_instance(guienergy_129_instances))->alterables->values.get(0)) >= (20))) goto event_741_73_end;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(11, 0);
        }
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(12, 44);
        {
            if (loops == NULL) goto dynamic_741_73_0_end;
            DynamicLoops::iterator dyn_it = (*loops).find(str_sound_kick_71+number_to_string(randrange_event(3)));
            if (dyn_it == (*loops).end()) goto dynamic_741_73_0_end;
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
        dynamic_741_73_0_end: ;
        // {}
        // {(462, 2): 'playerskincarol_462_instances'}
        media.stop_sample(SOUND_CAROL_BIKESPIN_2_409);
    }
    event_741_73_end: ;
}
void Frames::event_func_17208()
{
    // event 743_73
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_carol_actions_1 && group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_47_wall_cling_1)) goto event_743_73_end;
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(19, 0);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(20, 1);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(6, get_min(((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(6), 4));
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(13, 0);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(14, 0);
        ((Active*)get_instance(playerothers_128_instances))->alterables->values.set(24, 7);
        ((Active*)get_instance(playerothers_128_instances))->alterables->values.set(25, 0);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(18, 1);
        playeractionvaluesb_405_instances.clear_selection();
        for (ObjectIterator it(playeractionvaluesb_405_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(14, 0);
        }
    }
    event_743_73_end: ;
}
void Frames::event_func_17209()
{
    // event 748_73
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_carol_actions_1 && group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_47_wall_cling_1)) goto event_748_73_end;
        ((Active*)get_instance(playersensorleftbig_408_instances))->set_y(((Active*)get_instance(playersensorleftbig_408_instances))->get_y()-12);
        ((Active*)get_instance(playersensorrightbig_410_instances))->set_y(((Active*)get_instance(playersensorrightbig_410_instances))->get_y()-12);
        {
            loop_player01allsensors_running = true;
            int times = int(1);
            loop_player01allsensors_index = 0;
            while (loop_player01allsensors_index < times) {
                loop_player01allsensors_73();
                if (!loop_player01allsensors_running) break;
                loop_player01allsensors_index++;
            }
        }
        // {}
        // {}
        ((Active*)get_instance(playersensorleftbig_408_instances))->set_x(((Active*)get_instance(playersensorleftbig_408_instances))->get_x()-2);
        ((Active*)get_instance(playersensorrightbig_410_instances))->set_x(((Active*)get_instance(playersensorrightbig_410_instances))->get_x()+2);
    }
    event_748_73_end: ;
}
void Frames::event_func_17210()
{
    // event 750_73
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_carol_actions_1 && group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_47_wall_cling_1)) goto event_750_73_end;
        ((Active*)get_instance(playersensorleftbig_408_instances))->set_y(((Active*)get_instance(playersensorleftbig_408_instances))->get_y()+24);
        ((Active*)get_instance(playersensorrightbig_410_instances))->set_y(((Active*)get_instance(playersensorrightbig_410_instances))->get_y()+24);
        {
            loop_player01allsensors_running = true;
            int times = int(1);
            loop_player01allsensors_index = 0;
            while (loop_player01allsensors_index < times) {
                loop_player01allsensors_73();
                if (!loop_player01allsensors_running) break;
                loop_player01allsensors_index++;
            }
        }
        // {}
        // {}
    }
    event_750_73_end: ;
}
void Frames::event_func_17211()
{
    // event 754_73
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_carol_actions_1 && group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_47_wall_cling_1)) goto event_754_73_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(10)) == (1))) goto event_754_73_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(20)) == (1))) goto event_754_73_end;
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(6, (cos_deg(((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(13))*((Active*)get_instance(playeractionvaluesa_404_instances, default_active_instance))->alterables->values.get(0))-(sin_deg(((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(13))*((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(1)));
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(1, (sin_deg(((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(13))*((Active*)get_instance(playeractionvaluesa_404_instances, default_active_instance))->alterables->values.get(0))+(cos_deg(((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(13))*((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(1)));
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(11, 0);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(13, 0);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(12, 1);
        playeractionvaluesa_404_instances.clear_selection();
        for (ObjectIterator it(playeractionvaluesa_404_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(2, 1);
        }
            group_main_engine_global_methods_player_player_control_actions_common_actions_actions_00_common_1 = false;
    
        ((Active*)get_instance(playerothers_128_instances))->alterables->values.set(15, 10);
        media.play_id(SOUND_CAROL_WALLJUMP_2_117, -1, 1);
    }
    event_754_73_end: ;
}
void Frames::event_func_17212()
{
    // event 755_73
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_carol_actions_1 && group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_48_jump_pads_1)) goto event_755_73_end;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(9)) < (3))) { it.deselect(); continue; }
        }
        if (!playerskincarol_462_instances.has_selection()) goto event_755_73_end;
        ((Active*)get_instance(playerothers_128_instances))->alterables->values.set(24, 8);
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_speed(35);
        }
    }
    event_755_73_end: ;
}
void Frames::event_func_17213()
{
    // event 828_73
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_22_float_1)) goto event_828_73_end;
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(4)) >= (100))) { it.deselect(); continue; }
        }
        if (!playerskinmilla_463_instances.has_selection()) goto event_828_73_end;
        ((Active*)get_instance(playerskinsashhair_434_instances))->force_animation(24);
        ((Active*)get_instance(playerskinsashhair_434_instances))->force_frame(6);
        ((Active*)get_instance(playerskinsashhair_434_instances))->restore_frame();
        ((Active*)get_instance(playerskinsash_435_instances))->force_animation(24);
        ((Active*)get_instance(playerskinsash_435_instances))->force_frame(6);
        ((Active*)get_instance(playerskinsash_435_instances))->restore_frame();
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(24);
            ((Active*)*it)->force_frame(6);
            ((Active*)*it)->restore_frame();
        }
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(24);
            ((Active*)*it)->force_frame(6);
            ((Active*)*it)->restore_frame();
        }
        playerskincaroltail_461_instances.clear_selection();
        for (ObjectIterator it(playerskincaroltail_461_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(24);
            ((Active*)*it)->force_frame(6);
            ((Active*)*it)->restore_frame();
        }
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(24);
            ((Active*)*it)->force_frame(6);
            ((Active*)*it)->restore_frame();
        }
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(12, 0);
        ((Active*)get_instance(playerothers_128_instances))->alterables->values.set(24, 3);
        playerskinmillatail_398_instances.clear_selection();
        for (ObjectIterator it(playerskinmillatail_398_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(24);
            ((Active*)*it)->force_frame(6);
            ((Active*)*it)->restore_frame();
        }
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(21, 1);
    }
    event_828_73_end: ;
}
void Frames::event_func_17214()
{
    // event 829_73
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_22_float_1)) goto event_829_73_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(4)) == (0))) goto event_829_73_end;
        ((Active*)get_instance(playerskinsashhair_434_instances))->force_animation(24);
        ((Active*)get_instance(playerskinsashhair_434_instances))->force_frame(6);
        ((Active*)get_instance(playerskinsashhair_434_instances))->restore_frame();
        ((Active*)get_instance(playerskinsash_435_instances))->force_animation(24);
        ((Active*)get_instance(playerskinsash_435_instances))->force_frame(6);
        ((Active*)get_instance(playerskinsash_435_instances))->restore_frame();
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(24);
            ((Active*)*it)->force_frame(6);
            ((Active*)*it)->restore_frame();
        }
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(24);
            ((Active*)*it)->force_frame(6);
            ((Active*)*it)->restore_frame();
        }
        playerskincaroltail_461_instances.clear_selection();
        for (ObjectIterator it(playerskincaroltail_461_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(24);
            ((Active*)*it)->force_frame(6);
            ((Active*)*it)->restore_frame();
        }
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(24);
            ((Active*)*it)->force_frame(6);
            ((Active*)*it)->restore_frame();
        }
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(12, 0);
        ((Active*)get_instance(playerothers_128_instances))->alterables->values.set(24, 3);
        playerskinmillatail_398_instances.clear_selection();
        for (ObjectIterator it(playerskinmillatail_398_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(24);
            ((Active*)*it)->force_frame(6);
            ((Active*)*it)->restore_frame();
        }
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(21, 1);
    }
    event_829_73_end: ;
}
void Frames::event_func_17215()
{
    // event 831_73
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_27_digging_pick_up_1)) goto event_831_73_end;
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_frame()) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(0)) > (25))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(1))) { it.deselect(); continue; }
        }
        if (!playerskinmilla_463_instances.has_selection()) goto event_831_73_end;
        if (not_always_831_73 > loop_count) {
            not_always_831_73 = loop_count + 2;
            goto event_831_73_end;
        }
        not_always_831_73 = loop_count + 2;
        media.play_id(SOUND_MILLA_DIGB_185, -1, 1);
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(2, randrange_event(2));
        }
    }
    event_831_73_end: ;
}
void Frames::event_func_17216()
{
    // event 832_73
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_27_digging_pick_up_1)) goto event_832_73_end;
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_frame()) == (3))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(0)) > (25))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(1))) { it.deselect(); continue; }
        }
        if (!playerskinmilla_463_instances.has_selection()) goto event_832_73_end;
        if (not_always_832_73 > loop_count) {
            not_always_832_73 = loop_count + 2;
            goto event_832_73_end;
        }
        not_always_832_73 = loop_count + 2;
        media.play_id(SOUND_MILLA_DIGA_184, -1, 1);
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(2, randrange_event(2));
        }
    }
    event_832_73_end: ;
}
void Frames::event_func_17217()
{
    // event 836_73
    bool or_result_836_73 = false;
    bool or_temp_result_836_73_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_27_digging_pick_up_1)) goto or_event_836_73_0_end;
        playermovementvalues_245_instances.clear_selection();
        for (ObjectIterator it(playermovementvalues_245_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(14)) > (5))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(14)) < (355))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_245_instances.has_selection()) goto or_event_836_73_0_end;
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(1))) { it.deselect(); continue; }
        }
        if (!playerskinmilla_463_instances.has_selection()) goto or_event_836_73_0_end;
        or_result_836_73 = true;
        or_temp_result_836_73_0 = true;
    }
    or_event_836_73_0_end: ;
    playermovementvalues_245_instances.clear_saved_selection();
    playerskinmilla_463_instances.clear_saved_selection();
    if (or_temp_result_836_73_0) {
        playermovementvalues_245_instances.save_selection();
        playerskinmilla_463_instances.save_selection();
    }
    // event 836_73
    bool or_temp_result_836_73_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_27_digging_pick_up_1)) goto or_event_836_73_1_end;
        playermovementvalues_245_instances.clear_selection();
        for (ObjectIterator it(playermovementvalues_245_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(14)) < (-5))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_245_instances.has_selection()) goto or_event_836_73_1_end;
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(1))) { it.deselect(); continue; }
        }
        if (!playerskinmilla_463_instances.has_selection()) goto or_event_836_73_1_end;
        or_result_836_73 = true;
        or_temp_result_836_73_1 = true;
    }
    or_event_836_73_1_end: ;
    if (or_temp_result_836_73_1) {
        playermovementvalues_245_instances.save_selection();
        playerskinmilla_463_instances.save_selection();
    }
    // event 836_73
    bool or_temp_result_836_73_2 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_27_digging_pick_up_1)) goto or_event_836_73_2_end;
        if (test_obstacle(((Active*)get_instance(playerskinmilla_463_instances, default_active_instance))->get_x()+16*((Active*)get_instance(playermovementvalues_245_instances, default_active_instance))->alterables->values.get(16), ((Active*)get_instance(playerskinmilla_463_instances, default_active_instance))->get_box_index(3)+2)) goto or_event_836_73_2_end;
        or_result_836_73 = true;
        or_temp_result_836_73_2 = true;
        or_event_836_73_2_end: ;
        if (!or_result_836_73) goto or_final_or_event_836_73_2_end;
        playermovementvalues_245_instances.empty_selection();
        playerskinmilla_463_instances.empty_selection();
        if (or_temp_result_836_73_0 || or_temp_result_836_73_1) {
            playermovementvalues_245_instances.restore_selection();
        }
        if (or_temp_result_836_73_0 || or_temp_result_836_73_1) {
            playerskinmilla_463_instances.restore_selection();
        }
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(1);
            ((Active*)*it)->alterables->values.set(2, 1);
        }
    }
    or_final_or_event_836_73_2_end: ;
}
void Frames::event_func_17218()
{
    // event 840_73
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_27_digging_pick_up_1)) goto event_840_73_end;
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) <= (0))) { it.deselect(); continue; }
        }
        if (!playerskinmilla_463_instances.has_selection()) goto event_840_73_end;
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(12, 3);
        ((Active*)get_instance(playerothers_128_instances))->alterables->values.set(24, 5);
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(10);
            ((Active*)*it)->force_frame(2);
            ((Active*)*it)->restore_frame();
        }
    }
    event_840_73_end: ;
}
void Frames::event_func_17219()
{
    // event 841_73
    bool or_result_841_73 = false;
    bool or_temp_result_841_73_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_27_digging_pick_up_1)) goto or_event_841_73_0_end;
        playermovementvalues_245_instances.clear_selection();
        for (ObjectIterator it(playermovementvalues_245_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) != (0))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_245_instances.has_selection()) goto or_event_841_73_0_end;
        or_result_841_73 = true;
        or_temp_result_841_73_0 = true;
    }
    or_event_841_73_0_end: ;
    playermovementvalues_245_instances.clear_saved_selection();
    if (or_temp_result_841_73_0) {
        playermovementvalues_245_instances.save_selection();
    }
    // event 841_73
    bool or_temp_result_841_73_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_27_digging_pick_up_1)) goto or_event_841_73_1_end;
        playermovementvalues_245_instances.clear_selection();
        for (ObjectIterator it(playermovementvalues_245_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(11)) == (0))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_245_instances.has_selection()) goto or_event_841_73_1_end;
        or_result_841_73 = true;
        or_temp_result_841_73_1 = true;
        or_event_841_73_1_end: ;
        if (or_temp_result_841_73_1) {
            playermovementvalues_245_instances.save_selection();
        }
        if (!or_result_841_73) goto or_final_or_event_841_73_1_end;
        playermovementvalues_245_instances.empty_selection();
        if (or_temp_result_841_73_0 || or_temp_result_841_73_1) {
            playermovementvalues_245_instances.restore_selection();
        }
        for (ObjectIterator it(playermovementvalues_245_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(12, 0);
        }
    }
    or_final_or_event_841_73_1_end: ;
}
void Frames::event_func_17220()
{
    // event 849_73
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_30_carry_object_1)) goto event_849_73_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(11)) == (1))) goto event_849_73_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(10)) == (1))) goto event_849_73_end;
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(6, (cos_deg(((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(13))*((Active*)get_instance(playeractionvaluesa_404_instances, default_active_instance))->alterables->values.get(0))-(sin_deg(((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(13))*((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(1)));
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(1, (sin_deg(((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(13))*((Active*)get_instance(playeractionvaluesa_404_instances, default_active_instance))->alterables->values.get(0))+(cos_deg(((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(13))*((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(1)));
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(11, 0);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(13, 0);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(12, 1);
        playeractionvaluesa_404_instances.clear_selection();
        for (ObjectIterator it(playeractionvaluesa_404_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(2, 1);
        }
            group_main_engine_global_methods_player_player_control_actions_common_actions_actions_00_common_1 = false;
    
        {
            loop_sound_jump_running = true;
            int times = int(1);
            loop_sound_jump_index = 0;
            while (loop_sound_jump_index < times) {
                loop_sound_jump_13();
                if (!loop_sound_jump_running) break;
                loop_sound_jump_index++;
            }
        }
        // {}
        // {(404, 2): 'playeractionvaluesa_404_instances'}
    }
    event_849_73_end: ;
}
void Frames::event_func_17221()
{
    // event 860_73
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_31_reflection_shield_1)) goto event_860_73_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(13)) == (0))) goto event_860_73_end;
        if (!((((Active*)get_instance(playerreflect_464_instances))->alterables->values.get(0)) == (4))) goto event_860_73_end;
        if (!(((Active*)get_instance(playerreflect_464_instances))->test_animation(2))) goto event_860_73_end;
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_frame()) == (2+(1-((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(11))*4))) { it.deselect(); continue; }
        }
        if (!playerskinmilla_463_instances.has_selection()) goto event_860_73_end;
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(6, get_min(((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(6)-5, -5));
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(11, 0);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(13, 0);
        playeractionvaluesa_404_instances.clear_selection();
        for (ObjectIterator it(playeractionvaluesa_404_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(2, 1);
        }
    }
    event_860_73_end: ;
}
void Frames::event_func_17222()
{
    // event 896_73
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_torque_actions_1 && group_main_engine_global_methods_player_player_control_actions_torque_actions_torque_weapon_system_1)) goto event_896_73_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(5)) == (1))) goto event_896_73_end;
        playerskintorquearm_466_instances.clear_selection();
        for (ObjectIterator it(playerskintorquearm_466_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) <= (0))) { it.deselect(); continue; }
        }
        if (!playerskintorquearm_466_instances.has_selection()) goto event_896_73_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(12)) != (6))) goto event_896_73_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(12)) != (7))) goto event_896_73_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(12)) != (8))) goto event_896_73_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(12)) != (9))) goto event_896_73_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(12)) != (10))) goto event_896_73_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(12)) != (11))) goto event_896_73_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(12)) != (37))) goto event_896_73_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(12)) != (39))) goto event_896_73_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(12)) < (90))) goto event_896_73_end;
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, 60);
            ((Active*)*it)->alterables->values.set(2, 8-((Active*)*it)->alterables->values.get(6)*2);
        }
        ((Active*)get_instance(playerothers_128_instances))->alterables->values.set(12, 0);
        playeractionvaluesa_404_instances.clear_selection();
        for (ObjectIterator it(playeractionvaluesa_404_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, 0);
            ((Active*)*it)->alterables->values.set(5, 0);
        }
        for (ObjectIterator it(playerskintorquearm_466_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_single(playerskintorque_467_instances, it.current_index));
            if (parent == NULL) goto pos_end_896_73_0;
            ((Active*)*it)->set_global_position(parent->get_action_x() + 0, parent->get_action_y() + 0);
            pos_end_896_73_0: ;
        }
        for (ObjectIterator it(playerskintorquearm_466_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(true);
            ((Active*)*it)->alterables->values.set(3, ((Active*)get_single(playerskintorque_467_instances, it.current_index, default_active_instance))->get_angle()+(((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(16)-1)*90+((Active*)get_single(playerskintorque_467_instances, it.current_index, default_active_instance))->alterables->values.get(1)*((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(16));
        }
        {
            loop_weapon_running = true;
            int times = int(1);
            loop_weapon_index = 0;
            while (loop_weapon_index < times) {
                loop_weapon_13();
                if (!loop_weapon_running) break;
                loop_weapon_index++;
            }
        }
        // {}
        // {(404, 2): 'playeractionvaluesa_404_instances', (467, 2): 'playerskintorque_467_instances', (466, 2): 'playerskintorquearm_466_instances'}
    }
    event_896_73_end: ;
}
void Frames::event_func_17223()
{
    // event 999_73
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_torque_actions_1 && group_main_engine_global_methods_player_player_control_actions_torque_actions_actions_36_torque_hover_1)) goto event_999_73_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(11)) == (1))) goto event_999_73_end;
        ((Active*)get_instance(playerothers_128_instances))->alterables->values.set(24, 3);
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(24);
            ((Active*)*it)->force_frame(6);
            ((Active*)*it)->restore_frame();
        }
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(12, 0);
        playeractionvaluesa_404_instances.clear_selection();
        for (ObjectIterator it(playeractionvaluesa_404_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(2, 1);
        }
    }
    event_999_73_end: ;
}
void Frames::event_func_17224()
{
    // event 1016_73
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_check_for_being_hurt_1)) goto event_1016_73_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(17)) == (1))) goto event_1016_73_end;
        if (!((((Counter*)get_instance(guirings_127_instances))->value) > (0))) goto event_1016_73_end;
        if (!((global_values->get(12)) < (3))) goto event_1016_73_end;
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(1, ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(1)*0.75-2.2*((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(16));
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(6, ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(6)*0.75-4.2);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(12, 8);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(11, 0);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(13, 0);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(18, 0);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(17, 0);
        ((Active*)get_instance(playerothers_128_instances))->alterables->values.set(3, 2);
        ((Active*)get_instance(playerothers_128_instances))->alterables->values.set(4, 60);
        media.play_id(SOUND_COMMON_PLAYERHIT_2_25, -1, 1);
        ((Counter*)get_instance(guirings_127_instances))->subtract((((Active*)get_instance(guilifebasemeter_130_instances))->alterables->values.get(1)*(1+get_max(1-global_values->get(12), 0.0)))/MathHelper()/5);
        {
            loop_petal_loss_running = true;
            int times = int(((Active*)get_instance(guilifebasemeter_130_instances))->alterables->values.get(1)/MathHelper()/2);
            loop_petal_loss_index = 0;
            while (loop_petal_loss_index < times) {
                loop_petal_loss_73();
                if (!loop_petal_loss_running) break;
                loop_petal_loss_index++;
            }
        }
        // {}
        // {}
        ((Active*)get_instance(guilifebasemeter_130_instances))->alterables->values.set(1, ((Active*)get_instance(guilifebasemeter_130_instances))->alterables->values.get(1)%MathHelper()%5);
        ((Active*)get_instance(guilifebasemeter_130_instances))->alterables->values.set(2, 0);
        {
            if (loops == NULL) goto dynamic_1016_73_0_end;
            DynamicLoops::iterator dyn_it = (*loops).find(str_sound_hurt_81+number_to_string(randrange_event(4)));
            if (dyn_it == (*loops).end()) goto dynamic_1016_73_0_end;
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
        dynamic_1016_73_0_end: ;
        // {}
        // {}
        ((Active*)get_instance(playerothers_128_instances))->alterables->values.add(11, 2);
        ((Active*)get_instance(playerskinsash_435_instances))->alterables->values.set(14, 0);
    }
    event_1016_73_end: ;
}
void Frames::event_func_17225()
{
    // event 1017_73
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_check_for_being_hurt_1)) goto event_1017_73_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(17)) == (1))) goto event_1017_73_end;
        if (!((((Counter*)get_instance(guirings_127_instances))->value) > (0))) goto event_1017_73_end;
        if (!((global_values->get(12)) >= (3))) goto event_1017_73_end;
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(1, ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(1)*0.75-2.2*((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(16));
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(6, ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(6)*0.75-4.2);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(12, 8);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(11, 0);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(13, 0);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(18, 0);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(17, 0);
        ((Active*)get_instance(playerothers_128_instances))->alterables->values.set(3, 2);
        ((Active*)get_instance(playerothers_128_instances))->alterables->values.set(4, 90);
        media.play_id(SOUND_COMMON_PLAYERHIT_2_25, -1, 1);
        ((Counter*)get_instance(guirings_127_instances))->subtract((((Active*)get_instance(guilifebasemeter_130_instances))->alterables->values.get(1)*0.5)/MathHelper()/5);
        {
            loop_petal_loss_running = true;
            int times = int(((Active*)get_instance(guilifebasemeter_130_instances))->alterables->values.get(1)/MathHelper()/2);
            loop_petal_loss_index = 0;
            while (loop_petal_loss_index < times) {
                loop_petal_loss_73();
                if (!loop_petal_loss_running) break;
                loop_petal_loss_index++;
            }
        }
        // {}
        // {}
        ((Active*)get_instance(guilifebasemeter_130_instances))->alterables->values.set(1, ((Active*)get_instance(guilifebasemeter_130_instances))->alterables->values.get(1)%MathHelper()%5);
        ((Active*)get_instance(guilifebasemeter_130_instances))->alterables->values.set(2, 0);
        {
            if (loops == NULL) goto dynamic_1017_73_0_end;
            DynamicLoops::iterator dyn_it = (*loops).find(str_sound_hurt_81+number_to_string(randrange_event(4)));
            if (dyn_it == (*loops).end()) goto dynamic_1017_73_0_end;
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
        dynamic_1017_73_0_end: ;
        // {}
        // {}
        ((Active*)get_instance(playerothers_128_instances))->alterables->values.add(11, 2);
        ((Active*)get_instance(playerskinsash_435_instances))->alterables->values.set(14, 0);
    }
    event_1017_73_end: ;
}
void Frames::event_func_17226()
{
    // event 1032_73
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1)) goto event_1032_73_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(16)) == (1))) goto event_1032_73_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(24)) < (50))) goto event_1032_73_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(24)) != (47))) goto event_1032_73_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(12)) < (500))) goto event_1032_73_end;
        ((Active*)get_instance(playerskinsash_435_instances))->set_direction(0);
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(0);
        }
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(0);
        }
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(0+get_min(((Active*)*it)->alterables->values.get(0), 1));
        }
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(0-((Active*)*it)->alterables->values.get(5));
        }
    }
    event_1032_73_end: ;
}
void Frames::event_func_17227()
{
    // event 1033_73
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1)) goto event_1033_73_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(16)) == (-1))) goto event_1033_73_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(24)) < (50))) goto event_1033_73_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(24)) != (47))) goto event_1033_73_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(12)) < (500))) goto event_1033_73_end;
        ((Active*)get_instance(playerskinsash_435_instances))->set_direction(16);
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(16);
        }
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(16);
        }
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(16+get_min(((Active*)*it)->alterables->values.get(0), 1));
        }
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(16-((Active*)*it)->alterables->values.get(5));
        }
    }
    event_1033_73_end: ;
}
void Frames::event_func_17228()
{
    // event 1034_73
    bool or_result_1034_73 = false;
    bool or_temp_result_1034_73_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1)) goto or_event_1034_73_0_end;
        playerothers_128_instances.clear_selection();
        for (ObjectIterator it(playerothers_128_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(24)) == (44))) { it.deselect(); continue; }
        }
        if (!playerothers_128_instances.has_selection()) goto or_event_1034_73_0_end;
        playermovementvalues_245_instances.clear_selection();
        for (ObjectIterator it(playermovementvalues_245_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(11)) == (0))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_245_instances.has_selection()) goto or_event_1034_73_0_end;
        or_result_1034_73 = true;
        or_temp_result_1034_73_0 = true;
    }
    or_event_1034_73_0_end: ;
    playermovementvalues_245_instances.clear_saved_selection();
    playerothers_128_instances.clear_saved_selection();
    if (or_temp_result_1034_73_0) {
        playermovementvalues_245_instances.save_selection();
        playerothers_128_instances.save_selection();
    }
    // event 1034_73
    bool or_temp_result_1034_73_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1)) goto or_event_1034_73_1_end;
        playermovementvalues_245_instances.clear_selection();
        for (ObjectIterator it(playermovementvalues_245_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(12)) == (21))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_245_instances.has_selection()) goto or_event_1034_73_1_end;
        playerothers_128_instances.clear_selection();
        for (ObjectIterator it(playerothers_128_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(16)) == (2))) { it.deselect(); continue; }
        }
        if (!playerothers_128_instances.has_selection()) goto or_event_1034_73_1_end;
        or_result_1034_73 = true;
        or_temp_result_1034_73_1 = true;
    }
    or_event_1034_73_1_end: ;
    if (or_temp_result_1034_73_1) {
        playermovementvalues_245_instances.save_selection();
        playerothers_128_instances.save_selection();
    }
    // event 1034_73
    bool or_temp_result_1034_73_2 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1)) goto or_event_1034_73_2_end;
        playerothers_128_instances.clear_selection();
        for (ObjectIterator it(playerothers_128_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(24)) == (7))) { it.deselect(); continue; }
        }
        if (!playerothers_128_instances.has_selection()) goto or_event_1034_73_2_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(8))) { it.deselect(); continue; }
        }
        if (!playerskinsash_435_instances.has_selection()) goto or_event_1034_73_2_end;
        or_result_1034_73 = true;
        or_temp_result_1034_73_2 = true;
        or_event_1034_73_2_end: ;
        playerskinsash_435_instances.clear_saved_selection();
        if (or_temp_result_1034_73_2) {
            playerskinsash_435_instances.save_selection();
            playerothers_128_instances.save_selection();
        }
        if (!or_result_1034_73) goto or_final_or_event_1034_73_2_end;
        playerskinsash_435_instances.empty_selection();
        playermovementvalues_245_instances.empty_selection();
        playerothers_128_instances.empty_selection();
        if (or_temp_result_1034_73_2) {
            playerskinsash_435_instances.restore_selection();
        }
        if (or_temp_result_1034_73_0 || or_temp_result_1034_73_1) {
            playermovementvalues_245_instances.restore_selection();
        }
        if (or_temp_result_1034_73_0 || or_temp_result_1034_73_1 || or_temp_result_1034_73_2) {
            playerothers_128_instances.restore_selection();
        }
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(((Active*)*it)->get_direction()+1);
        }
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(((Active*)*it)->get_direction()+1);
        }
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(((Active*)*it)->get_direction()+1);
        }
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(((Active*)*it)->get_direction()+1);
        }
    }
    or_final_or_event_1034_73_2_end: ;
}
void Frames::event_func_17229()
{
    // event 1035_73
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1)) goto event_1035_73_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(24)) == (0))) goto event_1035_73_end;
        ((Active*)get_instance(playerskinsash_435_instances))->force_animation(0);
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(0);
        }
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(0);
        }
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(0);
        }
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(0);
        }
    }
    event_1035_73_end: ;
}
void Frames::event_func_17230()
{
    // event 1036_73
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1)) goto event_1036_73_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(24)) == (1))) goto event_1036_73_end;
        ((Active*)get_instance(playerskinsash_435_instances))->force_animation(1);
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(1);
        }
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(1);
        }
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(1);
        }
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(1);
        }
    }
    event_1036_73_end: ;
}
void Frames::event_func_17231()
{
    // event 1037_73
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1)) goto event_1037_73_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(24)) == (2))) goto event_1037_73_end;
        if (!((get_abs(((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(1))) < (9.5))) goto event_1037_73_end;
        ((Active*)get_instance(playerskinsash_435_instances))->force_animation(2);
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(2);
        }
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(2);
        }
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(2);
        }
    }
    event_1037_73_end: ;
}
void Frames::event_func_17232()
{
    // event 1038_73
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1)) goto event_1038_73_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(24)) == (2))) goto event_1038_73_end;
        if (!((get_abs(((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(1))) >= (9.5))) goto event_1038_73_end;
        ((Active*)get_instance(playerskinsash_435_instances))->force_animation(23);
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(23);
        }
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(2);
        }
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(2);
        }
    }
    event_1038_73_end: ;
}
void Frames::event_func_17233()
{
    // event 1042_73
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1)) goto event_1042_73_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(24)) == (3))) goto event_1042_73_end;
        ((Active*)get_instance(playerskinsash_435_instances))->force_animation(24);
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(24);
        }
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(24);
        }
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(24);
        }
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(24);
        }
    }
    event_1042_73_end: ;
}
void Frames::event_func_17234()
{
    // event 1043_73
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1)) goto event_1043_73_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(24)) == (4))) goto event_1043_73_end;
        ((Active*)get_instance(playerskinsash_435_instances))->force_animation(11);
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(11);
        }
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(11);
        }
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(11);
        }
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(11);
        }
    }
    event_1043_73_end: ;
}
void Frames::event_func_17235()
{
    // event 1044_73
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1)) goto event_1044_73_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(24)) == (5))) goto event_1044_73_end;
        ((Active*)get_instance(playerskinsash_435_instances))->force_animation(10);
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(10);
        }
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(10);
        }
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(10);
        }
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(10);
        }
        ((Active*)get_instance(playerskinsashhair_434_instances))->force_animation(10);
        playerskincaroltail_461_instances.clear_selection();
        for (ObjectIterator it(playerskincaroltail_461_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(10);
        }
        playerskinmillatail_398_instances.clear_selection();
        for (ObjectIterator it(playerskinmillatail_398_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(10);
        }
    }
    event_1044_73_end: ;
}
void Frames::event_func_17236()
{
    // event 1045_73
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1)) goto event_1045_73_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(24)) == (6))) goto event_1045_73_end;
        ((Active*)get_instance(playerskinsash_435_instances))->force_animation(16);
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(16);
        }
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(16);
        }
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(16);
        }
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(16);
        }
    }
    event_1045_73_end: ;
}
void Frames::event_func_17237()
{
    // event 1046_73
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1)) goto event_1046_73_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(24)) == (7))) goto event_1046_73_end;
        ((Active*)get_instance(playerskinsash_435_instances))->force_animation(13);
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(13);
        }
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(13);
        }
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(13);
        }
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(13);
        }
    }
    event_1046_73_end: ;
}
void Frames::event_func_17238()
{
    // event 1047_73
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1)) goto event_1047_73_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(24)) == (8))) goto event_1047_73_end;
        ((Active*)get_instance(playerskinsash_435_instances))->force_animation(7);
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(7);
        }
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(7);
        }
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(7);
        }
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(7);
        }
    }
    event_1047_73_end: ;
}
void Frames::event_func_17239()
{
    // event 1048_73
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1)) goto event_1048_73_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(24)) == (9))) goto event_1048_73_end;
        ((Active*)get_instance(playerskinsash_435_instances))->force_animation(8);
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(8);
        }
        ((Active*)get_instance(guiicon_471_instances))->force_animation(8);
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(8);
        }
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(8);
        }
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(8);
        }
    }
    event_1048_73_end: ;
}
void Frames::event_func_17240()
{
    // event 1049_73
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1)) goto event_1049_73_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(24)) == (10))) goto event_1049_73_end;
        ((Active*)get_instance(playerskinsash_435_instances))->force_animation(38);
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(38);
        }
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(38);
        }
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(38);
        }
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(38);
        }
    }
    event_1049_73_end: ;
}
void Frames::event_func_17241()
{
    // event 1050_73
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1)) goto event_1050_73_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(24)) == (11))) goto event_1050_73_end;
        ((Active*)get_instance(playerskinsash_435_instances))->force_animation(5);
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(5);
        }
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(5);
        }
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(5);
        }
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(5);
        }
    }
    event_1050_73_end: ;
}
void Frames::event_func_17242()
{
    // event 1051_73
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1)) goto event_1051_73_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(24)) == (12))) goto event_1051_73_end;
        ((Active*)get_instance(playerskinsash_435_instances))->force_animation(20);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(18, 1);
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(20);
        }
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(20);
        }
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(20);
        }
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(20);
        }
    }
    event_1051_73_end: ;
}
void Frames::event_func_17243()
{
    // event 1053_73
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1)) goto event_1053_73_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(24)) == (13))) goto event_1053_73_end;
        ((Active*)get_instance(playerskinsash_435_instances))->force_animation(12);
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(12);
        }
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(12);
        }
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(12);
        }
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(12);
        }
    }
    event_1053_73_end: ;
}
void Frames::event_func_17244()
{
    // event 1054_73
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1)) goto event_1054_73_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(24)) == (14))) goto event_1054_73_end;
        ((Active*)get_instance(playerskinsash_435_instances))->force_animation(18);
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(18);
        }
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(18);
        }
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(18);
        }
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(18);
        }
    }
    event_1054_73_end: ;
}
void Frames::event_func_17245()
{
    // event 1055_73
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1)) goto event_1055_73_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(24)) == (15))) goto event_1055_73_end;
        ((Active*)get_instance(playerskinsash_435_instances))->force_animation(26);
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(26);
        }
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(26);
        }
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(26);
        }
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(26);
        }
    }
    event_1055_73_end: ;
}
void Frames::event_func_17246()
{
    // event 1056_73
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1)) goto event_1056_73_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(24)) == (16))) goto event_1056_73_end;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(22);
        }
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(22);
        }
        ((Active*)get_instance(playerskinsash_435_instances))->force_animation(22);
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(22);
        }
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(22);
        }
    }
    event_1056_73_end: ;
}
void Frames::event_func_17247()
{
    // event 1057_73
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1)) goto event_1057_73_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(24)) == (19))) goto event_1057_73_end;
        ((Active*)get_instance(playerskinsash_435_instances))->force_animation(22);
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(22);
        }
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(22);
        }
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(22);
        }
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(22);
        }
    }
    event_1057_73_end: ;
}
void Frames::event_func_17248()
{
    // event 1058_73
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1)) goto event_1058_73_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(24)) == (20))) goto event_1058_73_end;
        ((Active*)get_instance(playerskinsash_435_instances))->force_animation(25);
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(25);
        }
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(25);
        }
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(25);
        }
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(25);
        }
    }
    event_1058_73_end: ;
}
void Frames::event_func_17249()
{
    // event 1059_73
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1)) goto event_1059_73_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(24)) == (21))) goto event_1059_73_end;
        ((Active*)get_instance(playerskinsash_435_instances))->force_animation(26);
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(26);
        }
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(26);
        }
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(26);
        }
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(26);
        }
    }
    event_1059_73_end: ;
}
void Frames::event_func_17250()
{
    // event 1060_73
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1)) goto event_1060_73_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(24)) == (22))) goto event_1060_73_end;
        ((Active*)get_instance(playerskinsash_435_instances))->force_animation(29);
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(29);
        }
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(29);
        }
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(29);
        }
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(29);
        }
    }
    event_1060_73_end: ;
}
void Frames::event_func_17251()
{
    // event 1061_73
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1)) goto event_1061_73_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(24)) == (23))) goto event_1061_73_end;
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(30);
        }
        ((Active*)get_instance(playerskinsash_435_instances))->force_animation(30);
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(30);
        }
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(30);
        }
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(30);
        }
    }
    event_1061_73_end: ;
}
void Frames::event_func_17252()
{
    // event 1062_73
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1)) goto event_1062_73_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(24)) == (24))) goto event_1062_73_end;
        ((Active*)get_instance(playerskinsash_435_instances))->force_animation(28);
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(28);
        }
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(28);
        }
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(28);
        }
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(28);
        }
    }
    event_1062_73_end: ;
}
void Frames::event_func_17253()
{
    // event 1063_73
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1)) goto event_1063_73_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(24)) == (25))) goto event_1063_73_end;
        ((Active*)get_instance(playerskinsash_435_instances))->force_animation(27);
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(27);
        }
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(27);
        }
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(27);
        }
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(27);
        }
    }
    event_1063_73_end: ;
}
void Frames::event_func_17254()
{
    // event 1064_73
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1)) goto event_1064_73_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(24)) == (26))) goto event_1064_73_end;
        ((Active*)get_instance(playerskinsash_435_instances))->force_animation(39);
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(39);
        }
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(39);
        }
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(39);
        }
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(39);
        }
    }
    event_1064_73_end: ;
}
void Frames::event_func_17255()
{
    // event 1065_73
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1)) goto event_1065_73_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(24)) == (27))) goto event_1065_73_end;
        ((Active*)get_instance(playerskinsash_435_instances))->force_animation(9);
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(9);
        }
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(9);
        }
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(9);
        }
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(9);
        }
    }
    event_1065_73_end: ;
}
void Frames::event_func_17256()
{
    // event 1066_73
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1)) goto event_1066_73_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(24)) == (28))) goto event_1066_73_end;
        ((Active*)get_instance(playerskinsash_435_instances))->force_animation(36);
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(36);
        }
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(36);
        }
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(36);
        }
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(36);
        }
    }
    event_1066_73_end: ;
}
void Frames::event_func_17257()
{
    // event 1067_73
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1)) goto event_1067_73_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(24)) == (29))) goto event_1067_73_end;
        ((Active*)get_instance(playerskinsash_435_instances))->force_animation(35);
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(35);
        }
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(35);
        }
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(35);
        }
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(35);
        }
    }
    event_1067_73_end: ;
}
void Frames::event_func_17258()
{
    // event 1068_73
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1)) goto event_1068_73_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(24)) == (40))) goto event_1068_73_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(6)) < (0.0))) goto event_1068_73_end;
        ((Active*)get_instance(playerskinsash_435_instances))->force_animation(14);
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(14);
        }
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(14);
        }
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(14);
        }
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(14);
        }
    }
    event_1068_73_end: ;
}
void Frames::event_func_17259()
{
    // event 1069_73
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1)) goto event_1069_73_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(24)) == (40))) goto event_1069_73_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(6)) >= (0.0))) goto event_1069_73_end;
        if (((Active*)get_instance(playerskinsash_435_instances))->test_animation(24)) goto event_1069_73_end;
        ((Active*)get_instance(playerskinsashhair_434_instances))->force_animation(24);
        ((Active*)get_instance(playerskinsashhair_434_instances))->force_frame(6);
        ((Active*)get_instance(playerskinsashhair_434_instances))->restore_frame();
        ((Active*)get_instance(playerskinsash_435_instances))->force_animation(24);
        ((Active*)get_instance(playerskinsash_435_instances))->force_frame(6);
        ((Active*)get_instance(playerskinsash_435_instances))->restore_frame();
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(24);
            ((Active*)*it)->force_frame(6);
            ((Active*)*it)->restore_frame();
        }
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(24);
            ((Active*)*it)->force_frame(6);
            ((Active*)*it)->restore_frame();
        }
        playerskincaroltail_461_instances.clear_selection();
        for (ObjectIterator it(playerskincaroltail_461_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(24);
            ((Active*)*it)->force_frame(6);
            ((Active*)*it)->restore_frame();
        }
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(24);
            ((Active*)*it)->force_frame(6);
            ((Active*)*it)->restore_frame();
        }
        playerskinmillatail_398_instances.clear_selection();
        for (ObjectIterator it(playerskinmillatail_398_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(24);
            ((Active*)*it)->force_frame(6);
            ((Active*)*it)->restore_frame();
        }
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(24);
            ((Active*)*it)->force_frame(6);
            ((Active*)*it)->restore_frame();
        }
    }
    event_1069_73_end: ;
}
void Frames::event_func_17260()
{
    // event 1070_73
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1)) goto event_1070_73_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(24)) == (41))) goto event_1070_73_end;
        ((Active*)get_instance(playerskinsash_435_instances))->force_animation(15);
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(15);
        }
        ((Active*)get_instance(playerothers_128_instances))->alterables->values.set(23, 0);
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(15);
        }
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(15);
        }
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(15);
        }
    }
    event_1070_73_end: ;
}
void Frames::event_func_17261()
{
    // event 1071_73
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1)) goto event_1071_73_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(24)) == (42))) goto event_1071_73_end;
        ((Active*)get_instance(playerskinsash_435_instances))->force_animation(17);
        ((Active*)get_instance(playerothers_128_instances))->alterables->values.set(23, 0);
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(17);
        }
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(17);
        }
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(17);
        }
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(17);
        }
    }
    event_1071_73_end: ;
}
void Frames::event_func_17262()
{
    // event 1072_73
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1)) goto event_1072_73_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(24)) == (43))) goto event_1072_73_end;
        ((Active*)get_instance(playerskinsash_435_instances))->force_animation(19);
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(20);
        }
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(20);
        }
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(20);
        }
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(20);
        }
    }
    event_1072_73_end: ;
}
void Frames::event_func_17263()
{
    // event 1073_73
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1)) goto event_1073_73_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(24)) == (44))) goto event_1073_73_end;
        ((Active*)get_instance(playerskinsash_435_instances))->force_animation(21);
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(21);
        }
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(21);
        }
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(21);
        }
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(21);
        }
    }
    event_1073_73_end: ;
}
void Frames::event_func_17264()
{
    // event 1074_73
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1)) goto event_1074_73_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(24)) == (45))) goto event_1074_73_end;
        ((Active*)get_instance(playerskinsash_435_instances))->force_animation(32);
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(32);
        }
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(32);
        }
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(32);
        }
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(32);
        }
    }
    event_1074_73_end: ;
}
void Frames::event_func_17265()
{
    // event 1075_73
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1)) goto event_1075_73_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(24)) == (46))) goto event_1075_73_end;
        ((Active*)get_instance(playerskinsash_435_instances))->force_animation(31);
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(31);
        }
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(31);
        }
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(31);
        }
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(31);
        }
    }
    event_1075_73_end: ;
}
void Frames::event_func_17266()
{
    // event 1076_73
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1)) goto event_1076_73_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(24)) == (47))) goto event_1076_73_end;
        ((Active*)get_instance(playerskinsash_435_instances))->force_animation(33);
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(33);
        }
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(33);
        }
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(33);
        }
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(33);
        }
    }
    event_1076_73_end: ;
}
void Frames::event_func_17267()
{
    // event 1077_73
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1)) goto event_1077_73_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(24)) == (48))) goto event_1077_73_end;
        ((Active*)get_instance(playerskinsash_435_instances))->force_animation(37);
        ((Active*)get_instance(playerskinsashhair_434_instances))->force_animation(37);
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(37);
        }
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(37);
        }
        playerskincaroltail_461_instances.clear_selection();
        for (ObjectIterator it(playerskincaroltail_461_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(37);
        }
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(37);
        }
        playerskinmillatail_398_instances.clear_selection();
        for (ObjectIterator it(playerskinmillatail_398_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(37);
        }
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(37);
        }
    }
    event_1077_73_end: ;
}
void Frames::event_func_17268()
{
    // event 1078_73
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1)) goto event_1078_73_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(24)) == (50))) goto event_1078_73_end;
        ((Active*)get_instance(playerskinsash_435_instances))->force_animation(40);
        ((Active*)get_instance(playerskinsashhair_434_instances))->force_animation(40);
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(40);
        }
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(40);
        }
        playerskincaroltail_461_instances.clear_selection();
        for (ObjectIterator it(playerskincaroltail_461_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(40);
        }
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(40);
        }
        playerskinmillatail_398_instances.clear_selection();
        for (ObjectIterator it(playerskinmillatail_398_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(40);
        }
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(40);
        }
    }
    event_1078_73_end: ;
}
void Frames::event_func_17269()
{
    // event 1079_73
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1)) goto event_1079_73_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(24)) == (51))) goto event_1079_73_end;
        ((Active*)get_instance(playerskinsash_435_instances))->force_animation(41);
        ((Active*)get_instance(playerskinsashhair_434_instances))->force_animation(41);
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(41);
        }
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(41);
        }
        playerskincaroltail_461_instances.clear_selection();
        for (ObjectIterator it(playerskincaroltail_461_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(41);
        }
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(41);
        }
        playerskinmillatail_398_instances.clear_selection();
        for (ObjectIterator it(playerskinmillatail_398_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(41);
        }
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(41);
        }
    }
    event_1079_73_end: ;
}
void Frames::event_func_17270()
{
    // event 1099_73
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1)) goto event_1099_73_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(24)) != (1))) goto event_1099_73_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(24)) != (2))) goto event_1099_73_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(24)) != (8))) goto event_1099_73_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(24)) != (15))) goto event_1099_73_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(24)) != (26))) goto event_1099_73_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(24)) != (40))) goto event_1099_73_end;
        ((Active*)get_instance(playerskinsash_435_instances))->restore_speed();
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->restore_speed();
        }
        ((Active*)get_instance(playerskinsashhair_434_instances))->restore_speed();
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->restore_speed();
        }
        playerskincaroltail_461_instances.clear_selection();
        for (ObjectIterator it(playerskincaroltail_461_instances); !it.end(); ++it) {
            ((Active*)*it)->restore_speed();
        }
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->restore_speed();
        }
        playerskinmillatail_398_instances.clear_selection();
        for (ObjectIterator it(playerskinmillatail_398_instances); !it.end(); ++it) {
            ((Active*)*it)->restore_speed();
        }
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->restore_speed();
        }
    }
    event_1099_73_end: ;
}
void Frames::event_func_17271()
{
    // event 1100_73
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1)) goto event_1100_73_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(11)) == (1))) goto event_1100_73_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(24)) == (1))) goto event_1100_73_end;
        ((Active*)get_instance(playerskinsash_435_instances))->force_speed(14+get_abs(((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(1))*5);
        ((Active*)get_instance(playerskinsash_435_instances))->start_animation();
        ((Active*)get_instance(playerskinsashhair_434_instances))->force_speed(14+get_abs(((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(1))*5);
        ((Active*)get_instance(playerskinsashhair_434_instances))->start_animation();
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->force_speed(14+get_abs(((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(1))*5);
            ((Active*)*it)->start_animation();
        }
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_speed(14+get_abs(((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(1))*5);
            ((Active*)*it)->start_animation();
        }
        playerskincaroltail_461_instances.clear_selection();
        for (ObjectIterator it(playerskincaroltail_461_instances); !it.end(); ++it) {
            ((Active*)*it)->force_speed(14+get_abs(((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(1))*5);
            ((Active*)*it)->start_animation();
        }
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->force_speed(14+get_abs(((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(1))*5);
            ((Active*)*it)->start_animation();
        }
        playerskinmillatail_398_instances.clear_selection();
        for (ObjectIterator it(playerskinmillatail_398_instances); !it.end(); ++it) {
            ((Active*)*it)->force_speed(14+get_abs(((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(1))*5);
            ((Active*)*it)->start_animation();
        }
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->force_speed(14+get_abs(((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(1))*5);
            ((Active*)*it)->start_animation();
        }
    }
    event_1100_73_end: ;
}
void Frames::event_func_17272()
{
    // event 1101_73
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1)) goto event_1101_73_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(11)) == (1))) goto event_1101_73_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(24)) == (2))) goto event_1101_73_end;
        ((Active*)get_instance(playerskinsashhair_434_instances))->force_speed(20+get_abs(((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(1))*3);
        ((Active*)get_instance(playerskinsashhair_434_instances))->start_animation();
        ((Active*)get_instance(playerskinsash_435_instances))->force_speed(27+get_abs(((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(1))*2);
        ((Active*)get_instance(playerskinsash_435_instances))->start_animation();
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->force_speed(27+get_abs(((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(1))*4);
            ((Active*)*it)->start_animation();
        }
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_speed(27+get_abs(((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(1))*2);
            ((Active*)*it)->start_animation();
        }
        playerskincaroltail_461_instances.clear_selection();
        for (ObjectIterator it(playerskincaroltail_461_instances); !it.end(); ++it) {
            ((Active*)*it)->force_speed(20+get_abs(((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(1))*3);
            ((Active*)*it)->start_animation();
        }
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->force_speed(27+get_abs(((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(1))*2);
            ((Active*)*it)->start_animation();
        }
        playerskinmillatail_398_instances.clear_selection();
        for (ObjectIterator it(playerskinmillatail_398_instances); !it.end(); ++it) {
            ((Active*)*it)->force_speed(27+get_abs(((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(1))*2);
            ((Active*)*it)->start_animation();
        }
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->force_speed(27+get_abs(((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(1))*4);
            ((Active*)*it)->start_animation();
        }
    }
    event_1101_73_end: ;
}
void Frames::event_func_17273()
{
    // event 1102_73
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1)) goto event_1102_73_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(12)) == (6))) goto event_1102_73_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(24)) == (8))) goto event_1102_73_end;
        ((Active*)get_instance(playerskinsash_435_instances))->force_speed(25+get_abs(((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(1))*5);
        ((Active*)get_instance(playerskinsash_435_instances))->start_animation();
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->force_speed(25+get_abs(((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(1))*5);
            ((Active*)*it)->start_animation();
        }
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_speed(25+get_abs(((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(1))*5);
            ((Active*)*it)->start_animation();
        }
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->force_speed(25+get_abs(((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(1))*5);
            ((Active*)*it)->start_animation();
        }
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->force_speed(25+get_abs(((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(1))*5);
            ((Active*)*it)->start_animation();
        }
        ((Active*)get_instance(playerskinsashhair_434_instances))->force_speed(35+get_abs(((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(1))*5);
        ((Active*)get_instance(playerskinsashhair_434_instances))->start_animation();
        playerskincaroltail_461_instances.clear_selection();
        for (ObjectIterator it(playerskincaroltail_461_instances); !it.end(); ++it) {
            ((Active*)*it)->force_speed(25+get_abs(((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(1))*5);
            ((Active*)*it)->start_animation();
        }
        playerskinmillatail_398_instances.clear_selection();
        for (ObjectIterator it(playerskinmillatail_398_instances); !it.end(); ++it) {
            ((Active*)*it)->force_speed(25+get_abs(((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(1))*5);
            ((Active*)*it)->start_animation();
        }
    }
    event_1102_73_end: ;
}
void Frames::event_func_17274()
{
    // event 1103_73
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1)) goto event_1103_73_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(24)) == (14))) goto event_1103_73_end;
        ((Active*)get_instance(playerskinsash_435_instances))->force_speed(100-((Active*)get_instance(playerskinsash_435_instances))->alterables->values.get(8));
        ((Active*)get_instance(playerskinsash_435_instances))->start_animation();
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->force_speed(100-((Active*)get_instance(playerskinsash_435_instances))->alterables->values.get(8));
            ((Active*)*it)->start_animation();
        }
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_speed(100-((Active*)get_instance(playerskinsash_435_instances))->alterables->values.get(8));
            ((Active*)*it)->start_animation();
        }
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->force_speed(100-((Active*)get_instance(playerskinsash_435_instances))->alterables->values.get(8));
            ((Active*)*it)->start_animation();
        }
        ((Active*)get_instance(playerskinsashhair_434_instances))->force_speed(100-((Active*)get_instance(playerskinsash_435_instances))->alterables->values.get(8));
        ((Active*)get_instance(playerskinsashhair_434_instances))->start_animation();
        playerskincaroltail_461_instances.clear_selection();
        for (ObjectIterator it(playerskincaroltail_461_instances); !it.end(); ++it) {
            ((Active*)*it)->force_speed(100-((Active*)get_instance(playerskinsash_435_instances))->alterables->values.get(8));
            ((Active*)*it)->start_animation();
        }
        playerskinmillatail_398_instances.clear_selection();
        for (ObjectIterator it(playerskinmillatail_398_instances); !it.end(); ++it) {
            ((Active*)*it)->force_speed(100-((Active*)get_instance(playerskinsash_435_instances))->alterables->values.get(8));
            ((Active*)*it)->start_animation();
        }
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->force_speed(100-((Active*)get_instance(playerskinsash_435_instances))->alterables->values.get(8));
            ((Active*)*it)->start_animation();
        }
    }
    event_1103_73_end: ;
}
void Frames::event_func_17275()
{
    // event 1104_73
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1)) goto event_1104_73_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(24)) == (20))) goto event_1104_73_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(0)) == (0))) goto event_1104_73_end;
        ((Active*)get_instance(playerskinsash_435_instances))->force_speed(30+get_abs(((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(1))*3);
        ((Active*)get_instance(playerskinsash_435_instances))->start_animation();
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->force_speed(30+get_abs(((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(1))*3);
            ((Active*)*it)->start_animation();
        }
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_speed(30+get_abs(((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(1))*3);
            ((Active*)*it)->start_animation();
        }
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->force_speed(30+get_abs(((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(1))*3);
            ((Active*)*it)->start_animation();
        }
        ((Active*)get_instance(playerskinsashhair_434_instances))->force_speed(30+get_abs(((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(1))*3);
        ((Active*)get_instance(playerskinsashhair_434_instances))->start_animation();
        playerskincaroltail_461_instances.clear_selection();
        for (ObjectIterator it(playerskincaroltail_461_instances); !it.end(); ++it) {
            ((Active*)*it)->force_speed(30+get_abs(((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(1))*3);
            ((Active*)*it)->start_animation();
        }
        playerskinmillatail_398_instances.clear_selection();
        for (ObjectIterator it(playerskinmillatail_398_instances); !it.end(); ++it) {
            ((Active*)*it)->force_speed(30+get_abs(((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(1))*3);
            ((Active*)*it)->start_animation();
        }
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->force_speed(30+get_abs(((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(1))*3);
            ((Active*)*it)->start_animation();
        }
    }
    event_1104_73_end: ;
}
void Frames::event_func_17276()
{
    // event 1105_73
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1)) goto event_1105_73_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(24)) == (26))) goto event_1105_73_end;
        ((Active*)get_instance(playerskinsash_435_instances))->force_speed(7+get_max(get_abs(((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(1)), get_abs(((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(6)))*7);
        ((Active*)get_instance(playerskinsash_435_instances))->start_animation();
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->force_speed(7+get_max(get_abs(((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(1)), get_abs(((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(6)))*7);
            ((Active*)*it)->start_animation();
        }
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_speed(7+get_max(get_abs(((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(1)), get_abs(((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(6)))*7);
            ((Active*)*it)->start_animation();
        }
        ((Active*)get_instance(playerskinsashhair_434_instances))->force_speed(7+get_max(get_abs(((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(1)), get_abs(((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(6)))*7);
        ((Active*)get_instance(playerskinsashhair_434_instances))->start_animation();
        playerskincaroltail_461_instances.clear_selection();
        for (ObjectIterator it(playerskincaroltail_461_instances); !it.end(); ++it) {
            ((Active*)*it)->force_speed(7+get_max(get_abs(((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(1)), get_abs(((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(6)))*7);
            ((Active*)*it)->start_animation();
        }
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->force_speed(5+get_max(get_abs(((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(1)), get_abs(((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(6)))*5);
            ((Active*)*it)->start_animation();
        }
        playerskinmillatail_398_instances.clear_selection();
        for (ObjectIterator it(playerskinmillatail_398_instances); !it.end(); ++it) {
            ((Active*)*it)->force_speed(7+get_max(get_abs(((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(1)), get_abs(((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(6)))*7);
            ((Active*)*it)->start_animation();
        }
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->force_speed(7+get_max(get_abs(((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(1)), get_abs(((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(6)))*7);
            ((Active*)*it)->start_animation();
        }
    }
    event_1105_73_end: ;
}
void Frames::event_func_17277()
{
    // event 1106_73
    bool or_result_1106_73 = false;
    bool or_temp_result_1106_73_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1)) goto or_event_1106_73_0_end;
        playerothers_128_instances.clear_selection();
        for (ObjectIterator it(playerothers_128_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(24)) == (27))) { it.deselect(); continue; }
        }
        if (!playerothers_128_instances.has_selection()) goto or_event_1106_73_0_end;
        or_result_1106_73 = true;
        or_temp_result_1106_73_0 = true;
    }
    or_event_1106_73_0_end: ;
    playerothers_128_instances.clear_saved_selection();
    if (or_temp_result_1106_73_0) {
        playerothers_128_instances.save_selection();
    }
    // event 1106_73
    bool or_temp_result_1106_73_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1)) goto or_event_1106_73_1_end;
        playerothers_128_instances.clear_selection();
        for (ObjectIterator it(playerothers_128_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(24)) == (29))) { it.deselect(); continue; }
        }
        if (!playerothers_128_instances.has_selection()) goto or_event_1106_73_1_end;
        or_result_1106_73 = true;
        or_temp_result_1106_73_1 = true;
        or_event_1106_73_1_end: ;
        if (or_temp_result_1106_73_1) {
            playerothers_128_instances.save_selection();
        }
        if (!or_result_1106_73) goto or_final_or_event_1106_73_1_end;
        playerothers_128_instances.empty_selection();
        if (or_temp_result_1106_73_0 || or_temp_result_1106_73_1) {
            playerothers_128_instances.restore_selection();
        }
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->force_speed(get_abs(((Active*)get_instance(playermovementvalues_245_instances, it.current_index, default_active_instance))->alterables->values.get(6))*10);
            ((Active*)*it)->start_animation();
        }
        playerskinsashhair_434_instances.clear_selection();
        for (ObjectIterator it(playerskinsashhair_434_instances); !it.end(); ++it) {
            ((Active*)*it)->force_speed(get_abs(((Active*)get_instance(playermovementvalues_245_instances, it.current_index, default_active_instance))->alterables->values.get(6))*10);
            ((Active*)*it)->start_animation();
        }
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->force_speed(get_abs(((Active*)get_instance(playermovementvalues_245_instances, it.current_index, default_active_instance))->alterables->values.get(6))*12);
            ((Active*)*it)->start_animation();
        }
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_speed(get_abs(((Active*)get_instance(playermovementvalues_245_instances, it.current_index, default_active_instance))->alterables->values.get(6))*12);
            ((Active*)*it)->start_animation();
        }
        playerskincaroltail_461_instances.clear_selection();
        for (ObjectIterator it(playerskincaroltail_461_instances); !it.end(); ++it) {
            ((Active*)*it)->force_speed(get_abs(((Active*)get_instance(playermovementvalues_245_instances, it.current_index, default_active_instance))->alterables->values.get(6))*10);
            ((Active*)*it)->start_animation();
        }
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->force_speed(get_abs(((Active*)get_instance(playermovementvalues_245_instances, it.current_index, default_active_instance))->alterables->values.get(6))*12);
            ((Active*)*it)->start_animation();
        }
        playerskinmillatail_398_instances.clear_selection();
        for (ObjectIterator it(playerskinmillatail_398_instances); !it.end(); ++it) {
            ((Active*)*it)->force_speed(get_abs(((Active*)get_instance(playermovementvalues_245_instances, it.current_index, default_active_instance))->alterables->values.get(6))*12);
            ((Active*)*it)->start_animation();
        }
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->force_speed(get_abs(((Active*)get_instance(playermovementvalues_245_instances, it.current_index, default_active_instance))->alterables->values.get(6))*12);
            ((Active*)*it)->start_animation();
        }
    }
    or_final_or_event_1106_73_1_end: ;
}
void Frames::event_func_17278()
{
    // event 1107_73
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1)) goto event_1107_73_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(24)) == (40))) goto event_1107_73_end;
        ((Active*)get_instance(playerskinsash_435_instances))->force_speed(7+get_abs(((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(6))*4);
        ((Active*)get_instance(playerskinsash_435_instances))->start_animation();
        ((Active*)get_instance(playerskinsashhair_434_instances))->force_speed(7+get_abs(((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(6))*4);
        ((Active*)get_instance(playerskinsashhair_434_instances))->start_animation();
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->force_speed(7+get_abs(((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(6))*4);
            ((Active*)*it)->start_animation();
        }
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_speed(7+get_abs(((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(6))*4);
            ((Active*)*it)->start_animation();
        }
        playerskincaroltail_461_instances.clear_selection();
        for (ObjectIterator it(playerskincaroltail_461_instances); !it.end(); ++it) {
            ((Active*)*it)->force_speed(7+get_abs(((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(6))*4);
            ((Active*)*it)->start_animation();
        }
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->force_speed(7+get_abs(((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(6))*4);
            ((Active*)*it)->start_animation();
        }
        playerskinmillatail_398_instances.clear_selection();
        for (ObjectIterator it(playerskinmillatail_398_instances); !it.end(); ++it) {
            ((Active*)*it)->force_speed(7+get_abs(((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(6))*4);
            ((Active*)*it)->start_animation();
        }
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->force_speed(7+get_abs(((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(6))*4);
            ((Active*)*it)->start_animation();
        }
    }
    event_1107_73_end: ;
}
void Frames::event_func_17279()
{
    // event 1108_73
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1)) goto event_1108_73_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(24)) >= (45))) goto event_1108_73_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(24)) <= (46))) goto event_1108_73_end;
        ((Active*)get_instance(playerskinsash_435_instances))->force_speed(17+get_abs(((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(1))*2);
        ((Active*)get_instance(playerskinsash_435_instances))->start_animation();
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->force_speed(17+get_abs(((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(1))*2);
            ((Active*)*it)->start_animation();
        }
        ((Active*)get_instance(playerskinsashhair_434_instances))->force_speed(17+get_abs(((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(1))*2);
        ((Active*)get_instance(playerskinsashhair_434_instances))->start_animation();
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_speed(17+get_abs(((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(1))*2);
            ((Active*)*it)->start_animation();
        }
        playerskincaroltail_461_instances.clear_selection();
        for (ObjectIterator it(playerskincaroltail_461_instances); !it.end(); ++it) {
            ((Active*)*it)->force_speed(17+get_abs(((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(1))*2);
            ((Active*)*it)->start_animation();
        }
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->force_speed(17+get_abs(((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(1))*2);
            ((Active*)*it)->start_animation();
        }
        playerskinmillatail_398_instances.clear_selection();
        for (ObjectIterator it(playerskinmillatail_398_instances); !it.end(); ++it) {
            ((Active*)*it)->force_speed(17+get_abs(((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(1))*2);
            ((Active*)*it)->start_animation();
        }
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->force_speed(17+get_abs(((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(1))*2);
            ((Active*)*it)->start_animation();
        }
    }
    event_1108_73_end: ;
}
void Frames::event_func_17280()
{
    // event 1109_73
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1)) goto event_1109_73_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(24)) == (47))) goto event_1109_73_end;
        ((Active*)get_instance(playerskinsash_435_instances))->force_speed(17+get_abs(((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(1))*2);
        ((Active*)get_instance(playerskinsash_435_instances))->start_animation();
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->force_speed(17+get_abs(((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(1))*2);
            ((Active*)*it)->start_animation();
        }
        ((Active*)get_instance(playerskinsashhair_434_instances))->force_speed(17+get_abs(((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(1))*2);
        ((Active*)get_instance(playerskinsashhair_434_instances))->start_animation();
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_speed(17+get_abs(((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(1))*2);
            ((Active*)*it)->start_animation();
        }
        playerskincaroltail_461_instances.clear_selection();
        for (ObjectIterator it(playerskincaroltail_461_instances); !it.end(); ++it) {
            ((Active*)*it)->force_speed(17+get_abs(((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(1))*2);
            ((Active*)*it)->start_animation();
        }
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->force_speed(17+get_abs(((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(1))*2);
            ((Active*)*it)->start_animation();
        }
        playerskinmillatail_398_instances.clear_selection();
        for (ObjectIterator it(playerskinmillatail_398_instances); !it.end(); ++it) {
            ((Active*)*it)->force_speed(17+get_abs(((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(1))*2);
            ((Active*)*it)->start_animation();
        }
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->force_speed(17+get_abs(((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(1))*2);
            ((Active*)*it)->start_animation();
        }
    }
    event_1109_73_end: ;
}
void Frames::event_func_17281()
{
    // event 1117_73
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1)) goto event_1117_73_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(11)) == (0))) goto event_1117_73_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(24)) == (8))) goto event_1117_73_end;
        mastergroupsa_401_instances.clear_selection();
        for (ObjectIterator it(mastergroupsa_401_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, ((Active*)get_instance(playerothers_128_instances))->alterables->values.get(21)-((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(23));
            ((Active*)*it)->alterables->values.set(1, ((Active*)get_instance(playerothers_128_instances))->alterables->values.get(22)-((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(24));
        }
        {
            loop_toolsanglecalculator_running = true;
            int times = int(1);
            loop_toolsanglecalculator_index = 0;
            while (loop_toolsanglecalculator_index < times) {
                loop_toolsanglecalculator_73();
                if (!loop_toolsanglecalculator_running) break;
                loop_toolsanglecalculator_index++;
            }
        }
        // {}
        // {(401, 2): 'mastergroupsa_401_instances'}
        ((Active*)get_instance(playerothers_128_instances))->alterables->values.set(23, ((Active*)get_single(mastergroupsa_401_instances, default_active_instance))->alterables->values.get(2));
    }
    event_1117_73_end: ;
}
void Frames::event_func_17282()
{
    // event 1118_73
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1)) goto event_1118_73_end;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->set_angle(((Active*)get_instance(playerothers_128_instances))->alterables->values.get(25), 0);
        }
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->set_angle(((Active*)get_instance(playerothers_128_instances))->alterables->values.get(25), 0);
        }
        ((Active*)get_instance(playerskinsash_435_instances))->set_angle(((Active*)get_instance(playerothers_128_instances))->alterables->values.get(25), 0);
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->set_angle(((Active*)get_instance(playerothers_128_instances))->alterables->values.get(25), 0);
        }
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->set_angle(((Active*)get_instance(playerothers_128_instances))->alterables->values.get(25), 0);
        }
        ((Active*)get_instance(playerskinsashhair_434_instances))->set_angle(((Active*)get_instance(playerothers_128_instances))->alterables->values.get(25), 0);
        playerskinmillatail_398_instances.clear_selection();
        for (ObjectIterator it(playerskinmillatail_398_instances); !it.end(); ++it) {
            ((Active*)*it)->set_angle(((Active*)get_instance(playerothers_128_instances))->alterables->values.get(25), 0);
        }
        shieldinstashield_376_instances.clear_selection();
        for (ObjectIterator it(shieldinstashield_376_instances); !it.end(); ++it) {
            ((Active*)*it)->set_angle(((Active*)get_instance(playerothers_128_instances))->alterables->values.get(25), 0);
        }
        playerskincaroltail_461_instances.clear_selection();
        for (ObjectIterator it(playerskincaroltail_461_instances); !it.end(); ++it) {
            ((Active*)*it)->set_angle(((Active*)get_instance(playerothers_128_instances))->alterables->values.get(25), 0);
        }
    }
    event_1118_73_end: ;
}
void Frames::event_func_17283()
{
    // event 1120_73
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1)) goto event_1120_73_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(24)) == (7))) goto event_1120_73_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(11)) == (0))) goto event_1120_73_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(0)) != (2))) goto event_1120_73_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(0)) != (3))) goto event_1120_73_end;
        ((Active*)get_instance(playerskinsash_435_instances))->set_angle(0-atan2_deg(((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(6), ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(1)), 0);
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->set_angle(0-atan2_deg(((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(6), ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(1)), 0);
        }
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->set_angle(0-atan2_deg(((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(6), ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(1)), 0);
        }
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->set_angle(0-atan2_deg(((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(6), ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(1)), 0);
        }
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->set_angle(0-atan2_deg(((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(6), ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(1)), 0);
        }
        ((Active*)get_instance(playerskinsashhair_434_instances))->set_angle(0-atan2_deg(((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(6), ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(1)), 0);
        playerskincaroltail_461_instances.clear_selection();
        for (ObjectIterator it(playerskincaroltail_461_instances); !it.end(); ++it) {
            ((Active*)*it)->set_angle(0-atan2_deg(((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(6), ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(1)), 0);
        }
        playerskinmillatail_398_instances.clear_selection();
        for (ObjectIterator it(playerskinmillatail_398_instances); !it.end(); ++it) {
            ((Active*)*it)->set_angle(0-atan2_deg(((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(6), ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(1)), 0);
        }
        shieldinstashield_376_instances.clear_selection();
        for (ObjectIterator it(shieldinstashield_376_instances); !it.end(); ++it) {
            ((Active*)*it)->set_angle(0-atan2_deg(((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(6), ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(1)), 0);
        }
    }
    event_1120_73_end: ;
}
void Frames::event_func_17284()
{
    // event 1121_73
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1)) goto event_1121_73_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(24)) == (7))) goto event_1121_73_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(0)) >= (2))) goto event_1121_73_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(0)) <= (3))) goto event_1121_73_end;
        ((Active*)get_instance(playerskinsash_435_instances))->set_angle(((Active*)get_instance(playerothers_128_instances))->alterables->values.get(25), 0);
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->set_angle(((Active*)get_instance(playerothers_128_instances))->alterables->values.get(25), 0);
        }
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->set_angle(((Active*)get_instance(playerothers_128_instances))->alterables->values.get(25), 0);
        }
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->set_angle(((Active*)get_instance(playerothers_128_instances))->alterables->values.get(25), 0);
        }
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->set_angle(((Active*)get_instance(playerothers_128_instances))->alterables->values.get(25), 0);
        }
        ((Active*)get_instance(playerskinsashhair_434_instances))->set_angle(((Active*)get_instance(playerothers_128_instances))->alterables->values.get(25), 0);
        playerskincaroltail_461_instances.clear_selection();
        for (ObjectIterator it(playerskincaroltail_461_instances); !it.end(); ++it) {
            ((Active*)*it)->set_angle(((Active*)get_instance(playerothers_128_instances))->alterables->values.get(25), 0);
        }
        playerskinmillatail_398_instances.clear_selection();
        for (ObjectIterator it(playerskinmillatail_398_instances); !it.end(); ++it) {
            ((Active*)*it)->set_angle(((Active*)get_instance(playerothers_128_instances))->alterables->values.get(25), 0);
        }
        shieldinstashield_376_instances.clear_selection();
        for (ObjectIterator it(shieldinstashield_376_instances); !it.end(); ++it) {
            ((Active*)*it)->set_angle(((Active*)get_instance(playerothers_128_instances))->alterables->values.get(25), 0);
        }
    }
    event_1121_73_end: ;
}
void Frames::event_func_17285()
{
    // event 1123_73
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1)) goto event_1123_73_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(17)) == (1))) goto event_1123_73_end;
        ((Active*)get_instance(playerothers_128_instances))->alterables->values.sub(17, 1);
        ((Active*)get_instance(playerskinsash_435_instances))->set_blend_color(make_color_int(255, 255, 255));
        ((Active*)get_instance(playerskinsashhair_434_instances))->set_blend_color(make_color_int(255, 255, 255));
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->set_blend_color(make_color_int(255, 255, 255));
        }
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->set_blend_color(make_color_int(255, 255, 255));
        }
        playerskincaroltail_461_instances.clear_selection();
        for (ObjectIterator it(playerskincaroltail_461_instances); !it.end(); ++it) {
            ((Active*)*it)->set_blend_color(make_color_int(255, 255, 255));
        }
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->set_blend_color(make_color_int(255, 255, 255));
        }
        playerskinmillatail_398_instances.clear_selection();
        for (ObjectIterator it(playerskinmillatail_398_instances); !it.end(); ++it) {
            ((Active*)*it)->set_blend_color(make_color_int(255, 255, 255));
        }
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->set_blend_color(make_color_int(255, 255, 255));
        }
        playerskintorquearm_466_instances.clear_selection();
        for (ObjectIterator it(playerskintorquearm_466_instances); !it.end(); ++it) {
            ((Active*)*it)->set_blend_color(make_color_int(255, 255, 255));
        }
    }
    event_1123_73_end: ;
}
void Frames::event_func_17286()
{
    // event 1125_73
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1)) goto event_1125_73_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(0)) <= (0))) goto event_1125_73_end;
        if (not_always_1125_73 > loop_count) {
            not_always_1125_73 = loop_count + 2;
            goto event_1125_73_end;
        }
        not_always_1125_73 = loop_count + 2;
        ((Active*)get_instance(playerskinsash_435_instances))->set_visible(true);
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
        }
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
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
    }
    event_1125_73_end: ;
}
void Frames::event_func_17287()
{
    // event 1126_73
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1)) goto event_1126_73_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(0)) == (1))) goto event_1126_73_end;
        if (not_always_1126_73 > loop_count) {
            not_always_1126_73 = loop_count + 2;
            goto event_1126_73_end;
        }
        not_always_1126_73 = loop_count + 2;
        ((Active*)get_instance(playerskinsash_435_instances))->set_visible(false);
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(true);
        }
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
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
    }
    event_1126_73_end: ;
}
void Frames::event_func_17288()
{
    // event 1127_73
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1)) goto event_1127_73_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(0)) == (2))) goto event_1127_73_end;
        if (not_always_1127_73 > loop_count) {
            not_always_1127_73 = loop_count + 2;
            goto event_1127_73_end;
        }
        not_always_1127_73 = loop_count + 2;
        ((Active*)get_instance(playerskinsash_435_instances))->set_visible(false);
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(true);
        }
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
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
    }
    event_1127_73_end: ;
}
void Frames::event_func_17289()
{
    // event 1128_73
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1)) goto event_1128_73_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(0)) == (3))) goto event_1128_73_end;
        if (not_always_1128_73 > loop_count) {
            not_always_1128_73 = loop_count + 2;
            goto event_1128_73_end;
        }
        not_always_1128_73 = loop_count + 2;
        ((Active*)get_instance(playerskinsash_435_instances))->set_visible(false);
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
        }
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
        }
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
        }
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
        }
    }
    event_1128_73_end: ;
}
void Frames::event_func_17290()
{
    // event 1129_73
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1)) goto event_1129_73_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(0)) == (4))) goto event_1129_73_end;
        if (not_always_1129_73 > loop_count) {
            not_always_1129_73 = loop_count + 2;
            goto event_1129_73_end;
        }
        not_always_1129_73 = loop_count + 2;
        ((Active*)get_instance(playerskinsash_435_instances))->set_visible(false);
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
        }
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
        }
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(true);
        }
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
        }
    }
    event_1129_73_end: ;
}
void Frames::event_func_17291()
{
    // event 1130_73
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1)) goto event_1130_73_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(0)) >= (5))) goto event_1130_73_end;
        if (not_always_1130_73 > loop_count) {
            not_always_1130_73 = loop_count + 2;
            goto event_1130_73_end;
        }
        not_always_1130_73 = loop_count + 2;
        ((Active*)get_instance(playerskinsash_435_instances))->set_visible(false);
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
        }
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
        }
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
        }
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(true);
        }
    }
    event_1130_73_end: ;
}
void Frames::event_func_17292()
{
    // event 1141_73
    {
        if (!(group_main_engine_1)) goto event_1141_73_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(12)) != (10))) goto event_1141_73_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(12)) != (9))) goto event_1141_73_end;
        objectpetal_319_instances.clear_selection();
        for (ObjectIterator it(objectpetal_319_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_x()) > (((Active*)get_instance(player_406_instances))->get_x()-20))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) < (((Active*)get_instance(player_406_instances))->get_x()+20))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_y()) > (((Active*)get_instance(player_406_instances))->get_y()-32))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_y()) < (((Active*)get_instance(player_406_instances))->get_y()+20))) { it.deselect(); continue; }
        }
        if (!objectpetal_319_instances.has_selection()) goto event_1141_73_end;
        {
            loop_collect_item_running = true;
            loop_collect_item_index = 0;
            while (true) {
                loop_collect_item_73();
                if (!loop_collect_item_running) break;
                loop_collect_item_index++;
            }
        }
        // {}
        // {(319, 2): 'objectpetal_319_instances'}
    }
    event_1141_73_end: ;
}
void Frames::event_func_17293()
{
    // event 1144_73
    bool or_result_1144_73 = false;
    bool or_temp_result_1144_73_0 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1144_73_0_end;
        objectpetal_319_instances.clear_selection();
        for (ObjectIterator it(objectpetal_319_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (3))) { it.deselect(); continue; }
        }
        if (!objectpetal_319_instances.has_selection()) goto or_event_1144_73_0_end;
        guirings_127_instances.clear_selection();
        if (!check_overlap(objectpetal_319_instances, guirings_127_instances)) goto or_event_1144_73_0_end;
        FrameObject * single_instance_1144_73_0; single_instance_1144_73_0 = pick_random(objectpetal_319_instances);
        if (single_instance_1144_73_0 == NULL) goto or_event_1144_73_0_end;
        for (ObjectIterator it(guirings_127_instances); !it.end(); ++it) {
            if (!((((Counter*)(*it))->value) >= (14))) { it.deselect(); continue; }
        }
        if (!guirings_127_instances.has_selection()) goto or_event_1144_73_0_end;
        or_result_1144_73 = true;
        or_temp_result_1144_73_0 = true;
    }
    or_event_1144_73_0_end: ;
    guirings_127_instances.clear_saved_selection();
    objectpetal_319_instances.clear_saved_selection();
    if (or_temp_result_1144_73_0) {
        guirings_127_instances.save_selection();
        objectpetal_319_instances.save_selection();
    }
    // event 1144_73
    bool or_temp_result_1144_73_1 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1144_73_1_end;
        objectpetal_319_instances.clear_selection();
        for (ObjectIterator it(objectpetal_319_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (3))) { it.deselect(); continue; }
        }
        if (!objectpetal_319_instances.has_selection()) goto or_event_1144_73_1_end;
        guirings_127_instances.clear_selection();
        if (!check_overlap(objectpetal_319_instances, guirings_127_instances)) goto or_event_1144_73_1_end;
        FrameObject * single_instance_1144_73_0; single_instance_1144_73_0 = pick_random(objectpetal_319_instances);
        if (single_instance_1144_73_0 == NULL) goto or_event_1144_73_1_end;
        playermovementvalues_245_instances.clear_selection();
        for (ObjectIterator it(playermovementvalues_245_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) >= (4))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(0)) <= (5))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_245_instances.has_selection()) goto or_event_1144_73_1_end;
        for (ObjectIterator it(guirings_127_instances); !it.end(); ++it) {
            if (!((((Counter*)(*it))->value) >= (8))) { it.deselect(); continue; }
        }
        if (!guirings_127_instances.has_selection()) goto or_event_1144_73_1_end;
        or_result_1144_73 = true;
        or_temp_result_1144_73_1 = true;
        or_event_1144_73_1_end: ;
        playermovementvalues_245_instances.clear_saved_selection();
        if (or_temp_result_1144_73_1) {
            playermovementvalues_245_instances.save_selection();
            guirings_127_instances.save_selection();
            objectpetal_319_instances.save_selection();
        }
        if (!or_result_1144_73) goto or_final_or_event_1144_73_1_end;
        objectpetal_319_instances.empty_selection();
        playermovementvalues_245_instances.empty_selection();
        guirings_127_instances.empty_selection();
        if (or_temp_result_1144_73_1) {
            playermovementvalues_245_instances.restore_selection();
        }
        if (or_temp_result_1144_73_0 || or_temp_result_1144_73_1) {
            guirings_127_instances.restore_selection();
        }
        if (or_temp_result_1144_73_0 || or_temp_result_1144_73_1) {
            objectpetal_319_instances.restore_selection();
        }
        FrameObject * single_instance_1144_73_1; single_instance_1144_73_1 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(guirings_127_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Counter*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_guilinkbonus_297(parent->x + -4, parent->y + 34), parent->layer);
                if (single_instance_1144_73_1 == NULL)
                    single_instance_1144_73_1 = new_obj;
            }
        }
        if (single_instance_1144_73_1 == NULL) {
            single_instance_1144_73_1 = add_object(create_guilinkbonus_297(0, 0), 0);
            single_instance_1144_73_1->destroy();
        }
        masterlevel_37_instances.clear_selection();
        for (ObjectIterator it(masterlevel_37_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(9, 1);
        }
        ((Active*)((Active*)single_instance_1144_73_1))->force_animation(7);
        ((Active*)((Active*)single_instance_1144_73_1))->set_y(((Active*)single_instance_1144_73_1)->get_y()+(((Active*)get_instance(guiscoretimerings_470_instances, default_active_instance))->alterables->values.get(7)%MathHelper()%14)*12);
        guiscoretimerings_470_instances.clear_selection();
        for (ObjectIterator it(guiscoretimerings_470_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(7, 1);
        }
        guienergy_129_instances.clear_selection();
        for (ObjectIterator it(guienergy_129_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, get_min(((Active*)*it)->alterables->values.get(0)+5, 100));
            ((Active*)*it)->alterables->flags.enable(1);
        }
    }
    or_final_or_event_1144_73_1_end: ;
}
void Frames::event_func_17294()
{
    // event 1164_73
    {
        if (!(group_main_engine_1)) goto event_1164_73_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(12)) != (8))) goto event_1164_73_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(12)) != (9))) goto event_1164_73_end;
        objectcrystal_296_instances.clear_selection();
        for (ObjectIterator it(objectcrystal_296_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_x()) > (((Active*)get_instance(player_406_instances))->get_x()-20))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) < (((Active*)get_instance(player_406_instances))->get_x()+20))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_y()) > (((Active*)get_instance(player_406_instances))->get_y()-40))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_y()) < (((Active*)get_instance(player_406_instances))->get_y()+20))) { it.deselect(); continue; }
        }
        if (!objectcrystal_296_instances.has_selection()) goto event_1164_73_end;
        {
            loop_collect_item_running = true;
            loop_collect_item_index = 0;
            while (true) {
                loop_collect_item_73();
                if (!loop_collect_item_running) break;
                loop_collect_item_index++;
            }
        }
        // {}
        // {(296, 2): 'objectcrystal_296_instances'}
    }
    event_1164_73_end: ;
}
void Frames::event_func_17295()
{
    // event 1185_73
    {
        if (!(group_main_engine_1)) goto event_1185_73_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(12)) != (8))) goto event_1185_73_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(12)) != (9))) goto event_1185_73_end;
        objectkeystone_328_instances.clear_selection();
        for (ObjectIterator it(objectkeystone_328_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_x()) > (((Active*)get_instance(player_406_instances))->get_x()-20))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) < (((Active*)get_instance(player_406_instances))->get_x()+20))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_y()) > (((Active*)get_instance(player_406_instances))->get_y()-32))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_y()) < (((Active*)get_instance(player_406_instances))->get_y()+20))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(1)) == (0))) { it.deselect(); continue; }
        }
        if (!objectkeystone_328_instances.has_selection()) goto event_1185_73_end;
        {
            loop_collect_item_running = true;
            loop_collect_item_index = 0;
            while (true) {
                loop_collect_item_73();
                if (!loop_collect_item_running) break;
                loop_collect_item_index++;
            }
        }
        // {}
        // {(328, 2): 'objectkeystone_328_instances'}
    }
    event_1185_73_end: ;
}
void Frames::event_func_17296()
{
    // event 1192_73
    {
        if (!(group_main_engine_1)) goto event_1192_73_end;
        objectkeystone_328_instances.clear_selection();
        for (ObjectIterator it(objectkeystone_328_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(4)) == (1))) { it.deselect(); continue; }
        }
        if (!objectkeystone_328_instances.has_selection()) goto event_1192_73_end;
        ((Active*)get_instance(guienergy_129_instances))->alterables->values.add(0, 10);
        ((Active*)get_instance(masterlevel_37_instances))->alterables->values.add(14, 1);
        for (ObjectIterator it(objectkeystone_328_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(4, 1);
            ((Active*)*it)->force_animation(7);
        }
        ((ArrayObject*)get_instance(savedata_28_instances))->set_value(((ArrayObject*)get_instance(savedata_28_instances))->get_value(1, 15+((Active*)get_single(objectkeystone_328_instances, default_active_instance))->get_direction())+1, 1, 15+((Active*)get_single(objectkeystone_328_instances, default_active_instance))->get_direction());
        ((Active*)get_instance(guiscoretimerings_470_instances))->alterables->values.set(10, ((Active*)get_single(objectkeystone_328_instances))->get_fixed());
        ((Active*)get_instance(guienergy_129_instances))->alterables->flags.enable(1);
        ((ArrayObject*)get_instance(savedata_28_instances))->set_value(((Active*)get_single(objectkeystone_328_instances, default_active_instance))->get_direction()+1, 1, 11);
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(9, 1);
        }
        for (ObjectIterator it(objectkeystone_328_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(6, 0);
        }
        media.stop_sample(SOUND_ITEM_KEYSTONE1_39);
        media.play_id(SOUND_ITEM_KEYSTONE1_39, -1, 1);
    }
    event_1192_73_end: ;
}
void Frames::event_func_17297()
{
    // event 1397_73
    {
        if (!(group_main_engine_1)) goto event_1397_73_end;
        qualifier_14.clear_selection();
        spread_value(qualifier_14, 8, 0);
        playeractionvaluesb_405_instances.clear_selection();
        for (ObjectIterator it(playeractionvaluesb_405_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(18, get_max(((Active*)*it)->alterables->values.get(18)-1, 0));
        }
    }
    event_1397_73_end: ;
}
void Frames::event_func_17298()
{
    // event 1407_73
    {
        if (!(group_main_engine_1)) goto event_1407_73_end;
        qualifier_14.clear_selection();
        for (QualifierIterator it(qualifier_14); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (1))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_on(4))) { it.deselect(); continue; }
        }
        if (!qualifier_14.has_selection()) goto event_1407_73_end;
        for (QualifierIterator it(qualifier_14); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->get_x()+1);
            ((Active*)*it)->alterables->values.set(1, 4);
        }
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(23, ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(23)+1);
        ((Active*)get_instance(playerskinsash_435_instances))->alterables->values.set(11, 0);
        {
            loop_player01allsensors_running = true;
            int times = int(1);
            loop_player01allsensors_index = 0;
            while (loop_player01allsensors_index < times) {
                loop_player01allsensors_73();
                if (!loop_player01allsensors_running) break;
                loop_player01allsensors_index++;
            }
        }
        // {}
        // {(2284, 2): 'pushableblock4_2284_instances', (402, 2): 'mastergroupsb_402_instances', (32789, 2): 'qualifier_14', (550, 2): 'pushableblock1_550_instances', (3384, 2): 'active_3384_instances', (1410, 2): 'pushableblock3_1410_instances', (1028, 2): 'pushableblock2_1028_instances'}
        {
            loop_reposition_skin_running = true;
            int times = int(1);
            loop_reposition_skin_index = 0;
            while (loop_reposition_skin_index < times) {
                loop_reposition_skin_73();
                if (!loop_reposition_skin_running) break;
                loop_reposition_skin_index++;
            }
        }
        // {}
        // {(2284, 2): 'pushableblock4_2284_instances', (402, 2): 'mastergroupsb_402_instances', (32789, 2): 'qualifier_14', (550, 2): 'pushableblock1_550_instances', (3384, 2): 'active_3384_instances', (1410, 2): 'pushableblock3_1410_instances', (1028, 2): 'pushableblock2_1028_instances'}
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(1, 0);
        playeractionvaluesb_405_instances.clear_selection();
        for (ObjectIterator it(playeractionvaluesb_405_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(18, 4);
        }
    }
    event_1407_73_end: ;
}
void Frames::event_func_17299()
{
    // event 1409_73
    {
        if (!(group_main_engine_1)) goto event_1409_73_end;
        qualifier_14.clear_selection();
        for (QualifierIterator it(qualifier_14); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (-1))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_on(4))) { it.deselect(); continue; }
        }
        if (!qualifier_14.has_selection()) goto event_1409_73_end;
        for (QualifierIterator it(qualifier_14); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->get_x()-1);
            ((Active*)*it)->alterables->values.set(1, 4);
        }
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(23, ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(23)-1);
        ((Active*)get_instance(playerskinsash_435_instances))->alterables->values.set(11, 0);
        {
            loop_player01allsensors_running = true;
            int times = int(1);
            loop_player01allsensors_index = 0;
            while (loop_player01allsensors_index < times) {
                loop_player01allsensors_73();
                if (!loop_player01allsensors_running) break;
                loop_player01allsensors_index++;
            }
        }
        // {}
        // {(2284, 2): 'pushableblock4_2284_instances', (402, 2): 'mastergroupsb_402_instances', (32789, 2): 'qualifier_14', (550, 2): 'pushableblock1_550_instances', (3384, 2): 'active_3384_instances', (1410, 2): 'pushableblock3_1410_instances', (1028, 2): 'pushableblock2_1028_instances'}
        {
            loop_reposition_skin_running = true;
            int times = int(1);
            loop_reposition_skin_index = 0;
            while (loop_reposition_skin_index < times) {
                loop_reposition_skin_73();
                if (!loop_reposition_skin_running) break;
                loop_reposition_skin_index++;
            }
        }
        // {}
        // {(2284, 2): 'pushableblock4_2284_instances', (402, 2): 'mastergroupsb_402_instances', (32789, 2): 'qualifier_14', (550, 2): 'pushableblock1_550_instances', (3384, 2): 'active_3384_instances', (1410, 2): 'pushableblock3_1410_instances', (1028, 2): 'pushableblock2_1028_instances'}
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(1, 0);
        playeractionvaluesb_405_instances.clear_selection();
        for (ObjectIterator it(playeractionvaluesb_405_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(18, 4);
        }
    }
    event_1409_73_end: ;
}
void Frames::event_func_17300()
{
    // event 1463_73
    {
        if (!(group_main_engine_1)) goto event_1463_73_end;
        levelmovingplatform1_3856_instances.clear_selection();
        for (ObjectIterator it(levelmovingplatform1_3856_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(1))) { it.deselect(); continue; }
        }
        if (!levelmovingplatform1_3856_instances.has_selection()) goto event_1463_73_end;
        for (ObjectIterator it(levelmovingplatform1_3856_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(1);
            ((Active*)*it)->alterables->values.set(8, ((Active*)*it)->get_x());
            ((Active*)*it)->alterables->values.set(9, ((Active*)*it)->get_y());
        }
    }
    event_1463_73_end: ;
}
void Frames::event_func_17301()
{
    // event 1464_73
    {
        if (!(group_main_engine_1)) goto event_1464_73_end;
        levelmovingplatform2_958_instances.clear_selection();
        for (ObjectIterator it(levelmovingplatform2_958_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(1))) { it.deselect(); continue; }
        }
        if (!levelmovingplatform2_958_instances.has_selection()) goto event_1464_73_end;
        for (ObjectIterator it(levelmovingplatform2_958_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(1);
            ((Active*)*it)->alterables->values.set(8, ((Active*)*it)->get_x());
            ((Active*)*it)->alterables->values.set(9, ((Active*)*it)->get_y());
        }
    }
    event_1464_73_end: ;
}
void Frames::event_func_17302()
{
    // event 1474_73
    {
        if (!(group_main_engine_1)) goto event_1474_73_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(6)) >= (0))) goto event_1474_73_end;
        playersensorbottombig_414_instances.clear_selection();
        qualifier_13.clear_selection();
        if (!check_overlap(playersensorbottombig_414_instances, qualifier_13)) goto event_1474_73_end;
        for (QualifierIterator it(qualifier_13); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(6))) { it.deselect(); continue; }
        }
        if (!qualifier_13.has_selection()) goto event_1474_73_end;
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(23, ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(23)+((Active*)get_single(qualifier_13, default_active_instance))->alterables->values.get(14));
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(24, ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(24)+((Active*)get_single(qualifier_13, default_active_instance))->alterables->values.get(15));
        {
            loop_player01allsensors_running = true;
            int times = int(1);
            loop_player01allsensors_index = 0;
            while (loop_player01allsensors_index < times) {
                loop_player01allsensors_73();
                if (!loop_player01allsensors_running) break;
                loop_player01allsensors_index++;
            }
        }
        // {}
        // {(3985, 2): 'levelmovingplatform1_3856_instances', (2668, 2): 'levelfireplatform1_2668_instances', (1654, 2): 'gimmickdragontunnel2_1654_instances', (3180, 2): 'levelhideoutplatform1_3180_instances', (2211, 2): 'levelsbplatform3_2211_instances', (958, 2): 'levelmovingplatform2_958_instances', (3856, 2): 'levelmovingplatform1_3856_instances', (1783, 2): 'levelferriswheel4_1783_instances', (2684, 2): 'levelscrollingplatform1_2684_instances', (1414, 2): 'gimmickelevator2_1414_instances', (2740, 2): 'levelspinplatform_2740_instances', (1860, 2): 'gimmickdragontunnel1_1860_instances', (846, 2): 'levelaxelplatform1_674_instances', (1189, 2): 'gimmickhangingmovingbar_1189_instances', (1420, 2): 'levelmovingplatform01_1420_instances', (3555, 2): 'levelfdpushplatform_3555_instances', (790, 2): 'levelcrusher1_790_instances', (2669, 2): 'levellift_2669_instances', (847, 2): 'levelaxelplatform2_675_instances', (2761, 2): 'levelfireplatform2_2761_instances', (862, 2): 'levelaxelplatform3_862_instances', (1782, 2): 'levelferriswheel3_1782_instances', (3130, 2): 'gimmickhangingmovingbar_1189_instances', (401, 2): 'mastergroupsa_401_instances', (3443, 2): 'gimmickdownhillplatform_3443_instances', (1190, 2): 'gimmickhangingmovingsensor_1190_instances', (2685, 2): 'levelscrollingplatform2_2685_instances', (1016, 2): 'levelgeyserplate_1016_instances', (1780, 2): 'levelferriswheel1_1780_instances', (3556, 2): 'levelelectriccrusher_3556_instances', (2109, 2): 'levelsbplatform1_2109_instances', (3003, 2): 'levellagoonplatform2_3003_instances', (3274, 2): 'levelglacierplatform1_3274_instances', (1283, 2): 'gimmickhangingmovingsensor_1190_instances', (1982, 2): 'levelmovingplatform2_958_instances', (1421, 2): 'gimmickrisingswing_1421_instances', (2440, 2): 'levelcreekplatform_2440_instances', (1263, 2): 'gimmickhangingmovingsensor2_1263_instances', (1513, 2): 'gimmickrollingplatformcave_1513_instances', (1652, 2): 'gimmickdragontunnel1_1652_instances', (2430, 2): 'jcslidingplatform_2430_instances', (1187, 2): 'gimmickrollingplatform_1187_instances', (1980, 2): 'levelmovingplatform1_1980_instances', (2323, 2): 'gimmicksbbar_2323_instances', (3967, 2): 'gimmickstarportrailplatform_3967_instances', (674, 2): 'levelaxelplatform1_674_instances', (1284, 2): 'gimmickhangingmovingbar_1189_instances', (3131, 2): 'gimmickhangingmovingsensor_1190_instances', (967, 2): 'levelmovingplatform3_967_instances', (675, 2): 'levelaxelplatform2_675_instances', (2990, 2): 'levellagoonplatform1_2990_instances', (1581, 2): 'gimmickhangingmovingsensor_1190_instances', (3857, 2): 'levelmovingplatform2_958_instances', (2738, 2): 'levelfireplatform1_2668_instances', (3337, 2): 'levelcrankferris_3337_instances', (2324, 2): 'gimmicksbbarmask_2324_instances', (414, 2): 'playersensorbottombig_414_instances', (1781, 2): 'levelferriswheel2_1781_instances', (1264, 2): 'gimmickhangingmovingbar2_1264_instances', (855, 2): 'levelaxelplatform2_675_instances', (2739, 2): 'levelpistonplatform1_2739_instances', (3942, 2): 'levelstarportplatform_3942_instances', (957, 2): 'levelvalleyplatform1_957_instances', (32788, 2): 'qualifier_13', (2478, 2): 'gimmickflyingleafplatformmask_2478_instances', (3589, 2): 'objectbiglift_3589_instances', (3968, 2): 'gimmickstarportrailplatform2_3968_instances', (3303, 2): 'levelglacierplatform2_3303_instances'}
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(11, 1);
        ((Active*)get_instance(playersensorbottombig_414_instances))->alterables->values.set(25, 1);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(13, 0);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(14, 0);
    }
    event_1474_73_end: ;
}
void Frames::event_func_17303()
{
    // event 1476_73
    {
        if (!(group_main_engine_1)) goto event_1476_73_end;
        qualifier_23.clear_selection();
        for (QualifierIterator it(qualifier_23); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(16)) == (1))) { it.deselect(); continue; }
        }
        if (!qualifier_23.has_selection()) goto event_1476_73_end;
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(23, ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(23)+((Active*)get_single(qualifier_23, default_active_instance))->alterables->values.get(14));
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(24, ((Active*)get_single(qualifier_23, default_active_instance))->get_y()+28);
        {
            loop_player01allsensors_running = true;
            int times = int(1);
            loop_player01allsensors_index = 0;
            while (loop_player01allsensors_index < times) {
                loop_player01allsensors_73();
                if (!loop_player01allsensors_running) break;
                loop_player01allsensors_index++;
            }
        }
        // {}
        // {(1283, 2): 'gimmickhangingmovingsensor_1190_instances', (758, 2): 'gimmickhangingidlesensor_758_instances', (1581, 2): 'gimmickhangingmovingsensor_1190_instances', (1263, 2): 'gimmickhangingmovingsensor2_1263_instances', (2324, 2): 'gimmicksbbarmask_2324_instances', (3131, 2): 'gimmickhangingmovingsensor_1190_instances', (3287, 2): 'gimmickbgbarmask_3287_instances', (2874, 2): 'gimmickwaterlevelmask1_2874_instances', (1977, 2): 'gimmickhangingmovingsensor_1977_instances', (1190, 2): 'gimmickhangingmovingsensor_1190_instances', (1273, 2): 'gimmickhangingidleswitch_1273_instances', (1988, 2): 'gimmickhangingidleballoon_1988_instances', (1275, 2): 'gimmickhangingidlemover_1275_instances', (32814, 2): 'qualifier_23', (2875, 2): 'gimmickwaterlevelmask2_2875_instances', (3850, 2): 'gimmickhangingidlesensor_758_instances'}
    }
    event_1476_73_end: ;
}
void Frames::event_func_17304()
{
    // event 1477_73
    {
        if (!(group_main_engine_1)) goto event_1477_73_end;
        qualifier_12.clear_selection();
        for (QualifierIterator it(qualifier_12); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(16)) == (1))) { it.deselect(); continue; }
        }
        if (!qualifier_12.has_selection()) goto event_1477_73_end;
        for (QualifierIterator it(qualifier_12); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(2);
        }
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(24, ((Active*)get_single(qualifier_12, default_active_instance))->get_y()+28+get_floor(((Active*)get_single(qualifier_12, default_active_instance))->alterables->values.get(18)));
        {
            loop_player01allsensors_running = true;
            int times = int(1);
            loop_player01allsensors_index = 0;
            while (loop_player01allsensors_index < times) {
                loop_player01allsensors_73();
                if (!loop_player01allsensors_running) break;
                loop_player01allsensors_index++;
            }
        }
        // {}
        // {(3985, 2): 'levelmovingplatform1_3856_instances', (2668, 2): 'levelfireplatform1_2668_instances', (3180, 2): 'levelhideoutplatform1_3180_instances', (958, 2): 'levelmovingplatform2_958_instances', (3856, 2): 'levelmovingplatform1_3856_instances', (846, 2): 'levelaxelplatform1_674_instances', (3857, 2): 'levelmovingplatform2_958_instances', (790, 2): 'levelcrusher1_790_instances', (847, 2): 'levelaxelplatform2_675_instances', (862, 2): 'levelaxelplatform3_862_instances', (401, 2): 'mastergroupsa_401_instances', (455, 2): 'redspringupright_455_instances', (2109, 2): 'levelsbplatform1_2109_instances', (3003, 2): 'levellagoonplatform2_3003_instances', (3274, 2): 'levelglacierplatform1_3274_instances', (1982, 2): 'levelmovingplatform2_958_instances', (2440, 2): 'levelcreekplatform_2440_instances', (1022, 2): 'spinninglogmask_1022_instances', (32787, 2): 'qualifier_12', (674, 2): 'levelaxelplatform1_674_instances', (967, 2): 'levelmovingplatform3_967_instances', (675, 2): 'levelaxelplatform2_675_instances', (2738, 2): 'levelfireplatform1_2668_instances', (542, 2): 'levelfloatingplatform_542_instances', (855, 2): 'levelaxelplatform2_675_instances', (3942, 2): 'levelstarportplatform_3942_instances', (957, 2): 'levelvalleyplatform1_957_instances', (3384, 2): 'active_3384_instances', (2990, 2): 'levellagoonplatform1_2990_instances', (3303, 2): 'levelglacierplatform2_3303_instances'}
    }
    event_1477_73_end: ;
}
void Frames::event_func_17305()
{
    // event 1481_73
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_gimmicks_and_special_objects_dimensionwarped_basic_hanging_bar_s2_sky_fortress_zone_1)) goto event_1481_73_end;
        playersensortopbig_412_instances.clear_selection();
        qualifier_23.clear_selection();
        if (!check_overlap(playersensortopbig_412_instances, qualifier_23)) goto event_1481_73_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(6)) > (0))) goto event_1481_73_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(12)) != (9))) goto event_1481_73_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(1)) == (0))) goto event_1481_73_end;
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(12, 41);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(24, ((Active*)get_single(qualifier_23, default_active_instance))->get_y()+32);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(23, ((Active*)get_single(qualifier_23, default_active_instance))->get_x());
        for (QualifierIterator it(qualifier_23); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(16, 1);
        }
        {
            loop_player01allsensors_running = true;
            int times = int(1);
            loop_player01allsensors_index = 0;
            while (loop_player01allsensors_index < times) {
                loop_player01allsensors_73();
                if (!loop_player01allsensors_running) break;
                loop_player01allsensors_index++;
            }
        }
        // {}
        // {(1283, 2): 'gimmickhangingmovingsensor_1190_instances', (758, 2): 'gimmickhangingidlesensor_758_instances', (1581, 2): 'gimmickhangingmovingsensor_1190_instances', (1263, 2): 'gimmickhangingmovingsensor2_1263_instances', (2324, 2): 'gimmicksbbarmask_2324_instances', (3131, 2): 'gimmickhangingmovingsensor_1190_instances', (1977, 2): 'gimmickhangingmovingsensor_1977_instances', (2874, 2): 'gimmickwaterlevelmask1_2874_instances', (412, 2): 'playersensortopbig_412_instances', (1190, 2): 'gimmickhangingmovingsensor_1190_instances', (3287, 2): 'gimmickbgbarmask_3287_instances', (1273, 2): 'gimmickhangingidleswitch_1273_instances', (1988, 2): 'gimmickhangingidleballoon_1988_instances', (1275, 2): 'gimmickhangingidlemover_1275_instances', (32814, 2): 'qualifier_23', (2875, 2): 'gimmickwaterlevelmask2_2875_instances', (3850, 2): 'gimmickhangingidlesensor_758_instances'}
        shieldwater_335_instances.clear_selection();
        for (ObjectIterator it(shieldwater_335_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, 0);
        }
        ((Active*)get_instance(playerothers_128_instances))->alterables->values.set(25, 0);
    }
    event_1481_73_end: ;
}
