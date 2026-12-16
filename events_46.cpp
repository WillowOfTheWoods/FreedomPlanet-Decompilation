#include "events.h"
#include "framedata.h"
#include "lists.h"
#include "media.h"
#include "objects.h"
#include "bitarray.h"

void Frames::event_func_4079()
{
    // event 1829_16
    {
        if (!(group_main_engine_1)) goto event_1829_16_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(1)) >= (5))) goto event_1829_16_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(16)) == (1))) goto event_1829_16_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(11)) == (1))) goto event_1829_16_end;
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(6, get_min(((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(6)+2, ((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(16)));
    }
    event_1829_16_end: ;
}
void Frames::event_func_4080()
{
    // event 1830_16
    {
        if (!(group_main_engine_1)) goto event_1830_16_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(1)) <= (-5))) goto event_1830_16_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(16)) == (-1))) goto event_1830_16_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(11)) == (1))) goto event_1830_16_end;
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(6, get_max(((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(6)-2, 0-((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(16)));
    }
    event_1830_16_end: ;
}
void Frames::event_func_4081()
{
    // event 1831_16
    {
        if (!(group_main_engine_1)) goto event_1831_16_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(12)) == (5))) goto event_1831_16_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(16)) == (1))) goto event_1831_16_end;
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(6, get_min(((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(6)+2.5, ((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(16)));
    }
    event_1831_16_end: ;
}
void Frames::event_func_4082()
{
    // event 1832_16
    {
        if (!(group_main_engine_1)) goto event_1832_16_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(12)) == (5))) goto event_1832_16_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(16)) == (-1))) goto event_1832_16_end;
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(6, get_max(((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(6)-2.5, 0-((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(16)));
    }
    event_1832_16_end: ;
}
void Frames::event_func_4083()
{
    // event 1833_16
    {
        if (!(group_main_engine_1)) goto event_1833_16_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(12)) == (19))) goto event_1833_16_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(16)) == (1))) goto event_1833_16_end;
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(6, get_min(((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(6)+2, ((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(16)));
    }
    event_1833_16_end: ;
}
void Frames::event_func_4084()
{
    // event 1834_16
    {
        if (!(group_main_engine_1)) goto event_1834_16_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(12)) == (19))) goto event_1834_16_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(16)) == (-1))) goto event_1834_16_end;
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(6, get_max(((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(6)-2, 0-((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(16)));
    }
    event_1834_16_end: ;
}
void Frames::event_func_4085()
{
    // event 1835_16
    bool or_result_1835_16 = false;
    bool or_temp_result_1835_16_0 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1835_16_0_end;
        if (!((((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(6)) > (0))) goto or_event_1835_16_0_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(1)) < (5))) goto or_event_1835_16_0_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(1)) > (-5))) goto or_event_1835_16_0_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(12)) != (5))) goto or_event_1835_16_0_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(12)) != (19))) goto or_event_1835_16_0_end;
        or_result_1835_16 = true;
        or_temp_result_1835_16_0 = true;
    }
    or_event_1835_16_0_end: ;
    // event 1835_16
    bool or_temp_result_1835_16_1 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1835_16_1_end;
        if (!((((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(6)) > (0))) goto or_event_1835_16_1_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(11)) == (0))) goto or_event_1835_16_1_end;
        or_result_1835_16 = true;
        or_temp_result_1835_16_1 = true;
        or_event_1835_16_1_end: ;
        if (!or_result_1835_16) goto or_final_or_event_1835_16_1_end;
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(6, get_max(((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(6)-2, 0));
    }
    or_final_or_event_1835_16_1_end: ;
}
void Frames::event_func_4086()
{
    // event 1836_16
    bool or_result_1836_16 = false;
    bool or_temp_result_1836_16_0 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1836_16_0_end;
        if (!((((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(6)) < (0))) goto or_event_1836_16_0_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(1)) < (5))) goto or_event_1836_16_0_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(1)) > (-5))) goto or_event_1836_16_0_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(12)) != (5))) goto or_event_1836_16_0_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(12)) != (19))) goto or_event_1836_16_0_end;
        or_result_1836_16 = true;
        or_temp_result_1836_16_0 = true;
    }
    or_event_1836_16_0_end: ;
    // event 1836_16
    bool or_temp_result_1836_16_1 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1836_16_1_end;
        if (!((((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(6)) < (0))) goto or_event_1836_16_1_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(11)) == (0))) goto or_event_1836_16_1_end;
        or_result_1836_16 = true;
        or_temp_result_1836_16_1 = true;
        or_event_1836_16_1_end: ;
        if (!or_result_1836_16) goto or_final_or_event_1836_16_1_end;
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(6, get_min(((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(6)+2, 0));
    }
    or_final_or_event_1836_16_1_end: ;
}
void Frames::loop_camera_mode0_16()
{
    event_func_4061();
    event_func_4062();
    event_func_4063();
    event_func_4064();
    event_func_4065();
    event_func_4066();
    event_func_4067();
    event_func_4068();
    event_func_4069();
    event_func_4070();
    event_func_4071();
    event_func_4072();
    event_func_4073();
    event_func_4074();
    event_func_4075();
    event_func_4076();
    event_func_4077();
    event_func_4078();
    event_func_4079();
    event_func_4080();
    event_func_4081();
    event_func_4082();
    event_func_4083();
    event_func_4084();
    event_func_4085();
    event_func_4086();
}
void Frames::event_func_4087()
{
    // event 940_16
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_torque_actions_1 && group_main_engine_global_methods_player_player_control_actions_torque_actions_torque_weapon_system_1)) goto event_940_16_end;
        playerskintorquearm_466_instances.clear_selection();
        for (ObjectIterator it(playerskintorquearm_466_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) <= (0))) { it.deselect(); continue; }
        }
        if (!playerskintorquearm_466_instances.has_selection()) goto event_940_16_end;
        if (!((((Active*)get_single(playerskintorquearm_466_instances, default_active_instance))->alterables->values.get(5+((Active*)get_instance(playerskintorque_467_instances, default_active_instance))->alterables->values.get(3))) > (0))) goto event_940_16_end;
        if (!((((ArrayObject*)get_instance(savedata_28_instances))->get_value(1, 24+((Active*)get_instance(playerskintorque_467_instances, default_active_instance))->alterables->values.get(3)*2)) == (1))) goto event_940_16_end;
        if (!((((ArrayObject*)get_instance(savedata_28_instances))->get_value(1, 25+((Active*)get_instance(playerskintorque_467_instances, default_active_instance))->alterables->values.get(3)*2)) == (0))) goto event_940_16_end;
        media.play_id(SOUND_TORQUE_EARTHBUSTER_2_464, -1, 1);
        for (ObjectIterator it(playerskintorquearm_466_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, 30);
            ((Active*)*it)->alterables->values.set(2, 30);
        }
        FrameObject * single_instance_940_16_0; single_instance_940_16_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(playerskintorquearm_466_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                int x_off; x_off = 8;
                int y_off; y_off = 0;
                transform_pos(x_off, y_off, parent);
                FrameObject * new_obj;
                new_obj = add_object(create_playerprojectile_337(parent->get_action_x() - parent->layer->off_x + x_off, parent->get_action_y() - parent->layer->off_y + y_off), parent->layer);
                if (single_instance_940_16_0 == NULL)
                    single_instance_940_16_0 = new_obj;
            }
        }
        if (single_instance_940_16_0 == NULL) {
            single_instance_940_16_0 = add_object(create_playerprojectile_337(0, 0), 0);
            single_instance_940_16_0->destroy();
        }
        FrameObject * single_instance_940_16_1; single_instance_940_16_1 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(playerskintorquearm_466_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                int x_off; x_off = 8;
                int y_off; y_off = 0;
                transform_pos(x_off, y_off, parent);
                FrameObject * new_obj;
                new_obj = add_object(create_effectswhiteburst_5(parent->get_action_x() - parent->layer->off_x + x_off, parent->get_action_y() - parent->layer->off_y + y_off), parent->layer);
                if (single_instance_940_16_1 == NULL)
                    single_instance_940_16_1 = new_obj;
            }
        }
        if (single_instance_940_16_1 == NULL) {
            single_instance_940_16_1 = add_object(create_effectswhiteburst_5(0, 0), 0);
            single_instance_940_16_1->destroy();
        }
        ((Active*)((Active*)single_instance_940_16_1))->set_x_scale(0.25);
        ((Active*)((Active*)single_instance_940_16_1))->set_y_scale(0.75);
        ((Active*)((Active*)single_instance_940_16_0))->force_animation(10);
        ((Active*)((Active*)single_instance_940_16_0))->force_frame(8);
        ((Active*)((Active*)single_instance_940_16_0))->alterables->values.set(0, ((Active*)single_instance_940_16_0)->get_x());
        ((Active*)((Active*)single_instance_940_16_0))->alterables->values.set(1, ((Active*)single_instance_940_16_0)->get_y());
        ((Active*)((Active*)single_instance_940_16_0))->alterables->values.set(2, cos_deg(((Active*)get_single(playerskintorquearm_466_instances, default_active_instance))->alterables->values.get(3))*15+cos_deg(((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(14))*((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(1)*0.5);
        ((Active*)((Active*)single_instance_940_16_0))->alterables->values.set(9, 4);
        ((Active*)((Active*)single_instance_940_16_1))->set_angle(((Active*)get_single(playerskintorquearm_466_instances, default_active_instance))->alterables->values.get(3), 0);
        ((Active*)((Active*)single_instance_940_16_1))->alterables->values.set(7, ((Active*)single_instance_940_16_1)->get_x()-((Active*)get_instance(playerskintorque_467_instances, default_active_instance))->get_x());
        ((Active*)((Active*)single_instance_940_16_1))->alterables->values.set(8, ((Active*)single_instance_940_16_1)->get_y()-((Active*)get_instance(playerskintorque_467_instances, default_active_instance))->get_y());
        ((Active*)((Active*)single_instance_940_16_0))->set_angle(((Active*)get_single(playerskintorquearm_466_instances, default_active_instance))->alterables->values.get(3), 0);
        ((Active*)((Active*)single_instance_940_16_0))->alterables->flags.enable(1);
        ((Active*)((Active*)single_instance_940_16_0))->alterables->values.set(3, sin_deg(((Active*)get_single(playerskintorquearm_466_instances, default_active_instance))->alterables->values.get(3))*-15-sin_deg(((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(14))*((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(1)*0.5);
        ((Active*)((Active*)single_instance_940_16_0))->alterables->values.set(10, 1);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(25, get_max(((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(25), 3));
        ((Active*)((Active*)single_instance_940_16_0))->alterables->values.set(8, 8);
        for (ObjectIterator it(playerskintorquearm_466_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.sub(5+((Active*)get_instance(playerskintorque_467_instances, it.current_index, default_active_instance))->alterables->values.get(3), 1);
        }
    }
    event_940_16_end: ;
}
void Frames::event_func_4088()
{
    // event 944_16
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_torque_actions_1 && group_main_engine_global_methods_player_player_control_actions_torque_actions_torque_weapon_system_1)) goto event_944_16_end;
        playerskintorquearm_466_instances.clear_selection();
        for (ObjectIterator it(playerskintorquearm_466_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) <= (0))) { it.deselect(); continue; }
        }
        if (!playerskintorquearm_466_instances.has_selection()) goto event_944_16_end;
        if (!((((Active*)get_single(playerskintorquearm_466_instances, default_active_instance))->alterables->values.get(5+((Active*)get_instance(playerskintorque_467_instances, default_active_instance))->alterables->values.get(3))) > (0))) goto event_944_16_end;
        if (!((((ArrayObject*)get_instance(savedata_28_instances))->get_value(1, 24+((Active*)get_instance(playerskintorque_467_instances, default_active_instance))->alterables->values.get(3)*2)) == (2))) goto event_944_16_end;
        if (!((((ArrayObject*)get_instance(savedata_28_instances))->get_value(1, 25+((Active*)get_instance(playerskintorque_467_instances, default_active_instance))->alterables->values.get(3)*2)) == (1))) goto event_944_16_end;
        FrameObject * single_instance_944_16_0; single_instance_944_16_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(playerskintorquearm_466_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                int x_off; x_off = 8;
                int y_off; y_off = 0;
                transform_pos(x_off, y_off, parent);
                FrameObject * new_obj;
                new_obj = add_object(create_playerprojectile_337(parent->get_action_x() - parent->layer->off_x + x_off, parent->get_action_y() - parent->layer->off_y + y_off), parent->layer);
                if (single_instance_944_16_0 == NULL)
                    single_instance_944_16_0 = new_obj;
            }
        }
        if (single_instance_944_16_0 == NULL) {
            single_instance_944_16_0 = add_object(create_playerprojectile_337(0, 0), 0);
            single_instance_944_16_0->destroy();
        }
        for (ObjectIterator it(playerskintorquearm_466_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, 30);
            ((Active*)*it)->alterables->values.set(2, 50);
        }
        ((Active*)((Active*)single_instance_944_16_0))->force_animation(10);
        ((Active*)((Active*)single_instance_944_16_0))->force_frame(7);
        ((Active*)((Active*)single_instance_944_16_0))->alterables->values.set(0, ((Active*)single_instance_944_16_0)->get_x());
        ((Active*)((Active*)single_instance_944_16_0))->alterables->values.set(1, ((Active*)single_instance_944_16_0)->get_y());
        ((Active*)((Active*)single_instance_944_16_0))->alterables->values.set(2, cos_deg(((Active*)get_single(playerskintorquearm_466_instances, default_active_instance))->alterables->values.get(3))*6+cos_deg(((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(14))*((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(1)*0.5);
        ((Active*)((Active*)single_instance_944_16_0))->alterables->values.set(9, 8);
        media.play_id(SOUND_TORQUE_WATERBOMB_2_466, -1, 1);
        ((Active*)((Active*)single_instance_944_16_0))->alterables->flags.enable(1);
        ((Active*)((Active*)single_instance_944_16_0))->alterables->values.set(3, sin_deg(((Active*)get_single(playerskintorquearm_466_instances, default_active_instance))->alterables->values.get(3))*-6-sin_deg(((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(14))*((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(1)*0.5);
        ((Active*)((Active*)single_instance_944_16_0))->alterables->values.set(10, 1);
        ((Active*)((Active*)single_instance_944_16_0))->alterables->values.set(7, -60);
        ((Active*)((Active*)single_instance_944_16_0))->alterables->values.set(8, 3);
        for (ObjectIterator it(playerskintorquearm_466_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.sub(5+((Active*)get_instance(playerskintorque_467_instances, it.current_index, default_active_instance))->alterables->values.get(3), 1);
        }
    }
    event_944_16_end: ;
}
void Frames::loop_weapon_16()
{
    event_func_1412();
    event_func_1413();
    event_func_1414();
    event_func_1415();
    event_func_1416();
    event_func_1417();
    event_func_1418();
    event_func_1419();
    event_func_1420();
    event_func_1421();
    event_func_1422();
    event_func_1423();
    event_func_1424();
    event_func_1425();
    event_func_4087();
    event_func_1427();
    event_func_1428();
    event_func_1429();
    event_func_4088();
    event_func_1431();
    event_func_1432();
    event_func_1433();
    event_func_1434();
    event_func_1435();
    event_func_1436();
    event_func_1437();
}
void Frames::loop_wrapper_sound_hurt1_16(void * frame)
{
    ((Frames*)frame)->loop_sound_hurt1_8();
}
void Frames::loop_wrapper_sound_kick1_16(void * frame)
{
    ((Frames*)frame)->loop_sound_kick1_0();
}
void Frames::loop_wrapper_sound_kick0_16(void * frame)
{
    ((Frames*)frame)->loop_sound_kick0_0();
}
void Frames::loop_wrapper_sound_kick2_16(void * frame)
{
    ((Frames*)frame)->loop_sound_kick2_0();
}
void Frames::loop_wrapper_sound_idle3_16(void * frame)
{
    ((Frames*)frame)->loop_sound_idle3_0();
}
void Frames::loop_wrapper_sound_idle5_16(void * frame)
{
    ((Frames*)frame)->loop_sound_idle5_0();
}
void Frames::loop_wrapper_process_call_resume_music_16(void * frame)
{
    ((Frames*)frame)->loop_process_call_resume_music_13();
}
void Frames::loop_wrapper_sound_idle7_16(void * frame)
{
    ((Frames*)frame)->loop_sound_idle7_0();
}
void Frames::loop_wrapper_camera_mode2_16(void * frame)
{
    ((Frames*)frame)->loop_camera_mode2_16();
}
void Frames::loop_wrapper_sound_dig2_16(void * frame)
{
    ((Frames*)frame)->loop_sound_dig2_0();
}
void Frames::loop_wrapper_sound_dig3_16(void * frame)
{
    ((Frames*)frame)->loop_sound_dig3_0();
}
void Frames::loop_wrapper_sound_dig0_16(void * frame)
{
    ((Frames*)frame)->loop_sound_dig0_0();
}
void Frames::loop_wrapper_sound_dig1_16(void * frame)
{
    ((Frames*)frame)->loop_sound_dig1_0();
}
void Frames::loop_wrapper_sound_explode5_16(void * frame)
{
    ((Frames*)frame)->loop_sound_explode5_0();
}
void Frames::loop_wrapper_sound_explode4_16(void * frame)
{
    ((Frames*)frame)->loop_sound_explode4_0();
}
void Frames::loop_wrapper_process_call_unlock_music_16(void * frame)
{
    ((Frames*)frame)->loop_process_call_unlock_music_13();
}
void Frames::loop_wrapper_process_call_fadeout_music_16(void * frame)
{
    ((Frames*)frame)->loop_process_call_fadeout_music_13();
}
void Frames::loop_wrapper_sound_explode8_16(void * frame)
{
    ((Frames*)frame)->loop_sound_explode8_0();
}
void Frames::loop_wrapper_process_call_reset_music_16(void * frame)
{
    ((Frames*)frame)->loop_process_call_reset_music_14();
}
void Frames::loop_wrapper_sound_hurt2_16(void * frame)
{
    ((Frames*)frame)->loop_sound_hurt2_8();
}
void Frames::loop_wrapper_sound_hurt3_16(void * frame)
{
    ((Frames*)frame)->loop_sound_hurt3_8();
}
void Frames::loop_wrapper_sound_hurt0_16(void * frame)
{
    ((Frames*)frame)->loop_sound_hurt0_8();
}
void Frames::loop_wrapper_sound_explode0_16(void * frame)
{
    ((Frames*)frame)->loop_sound_explode3_0();
}
void Frames::loop_wrapper_sound_explode7_16(void * frame)
{
    ((Frames*)frame)->loop_sound_explode7_0();
}
void Frames::loop_wrapper_sound_explode6_16(void * frame)
{
    ((Frames*)frame)->loop_sound_explode6_0();
}
void Frames::loop_wrapper_camera_mode1_16(void * frame)
{
    ((Frames*)frame)->loop_camera_mode1_16();
}
void Frames::loop_wrapper_camera_mode0_16(void * frame)
{
    ((Frames*)frame)->loop_camera_mode0_16();
}
void Frames::loop_wrapper_process_call_play_music_16(void * frame)
{
    ((Frames*)frame)->loop_process_call_play_music_14();
}
void Frames::loop_wrapper_play_music_2_16(void * frame)
{
    ((Frames*)frame)->loop_play_music_2_13();
}
void Frames::loop_wrapper_sound_attack1_16(void * frame)
{
    ((Frames*)frame)->loop_sound_attack1_8();
}
void Frames::loop_wrapper_sound_attack0_16(void * frame)
{
    ((Frames*)frame)->loop_sound_attack0_8();
}
void Frames::loop_wrapper_sound_attack3_16(void * frame)
{
    ((Frames*)frame)->loop_sound_attack3_0();
}
void Frames::loop_wrapper_sound_attack2_16(void * frame)
{
    ((Frames*)frame)->loop_sound_attack2_0();
}
void Frames::loop_wrapper_play_music_8_16(void * frame)
{
    ((Frames*)frame)->loop_play_music_8_13();
}
void Frames::loop_wrapper_sound_uppercut3_16(void * frame)
{
    ((Frames*)frame)->loop_sound_uppercut3_0();
}
void Frames::loop_wrapper_sound_uppercut1_16(void * frame)
{
    ((Frames*)frame)->loop_sound_uppercut1_0();
}
void Frames::loop_wrapper_sound_uppercut0_16(void * frame)
{
    ((Frames*)frame)->loop_sound_uppercut0_0();
}
void Frames::loop_wrapper_process_call_fadein_music_16(void * frame)
{
    ((Frames*)frame)->loop_process_call_fadein_music_13();
}
void Frames::loop_wrapper_play_music_0_16(void * frame)
{
    ((Frames*)frame)->loop_play_music_0_13();
}
void Frames::loop_wrapper_play_music_1_16(void * frame)
{
    ((Frames*)frame)->loop_play_music_1_13();
}
void Frames::loop_wrapper_process_call_lock_music_16(void * frame)
{
    ((Frames*)frame)->loop_process_call_lock_music_13();
}
void Frames::loop_wrapper_play_music_3_16(void * frame)
{
    ((Frames*)frame)->loop_play_music_3_13();
}
void Frames::loop_wrapper_play_music_4_16(void * frame)
{
    ((Frames*)frame)->loop_play_music_4_13();
}
void Frames::loop_wrapper_play_music_5_16(void * frame)
{
    ((Frames*)frame)->loop_play_music_5_16();
}
void Frames::loop_wrapper_play_music_6_16(void * frame)
{
    ((Frames*)frame)->loop_play_music_5_16();
}
void Frames::loop_wrapper_sound_go0_16(void * frame)
{
    ((Frames*)frame)->loop_sound_go0_0();
}
void Frames::loop_wrapper_process_call_unqueue_music_16(void * frame)
{
    ((Frames*)frame)->loop_process_call_unqueue_music_13();
}
void Frames::loop_wrapper_process_call_me_16(void * frame)
{
    ((Frames*)frame)->loop_process_call_me_13();
}
void Frames::loop_wrapper_play_music_7_16(void * frame)
{
    ((Frames*)frame)->loop_play_music_5_16();
}
void Frames::loop_wrapper_sound_explode3_16(void * frame)
{
    ((Frames*)frame)->loop_sound_explode3_0();
}
void Frames::loop_wrapper_sound_cyclone0_16(void * frame)
{
    ((Frames*)frame)->loop_sound_cyclone0_0();
}
void Frames::loop_wrapper_sound_explode2_16(void * frame)
{
    ((Frames*)frame)->loop_sound_explode2_0();
}
void Frames::loop_wrapper_sound_explode1_16(void * frame)
{
    ((Frames*)frame)->loop_sound_explode1_0();
}
void Frames::loop_wrapper_process_call_stop_music_16(void * frame)
{
    ((Frames*)frame)->loop_process_call_stop_music_14();
}
void Frames::event_func_4089()
{
    // event 1522_16
    {
        if (!(group_main_engine_1)) goto event_1522_16_end;
        playermovementvalues_245_instances.clear_selection();
        for (ObjectIterator it(playermovementvalues_245_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (3))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(1)) > (5))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_245_instances.has_selection()) goto event_1522_16_end;
        playerothers_128_instances.clear_selection();
        for (ObjectIterator it(playerothers_128_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(10, 5);
        }
        ((Active*)((Active*)col_instance_2))->alterables->values.set(23, get_min(get_max(get_max(get_abs(((Active*)get_single(playermovementvalues_245_instances, default_active_instance))->alterables->values.get(1)*1.5), 3)*((Active*)get_single(playermovementvalues_245_instances, default_active_instance))->alterables->values.get(16), -10), 10));
        ((Active*)((Active*)col_instance_2))->alterables->values.set(24, ((Active*)get_single(playermovementvalues_245_instances, default_active_instance))->alterables->values.get(6)/MathHelper()/2.0);
        ((Active*)((Active*)col_instance_2))->alterables->flags.enable(6);
    }
    event_1522_16_end: ;
}
void Frames::col_1_16()
{
    event_func_4089();
}
void Frames::event_func_4090()
{
    // event 1707_16
    {
        if (!(group_main_engine_1)) goto event_1707_16_end;
        if (!(((Active*)col_instance_2)->alterables->flags.is_off(0))) goto event_1707_16_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(17)) == (0))) goto event_1707_16_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(4)) <= (0))) goto event_1707_16_end;
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(17, 1);
        ((Active*)get_instance(guilifebasemeter_130_instances))->alterables->values.add(1, 5);
        ((Active*)((Active*)col_instance_2))->alterables->flags.enable(0);
        ((Active*)((Active*)col_instance_2))->force_animation(7);
        ((Active*)((Active*)col_instance_2))->advance_movement(+1);
        ((Active*)((Active*)col_instance_2))->set_scale(1);
    }
    event_1707_16_end: ;
}
void Frames::col_4_16()
{
    event_func_4090();
}
void Frames::event_func_4091()
{
    // event 1592_16
    {
        if (!(group_main_engine_1)) goto event_1592_16_end;
        if (!(((Active*)col_instance_2)->alterables->flags.is_off(0))) goto event_1592_16_end;
        ((Active*)((Active*)col_instance_2))->alterables->values.set(0, 50);
    }
    event_1592_16_end: ;
}
void Frames::event_func_4092()
{
    // event 1593_16
    {
        if (!(group_main_engine_1)) goto event_1593_16_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(17)) == (0))) goto event_1593_16_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(4)) <= (0))) goto event_1593_16_end;
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(17, 1);
        ((Active*)get_instance(guilifebasemeter_130_instances))->alterables->values.add(1, 10);
        ((Active*)((Active*)col_instance_2))->alterables->values.set(0, 999);
    }
    event_1593_16_end: ;
}
void Frames::col_5_16()
{
    event_func_4091();
    event_func_4092();
}
void Frames::event_func_4093()
{
    // event 1706_16
    {
        if (!(group_main_engine_1)) goto event_1706_16_end;
        if (!((((Active*)col_instance_2)->alterables->values.get(0)) > (10))) goto event_1706_16_end;
        if (!(((Active*)col_instance_2)->alterables->flags.is_off(0))) goto event_1706_16_end;
        ((Active*)((Active*)col_instance_2))->alterables->flags.enable(0);
        ((Active*)((Active*)col_instance_2))->force_animation(7);
        ((Active*)((Active*)col_instance_2))->advance_movement(+1);
        ((Active*)((Active*)col_instance_2))->set_scale(1);
    }
    event_1706_16_end: ;
}
void Frames::col_6_16()
{
    event_func_4093();
}
void Frames::event_func_4094()
{
    // event 1522_16
    {
        if (!(group_main_engine_1)) goto event_1522_16_end;
        playermovementvalues_245_instances.clear_selection();
        for (ObjectIterator it(playermovementvalues_245_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (3))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(1)) < (-5))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_245_instances.has_selection()) goto event_1522_16_end;
        playerothers_128_instances.clear_selection();
        for (ObjectIterator it(playerothers_128_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(10, 5);
        }
        ((Active*)((Active*)col_instance_2))->alterables->values.set(23, get_min(get_max(get_max(get_abs(((Active*)get_single(playermovementvalues_245_instances, default_active_instance))->alterables->values.get(1)*1.5), 3)*((Active*)get_single(playermovementvalues_245_instances, default_active_instance))->alterables->values.get(16), -10), 10));
        ((Active*)((Active*)col_instance_2))->alterables->values.set(24, ((Active*)get_single(playermovementvalues_245_instances, default_active_instance))->alterables->values.get(6)/MathHelper()/2.0);
        ((Active*)((Active*)col_instance_2))->alterables->flags.enable(6);
    }
    event_1522_16_end: ;
}
void Frames::col_11_16()
{
    event_func_4094();
}
void Frames::event_func_4095()
{
    // event 1712_16
    {
        if (!(group_main_engine_1)) goto event_1712_16_end;
        if (!((((Active*)col_instance_1)->alterables->values.get(0)) >= (4))) goto event_1712_16_end;
        if (!((((Active*)col_instance_2)->alterables->values.get(2)) == (0))) goto event_1712_16_end;
        ((Active*)((Active*)col_instance_2))->alterables->values.set(2, 1);
        ((Active*)((Active*)col_instance_2))->force_animation(10);
        media.play_id(SOUND_BUBBLEHIT_69, -1, 1);
    }
    event_1712_16_end: ;
}
void Frames::col_14_16()
{
    event_func_4095();
}
void Frames::event_func_4096()
{
    // event 1705_16
    {
        if (!(group_main_engine_1)) goto event_1705_16_end;
        if (!((((Active*)col_instance_1)->alterables->values.get(0)) > (10))) goto event_1705_16_end;
        if (!(((Active*)col_instance_1)->alterables->flags.is_off(0))) goto event_1705_16_end;
        ((Active*)((Active*)col_instance_1))->alterables->flags.enable(0);
        ((Active*)((Active*)col_instance_1))->force_animation(7);
        ((Active*)((Active*)col_instance_1))->advance_movement(+1);
        ((Active*)((Active*)col_instance_1))->set_scale(1);
    }
    event_1705_16_end: ;
}
void Frames::col_18_16()
{
    event_func_4096();
}
void Frames::event_func_4097()
{
    // event 1711_16
    {
        if (!(group_main_engine_1)) goto event_1711_16_end;
        if (!((((Active*)col_instance_1)->alterables->values.get(2)) == (0))) goto event_1711_16_end;
        ((Active*)((Active*)col_instance_1))->alterables->values.set(2, 1);
        ((Active*)((Active*)col_instance_1))->force_animation(10);
        media.play_id(SOUND_BUBBLEHIT_69, -1, 1);
    }
    event_1711_16_end: ;
}
void Frames::col_21_16()
{
    event_func_4097();
}
void Frames::event_func_4098()
{
    // event 1702_16
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_iron_worm_iron_worm_main_1)) goto event_1702_16_end;
        if (!((((Active*)col_instance_1)->alterables->values.get(7)) == (8))) goto event_1702_16_end;
        if (!((((Active*)col_instance_1)->alterables->values.get(24)) > (0))) goto event_1702_16_end;
        ((Active*)((Active*)col_instance_1))->alterables->values.set(7, 9);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(12, 2);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(20, 0);
    }
    event_1702_16_end: ;
}
void Frames::col_23_16()
{
    event_func_4098();
}
void Frames::test_collisions_16()
{
    test_collisions(qualifier_8, effectsdebris_336_instances, 2147483648, 1, (EventFunction)&Frames::col_0_13);
    test_collisions(playersensorrightbig_410_instances, breakableaquabrick_761_instances, 1, 1, (EventFunction)&Frames::col_1_16);
    test_collisions(qualifier_19, qualifier_19, 2147483648, 2147483648, (EventFunction)&Frames::col_1_13);
    test_collisions(monitoricon_349_instances, player_406_instances, 1, 1, (EventFunction)&Frames::col_2_13);
    test_collisions(playercharactersensor_400_instances, enemyrock_678_instances, 1, 1, (EventFunction)&Frames::col_4_16);
    test_collisions(playercharactersensor_400_instances, enemyslimeburst_673_instances, 2, 1, (EventFunction)&Frames::col_5_16);
    test_collisions(qualifier_7, enemyrock_678_instances, 1073741824, 2, (EventFunction)&Frames::col_6_16);
    test_collisions(qualifier_7, playerreflect_464_instances, 536870912, 1, (EventFunction)&Frames::col_3_13);
    test_collisions(qualifier_7, playerprojectile_337_instances, 268435456, 1, (EventFunction)&Frames::col_4_13);
    test_collisions(qualifier_20, playerprojectile_337_instances, 134217728, 2, (EventFunction)&Frames::col_5_13);
    test_collisions(qualifier_20, objectcrystal_296_instances, 67108864, 1, (EventFunction)&Frames::col_6_13);
    test_collisions(playersensorleftbig_408_instances, breakableaquabrick_761_instances, 1, 2, (EventFunction)&Frames::col_11_16);
    test_collisions(qualifier_8, playerreflect_464_instances, 33554432, 2, (EventFunction)&Frames::col_3_13);
    test_collisions(qualifier_7, objectcrystal_296_instances, 16777216, 2, (EventFunction)&Frames::col_8_13);
    test_collisions(playerreflect_464_instances, minibossacid_679_instances, 4, 1, (EventFunction)&Frames::col_14_16);
    test_collisions(qualifier_7, effectsdebris_336_instances, 8388608, 2, (EventFunction)&Frames::col_0_13);
    test_collisions(qualifier_8, objectcrystal_296_instances, 4194304, 4, (EventFunction)&Frames::col_8_13);
    ObjectList::iterator it1, it2;
    for (it1 = playerprojectile_337_instances.begin(); it1 != playerprojectile_337_instances.end(); ++it1) {
        col_instance_1 = it1->obj;
        if (!col_instance_1->overlaps_background()) {
            col_instance_1->flags &= ~REPEAT_BACK_COLLISION;
            continue;
        }
        if (col_instance_1->flags & REPEAT_BACK_COLLISION) continue;
        col_instance_1->flags |= REPEAT_BACK_COLLISION;
        col_12_13();
    }
    for (it1 = objectcrystal_296_instances.begin(); it1 != objectcrystal_296_instances.end(); ++it1) {
        col_instance_1 = it1->obj;
        if (!col_instance_1->overlaps_background()) {
            col_instance_1->flags &= ~REPEAT_BACK_COLLISION;
            continue;
        }
        if (col_instance_1->flags & REPEAT_BACK_COLLISION) continue;
        col_instance_1->flags |= REPEAT_BACK_COLLISION;
        col_14_13();
    }
    for (it1 = effectsdebris_336_instances.begin(); it1 != effectsdebris_336_instances.end(); ++it1) {
        col_instance_1 = it1->obj;
        if (!col_instance_1->overlaps_background()) {
            col_instance_1->flags &= ~REPEAT_BACK_COLLISION;
            continue;
        }
        if (col_instance_1->flags & REPEAT_BACK_COLLISION) continue;
        col_instance_1->flags |= REPEAT_BACK_COLLISION;
        col_11_13();
    }
    for (it1 = minibossironworm_696_instances.begin(); it1 != minibossironworm_696_instances.end(); ++it1) {
        col_instance_1 = it1->obj;
        if (!col_instance_1->overlaps_background()) {
            col_instance_1->flags &= ~REPEAT_BACK_COLLISION;
            continue;
        }
        if (col_instance_1->flags & REPEAT_BACK_COLLISION) continue;
        col_instance_1->flags |= REPEAT_BACK_COLLISION;
        col_23_16();
    }
    for (it1 = minibossacid_679_instances.begin(); it1 != minibossacid_679_instances.end(); ++it1) {
        col_instance_1 = it1->obj;
        if (!col_instance_1->overlaps_background()) {
            col_instance_1->flags &= ~REPEAT_BACK_COLLISION;
            continue;
        }
        if (col_instance_1->flags & REPEAT_BACK_COLLISION) continue;
        col_instance_1->flags |= REPEAT_BACK_COLLISION;
        col_21_16();
    }
    for (it1 = enemyrock_678_instances.begin(); it1 != enemyrock_678_instances.end(); ++it1) {
        col_instance_1 = it1->obj;
        if (!col_instance_1->overlaps_background()) {
            col_instance_1->flags &= ~REPEAT_BACK_COLLISION;
            continue;
        }
        if (col_instance_1->flags & REPEAT_BACK_COLLISION) continue;
        col_instance_1->flags |= REPEAT_BACK_COLLISION;
        col_18_16();
    }
    for (it1 = playerreflect_464_instances.begin(); it1 != playerreflect_464_instances.end(); ++it1) {
        col_instance_1 = it1->obj;
        if (!col_instance_1->overlaps_background()) {
            col_instance_1->flags &= ~REPEAT_BACK_COLLISION;
            continue;
        }
        if (col_instance_1->flags & REPEAT_BACK_COLLISION) continue;
        col_instance_1->flags |= REPEAT_BACK_COLLISION;
        col_13_13();
    }
}
void Frames::event_func_4099()
{
    // event 194_16
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1)) goto event_194_16_end;
        {
            loop_player01_interruption_control_running = true;
            int times = int(1);
            loop_player01_interruption_control_index = 0;
            while (loop_player01_interruption_control_index < times) {
                loop_player01_interruption_control_14();
                if (!loop_player01_interruption_control_running) break;
                loop_player01_interruption_control_index++;
            }
        }
        // {}
        // {}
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
    event_194_16_end: ;
}
void Frames::event_func_4100()
{
    // event 480_16
    bool or_result_480_16 = false;
    bool or_temp_result_480_16_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_actions_39_sitting_1)) goto or_event_480_16_0_end;
        playermovementvalues_245_instances.clear_selection();
        for (ObjectIterator it(playermovementvalues_245_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) != (0))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_245_instances.has_selection()) goto or_event_480_16_0_end;
        or_result_480_16 = true;
        or_temp_result_480_16_0 = true;
    }
    or_event_480_16_0_end: ;
    playermovementvalues_245_instances.clear_saved_selection();
    if (or_temp_result_480_16_0) {
        playermovementvalues_245_instances.save_selection();
    }
    // event 480_16
    bool or_temp_result_480_16_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_actions_39_sitting_1)) goto or_event_480_16_1_end;
        playermovementvalues_245_instances.clear_selection();
        for (ObjectIterator it(playermovementvalues_245_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(6)) != (0))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_245_instances.has_selection()) goto or_event_480_16_1_end;
        or_result_480_16 = true;
        or_temp_result_480_16_1 = true;
        or_event_480_16_1_end: ;
        if (or_temp_result_480_16_1) {
            playermovementvalues_245_instances.save_selection();
        }
        if (!or_result_480_16) goto or_final_or_event_480_16_1_end;
        playermovementvalues_245_instances.empty_selection();
        if (or_temp_result_480_16_0 || or_temp_result_480_16_1) {
            playermovementvalues_245_instances.restore_selection();
        }
        for (ObjectIterator it(playermovementvalues_245_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(12, 0);
        }
        playerothers_128_instances.clear_selection();
        for (ObjectIterator it(playerothers_128_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(24, 0);
        }
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(0);
        }
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(0);
        }
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(0);
        }
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(0);
        }
    }
    or_final_or_event_480_16_1_end: ;
}
void Frames::event_func_4101()
{
    // event 504_16
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_actions_41_hanging_1)) goto event_504_16_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(10)) == (1))) goto event_504_16_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(1)) == (0))) goto event_504_16_end;
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(12, 1);
        ((Active*)get_instance(playeractionvaluesa_404_instances))->alterables->values.set(2, 0);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(20, 1);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(19, 1);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(6, -4.5);
        qualifier_23.clear_selection();
        for (QualifierIterator it(qualifier_23); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(16, 0);
        }
    }
    event_504_16_end: ;
}
void Frames::event_func_4102()
{
    // event 505_16
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_actions_41_hanging_1)) goto event_505_16_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(10)) == (1))) goto event_505_16_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(1)) != (0))) goto event_505_16_end;
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(12, 40);
        ((Active*)get_instance(playeractionvaluesa_404_instances))->alterables->values.set(2, 0);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(20, 1);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(19, 1);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(6, 0);
        qualifier_23.clear_selection();
        for (QualifierIterator it(qualifier_23); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(16, 0);
        }
    }
    event_505_16_end: ;
}
void Frames::event_func_4103()
{
    // event 527_16
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_actions_46_ladder_1)) goto event_527_16_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(24)) != (47))) goto event_527_16_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(24)) != (28))) goto event_527_16_end;
        laddertop_374_instances.clear_selection();
        for (ObjectIterator it(laddertop_374_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, ((Active*)get_instance(playerskinsash_435_instances))->get_frame());
        }
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(24, ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(24)+((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(6));
    }
    event_527_16_end: ;
}
void Frames::event_func_4104()
{
    // event 528_16
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_actions_46_ladder_1)) goto event_528_16_end;
        playersensorbottombig_414_instances.clear_selection();
        laddertop_374_instances.clear_selection();
        if (!check_overlap(playersensorbottombig_414_instances, laddertop_374_instances)) goto event_528_16_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(0)) == (1))) goto event_528_16_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(24)) != (47))) goto event_528_16_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(24)) != (28))) goto event_528_16_end;
        ((Active*)get_instance(playerothers_128_instances))->alterables->values.set(24, 28);
        for (ObjectIterator it(laddertop_374_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(1);
        }
        ((Active*)get_instance(playerskinsash_435_instances))->alterables->values.set(14, 0);
    }
    event_528_16_end: ;
}
void Frames::event_func_4105()
{
    // event 530_16
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_actions_46_ladder_1)) goto event_530_16_end;
        if (!((((Active*)get_instance(playerskinsash_435_instances))->alterables->values.get(14)) > (7))) goto event_530_16_end;
        laddertop_374_instances.clear_selection();
        for (ObjectIterator it(laddertop_374_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(1))) { it.deselect(); continue; }
        }
        if (!laddertop_374_instances.has_selection()) goto event_530_16_end;
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(12, 0);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(20, 1);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(19, 1);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(6, 0);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(24, ((Active*)get_single(laddertop_374_instances, default_active_instance))->get_y()-36);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.add(7, 24);
        ((Active*)get_instance(playerothers_128_instances))->alterables->values.set(24, 0);
        for (ObjectIterator it(laddertop_374_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.disable(1);
        }
        ((Active*)get_instance(playerskinsash_435_instances))->alterables->values.set(14, 0);
    }
    event_530_16_end: ;
}
void Frames::event_func_4106()
{
    // event 531_16
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_actions_46_ladder_1)) goto event_531_16_end;
        if (test_ladder(((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(23), ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(24))) goto event_531_16_end;
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(12, 1);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(20, 1);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(19, 1);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(6, 0);
        laddertop_374_instances.clear_selection();
        for (ObjectIterator it(laddertop_374_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.disable(1);
        }
        ((Active*)get_instance(playerothers_128_instances))->alterables->values.set(24, 40);
    }
    event_531_16_end: ;
}
void Frames::event_func_4107()
{
    // event 532_16
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_actions_46_ladder_1)) goto event_532_16_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(10)) == (1))) goto event_532_16_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(1)) == (1))) goto event_532_16_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(24)) != (47))) goto event_532_16_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(24)) != (28))) goto event_532_16_end;
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(12, 1);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(20, 1);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(19, 1);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(6, 0);
        laddertop_374_instances.clear_selection();
        for (ObjectIterator it(laddertop_374_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.disable(1);
        }
        ((Active*)get_instance(playerothers_128_instances))->alterables->values.set(24, 40);
    }
    event_532_16_end: ;
}
void Frames::event_func_4108()
{
    // event 536_16
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_death_actions_actions_09_die_1)) goto event_536_16_end;
            group_main_engine_global_methods_player_player_control_actions_common_actions_1 = false;
    
            group_main_engine_global_methods_player_player_control_actions_lilac_actions_1 = false;
    
            group_main_engine_global_methods_player_player_control_actions_carol_actions_1 = false;
    
            group_main_engine_global_methods_player_player_control_actions_spade_actions_1 = false;
    
            group_main_engine_global_methods_player_player_control_actions_torque_actions_1 = false;
    
            group_main_engine_global_methods_player_player_control_invincibility_and_speed_sneakers_1 = false;
    
            group_main_engine_global_methods_player_player_control_check_for_being_hurt_1 = false;
    
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(18, 0);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(20, 1);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(19, 1);
        ((Active*)get_instance(playerothers_128_instances))->alterables->values.set(1, 0);
        ((Active*)get_instance(playerothers_128_instances))->alterables->values.set(3, 0);
        ((Active*)get_instance(playerothers_128_instances))->alterables->values.set(4, 0);
        ((Active*)get_instance(playerskinsash_435_instances))->alterables->flags.disable(8);
        ((Active*)get_instance(guiscoretimerings_470_instances))->force_frame(1);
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
        qualifier_23.clear_selection();
        for (QualifierIterator it(qualifier_23); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(16, 0);
        }
        playerskintorquearm_466_instances.clear_selection();
        for (ObjectIterator it(playerskintorquearm_466_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
        }
    }
    event_536_16_end: ;
}
void Frames::event_func_4109()
{
    // event 923_16
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_torque_actions_1 && group_main_engine_global_methods_player_player_control_actions_torque_actions_torque_weapon_system_1)) goto event_923_16_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(5)) == (1))) goto event_923_16_end;
        playerskintorquearm_466_instances.clear_selection();
        for (ObjectIterator it(playerskintorquearm_466_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) <= (0))) { it.deselect(); continue; }
        }
        if (!playerskintorquearm_466_instances.has_selection()) goto event_923_16_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(12)) != (6))) goto event_923_16_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(12)) != (7))) goto event_923_16_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(12)) != (8))) goto event_923_16_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(12)) != (9))) goto event_923_16_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(12)) != (10))) goto event_923_16_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(12)) != (11))) goto event_923_16_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(12)) != (37))) goto event_923_16_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(12)) < (90))) goto event_923_16_end;
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, 60);
            ((Active*)*it)->alterables->values.set(2, 8-((Active*)*it)->alterables->values.get(6)*2);
        }
        ((Active*)get_instance(playerothers_128_instances))->alterables->values.set(12, 0);
        ((Active*)get_instance(playeractionvaluesa_404_instances))->alterables->values.set(3, 0);
        ((Active*)get_instance(playeractionvaluesa_404_instances))->alterables->values.set(5, 0);
        for (ObjectIterator it(playerskintorquearm_466_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_single(playerskintorque_467_instances, it.current_index));
            if (parent == NULL) goto pos_end_923_16_0;
            ((Active*)*it)->set_global_position(parent->get_action_x() + 0, parent->get_action_y() + 0);
            pos_end_923_16_0: ;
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
                loop_weapon_16();
                if (!loop_weapon_running) break;
                loop_weapon_index++;
            }
        }
        // {}
        // {(467, 2): 'playerskintorque_467_instances', (466, 2): 'playerskintorquearm_466_instances'}
    }
    event_923_16_end: ;
}
void Frames::event_func_4110()
{
    // event 974_16
    bool or_result_974_16 = false;
    bool or_temp_result_974_16_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_torque_actions_1 && group_main_engine_global_methods_player_player_control_actions_torque_actions_torque_weapon_system_1)) goto or_event_974_16_0_end;
        playerprojectile_337_instances.clear_selection();
        for (ObjectIterator it(playerprojectile_337_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(9)) == (5))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->overlaps_background())) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(4))) { it.deselect(); continue; }
        }
        if (!playerprojectile_337_instances.has_selection()) goto or_event_974_16_0_end;
        or_result_974_16 = true;
        or_temp_result_974_16_0 = true;
    }
    or_event_974_16_0_end: ;
    playerprojectile_337_instances.clear_saved_selection();
    if (or_temp_result_974_16_0) {
        playerprojectile_337_instances.save_selection();
    }
    // event 974_16
    bool or_temp_result_974_16_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_torque_actions_1 && group_main_engine_global_methods_player_player_control_actions_torque_actions_torque_weapon_system_1)) goto or_event_974_16_1_end;
        playerprojectile_337_instances.clear_selection();
        for (ObjectIterator it(playerprojectile_337_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(9)) == (5))) { it.deselect(); continue; }
        }
        if (!playerprojectile_337_instances.has_selection()) goto or_event_974_16_1_end;
        qualifier_7.clear_selection();
        if (!check_overlap(playerprojectile_337_instances, qualifier_7)) goto or_event_974_16_1_end;
        for (ObjectIterator it(playerprojectile_337_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(4))) { it.deselect(); continue; }
        }
        if (!playerprojectile_337_instances.has_selection()) goto or_event_974_16_1_end;
        for (QualifierIterator it(qualifier_7); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(0))) { it.deselect(); continue; }
        }
        if (!qualifier_7.has_selection()) goto or_event_974_16_1_end;
        or_result_974_16 = true;
        or_temp_result_974_16_1 = true;
        or_event_974_16_1_end: ;
        qualifier_7.clear_saved_selection();
        if (or_temp_result_974_16_1) {
            qualifier_7.save_selection();
            playerprojectile_337_instances.save_selection();
        }
        if (!or_result_974_16) goto or_final_or_event_974_16_1_end;
        playerprojectile_337_instances.clear_selection();
        qualifier_7.clear_selection();
        if (or_temp_result_974_16_0 || or_temp_result_974_16_1) {
            playerprojectile_337_instances.restore_selection();
        }
        if (or_temp_result_974_16_1) {
            qualifier_7.restore_selection();
        }
        FrameObject * single_instance_974_16_0; single_instance_974_16_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(playerprojectile_337_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectswhiteburst_5(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_974_16_0 == NULL)
                    single_instance_974_16_0 = new_obj;
            }
        }
        if (single_instance_974_16_0 == NULL) {
            single_instance_974_16_0 = add_object(create_effectswhiteburst_5(0, 0), 0);
            single_instance_974_16_0->destroy();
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
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(25, get_max(((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(25), 3));
        for (ObjectIterator it(playerprojectile_337_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(4);
        }
    }
    or_final_or_event_974_16_1_end: ;
}
void Frames::event_func_4111()
{
    // event 975_16
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_torque_actions_1 && group_main_engine_global_methods_player_player_control_actions_torque_actions_torque_weapon_system_1)) goto event_975_16_end;
        playerskintorquearm_466_instances.clear_selection();
        for (ObjectIterator it(playerskintorquearm_466_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(22)) > (0))) { it.deselect(); continue; }
        }
        if (!playerskintorquearm_466_instances.has_selection()) goto event_975_16_end;
        playerprojectile_337_instances.empty_selection();
        // select single: false false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_playerprojectile_337(-32, -32), 0);
            playerprojectile_337_instances.add_back();
        }
        for (ObjectIterator it(playerprojectile_337_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)get_single(playerskintorquearm_466_instances, it.current_index, default_active_instance))->alterables->values.get(23)+(((Active*)get_single(playerskintorquearm_466_instances, it.current_index, default_active_instance))->alterables->values.get(22)-1)*6*((((Active*)get_single(playerskintorquearm_466_instances, it.current_index, default_active_instance))->alterables->values.get(22)%MathHelper()%2)*2-1));
            ((Active*)*it)->set_y(((Active*)get_single(playerskintorquearm_466_instances, it.current_index, default_active_instance))->alterables->values.get(24));
            ((Active*)*it)->force_animation(10);
            ((Active*)*it)->force_frame(29);
            ((Active*)*it)->alterables->values.set(0, ((Active*)*it)->get_x());
            ((Active*)*it)->alterables->values.set(1, ((Active*)*it)->get_y());
            ((Active*)*it)->alterables->values.set(9, 16);
            ((Active*)*it)->alterables->values.set(7, -30);
            ((Active*)*it)->set_angle(-45+randrange_event(91), 0);
        }
        for (ObjectIterator it(playerskintorquearm_466_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(22, 1);
        }
        for (ObjectIterator it(playerprojectile_337_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y_scale(0.1);
        }
        for (ObjectIterator it(playerprojectile_337_instances); !it.end(); ++it) {
            ((Active*)*it)->set_shader(Render::ADDITIVE);
        }
        for (ObjectIterator it(playerprojectile_337_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(1);
            ((Active*)*it)->alterables->values.set(10, 1);
            ((Active*)*it)->set_layer(((Active*)get_instance(player_406_instances))->layer->index+1-1);
            ((Active*)*it)->alterables->values.set(8, 2);
        }
    }
    event_975_16_end: ;
}
void Frames::event_func_4112()
{
    // event 978_16
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_torque_actions_1 && group_main_engine_global_methods_player_player_control_actions_torque_actions_torque_weapon_system_1)) goto event_978_16_end;
        playerprojectile_337_instances.clear_selection();
        qualifier_20.clear_selection();
        if (!check_overlap(playerprojectile_337_instances, qualifier_20)) goto event_978_16_end;
        for (ObjectIterator it(playerprojectile_337_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(9)) == (16))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(10)) > (0))) { it.deselect(); continue; }
        }
        if (!playerprojectile_337_instances.has_selection()) goto event_978_16_end;
        for (QualifierIterator it(qualifier_20); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) <= (0))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(5))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(6))) { it.deselect(); continue; }
        }
        if (!qualifier_20.has_selection()) goto event_978_16_end;
        FrameObject * single_instance_978_16_0; single_instance_978_16_0 = pick_random(qualifier_20);
        if (single_instance_978_16_0 == NULL) goto event_978_16_end;
        ((Active*)((Active*)single_instance_978_16_0))->alterables->values.set(2, 5);
        ((Active*)((Active*)single_instance_978_16_0))->alterables->values.set(23, ((Active*)get_single(playerprojectile_337_instances, default_active_instance))->alterables->values.get(2)/MathHelper()/2.0);
        ((Active*)((Active*)single_instance_978_16_0))->alterables->values.set(24, ((Active*)get_single(playerprojectile_337_instances, default_active_instance))->alterables->values.get(3)/MathHelper()/2.0);
        media.play_id(SOUND_COMMON_HIT_2_24, -1, 1);
        ((Active*)((Active*)single_instance_978_16_0))->alterables->values.sub(0, ((Active*)get_single(playerprojectile_337_instances, default_active_instance))->alterables->values.get(8));
        {
            ((Active*)single_instance_978_16_0)->set_shader(Render::INVERT);
        }
        for (ObjectIterator it(playerprojectile_337_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(3);
        }
    }
    event_978_16_end: ;
}
