#include "events.h"
#include "framedata.h"
#include "lists.h"
#include "media.h"
#include "objects.h"
#include "bitarray.h"

void Frames::event_func_22662()
{
    // event 23_90
    {
        if (!(group_main_engine_1)) goto event_23_90_end;
        ((Active*)get_instance(playertorqueship_4315_instances))->force_frame(((Active*)get_instance(playertorqueship_4315_instances))->alterables->values.get(2));
        {
            FrameObject * parent = ((Active*)get_instance(playertorqueship_4315_instances));
            if (parent == NULL) goto pos_end_23_90_0;
            ((Active*)get_instance(playerhitbox_4348_instances))->set_global_position(parent->get_x() + 0, parent->get_y() + 0);
            pos_end_23_90_0: ;
        }
    }
    event_23_90_end: ;
}
void Frames::event_func_22663()
{
    // event 24_90
    {
        if (!(group_main_engine_1)) goto event_24_90_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(0)) == (1))) goto event_24_90_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(1)) == (0))) goto event_24_90_end;
        ((Active*)get_instance(playertorqueship_4315_instances))->alterables->values.set(2, get_min(((Active*)get_instance(playertorqueship_4315_instances))->alterables->values.get(2)+0.2, 4));
    }
    event_24_90_end: ;
}
void Frames::event_func_22664()
{
    // event 25_90
    {
        if (!(group_main_engine_1)) goto event_25_90_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(1)) == (1))) goto event_25_90_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(0)) == (0))) goto event_25_90_end;
        ((Active*)get_instance(playertorqueship_4315_instances))->alterables->values.set(2, get_max(((Active*)get_instance(playertorqueship_4315_instances))->alterables->values.get(2)-0.2, 0));
    }
    event_25_90_end: ;
}
void Frames::event_func_22665()
{
    // event 26_90
    bool or_result_26_90 = false;
    bool or_temp_result_26_90_0 = false;
    {
        if (!(group_main_engine_1)) goto or_event_26_90_0_end;
        playerinput_19_instances.clear_selection();
        for (ObjectIterator it(playerinput_19_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(1)) == (1))) { it.deselect(); continue; }
        }
        if (!playerinput_19_instances.has_selection()) goto or_event_26_90_0_end;
        playertorqueship_4315_instances.clear_selection();
        for (ObjectIterator it(playertorqueship_4315_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) < (2))) { it.deselect(); continue; }
        }
        if (!playertorqueship_4315_instances.has_selection()) goto or_event_26_90_0_end;
        or_result_26_90 = true;
        or_temp_result_26_90_0 = true;
    }
    or_event_26_90_0_end: ;
    playerinput_19_instances.clear_saved_selection();
    playertorqueship_4315_instances.clear_saved_selection();
    if (or_temp_result_26_90_0) {
        playerinput_19_instances.save_selection();
        playertorqueship_4315_instances.save_selection();
    }
    // event 26_90
    bool or_temp_result_26_90_1 = false;
    {
        if (!(group_main_engine_1)) goto or_event_26_90_1_end;
        playerinput_19_instances.clear_selection();
        for (ObjectIterator it(playerinput_19_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(1)) == (0))) { it.deselect(); continue; }
        }
        if (!playerinput_19_instances.has_selection()) goto or_event_26_90_1_end;
        playertorqueship_4315_instances.clear_selection();
        for (ObjectIterator it(playertorqueship_4315_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) < (2))) { it.deselect(); continue; }
        }
        if (!playertorqueship_4315_instances.has_selection()) goto or_event_26_90_1_end;
        or_result_26_90 = true;
        or_temp_result_26_90_1 = true;
        or_event_26_90_1_end: ;
        if (or_temp_result_26_90_1) {
            playerinput_19_instances.save_selection();
            playertorqueship_4315_instances.save_selection();
        }
        if (!or_result_26_90) goto or_final_or_event_26_90_1_end;
        playertorqueship_4315_instances.empty_selection();
        playerinput_19_instances.empty_selection();
        if (or_temp_result_26_90_0 || or_temp_result_26_90_1) {
            playerinput_19_instances.restore_selection();
        }
        if (or_temp_result_26_90_0 || or_temp_result_26_90_1) {
            playertorqueship_4315_instances.restore_selection();
        }
        for (ObjectIterator it(playertorqueship_4315_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(2, get_min(((Active*)*it)->alterables->values.get(2)+0.2, 2));
        }
    }
    or_final_or_event_26_90_1_end: ;
}
void Frames::event_func_22666()
{
    // event 27_90
    bool or_result_27_90 = false;
    bool or_temp_result_27_90_0 = false;
    {
        if (!(group_main_engine_1)) goto or_event_27_90_0_end;
        playerinput_19_instances.clear_selection();
        for (ObjectIterator it(playerinput_19_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(1)) == (1))) { it.deselect(); continue; }
        }
        if (!playerinput_19_instances.has_selection()) goto or_event_27_90_0_end;
        playertorqueship_4315_instances.clear_selection();
        for (ObjectIterator it(playertorqueship_4315_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) > (2))) { it.deselect(); continue; }
        }
        if (!playertorqueship_4315_instances.has_selection()) goto or_event_27_90_0_end;
        or_result_27_90 = true;
        or_temp_result_27_90_0 = true;
    }
    or_event_27_90_0_end: ;
    playerinput_19_instances.clear_saved_selection();
    playertorqueship_4315_instances.clear_saved_selection();
    if (or_temp_result_27_90_0) {
        playerinput_19_instances.save_selection();
        playertorqueship_4315_instances.save_selection();
    }
    // event 27_90
    bool or_temp_result_27_90_1 = false;
    {
        if (!(group_main_engine_1)) goto or_event_27_90_1_end;
        playerinput_19_instances.clear_selection();
        for (ObjectIterator it(playerinput_19_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(1)) == (0))) { it.deselect(); continue; }
        }
        if (!playerinput_19_instances.has_selection()) goto or_event_27_90_1_end;
        playertorqueship_4315_instances.clear_selection();
        for (ObjectIterator it(playertorqueship_4315_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) > (2))) { it.deselect(); continue; }
        }
        if (!playertorqueship_4315_instances.has_selection()) goto or_event_27_90_1_end;
        or_result_27_90 = true;
        or_temp_result_27_90_1 = true;
        or_event_27_90_1_end: ;
        if (or_temp_result_27_90_1) {
            playerinput_19_instances.save_selection();
            playertorqueship_4315_instances.save_selection();
        }
        if (!or_result_27_90) goto or_final_or_event_27_90_1_end;
        playertorqueship_4315_instances.empty_selection();
        playerinput_19_instances.empty_selection();
        if (or_temp_result_27_90_0 || or_temp_result_27_90_1) {
            playerinput_19_instances.restore_selection();
        }
        if (or_temp_result_27_90_0 || or_temp_result_27_90_1) {
            playertorqueship_4315_instances.restore_selection();
        }
        for (ObjectIterator it(playertorqueship_4315_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(2, get_max(((Active*)*it)->alterables->values.get(2)-0.2, 2));
        }
    }
    or_final_or_event_27_90_1_end: ;
}
void Frames::event_func_22667()
{
    // event 28_90
    {
        if (!(group_main_engine_1 && group_main_engine_player_player_ship_movement_1)) goto event_28_90_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(3)) == (1))) goto event_28_90_end;
        ((Active*)get_instance(playertorqueship_4315_instances))->alterables->values.set(5, get_max(3, ((Active*)get_instance(playertorqueship_4315_instances))->alterables->values.get(5)));
    }
    event_28_90_end: ;
}
void Frames::event_func_22668()
{
    // event 29_90
    {
        if (!(group_main_engine_1 && group_main_engine_player_player_ship_movement_1)) goto event_29_90_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(2)) == (1))) goto event_29_90_end;
        ((Active*)get_instance(playertorqueship_4315_instances))->alterables->values.set(5, get_min(-3, ((Active*)get_instance(playertorqueship_4315_instances))->alterables->values.get(5)));
    }
    event_29_90_end: ;
}
void Frames::event_func_22669()
{
    // event 30_90
    {
        if (!(group_main_engine_1 && group_main_engine_player_player_ship_movement_1)) goto event_30_90_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(1)) == (1))) goto event_30_90_end;
        ((Active*)get_instance(playertorqueship_4315_instances))->alterables->values.set(6, get_max(3, ((Active*)get_instance(playertorqueship_4315_instances))->alterables->values.get(6)));
    }
    event_30_90_end: ;
}
void Frames::event_func_22670()
{
    // event 31_90
    {
        if (!(group_main_engine_1 && group_main_engine_player_player_ship_movement_1)) goto event_31_90_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(0)) == (1))) goto event_31_90_end;
        ((Active*)get_instance(playertorqueship_4315_instances))->alterables->values.set(6, get_min(-3, ((Active*)get_instance(playertorqueship_4315_instances))->alterables->values.get(6)));
    }
    event_31_90_end: ;
}
void Frames::event_func_22671()
{
    // event 32_90
    {
        if (!(group_main_engine_1 && group_main_engine_player_player_ship_movement_1)) goto event_32_90_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(3)) == (0))) goto event_32_90_end;
        if (!((((Active*)get_instance(playertorqueship_4315_instances))->alterables->values.get(5)) > (0))) goto event_32_90_end;
        if (!((((Active*)get_instance(playertorqueship_4315_instances))->alterables->values.get(5)) <= (3))) goto event_32_90_end;
        ((Active*)get_instance(playertorqueship_4315_instances))->alterables->values.set(5, 0);
    }
    event_32_90_end: ;
}
void Frames::event_func_22672()
{
    // event 33_90
    {
        if (!(group_main_engine_1 && group_main_engine_player_player_ship_movement_1)) goto event_33_90_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(2)) == (0))) goto event_33_90_end;
        if (!((((Active*)get_instance(playertorqueship_4315_instances))->alterables->values.get(5)) < (0))) goto event_33_90_end;
        if (!((((Active*)get_instance(playertorqueship_4315_instances))->alterables->values.get(5)) >= (-3))) goto event_33_90_end;
        ((Active*)get_instance(playertorqueship_4315_instances))->alterables->values.set(5, 0);
    }
    event_33_90_end: ;
}
void Frames::event_func_22673()
{
    // event 34_90
    {
        if (!(group_main_engine_1 && group_main_engine_player_player_ship_movement_1)) goto event_34_90_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(1)) == (0))) goto event_34_90_end;
        if (!((((Active*)get_instance(playertorqueship_4315_instances))->alterables->values.get(6)) > (0))) goto event_34_90_end;
        if (!((((Active*)get_instance(playertorqueship_4315_instances))->alterables->values.get(6)) <= (3))) goto event_34_90_end;
        ((Active*)get_instance(playertorqueship_4315_instances))->alterables->values.set(6, 0);
    }
    event_34_90_end: ;
}
void Frames::event_func_22674()
{
    // event 35_90
    {
        if (!(group_main_engine_1 && group_main_engine_player_player_ship_movement_1)) goto event_35_90_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(0)) == (0))) goto event_35_90_end;
        if (!((((Active*)get_instance(playertorqueship_4315_instances))->alterables->values.get(6)) < (0))) goto event_35_90_end;
        if (!((((Active*)get_instance(playertorqueship_4315_instances))->alterables->values.get(6)) >= (-3))) goto event_35_90_end;
        ((Active*)get_instance(playertorqueship_4315_instances))->alterables->values.set(6, 0);
    }
    event_35_90_end: ;
}
void Frames::event_func_22675()
{
    // event 36_90
    {
        if (!(group_main_engine_1 && group_main_engine_player_player_ship_movement_1)) goto event_36_90_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(10)) == (1))) goto event_36_90_end;
        if (!((((Active*)get_instance(playertorqueship_4315_instances))->alterables->values.get(7)) <= (0))) goto event_36_90_end;
        ((Active*)get_instance(playertorqueship_4315_instances))->alterables->values.set(5, ((Active*)get_instance(playertorqueship_4315_instances))->alterables->values.get(5)*3);
        ((Active*)get_instance(playertorqueship_4315_instances))->alterables->values.set(6, ((Active*)get_instance(playertorqueship_4315_instances))->alterables->values.get(6)*3);
    }
    event_36_90_end: ;
}
void Frames::event_func_22676()
{
    // event 37_90
    {
        if (!(group_main_engine_1 && group_main_engine_player_player_ship_movement_1)) goto event_37_90_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(10)) == (1))) goto event_37_90_end;
        if (!((((Active*)get_instance(playertorqueship_4315_instances))->alterables->values.get(7)) <= (0))) goto event_37_90_end;
        if (!((((Active*)get_instance(playertorqueship_4315_instances))->alterables->values.get(5)) == (0))) goto event_37_90_end;
        if (!((((Active*)get_instance(playertorqueship_4315_instances))->alterables->values.get(6)) == (0))) goto event_37_90_end;
        ((Active*)get_instance(playertorqueship_4315_instances))->alterables->values.set(5, 9);
    }
    event_37_90_end: ;
}
void Frames::event_func_22677()
{
    // event 38_90
    {
        if (!(group_main_engine_1 && group_main_engine_player_player_ship_movement_1)) goto event_38_90_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(10)) == (1))) goto event_38_90_end;
        if (!((((Active*)get_instance(playertorqueship_4315_instances))->alterables->values.get(7)) <= (0))) goto event_38_90_end;
        ((Active*)get_instance(playertorqueship_4315_instances))->alterables->values.add(7, 30);
        ((Active*)get_instance(playerthrusterflame_4311_instances))->set_direction(1);
    }
    event_38_90_end: ;
}
void Frames::event_func_22678()
{
    // event 39_90
    {
        if (!(group_main_engine_1 && group_main_engine_player_player_ship_movement_1)) goto event_39_90_end;
        if (!((((Active*)get_instance(playertorqueship_4315_instances))->alterables->values.get(7)) > (0))) goto event_39_90_end;
        ((Active*)get_instance(playertorqueship_4315_instances))->alterables->values.sub(7, 1);
    }
    event_39_90_end: ;
}
void Frames::event_func_22679()
{
    // event 40_90
    {
        if (!(group_main_engine_1 && group_main_engine_player_player_ship_movement_1)) goto event_40_90_end;
        if (!((((Active*)get_instance(playertorqueship_4315_instances))->alterables->values.get(7)) == (1))) goto event_40_90_end;
        ((Active*)get_instance(playerthrusterflame_4311_instances))->set_direction(0);
    }
    event_40_90_end: ;
}
void Frames::event_func_22680()
{
    // event 41_90
    {
        if (!(group_main_engine_1 && group_main_engine_player_player_ship_movement_1)) goto event_41_90_end;
        if (!((((Active*)get_instance(playertorqueship_4315_instances))->alterables->values.get(5)) > (3))) goto event_41_90_end;
        ((Active*)get_instance(playertorqueship_4315_instances))->alterables->values.sub(5, 0.2);
    }
    event_41_90_end: ;
}
void Frames::event_func_22681()
{
    // event 42_90
    {
        if (!(group_main_engine_1 && group_main_engine_player_player_ship_movement_1)) goto event_42_90_end;
        if (!((((Active*)get_instance(playertorqueship_4315_instances))->alterables->values.get(5)) < (-3))) goto event_42_90_end;
        ((Active*)get_instance(playertorqueship_4315_instances))->alterables->values.add(5, 0.2);
    }
    event_42_90_end: ;
}
void Frames::event_func_22682()
{
    // event 43_90
    {
        if (!(group_main_engine_1 && group_main_engine_player_player_ship_movement_1)) goto event_43_90_end;
        if (!((((Active*)get_instance(playertorqueship_4315_instances))->alterables->values.get(6)) > (3))) goto event_43_90_end;
        ((Active*)get_instance(playertorqueship_4315_instances))->alterables->values.sub(6, 0.2);
    }
    event_43_90_end: ;
}
void Frames::event_func_22683()
{
    // event 44_90
    {
        if (!(group_main_engine_1 && group_main_engine_player_player_ship_movement_1)) goto event_44_90_end;
        if (!((((Active*)get_instance(playertorqueship_4315_instances))->alterables->values.get(6)) < (-3))) goto event_44_90_end;
        ((Active*)get_instance(playertorqueship_4315_instances))->alterables->values.add(6, 0.2);
    }
    event_44_90_end: ;
}
void Frames::event_func_22684()
{
    // event 45_90
    bool or_result_45_90 = false;
    bool or_temp_result_45_90_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_player_player_ship_movement_1)) goto or_event_45_90_0_end;
        if (!((get_abs(((Active*)get_instance(playertorqueship_4315_instances, default_active_instance))->alterables->values.get(5))) > (5))) goto or_event_45_90_0_end;
        or_result_45_90 = true;
        or_temp_result_45_90_0 = true;
    }
    or_event_45_90_0_end: ;
    // event 45_90
    bool or_temp_result_45_90_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_player_player_ship_movement_1)) goto or_event_45_90_1_end;
        if (!((get_abs(((Active*)get_instance(playertorqueship_4315_instances, default_active_instance))->alterables->values.get(6))) > (5))) goto or_event_45_90_1_end;
        or_result_45_90 = true;
        or_temp_result_45_90_1 = true;
        or_event_45_90_1_end: ;
        if (!or_result_45_90) goto or_final_or_event_45_90_1_end;
        FrameObject * single_instance_45_90_0; single_instance_45_90_0 = NULL;
        // select single: true false false
        playertorqueship_4315_instances.clear_selection();
        for (ObjectIterator p_it(playertorqueship_4315_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectspeedline_4278(parent->x + 72, parent->y + 0), parent->layer);
                if (single_instance_45_90_0 == NULL)
                    single_instance_45_90_0 = new_obj;
            }
        }
        if (single_instance_45_90_0 == NULL) {
            single_instance_45_90_0 = add_object(create_effectspeedline_4278(0, 0), 0);
            single_instance_45_90_0->destroy();
        }
        ((Active*)((Active*)single_instance_45_90_0))->alterables->values.set(0, 96);
        ((Active*)((Active*)single_instance_45_90_0))->alterables->values.set(1, -32+randrange_event(65));
    }
    or_final_or_event_45_90_1_end: ;
}
void Frames::event_func_22685()
{
    // event 46_90
    {
        if (!(group_main_engine_1)) goto event_46_90_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(5)) == (1))) goto event_46_90_end;
        if (!((((Active*)get_instance(playerskintorquearm_466_instances))->alterables->values.get(2)) <= (0))) goto event_46_90_end;
        ((Active*)get_instance(playerskintorque_467_instances))->alterables->values.set(0, 60);
        ((Active*)get_instance(playerothers_128_instances))->alterables->values.set(12, 0);
        {
            loop_weapon_running = true;
            int times = int(1);
            loop_weapon_index = 0;
            while (loop_weapon_index < times) {
                loop_weapon_90();
                if (!loop_weapon_running) break;
                loop_weapon_index++;
            }
        }
        // {}
        // {}
    }
    event_46_90_end: ;
}
void Frames::event_func_22686()
{
    // event 47_90
    {
        if (!(group_main_engine_1)) goto event_47_90_end;
        if (!((((Active*)get_instance(playerskintorquearm_466_instances))->alterables->values.get(0)) > (0))) goto event_47_90_end;
        ((Active*)get_instance(playerskintorquearm_466_instances))->alterables->values.set(0, get_max(((Active*)get_instance(playerskintorquearm_466_instances))->alterables->values.get(0)-4, 0));
        ((Active*)get_instance(playerskintorquearm_466_instances))->alterables->values.set(1, 0);
    }
    event_47_90_end: ;
}
void Frames::event_func_22687()
{
    // event 48_90
    {
        if (!(group_main_engine_1)) goto event_48_90_end;
        if (!((((Active*)get_instance(playerskintorquearm_466_instances))->alterables->values.get(0)) <= (0))) goto event_48_90_end;
        ((Active*)get_instance(playerskintorquearm_466_instances))->alterables->values.add(1, 1);
        ((Active*)get_instance(playerskintorquearm_466_instances))->alterables->values.set(4, get_max(((Active*)get_instance(playerskintorquearm_466_instances))->alterables->values.get(4)-1, 0));
    }
    event_48_90_end: ;
}
void Frames::event_func_22688()
{
    // event 49_90
    {
        if (!(group_main_engine_1)) goto event_49_90_end;
        effectswhiteburst_5_instances.clear_selection();
        for (ObjectIterator it(effectswhiteburst_5_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(7)) != (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(8)) != (0))) { it.deselect(); continue; }
        }
        if (!effectswhiteburst_5_instances.has_selection()) goto event_49_90_end;
        for (ObjectIterator it(effectswhiteburst_5_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)get_instance(playerskintorque_467_instances))->get_x()+((Active*)*it)->alterables->values.get(7));
            ((Active*)*it)->set_y(((Active*)get_instance(playerskintorque_467_instances))->get_y()+((Active*)*it)->alterables->values.get(8));
        }
    }
    event_49_90_end: ;
}
void Frames::event_func_22689()
{
    // event 50_90
    {
        if (!(group_main_engine_1)) goto event_50_90_end;
        if (!((((Active*)get_instance(playerskintorquearm_466_instances))->alterables->values.get(2)) > (0))) goto event_50_90_end;
        ((Active*)get_instance(playerskintorquearm_466_instances))->alterables->values.sub(2, 1);
    }
    event_50_90_end: ;
}
void Frames::event_func_22690()
{
    // event 51_90
    {
        if (!(group_main_engine_1)) goto event_51_90_end;
        hudchargesymbol_4362_instances.clear_selection();
        for (ObjectIterator it(hudchargesymbol_4362_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
        }
    }
    event_51_90_end: ;
}
void Frames::event_func_22691()
{
    // event 52_90
    {
        if (!(group_main_engine_1)) goto event_52_90_end;
        hudchargesymbol_4362_instances.clear_selection();
        for (ObjectIterator it(hudchargesymbol_4362_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (0))) { it.deselect(); continue; }
        }
        if (!hudchargesymbol_4362_instances.has_selection()) goto event_52_90_end;
        if (!((((Active*)get_instance(playerskintorque_467_instances))->alterables->values.get(3)) != (1))) goto event_52_90_end;
        if (!((((Active*)get_instance(playerskintorquearm_466_instances))->alterables->values.get(6)) < (((Active*)get_instance(playerskintorquearm_466_instances))->alterables->values.get(9)*10))) goto event_52_90_end;
        for (ObjectIterator it(hudchargesymbol_4362_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(true);
        }
    }
    event_52_90_end: ;
}
void Frames::event_func_22692()
{
    // event 53_90
    {
        if (!(group_main_engine_1)) goto event_53_90_end;
        if (!((global_values->get_int(3)%MathHelper()%60) == (30))) goto event_53_90_end;
        if (!((((Active*)get_instance(playerskintorque_467_instances))->alterables->values.get(3)) != (1))) goto event_53_90_end;
        if (!((((Active*)get_instance(playerskintorquearm_466_instances))->alterables->values.get(6)) < (((Active*)get_instance(playerskintorquearm_466_instances))->alterables->values.get(9)*10))) goto event_53_90_end;
        ((Active*)get_instance(playerskintorquearm_466_instances))->alterables->values.add(6, int(((Active*)get_instance(playerskintorquearm_466_instances))->alterables->values.get(9)));
    }
    event_53_90_end: ;
}
void Frames::event_func_22693()
{
    // event 54_90
    {
        if (!(group_main_engine_1)) goto event_54_90_end;
        hudchargesymbol_4362_instances.clear_selection();
        for (ObjectIterator it(hudchargesymbol_4362_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (1))) { it.deselect(); continue; }
        }
        if (!hudchargesymbol_4362_instances.has_selection()) goto event_54_90_end;
        if (!((((Active*)get_instance(playerskintorque_467_instances))->alterables->values.get(3)) != (2))) goto event_54_90_end;
        if (!((((Active*)get_instance(playerskintorquearm_466_instances))->alterables->values.get(7)) < (((Active*)get_instance(playerskintorquearm_466_instances))->alterables->values.get(10)*10))) goto event_54_90_end;
        for (ObjectIterator it(hudchargesymbol_4362_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(true);
        }
    }
    event_54_90_end: ;
}
void Frames::event_func_22694()
{
    // event 55_90
    {
        if (!(group_main_engine_1)) goto event_55_90_end;
        if (!((global_values->get_int(3)%MathHelper()%60) == (30))) goto event_55_90_end;
        if (!((((Active*)get_instance(playerskintorque_467_instances))->alterables->values.get(3)) != (2))) goto event_55_90_end;
        if (!((((Active*)get_instance(playerskintorquearm_466_instances))->alterables->values.get(7)) < (((Active*)get_instance(playerskintorquearm_466_instances))->alterables->values.get(10)*10))) goto event_55_90_end;
        ((Active*)get_instance(playerskintorquearm_466_instances))->alterables->values.add(7, int(((Active*)get_instance(playerskintorquearm_466_instances))->alterables->values.get(10)));
    }
    event_55_90_end: ;
}
void Frames::event_func_22695()
{
    // event 56_90
    {
        if (!(group_main_engine_1)) goto event_56_90_end;
        hudchargesymbol_4362_instances.clear_selection();
        for (ObjectIterator it(hudchargesymbol_4362_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (2))) { it.deselect(); continue; }
        }
        if (!hudchargesymbol_4362_instances.has_selection()) goto event_56_90_end;
        if (!((((Active*)get_instance(playerskintorque_467_instances))->alterables->values.get(3)) != (3))) goto event_56_90_end;
        if (!((((Active*)get_instance(playerskintorquearm_466_instances))->alterables->values.get(8)) < (((Active*)get_instance(playerskintorquearm_466_instances))->alterables->values.get(11)*10))) goto event_56_90_end;
        for (ObjectIterator it(hudchargesymbol_4362_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(true);
        }
    }
    event_56_90_end: ;
}
void Frames::event_func_22696()
{
    // event 57_90
    {
        if (!(group_main_engine_1)) goto event_57_90_end;
        if (!((global_values->get_int(3)%MathHelper()%60) == (30))) goto event_57_90_end;
        if (!((((Active*)get_instance(playerskintorque_467_instances))->alterables->values.get(3)) != (3))) goto event_57_90_end;
        if (!((((Active*)get_instance(playerskintorquearm_466_instances))->alterables->values.get(8)) < (((Active*)get_instance(playerskintorquearm_466_instances))->alterables->values.get(11)*10))) goto event_57_90_end;
        ((Active*)get_instance(playerskintorquearm_466_instances))->alterables->values.add(8, int(((Active*)get_instance(playerskintorquearm_466_instances))->alterables->values.get(11)));
    }
    event_57_90_end: ;
}
void Frames::event_func_22697()
{
    // event 58_90
    {
        if (!(group_main_engine_1)) goto event_58_90_end;
        if (!((((Active*)get_instance(playerskintorque_467_instances))->alterables->values.get(3)) == (1))) goto event_58_90_end;
        if (!((((Active*)get_instance(playerskintorquearm_466_instances))->alterables->values.get(6)) <= (0))) goto event_58_90_end;
        ((Active*)get_instance(playerskintorque_467_instances))->alterables->values.set(3, (((Active*)get_instance(playerskintorque_467_instances))->alterables->values.get(3)+1)%MathHelper()%4);
        guiweaponslot_478_instances.clear_selection();
        for (ObjectIterator it(guiweaponslot_478_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, 0);
        }
    }
    event_58_90_end: ;
}
void Frames::event_func_22698()
{
    // event 59_90
    {
        if (!(group_main_engine_1)) goto event_59_90_end;
        if (!((((Active*)get_instance(playerskintorque_467_instances))->alterables->values.get(3)) == (2))) goto event_59_90_end;
        if (!((((Active*)get_instance(playerskintorquearm_466_instances))->alterables->values.get(7)) <= (0))) goto event_59_90_end;
        ((Active*)get_instance(playerskintorque_467_instances))->alterables->values.set(3, (((Active*)get_instance(playerskintorque_467_instances))->alterables->values.get(3)+1)%MathHelper()%4);
        guiweaponslot_478_instances.clear_selection();
        for (ObjectIterator it(guiweaponslot_478_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, 0);
        }
    }
    event_59_90_end: ;
}
void Frames::event_func_22699()
{
    // event 60_90
    {
        if (!(group_main_engine_1)) goto event_60_90_end;
        if (!((((Active*)get_instance(playerskintorque_467_instances))->alterables->values.get(3)) == (3))) goto event_60_90_end;
        if (!((((Active*)get_instance(playerskintorquearm_466_instances))->alterables->values.get(8)) <= (0))) goto event_60_90_end;
        ((Active*)get_instance(playerskintorque_467_instances))->alterables->values.set(3, 1);
        guiweaponslot_478_instances.clear_selection();
        for (ObjectIterator it(guiweaponslot_478_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, 0);
        }
    }
    event_60_90_end: ;
}
void Frames::event_func_22700()
{
    // event 61_90
    {
        if (!(group_main_engine_1)) goto event_61_90_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(14)) == (1))) goto event_61_90_end;
        if (not_always_61_90 > loop_count) {
            not_always_61_90 = loop_count + 2;
            goto event_61_90_end;
        }
        not_always_61_90 = loop_count + 2;
        ((Active*)get_instance(playerskintorque_467_instances))->alterables->values.set(3, (((Active*)get_instance(playerskintorque_467_instances))->alterables->values.get(3)+1)%MathHelper()%4);
        guiweaponslot_478_instances.clear_selection();
        for (ObjectIterator it(guiweaponslot_478_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, 0);
        }
        media.play_id(SOUND_WEAPON_SWITCH_457, -1, 1);
    }
    event_61_90_end: ;
}
void Frames::event_func_22701()
{
    // event 74_90
    {
        if (!(group_main_engine_1)) goto event_74_90_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(5)) == (1))) goto event_74_90_end;
        if (!((((Active*)get_instance(playerskintorquearm_466_instances))->alterables->values.get(5+((Active*)get_instance(playerskintorque_467_instances))->alterables->values.get(3))) > (0))) goto event_74_90_end;
        if (!((((ArrayObject*)get_instance(savedata_28_instances))->get_value(1, 24+((Active*)get_instance(playerskintorque_467_instances))->alterables->values.get(3)*2)) == (3))) goto event_74_90_end;
        if (!((((ArrayObject*)get_instance(savedata_28_instances))->get_value(1, 25+((Active*)get_instance(playerskintorque_467_instances))->alterables->values.get(3)*2)) == (0))) goto event_74_90_end;
        if (not_always_74_90 > loop_count) {
            not_always_74_90 = loop_count + 2;
            goto event_74_90_end;
        }
        not_always_74_90 = loop_count + 2;
        media.play_id(SOUND_COMMON_FLAMETHROWER2_263, -1, 1);
    }
    event_74_90_end: ;
}
void Frames::event_func_22702()
{
    // event 78_90
    bool or_result_78_90 = false;
    bool or_temp_result_78_90_0 = false;
    {
        if (!(group_main_engine_1)) goto or_event_78_90_0_end;
        if (!((((ArrayObject*)get_instance(savedata_28_instances))->get_value(1, 24+((Active*)get_instance(playerskintorque_467_instances, default_active_instance))->alterables->values.get(3)*2)) == (3))) goto or_event_78_90_0_end;
        if (!((((ArrayObject*)get_instance(savedata_28_instances))->get_value(1, 25+((Active*)get_instance(playerskintorque_467_instances, default_active_instance))->alterables->values.get(3)*2)) == (2))) goto or_event_78_90_0_end;
        playerskintorquearm_466_instances.clear_selection();
        for (ObjectIterator it(playerskintorquearm_466_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) > (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(0)) <= (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(1)) < (7))) { it.deselect(); continue; }
        }
        if (!playerskintorquearm_466_instances.has_selection()) goto or_event_78_90_0_end;
        if (!((global_values->get_int(3)%MathHelper()%2) == (0))) goto or_event_78_90_0_end;
        or_result_78_90 = true;
        or_temp_result_78_90_0 = true;
    }
    or_event_78_90_0_end: ;
    playerskintorquearm_466_instances.clear_saved_selection();
    if (or_temp_result_78_90_0) {
        playerskintorquearm_466_instances.save_selection();
    }
    // event 78_90
    bool or_temp_result_78_90_1 = false;
    {
        if (!(group_main_engine_1)) goto or_event_78_90_1_end;
        if (!((((ArrayObject*)get_instance(savedata_28_instances))->get_value(1, 24+((Active*)get_instance(playerskintorque_467_instances, default_active_instance))->alterables->values.get(3)*2)) == (3))) goto or_event_78_90_1_end;
        if (!((((ArrayObject*)get_instance(savedata_28_instances))->get_value(1, 25+((Active*)get_instance(playerskintorque_467_instances, default_active_instance))->alterables->values.get(3)*2)) == (2))) goto or_event_78_90_1_end;
        playerskintorquearm_466_instances.clear_selection();
        for (ObjectIterator it(playerskintorquearm_466_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) > (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(0)) > (0))) { it.deselect(); continue; }
        }
        if (!playerskintorquearm_466_instances.has_selection()) goto or_event_78_90_1_end;
        if (!((global_values->get_int(3)%MathHelper()%2) == (0))) goto or_event_78_90_1_end;
        or_result_78_90 = true;
        or_temp_result_78_90_1 = true;
        or_event_78_90_1_end: ;
        if (or_temp_result_78_90_1) {
            playerskintorquearm_466_instances.save_selection();
        }
        if (!or_result_78_90) goto or_final_or_event_78_90_1_end;
        playerskintorquearm_466_instances.empty_selection();
        if (or_temp_result_78_90_0 || or_temp_result_78_90_1) {
            playerskintorquearm_466_instances.restore_selection();
        }
        FrameObject * single_instance_78_90_0; single_instance_78_90_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(playerskintorquearm_466_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                int x_off; x_off = 8;
                int y_off; y_off = 0;
                transform_pos(x_off, y_off, parent);
                FrameObject * new_obj;
                new_obj = add_object(create_playerprojectile_337(parent->get_action_x() - parent->layer->off_x + x_off, parent->get_action_y() - parent->layer->off_y + y_off), parent->layer);
                if (single_instance_78_90_0 == NULL)
                    single_instance_78_90_0 = new_obj;
            }
        }
        if (single_instance_78_90_0 == NULL) {
            single_instance_78_90_0 = add_object(create_playerprojectile_337(0, 0), 0);
            single_instance_78_90_0->destroy();
        }
        ((Active*)((Active*)single_instance_78_90_0))->force_animation(10);
        ((Active*)((Active*)single_instance_78_90_0))->force_frame(26);
        ((Active*)((Active*)single_instance_78_90_0))->alterables->values.set(0, ((Active*)single_instance_78_90_0)->get_x());
        ((Active*)((Active*)single_instance_78_90_0))->alterables->values.set(1, ((Active*)single_instance_78_90_0)->get_y());
        ((Active*)((Active*)single_instance_78_90_0))->alterables->values.set(9, 12);
        ((Active*)((Active*)single_instance_78_90_0))->alterables->values.set(7, -72);
        ((Active*)((Active*)single_instance_78_90_0))->alterables->flags.enable(1);
        ((Active*)((Active*)single_instance_78_90_0))->alterables->values.set(13, ((Active*)get_instance(playermovementvalues_245_instances, default_active_instance))->alterables->values.get(16));
        ((Active*)((Active*)single_instance_78_90_0))->alterables->values.set(10, 1);
        ((Active*)((Active*)single_instance_78_90_0))->alterables->values.set(8, 2);
    }
    or_final_or_event_78_90_1_end: ;
}
void Frames::event_func_22703()
{
    // event 82_90
    {
        if (!(group_main_engine_1)) goto event_82_90_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(10)) <= (0))) goto event_82_90_end;
        playerprojectile_337_instances.clear_selection();
        qualifier_20.clear_selection();
        if (!check_overlap(playerprojectile_337_instances, qualifier_20)) goto event_82_90_end;
        for (ObjectIterator it(playerprojectile_337_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(9)) == (20))) { it.deselect(); continue; }
        }
        if (!playerprojectile_337_instances.has_selection()) goto event_82_90_end;
        for (QualifierIterator it(qualifier_20); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) <= (0))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(5))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(6))) { it.deselect(); continue; }
        }
        if (!qualifier_20.has_selection()) goto event_82_90_end;
        FrameObject * single_instance_82_90_0; single_instance_82_90_0 = pick_random(qualifier_20);
        if (single_instance_82_90_0 == NULL) goto event_82_90_end;
        if (!((((Active*)get_instance(playerskintorquearm_466_instances))->alterables->values.get(5)) <= (15))) goto event_82_90_end;
        ((Active*)((Active*)single_instance_82_90_0))->alterables->values.set(2, 3);
        ((Active*)((Active*)single_instance_82_90_0))->alterables->values.set(23, ((Active*)get_single(playerprojectile_337_instances, default_active_instance))->alterables->values.get(2)/MathHelper()/2.0);
        ((Active*)((Active*)single_instance_82_90_0))->alterables->values.set(24, ((Active*)get_single(playerprojectile_337_instances, default_active_instance))->alterables->values.get(3)/MathHelper()/2.0);
        media.play_id(SOUND_COMMON_HIT_2_24, -1, 1);
        ((Active*)((Active*)single_instance_82_90_0))->alterables->values.sub(0, ((Active*)get_single(playerprojectile_337_instances, default_active_instance))->alterables->values.get(8));
        {
            ((Active*)single_instance_82_90_0)->set_shader(Render::INVERT);
        }
        ((Active*)get_instance(guienergy_129_instances))->alterables->values.add(0, 5);
        for (ObjectIterator it(playerprojectile_337_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(6);
        }
        ((Active*)get_instance(playerskintorquearm_466_instances))->alterables->values.add(5, 1);
    }
    event_82_90_end: ;
}
void Frames::event_func_22704()
{
    // event 83_90
    {
        if (!(group_main_engine_1)) goto event_83_90_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(10)) <= (0))) goto event_83_90_end;
        playerprojectile_337_instances.clear_selection();
        qualifier_20.clear_selection();
        if (!check_overlap(playerprojectile_337_instances, qualifier_20)) goto event_83_90_end;
        for (ObjectIterator it(playerprojectile_337_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(9)) == (20))) { it.deselect(); continue; }
        }
        if (!playerprojectile_337_instances.has_selection()) goto event_83_90_end;
        for (QualifierIterator it(qualifier_20); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) <= (0))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(5))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(6))) { it.deselect(); continue; }
        }
        if (!qualifier_20.has_selection()) goto event_83_90_end;
        FrameObject * single_instance_83_90_0; single_instance_83_90_0 = pick_random(qualifier_20);
        if (single_instance_83_90_0 == NULL) goto event_83_90_end;
        if (!((((Active*)get_instance(playerskintorquearm_466_instances))->alterables->values.get(5)) >= (15))) goto event_83_90_end;
        ((Active*)((Active*)single_instance_83_90_0))->alterables->values.set(2, 3);
        ((Active*)((Active*)single_instance_83_90_0))->alterables->values.set(23, ((Active*)get_single(playerprojectile_337_instances, default_active_instance))->alterables->values.get(2)/MathHelper()/2.0);
        ((Active*)((Active*)single_instance_83_90_0))->alterables->values.set(24, ((Active*)get_single(playerprojectile_337_instances, default_active_instance))->alterables->values.get(3)/MathHelper()/2.0);
        media.play_id(SOUND_COMMON_HIT_2_24, -1, 1);
        ((Active*)((Active*)single_instance_83_90_0))->alterables->values.sub(0, ((Active*)get_single(playerprojectile_337_instances, default_active_instance))->alterables->values.get(8));
        {
            ((Active*)single_instance_83_90_0)->set_shader(Render::INVERT);
        }
        ((Active*)get_instance(guienergy_129_instances))->alterables->values.add(0, 5);
        for (ObjectIterator it(playerprojectile_337_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(6);
        }
        ((Active*)get_instance(playerskintorquearm_466_instances))->alterables->values.set(5, 0);
        FrameObject * single_instance_83_90_1; single_instance_83_90_1 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(playerprojectile_337_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_objectkeystone_328(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_83_90_1 == NULL)
                    single_instance_83_90_1 = new_obj;
            }
        }
        if (single_instance_83_90_1 == NULL) {
            single_instance_83_90_1 = add_object(create_objectkeystone_328(0, 0), 0);
            single_instance_83_90_1->destroy();
        }
        ((Active*)((Active*)single_instance_83_90_1))->set_direction(5);
        ((Active*)((Active*)single_instance_83_90_1))->alterables->values.set(6, 1);
    }
    event_83_90_end: ;
}
void Frames::event_func_22705()
{
    // event 84_90
    {
        if (!(group_main_engine_1)) goto event_84_90_end;
        playerprojectile_337_instances.clear_selection();
        for (ObjectIterator it(playerprojectile_337_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(9)) == (2))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->overlaps_background())) { it.deselect(); continue; }
        }
        if (!playerprojectile_337_instances.has_selection()) goto event_84_90_end;
        for (ObjectIterator it(playerprojectile_337_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(7, 0);
        }
    }
    event_84_90_end: ;
}
void Frames::event_func_22706()
{
    // event 85_90
    {
        if (!(group_main_engine_1)) goto event_85_90_end;
        playerprojectile_337_instances.clear_selection();
        qualifier_20.clear_selection();
        if (!check_overlap(playerprojectile_337_instances, qualifier_20)) goto event_85_90_end;
        for (ObjectIterator it(playerprojectile_337_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(9)) == (2))) { it.deselect(); continue; }
        }
        if (!playerprojectile_337_instances.has_selection()) goto event_85_90_end;
        for (QualifierIterator it(qualifier_20); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) <= (0))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(5))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(6))) { it.deselect(); continue; }
        }
        if (!qualifier_20.has_selection()) goto event_85_90_end;
        FrameObject * single_instance_85_90_0; single_instance_85_90_0 = pick_random(qualifier_20);
        if (single_instance_85_90_0 == NULL) goto event_85_90_end;
        ((Active*)((Active*)single_instance_85_90_0))->alterables->values.set(2, 3);
        ((Active*)((Active*)single_instance_85_90_0))->alterables->values.set(23, ((Active*)get_single(playerprojectile_337_instances, default_active_instance))->alterables->values.get(2)/MathHelper()/2.0);
        ((Active*)((Active*)single_instance_85_90_0))->alterables->values.set(24, ((Active*)get_single(playerprojectile_337_instances, default_active_instance))->alterables->values.get(3)/MathHelper()/2.0);
        ((Active*)((Active*)single_instance_85_90_0))->alterables->values.sub(0, ((Active*)get_single(playerprojectile_337_instances, default_active_instance))->alterables->values.get(8));
        {
            ((Active*)single_instance_85_90_0)->set_shader(Render::INVERT);
        }
        for (ObjectIterator it(playerprojectile_337_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(7, 0);
        }
    }
    event_85_90_end: ;
}
void Frames::event_func_22707()
{
    // event 86_90
    {
        if (!(group_main_engine_1)) goto event_86_90_end;
        playerprojectile_337_instances.clear_selection();
        for (ObjectIterator it(playerprojectile_337_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(9)) == (2))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(7)) >= (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(10)) == (1))) { it.deselect(); continue; }
        }
        if (!playerprojectile_337_instances.has_selection()) goto event_86_90_end;
        FrameObject * single_instance_86_90_0; single_instance_86_90_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(playerprojectile_337_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectswhiteburst_5(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_86_90_0 == NULL)
                    single_instance_86_90_0 = new_obj;
            }
        }
        if (single_instance_86_90_0 == NULL) {
            single_instance_86_90_0 = add_object(create_effectswhiteburst_5(0, 0), 0);
            single_instance_86_90_0->destroy();
        }
        for (ObjectIterator it(playerprojectile_337_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
            ((Active*)*it)->alterables->values.set(2, 0);
            ((Active*)*it)->alterables->values.set(3, 0);
            ((Active*)*it)->alterables->values.set(10, 2);
        }
        ((Active*)get_instance(playerskintorquearm_466_instances))->alterables->values.set(23, ((Active*)get_single(playerprojectile_337_instances, default_active_instance))->get_x());
        ((Active*)get_instance(playerskintorquearm_466_instances))->alterables->values.set(24, ((Active*)get_single(playerprojectile_337_instances, default_active_instance))->get_y());
        for (ObjectIterator it(playerprojectile_337_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(7, 99);
        }
        media.play_id(SOUND_TORQUE_WOODBOMB_3_474, -1, 1);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(25, get_max(((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(25), 3));
        {
            loop_woodbomb_running = true;
            int times = int(13);
            loop_woodbomb_index = 0;
            while (loop_woodbomb_index < times) {
                loop_woodbomb_90();
                if (!loop_woodbomb_running) break;
                loop_woodbomb_index++;
            }
        }
        // {}
        // {(337, 2): 'playerprojectile_337_instances'}
    }
    event_86_90_end: ;
}
void Frames::event_func_22708()
{
    // event 88_90
    {
        if (!(group_main_engine_1)) goto event_88_90_end;
        playerprojectile_337_instances.clear_selection();
        for (ObjectIterator it(playerprojectile_337_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(9)) == (3))) { it.deselect(); continue; }
        }
        if (!playerprojectile_337_instances.has_selection()) goto event_88_90_end;
        for (ObjectIterator it(playerprojectile_337_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(2, 0);
            ((Active*)*it)->alterables->values.set(3, 0);
            ((Active*)*it)->alterables->values.set(0, ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(23)+cos_deg(((Active*)*it)->alterables->values.get(14))*(20*((Active*)*it)->alterables->values.get(13)+cos_deg(((Active*)*it)->alterables->values.get(7)*2+90)*cos_deg(((Active*)*it)->alterables->values.get(7)*2+90)*150*((Active*)*it)->alterables->values.get(13))+sin_deg(((Active*)*it)->alterables->values.get(14))*(sin_deg(get_max(((Active*)*it)->alterables->values.get(7), -60)*6-90)*-30));
            ((Active*)*it)->alterables->values.set(1, ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(24)-40+cos_deg(((Active*)*it)->alterables->values.get(14))*(sin_deg(get_max(((Active*)*it)->alterables->values.get(7), -60)*6-90)*-30)-sin_deg(((Active*)*it)->alterables->values.get(14))*(20*((Active*)*it)->alterables->values.get(13)+cos_deg(((Active*)*it)->alterables->values.get(7)*2+90)*cos_deg(((Active*)*it)->alterables->values.get(7)*2+90)*150*((Active*)*it)->alterables->values.get(13)));
            ((Active*)*it)->set_angle(((Active*)*it)->get_angle()+30*((Active*)*it)->alterables->values.get(13), 0);
            ((Active*)*it)->alterables->values.add(7, 1);
        }
    }
    event_88_90_end: ;
}
void Frames::event_func_22709()
{
    // event 89_90
    {
        if (!(group_main_engine_1)) goto event_89_90_end;
        playerprojectile_337_instances.clear_selection();
        for (ObjectIterator it(playerprojectile_337_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(9)) == (3))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(7)) >= (0))) { it.deselect(); continue; }
        }
        if (!playerprojectile_337_instances.has_selection()) goto event_89_90_end;
        for (ObjectIterator it(playerprojectile_337_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_89_90_end: ;
}
void Frames::event_func_22710()
{
    // event 90_90
    {
        if (!(group_main_engine_1)) goto event_90_90_end;
        playerprojectile_337_instances.clear_selection();
        for (ObjectIterator it(playerprojectile_337_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(9)) == (3))) { it.deselect(); continue; }
        }
        if (!playerprojectile_337_instances.has_selection()) goto event_90_90_end;
        objectpetal_319_instances.clear_selection();
        if (!check_overlap(playerprojectile_337_instances, objectpetal_319_instances)) goto event_90_90_end;
        for (ObjectIterator it(objectpetal_319_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(10))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(0)) != (2))) { it.deselect(); continue; }
        }
        if (!objectpetal_319_instances.has_selection()) goto event_90_90_end;
        for (ObjectIterator it(objectpetal_319_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(10);
        }
    }
    event_90_90_end: ;
}
void Frames::event_func_22711()
{
    // event 91_90
    {
        if (!(group_main_engine_1)) goto event_91_90_end;
        objectpetal_319_instances.clear_selection();
        for (ObjectIterator it(objectpetal_319_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(10))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(0)) < (3))) { it.deselect(); continue; }
        }
        if (!objectpetal_319_instances.has_selection()) goto event_91_90_end;
        playerprojectile_337_instances.clear_selection();
        for (ObjectIterator it(playerprojectile_337_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(9)) == (3))) { it.deselect(); continue; }
        }
        if (!playerprojectile_337_instances.has_selection()) goto event_91_90_end;
        for (ObjectIterator it(objectpetal_319_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, ((Active*)get_single(playerprojectile_337_instances, it.current_index, default_active_instance))->get_x());
            ((Active*)*it)->alterables->values.set(2, ((Active*)get_single(playerprojectile_337_instances, it.current_index, default_active_instance))->get_y());
            ((Active*)*it)->set_x(((Active*)get_single(playerprojectile_337_instances, it.current_index, default_active_instance))->get_x());
            ((Active*)*it)->set_y(((Active*)get_single(playerprojectile_337_instances, it.current_index, default_active_instance))->get_y());
        }
    }
    event_91_90_end: ;
}
void Frames::event_func_22712()
{
    // event 92_90
    {
        if (!(group_main_engine_1)) goto event_92_90_end;
        playerprojectile_337_instances.clear_selection();
        for (ObjectIterator it(playerprojectile_337_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(9)) == (3))) { it.deselect(); continue; }
        }
        if (!playerprojectile_337_instances.has_selection()) goto event_92_90_end;
        objectcrystal_296_instances.clear_selection();
        if (!check_overlap(playerprojectile_337_instances, objectcrystal_296_instances)) goto event_92_90_end;
        for (ObjectIterator it(objectcrystal_296_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(10))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(0))) { it.deselect(); continue; }
        }
        if (!objectcrystal_296_instances.has_selection()) goto event_92_90_end;
        for (ObjectIterator it(objectcrystal_296_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(10);
        }
    }
    event_92_90_end: ;
}
void Frames::event_func_22713()
{
    // event 93_90
    {
        if (!(group_main_engine_1)) goto event_93_90_end;
        objectcrystal_296_instances.clear_selection();
        for (ObjectIterator it(objectcrystal_296_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(10))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(0))) { it.deselect(); continue; }
        }
        if (!objectcrystal_296_instances.has_selection()) goto event_93_90_end;
        playerprojectile_337_instances.clear_selection();
        for (ObjectIterator it(playerprojectile_337_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(9)) == (3))) { it.deselect(); continue; }
        }
        if (!playerprojectile_337_instances.has_selection()) goto event_93_90_end;
        for (ObjectIterator it(objectcrystal_296_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, ((Active*)get_single(playerprojectile_337_instances, it.current_index, default_active_instance))->get_x());
            ((Active*)*it)->alterables->values.set(2, ((Active*)get_single(playerprojectile_337_instances, it.current_index, default_active_instance))->get_y());
            ((Active*)*it)->set_x(((Active*)get_single(playerprojectile_337_instances, it.current_index, default_active_instance))->get_x());
            ((Active*)*it)->set_y(((Active*)get_single(playerprojectile_337_instances, it.current_index, default_active_instance))->get_y());
        }
    }
    event_93_90_end: ;
}
void Frames::event_func_22714()
{
    // event 94_90
    {
        if (!(group_main_engine_1)) goto event_94_90_end;
        playerprojectile_337_instances.clear_selection();
        for (ObjectIterator it(playerprojectile_337_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(9)) == (3))) { it.deselect(); continue; }
        }
        if (!playerprojectile_337_instances.has_selection()) goto event_94_90_end;
        objectkeystone_328_instances.clear_selection();
        if (!check_overlap(playerprojectile_337_instances, objectkeystone_328_instances)) goto event_94_90_end;
        for (ObjectIterator it(objectkeystone_328_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(10))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(6)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(4)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(1)) == (0))) { it.deselect(); continue; }
        }
        if (!objectkeystone_328_instances.has_selection()) goto event_94_90_end;
        for (ObjectIterator it(objectkeystone_328_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(10);
        }
    }
    event_94_90_end: ;
}
void Frames::event_func_22715()
{
    // event 95_90
    {
        if (!(group_main_engine_1)) goto event_95_90_end;
        objectkeystone_328_instances.clear_selection();
        for (ObjectIterator it(objectkeystone_328_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(10))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(4)) == (0))) { it.deselect(); continue; }
        }
        if (!objectkeystone_328_instances.has_selection()) goto event_95_90_end;
        playerprojectile_337_instances.clear_selection();
        for (ObjectIterator it(playerprojectile_337_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(9)) == (3))) { it.deselect(); continue; }
        }
        if (!playerprojectile_337_instances.has_selection()) goto event_95_90_end;
        for (ObjectIterator it(objectkeystone_328_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(7, ((Active*)get_single(playerprojectile_337_instances, it.current_index, default_active_instance))->get_x());
            ((Active*)*it)->alterables->values.set(5, ((Active*)get_single(playerprojectile_337_instances, it.current_index, default_active_instance))->get_y());
            ((Active*)*it)->set_x(((Active*)get_single(playerprojectile_337_instances, it.current_index, default_active_instance))->get_x());
            ((Active*)*it)->set_y(((Active*)get_single(playerprojectile_337_instances, it.current_index, default_active_instance))->get_y());
        }
    }
    event_95_90_end: ;
}
void Frames::event_func_22716()
{
    // event 96_90
    {
        if (!(group_main_engine_1)) goto event_96_90_end;
        playerprojectile_337_instances.clear_selection();
        for (ObjectIterator it(playerprojectile_337_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(9)) == (4))) { it.deselect(); continue; }
        }
        if (!playerprojectile_337_instances.has_selection()) goto event_96_90_end;
        for (ObjectIterator it(playerprojectile_337_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y_scale(0.5+((Active*)*it)->alterables->values.get(7)*0.06);
        }
    }
    event_96_90_end: ;
}
void Frames::event_func_22717()
{
    // event 97_90
    {
        if (!(group_main_engine_1)) goto event_97_90_end;
        playerprojectile_337_instances.clear_selection();
        for (ObjectIterator it(playerprojectile_337_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(9)) == (4))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(7)) > (7))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(6))) { it.deselect(); continue; }
        }
        if (!playerprojectile_337_instances.has_selection()) goto event_97_90_end;
        FrameObject * single_instance_97_90_0; single_instance_97_90_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(playerprojectile_337_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectswhiteburst_5(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_97_90_0 == NULL)
                    single_instance_97_90_0 = new_obj;
            }
        }
        if (single_instance_97_90_0 == NULL) {
            single_instance_97_90_0 = add_object(create_effectswhiteburst_5(0, 0), 0);
            single_instance_97_90_0->destroy();
        }
        for (ObjectIterator it(playerprojectile_337_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_97_90_end: ;
}
void Frames::event_func_22718()
{
    // event 98_90
    {
        if (!(group_main_engine_1)) goto event_98_90_end;
        playerprojectile_337_instances.clear_selection();
        qualifier_20.clear_selection();
        if (!check_overlap(playerprojectile_337_instances, qualifier_20)) goto event_98_90_end;
        for (ObjectIterator it(playerprojectile_337_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(9)) == (4))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(10)) > (0))) { it.deselect(); continue; }
        }
        if (!playerprojectile_337_instances.has_selection()) goto event_98_90_end;
        for (QualifierIterator it(qualifier_20); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) <= (0))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(5))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(6))) { it.deselect(); continue; }
        }
        if (!qualifier_20.has_selection()) goto event_98_90_end;
        FrameObject * single_instance_98_90_0; single_instance_98_90_0 = pick_random(qualifier_20);
        if (single_instance_98_90_0 == NULL) goto event_98_90_end;
        ((Active*)((Active*)single_instance_98_90_0))->alterables->values.set(2, 10);
        ((Active*)((Active*)single_instance_98_90_0))->alterables->values.set(23, ((Active*)get_single(playerprojectile_337_instances, default_active_instance))->alterables->values.get(2)/MathHelper()/2.0);
        ((Active*)((Active*)single_instance_98_90_0))->alterables->values.set(24, ((Active*)get_single(playerprojectile_337_instances, default_active_instance))->alterables->values.get(3)/MathHelper()/2.0);
        media.play_id(SOUND_COMMON_HIT_2_24, -1, 1);
        ((Active*)((Active*)single_instance_98_90_0))->alterables->values.sub(0, ((Active*)get_single(playerprojectile_337_instances, default_active_instance))->alterables->values.get(8));
        {
            ((Active*)single_instance_98_90_0)->set_shader(Render::INVERT);
        }
        for (ObjectIterator it(playerprojectile_337_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(3);
        }
    }
    event_98_90_end: ;
}
void Frames::event_func_22719()
{
    // event 99_90
    {
        if (!(group_main_engine_1)) goto event_99_90_end;
        playerprojectile_337_instances.clear_selection();
        for (ObjectIterator it(playerprojectile_337_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(9)) == (5))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(4))) { it.deselect(); continue; }
        }
        if (!playerprojectile_337_instances.has_selection()) goto event_99_90_end;
        for (ObjectIterator it(playerprojectile_337_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, get_min(((Active*)*it)->alterables->values.get(3)+0.4, 15));
            ((Active*)*it)->alterables->values.set(7, 0);
        }
    }
    event_99_90_end: ;
}
void Frames::event_func_22720()
{
    // event 100_90
    {
        if (!(group_main_engine_1)) goto event_100_90_end;
        playerprojectile_337_instances.clear_selection();
        for (ObjectIterator it(playerprojectile_337_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(9)) == (5))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->overlaps_background())) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(4))) { it.deselect(); continue; }
        }
        if (!playerprojectile_337_instances.has_selection()) goto event_100_90_end;
        FrameObject * single_instance_100_90_0; single_instance_100_90_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(playerprojectile_337_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectswhiteburst_5(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_100_90_0 == NULL)
                    single_instance_100_90_0 = new_obj;
            }
        }
        if (single_instance_100_90_0 == NULL) {
            single_instance_100_90_0 = add_object(create_effectswhiteburst_5(0, 0), 0);
            single_instance_100_90_0->destroy();
        }
        for (ObjectIterator it(playerprojectile_337_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
            ((Active*)*it)->alterables->values.set(2, 0);
            ((Active*)*it)->alterables->values.set(3, 0);
        }
        ((Active*)get_instance(playerskintorquearm_466_instances))->alterables->values.set(23, ((Active*)get_single(playerprojectile_337_instances, default_active_instance))->get_x());
        ((Active*)get_instance(playerskintorquearm_466_instances))->alterables->values.set(24, ((Active*)get_single(playerprojectile_337_instances, default_active_instance))->get_y());
        ((Active*)get_instance(playerskintorquearm_466_instances))->alterables->values.set(22, 1);
        media.play_id(SOUND_SENTINEL_SHOT_77, -1, 1);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(25, get_max(((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(25), 3));
        for (ObjectIterator it(playerprojectile_337_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(4);
        }
    }
    event_100_90_end: ;
}
void Frames::event_func_22721()
{
    // event 101_90
    {
        if (!(group_main_engine_1)) goto event_101_90_end;
        if (!((((Active*)get_instance(playerskintorquearm_466_instances))->alterables->values.get(22)) > (0))) goto event_101_90_end;
        playerprojectile_337_instances.empty_selection();
        // select single: false false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_playerprojectile_337(-32, -32), 0);
            playerprojectile_337_instances.add_back();
        }
        for (ObjectIterator it(playerprojectile_337_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)get_instance(playerskintorquearm_466_instances))->alterables->values.get(23)+(((Active*)get_instance(playerskintorquearm_466_instances))->alterables->values.get(22)-1)*6*((((Active*)get_instance(playerskintorquearm_466_instances))->alterables->values.get(22)%MathHelper()%2)*2-1));
            ((Active*)*it)->set_y(((Active*)get_instance(playerskintorquearm_466_instances))->alterables->values.get(24));
            ((Active*)*it)->force_animation(10);
            ((Active*)*it)->force_frame(29);
            ((Active*)*it)->alterables->values.set(0, ((Active*)*it)->get_x());
            ((Active*)*it)->alterables->values.set(1, ((Active*)*it)->get_y());
            ((Active*)*it)->alterables->values.set(9, 16);
            ((Active*)*it)->alterables->values.set(7, -30);
            ((Active*)*it)->set_angle(-45+randrange_event(91), 0);
        }
        ((Active*)get_instance(playerskintorquearm_466_instances))->alterables->values.add(22, 1);
        for (ObjectIterator it(playerprojectile_337_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y_scale(0.1);
        }
        for (ObjectIterator it(playerprojectile_337_instances); !it.end(); ++it) {
            ((Active*)*it)->set_shader(Render::ADDITIVE);
        }
        for (ObjectIterator it(playerprojectile_337_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(1);
            ((Active*)*it)->alterables->values.set(10, 1);
            ((Active*)*it)->set_layer(((Active*)get_instance(playertorqueship_4315_instances))->layer->index+1-1);
            ((Active*)*it)->alterables->values.set(8, 5);
        }
    }
    event_101_90_end: ;
}
void Frames::event_func_22722()
{
    // event 102_90
    {
        if (!(group_main_engine_1)) goto event_102_90_end;
        if (!((((Active*)get_instance(playerskintorquearm_466_instances))->alterables->values.get(22)) > (10))) goto event_102_90_end;
        ((Active*)get_instance(playerskintorquearm_466_instances))->alterables->values.set(22, 0);
    }
    event_102_90_end: ;
}
void Frames::event_func_22723()
{
    // event 103_90
    {
        if (!(group_main_engine_1)) goto event_103_90_end;
        playerprojectile_337_instances.clear_selection();
        for (ObjectIterator it(playerprojectile_337_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(9)) == (16))) { it.deselect(); continue; }
        }
        if (!playerprojectile_337_instances.has_selection()) goto event_103_90_end;
        for (ObjectIterator it(playerprojectile_337_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y_scale(get_min(((Active*)*it)->y_scale+0.1, 1));
        }
    }
    event_103_90_end: ;
}
void Frames::event_func_22724()
{
    // event 104_90
    {
        if (!(group_main_engine_1)) goto event_104_90_end;
        playerprojectile_337_instances.clear_selection();
        qualifier_20.clear_selection();
        if (!check_overlap(playerprojectile_337_instances, qualifier_20)) goto event_104_90_end;
        for (ObjectIterator it(playerprojectile_337_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(9)) == (16))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(10)) > (0))) { it.deselect(); continue; }
        }
        if (!playerprojectile_337_instances.has_selection()) goto event_104_90_end;
        for (QualifierIterator it(qualifier_20); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) <= (0))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(5))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(6))) { it.deselect(); continue; }
        }
        if (!qualifier_20.has_selection()) goto event_104_90_end;
        FrameObject * single_instance_104_90_0; single_instance_104_90_0 = pick_random(qualifier_20);
        if (single_instance_104_90_0 == NULL) goto event_104_90_end;
        ((Active*)((Active*)single_instance_104_90_0))->alterables->values.set(2, 10);
        ((Active*)((Active*)single_instance_104_90_0))->alterables->values.set(23, ((Active*)get_single(playerprojectile_337_instances, default_active_instance))->alterables->values.get(2)/MathHelper()/2.0);
        ((Active*)((Active*)single_instance_104_90_0))->alterables->values.set(24, ((Active*)get_single(playerprojectile_337_instances, default_active_instance))->alterables->values.get(3)/MathHelper()/2.0);
        media.play_id(SOUND_COMMON_HIT_2_24, -1, 1);
        ((Active*)((Active*)single_instance_104_90_0))->alterables->values.sub(0, ((Active*)get_single(playerprojectile_337_instances, default_active_instance))->alterables->values.get(8));
        {
            ((Active*)single_instance_104_90_0)->set_shader(Render::INVERT);
        }
        for (ObjectIterator it(playerprojectile_337_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(3);
        }
    }
    event_104_90_end: ;
}
void Frames::event_func_22725()
{
    // event 105_90
    bool or_result_105_90 = false;
    bool or_temp_result_105_90_0 = false;
    {
        if (!(group_main_engine_1)) goto or_event_105_90_0_end;
        playerprojectile_337_instances.clear_selection();
        for (ObjectIterator it(playerprojectile_337_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(9)) == (6))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->overlaps_background())) { it.deselect(); continue; }
        }
        if (!playerprojectile_337_instances.has_selection()) goto or_event_105_90_0_end;
        or_result_105_90 = true;
        or_temp_result_105_90_0 = true;
    }
    or_event_105_90_0_end: ;
    playerprojectile_337_instances.clear_saved_selection();
    if (or_temp_result_105_90_0) {
        playerprojectile_337_instances.save_selection();
    }
    // event 105_90
    bool or_temp_result_105_90_1 = false;
    {
        if (!(group_main_engine_1)) goto or_event_105_90_1_end;
        playerprojectile_337_instances.clear_selection();
        for (ObjectIterator it(playerprojectile_337_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(9)) == (6))) { it.deselect(); continue; }
        }
        if (!playerprojectile_337_instances.has_selection()) goto or_event_105_90_1_end;
        qualifier_20.clear_selection();
        if (!check_overlap(playerprojectile_337_instances, qualifier_20)) goto or_event_105_90_1_end;
        or_result_105_90 = true;
        or_temp_result_105_90_1 = true;
        or_event_105_90_1_end: ;
        qualifier_20.clear_saved_selection();
        if (or_temp_result_105_90_1) {
            qualifier_20.save_selection();
            playerprojectile_337_instances.save_selection();
        }
        if (!or_result_105_90) goto or_final_or_event_105_90_1_end;
        playerprojectile_337_instances.clear_selection();
        qualifier_20.clear_selection();
        if (or_temp_result_105_90_0 || or_temp_result_105_90_1) {
            playerprojectile_337_instances.restore_selection();
        }
        if (or_temp_result_105_90_1) {
            qualifier_20.restore_selection();
        }
        for (ObjectIterator it(playerprojectile_337_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(7, 0);
        }
    }
    or_final_or_event_105_90_1_end: ;
}
void Frames::event_func_22726()
{
    // event 106_90
    {
        if (!(group_main_engine_1)) goto event_106_90_end;
        playerprojectile_337_instances.clear_selection();
        for (ObjectIterator it(playerprojectile_337_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(9)) == (6))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(7)) > (-20))) { it.deselect(); continue; }
        }
        if (!playerprojectile_337_instances.has_selection()) goto event_106_90_end;
        ((Active*)get_instance(playerskintorquearm_466_instances))->alterables->values.set(23, ((Active*)get_single(playerprojectile_337_instances, default_active_instance))->get_x());
        ((Active*)get_instance(playerskintorquearm_466_instances))->alterables->values.set(24, ((Active*)get_single(playerprojectile_337_instances, default_active_instance))->get_y());
        {
            loop_earthflyer_running = true;
            int times = int(1);
            loop_earthflyer_index = 0;
            while (loop_earthflyer_index < times) {
                loop_earthflyer_90();
                if (!loop_earthflyer_running) break;
                loop_earthflyer_index++;
            }
        }
        // {}
        // {(337, 2): 'playerprojectile_337_instances'}
        media.play_id(SOUND_TORQUE_EARTHBUSTER_2_464, -1, 1);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(25, get_max(((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(25), 3));
    }
    event_106_90_end: ;
}
void Frames::event_func_22727()
{
    // event 109_90
    {
        if (!(group_main_engine_1)) goto event_109_90_end;
        playerprojectile_337_instances.clear_selection();
        for (ObjectIterator it(playerprojectile_337_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(9)) == (6))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(7)) > (-20))) { it.deselect(); continue; }
        }
        if (!playerprojectile_337_instances.has_selection()) goto event_109_90_end;
        effectswhiteburst_5_instances.clear_selection();
        for (ObjectIterator it(effectswhiteburst_5_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x_scale(0.25);
            ((Active*)*it)->set_y_scale(0.75);
        }
        for (ObjectIterator it(playerprojectile_337_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        // select single: false false true
        for (ObjectIterator p_it(playerprojectile_337_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectswhiteburst_5(parent->x + 0, parent->y + 0), parent->layer);
                effectswhiteburst_5_instances.add_back();
            }
        }
    }
    event_109_90_end: ;
}
void Frames::event_func_22728()
{
    // event 110_90
    {
        if (!(group_main_engine_1)) goto event_110_90_end;
        playerprojectile_337_instances.clear_selection();
        for (ObjectIterator it(playerprojectile_337_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(9)) == (7))) { it.deselect(); continue; }
        }
        if (!playerprojectile_337_instances.has_selection()) goto event_110_90_end;
        for (ObjectIterator it(playerprojectile_337_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(9+(global_values->get_int(3)/MathHelper()/2)%MathHelper()%2);
            ((Active*)*it)->alterables->values.set(3, get_min(((Active*)*it)->alterables->values.get(3)+0.3, 15));
            ((Active*)*it)->set_angle(atan2_deg(0-((Active*)*it)->alterables->values.get(3), ((Active*)*it)->alterables->values.get(2)), 0);
        }
    }
    event_110_90_end: ;
}
void Frames::event_func_22729()
{
    // event 111_90
    bool or_result_111_90 = false;
    bool or_temp_result_111_90_0 = false;
    {
        if (!(group_main_engine_1)) goto or_event_111_90_0_end;
        playerprojectile_337_instances.clear_selection();
        for (ObjectIterator it(playerprojectile_337_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(9)) == (7))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(7)) > (-50))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->overlaps_background())) { it.deselect(); continue; }
        }
        if (!playerprojectile_337_instances.has_selection()) goto or_event_111_90_0_end;
        or_result_111_90 = true;
        or_temp_result_111_90_0 = true;
    }
    or_event_111_90_0_end: ;
    playerprojectile_337_instances.clear_saved_selection();
    if (or_temp_result_111_90_0) {
        playerprojectile_337_instances.save_selection();
    }
    // event 111_90
    bool or_temp_result_111_90_1 = false;
    {
        if (!(group_main_engine_1)) goto or_event_111_90_1_end;
        playerprojectile_337_instances.clear_selection();
        for (ObjectIterator it(playerprojectile_337_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(9)) == (7))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(7)) > (-50))) { it.deselect(); continue; }
        }
        if (!playerprojectile_337_instances.has_selection()) goto or_event_111_90_1_end;
        qualifier_20.clear_selection();
        if (!check_overlap(playerprojectile_337_instances, qualifier_20)) goto or_event_111_90_1_end;
        or_result_111_90 = true;
        or_temp_result_111_90_1 = true;
        or_event_111_90_1_end: ;
        qualifier_20.clear_saved_selection();
        if (or_temp_result_111_90_1) {
            qualifier_20.save_selection();
            playerprojectile_337_instances.save_selection();
        }
        if (!or_result_111_90) goto or_final_or_event_111_90_1_end;
        playerprojectile_337_instances.clear_selection();
        qualifier_20.clear_selection();
        if (or_temp_result_111_90_0 || or_temp_result_111_90_1) {
            playerprojectile_337_instances.restore_selection();
        }
        if (or_temp_result_111_90_1) {
            qualifier_20.restore_selection();
        }
        for (ObjectIterator it(playerprojectile_337_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        media.play_id(SOUND_TORQUE_WATERBUSTER_2_475, -1, 1);
        media.set_sample_frequency(SOUND_TORQUE_WATERBUSTER_2_475, 44100-10000+randrange_event(20001));
        FrameObject * single_instance_111_90_0; single_instance_111_90_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(playerprojectile_337_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectswhiteburst_5(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_111_90_0 == NULL)
                    single_instance_111_90_0 = new_obj;
            }
        }
        if (single_instance_111_90_0 == NULL) {
            single_instance_111_90_0 = add_object(create_effectswhiteburst_5(0, 0), 0);
            single_instance_111_90_0->destroy();
        }
        ((Active*)((Active*)single_instance_111_90_0))->set_scale(0.6);
        ((Active*)((Active*)single_instance_111_90_0))->set_x(((Active*)single_instance_111_90_0)->get_x()-4+randrange_event(9));
        ((Active*)((Active*)single_instance_111_90_0))->set_y(((Active*)single_instance_111_90_0)->get_y()-4+randrange_event(9));
    }
    or_final_or_event_111_90_1_end: ;
}
void Frames::event_func_22730()
{
    // event 112_90
    {
        if (!(group_main_engine_1)) goto event_112_90_end;
        playerprojectile_337_instances.clear_selection();
        for (ObjectIterator it(playerprojectile_337_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(9)) == (8))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(4))) { it.deselect(); continue; }
        }
        if (!playerprojectile_337_instances.has_selection()) goto event_112_90_end;
        for (ObjectIterator it(playerprojectile_337_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, get_min(((Active*)*it)->alterables->values.get(3)+0.1, 15));
            ((Active*)*it)->alterables->values.set(7, 0);
        }
    }
    event_112_90_end: ;
}
void Frames::event_func_22731()
{
    // event 113_90
    bool or_result_113_90 = false;
    bool or_temp_result_113_90_0 = false;
    {
        if (!(group_main_engine_1)) goto or_event_113_90_0_end;
        playerprojectile_337_instances.clear_selection();
        for (ObjectIterator it(playerprojectile_337_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(9)) == (8))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->overlaps_background())) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(4))) { it.deselect(); continue; }
        }
        if (!playerprojectile_337_instances.has_selection()) goto or_event_113_90_0_end;
        or_result_113_90 = true;
        or_temp_result_113_90_0 = true;
    }
    or_event_113_90_0_end: ;
    playerprojectile_337_instances.clear_saved_selection();
    if (or_temp_result_113_90_0) {
        playerprojectile_337_instances.save_selection();
    }
    // event 113_90
    bool or_temp_result_113_90_1 = false;
    {
        if (!(group_main_engine_1)) goto or_event_113_90_1_end;
        playerprojectile_337_instances.clear_selection();
        for (ObjectIterator it(playerprojectile_337_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(9)) == (8))) { it.deselect(); continue; }
        }
        if (!playerprojectile_337_instances.has_selection()) goto or_event_113_90_1_end;
        qualifier_20.clear_selection();
        if (!check_overlap(playerprojectile_337_instances, qualifier_20)) goto or_event_113_90_1_end;
        for (ObjectIterator it(playerprojectile_337_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(4))) { it.deselect(); continue; }
        }
        if (!playerprojectile_337_instances.has_selection()) goto or_event_113_90_1_end;
        or_result_113_90 = true;
        or_temp_result_113_90_1 = true;
        or_event_113_90_1_end: ;
        qualifier_20.clear_saved_selection();
        if (or_temp_result_113_90_1) {
            qualifier_20.save_selection();
            playerprojectile_337_instances.save_selection();
        }
        if (!or_result_113_90) goto or_final_or_event_113_90_1_end;
        playerprojectile_337_instances.clear_selection();
        qualifier_20.clear_selection();
        if (or_temp_result_113_90_0 || or_temp_result_113_90_1) {
            playerprojectile_337_instances.restore_selection();
        }
        if (or_temp_result_113_90_1) {
            qualifier_20.restore_selection();
        }
        FrameObject * single_instance_113_90_0; single_instance_113_90_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(playerprojectile_337_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectswhiteburst_5(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_113_90_0 == NULL)
                    single_instance_113_90_0 = new_obj;
            }
        }
        if (single_instance_113_90_0 == NULL) {
            single_instance_113_90_0 = add_object(create_effectswhiteburst_5(0, 0), 0);
            single_instance_113_90_0->destroy();
        }
        for (ObjectIterator it(playerprojectile_337_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
            ((Active*)*it)->alterables->values.set(2, 0);
            ((Active*)*it)->alterables->values.set(3, 0);
            ((Active*)*it)->alterables->values.set(10, 2);
        }
        ((Active*)get_instance(playerskintorquearm_466_instances))->alterables->values.set(23, ((Active*)get_single(playerprojectile_337_instances, default_active_instance))->get_x());
        ((Active*)get_instance(playerskintorquearm_466_instances))->alterables->values.set(24, ((Active*)get_single(playerprojectile_337_instances, default_active_instance))->get_y());
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(25, get_max(((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(25), 3));
        for (ObjectIterator it(playerprojectile_337_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(4);
        }
        media.play_id(SOUND_TORQUE_WATERBOMB_3_476, -1, 1);
        {
            loop_water_running = true;
            int times = int(15);
            loop_water_index = 0;
            while (loop_water_index < times) {
                loop_water_90();
                if (!loop_water_running) break;
                loop_water_index++;
            }
        }
        // {}
        // {(2913, 2): 'enemystinger_2913_instances', (3375, 2): 'bossdail_3375_instances', (4050, 2): 'enemymallet_4050_instances', (759, 2): 'enemyslime_759_instances', (4358, 2): 'bossbwmastertoparm_4358_instances', (3007, 2): 'enemyterreonrightleg_3007_instances', (2745, 2): 'enemywallpusher_2745_instances', (2433, 2): 'enemybullfrag_2433_instances', (4279, 2): 'enemyorb2_4279_instances', (1773, 2): 'enemytrafficle2_1773_instances', (1512, 2): 'enemysentinel_1512_instances', (1778, 2): 'minibossufo_1778_instances', (2219, 2): 'enemyrotorblade_2219_instances', (1973, 2): 'enemyduster_1973_instances', (2675, 2): 'enemypushuphitbox_2675_instances', (2680, 2): 'bossroboshrimp_2680_instances', (2783, 2): 'enemysaucerdebris_2783_instances', (2983, 2): 'enemysunflora_2983_instances', (2122, 2): 'bosskujackertailtarget_2122_instances', (2568, 2): 'bossserphitbox_1882_instances', (2834, 2): 'enemysaucer_2834_instances', (3177, 2): 'hazardshuriken_3177_instances', (3797, 2): 'brevonhitbox_3797_instances', (1591, 2): 'minibossbonegolem_1591_instances', (2266, 2): 'bosssatellite_2266_instances', (1023, 2): 'enemysporepod_1023_instances', (2247, 2): 'bossspadehitbox_2247_instances', (961, 2): 'enemygansekijr_834_instances', (4361, 2): 'enemydaggervessel_4361_instances', (3742, 2): 'enemybeastiris_3369_instances', (1013, 2): 'bosssnakebody_1013_instances', (3312, 2): 'parallaxufo_3312_instances', (2903, 2): 'bosssyntaxsquidhitbox_2903_instances', (3066, 2): 'hazardgiantsword_3066_instances', (3665, 2): 'enemygatlinggun_3665_instances', (2237, 2): 'enemydrone_2237_instances', (1060, 2): 'minibosstredd_1060_instances', (2437, 2): 'enemymeteorroller_2437_instances', (2381, 2): 'enemyplantturretus_2381_instances', (1199, 2): 'enemyiris_1199_instances', (2315, 2): 'enemymagnetizer_2315_instances', (3006, 2): 'enemyterreonleftleg_3006_instances', (3093, 2): 'bossholodragonhitspot2_3093_instances', (3344, 2): 'bosssparky_3344_instances', (2679, 2): 'bossroboshrimpsegment_2679_instances', (1506, 2): 'minibossganseki_1506_instances', (836, 2): 'minibosschomperhitbox_836_instances', (2459, 2): 'enemybubblorbiter_2459_instances', (2126, 2): 'bosskujackerhead_2126_instances', (2843, 2): 'enemytankbot_2843_instances', (1793, 2): 'lamppostfront_1793_instances', (1891, 2): 'minibosssamu_1891_instances', (4052, 2): 'enemyhoppermissile_4052_instances', (1958, 2): 'enemyroller_1958_instances', (4349, 2): 'enemyspaceorb_4349_instances', (3172, 2): 'enemymetalpup_3172_instances', (3695, 2): 'bossmmillahead_3695_instances', (1411, 2): 'caravanengine_1411_instances', (3126, 2): 'enemytotematic_3126_instances', (3311, 2): 'parallaxthundercarrier_3311_instances', (4280, 2): 'syntax_4280_instances', (1268, 2): 'minibossgolem_1268_instances', (962, 2): 'enemydragonfly_962_instances', (1201, 2): 'objectpot_1201_instances', (956, 2): 'enemyturretus_956_instances', (3091, 2): 'bossholodragonclaw_3091_instances', (1734, 2): 'minibossbulldozer_1734_instances', (2743, 2): 'enemylavasquid_2743_instances', (383, 2): 'chancecube_383_instances', (3309, 2): 'parallaxorb_3309_instances', (4273, 2): 'enemyufo_4273_instances', (2319, 2): 'enemypelletizer_2319_instances', (3860, 2): 'gimmickspikechain1_3860_instances', (4357, 2): 'bossbwmasterbottomclaw_4357_instances', (1843, 2): 'enemysuperturretus_1843_instances', (3183, 2): 'enemyrocketpuncher_3183_instances', (3487, 2): 'bossmorpherhead_3487_instances', (2222, 2): 'enemymagmeon_2222_instances', (1797, 2): 'enemycoilhead_1797_instances', (1024, 2): 'enemystarflounder_1024_instances', (3943, 2): 'enemyfleetmissile_3943_instances', (32865, 2): 'qualifier_20', (2765, 2): 'bosssyntaxspider_2765_instances', (4332, 2): 'enemyasteroid_4332_instances', (3369, 2): 'enemybeastiris_3369_instances', (2699, 2): 'enemylavasquiddebris_2699_instances', (2551, 2): 'bossgunshiphitbox_2551_instances', (1619, 2): 'bossmantalithhitbox2_1619_instances', (4287, 2): 'bosscancerforcehead_4287_instances', (2331, 2): 'bossgrappler_2331_instances', (2439, 2): 'enemysharktorpedo_2439_instances', (3058, 2): 'enemyobelisk_3058_instances', (1963, 2): 'objectwastebin_1963_instances', (3095, 2): 'bossholodragoneye2_3095_instances', (2527, 2): 'enemyelitemask_2527_instances', (2434, 2): 'enemybuoybuoy_2434_instances', (1774, 2): 'enemytrafficle3_1774_instances', (3648, 2): 'hazardorbitbeambase_3648_instances', (2215, 2): 'enemyaxleturret_2215_instances', (2732, 2): 'enemyseeker3_2732_instances', (4360, 2): 'bossbwmaster_4360_instances', (2671, 2): 'enemyelitemask_2527_instances', (2578, 2): 'brevonmechweakspot_2578_instances', (3945, 2): 'enemychainlightning_3945_instances', (1406, 2): 'shrine3_1406_instances', (3029, 2): 'enemywallstinger_3029_instances', (4351, 2): 'enemysweeper_4351_instances', (1017, 2): 'bosssnakehitbox_1017_instances', (4269, 2): 'enemyorb_4269_instances', (3173, 2): 'enemyshockpuppet_3173_instances', (972, 2): 'minibosswretchnidweakspot_972_instances', (2774, 2): 'bossrobosquid_2774_instances', (3343, 2): 'hazardspinmine_3343_instances', (3215, 2): 'bosscrystalbasherface_3215_instances', (4270, 2): 'enemythundercarrier_4270_instances', (1008, 2): 'enemycacteon_1008_instances', (337, 2): 'playerprojectile_337_instances', (2140, 2): 'enemyrotorbladedeath_2140_instances', (696, 2): 'minibossironworm_696_instances', (1986, 2): 'enemyghettoshell_1986_instances', (4353, 2): 'enemybladewormbody_4353_instances', (384, 2): 'objecttarget_384_instances', (2279, 2): 'enemydnacannon_2279_instances', (1772, 2): 'enemytrafficle1_1772_instances', (1613, 2): 'bossmantalithhead_1613_instances', (1618, 2): 'bossmantalithhitbox1_1618_instances', (1193, 2): 'enemyextractorhead_1193_instances', (3600, 2): 'bossmserphead_3600_instances', (3185, 2): 'enemyrocketpunchershield_3185_instances', (1404, 2): 'bossclawhitbox_1404_instances', (1762, 2): 'gimmickboostblock_1762_instances', (1184, 2): 'enemyhopper_1184_instances', (4359, 2): 'bossbwmasterbottomarm_4359_instances', (1962, 2): 'enemyballoon_1962_instances', (2049, 2): 'bosspantherhitbox_2049_instances', (3094, 2): 'bossholodragonhitspot3_3094_instances', (3176, 2): 'enemybladeorbiter_3176_instances', (1835, 2): 'enemyflarecannon_1835_instances', (3125, 2): 'bosslaseriris_3125_instances', (3744, 2): 'enemyspiderbeamer_3744_instances', (2214, 2): 'enemyhoppermkii_2214_instances', (760, 2): 'enemyfirefly_760_instances', (2670, 2): 'enemyseeker_2670_instances', (1733, 2): 'minibossbulldozerdoor_1733_instances', (3008, 2): 'enemyterreon_3008_instances', (3786, 2): 'brevonsuithead_3786_instances', (1580, 2): 'objectbluepot_1580_instances', (4350, 2): 'enemybigasteroid_4350_instances', (2231, 2): 'bosschopper_2231_instances', (1882, 2): 'bossserphitbox_1882_instances', (2481, 2): 'bossneerahitbox_2481_instances', (1401, 2): 'enemyfirespitter_1401_instances', (1198, 2): 'enemyslug_1198_instances', (2733, 2): 'enemyseeker2_2733_instances', (2984, 2): 'enemystingernest_2984_instances', (3849, 2): 'objecttarget_384_instances', (3092, 2): 'bossholodragonhitspot1_3092_instances', (3435, 2): 'enemypounder_3435_instances', (3194, 2): 'enemybikeninjamask_3194_instances', (3302, 2): 'enemydrillsat_3302_instances', (829, 2): 'minibosschomperball_829_instances', (1080, 2): 'bossboulder_1080_instances', (834, 2): 'enemygansekijr_834_instances', (2212, 2): 'gimmickcannonbase_2212_instances'}
    }
    or_final_or_event_113_90_1_end: ;
}
void Frames::event_func_22732()
{
    // event 115_90
    {
        if (!(group_main_engine_1)) goto event_115_90_end;
        playerprojectile_337_instances.clear_selection();
        for (ObjectIterator it(playerprojectile_337_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(9)) == (9))) { it.deselect(); continue; }
        }
        if (!playerprojectile_337_instances.has_selection()) goto event_115_90_end;
        for (ObjectIterator it(playerprojectile_337_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, get_max(((Active*)*it)->alterables->values.get(3)-0.1, -10));
        }
    }
    event_115_90_end: ;
}
void Frames::event_func_22733()
{
    // event 116_90
    {
        if (!(group_main_engine_1)) goto event_116_90_end;
        playerprojectile_337_instances.clear_selection();
        for (ObjectIterator it(playerprojectile_337_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(9)) == (9))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(2)) > (0))) { it.deselect(); continue; }
        }
        if (!playerprojectile_337_instances.has_selection()) goto event_116_90_end;
        for (ObjectIterator it(playerprojectile_337_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(2, ((Active*)*it)->alterables->values.get(2)-0.1);
        }
    }
    event_116_90_end: ;
}
void Frames::event_func_22734()
{
    // event 117_90
    {
        if (!(group_main_engine_1)) goto event_117_90_end;
        playerprojectile_337_instances.clear_selection();
        for (ObjectIterator it(playerprojectile_337_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(9)) == (9))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(2)) < (0))) { it.deselect(); continue; }
        }
        if (!playerprojectile_337_instances.has_selection()) goto event_117_90_end;
        for (ObjectIterator it(playerprojectile_337_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(2, ((Active*)*it)->alterables->values.get(2)+0.1);
        }
    }
    event_117_90_end: ;
}
void Frames::event_func_22735()
{
    // event 118_90
    {
        if (!(group_main_engine_1)) goto event_118_90_end;
        playerprojectile_337_instances.clear_selection();
        qualifier_20.clear_selection();
        if (!check_overlap(playerprojectile_337_instances, qualifier_20)) goto event_118_90_end;
        for (ObjectIterator it(playerprojectile_337_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(9)) == (9))) { it.deselect(); continue; }
        }
        if (!playerprojectile_337_instances.has_selection()) goto event_118_90_end;
        for (QualifierIterator it(qualifier_20); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) <= (0))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(6))) { it.deselect(); continue; }
        }
        if (!qualifier_20.has_selection()) goto event_118_90_end;
        media.play_id(SOUND_TORQUE_WATERFLYER_477, -1, 1);
    }
    event_118_90_end: ;
}
void Frames::event_func_22736()
{
    // event 119_90
    {
        if (!(group_main_engine_1)) goto event_119_90_end;
        playerprojectile_337_instances.clear_selection();
        for (ObjectIterator it(playerprojectile_337_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(9)) == (9))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(7)) > (5))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(6))) { it.deselect(); continue; }
        }
        if (!playerprojectile_337_instances.has_selection()) goto event_119_90_end;
        FrameObject * single_instance_119_90_0; single_instance_119_90_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(playerprojectile_337_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectswhiteburst_5(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_119_90_0 == NULL)
                    single_instance_119_90_0 = new_obj;
            }
        }
        if (single_instance_119_90_0 == NULL) {
            single_instance_119_90_0 = add_object(create_effectswhiteburst_5(0, 0), 0);
            single_instance_119_90_0->destroy();
        }
        ((Active*)((Active*)single_instance_119_90_0))->set_scale(0.6);
        for (ObjectIterator it(playerprojectile_337_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(6);
        }
        media.play_id(SOUND_TORQUE_WATERFLYER_477, -1, 1);
    }
    event_119_90_end: ;
}
void Frames::event_func_22737()
{
    // event 120_90
    {
        if (!(group_main_engine_1)) goto event_120_90_end;
        playerprojectile_337_instances.clear_selection();
        for (ObjectIterator it(playerprojectile_337_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(9)) == (10))) { it.deselect(); continue; }
        }
        if (!playerprojectile_337_instances.has_selection()) goto event_120_90_end;
        for (ObjectIterator it(playerprojectile_337_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(12+(((Active*)*it)->alterables->values.get(7)+20)*0.6);
        }
    }
    event_120_90_end: ;
}
void Frames::event_func_22738()
{
    // event 121_90
    {
        if (!(group_main_engine_1)) goto event_121_90_end;
        playerprojectile_337_instances.clear_selection();
        for (ObjectIterator it(playerprojectile_337_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(9)) == (10))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(7)) >= (-4))) { it.deselect(); continue; }
        }
        if (!playerprojectile_337_instances.has_selection()) goto event_121_90_end;
        for (ObjectIterator it(playerprojectile_337_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_121_90_end: ;
}
void Frames::event_func_22739()
{
    // event 122_90
    {
        if (!(group_main_engine_1)) goto event_122_90_end;
        playerprojectile_337_instances.clear_selection();
        qualifier_20.clear_selection();
        if (!check_overlap(playerprojectile_337_instances, qualifier_20)) goto event_122_90_end;
        for (ObjectIterator it(playerprojectile_337_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(9)) >= (10))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(9)) <= (12))) { it.deselect(); continue; }
        }
        if (!playerprojectile_337_instances.has_selection()) goto event_122_90_end;
        for (QualifierIterator it(qualifier_20); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) <= (0))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(5))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(6))) { it.deselect(); continue; }
        }
        if (!qualifier_20.has_selection()) goto event_122_90_end;
        FrameObject * single_instance_122_90_0; single_instance_122_90_0 = pick_random(qualifier_20);
        if (single_instance_122_90_0 == NULL) goto event_122_90_end;
        ((Active*)((Active*)single_instance_122_90_0))->alterables->values.set(2, 4);
        ((Active*)((Active*)single_instance_122_90_0))->alterables->values.set(23, ((Active*)get_single(playerprojectile_337_instances, default_active_instance))->alterables->values.get(2)/MathHelper()/2.0);
        ((Active*)((Active*)single_instance_122_90_0))->alterables->values.set(24, ((Active*)get_single(playerprojectile_337_instances, default_active_instance))->alterables->values.get(3)/MathHelper()/2.0);
        media.play_id(SOUND_COMMON_HIT_2_24, -1, 1);
        ((Active*)((Active*)single_instance_122_90_0))->alterables->values.sub(0, ((Active*)get_single(playerprojectile_337_instances, default_active_instance))->alterables->values.get(8));
        {
            ((Active*)single_instance_122_90_0)->set_shader(Render::INVERT);
        }
        for (ObjectIterator it(playerprojectile_337_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(3);
        }
    }
    event_122_90_end: ;
}
void Frames::event_func_22740()
{
    // event 123_90
    bool or_result_123_90 = false;
    bool or_temp_result_123_90_0 = false;
    {
        if (!(group_main_engine_1)) goto or_event_123_90_0_end;
        playerprojectile_337_instances.clear_selection();
        for (ObjectIterator it(playerprojectile_337_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(9)) == (11))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->overlaps_background())) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(7)) <= (-20))) { it.deselect(); continue; }
        }
        if (!playerprojectile_337_instances.has_selection()) goto or_event_123_90_0_end;
        or_result_123_90 = true;
        or_temp_result_123_90_0 = true;
    }
    or_event_123_90_0_end: ;
    playerprojectile_337_instances.clear_saved_selection();
    if (or_temp_result_123_90_0) {
        playerprojectile_337_instances.save_selection();
    }
    // event 123_90
    bool or_temp_result_123_90_1 = false;
    {
        if (!(group_main_engine_1)) goto or_event_123_90_1_end;
        playerprojectile_337_instances.clear_selection();
        for (ObjectIterator it(playerprojectile_337_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(9)) == (11))) { it.deselect(); continue; }
        }
        if (!playerprojectile_337_instances.has_selection()) goto or_event_123_90_1_end;
        qualifier_20.clear_selection();
        if (!check_overlap(playerprojectile_337_instances, qualifier_20)) goto or_event_123_90_1_end;
        for (ObjectIterator it(playerprojectile_337_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(7)) <= (-20))) { it.deselect(); continue; }
        }
        if (!playerprojectile_337_instances.has_selection()) goto or_event_123_90_1_end;
        or_result_123_90 = true;
        or_temp_result_123_90_1 = true;
        or_event_123_90_1_end: ;
        qualifier_20.clear_saved_selection();
        if (or_temp_result_123_90_1) {
            qualifier_20.save_selection();
            playerprojectile_337_instances.save_selection();
        }
        if (!or_result_123_90) goto or_final_or_event_123_90_1_end;
        playerprojectile_337_instances.clear_selection();
        qualifier_20.clear_selection();
        if (or_temp_result_123_90_0 || or_temp_result_123_90_1) {
            playerprojectile_337_instances.restore_selection();
        }
        if (or_temp_result_123_90_1) {
            qualifier_20.restore_selection();
        }
        for (ObjectIterator it(playerprojectile_337_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(7, -19);
        }
    }
    or_final_or_event_123_90_1_end: ;
}
void Frames::event_func_22741()
{
    // event 124_90
    {
        if (!(group_main_engine_1)) goto event_124_90_end;
        playerprojectile_337_instances.clear_selection();
        for (ObjectIterator it(playerprojectile_337_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(9)) == (11))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(7)) > (-20))) { it.deselect(); continue; }
        }
        if (!playerprojectile_337_instances.has_selection()) goto event_124_90_end;
        for (ObjectIterator it(playerprojectile_337_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(8);
            ((Active*)*it)->restore_frame();
            ((Active*)*it)->alterables->values.set(2, 0);
            ((Active*)*it)->alterables->values.set(3, 0);
        }
    }
    event_124_90_end: ;
}
void Frames::event_func_22742()
{
    // event 125_90
    {
        if (!(group_main_engine_1)) goto event_125_90_end;
        playerprojectile_337_instances.clear_selection();
        for (ObjectIterator it(playerprojectile_337_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(9)) == (11))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(7)) == (-19))) { it.deselect(); continue; }
        }
        if (!playerprojectile_337_instances.has_selection()) goto event_125_90_end;
        media.play_id(SOUND_TORQUE_FIREBOMB_3_478, -1, 1);
    }
    event_125_90_end: ;
}
void Frames::event_func_22743()
{
    // event 126_90
    {
        if (!(group_main_engine_1)) goto event_126_90_end;
        playerprojectile_337_instances.clear_selection();
        for (ObjectIterator it(playerprojectile_337_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(9)) == (11))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(7)) > (-20))) { it.deselect(); continue; }
        }
        if (!playerprojectile_337_instances.has_selection()) goto event_126_90_end;
        if (!((get_abs(((Active*)get_single(playerprojectile_337_instances, default_active_instance))->alterables->values.get(7))%MathHelper()%2) == (0))) goto event_126_90_end;
        FrameObject * single_instance_126_90_0; single_instance_126_90_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(playerprojectile_337_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion06_329(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_126_90_0 == NULL)
                    single_instance_126_90_0 = new_obj;
            }
        }
        if (single_instance_126_90_0 == NULL) {
            single_instance_126_90_0 = add_object(create_effectsexplosion06_329(0, 0), 0);
            single_instance_126_90_0->destroy();
        }
        ((Active*)((Active*)single_instance_126_90_0))->set_x(((Active*)single_instance_126_90_0)->get_x()-25+randrange_event(51));
        ((Active*)((Active*)single_instance_126_90_0))->set_y(((Active*)single_instance_126_90_0)->get_y()-25+randrange_event(51));
        ((Active*)((Active*)single_instance_126_90_0))->force_speed(50);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(25, get_max(((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(25), 2));
    }
    event_126_90_end: ;
}
void Frames::event_func_22744()
{
    // event 127_90
    {
        if (!(group_main_engine_1)) goto event_127_90_end;
        playerprojectile_337_instances.clear_selection();
        for (ObjectIterator it(playerprojectile_337_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(9)) == (12))) { it.deselect(); continue; }
        }
        if (!playerprojectile_337_instances.has_selection()) goto event_127_90_end;
        for (ObjectIterator it(playerprojectile_337_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(26+(global_values->get_int(3)/MathHelper()/2)%MathHelper()%3);
            ((Active*)*it)->alterables->values.set(3, get_max(((Active*)*it)->alterables->values.get(3)-0.1, -10));
            ((Active*)*it)->alterables->values.set(2, sin_deg(((Active*)*it)->alterables->values.get(7)*35)*15*((Active*)*it)->alterables->values.get(13));
        }
    }
    event_127_90_end: ;
}
void Frames::event_func_22745()
{
    // event 128_90
    {
        if (!(group_main_engine_1)) goto event_128_90_end;
        playerprojectile_337_instances.clear_selection();
        for (ObjectIterator it(playerprojectile_337_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(9)) == (13))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(7)) < (-9))) { it.deselect(); continue; }
        }
        if (!playerprojectile_337_instances.has_selection()) goto event_128_90_end;
        for (ObjectIterator it(playerprojectile_337_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x_scale(get_min(1+(((Active*)*it)->alterables->values.get(7)+20)*2, 20));
        }
    }
    event_128_90_end: ;
}
void Frames::event_func_22746()
{
    // event 129_90
    {
        if (!(group_main_engine_1)) goto event_129_90_end;
        playerprojectile_337_instances.clear_selection();
        for (ObjectIterator it(playerprojectile_337_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(9)) == (13))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(7)) >= (-9))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(2)) == (0))) { it.deselect(); continue; }
        }
        if (!playerprojectile_337_instances.has_selection()) goto event_129_90_end;
        for (ObjectIterator it(playerprojectile_337_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(2, cos_deg(((Active*)*it)->get_angle())*20);
            ((Active*)*it)->alterables->values.set(3, sin_deg(((Active*)*it)->get_angle())*-20);
        }
    }
    event_129_90_end: ;
}
void Frames::event_func_22747()
{
    // event 130_90
    {
        if (!(group_main_engine_1)) goto event_130_90_end;
        playerprojectile_337_instances.clear_selection();
        qualifier_20.clear_selection();
        if (!check_overlap(playerprojectile_337_instances, qualifier_20)) goto event_130_90_end;
        for (ObjectIterator it(playerprojectile_337_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(9)) >= (13))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(9)) <= (14))) { it.deselect(); continue; }
        }
        if (!playerprojectile_337_instances.has_selection()) goto event_130_90_end;
        for (QualifierIterator it(qualifier_20); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) <= (0))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(5))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(6))) { it.deselect(); continue; }
        }
        if (!qualifier_20.has_selection()) goto event_130_90_end;
        FrameObject * single_instance_130_90_0; single_instance_130_90_0 = pick_random(qualifier_20);
        if (single_instance_130_90_0 == NULL) goto event_130_90_end;
        ((Active*)((Active*)single_instance_130_90_0))->alterables->values.set(2, 6);
        ((Active*)((Active*)single_instance_130_90_0))->alterables->values.set(23, ((Active*)get_single(playerprojectile_337_instances, default_active_instance))->alterables->values.get(2)/MathHelper()/2.0);
        ((Active*)((Active*)single_instance_130_90_0))->alterables->values.set(24, ((Active*)get_single(playerprojectile_337_instances, default_active_instance))->alterables->values.get(3)/MathHelper()/2.0);
        media.play_id(SOUND_COMMON_HIT_2_24, -1, 1);
        ((Active*)((Active*)single_instance_130_90_0))->alterables->values.sub(0, ((Active*)get_single(playerprojectile_337_instances, default_active_instance))->alterables->values.get(8));
        {
            ((Active*)single_instance_130_90_0)->set_shader(Render::INVERT);
        }
        for (ObjectIterator it(playerprojectile_337_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(3);
        }
    }
    event_130_90_end: ;
}
void Frames::event_func_22748()
{
    // event 131_90
    {
        if (!(group_main_engine_1)) goto event_131_90_end;
        playerprojectile_337_instances.clear_selection();
        for (ObjectIterator it(playerprojectile_337_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(9)) == (14))) { it.deselect(); continue; }
        }
        if (!playerprojectile_337_instances.has_selection()) goto event_131_90_end;
        for (ObjectIterator it(playerprojectile_337_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(31+(global_values->get_int(3)/MathHelper()/2)%MathHelper()%2);
            ((Active*)*it)->set_angle(randrange_event(4)*90, 0);
        }
        FrameObject * single_instance_131_90_0; single_instance_131_90_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(playerprojectile_337_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectswhiteburst_5(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_131_90_0 == NULL)
                    single_instance_131_90_0 = new_obj;
            }
        }
        if (single_instance_131_90_0 == NULL) {
            single_instance_131_90_0 = add_object(create_effectswhiteburst_5(0, 0), 0);
            single_instance_131_90_0->destroy();
        }
        ((Active*)((Active*)single_instance_131_90_0))->force_frame(4);
        ((Active*)((Active*)single_instance_131_90_0))->set_scale(0.2);
        ((Active*)((Active*)single_instance_131_90_0))->restore_frame();
        ((Active*)((Active*)single_instance_131_90_0))->force_speed(25);
        for (ObjectIterator it(playerprojectile_337_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(2, cos_deg(((Active*)*it)->alterables->values.get(11))*8);
            ((Active*)*it)->alterables->values.set(3, sin_deg(((Active*)*it)->alterables->values.get(11))*-8);
        }
    }
    event_131_90_end: ;
}
void Frames::event_func_22749()
{
    // event 132_90
    {
        if (!(group_main_engine_1)) goto event_132_90_end;
        playerprojectile_337_instances.clear_selection();
        for (ObjectIterator it(playerprojectile_337_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(9)) == (14))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(7)) > (18))) { it.deselect(); continue; }
        }
        if (!playerprojectile_337_instances.has_selection()) goto event_132_90_end;
        for (ObjectIterator it(playerprojectile_337_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        FrameObject * single_instance_132_90_0; single_instance_132_90_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(playerprojectile_337_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectswhiteburst_5(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_132_90_0 == NULL)
                    single_instance_132_90_0 = new_obj;
            }
        }
        if (single_instance_132_90_0 == NULL) {
            single_instance_132_90_0 = add_object(create_effectswhiteburst_5(0, 0), 0);
            single_instance_132_90_0->destroy();
        }
        media.play_id(SOUND_TORQUE_METALBOMB3_479, -1, 1);
        media.stop_sample(SOUND_WEAPON_METALBOMB_2_456);
    }
    event_132_90_end: ;
}
void Frames::event_func_22750()
{
    // event 133_90
    {
        if (!(group_main_engine_1)) goto event_133_90_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(0)) == (1))) goto event_133_90_end;
        playerprojectile_337_instances.clear_selection();
        for (ObjectIterator it(playerprojectile_337_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(11, 90+((Active*)get_instance(playerinput_19_instances))->alterables->values.get(2)*45-((Active*)get_instance(playerinput_19_instances))->alterables->values.get(3)*45);
        }
    }
    event_133_90_end: ;
}
void Frames::event_func_22751()
{
    // event 134_90
    {
        if (!(group_main_engine_1)) goto event_134_90_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(1)) == (1))) goto event_134_90_end;
        playerprojectile_337_instances.clear_selection();
        for (ObjectIterator it(playerprojectile_337_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(11, 270+((Active*)get_instance(playerinput_19_instances))->alterables->values.get(3)*45-((Active*)get_instance(playerinput_19_instances))->alterables->values.get(2)*45);
        }
    }
    event_134_90_end: ;
}
void Frames::event_func_22752()
{
    // event 135_90
    {
        if (!(group_main_engine_1)) goto event_135_90_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(2)) == (1))) goto event_135_90_end;
        playerprojectile_337_instances.clear_selection();
        for (ObjectIterator it(playerprojectile_337_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(11, 180+((Active*)get_instance(playerinput_19_instances))->alterables->values.get(1)*45-((Active*)get_instance(playerinput_19_instances))->alterables->values.get(0)*45);
        }
    }
    event_135_90_end: ;
}
void Frames::event_func_22753()
{
    // event 136_90
    {
        if (!(group_main_engine_1)) goto event_136_90_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(3)) == (1))) goto event_136_90_end;
        playerprojectile_337_instances.clear_selection();
        for (ObjectIterator it(playerprojectile_337_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(11, 0+((Active*)get_instance(playerinput_19_instances))->alterables->values.get(0)*45-((Active*)get_instance(playerinput_19_instances))->alterables->values.get(1)*45);
        }
    }
    event_136_90_end: ;
}
void Frames::event_func_22754()
{
    // event 137_90
    {
        if (!(group_main_engine_1)) goto event_137_90_end;
        playerprojectile_337_instances.clear_selection();
        for (ObjectIterator it(playerprojectile_337_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(9)) == (15))) { it.deselect(); continue; }
        }
        if (!playerprojectile_337_instances.has_selection()) goto event_137_90_end;
        for (ObjectIterator it(playerprojectile_337_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(22+global_values->get_int(3)%MathHelper()%4);
            ((Active*)*it)->alterables->values.sub(3, 0.16);
        }
    }
    event_137_90_end: ;
}
void Frames::event_func_22755()
{
    // event 138_90
    {
        if (!(group_main_engine_1)) goto event_138_90_end;
        playerprojectile_337_instances.clear_selection();
        for (ObjectIterator it(playerprojectile_337_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(9)) == (15))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(2)) > (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(10)) == (1))) { it.deselect(); continue; }
        }
        if (!playerprojectile_337_instances.has_selection()) goto event_138_90_end;
        if (!(test_obstacle(((Active*)get_single(playerprojectile_337_instances, default_active_instance))->get_x()+24, ((Active*)get_single(playerprojectile_337_instances, default_active_instance))->get_y()))) goto event_138_90_end;
        media.play_id(SOUND_TORQUE_METALFLYER3_480, -1, 1);
        for (ObjectIterator it(playerprojectile_337_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(2, 0-((Active*)*it)->alterables->values.get(2));
            ((Active*)*it)->alterables->values.set(10, 4);
        }
    }
    event_138_90_end: ;
}
void Frames::event_func_22756()
{
    // event 139_90
    {
        if (!(group_main_engine_1)) goto event_139_90_end;
        playerprojectile_337_instances.clear_selection();
        for (ObjectIterator it(playerprojectile_337_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(9)) == (15))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(2)) < (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(10)) == (1))) { it.deselect(); continue; }
        }
        if (!playerprojectile_337_instances.has_selection()) goto event_139_90_end;
        if (!(test_obstacle(((Active*)get_single(playerprojectile_337_instances, default_active_instance))->get_x()-24, ((Active*)get_single(playerprojectile_337_instances, default_active_instance))->get_y()))) goto event_139_90_end;
        for (ObjectIterator it(playerprojectile_337_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(2, 0-((Active*)*it)->alterables->values.get(2));
            ((Active*)*it)->alterables->values.set(10, 4);
        }
        media.play_id(SOUND_TORQUE_METALFLYER3_480, -1, 1);
    }
    event_139_90_end: ;
}
void Frames::event_func_22757()
{
    // event 140_90
    {
        if (!(group_main_engine_1)) goto event_140_90_end;
        playerprojectile_337_instances.clear_selection();
        for (ObjectIterator it(playerprojectile_337_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(9)) == (15))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) > (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(10)) == (1))) { it.deselect(); continue; }
        }
        if (!playerprojectile_337_instances.has_selection()) goto event_140_90_end;
        if (!(test_obstacle(((Active*)get_single(playerprojectile_337_instances, default_active_instance))->get_x(), ((Active*)get_single(playerprojectile_337_instances, default_active_instance))->get_y()+16))) goto event_140_90_end;
        for (ObjectIterator it(playerprojectile_337_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, 0-((Active*)*it)->alterables->values.get(3));
            ((Active*)*it)->alterables->values.set(10, 4);
        }
        media.play_id(SOUND_TORQUE_METALFLYER3_480, -1, 1);
    }
    event_140_90_end: ;
}
void Frames::event_func_22758()
{
    // event 141_90
    {
        if (!(group_main_engine_1)) goto event_141_90_end;
        playerprojectile_337_instances.clear_selection();
        for (ObjectIterator it(playerprojectile_337_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(9)) == (15))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) < (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(10)) == (1))) { it.deselect(); continue; }
        }
        if (!playerprojectile_337_instances.has_selection()) goto event_141_90_end;
        if (!(test_obstacle(((Active*)get_single(playerprojectile_337_instances, default_active_instance))->get_x(), ((Active*)get_single(playerprojectile_337_instances, default_active_instance))->get_y()-16))) goto event_141_90_end;
        for (ObjectIterator it(playerprojectile_337_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, 0-((Active*)*it)->alterables->values.get(3));
            ((Active*)*it)->alterables->values.set(10, 4);
        }
        media.play_id(SOUND_TORQUE_METALFLYER3_480, -1, 1);
    }
    event_141_90_end: ;
}
void Frames::event_func_22759()
{
    // event 142_90
    {
        if (!(group_main_engine_1)) goto event_142_90_end;
        playerprojectile_337_instances.clear_selection();
        for (ObjectIterator it(playerprojectile_337_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(10)) > (1))) { it.deselect(); continue; }
        }
        if (!playerprojectile_337_instances.has_selection()) goto event_142_90_end;
        for (ObjectIterator it(playerprojectile_337_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.sub(10, 1);
        }
    }
    event_142_90_end: ;
}
void Frames::event_func_22760()
{
    // event 143_90
    {
        if (!(group_main_engine_1)) goto event_143_90_end;
        playerprojectile_337_instances.clear_selection();
        for (ObjectIterator it(playerprojectile_337_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(9)) == (5))) { it.deselect(); continue; }
        }
        if (!playerprojectile_337_instances.has_selection()) goto event_143_90_end;
        for (ObjectIterator it(playerprojectile_337_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, 0);
        }
    }
    event_143_90_end: ;
}
void Frames::event_func_22761()
{
    // event 144_90
    bool or_result_144_90 = false;
    bool or_temp_result_144_90_0 = false;
    {
        if (!(group_main_engine_1)) goto or_event_144_90_0_end;
        playerprojectile_337_instances.clear_selection();
        for (ObjectIterator it(playerprojectile_337_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(9)) == (5))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) > (frame_right()-56))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(4))) { it.deselect(); continue; }
        }
        if (!playerprojectile_337_instances.has_selection()) goto or_event_144_90_0_end;
        or_result_144_90 = true;
        or_temp_result_144_90_0 = true;
    }
    or_event_144_90_0_end: ;
    playerprojectile_337_instances.clear_saved_selection();
    if (or_temp_result_144_90_0) {
        playerprojectile_337_instances.save_selection();
    }
    // event 144_90
    bool or_temp_result_144_90_1 = false;
    {
        if (!(group_main_engine_1)) goto or_event_144_90_1_end;
        playerprojectile_337_instances.clear_selection();
        for (ObjectIterator it(playerprojectile_337_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(9)) == (5))) { it.deselect(); continue; }
        }
        if (!playerprojectile_337_instances.has_selection()) goto or_event_144_90_1_end;
        qualifier_20.clear_selection();
        if (!check_overlap(playerprojectile_337_instances, qualifier_20)) goto or_event_144_90_1_end;
        for (ObjectIterator it(playerprojectile_337_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(4))) { it.deselect(); continue; }
        }
        if (!playerprojectile_337_instances.has_selection()) goto or_event_144_90_1_end;
        or_result_144_90 = true;
        or_temp_result_144_90_1 = true;
        or_event_144_90_1_end: ;
        qualifier_20.clear_saved_selection();
        if (or_temp_result_144_90_1) {
            qualifier_20.save_selection();
            playerprojectile_337_instances.save_selection();
        }
        if (!or_result_144_90) goto or_final_or_event_144_90_1_end;
        playerprojectile_337_instances.empty_selection();
        qualifier_20.empty_selection();
        if (or_temp_result_144_90_0 || or_temp_result_144_90_1) {
            playerprojectile_337_instances.restore_selection();
        }
        if (or_temp_result_144_90_1) {
            qualifier_20.restore_selection();
        }
        FrameObject * single_instance_144_90_0; single_instance_144_90_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(playerprojectile_337_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectswhiteburst_5(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_144_90_0 == NULL)
                    single_instance_144_90_0 = new_obj;
            }
        }
        if (single_instance_144_90_0 == NULL) {
            single_instance_144_90_0 = add_object(create_effectswhiteburst_5(0, 0), 0);
            single_instance_144_90_0->destroy();
        }
        for (ObjectIterator it(playerprojectile_337_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
            ((Active*)*it)->alterables->values.set(2, 0);
            ((Active*)*it)->alterables->values.set(3, 0);
        }
        playerskintorquearm_466_instances.clear_selection();
        for (ObjectIterator it(playerskintorquearm_466_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(23, ((Active*)get_single(playerprojectile_337_instances, it.current_index, default_active_instance))->get_x());
            ((Active*)*it)->alterables->values.set(24, ((Active*)get_single(playerprojectile_337_instances, it.current_index, default_active_instance))->get_y());
            ((Active*)*it)->alterables->values.set(22, 1);
        }
        media.play_id(SOUND_SENTINEL_SHOT_77, -1, 1);
        mastercamera_447_instances.clear_selection();
        for (ObjectIterator it(mastercamera_447_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(25, get_max(((Active*)*it)->alterables->values.get(25), 3));
        }
        for (ObjectIterator it(playerprojectile_337_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(4);
        }
    }
    or_final_or_event_144_90_1_end: ;
}
