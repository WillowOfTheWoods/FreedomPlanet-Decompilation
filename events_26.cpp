#include "events.h"
#include "framedata.h"
#include "lists.h"
#include "media.h"
#include "objects.h"
#include "bitarray.h"

void Frames::event_func_2210()
{
    // event 761_13
    bool or_result_761_13 = false;
    bool or_temp_result_761_13_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_carol_actions_1 && group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_47_wall_cling_1)) goto or_event_761_13_0_end;
        playermovementvalues_245_instances.clear_selection();
        for (ObjectIterator it(playermovementvalues_245_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (2))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(16)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(20)) == (1))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_245_instances.has_selection()) goto or_event_761_13_0_end;
        playerinput_19_instances.clear_selection();
        for (ObjectIterator it(playerinput_19_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (0))) { it.deselect(); continue; }
        }
        if (!playerinput_19_instances.has_selection()) goto or_event_761_13_0_end;
        or_result_761_13 = true;
        or_temp_result_761_13_0 = true;
    }
    or_event_761_13_0_end: ;
    playerinput_19_instances.clear_saved_selection();
    playermovementvalues_245_instances.clear_saved_selection();
    if (or_temp_result_761_13_0) {
        playerinput_19_instances.save_selection();
        playermovementvalues_245_instances.save_selection();
    }
    // event 761_13
    bool or_temp_result_761_13_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_carol_actions_1 && group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_47_wall_cling_1)) goto or_event_761_13_1_end;
        playermovementvalues_245_instances.clear_selection();
        for (ObjectIterator it(playermovementvalues_245_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (2))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(16)) == (-1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(20)) == (1))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_245_instances.has_selection()) goto or_event_761_13_1_end;
        playerinput_19_instances.clear_selection();
        for (ObjectIterator it(playerinput_19_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) == (0))) { it.deselect(); continue; }
        }
        if (!playerinput_19_instances.has_selection()) goto or_event_761_13_1_end;
        or_result_761_13 = true;
        or_temp_result_761_13_1 = true;
    }
    or_event_761_13_1_end: ;
    if (or_temp_result_761_13_1) {
        playerinput_19_instances.save_selection();
        playermovementvalues_245_instances.save_selection();
    }
    // event 761_13
    bool or_temp_result_761_13_2 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_carol_actions_1 && group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_47_wall_cling_1)) goto or_event_761_13_2_end;
        playermovementvalues_245_instances.clear_selection();
        for (ObjectIterator it(playermovementvalues_245_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(11)) == (1))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_245_instances.has_selection()) goto or_event_761_13_2_end;
        or_result_761_13 = true;
        or_temp_result_761_13_2 = true;
        or_event_761_13_2_end: ;
        if (or_temp_result_761_13_2) {
            playermovementvalues_245_instances.save_selection();
        }
        if (!or_result_761_13) goto or_final_or_event_761_13_2_end;
        playermovementvalues_245_instances.empty_selection();
        playerinput_19_instances.empty_selection();
        if (or_temp_result_761_13_0 || or_temp_result_761_13_1) {
            playerinput_19_instances.restore_selection();
        }
        if (or_temp_result_761_13_0 || or_temp_result_761_13_1 || or_temp_result_761_13_2) {
            playermovementvalues_245_instances.restore_selection();
        }
        for (ObjectIterator it(playermovementvalues_245_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(12, 1);
            ((Active*)*it)->alterables->values.set(19, 1);
            ((Active*)*it)->alterables->values.set(20, 1);
        }
    }
    or_final_or_event_761_13_2_end: ;
}
void Frames::event_func_2211()
{
    // event 762_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_carol_actions_1 && group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_47_wall_cling_1)) goto event_762_13_end;
        ((Active*)get_instance(playersensorleftbig_408_instances))->set_y(((Active*)get_instance(playersensorleftbig_408_instances))->get_y()-12);
        ((Active*)get_instance(playersensorrightbig_410_instances))->set_y(((Active*)get_instance(playersensorrightbig_410_instances))->get_y()-12);
        {
            loop_player01allsensors_running = true;
            int times = int(1);
            loop_player01allsensors_index = 0;
            while (loop_player01allsensors_index < times) {
                loop_player01allsensors_13();
                if (!loop_player01allsensors_running) break;
                loop_player01allsensors_index++;
            }
        }
        // {}
        // {}
        ((Active*)get_instance(playersensorleftbig_408_instances))->set_x(((Active*)get_instance(playersensorleftbig_408_instances))->get_x()-2);
        ((Active*)get_instance(playersensorrightbig_410_instances))->set_x(((Active*)get_instance(playersensorrightbig_410_instances))->get_x()+2);
    }
    event_762_13_end: ;
}
void Frames::event_func_2212()
{
    // event 763_13
    bool or_result_763_13 = false;
    bool or_temp_result_763_13_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_carol_actions_1 && group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_47_wall_cling_1)) goto or_event_763_13_0_end;
        playermovementvalues_245_instances.clear_selection();
        for (ObjectIterator it(playermovementvalues_245_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(16)) == (1))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_245_instances.has_selection()) goto or_event_763_13_0_end;
        playersensorrightbig_410_instances.clear_selection();
        for (ObjectIterator it(playersensorrightbig_410_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(25)) == (0))) { it.deselect(); continue; }
        }
        if (!playersensorrightbig_410_instances.has_selection()) goto or_event_763_13_0_end;
        or_result_763_13 = true;
        or_temp_result_763_13_0 = true;
    }
    or_event_763_13_0_end: ;
    playermovementvalues_245_instances.clear_saved_selection();
    playersensorrightbig_410_instances.clear_saved_selection();
    if (or_temp_result_763_13_0) {
        playermovementvalues_245_instances.save_selection();
        playersensorrightbig_410_instances.save_selection();
    }
    // event 763_13
    bool or_temp_result_763_13_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_carol_actions_1 && group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_47_wall_cling_1)) goto or_event_763_13_1_end;
        playermovementvalues_245_instances.clear_selection();
        for (ObjectIterator it(playermovementvalues_245_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(16)) == (-1))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_245_instances.has_selection()) goto or_event_763_13_1_end;
        playersensorleftbig_408_instances.clear_selection();
        for (ObjectIterator it(playersensorleftbig_408_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(25)) == (0))) { it.deselect(); continue; }
        }
        if (!playersensorleftbig_408_instances.has_selection()) goto or_event_763_13_1_end;
        or_result_763_13 = true;
        or_temp_result_763_13_1 = true;
        or_event_763_13_1_end: ;
        playersensorleftbig_408_instances.clear_saved_selection();
        if (or_temp_result_763_13_1) {
            playermovementvalues_245_instances.save_selection();
            playersensorleftbig_408_instances.save_selection();
        }
        if (!or_result_763_13) goto or_final_or_event_763_13_1_end;
        playersensorrightbig_410_instances.empty_selection();
        playersensorleftbig_408_instances.empty_selection();
        playermovementvalues_245_instances.empty_selection();
        if (or_temp_result_763_13_0 || or_temp_result_763_13_1) {
            playermovementvalues_245_instances.restore_selection();
        }
        if (or_temp_result_763_13_1) {
            playersensorleftbig_408_instances.restore_selection();
        }
        if (or_temp_result_763_13_0) {
            playersensorrightbig_410_instances.restore_selection();
        }
        for (ObjectIterator it(playermovementvalues_245_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(12, 1);
            ((Active*)*it)->alterables->values.set(19, 1);
            ((Active*)*it)->alterables->values.set(20, 1);
        }
    }
    or_final_or_event_763_13_1_end: ;
}
void Frames::event_func_2213()
{
    // event 764_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_carol_actions_1 && group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_47_wall_cling_1)) goto event_764_13_end;
        ((Active*)get_instance(playersensorleftbig_408_instances))->set_y(((Active*)get_instance(playersensorleftbig_408_instances))->get_y()+24);
        ((Active*)get_instance(playersensorrightbig_410_instances))->set_y(((Active*)get_instance(playersensorrightbig_410_instances))->get_y()+24);
        {
            loop_player01allsensors_running = true;
            int times = int(1);
            loop_player01allsensors_index = 0;
            while (loop_player01allsensors_index < times) {
                loop_player01allsensors_13();
                if (!loop_player01allsensors_running) break;
                loop_player01allsensors_index++;
            }
        }
        // {}
        // {}
    }
    event_764_13_end: ;
}
void Frames::event_func_2214()
{
    // event 766_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_carol_actions_1 && group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_47_wall_cling_1)) goto event_766_13_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(0)) == (2))) goto event_766_13_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(10)) == (1))) goto event_766_13_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(20)) == (1))) goto event_766_13_end;
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(1, ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(16)*-3);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(19, 1);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(20, 1);
    }
    event_766_13_end: ;
}
void Frames::event_func_2215()
{
    // event 767_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_carol_actions_1 && group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_47_wall_cling_1)) goto event_767_13_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(0)) == (3))) goto event_767_13_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(10)) == (1))) goto event_767_13_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(20)) == (1))) goto event_767_13_end;
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(1, ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(16)*-6);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(19, 1);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(20, 1);
    }
    event_767_13_end: ;
}
void Frames::event_func_2216()
{
    // event 768_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_carol_actions_1 && group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_47_wall_cling_1)) goto event_768_13_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(10)) == (1))) goto event_768_13_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(20)) == (1))) goto event_768_13_end;
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(6, (cos_deg(((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(13))*((Active*)get_instance(playeractionvaluesa_404_instances))->alterables->values.get(0))-(sin_deg(((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(13))*((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(1)));
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(1, (sin_deg(((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(13))*((Active*)get_instance(playeractionvaluesa_404_instances))->alterables->values.get(0))+(cos_deg(((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(13))*((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(1)));
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(11, 0);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(13, 0);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(12, 1);
        ((Active*)get_instance(playeractionvaluesa_404_instances))->alterables->values.set(2, 1);
            group_main_engine_global_methods_player_player_control_actions_common_actions_actions_00_common_1 = false;
    
        ((Active*)get_instance(playerothers_128_instances))->alterables->values.set(15, 10);
        media.play_id(SOUND_CAROL_WALLJUMP_2_117, -1, 1);
    }
    event_768_13_end: ;
}
void Frames::event_func_2217()
{
    // event 769_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_carol_actions_1 && group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_48_jump_pads_1)) goto event_769_13_end;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(9)) < (3))) { it.deselect(); continue; }
        }
        if (!playerskincarol_462_instances.has_selection()) goto event_769_13_end;
        ((Active*)get_instance(playerothers_128_instances))->alterables->values.set(24, 8);
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_speed(35);
        }
        playerskincarolbike_399_instances.clear_selection();
        for (ObjectIterator it(playerskincarolbike_399_instances); !it.end(); ++it) {
            ((Active*)*it)->force_speed(35);
        }
    }
    event_769_13_end: ;
}
void Frames::event_func_2218()
{
    // event 770_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_carol_actions_1 && group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_48_jump_pads_1)) goto event_770_13_end;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(9)) >= (3))) { it.deselect(); continue; }
        }
        if (!playerskincarol_462_instances.has_selection()) goto event_770_13_end;
        ((Active*)get_instance(playerothers_128_instances))->alterables->values.set(24, 23);
    }
    event_770_13_end: ;
}
void Frames::event_func_2219()
{
    // event 771_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_carol_actions_1 && group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_48_jump_pads_1)) goto event_771_13_end;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(9)) == (1))) { it.deselect(); continue; }
        }
        if (!playerskincarol_462_instances.has_selection()) goto event_771_13_end;
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(7, (((Active*)*it)->alterables->values.get(5)-((Active*)*it)->alterables->values.get(3))*0.05);
            ((Active*)*it)->alterables->values.set(8, (((Active*)*it)->alterables->values.get(6)-((Active*)*it)->alterables->values.get(4))*0.05);
            ((Active*)*it)->alterables->values.set(11, 0);
            ((Active*)*it)->alterables->values.add(9, 1);
        }
    }
    event_771_13_end: ;
}
void Frames::event_func_2220()
{
    // event 772_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_carol_actions_1 && group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_48_jump_pads_1)) goto event_772_13_end;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(9)) == (2))) { it.deselect(); continue; }
        }
        if (!playerskincarol_462_instances.has_selection()) goto event_772_13_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(3)) == (0))) goto event_772_13_end;
        ((Active*)get_instance(playerothers_128_instances))->alterables->values.set(3, 2);
    }
    event_772_13_end: ;
}
void Frames::event_func_2221()
{
    // event 773_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_carol_actions_1 && group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_48_jump_pads_1)) goto event_773_13_end;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(9)) == (2))) { it.deselect(); continue; }
        }
        if (!playerskincarol_462_instances.has_selection()) goto event_773_13_end;
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(11, 0);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(19, 0);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(20, 0);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(23, ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(23)+((Active*)get_single(playerskincarol_462_instances, default_active_instance))->alterables->values.get(7));
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(24, ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(24)+((Active*)get_single(playerskincarol_462_instances, default_active_instance))->alterables->values.get(8));
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(21, 0);
        ((Active*)get_instance(playerothers_128_instances))->alterables->values.set(4, get_max(((Active*)get_instance(playerothers_128_instances))->alterables->values.get(4), 3));
    }
    event_773_13_end: ;
}
void Frames::event_func_2222()
{
    // event 774_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_carol_actions_1 && group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_48_jump_pads_1)) goto event_774_13_end;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(9)) == (2))) { it.deselect(); continue; }
        }
        if (!playerskincarol_462_instances.has_selection()) goto event_774_13_end;
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.disable(10);
            ((Active*)*it)->alterables->flags.disable(11);
            ((Active*)*it)->alterables->values.add(11, 1);
        }
    }
    event_774_13_end: ;
}
void Frames::event_func_2223()
{
    // event 775_13
    bool or_result_775_13 = false;
    bool or_temp_result_775_13_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_carol_actions_1 && group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_48_jump_pads_1)) goto or_event_775_13_0_end;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(9)) == (2))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(7)) > (0))) { it.deselect(); continue; }
        }
        if (!playerskincarol_462_instances.has_selection()) goto or_event_775_13_0_end;
        playermovementvalues_245_instances.clear_selection();
        for (ObjectIterator it(playermovementvalues_245_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(23)) >= (((Active*)get_single(playerskincarol_462_instances, default_active_instance))->alterables->values.get(5)-1))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_245_instances.has_selection()) goto or_event_775_13_0_end;
        or_result_775_13 = true;
        or_temp_result_775_13_0 = true;
    }
    or_event_775_13_0_end: ;
    playerskincarol_462_instances.clear_saved_selection();
    playermovementvalues_245_instances.clear_saved_selection();
    if (or_temp_result_775_13_0) {
        playerskincarol_462_instances.save_selection();
        playermovementvalues_245_instances.save_selection();
    }
    // event 775_13
    bool or_temp_result_775_13_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_carol_actions_1 && group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_48_jump_pads_1)) goto or_event_775_13_1_end;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(9)) == (2))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(7)) < (0))) { it.deselect(); continue; }
        }
        if (!playerskincarol_462_instances.has_selection()) goto or_event_775_13_1_end;
        playermovementvalues_245_instances.clear_selection();
        for (ObjectIterator it(playermovementvalues_245_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(23)) <= (((Active*)get_single(playerskincarol_462_instances, default_active_instance))->alterables->values.get(5)+1))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_245_instances.has_selection()) goto or_event_775_13_1_end;
        or_result_775_13 = true;
        or_temp_result_775_13_1 = true;
    }
    or_event_775_13_1_end: ;
    if (or_temp_result_775_13_1) {
        playerskincarol_462_instances.save_selection();
        playermovementvalues_245_instances.save_selection();
    }
    // event 775_13
    bool or_temp_result_775_13_2 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_carol_actions_1 && group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_48_jump_pads_1)) goto or_event_775_13_2_end;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(9)) == (2))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(7)) == (0))) { it.deselect(); continue; }
        }
        if (!playerskincarol_462_instances.has_selection()) goto or_event_775_13_2_end;
        or_result_775_13 = true;
        or_temp_result_775_13_2 = true;
        or_event_775_13_2_end: ;
        if (or_temp_result_775_13_2) {
            playerskincarol_462_instances.save_selection();
        }
        if (!or_result_775_13) goto or_final_or_event_775_13_2_end;
        playermovementvalues_245_instances.empty_selection();
        playerskincarol_462_instances.empty_selection();
        if (or_temp_result_775_13_0 || or_temp_result_775_13_1 || or_temp_result_775_13_2) {
            playerskincarol_462_instances.restore_selection();
        }
        if (or_temp_result_775_13_0 || or_temp_result_775_13_1) {
            playermovementvalues_245_instances.restore_selection();
        }
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(10);
        }
    }
    or_final_or_event_775_13_2_end: ;
}
void Frames::event_func_2224()
{
    // event 776_13
    bool or_result_776_13 = false;
    bool or_temp_result_776_13_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_carol_actions_1 && group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_48_jump_pads_1)) goto or_event_776_13_0_end;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(9)) == (2))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(8)) > (0))) { it.deselect(); continue; }
        }
        if (!playerskincarol_462_instances.has_selection()) goto or_event_776_13_0_end;
        playermovementvalues_245_instances.clear_selection();
        for (ObjectIterator it(playermovementvalues_245_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(24)) >= (((Active*)get_single(playerskincarol_462_instances, default_active_instance))->alterables->values.get(6)-1))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_245_instances.has_selection()) goto or_event_776_13_0_end;
        or_result_776_13 = true;
        or_temp_result_776_13_0 = true;
    }
    or_event_776_13_0_end: ;
    playerskincarol_462_instances.clear_saved_selection();
    playermovementvalues_245_instances.clear_saved_selection();
    if (or_temp_result_776_13_0) {
        playerskincarol_462_instances.save_selection();
        playermovementvalues_245_instances.save_selection();
    }
    // event 776_13
    bool or_temp_result_776_13_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_carol_actions_1 && group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_48_jump_pads_1)) goto or_event_776_13_1_end;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(9)) == (2))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(8)) < (0))) { it.deselect(); continue; }
        }
        if (!playerskincarol_462_instances.has_selection()) goto or_event_776_13_1_end;
        playermovementvalues_245_instances.clear_selection();
        for (ObjectIterator it(playermovementvalues_245_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(24)) <= (((Active*)get_single(playerskincarol_462_instances, default_active_instance))->alterables->values.get(6)+1))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_245_instances.has_selection()) goto or_event_776_13_1_end;
        or_result_776_13 = true;
        or_temp_result_776_13_1 = true;
    }
    or_event_776_13_1_end: ;
    if (or_temp_result_776_13_1) {
        playerskincarol_462_instances.save_selection();
        playermovementvalues_245_instances.save_selection();
    }
    // event 776_13
    bool or_temp_result_776_13_2 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_carol_actions_1 && group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_48_jump_pads_1)) goto or_event_776_13_2_end;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(9)) == (2))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(8)) == (0))) { it.deselect(); continue; }
        }
        if (!playerskincarol_462_instances.has_selection()) goto or_event_776_13_2_end;
        or_result_776_13 = true;
        or_temp_result_776_13_2 = true;
        or_event_776_13_2_end: ;
        if (or_temp_result_776_13_2) {
            playerskincarol_462_instances.save_selection();
        }
        if (!or_result_776_13) goto or_final_or_event_776_13_2_end;
        playermovementvalues_245_instances.empty_selection();
        playerskincarol_462_instances.empty_selection();
        if (or_temp_result_776_13_0 || or_temp_result_776_13_1 || or_temp_result_776_13_2) {
            playerskincarol_462_instances.restore_selection();
        }
        if (or_temp_result_776_13_0 || or_temp_result_776_13_1) {
            playermovementvalues_245_instances.restore_selection();
        }
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(11);
        }
    }
    or_final_or_event_776_13_2_end: ;
}
void Frames::event_func_2225()
{
    // event 777_13
    bool or_result_777_13 = false;
    bool or_temp_result_777_13_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_carol_actions_1 && group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_48_jump_pads_1)) goto or_event_777_13_0_end;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(9)) == (2))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_on(10))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_on(11))) { it.deselect(); continue; }
        }
        if (!playerskincarol_462_instances.has_selection()) goto or_event_777_13_0_end;
        or_result_777_13 = true;
        or_temp_result_777_13_0 = true;
    }
    or_event_777_13_0_end: ;
    playerskincarol_462_instances.clear_saved_selection();
    if (or_temp_result_777_13_0) {
        playerskincarol_462_instances.save_selection();
    }
    // event 777_13
    bool or_temp_result_777_13_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_carol_actions_1 && group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_48_jump_pads_1)) goto or_event_777_13_1_end;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(9)) == (2))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(11)) > (20))) { it.deselect(); continue; }
        }
        if (!playerskincarol_462_instances.has_selection()) goto or_event_777_13_1_end;
        or_result_777_13 = true;
        or_temp_result_777_13_1 = true;
        or_event_777_13_1_end: ;
        if (or_temp_result_777_13_1) {
            playerskincarol_462_instances.save_selection();
        }
        if (!or_result_777_13) goto or_final_or_event_777_13_1_end;
        playerskincarol_462_instances.empty_selection();
        if (or_temp_result_777_13_0 || or_temp_result_777_13_1) {
            playerskincarol_462_instances.restore_selection();
        }
        playermovementvalues_245_instances.clear_selection();
        for (ObjectIterator it(playermovementvalues_245_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(23, ((Active*)get_single(playerskincarol_462_instances, it.current_index, default_active_instance))->alterables->values.get(5));
            ((Active*)*it)->alterables->values.set(24, ((Active*)get_single(playerskincarol_462_instances, it.current_index, default_active_instance))->alterables->values.get(6));
        }
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(9, 1);
            ((Active*)*it)->alterables->values.add(2, 1);
        }
        media.play_id(SOUND_CAROL_WALL_2_33, -1, 1);
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.toggle(8);
            ((Active*)*it)->alterables->flags.disable(10);
            ((Active*)*it)->alterables->flags.disable(11);
        }
    }
    or_final_or_event_777_13_1_end: ;
}
void Frames::event_func_2226()
{
    // event 778_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_carol_actions_1 && group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_48_jump_pads_1)) goto event_778_13_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(10)) == (1))) goto event_778_13_end;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(9)) >= (3))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(9)) <= (25))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(10)) != (1))) { it.deselect(); continue; }
        }
        if (!playerskincarol_462_instances.has_selection()) goto event_778_13_end;
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(23));
            ((Active*)*it)->alterables->values.set(4, ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(24));
            ((Active*)*it)->alterables->values.set(9, 0);
        }
    }
    event_778_13_end: ;
}
void Frames::event_func_2227()
{
    // event 779_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_carol_actions_1 && group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_48_jump_pads_1)) goto event_779_13_end;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(9)) >= (3))) { it.deselect(); continue; }
        }
        if (!playerskincarol_462_instances.has_selection()) goto event_779_13_end;
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(9, 1);
        }
    }
    event_779_13_end: ;
}
void Frames::event_func_2228()
{
    // event 780_13
    bool or_result_780_13 = false;
    bool or_temp_result_780_13_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_carol_actions_1 && group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_48_jump_pads_1)) goto or_event_780_13_0_end;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(9)) > (25))) { it.deselect(); continue; }
        }
        if (!playerskincarol_462_instances.has_selection()) goto or_event_780_13_0_end;
        or_result_780_13 = true;
        or_temp_result_780_13_0 = true;
    }
    or_event_780_13_0_end: ;
    playerskincarol_462_instances.clear_saved_selection();
    if (or_temp_result_780_13_0) {
        playerskincarol_462_instances.save_selection();
    }
    // event 780_13
    bool or_temp_result_780_13_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_carol_actions_1 && group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_48_jump_pads_1)) goto or_event_780_13_1_end;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(9)) >= (3))) { it.deselect(); continue; }
        }
        if (!playerskincarol_462_instances.has_selection()) goto or_event_780_13_1_end;
        playerinput_19_instances.clear_selection();
        for (ObjectIterator it(playerinput_19_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(11)) == (1))) { it.deselect(); continue; }
        }
        if (!playerinput_19_instances.has_selection()) goto or_event_780_13_1_end;
        or_result_780_13 = true;
        or_temp_result_780_13_1 = true;
        or_event_780_13_1_end: ;
        playerinput_19_instances.clear_saved_selection();
        if (or_temp_result_780_13_1) {
            playerinput_19_instances.save_selection();
            playerskincarol_462_instances.save_selection();
        }
        if (!or_result_780_13) goto or_final_or_event_780_13_1_end;
        playerskincarol_462_instances.empty_selection();
        playerinput_19_instances.empty_selection();
        if (or_temp_result_780_13_1) {
            playerinput_19_instances.restore_selection();
        }
        if (or_temp_result_780_13_0 || or_temp_result_780_13_1) {
            playerskincarol_462_instances.restore_selection();
        }
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(9, -1);
        }
        playerothers_128_instances.clear_selection();
        for (ObjectIterator it(playerothers_128_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(24, 40);
        }
        playermovementvalues_245_instances.clear_selection();
        for (ObjectIterator it(playermovementvalues_245_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(13, 0);
            ((Active*)*it)->alterables->values.set(14, 0);
        }
        for (ObjectIterator it(playerothers_128_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(25, 0);
        }
    }
    or_final_or_event_780_13_1_end: ;
}
void Frames::event_func_2229()
{
    // event 781_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_carol_actions_1 && group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_48_jump_pads_1)) goto event_781_13_end;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(9)) == (-1))) { it.deselect(); continue; }
        }
        if (!playerskincarol_462_instances.has_selection()) goto event_781_13_end;
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(12, 0);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(1, 0);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(6, 0);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(19, 1);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(20, 1);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(21, 1);
    }
    event_781_13_end: ;
}
void Frames::event_func_2230()
{
    // event 782_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_milla_actions_milla_s_abilities_1)) goto event_782_13_end;
        ((Active*)get_instance(guiscoretimerings_470_instances))->set_direction(4);
        ((Active*)get_instance(guiscoretimerings_470_instances))->force_frame(0+(global_values->get_int(3)/MathHelper()/4)%MathHelper()%2);
    }
    event_782_13_end: ;
}
void Frames::event_func_2231()
{
    // event 783_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_milla_actions_milla_s_abilities_1)) goto event_783_13_end;
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) == (0))) { it.deselect(); continue; }
        }
        if (!playerskinmilla_463_instances.has_selection()) goto event_783_13_end;
        playersensorbottombig_414_instances.clear_selection();
        qualifier_19.clear_selection();
        if (!check_overlap(playersensorbottombig_414_instances, qualifier_19)) goto event_783_13_end;
        ((Active*)get_instance(guiscoretimerings_470_instances))->set_direction(4);
        ((Active*)get_instance(guiscoretimerings_470_instances))->force_frame(2+(global_values->get_int(3)/MathHelper()/4)%MathHelper()%2);
    }
    event_783_13_end: ;
}
void Frames::event_func_2232()
{
    // event 784_13
    bool or_result_784_13 = false;
    bool or_temp_result_784_13_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_milla_actions_milla_s_abilities_1)) goto or_event_784_13_0_end;
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) == (1))) { it.deselect(); continue; }
        }
        if (!playerskinmilla_463_instances.has_selection()) goto or_event_784_13_0_end;
        or_result_784_13 = true;
        or_temp_result_784_13_0 = true;
    }
    or_event_784_13_0_end: ;
    playerskinmilla_463_instances.clear_saved_selection();
    if (or_temp_result_784_13_0) {
        playerskinmilla_463_instances.save_selection();
    }
    // event 784_13
    bool or_temp_result_784_13_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_milla_actions_milla_s_abilities_1)) goto or_event_784_13_1_end;
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) == (2))) { it.deselect(); continue; }
        }
        if (!playerskinmilla_463_instances.has_selection()) goto or_event_784_13_1_end;
        playerreflect_464_instances.clear_selection();
        for (ObjectIterator it(playerreflect_464_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (1))) { it.deselect(); continue; }
        }
        if (!playerreflect_464_instances.has_selection()) goto or_event_784_13_1_end;
        or_result_784_13 = true;
        or_temp_result_784_13_1 = true;
        or_event_784_13_1_end: ;
        playerreflect_464_instances.clear_saved_selection();
        if (or_temp_result_784_13_1) {
            playerreflect_464_instances.save_selection();
            playerskinmilla_463_instances.save_selection();
        }
        if (!or_result_784_13) goto or_final_or_event_784_13_1_end;
        playerskinmilla_463_instances.empty_selection();
        playerreflect_464_instances.empty_selection();
        if (or_temp_result_784_13_1) {
            playerreflect_464_instances.restore_selection();
        }
        if (or_temp_result_784_13_0 || or_temp_result_784_13_1) {
            playerskinmilla_463_instances.restore_selection();
        }
        guiscoretimerings_470_instances.clear_selection();
        for (ObjectIterator it(guiscoretimerings_470_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(4);
            ((Active*)*it)->force_frame(4+(global_values->get_int(3)/MathHelper()/4)%MathHelper()%2);
        }
    }
    or_final_or_event_784_13_1_end: ;
}
void Frames::event_func_2233()
{
    // event 785_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_milla_actions_milla_s_abilities_1)) goto event_785_13_end;
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) == (2))) { it.deselect(); continue; }
        }
        if (!playerskinmilla_463_instances.has_selection()) goto event_785_13_end;
        if (!((((Active*)get_instance(playerreflect_464_instances))->alterables->values.get(0)) == (0))) goto event_785_13_end;
        ((Active*)get_instance(guiscoretimerings_470_instances))->set_direction(4);
        ((Active*)get_instance(guiscoretimerings_470_instances))->force_frame(8+(global_values->get_int(3)/MathHelper()/4)%MathHelper()%2);
    }
    event_785_13_end: ;
}
void Frames::event_func_2234()
{
    // event 786_13
    bool or_result_786_13 = false;
    bool or_temp_result_786_13_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_milla_actions_milla_s_abilities_1)) goto or_event_786_13_0_end;
        playermovementvalues_245_instances.clear_selection();
        for (ObjectIterator it(playermovementvalues_245_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(12)) == (3))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_245_instances.has_selection()) goto or_event_786_13_0_end;
        or_result_786_13 = true;
        or_temp_result_786_13_0 = true;
    }
    or_event_786_13_0_end: ;
    playermovementvalues_245_instances.clear_saved_selection();
    if (or_temp_result_786_13_0) {
        playermovementvalues_245_instances.save_selection();
    }
    // event 786_13
    bool or_temp_result_786_13_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_milla_actions_milla_s_abilities_1)) goto or_event_786_13_1_end;
        playermovementvalues_245_instances.clear_selection();
        for (ObjectIterator it(playermovementvalues_245_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(12)) == (27))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_245_instances.has_selection()) goto or_event_786_13_1_end;
        or_result_786_13 = true;
        or_temp_result_786_13_1 = true;
        or_event_786_13_1_end: ;
        if (or_temp_result_786_13_1) {
            playermovementvalues_245_instances.save_selection();
        }
        if (!or_result_786_13) goto or_final_or_event_786_13_1_end;
        playermovementvalues_245_instances.empty_selection();
        if (or_temp_result_786_13_0 || or_temp_result_786_13_1) {
            playermovementvalues_245_instances.restore_selection();
        }
        guiscoretimerings_470_instances.clear_selection();
        for (ObjectIterator it(guiscoretimerings_470_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(4);
            ((Active*)*it)->force_frame(6+(global_values->get_int(3)/MathHelper()/4)%MathHelper()%2);
        }
    }
    or_final_or_event_786_13_1_end: ;
}
void Frames::event_func_2235()
{
    // event 787_13
    bool or_result_787_13 = false;
    bool or_temp_result_787_13_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_milla_actions_milla_s_abilities_1)) goto or_event_787_13_0_end;
        playermovementvalues_245_instances.clear_selection();
        for (ObjectIterator it(playermovementvalues_245_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(12)) <= (5))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_245_instances.has_selection()) goto or_event_787_13_0_end;
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) != (1))) { it.deselect(); continue; }
        }
        if (!playerskinmilla_463_instances.has_selection()) goto or_event_787_13_0_end;
        playersensortopbig_412_instances.clear_selection();
        qualifier_19.clear_selection();
        if (!check_overlap(playersensortopbig_412_instances, qualifier_19)) goto or_event_787_13_0_end;
        for (QualifierIterator it(qualifier_19); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) > (0))) { it.deselect(); continue; }
        }
        if (!qualifier_19.has_selection()) goto or_event_787_13_0_end;
        FrameObject * single_instance_787_13_0; single_instance_787_13_0 = pick_random(qualifier_19);
        if (single_instance_787_13_0 == NULL) goto or_event_787_13_0_end;
        or_result_787_13 = true;
        or_temp_result_787_13_0 = true;
    }
    or_event_787_13_0_end: ;
    playerskinmilla_463_instances.clear_saved_selection();
    playermovementvalues_245_instances.clear_saved_selection();
    playersensortopbig_412_instances.clear_saved_selection();
    qualifier_19.clear_saved_selection();
    if (or_temp_result_787_13_0) {
        qualifier_19.save_selection();
        playerskinmilla_463_instances.save_selection();
        playermovementvalues_245_instances.save_selection();
        playersensortopbig_412_instances.save_selection();
    }
    // event 787_13
    bool or_temp_result_787_13_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_milla_actions_milla_s_abilities_1)) goto or_event_787_13_1_end;
        playermovementvalues_245_instances.clear_selection();
        for (ObjectIterator it(playermovementvalues_245_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(12)) == (30))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_245_instances.has_selection()) goto or_event_787_13_1_end;
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) != (1))) { it.deselect(); continue; }
        }
        if (!playerskinmilla_463_instances.has_selection()) goto or_event_787_13_1_end;
        playersensortopbig_412_instances.clear_selection();
        qualifier_19.clear_selection();
        if (!check_overlap(playersensortopbig_412_instances, qualifier_19)) goto or_event_787_13_1_end;
        for (QualifierIterator it(qualifier_19); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) > (0))) { it.deselect(); continue; }
        }
        if (!qualifier_19.has_selection()) goto or_event_787_13_1_end;
        FrameObject * single_instance_787_13_0; single_instance_787_13_0 = pick_random(qualifier_19);
        if (single_instance_787_13_0 == NULL) goto or_event_787_13_1_end;
        or_result_787_13 = true;
        or_temp_result_787_13_1 = true;
        or_event_787_13_1_end: ;
        if (or_temp_result_787_13_1) {
            qualifier_19.save_selection();
            playerskinmilla_463_instances.save_selection();
            playermovementvalues_245_instances.save_selection();
            playersensortopbig_412_instances.save_selection();
        }
        if (!or_result_787_13) goto or_final_or_event_787_13_1_end;
        playersensortopbig_412_instances.empty_selection();
        playermovementvalues_245_instances.empty_selection();
        qualifier_19.empty_selection();
        playerskinmilla_463_instances.empty_selection();
        if (or_temp_result_787_13_0 || or_temp_result_787_13_1) {
            playersensortopbig_412_instances.restore_selection();
        }
        if (or_temp_result_787_13_0 || or_temp_result_787_13_1) {
            playermovementvalues_245_instances.restore_selection();
        }
        if (or_temp_result_787_13_0 || or_temp_result_787_13_1) {
            qualifier_19.restore_selection();
        }
        if (or_temp_result_787_13_0 || or_temp_result_787_13_1) {
            playerskinmilla_463_instances.restore_selection();
        }
        for (QualifierIterator it(qualifier_19); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(2);
        }
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(5, 1);
        }
        for (ObjectIterator it(playermovementvalues_245_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(12, 30);
        }
        for (QualifierIterator it(qualifier_19); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, 0);
            ((Active*)*it)->alterables->values.set(0, 0);
        }
        playerreflect_464_instances.clear_selection();
        for (ObjectIterator it(playerreflect_464_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, 0);
            ((Active*)*it)->set_visible(false);
        }
    }
    or_final_or_event_787_13_1_end: ;
}
void Frames::event_func_2236()
{
    // event 788_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_milla_actions_milla_s_abilities_1)) goto event_788_13_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(12)) == (0))) goto event_788_13_end;
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) > (0))) { it.deselect(); continue; }
        }
        if (!playerskinmilla_463_instances.has_selection()) goto event_788_13_end;
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(12, 30);
    }
    event_788_13_end: ;
}
void Frames::event_func_2237()
{
    // event 789_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_milla_actions_milla_s_abilities_1)) goto event_789_13_end;
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) == (1))) { it.deselect(); continue; }
        }
        if (!playerskinmilla_463_instances.has_selection()) goto event_789_13_end;
        {
            qualifier_19.clear_selection();
            for (QualifierIterator it(qualifier_19); !it.end(); ++it) {
                if (!((*it)->alterables->flags.is_on(2))) it.deselect();
            }
            for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
                if (!((*it)->alterables->flags.is_on(2))) it.deselect();
            }
        }
        for (QualifierIterator it(qualifier_19); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(0);
            ((Active*)*it)->set_x(((Active*)get_single(playerskinmilla_463_instances, it.current_index, default_active_instance))->get_action_x()+sin_deg(((Active*)get_single(playerskinmilla_463_instances, it.current_index, default_active_instance))->get_angle())*-31+cos_deg(((Active*)get_single(playerskinmilla_463_instances, it.current_index, default_active_instance))->get_angle())*-16);
            ((Active*)*it)->set_y(((Active*)get_single(playerskinmilla_463_instances, it.current_index, default_active_instance))->get_action_y()+cos_deg(((Active*)get_single(playerskinmilla_463_instances, it.current_index, default_active_instance))->get_angle())*-31+sin_deg(((Active*)get_single(playerskinmilla_463_instances, it.current_index, default_active_instance))->get_angle())*16);
            ((Active*)*it)->set_angle(((Active*)get_single(playerskinmilla_463_instances, it.current_index, default_active_instance))->get_angle(), 0);
        }
        {
            ObjectIterator other_it(playerskinmilla_463_instances);
            for (QualifierIterator it(qualifier_19); !it.end(); ++it) {
                if (other_it.end()) goto action_789_13_0_end;
                ((Active*)*it)->move_front(*other_it);
                ++other_it;
            }
        }
        action_789_13_0_end: ;
    }
    event_789_13_end: ;
}
void Frames::event_func_2238()
{
    // event 790_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_milla_actions_milla_s_abilities_1)) goto event_790_13_end;
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) == (0))) { it.deselect(); continue; }
        }
        if (!playerskinmilla_463_instances.has_selection()) goto event_790_13_end;
        {
            qualifier_19.clear_selection();
            for (QualifierIterator it(qualifier_19); !it.end(); ++it) {
                if (!((*it)->alterables->flags.is_on(2))) it.deselect();
            }
        }
        for (QualifierIterator it(qualifier_19); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.disable(2);
            ((Active*)*it)->alterables->values.set(0, 2);
        }
    }
    event_790_13_end: ;
}
void Frames::event_func_2239()
{
    // event 791_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_milla_actions_milla_s_abilities_1)) goto event_791_13_end;
        if (!((((Active*)get_instance(playerreflect_464_instances))->alterables->values.get(0)) == (0))) goto event_791_13_end;
        ((Active*)get_instance(playerreflect_464_instances))->set_visible(false);
        {
            FrameObject * parent = ((Active*)get_instance(playerstartingpoint_375_instances));
            if (parent == NULL) goto pos_end_791_13_0;
            ((Active*)get_instance(playerreflect_464_instances))->set_global_position(parent->get_x() + 0, parent->get_y() + 0);
            pos_end_791_13_0: ;
        }
        ((Active*)get_instance(playerreflect_464_instances))->alterables->values.set(5, 0);
        ((Active*)get_instance(playerreflect_464_instances))->alterables->values.set(23, 0);
        ((Active*)get_instance(playerreflect_464_instances))->alterables->values.set(24, 0);
    }
    event_791_13_end: ;
}
void Frames::event_func_2240()
{
    // event 792_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_milla_actions_milla_s_abilities_1)) goto event_792_13_end;
        if (!((((Active*)get_instance(playerreflect_464_instances))->alterables->values.get(0)) == (0))) goto event_792_13_end;
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) == (0))) { it.deselect(); continue; }
        }
        if (!playerskinmilla_463_instances.has_selection()) goto event_792_13_end;
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(6, 0);
        }
    }
    event_792_13_end: ;
}
void Frames::event_func_2241()
{
    // event 793_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_milla_actions_milla_s_abilities_1)) goto event_793_13_end;
        if (!((((Active*)get_instance(playerreflect_464_instances))->alterables->values.get(0)) == (0))) goto event_793_13_end;
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) == (2))) { it.deselect(); continue; }
        }
        if (!playerskinmilla_463_instances.has_selection()) goto event_793_13_end;
        ((Active*)get_instance(playerreflect_464_instances))->force_animation(7);
        ((Active*)get_instance(playerreflect_464_instances))->set_visible(true);
        ((Active*)get_instance(playerreflect_464_instances))->set_x(((Active*)get_single(playerskinmilla_463_instances, default_active_instance))->get_action_x()+sin_deg(((Active*)get_single(playerskinmilla_463_instances, default_active_instance))->get_angle())*-15);
        ((Active*)get_instance(playerreflect_464_instances))->set_y(((Active*)get_single(playerskinmilla_463_instances, default_active_instance))->get_action_y()+cos_deg(((Active*)get_single(playerskinmilla_463_instances, default_active_instance))->get_angle())*-15);
        ((Active*)get_instance(playerreflect_464_instances))->set_angle(((Active*)get_single(playerskinmilla_463_instances, default_active_instance))->get_angle(), 0);
    }
    event_793_13_end: ;
}
void Frames::event_func_2242()
{
    // event 794_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_milla_actions_milla_s_abilities_1)) goto event_794_13_end;
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) == (2))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(6)) == (40))) { it.deselect(); continue; }
        }
        if (!playerskinmilla_463_instances.has_selection()) goto event_794_13_end;
        if (!((((Active*)get_instance(playerreflect_464_instances))->alterables->values.get(0)) == (0))) goto event_794_13_end;
        ((Active*)get_instance(playerreflect_464_instances))->alterables->values.set(0, 1);
        ((Active*)get_instance(playerreflect_464_instances))->force_animation(0);
        ((Active*)get_instance(playerreflect_464_instances))->force_animation(10);
        media.play_id(SOUND_MILLA_BLOCKSUMMON_415, -1, 1);
        media.stop_sample(SOUND_MILLA_BLOCKCHARGE_422);
    }
    event_794_13_end: ;
}
void Frames::event_func_2243()
{
    // event 795_13
    bool or_result_795_13 = false;
    bool or_temp_result_795_13_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_milla_actions_milla_s_abilities_1)) goto or_event_795_13_0_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(12)) != (30))) goto or_event_795_13_0_end;
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) == (2))) { it.deselect(); continue; }
        }
        if (!playerskinmilla_463_instances.has_selection()) goto or_event_795_13_0_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(5)) == (0))) goto or_event_795_13_0_end;
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(6)) < (40))) { it.deselect(); continue; }
        }
        if (!playerskinmilla_463_instances.has_selection()) goto or_event_795_13_0_end;
        or_result_795_13 = true;
        or_temp_result_795_13_0 = true;
    }
    or_event_795_13_0_end: ;
    playerskinmilla_463_instances.clear_saved_selection();
    if (or_temp_result_795_13_0) {
        playerskinmilla_463_instances.save_selection();
    }
    // event 795_13
    bool or_temp_result_795_13_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_milla_actions_milla_s_abilities_1)) goto or_event_795_13_1_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(12)) != (30))) goto or_event_795_13_1_end;
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) == (2))) { it.deselect(); continue; }
        }
        if (!playerskinmilla_463_instances.has_selection()) goto or_event_795_13_1_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(7)) == (1))) goto or_event_795_13_1_end;
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(6)) < (40))) { it.deselect(); continue; }
        }
        if (!playerskinmilla_463_instances.has_selection()) goto or_event_795_13_1_end;
        or_result_795_13 = true;
        or_temp_result_795_13_1 = true;
        or_event_795_13_1_end: ;
        if (or_temp_result_795_13_1) {
            playerskinmilla_463_instances.save_selection();
        }
        if (!or_result_795_13) goto or_final_or_event_795_13_1_end;
        playerskinmilla_463_instances.clear_selection();
        if (or_temp_result_795_13_0 || or_temp_result_795_13_1) {
            playerskinmilla_463_instances.restore_selection();
        }
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(12, 0);
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(5, 0);
        }
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(2, 5);
    }
    or_final_or_event_795_13_1_end: ;
}
void Frames::event_func_2244()
{
    // event 796_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_milla_actions_milla_s_abilities_1)) goto event_796_13_end;
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) == (0))) { it.deselect(); continue; }
        }
        if (!playerskinmilla_463_instances.has_selection()) goto event_796_13_end;
        if (!((((Active*)get_instance(playerreflect_464_instances))->alterables->values.get(0)) == (1))) goto event_796_13_end;
        ((Active*)get_instance(playerreflect_464_instances))->alterables->values.set(0, 2);
    }
    event_796_13_end: ;
}
void Frames::event_func_2245()
{
    // event 797_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_milla_actions_milla_s_abilities_1)) goto event_797_13_end;
        if (!((((Active*)get_instance(playerreflect_464_instances))->alterables->values.get(0)) == (1))) goto event_797_13_end;
        ((Active*)get_instance(playerreflect_464_instances))->set_visible(true);
        ((Active*)get_instance(playerreflect_464_instances))->set_x(((Active*)get_instance(playerskinmilla_463_instances, default_active_instance))->get_action_x()+sin_deg(((Active*)get_instance(playerskinmilla_463_instances, default_active_instance))->get_angle())*-15);
        ((Active*)get_instance(playerreflect_464_instances))->set_y(((Active*)get_instance(playerskinmilla_463_instances, default_active_instance))->get_action_y()+cos_deg(((Active*)get_instance(playerskinmilla_463_instances, default_active_instance))->get_angle())*-15);
        ((Active*)get_instance(playerreflect_464_instances))->set_angle(((Active*)get_instance(playerskinmilla_463_instances, default_active_instance))->get_angle(), 0);
        ((Active*)get_instance(playerreflect_464_instances))->alterables->values.set(23, cos_deg(((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(14))*(((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(1)+((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(16)*3));
        ((Active*)get_instance(playerreflect_464_instances))->alterables->values.set(24, 0-sin_deg(((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(14))*(((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(1)+((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(16)*3));
    }
    event_797_13_end: ;
}
void Frames::event_func_2246()
{
    // event 798_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_milla_actions_milla_s_abilities_1)) goto event_798_13_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(14)) == (1))) goto event_798_13_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(0)) == (4))) goto event_798_13_end;
        if (!((((Active*)get_instance(playerreflect_464_instances))->alterables->values.get(0)) == (1))) goto event_798_13_end;
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(12, 31);
        ((Active*)get_instance(playerreflect_464_instances))->force_frame(0);
        ((Active*)get_instance(playerreflect_464_instances))->restore_frame();
        ((Active*)get_instance(playerreflect_464_instances))->alterables->values.set(0, 4);
        ((Active*)get_instance(playerreflect_464_instances))->alterables->values.set(5, 0);
        ((Active*)get_instance(playerreflect_464_instances))->alterables->values.set(3, ((Active*)get_instance(playerreflect_464_instances))->get_x());
        ((Active*)get_instance(playerreflect_464_instances))->alterables->values.set(4, ((Active*)get_instance(playerreflect_464_instances))->get_y());
        ((Active*)get_instance(playerreflect_464_instances))->force_animation(2);
        ((Active*)get_instance(playerreflect_464_instances))->set_visible(false);
        media.play_id(SOUND_MILLA_BARRIERSUPER_2_421, -1, 1);
    }
    event_798_13_end: ;
}
void Frames::event_func_2247()
{
    // event 799_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_milla_actions_milla_s_abilities_1)) goto event_799_13_end;
        if (!((((Active*)get_instance(playerreflect_464_instances))->alterables->values.get(0)) == (2))) goto event_799_13_end;
        ((Active*)get_instance(playerreflect_464_instances))->set_x(((Active*)get_instance(playerreflect_464_instances))->get_x()+((Active*)get_instance(playerreflect_464_instances))->alterables->values.get(23));
        ((Active*)get_instance(playerreflect_464_instances))->set_y(((Active*)get_instance(playerreflect_464_instances))->get_y()+((Active*)get_instance(playerreflect_464_instances))->alterables->values.get(24));
        ((Active*)get_instance(playerreflect_464_instances))->alterables->values.set(24, get_min(((Active*)get_instance(playerreflect_464_instances))->alterables->values.get(24)+0.25, 15));
        ((Active*)get_instance(playerreflect_464_instances))->set_visible(true);
        ((Active*)get_instance(playerreflect_464_instances))->force_animation(0);
    }
    event_799_13_end: ;
}
void Frames::event_func_2248()
{
    // event 800_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_milla_actions_milla_s_abilities_1)) goto event_800_13_end;
        if (!((((Active*)get_instance(playerreflect_464_instances))->alterables->values.get(0)) == (2))) goto event_800_13_end;
        if (!(((Active*)get_instance(playerreflect_464_instances))->outside_playfield())) goto event_800_13_end;
        ((Active*)get_instance(playerreflect_464_instances))->alterables->values.set(0, 0);
    }
    event_800_13_end: ;
}
void Frames::event_func_2249()
{
    // event 802_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_milla_actions_milla_s_abilities_1)) goto event_802_13_end;
        playerreflect_464_instances.clear_selection();
        qualifier_20.clear_selection();
        if (!check_overlap(playerreflect_464_instances, qualifier_20)) goto event_802_13_end;
        for (ObjectIterator it(playerreflect_464_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (2))) { it.deselect(); continue; }
        }
        if (!playerreflect_464_instances.has_selection()) goto event_802_13_end;
        for (ObjectIterator it(playerreflect_464_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, 3);
        }
        FrameObject * single_instance_802_13_0; single_instance_802_13_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(playerreflect_464_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectswhiteburst_5(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_802_13_0 == NULL)
                    single_instance_802_13_0 = new_obj;
            }
        }
        if (single_instance_802_13_0 == NULL) {
            single_instance_802_13_0 = add_object(create_effectswhiteburst_5(0, 0), 0);
            single_instance_802_13_0->destroy();
        }
    }
    event_802_13_end: ;
}
void Frames::event_func_2250()
{
    // event 803_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_milla_actions_milla_s_abilities_1)) goto event_803_13_end;
        if (!((((Active*)get_instance(playerreflect_464_instances))->alterables->values.get(0)) == (3))) goto event_803_13_end;
        if (not_always_803_13 > loop_count) {
            not_always_803_13 = loop_count + 2;
            goto event_803_13_end;
        }
        not_always_803_13 = loop_count + 2;
        media.play_id(SOUND_MILLA_BLOCKBREAK_416, -1, 1);
    }
    event_803_13_end: ;
}
void Frames::event_func_2251()
{
    // event 804_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_milla_actions_milla_s_abilities_1)) goto event_804_13_end;
        if (!((global_values->get_int(3)%MathHelper()%5) == (0))) goto event_804_13_end;
        if (!((((Active*)get_instance(playerreflect_464_instances))->alterables->values.get(0)) == (3))) goto event_804_13_end;
        FrameObject * single_instance_804_13_0; single_instance_804_13_0 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(playerreflect_464_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectswhiteburst_5(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_804_13_0 == NULL)
                    single_instance_804_13_0 = new_obj;
            }
        }
        if (single_instance_804_13_0 == NULL) {
            single_instance_804_13_0 = add_object(create_effectswhiteburst_5(0, 0), 0);
            single_instance_804_13_0->destroy();
        }
        ((Active*)((Active*)single_instance_804_13_0))->set_scale(0.5);
        ((Active*)((Active*)single_instance_804_13_0))->set_x(((Active*)single_instance_804_13_0)->get_x()-10+randrange_event(21));
        ((Active*)((Active*)single_instance_804_13_0))->set_y(((Active*)single_instance_804_13_0)->get_y()-10+randrange_event(21));
    }
    event_804_13_end: ;
}
void Frames::event_func_2252()
{
    // event 805_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_milla_actions_milla_s_abilities_1)) goto event_805_13_end;
        if (!((((Active*)get_instance(playerreflect_464_instances))->alterables->values.get(0)) == (3))) goto event_805_13_end;
        ((Active*)get_instance(playerreflect_464_instances))->alterables->values.add(5, 1);
        ((Active*)get_instance(playerreflect_464_instances))->set_visible(false);
        ((Active*)get_instance(playerreflect_464_instances))->force_animation(9);
    }
    event_805_13_end: ;
}
void Frames::event_func_2253()
{
    // event 806_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_milla_actions_milla_s_abilities_1)) goto event_806_13_end;
        if (!((((Active*)get_instance(playerreflect_464_instances))->alterables->values.get(0)) == (3))) goto event_806_13_end;
        if (!((((Active*)get_instance(playerreflect_464_instances))->alterables->values.get(5)) > (20))) goto event_806_13_end;
        ((Active*)get_instance(playerreflect_464_instances))->alterables->values.set(5, 0);
        ((Active*)get_instance(playerreflect_464_instances))->alterables->values.set(0, 0);
        ((Active*)get_instance(playerreflect_464_instances))->force_animation(0);
    }
    event_806_13_end: ;
}
void Frames::event_func_2254()
{
    // event 807_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_milla_actions_milla_s_abilities_1)) goto event_807_13_end;
        if (!((((Active*)get_instance(playerreflect_464_instances))->alterables->values.get(0)) == (4))) goto event_807_13_end;
        if (((Active*)get_instance(playerreflect_464_instances))->test_animation(2)) goto event_807_13_end;
        ((Active*)get_instance(playerreflect_464_instances))->force_animation(11);
    }
    event_807_13_end: ;
}
void Frames::event_func_2255()
{
    // event 808_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_milla_actions_milla_s_abilities_1)) goto event_808_13_end;
        if (!((((Active*)get_instance(playerreflect_464_instances))->alterables->values.get(0)) == (4))) goto event_808_13_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(12)) != (31))) goto event_808_13_end;
        ((Active*)get_instance(playerreflect_464_instances))->alterables->values.set(0, 0);
    }
    event_808_13_end: ;
}
void Frames::event_func_2256()
{
    // event 809_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_milla_actions_milla_s_abilities_1)) goto event_809_13_end;
        if (!((((Active*)get_instance(playerreflect_464_instances))->alterables->values.get(0)) == (5))) goto event_809_13_end;
        if (((Active*)get_instance(playerreflect_464_instances))->test_animation(5)) goto event_809_13_end;
        ((Active*)get_instance(playerreflect_464_instances))->force_animation(8);
    }
    event_809_13_end: ;
}
void Frames::event_func_2257()
{
    // event 810_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_milla_actions_milla_s_abilities_1)) goto event_810_13_end;
        if (!((((Active*)get_instance(playerreflect_464_instances))->alterables->values.get(0)) == (5))) goto event_810_13_end;
        if (!(((Active*)get_instance(playerreflect_464_instances))->test_animation(5))) goto event_810_13_end;
        ((Active*)get_instance(playerreflect_464_instances))->alterables->values.set(5, 0);
        ((Active*)get_instance(playerreflect_464_instances))->alterables->values.set(7, 6);
    }
    event_810_13_end: ;
}
void Frames::event_func_2258()
{
    // event 811_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_milla_actions_milla_s_abilities_1)) goto event_811_13_end;
        if (!((((Active*)get_instance(playerreflect_464_instances))->alterables->values.get(0)) == (5))) goto event_811_13_end;
        ((Active*)get_instance(playerreflect_464_instances))->set_x(((Active*)get_instance(player_406_instances))->get_x()+sin_deg(((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(14))*-12);
        ((Active*)get_instance(playerreflect_464_instances))->set_y(((Active*)get_instance(player_406_instances))->get_y()+cos_deg(((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(14))*-12);
        ((Active*)get_instance(playerreflect_464_instances))->alterables->values.add(5, 0.5);
    }
    event_811_13_end: ;
}
void Frames::event_func_2259()
{
    // event 812_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_milla_actions_milla_s_abilities_1)) goto event_812_13_end;
        if (!((((Active*)get_instance(playerreflect_464_instances))->alterables->values.get(0)) == (5))) goto event_812_13_end;
        if (((Active*)get_instance(playerreflect_464_instances))->test_animation(8)) goto event_812_13_end;
        if (((Active*)get_instance(playerreflect_464_instances))->test_animation(5)) goto event_812_13_end;
        ((Active*)get_instance(playerreflect_464_instances))->alterables->values.add(0, 1);
        ((Active*)get_instance(playerreflect_464_instances))->alterables->values.set(5, 0);
        ((Active*)get_instance(playerreflect_464_instances))->set_visible(false);
    }
    event_812_13_end: ;
}
void Frames::event_func_2260()
{
    // event 813_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_milla_actions_milla_s_abilities_1)) goto event_813_13_end;
        if (!((((Active*)get_instance(playerreflect_464_instances))->alterables->values.get(0)) == (6))) goto event_813_13_end;
        ((Active*)get_instance(playerreflect_464_instances))->alterables->values.add(5, 1);
    }
    event_813_13_end: ;
}
void Frames::event_func_2261()
{
    // event 814_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_milla_actions_milla_s_abilities_1)) goto event_814_13_end;
        if (!((((Active*)get_instance(playerreflect_464_instances))->alterables->values.get(0)) == (6))) goto event_814_13_end;
        if (!((((Active*)get_instance(playerreflect_464_instances))->alterables->values.get(5)) > (10))) goto event_814_13_end;
        ((Active*)get_instance(playerreflect_464_instances))->alterables->values.set(0, 0);
        ((Active*)get_instance(playerreflect_464_instances))->alterables->values.set(5, 0);
    }
    event_814_13_end: ;
}
void Frames::event_func_2262()
{
    // event 815_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_milla_actions_milla_s_abilities_1)) goto event_815_13_end;
        if (!((((Active*)get_instance(playerreflect_464_instances))->alterables->values.get(0)) != (5))) goto event_815_13_end;
        if (!((((Active*)get_instance(playerreflect_464_instances))->alterables->values.get(7)) > (4))) goto event_815_13_end;
        ((Active*)get_instance(playerreflect_464_instances))->alterables->values.set(7, 4);
    }
    event_815_13_end: ;
}
void Frames::event_func_2263()
{
    // event 816_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_milla_actions_milla_s_abilities_1)) goto event_816_13_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(11)) == (1))) goto event_816_13_end;
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) == (1))) { it.deselect(); continue; }
        }
        if (!playerskinmilla_463_instances.has_selection()) goto event_816_13_end;
        {
            playermovementvalues_245_instances.clear_selection();
            for (ObjectIterator it(playermovementvalues_245_instances); !it.end(); ++it) {
                if (!((*it)->alterables->flags.is_on(2))) it.deselect();
            }
            qualifier_19.clear_selection();
            for (QualifierIterator it(qualifier_19); !it.end(); ++it) {
                if (!((*it)->alterables->flags.is_on(2))) it.deselect();
            }
            for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
                if (!((*it)->alterables->flags.is_on(2))) it.deselect();
            }
        }
        for (QualifierIterator it(qualifier_19); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.disable(2);
            ((Active*)*it)->alterables->values.set(0, 2);
            ((Active*)*it)->alterables->values.set(23, cos_deg(((Active*)get_single(playermovementvalues_245_instances, it.current_index, default_active_instance))->alterables->values.get(14))*(((Active*)get_single(playermovementvalues_245_instances, it.current_index, default_active_instance))->alterables->values.get(1)+((Active*)get_single(playermovementvalues_245_instances, it.current_index, default_active_instance))->alterables->values.get(16)*4));
            ((Active*)*it)->alterables->values.set(24, 0-sin_deg(((Active*)get_single(playermovementvalues_245_instances, it.current_index, default_active_instance))->alterables->values.get(14))*(((Active*)get_single(playermovementvalues_245_instances, it.current_index, default_active_instance))->alterables->values.get(1)+((Active*)get_single(playermovementvalues_245_instances, it.current_index, default_active_instance))->alterables->values.get(16)*4));
        }
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(4, 0);
        }
    }
    event_816_13_end: ;
}
void Frames::event_func_2264()
{
    // event 817_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_milla_actions_milla_s_abilities_1)) goto event_817_13_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(11)) == (1))) goto event_817_13_end;
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) == (2))) { it.deselect(); continue; }
        }
        if (!playerskinmilla_463_instances.has_selection()) goto event_817_13_end;
        if (!((((Active*)get_instance(playerreflect_464_instances))->alterables->values.get(0)) == (1))) goto event_817_13_end;
        ((Active*)get_instance(playerreflect_464_instances))->alterables->values.set(23, cos_deg(((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(14))*(((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(1)+((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(16)*5));
        ((Active*)get_instance(playerreflect_464_instances))->alterables->values.set(24, 0-sin_deg(((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(14))*(((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(1)+((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(16)*5));
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(4, 0);
        }
    }
    event_817_13_end: ;
}
void Frames::event_func_2265()
{
    // event 818_13
    bool or_result_818_13 = false;
    bool or_temp_result_818_13_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_milla_actions_milla_s_abilities_1)) goto or_event_818_13_0_end;
        playerinput_19_instances.clear_selection();
        for (ObjectIterator it(playerinput_19_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(11)) == (1))) { it.deselect(); continue; }
        }
        if (!playerinput_19_instances.has_selection()) goto or_event_818_13_0_end;
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) == (1))) { it.deselect(); continue; }
        }
        if (!playerskinmilla_463_instances.has_selection()) goto or_event_818_13_0_end;
        or_result_818_13 = true;
        or_temp_result_818_13_0 = true;
    }
    or_event_818_13_0_end: ;
    playerinput_19_instances.clear_saved_selection();
    playerskinmilla_463_instances.clear_saved_selection();
    if (or_temp_result_818_13_0) {
        playerinput_19_instances.save_selection();
        playerskinmilla_463_instances.save_selection();
    }
    // event 818_13
    bool or_temp_result_818_13_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_milla_actions_milla_s_abilities_1)) goto or_event_818_13_1_end;
        playerinput_19_instances.clear_selection();
        for (ObjectIterator it(playerinput_19_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(11)) == (1))) { it.deselect(); continue; }
        }
        if (!playerinput_19_instances.has_selection()) goto or_event_818_13_1_end;
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) == (2))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(6)) >= (40))) { it.deselect(); continue; }
        }
        if (!playerskinmilla_463_instances.has_selection()) goto or_event_818_13_1_end;
        or_result_818_13 = true;
        or_temp_result_818_13_1 = true;
        or_event_818_13_1_end: ;
        if (or_temp_result_818_13_1) {
            playerinput_19_instances.save_selection();
            playerskinmilla_463_instances.save_selection();
        }
        if (!or_result_818_13) goto or_final_or_event_818_13_1_end;
        playerskinmilla_463_instances.empty_selection();
        playerinput_19_instances.empty_selection();
        if (or_temp_result_818_13_0 || or_temp_result_818_13_1) {
            playerinput_19_instances.restore_selection();
        }
        if (or_temp_result_818_13_0 || or_temp_result_818_13_1) {
            playerskinmilla_463_instances.restore_selection();
        }
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(5, 0);
            ((Active*)*it)->alterables->values.set(7, 2);
        }
        media.play_id(SOUND_MILLA_BLOCKTHROW_417, -1, 1);
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(6, 0);
        }
        playermovementvalues_245_instances.clear_selection();
        for (ObjectIterator it(playermovementvalues_245_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(12, 0);
        }
    }
    or_final_or_event_818_13_1_end: ;
}
void Frames::event_func_2266()
{
    // event 819_13
    bool or_result_819_13 = false;
    bool or_temp_result_819_13_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_milla_actions_milla_s_abilities_1)) goto or_event_819_13_0_end;
        playermovementvalues_245_instances.clear_selection();
        for (ObjectIterator it(playermovementvalues_245_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(12)) == (30))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_245_instances.has_selection()) goto or_event_819_13_0_end;
        playerinput_19_instances.clear_selection();
        for (ObjectIterator it(playerinput_19_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(11)) == (1))) { it.deselect(); continue; }
        }
        if (!playerinput_19_instances.has_selection()) goto or_event_819_13_0_end;
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) == (1))) { it.deselect(); continue; }
        }
        if (!playerskinmilla_463_instances.has_selection()) goto or_event_819_13_0_end;
        or_result_819_13 = true;
        or_temp_result_819_13_0 = true;
    }
    or_event_819_13_0_end: ;
    playerinput_19_instances.clear_saved_selection();
    playermovementvalues_245_instances.clear_saved_selection();
    playerskinmilla_463_instances.clear_saved_selection();
    if (or_temp_result_819_13_0) {
        playerinput_19_instances.save_selection();
        playermovementvalues_245_instances.save_selection();
        playerskinmilla_463_instances.save_selection();
    }
    // event 819_13
    bool or_temp_result_819_13_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_milla_actions_milla_s_abilities_1)) goto or_event_819_13_1_end;
        playermovementvalues_245_instances.clear_selection();
        for (ObjectIterator it(playermovementvalues_245_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(12)) == (30))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_245_instances.has_selection()) goto or_event_819_13_1_end;
        playerinput_19_instances.clear_selection();
        for (ObjectIterator it(playerinput_19_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(11)) == (1))) { it.deselect(); continue; }
        }
        if (!playerinput_19_instances.has_selection()) goto or_event_819_13_1_end;
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) == (2))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(6)) >= (40))) { it.deselect(); continue; }
        }
        if (!playerskinmilla_463_instances.has_selection()) goto or_event_819_13_1_end;
        or_result_819_13 = true;
        or_temp_result_819_13_1 = true;
        or_event_819_13_1_end: ;
        if (or_temp_result_819_13_1) {
            playerinput_19_instances.save_selection();
            playermovementvalues_245_instances.save_selection();
            playerskinmilla_463_instances.save_selection();
        }
        if (!or_result_819_13) goto or_final_or_event_819_13_1_end;
        playermovementvalues_245_instances.empty_selection();
        playerskinmilla_463_instances.empty_selection();
        playerinput_19_instances.empty_selection();
        if (or_temp_result_819_13_0 || or_temp_result_819_13_1) {
            playerinput_19_instances.restore_selection();
        }
        if (or_temp_result_819_13_0 || or_temp_result_819_13_1) {
            playermovementvalues_245_instances.restore_selection();
        }
        if (or_temp_result_819_13_0 || or_temp_result_819_13_1) {
            playerskinmilla_463_instances.restore_selection();
        }
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(5, 0);
        }
        for (ObjectIterator it(playermovementvalues_245_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(12, 0);
        }
    }
    or_final_or_event_819_13_1_end: ;
}
void Frames::event_func_2267()
{
    // event 820_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_milla_actions_milla_s_abilities_1)) goto event_820_13_end;
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) == (0))) { it.deselect(); continue; }
        }
        if (!playerskinmilla_463_instances.has_selection()) goto event_820_13_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(2)) < (5))) goto event_820_13_end;
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(2, 5);
    }
    event_820_13_end: ;
}
void Frames::event_func_2268()
{
    // event 821_13
    bool or_result_821_13 = false;
    bool or_temp_result_821_13_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_milla_actions_milla_s_abilities_1)) goto or_event_821_13_0_end;
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) > (0))) { it.deselect(); continue; }
        }
        if (!playerskinmilla_463_instances.has_selection()) goto or_event_821_13_0_end;
        playermovementvalues_245_instances.clear_selection();
        for (ObjectIterator it(playermovementvalues_245_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(12)) >= (6))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(12)) <= (12))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_245_instances.has_selection()) goto or_event_821_13_0_end;
        or_result_821_13 = true;
        or_temp_result_821_13_0 = true;
    }
    or_event_821_13_0_end: ;
    playermovementvalues_245_instances.clear_saved_selection();
    playerskinmilla_463_instances.clear_saved_selection();
    if (or_temp_result_821_13_0) {
        playermovementvalues_245_instances.save_selection();
        playerskinmilla_463_instances.save_selection();
    }
    // event 821_13
    bool or_temp_result_821_13_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_milla_actions_milla_s_abilities_1)) goto or_event_821_13_1_end;
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) > (0))) { it.deselect(); continue; }
        }
        if (!playerskinmilla_463_instances.has_selection()) goto or_event_821_13_1_end;
        playermovementvalues_245_instances.clear_selection();
        for (ObjectIterator it(playermovementvalues_245_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(12)) >= (41))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(12)) <= (46))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_245_instances.has_selection()) goto or_event_821_13_1_end;
        or_result_821_13 = true;
        or_temp_result_821_13_1 = true;
    }
    or_event_821_13_1_end: ;
    if (or_temp_result_821_13_1) {
        playermovementvalues_245_instances.save_selection();
        playerskinmilla_463_instances.save_selection();
    }
    // event 821_13
    bool or_temp_result_821_13_2 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_milla_actions_milla_s_abilities_1)) goto or_event_821_13_2_end;
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) > (0))) { it.deselect(); continue; }
        }
        if (!playerskinmilla_463_instances.has_selection()) goto or_event_821_13_2_end;
        playerothers_128_instances.clear_selection();
        for (ObjectIterator it(playerothers_128_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(24)) == (12))) { it.deselect(); continue; }
        }
        if (!playerothers_128_instances.has_selection()) goto or_event_821_13_2_end;
        or_result_821_13 = true;
        or_temp_result_821_13_2 = true;
    }
    or_event_821_13_2_end: ;
    playerothers_128_instances.clear_saved_selection();
    if (or_temp_result_821_13_2) {
        playerothers_128_instances.save_selection();
        playerskinmilla_463_instances.save_selection();
    }
    // event 821_13
    bool or_temp_result_821_13_3 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_milla_actions_milla_s_abilities_1)) goto or_event_821_13_3_end;
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) > (0))) { it.deselect(); continue; }
        }
        if (!playerskinmilla_463_instances.has_selection()) goto or_event_821_13_3_end;
        playerothers_128_instances.clear_selection();
        for (ObjectIterator it(playerothers_128_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(24)) == (48))) { it.deselect(); continue; }
        }
        if (!playerothers_128_instances.has_selection()) goto or_event_821_13_3_end;
        or_result_821_13 = true;
        or_temp_result_821_13_3 = true;
    }
    or_event_821_13_3_end: ;
    if (or_temp_result_821_13_3) {
        playerothers_128_instances.save_selection();
        playerskinmilla_463_instances.save_selection();
    }
    // event 821_13
    bool or_temp_result_821_13_4 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_milla_actions_milla_s_abilities_1)) goto or_event_821_13_4_end;
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) > (0))) { it.deselect(); continue; }
        }
        if (!playerskinmilla_463_instances.has_selection()) goto or_event_821_13_4_end;
        playerothers_128_instances.clear_selection();
        for (ObjectIterator it(playerothers_128_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(7)) > (0))) { it.deselect(); continue; }
        }
        if (!playerothers_128_instances.has_selection()) goto or_event_821_13_4_end;
        or_result_821_13 = true;
        or_temp_result_821_13_4 = true;
    }
    or_event_821_13_4_end: ;
    if (or_temp_result_821_13_4) {
        playerothers_128_instances.save_selection();
        playerskinmilla_463_instances.save_selection();
    }
    // event 821_13
    bool or_temp_result_821_13_5 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_milla_actions_milla_s_abilities_1)) goto or_event_821_13_5_end;
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) > (0))) { it.deselect(); continue; }
        }
        if (!playerskinmilla_463_instances.has_selection()) goto or_event_821_13_5_end;
        playermovementvalues_245_instances.clear_selection();
        for (ObjectIterator it(playermovementvalues_245_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(12)) == (25))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_245_instances.has_selection()) goto or_event_821_13_5_end;
        or_result_821_13 = true;
        or_temp_result_821_13_5 = true;
    }
    or_event_821_13_5_end: ;
    if (or_temp_result_821_13_5) {
        playermovementvalues_245_instances.save_selection();
        playerskinmilla_463_instances.save_selection();
    }
    // event 821_13
    bool or_temp_result_821_13_6 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_milla_actions_milla_s_abilities_1)) goto or_event_821_13_6_end;
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) > (0))) { it.deselect(); continue; }
        }
        if (!playerskinmilla_463_instances.has_selection()) goto or_event_821_13_6_end;
        playerothers_128_instances.clear_selection();
        for (ObjectIterator it(playerothers_128_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(24)) == (8))) { it.deselect(); continue; }
        }
        if (!playerothers_128_instances.has_selection()) goto or_event_821_13_6_end;
        or_result_821_13 = true;
        or_temp_result_821_13_6 = true;
        or_event_821_13_6_end: ;
        if (or_temp_result_821_13_6) {
            playerothers_128_instances.save_selection();
            playerskinmilla_463_instances.save_selection();
        }
        if (!or_result_821_13) goto or_final_or_event_821_13_6_end;
        playermovementvalues_245_instances.empty_selection();
        playerothers_128_instances.empty_selection();
        playerskinmilla_463_instances.empty_selection();
        if (or_temp_result_821_13_0 || or_temp_result_821_13_1 || or_temp_result_821_13_5) {
            playermovementvalues_245_instances.restore_selection();
        }
        if (or_temp_result_821_13_2 || or_temp_result_821_13_3 || or_temp_result_821_13_4 || or_temp_result_821_13_6) {
            playerothers_128_instances.restore_selection();
        }
        if (or_temp_result_821_13_0 || or_temp_result_821_13_1 || or_temp_result_821_13_2 || or_temp_result_821_13_3 || or_temp_result_821_13_4 || or_temp_result_821_13_5 || or_temp_result_821_13_6) {
            playerskinmilla_463_instances.restore_selection();
        }
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(6, 0);
            ((Active*)*it)->alterables->values.set(5, 0);
            ((Active*)*it)->alterables->values.set(7, 0);
        }
    }
    or_final_or_event_821_13_6_end: ;
}
void Frames::event_func_2269()
{
    // event 822_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_milla_actions_milla_s_abilities_1)) goto event_822_13_end;
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) == (2))) { it.deselect(); continue; }
        }
        if (!playerskinmilla_463_instances.has_selection()) goto event_822_13_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(5)) == (1))) goto event_822_13_end;
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(6)) < (40))) { it.deselect(); continue; }
        }
        if (!playerskinmilla_463_instances.has_selection()) goto event_822_13_end;
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(6, 1);
        }
    }
    event_822_13_end: ;
}
void Frames::event_func_2270()
{
    // event 823_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_milla_actions_milla_s_abilities_1)) goto event_823_13_end;
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(6)) == (1))) { it.deselect(); continue; }
        }
        if (!playerskinmilla_463_instances.has_selection()) goto event_823_13_end;
        if (not_always_823_13 > loop_count) {
            not_always_823_13 = loop_count + 2;
            goto event_823_13_end;
        }
        not_always_823_13 = loop_count + 2;
        media.play_id(SOUND_MILLA_BLOCKCHARGE_422, -1, 1);
    }
    event_823_13_end: ;
}
void Frames::event_func_2271()
{
    // event 824_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_milla_actions_milla_s_abilities_1)) goto event_824_13_end;
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(6)) <= (0))) { it.deselect(); continue; }
        }
        if (!playerskinmilla_463_instances.has_selection()) goto event_824_13_end;
        if (!media.is_sample_playing(SOUND_MILLA_BLOCKCHARGE_422)) goto event_824_13_end;
        media.stop_sample(SOUND_MILLA_BLOCKCHARGE_422);
    }
    event_824_13_end: ;
}
void Frames::event_func_2272()
{
    // event 825_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_milla_actions_milla_s_abilities_1)) goto event_825_13_end;
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(7)) > (0))) { it.deselect(); continue; }
        }
        if (!playerskinmilla_463_instances.has_selection()) goto event_825_13_end;
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.sub(7, 1);
        }
    }
    event_825_13_end: ;
}
void Frames::event_func_2273()
{
    // event 826_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_milla_actions_milla_s_abilities_1)) goto event_826_13_end;
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(10))) { it.deselect(); continue; }
        }
        if (!playerskinmilla_463_instances.has_selection()) goto event_826_13_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(12)) != (22))) goto event_826_13_end;
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.disable(10);
        }
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(21, 1);
    }
    event_826_13_end: ;
}
void Frames::event_func_2274()
{
    // event 827_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_20_summon_block_1)) goto event_827_13_end;
        ((Active*)get_instance(playerothers_128_instances))->alterables->values.set(12, 0);
    }
    event_827_13_end: ;
}
void Frames::event_func_2275()
{
    // event 828_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_20_summon_block_1)) goto event_828_13_end;
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(7)) <= (0))) { it.deselect(); continue; }
        }
        if (!playerskinmilla_463_instances.has_selection()) goto event_828_13_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(7)) != (1))) goto event_828_13_end;
        if (not_always_828_13 > loop_count) {
            not_always_828_13 = loop_count + 2;
            goto event_828_13_end;
        }
        not_always_828_13 = loop_count + 2;
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(12, 30);
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(5, 2);
        }
    }
    event_828_13_end: ;
}
void Frames::event_func_2276()
{
    // event 829_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_20_summon_block_1)) goto event_829_13_end;
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(7)) > (0))) { it.deselect(); continue; }
        }
        if (!playerskinmilla_463_instances.has_selection()) goto event_829_13_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(7)) != (1))) goto event_829_13_end;
        if (not_always_829_13 > loop_count) {
            not_always_829_13 = loop_count + 2;
            goto event_829_13_end;
        }
        not_always_829_13 = loop_count + 2;
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(12, 0);
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(5, 0);
        }
    }
    event_829_13_end: ;
}
void Frames::event_func_2277()
{
    // event 830_13
    bool or_result_830_13 = false;
    bool or_temp_result_830_13_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_20_summon_block_1)) goto or_event_830_13_0_end;
        playerothers_128_instances.clear_selection();
        for (ObjectIterator it(playerothers_128_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(7)) == (1))) { it.deselect(); continue; }
        }
        if (!playerothers_128_instances.has_selection()) goto or_event_830_13_0_end;
        if (not_always_830_13 > loop_count) {
            not_always_830_13 = loop_count + 2;
            goto or_event_830_13_0_end;
        }
        not_always_830_13 = loop_count + 2;
        or_result_830_13 = true;
        or_temp_result_830_13_0 = true;
    }
    or_event_830_13_0_end: ;
    playerothers_128_instances.clear_saved_selection();
    if (or_temp_result_830_13_0) {
        playerothers_128_instances.save_selection();
    }
    // event 830_13
    bool or_temp_result_830_13_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_20_summon_block_1)) goto or_event_830_13_1_end;
        playerreflect_464_instances.clear_selection();
        for (ObjectIterator it(playerreflect_464_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) > (1))) { it.deselect(); continue; }
        }
        if (!playerreflect_464_instances.has_selection()) goto or_event_830_13_1_end;
        if (not_always_830_13 > loop_count) {
            not_always_830_13 = loop_count + 2;
            goto or_event_830_13_1_end;
        }
        not_always_830_13 = loop_count + 2;
        or_result_830_13 = true;
        or_temp_result_830_13_1 = true;
        or_event_830_13_1_end: ;
        playerreflect_464_instances.clear_saved_selection();
        if (or_temp_result_830_13_1) {
            playerreflect_464_instances.save_selection();
        }
        if (!or_result_830_13) goto or_final_or_event_830_13_1_end;
        playerothers_128_instances.empty_selection();
        playerreflect_464_instances.empty_selection();
        if (or_temp_result_830_13_0) {
            playerothers_128_instances.restore_selection();
        }
        if (or_temp_result_830_13_1) {
            playerreflect_464_instances.restore_selection();
        }
        playermovementvalues_245_instances.clear_selection();
        for (ObjectIterator it(playermovementvalues_245_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(12, 0);
        }
    }
    or_final_or_event_830_13_1_end: ;
}
void Frames::event_func_2278()
{
    // event 831_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_20_summon_block_1)) goto event_831_13_end;
        playersensorbottombig_414_instances.clear_selection();
        qualifier_19.clear_selection();
        if (!check_overlap(playersensorbottombig_414_instances, qualifier_19)) goto event_831_13_end;
        FrameObject * single_instance_831_13_0; single_instance_831_13_0 = pick_random(qualifier_19);
        if (single_instance_831_13_0 == NULL) goto event_831_13_end;
        ((Active*)((Active*)single_instance_831_13_0))->alterables->flags.enable(2);
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(5, 1);
        }
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(12, 30);
    }
    event_831_13_end: ;
}
void Frames::event_func_2279()
{
    // event 832_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_22_float_1)) goto event_832_13_end;
        ((Active*)get_instance(playerothers_128_instances))->alterables->values.set(24, 14);
    }
    event_832_13_end: ;
}
void Frames::event_func_2280()
{
    // event 833_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_22_float_1)) goto event_833_13_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(13)) == (1))) goto event_833_13_end;
        ((Active*)get_instance(playerothers_128_instances))->alterables->values.add(13, 1);
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(4, 20);
        }
        {
            loop_sound_attack0_running = true;
            int times = int(1);
            loop_sound_attack0_index = 0;
            while (loop_sound_attack0_index < times) {
                loop_sound_attack0_8();
                if (!loop_sound_attack0_running) break;
                loop_sound_attack0_index++;
            }
        }
        // {}
        // {(463, 2): 'playerskinmilla_463_instances'}
    }
    event_833_13_end: ;
}
void Frames::event_func_2281()
{
    // event 834_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_22_float_1)) goto event_834_13_end;
        every_834_13 += manager.dt;
        if (every_834_13 < 0.1) goto event_834_13_end;
        every_834_13 -= 0.1;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(13)) > (15))) goto event_834_13_end;
        media.play_id(SOUND_MILLA_FLY_2_170, -1, 1);
    }
    event_834_13_end: ;
}
void Frames::event_func_2282()
{
    // event 835_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_22_float_1)) goto event_835_13_end;
        ((Active*)get_instance(playerothers_128_instances))->alterables->values.add(13, 1);
        ((Active*)get_instance(playerskinsash_435_instances))->alterables->values.set(8, get_max(80-((Active*)get_instance(playerothers_128_instances))->alterables->values.get(13)*2, 0));
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(11, 0);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(18, 1);
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(4, 0.9);
        }
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(21, 0);
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(10);
        }
    }
    event_835_13_end: ;
}
void Frames::event_func_2283()
{
    // event 836_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_22_float_1)) goto event_836_13_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(6)) > (-2))) goto event_836_13_end;
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(6, get_max(((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(6)-0.5, -2));
    }
    event_836_13_end: ;
}
void Frames::event_func_2284()
{
    // event 837_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_22_float_1)) goto event_837_13_end;
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(4)) >= (100))) { it.deselect(); continue; }
        }
        if (!playerskinmilla_463_instances.has_selection()) goto event_837_13_end;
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
        playerskincarolbike_399_instances.clear_selection();
        for (ObjectIterator it(playerskincarolbike_399_instances); !it.end(); ++it) {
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
    event_837_13_end: ;
}
void Frames::event_func_2285()
{
    // event 838_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_22_float_1)) goto event_838_13_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(4)) == (0))) goto event_838_13_end;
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
        playerskincarolbike_399_instances.clear_selection();
        for (ObjectIterator it(playerskincarolbike_399_instances); !it.end(); ++it) {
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
    event_838_13_end: ;
}
void Frames::event_func_2286()
{
    // event 839_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_27_digging_pick_up_1)) goto event_839_13_end;
        ((Active*)get_instance(playerothers_128_instances))->alterables->values.set(24, 15);
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->force_speed(get_min(5+((Active*)*it)->alterables->values.get(0)*0.5, 30));
        }
    }
    event_839_13_end: ;
}
void Frames::event_func_2287()
{
    // event 840_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_27_digging_pick_up_1)) goto event_840_13_end;
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_frame()) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(0)) > (25))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(1))) { it.deselect(); continue; }
        }
        if (!playerskinmilla_463_instances.has_selection()) goto event_840_13_end;
        if (not_always_840_13 > loop_count) {
            not_always_840_13 = loop_count + 2;
            goto event_840_13_end;
        }
        not_always_840_13 = loop_count + 2;
        media.play_id(SOUND_MILLA_DIGB_185, -1, 1);
        ((Active*)get_instance(playerdig_465_instances))->set_y(((Active*)get_single(playerskinmilla_463_instances, default_active_instance))->get_y());
        ((Active*)get_instance(playerdig_465_instances))->set_x(((Active*)get_single(playerskinmilla_463_instances, default_active_instance))->get_x()+((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(16)*12);
        ((Active*)get_instance(playerdig_465_instances))->set_layer(((Active*)get_instance(player_406_instances))->layer->index+1-1);
        ((Active*)get_instance(playerdig_465_instances))->move_front(((Active*)get_single(playerskinmilla_463_instances)));
        ((Active*)get_instance(playerdig_465_instances))->force_frame(((Active*)get_single(playerskinmilla_463_instances, default_active_instance))->alterables->values.get(1)/MathHelper()/24);
        ((Active*)get_instance(playerdig_465_instances))->set_visible(true);
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(2, randrange_event(2));
        }
    }
    event_840_13_end: ;
}
void Frames::event_func_2288()
{
    // event 841_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_27_digging_pick_up_1)) goto event_841_13_end;
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_frame()) == (3))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(0)) > (25))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(1))) { it.deselect(); continue; }
        }
        if (!playerskinmilla_463_instances.has_selection()) goto event_841_13_end;
        if (not_always_841_13 > loop_count) {
            not_always_841_13 = loop_count + 2;
            goto event_841_13_end;
        }
        not_always_841_13 = loop_count + 2;
        media.play_id(SOUND_MILLA_DIGA_184, -1, 1);
        ((Active*)get_instance(playerdig_465_instances))->set_y(((Active*)get_single(playerskinmilla_463_instances, default_active_instance))->get_y());
        ((Active*)get_instance(playerdig_465_instances))->set_x(((Active*)get_single(playerskinmilla_463_instances, default_active_instance))->get_x()+((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(16)*12);
        ((Active*)get_instance(playerdig_465_instances))->set_layer(((Active*)get_instance(player_406_instances))->layer->index+1-1);
        ((Active*)get_instance(playerdig_465_instances))->move_front(((Active*)get_single(playerskinmilla_463_instances)));
        ((Active*)get_instance(playerdig_465_instances))->force_frame(((Active*)get_single(playerskinmilla_463_instances, default_active_instance))->alterables->values.get(1)/MathHelper()/24);
        ((Active*)get_instance(playerdig_465_instances))->set_visible(true);
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(2, randrange_event(2));
        }
    }
    event_841_13_end: ;
}
void Frames::event_func_2289()
{
    // event 842_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_27_digging_pick_up_1)) goto event_842_13_end;
        playersensorbottombig_414_instances.clear_selection();
        qualifier_19.clear_selection();
        if (!check_overlap(playersensorbottombig_414_instances, qualifier_19)) goto event_842_13_end;
        for (QualifierIterator it(qualifier_19); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (0))) { it.deselect(); continue; }
        }
        if (!qualifier_19.has_selection()) goto event_842_13_end;
        FrameObject * single_instance_842_13_0; single_instance_842_13_0 = pick_random(qualifier_19);
        if (single_instance_842_13_0 == NULL) goto event_842_13_end;
        ((Active*)((Active*)single_instance_842_13_0))->alterables->flags.enable(2);
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(5, 1);
        }
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(12, 30);
    }
    event_842_13_end: ;
}
void Frames::event_func_2290()
{
    // event 843_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_27_digging_pick_up_1)) goto event_843_13_end;
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.sub(0, 1);
        }
    }
    event_843_13_end: ;
}
void Frames::event_func_2291()
{
    // event 844_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_27_digging_pick_up_1)) goto event_844_13_end;
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) > (5))) { it.deselect(); continue; }
        }
        if (!playerskinmilla_463_instances.has_selection()) goto event_844_13_end;
        ((Active*)get_instance(playerdig_465_instances))->force_frame(((Active*)get_single(playerskinmilla_463_instances, default_active_instance))->alterables->values.get(1)/MathHelper()/24);
    }
    event_844_13_end: ;
}
void Frames::event_func_2292()
{
    // event 845_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_27_digging_pick_up_1)) goto event_845_13_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(11)) == (1))) goto event_845_13_end;
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(1))) { it.deselect(); continue; }
        }
        if (!playerskinmilla_463_instances.has_selection()) goto event_845_13_end;
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, get_min(((Active*)*it)->alterables->values.get(0)+20, 50));
        }
    }
    event_845_13_end: ;
}
void Frames::event_func_2293()
{
    // event 846_13
    bool or_result_846_13 = false;
    bool or_temp_result_846_13_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_27_digging_pick_up_1)) goto or_event_846_13_0_end;
        playermovementvalues_245_instances.clear_selection();
        for (ObjectIterator it(playermovementvalues_245_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(14)) > (5))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(14)) < (355))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_245_instances.has_selection()) goto or_event_846_13_0_end;
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(1))) { it.deselect(); continue; }
        }
        if (!playerskinmilla_463_instances.has_selection()) goto or_event_846_13_0_end;
        or_result_846_13 = true;
        or_temp_result_846_13_0 = true;
    }
    or_event_846_13_0_end: ;
    playermovementvalues_245_instances.clear_saved_selection();
    playerskinmilla_463_instances.clear_saved_selection();
    if (or_temp_result_846_13_0) {
        playermovementvalues_245_instances.save_selection();
        playerskinmilla_463_instances.save_selection();
    }
    // event 846_13
    bool or_temp_result_846_13_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_27_digging_pick_up_1)) goto or_event_846_13_1_end;
        playermovementvalues_245_instances.clear_selection();
        for (ObjectIterator it(playermovementvalues_245_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(14)) < (-5))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_245_instances.has_selection()) goto or_event_846_13_1_end;
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(1))) { it.deselect(); continue; }
        }
        if (!playerskinmilla_463_instances.has_selection()) goto or_event_846_13_1_end;
        or_result_846_13 = true;
        or_temp_result_846_13_1 = true;
    }
    or_event_846_13_1_end: ;
    if (or_temp_result_846_13_1) {
        playermovementvalues_245_instances.save_selection();
        playerskinmilla_463_instances.save_selection();
    }
    // event 846_13
    bool or_temp_result_846_13_2 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_27_digging_pick_up_1)) goto or_event_846_13_2_end;
        if (test_obstacle(((Active*)get_instance(playerskinmilla_463_instances, default_active_instance))->get_x()+16*((Active*)get_instance(playermovementvalues_245_instances, default_active_instance))->alterables->values.get(16), ((Active*)get_instance(playerskinmilla_463_instances, default_active_instance))->get_box_index(3)+2)) goto or_event_846_13_2_end;
        or_result_846_13 = true;
        or_temp_result_846_13_2 = true;
    }
    or_event_846_13_2_end: ;
    // event 846_13
    bool or_temp_result_846_13_3 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_27_digging_pick_up_1)) goto or_event_846_13_3_end;
        playersensorbottombig_414_instances.clear_selection();
        playerdig_465_instances.clear_selection();
        if (!check_overlap(playersensorbottombig_414_instances, playerdig_465_instances)) goto or_event_846_13_3_end;
        or_result_846_13 = true;
        or_temp_result_846_13_3 = true;
        or_event_846_13_3_end: ;
        playerdig_465_instances.clear_saved_selection();
        playersensorbottombig_414_instances.clear_saved_selection();
        if (or_temp_result_846_13_3) {
            playerdig_465_instances.save_selection();
            playersensorbottombig_414_instances.save_selection();
        }
        if (!or_result_846_13) goto or_final_or_event_846_13_3_end;
        playermovementvalues_245_instances.empty_selection();
        playerdig_465_instances.empty_selection();
        playersensorbottombig_414_instances.empty_selection();
        playerskinmilla_463_instances.empty_selection();
        if (or_temp_result_846_13_3) {
            playerdig_465_instances.restore_selection();
        }
        if (or_temp_result_846_13_3) {
            playersensorbottombig_414_instances.restore_selection();
        }
        if (or_temp_result_846_13_0 || or_temp_result_846_13_1) {
            playermovementvalues_245_instances.restore_selection();
        }
        if (or_temp_result_846_13_0 || or_temp_result_846_13_1) {
            playerskinmilla_463_instances.restore_selection();
        }
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(1);
            ((Active*)*it)->alterables->values.set(2, 1);
        }
    }
    or_final_or_event_846_13_3_end: ;
}
void Frames::event_func_2294()
{
    // event 847_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_27_digging_pick_up_1)) goto event_847_13_end;
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) > (25))) { it.deselect(); continue; }
        }
        if (!playerskinmilla_463_instances.has_selection()) goto event_847_13_end;
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(1, 1);
        }
    }
    event_847_13_end: ;
}
void Frames::event_func_2295()
{
    // event 848_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_27_digging_pick_up_1)) goto event_848_13_end;
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) > (120))) { it.deselect(); continue; }
        }
        if (!playerskinmilla_463_instances.has_selection()) goto event_848_13_end;
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(1);
        }
    }
    event_848_13_end: ;
}
void Frames::event_func_2296()
{
    // event 850_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_27_digging_pick_up_1)) goto event_850_13_end;
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(1))) { it.deselect(); continue; }
        }
        if (!playerskinmilla_463_instances.has_selection()) goto event_850_13_end;
        if (!(((Active*)get_instance(playerdig_465_instances))->alterables->flags.is_off(1))) goto event_850_13_end;
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) == (0))) { it.deselect(); continue; }
        }
        if (!playerskinmilla_463_instances.has_selection()) goto event_850_13_end;
        if (!((((Counter*)get_instance(guirings_127_instances))->value) < (8))) goto event_850_13_end;
        ((Active*)get_instance(playerdig_465_instances))->alterables->flags.enable(1);
        FrameObject * single_instance_850_13_0; single_instance_850_13_0 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(playerdig_465_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_objectpetal_319(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_850_13_0 == NULL)
                    single_instance_850_13_0 = new_obj;
            }
        }
        if (single_instance_850_13_0 == NULL) {
            single_instance_850_13_0 = add_object(create_objectpetal_319(0, 0), 0);
            single_instance_850_13_0->destroy();
        }
        ((Active*)((Active*)single_instance_850_13_0))->advance_movement(+1);
        ((Active*)((Active*)single_instance_850_13_0))->alterables->values.set(0, 2);
        ((Active*)((Active*)single_instance_850_13_0))->set_direction(8);
        ((Active*)((Active*)single_instance_850_13_0))->alterables->flags.enable(2);
    }
    event_850_13_end: ;
}
void Frames::event_func_2297()
{
    // event 851_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_27_digging_pick_up_1)) goto event_851_13_end;
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) <= (0))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_on(1))) { it.deselect(); continue; }
        }
        if (!playerskinmilla_463_instances.has_selection()) goto event_851_13_end;
        if (!(((Active*)get_instance(playerdig_465_instances))->alterables->flags.is_off(1))) goto event_851_13_end;
        media.play_id(SOUND_MILLA_WHIMPER_2_183, -1, 1);
    }
    event_851_13_end: ;
}
void Frames::event_func_2298()
{
    // event 852_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_27_digging_pick_up_1)) goto event_852_13_end;
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) <= (0))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_on(1))) { it.deselect(); continue; }
        }
        if (!playerskinmilla_463_instances.has_selection()) goto event_852_13_end;
        if (!(((Active*)get_instance(playerdig_465_instances))->alterables->flags.is_on(1))) goto event_852_13_end;
        {
            if (loops == NULL) goto dynamic_852_13_0_end;
            DynamicLoops::iterator dyn_it = (*loops).find(str_sound_dig_78+number_to_string(randrange_event(4)));
            if (dyn_it == (*loops).end()) goto dynamic_852_13_0_end;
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
        dynamic_852_13_0_end: ;
        // {}
        // {(463, 2): 'playerskinmilla_463_instances'}
    }
    event_852_13_end: ;
}
void Frames::event_func_2299()
{
    // event 853_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_27_digging_pick_up_1)) goto event_853_13_end;
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) <= (0))) { it.deselect(); continue; }
        }
        if (!playerskinmilla_463_instances.has_selection()) goto event_853_13_end;
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(12, 3);
        ((Active*)get_instance(playerothers_128_instances))->alterables->values.set(24, 5);
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(10);
            ((Active*)*it)->force_frame(2);
            ((Active*)*it)->restore_frame();
        }
        ((Active*)get_instance(playerdig_465_instances))->paste(4);
    }
    event_853_13_end: ;
}
void Frames::event_func_2300()
{
    // event 854_13
    bool or_result_854_13 = false;
    bool or_temp_result_854_13_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_27_digging_pick_up_1)) goto or_event_854_13_0_end;
        playermovementvalues_245_instances.clear_selection();
        for (ObjectIterator it(playermovementvalues_245_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) != (0))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_245_instances.has_selection()) goto or_event_854_13_0_end;
        or_result_854_13 = true;
        or_temp_result_854_13_0 = true;
    }
    or_event_854_13_0_end: ;
    playermovementvalues_245_instances.clear_saved_selection();
    if (or_temp_result_854_13_0) {
        playermovementvalues_245_instances.save_selection();
    }
    // event 854_13
    bool or_temp_result_854_13_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_27_digging_pick_up_1)) goto or_event_854_13_1_end;
        playermovementvalues_245_instances.clear_selection();
        for (ObjectIterator it(playermovementvalues_245_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(11)) == (0))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_245_instances.has_selection()) goto or_event_854_13_1_end;
        or_result_854_13 = true;
        or_temp_result_854_13_1 = true;
        or_event_854_13_1_end: ;
        if (or_temp_result_854_13_1) {
            playermovementvalues_245_instances.save_selection();
        }
        if (!or_result_854_13) goto or_final_or_event_854_13_1_end;
        playermovementvalues_245_instances.empty_selection();
        if (or_temp_result_854_13_0 || or_temp_result_854_13_1) {
            playermovementvalues_245_instances.restore_selection();
        }
        for (ObjectIterator it(playermovementvalues_245_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(12, 0);
        }
        playerdig_465_instances.clear_selection();
        for (ObjectIterator it(playerdig_465_instances); !it.end(); ++it) {
            ((Active*)*it)->paste(4);
        }
    }
    or_final_or_event_854_13_1_end: ;
}
void Frames::event_func_2301()
{
    // event 855_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_30_carry_object_1)) goto event_855_13_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(11)) == (1))) goto event_855_13_end;
        if (!((get_abs(((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(1))) == (0))) goto event_855_13_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(24)) != (48))) goto event_855_13_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(24)) != (12))) goto event_855_13_end;
        ((Active*)get_instance(playerothers_128_instances))->alterables->values.set(24, 0);
    }
    event_855_13_end: ;
}
void Frames::event_func_2302()
{
    // event 856_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_30_carry_object_1)) goto event_856_13_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(11)) == (1))) goto event_856_13_end;
        if (!((get_abs(((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(1))) > (0))) goto event_856_13_end;
        if (!((get_abs(((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(1))) < (5))) goto event_856_13_end;
        ((Active*)get_instance(playerothers_128_instances))->alterables->values.set(24, 1);
    }
    event_856_13_end: ;
}
void Frames::event_func_2303()
{
    // event 857_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_30_carry_object_1)) goto event_857_13_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(11)) == (1))) goto event_857_13_end;
        if (!((get_abs(((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(1))) >= (5))) goto event_857_13_end;
        ((Active*)get_instance(playerothers_128_instances))->alterables->values.set(24, 2);
    }
    event_857_13_end: ;
}
void Frames::event_func_2304()
{
    // event 858_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_30_carry_object_1)) goto event_858_13_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(24)) == (13))) goto event_858_13_end;
        ((Active*)get_instance(playerothers_128_instances))->alterables->values.set(24, 0);
    }
    event_858_13_end: ;
}
void Frames::event_func_2305()
{
    // event 859_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_30_carry_object_1)) goto event_859_13_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(12)) == (30))) goto event_859_13_end;
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) == (0))) { it.deselect(); continue; }
        }
        if (!playerskinmilla_463_instances.has_selection()) goto event_859_13_end;
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(5, 1);
        }
    }
    event_859_13_end: ;
}
void Frames::event_func_2306()
{
    // event 860_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_30_carry_object_1)) goto event_860_13_end;
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(2, 4);
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(4, 100);
        }
    }
    event_860_13_end: ;
}
void Frames::event_func_2307()
{
    // event 861_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_30_carry_object_1)) goto event_861_13_end;
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) == (2))) { it.deselect(); continue; }
        }
        if (!playerskinmilla_463_instances.has_selection()) goto event_861_13_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(5)) == (0))) goto event_861_13_end;
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(6)) < (40))) { it.deselect(); continue; }
        }
        if (!playerskinmilla_463_instances.has_selection()) goto event_861_13_end;
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(12, 0);
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(5, 0);
        }
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(2, 5);
    }
    event_861_13_end: ;
}
void Frames::event_func_2308()
{
    // event 862_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_30_carry_object_1)) goto event_862_13_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(11)) == (1))) goto event_862_13_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(10)) == (1))) goto event_862_13_end;
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(6, (cos_deg(((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(13))*((Active*)get_instance(playeractionvaluesa_404_instances))->alterables->values.get(0))-(sin_deg(((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(13))*((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(1)));
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(1, (sin_deg(((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(13))*((Active*)get_instance(playeractionvaluesa_404_instances))->alterables->values.get(0))+(cos_deg(((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(13))*((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(1)));
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(11, 0);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(13, 0);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(12, 1);
        ((Active*)get_instance(playeractionvaluesa_404_instances))->alterables->values.set(2, 1);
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
        // {}
    }
    event_862_13_end: ;
}
void Frames::event_func_2309()
{
    // event 863_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_31_reflection_shield_1)) goto event_863_13_end;
        if (!((((Active*)get_instance(playerreflect_464_instances))->alterables->values.get(0)) != (4))) goto event_863_13_end;
        if (!((((Active*)get_instance(playerreflect_464_instances))->alterables->values.get(0)) != (5))) goto event_863_13_end;
        if (!((((Active*)get_instance(playerreflect_464_instances))->alterables->values.get(0)) != (6))) goto event_863_13_end;
        ((Active*)get_instance(playerreflect_464_instances))->force_frame(0);
        ((Active*)get_instance(playerreflect_464_instances))->restore_frame();
        ((Active*)get_instance(playerreflect_464_instances))->alterables->values.set(0, 4);
        ((Active*)get_instance(playerreflect_464_instances))->alterables->values.set(5, 0);
        ((Active*)get_instance(playerreflect_464_instances))->alterables->values.set(3, ((Active*)get_instance(playerreflect_464_instances))->get_x());
        ((Active*)get_instance(playerreflect_464_instances))->alterables->values.set(4, ((Active*)get_instance(playerreflect_464_instances))->get_y());
        ((Active*)get_instance(playerreflect_464_instances))->force_animation(11);
        media.play_id(SOUND_MILLA_BARRIER_2_420, -1, 1);
    }
    event_863_13_end: ;
}
