#include "events.h"
#include "framedata.h"
#include "lists.h"
#include "media.h"
#include "objects.h"
#include "bitarray.h"

void Frames::event_func_1331()
{
    // event 1042_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1)) goto event_1042_13_end;
        ((Active*)get_instance(playerskinsash_435_instances))->set_x(((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(23));
        ((Active*)get_instance(playerskinsash_435_instances))->set_y(((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(24)+sin_deg(((Active*)get_instance(playerskinsash_435_instances))->alterables->values.get(3))*((Active*)get_instance(playerskinsash_435_instances))->alterables->values.get(4)*0.5);
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(23));
            ((Active*)*it)->set_y(((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(24)+sin_deg(((Active*)get_instance(playerskinsash_435_instances))->alterables->values.get(3))*((Active*)get_instance(playerskinsash_435_instances))->alterables->values.get(4)*0.5);
        }
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(23));
            ((Active*)*it)->set_y(((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(24)+sin_deg(((Active*)get_instance(playerskinsash_435_instances))->alterables->values.get(3))*((Active*)get_instance(playerskinsash_435_instances))->alterables->values.get(4)*0.5);
        }
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(23));
            ((Active*)*it)->set_y(((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(24)+sin_deg(((Active*)get_instance(playerskinsash_435_instances))->alterables->values.get(3))*((Active*)get_instance(playerskinsash_435_instances))->alterables->values.get(4)*0.5);
        }
        playerskincarolbike_399_instances.clear_selection();
        for (ObjectIterator it(playerskincarolbike_399_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(23));
            ((Active*)*it)->set_y(((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(24)+sin_deg(((Active*)get_instance(playerskinsash_435_instances))->alterables->values.get(3))*((Active*)get_instance(playerskinsash_435_instances))->alterables->values.get(4)*0.5);
        }
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(23));
            ((Active*)*it)->set_y(((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(24)+sin_deg(((Active*)get_instance(playerskinsash_435_instances))->alterables->values.get(3))*((Active*)get_instance(playerskinsash_435_instances))->alterables->values.get(4)*0.5);
        }
    }
    event_1042_13_end: ;
}
void Frames::loop_reposition_skin_13()
{
    event_func_1331();
}
void Frames::event_func_1332()
{
    // event 975_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_torque_actions_1 && group_main_engine_global_methods_player_player_control_actions_torque_actions_torque_weapon_system_1)) goto event_975_13_end;
        playerprojectile_337_instances.empty_selection();
        // select single: false false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_playerprojectile_337(-32, -32), 0);
            playerprojectile_337_instances.add_back();
        }
        for (ObjectIterator it(playerprojectile_337_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)get_instance(playerskintorquearm_466_instances, it.current_index, default_active_instance))->alterables->values.get(23));
            ((Active*)*it)->set_y(((Active*)get_instance(playerskintorquearm_466_instances, it.current_index, default_active_instance))->alterables->values.get(24));
            ((Active*)*it)->alterables->values.set(3, loop_water_index*-0.6);
            ((Active*)*it)->alterables->values.set(2, sin_deg(loop_water_index*135)*(2-loop_water_index*0.1));
            ((Active*)*it)->force_animation(10);
            ((Active*)*it)->force_frame(9);
            ((Active*)*it)->alterables->values.set(0, ((Active*)*it)->get_x());
            ((Active*)*it)->alterables->values.set(1, ((Active*)*it)->get_y());
            ((Active*)*it)->alterables->values.set(9, 7);
            ((Active*)*it)->alterables->values.set(7, -60);
            ((Active*)*it)->alterables->values.set(10, 1);
            ((Active*)*it)->set_layer(((Active*)get_instance(player_406_instances))->layer->index+1-1);
            ((Active*)*it)->alterables->flags.enable(1);
            ((Active*)*it)->alterables->values.set(8, 1);
        }
    }
    event_975_13_end: ;
}
void Frames::loop_water_13()
{
    event_func_1332();
}
void Frames::event_func_1333()
{
    // event 218_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_control_1)) goto event_218_13_end;
        if (!(((Active*)get_instance(playerskinsash_435_instances))->alterables->flags.is_off(8))) goto event_218_13_end;
        media.play_id(SOUND_LILAC_COMETREBOUND_2_31, -1, 1);
    }
    event_218_13_end: ;
}
void Frames::event_func_1334()
{
    // event 219_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_control_1)) goto event_219_13_end;
        if (!(((Active*)get_instance(playerskinsash_435_instances))->alterables->flags.is_on(8))) goto event_219_13_end;
        media.play_id(SOUND_LILAC_SCOMETREBOUND_398, -1, 1);
    }
    event_219_13_end: ;
}
void Frames::loop_bs_13()
{
    event_func_1333();
    event_func_1334();
}
void Frames::event_func_1335()
{
    // event 968_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_torque_actions_1 && group_main_engine_global_methods_player_player_control_actions_torque_actions_torque_weapon_system_1)) goto event_968_13_end;
        playerprojectile_337_instances.empty_selection();
        // select single: false false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_playerprojectile_337(-32, -32), 0);
            playerprojectile_337_instances.add_back();
        }
        for (ObjectIterator it(playerprojectile_337_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(10);
            ((Active*)*it)->force_frame(8);
            ((Active*)*it)->alterables->values.set(0, ((Active*)get_instance(playerskintorquearm_466_instances, it.current_index, default_active_instance))->alterables->values.get(23));
            ((Active*)*it)->alterables->values.set(1, ((Active*)get_instance(playerskintorquearm_466_instances, it.current_index, default_active_instance))->alterables->values.get(24));
            ((Active*)*it)->alterables->values.set(3, 12);
            ((Active*)*it)->alterables->values.set(9, 4);
            ((Active*)*it)->set_angle(270, 0);
            ((Active*)*it)->alterables->flags.enable(1);
            ((Active*)*it)->alterables->values.set(10, 1);
            ((Active*)*it)->set_layer(((Active*)get_instance(player_406_instances))->layer->index+1-1);
            ((Active*)*it)->alterables->values.set(8, 8);
        }
    }
    event_968_13_end: ;
}
void Frames::event_func_1336()
{
    // event 969_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_torque_actions_1 && group_main_engine_global_methods_player_player_control_actions_torque_actions_torque_weapon_system_1)) goto event_969_13_end;
        playerprojectile_337_instances.empty_selection();
        // select single: false false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_playerprojectile_337(-32, -32), 0);
            playerprojectile_337_instances.add_back();
        }
        for (ObjectIterator it(playerprojectile_337_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(10);
            ((Active*)*it)->force_frame(8);
            ((Active*)*it)->alterables->values.set(0, ((Active*)get_instance(playerskintorquearm_466_instances, it.current_index, default_active_instance))->alterables->values.get(23));
            ((Active*)*it)->alterables->values.set(1, ((Active*)get_instance(playerskintorquearm_466_instances, it.current_index, default_active_instance))->alterables->values.get(24));
            ((Active*)*it)->alterables->values.set(3, -12);
            ((Active*)*it)->alterables->values.set(9, 4);
            ((Active*)*it)->set_angle(90, 0);
            ((Active*)*it)->alterables->flags.enable(1);
            ((Active*)*it)->alterables->values.set(10, 1);
            ((Active*)*it)->set_layer(((Active*)get_instance(player_406_instances))->layer->index+1-1);
            ((Active*)*it)->alterables->values.set(8, 8);
        }
    }
    event_969_13_end: ;
}
void Frames::loop_earthflyer_13()
{
    event_func_1335();
    event_func_1336();
}
void Frames::event_func_1337()
{
    // event 1875_13
    {
        if (!(group_sound_events_carol_1)) goto event_1875_13_end;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(18)) > (0))) { it.deselect(); continue; }
        }
        if (!playerskincarol_462_instances.has_selection()) goto event_1875_13_end;
        media.play_id(SOUND_CAROL_POUNCE_154, -1, 1);
    }
    event_1875_13_end: ;
}
void Frames::event_func_1338()
{
    // event 1876_13
    {
        if (!(group_sound_events_carol_1)) goto event_1876_13_end;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(18)) <= (0))) { it.deselect(); continue; }
        }
        if (!playerskincarol_462_instances.has_selection()) goto event_1876_13_end;
        media.play_id(SOUND_CAROL_POUNCE_2_133, -1, 1);
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(18, 600);
        }
        media.play_id(SOUND_CAROL_POUNCE_154, -1, 1);
    }
    event_1876_13_end: ;
}
void Frames::loop_sound_pounce_13()
{
    event_func_1337();
    event_func_1338();
}
void Frames::event_func_1339()
{
    // event 1696_13
    {
        if (!(group_main_engine_1)) goto event_1696_13_end;
        media.set_channel_volume(32-1, 0);
        controllermusic_133_instances.clear_selection();
        for (ObjectIterator it(controllermusic_133_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(10, 0);
        }
    }
    event_1696_13_end: ;
}
void Frames::loop_process_call_fadein_music_13()
{
    event_func_1339();
}
void Frames::event_func_1340()
{
    // event 1698_13
    {
        if (!(group_main_engine_1)) goto event_1698_13_end;
        controllermusic_133_instances.clear_selection();
        for (ObjectIterator it(controllermusic_133_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(11, 1);
        }
    }
    event_1698_13_end: ;
}
void Frames::loop_process_call_lock_music_13()
{
    event_func_1340();
}
void Frames::event_func_1341()
{
    // event 1695_13
    {
        if (!(group_main_engine_1)) goto event_1695_13_end;
        queuemusic_232_instances.clear_selection();
        for (ObjectIterator it(queuemusic_232_instances); !it.end(); ++it) {
            ((ArrayObject*)*it)->data.x_pos = 0;
        }
    }
    event_1695_13_end: ;
}
void Frames::loop_process_call_unqueue_music_13()
{
    event_func_1341();
}
void Frames::event_func_1342()
{
    // event 881_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_torque_actions_1 && group_main_engine_global_methods_player_player_control_actions_torque_actions_torque_weapon_system_1)) goto event_881_13_end;
        FrameObject * single_instance_881_13_0; single_instance_881_13_0 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(guiicon_471_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_guiammo_347(parent->x + 200, parent->y + 24), parent->layer);
                if (single_instance_881_13_0 == NULL)
                    single_instance_881_13_0 = new_obj;
            }
        }
        if (single_instance_881_13_0 == NULL) {
            single_instance_881_13_0 = add_object(create_guiammo_347(0, 0), 0);
            single_instance_881_13_0->destroy();
        }
        ((Counter*)((Counter*)single_instance_881_13_0))->set_direction(loop_ammo_index);
        ((Counter*)((Counter*)single_instance_881_13_0))->set_x(((Counter*)single_instance_881_13_0)->get_x()+loop_ammo_index*56);
    }
    event_881_13_end: ;
}
void Frames::loop_ammo_13()
{
    event_func_1342();
}
void Frames::event_func_1343()
{
    // event 897_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_torque_actions_1 && group_main_engine_global_methods_player_player_control_actions_torque_actions_torque_weapon_system_1)) goto event_897_13_end;
        FrameObject * single_instance_897_13_0; single_instance_897_13_0 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(playersensorbottombig_414_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectswhiteburst_5(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_897_13_0 == NULL)
                    single_instance_897_13_0 = new_obj;
            }
        }
        if (single_instance_897_13_0 == NULL) {
            single_instance_897_13_0 = add_object(create_effectswhiteburst_5(0, 0), 0);
            single_instance_897_13_0->destroy();
        }
        ((Active*)((Active*)single_instance_897_13_0))->set_angle(((Active*)get_instance(playerskintorque_467_instances, default_active_instance))->get_angle(), 0);
        ((Active*)((Active*)single_instance_897_13_0))->set_y_scale(0.2);
    }
    event_897_13_end: ;
}
void Frames::loop_sound_jump_13()
{
    event_func_1343();
    event_func_17();
    event_func_18();
    event_func_928();
    event_func_929();
    event_func_19();
    event_func_20();
}
void Frames::event_func_1344()
{
    // event 134_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_movement_1)) goto event_134_13_end;
        ((Active*)get_instance(playercharactersensor_400_instances))->alterables->values.set(0, 0);
    }
    event_134_13_end: ;
}
void Frames::event_func_1345()
{
    // event 135_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_movement_1)) goto event_135_13_end;
        if (!(((Active*)get_instance(playercharactersensor_400_instances))->overlaps_background())) goto event_135_13_end;
        ((Active*)get_instance(playercharactersensor_400_instances))->alterables->values.set(0, 1);
    }
    event_135_13_end: ;
}
void Frames::event_func_1346()
{
    // event 136_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_movement_1)) goto event_136_13_end;
        playercharactersensor_400_instances.clear_selection();
        qualifier_7.clear_selection();
        if (!check_overlap(playercharactersensor_400_instances, qualifier_7)) goto event_136_13_end;
        for (QualifierIterator it(qualifier_7); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(0))) { it.deselect(); continue; }
        }
        if (!qualifier_7.has_selection()) goto event_136_13_end;
        ((Active*)get_instance(playercharactersensor_400_instances))->alterables->values.set(0, 1);
    }
    event_136_13_end: ;
}
void Frames::event_func_1347()
{
    // event 137_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_movement_1)) goto event_137_13_end;
        playercharactersensor_400_instances.clear_selection();
        qualifier_8.clear_selection();
        if (!check_overlap(playercharactersensor_400_instances, qualifier_8)) goto event_137_13_end;
        for (QualifierIterator it(qualifier_8); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(0))) { it.deselect(); continue; }
        }
        if (!qualifier_8.has_selection()) goto event_137_13_end;
        if (!((((Active*)get_instance(playercharactersensor_400_instances))->get_y()) < (((Active*)get_single(qualifier_8, default_active_instance))->get_box_index(1)))) goto event_137_13_end;
        ((Active*)get_instance(playercharactersensor_400_instances))->alterables->values.set(0, 1);
    }
    event_137_13_end: ;
}
void Frames::loop_player01detectcharactersensor_13()
{
    event_func_1344();
    event_func_1345();
    event_func_1346();
    event_func_1347();
}
void Frames::event_func_1348()
{
    // event 1661_13
    {
        if (!(group_main_engine_1)) goto event_1661_13_end;
        controllermusic_133_instances.clear_selection();
        for (ObjectIterator it(controllermusic_133_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, 0);
            ((Active*)*it)->alterables->values.set(1, 0);
        }
        media.play(str_data_bgm_m_invincibility_ogg_45, 32-1, ((Active*)get_single(controllermusic_133_instances, default_active_instance))->alterables->values.get(2));
    }
    event_1661_13_end: ;
}
void Frames::loop_play_music_0_13()
{
    event_func_1348();
}
void Frames::event_func_1349()
{
    // event 1662_13
    {
        if (!(group_main_engine_1)) goto event_1662_13_end;
        controllermusic_133_instances.clear_selection();
        for (ObjectIterator it(controllermusic_133_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, 0);
            ((Active*)*it)->alterables->values.set(1, 0);
        }
        media.play(str_data_bgm_m_speedup_ogg_46, 32-1, ((Active*)get_single(controllermusic_133_instances, default_active_instance))->alterables->values.get(2));
    }
    event_1662_13_end: ;
}
void Frames::loop_play_music_1_13()
{
    event_func_1349();
}
void Frames::event_func_1350()
{
    // event 1663_13
    {
        if (!(group_main_engine_1)) goto event_1663_13_end;
        controllermusic_133_instances.clear_selection();
        for (ObjectIterator it(controllermusic_133_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, 0);
            ((Active*)*it)->alterables->values.set(1, 0);
        }
        media.play(str_data_bgm_m_1up_ogg_47, 32-1, ((Active*)get_single(controllermusic_133_instances, default_active_instance))->alterables->values.get(2));
    }
    event_1663_13_end: ;
}
void Frames::loop_play_music_2_13()
{
    event_func_1350();
}
void Frames::event_func_1351()
{
    // event 1664_13
    {
        if (!(group_main_engine_1)) goto event_1664_13_end;
        controllermusic_133_instances.clear_selection();
        for (ObjectIterator it(controllermusic_133_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, 0);
            ((Active*)*it)->alterables->values.set(1, 0);
        }
        media.play(str_data_bgm_m_clear_ogg_48, 32-1, ((Active*)get_single(controllermusic_133_instances, default_active_instance))->alterables->values.get(2));
    }
    event_1664_13_end: ;
}
void Frames::loop_play_music_3_13()
{
    event_func_1351();
}
void Frames::event_func_1352()
{
    // event 1665_13
    {
        if (!(group_main_engine_1)) goto event_1665_13_end;
        controllermusic_133_instances.clear_selection();
        for (ObjectIterator it(controllermusic_133_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, 0);
            ((Active*)*it)->alterables->values.set(1, 0);
        }
        media.play(str_data_bgm_m_midboss_ogg_49, 32-1, ((Active*)get_single(controllermusic_133_instances, default_active_instance))->alterables->values.get(2));
    }
    event_1665_13_end: ;
}
void Frames::loop_play_music_4_13()
{
    event_func_1352();
}
void Frames::event_func_1353()
{
    // event 1666_13
    {
        if (!(group_main_engine_1)) goto event_1666_13_end;
        if (!((((Active*)get_instance(masterlevel_37_instances))->alterables->values.get(16)) < (47))) goto event_1666_13_end;
        controllermusic_133_instances.clear_selection();
        for (ObjectIterator it(controllermusic_133_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, 0);
            ((Active*)*it)->alterables->values.set(1, 0);
        }
        media.play(str_data_bgm_m_secret_ogg_50, 32-1, ((Active*)get_single(controllermusic_133_instances, default_active_instance))->alterables->values.get(2));
    }
    event_1666_13_end: ;
}
void Frames::event_func_1354()
{
    // event 1667_13
    {
        if (!(group_main_engine_1)) goto event_1667_13_end;
        if (!((((Active*)get_instance(masterlevel_37_instances))->alterables->values.get(16)) >= (47))) goto event_1667_13_end;
        controllermusic_133_instances.clear_selection();
        for (ObjectIterator it(controllermusic_133_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, 0);
            ((Active*)*it)->alterables->values.set(1, 0);
        }
        media.play(str_data_bgm_m_schmup_ogg_51, 32-1, ((Active*)get_single(controllermusic_133_instances, default_active_instance))->alterables->values.get(2));
    }
    event_1667_13_end: ;
}
void Frames::loop_play_music_5_13()
{
    event_func_1353();
    event_func_1354();
}
void Frames::event_func_1355()
{
    // event 1668_13
    {
        if (!(group_main_engine_1)) goto event_1668_13_end;
        controllermusic_133_instances.clear_selection();
        for (ObjectIterator it(controllermusic_133_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, 0);
            ((Active*)*it)->alterables->values.set(1, 0);
        }
        media.play(str_data_bgm_m_secret_ogg_50, 32-1, ((Active*)get_single(controllermusic_133_instances, default_active_instance))->alterables->values.get(2));
    }
    event_1668_13_end: ;
}
void Frames::loop_play_music_6_13()
{
    event_func_1355();
}
void Frames::event_func_1356()
{
    // event 1670_13
    {
        if (!(group_main_engine_1)) goto event_1670_13_end;
        controllermusic_133_instances.clear_selection();
        for (ObjectIterator it(controllermusic_133_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, 0);
            ((Active*)*it)->alterables->values.set(1, 0);
        }
        media.play(str_data_bgm_m_gameover_ogg_52, 32-1, ((Active*)get_single(controllermusic_133_instances, default_active_instance))->alterables->values.get(2));
    }
    event_1670_13_end: ;
}
void Frames::loop_play_music_8_13()
{
    event_func_1356();
}
void Frames::event_func_1357()
{
    // event 1677_13
    {
        if (!(group_main_engine_1)) goto event_1677_13_end;
        stringparser_444_instances.clear_selection();
        for (ObjectIterator it(stringparser_444_instances); !it.end(); ++it) {
            ((StringParser*)*it)->set(((ArrayObject*)get_instance(functionmusic_231_instances, it.current_index))->get_string(((ArrayObject*)get_instance(functionmusic_231_instances, it.current_index))->data.x_pos));
        }
        {
            if (loops == NULL) goto dynamic_1677_13_0_end;
            DynamicLoops::iterator dyn_it = (*loops).find(str_process_call_53+((StringParser*)get_single(stringparser_444_instances))->get_element(1));
            if (dyn_it == (*loops).end()) goto dynamic_1677_13_0_end;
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
        dynamic_1677_13_0_end: ;
        // {}
        // {(444, 34): 'stringparser_444_instances'}
        functionmusic_231_instances.clear_selection();
        for (ObjectIterator it(functionmusic_231_instances); !it.end(); ++it) {
            ((ArrayObject*)*it)->data.x_pos++;
        }
    }
    event_1677_13_end: ;
}
void Frames::loop_process_call_me_13()
{
    event_func_1357();
}
void Frames::event_func_1358()
{
    // event 1206_13
    {
        if (!(group_main_engine_1)) goto event_1206_13_end;
        FrameObject * single_instance_1206_13_0; single_instance_1206_13_0 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(player_406_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectscolordot_325(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1206_13_0 == NULL)
                    single_instance_1206_13_0 = new_obj;
            }
        }
        if (single_instance_1206_13_0 == NULL) {
            single_instance_1206_13_0 = add_object(create_effectscolordot_325(0, 0), 0);
            single_instance_1206_13_0->destroy();
        }
        ((Active*)((Active*)single_instance_1206_13_0))->alterables->values.set(0, loop_color_dots_index*90);
        ((Active*)((Active*)single_instance_1206_13_0))->set_direction(((ArrayObject*)get_instance(savedata_28_instances))->get_value(1, 10+loop_color_dots_index)-1);
        ((Active*)((Active*)single_instance_1206_13_0))->set_layer(5-1);
    }
    event_1206_13_end: ;
}
void Frames::loop_color_dots_13()
{
    event_func_1358();
}
void Frames::event_func_1359()
{
    // event 1684_13
    {
        if (!(group_main_engine_1)) goto event_1684_13_end;
        media.set_channel_volume(32-1, ((Active*)get_instance(controllermusic_133_instances, default_active_instance))->alterables->values.get(7)*(global_values->get(25)*0.01));
        controllermusic_133_instances.clear_selection();
        for (ObjectIterator it(controllermusic_133_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(2, 0);
        }
        SavedSelection extra_controllermusic_133_instances(controllermusic_133_instances);
        // Problem objs: set([(133, 2)])
        {
            if (loops == NULL) goto dynamic_1684_13_0_end;
            DynamicLoops::iterator dyn_it = (*loops).find(str_play_music_54+number_to_string(((ArrayObject*)get_instance(queuemusic_232_instances))->get_value(((ArrayObject*)get_instance(queuemusic_232_instances))->data.x_pos-1, 0)));
            if (dyn_it == (*loops).end()) goto dynamic_1684_13_0_end;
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
        dynamic_1684_13_0_end: ;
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
    event_1684_13_end: ;
}
void Frames::loop_process_call_resume_music_13()
{
    event_func_1359();
}
void Frames::event_func_1360()
{
    // event 1304_13
    {
        if (!(group_main_engine_1)) goto event_1304_13_end;
        monitoricon_349_instances.clear_selection();
        for (ObjectIterator it(monitoricon_349_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_frame()) == (2))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(5)) < (7))) { it.deselect(); continue; }
        }
        if (!monitoricon_349_instances.has_selection()) goto event_1304_13_end;
        FrameObject * single_instance_1304_13_0; single_instance_1304_13_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(monitoricon_349_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_objectcrystal_296(parent->x + 16, parent->y + 10), parent->layer);
                if (single_instance_1304_13_0 == NULL)
                    single_instance_1304_13_0 = new_obj;
            }
        }
        if (single_instance_1304_13_0 == NULL) {
            single_instance_1304_13_0 = add_object(create_objectcrystal_296(0, 0), 0);
            single_instance_1304_13_0->destroy();
        }
        ((Active*)((Active*)single_instance_1304_13_0))->advance_movement(+1);
        ((Active*)((Active*)single_instance_1304_13_0))->alterables->flags.enable(0);
        ((Active*)((Active*)single_instance_1304_13_0))->set_direction(5+loop_spawn_crystals_index);
        for (ObjectIterator it(monitoricon_349_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(5, 1);
        }
    }
    event_1304_13_end: ;
}
void Frames::event_func_1361()
{
    // event 1331_13
    {
        if (!(group_main_engine_1)) goto event_1331_13_end;
        monitoricon_349_instances.clear_selection();
        for (ObjectIterator it(monitoricon_349_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_frame()) == (7))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(5)) < (7))) { it.deselect(); continue; }
        }
        if (!monitoricon_349_instances.has_selection()) goto event_1331_13_end;
        FrameObject * single_instance_1331_13_0; single_instance_1331_13_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(monitoricon_349_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_objectcrystal_296(parent->x + 16, parent->y + 10), parent->layer);
                if (single_instance_1331_13_0 == NULL)
                    single_instance_1331_13_0 = new_obj;
            }
        }
        if (single_instance_1331_13_0 == NULL) {
            single_instance_1331_13_0 = add_object(create_objectcrystal_296(0, 0), 0);
            single_instance_1331_13_0->destroy();
        }
        ((Active*)((Active*)single_instance_1331_13_0))->advance_movement(+1);
        ((Active*)((Active*)single_instance_1331_13_0))->alterables->flags.enable(0);
        ((Active*)((Active*)single_instance_1331_13_0))->set_direction(5+loop_spawn_crystals_index);
        for (ObjectIterator it(monitoricon_349_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(5, 1);
        }
    }
    event_1331_13_end: ;
}
void Frames::loop_spawn_crystals_13()
{
    event_func_1360();
    event_func_1361();
}
void Frames::event_func_1362()
{
    // event 28_13
    {
        if (!(group_main_engine_1)) goto event_28_13_end;
        if (!group_main_engine_global_methods_player_1) {
            group_main_engine_global_methods_player_1 = true;
        }
    }
    event_28_13_end: ;
}
void Frames::loop_start_player_13()
{
    event_func_1362();
}
void Frames::event_func_1363()
{
    // event 1469_13
    {
        if (!(group_main_engine_1)) goto event_1469_13_end;
            group_main_engine_interface_and_post_processing_methods_titlecard_1 = false;
    
            group_main_engine_interface_and_post_processing_methods_ccs_classic_camera_system_1 = false;
    
    }
    event_1469_13_end: ;
}
void Frames::loop_cutscene_start_13()
{
    event_func_1363();
}
void Frames::event_func_1364()
{
    // event 1603_13
    {
        if (!(group_main_engine_1 && group_main_engine_interface_and_post_processing_methods_ccs_classic_camera_system_1)) goto event_1603_13_end;
        if (!((((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(0)) < (((Active*)get_instance(player_406_instances))->get_x()))) goto event_1603_13_end;
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(0, get_min(((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(0)+6+get_min(get_abs(((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(6)), 4)+get_abs(((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(1))/MathHelper()/1.5, ((Active*)get_instance(player_406_instances))->get_x()));
    }
    event_1603_13_end: ;
}
void Frames::event_func_1365()
{
    // event 1604_13
    {
        if (!(group_main_engine_1 && group_main_engine_interface_and_post_processing_methods_ccs_classic_camera_system_1)) goto event_1604_13_end;
        if (!((((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(0)) > (((Active*)get_instance(player_406_instances))->get_x()))) goto event_1604_13_end;
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(0, get_max(((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(0)-6+get_max(0-get_abs(((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(6)), -4)-get_abs(((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(1))/MathHelper()/1.5, ((Active*)get_instance(player_406_instances))->get_x()));
    }
    event_1604_13_end: ;
}
void Frames::event_func_1366()
{
    // event 1605_13
    {
        if (!(group_main_engine_1 && group_main_engine_interface_and_post_processing_methods_ccs_classic_camera_system_1)) goto event_1605_13_end;
        if (!((((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(1)) < (((Active*)get_instance(player_406_instances))->get_y()))) goto event_1605_13_end;
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(1, get_min(((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(1)+6+get_abs(((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(6))/MathHelper()/2.0, ((Active*)get_instance(player_406_instances))->get_y()));
    }
    event_1605_13_end: ;
}
void Frames::event_func_1367()
{
    // event 1606_13
    {
        if (!(group_main_engine_1 && group_main_engine_interface_and_post_processing_methods_ccs_classic_camera_system_1)) goto event_1606_13_end;
        if (!((((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(1)) > (((Active*)get_instance(player_406_instances))->get_y()))) goto event_1606_13_end;
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(1, get_max(((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(1)-6-get_abs(((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(6))/MathHelper()/2.0, ((Active*)get_instance(player_406_instances))->get_y()));
    }
    event_1606_13_end: ;
}
void Frames::event_func_1368()
{
    // event 1607_13
    {
        if (!(group_main_engine_1 && group_main_engine_interface_and_post_processing_methods_ccs_classic_camera_system_1)) goto event_1607_13_end;
        if (!((((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(0)) == (((Active*)get_instance(player_406_instances))->get_x()))) goto event_1607_13_end;
        if (!((((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(1)) == (((Active*)get_instance(player_406_instances))->get_y()))) goto event_1607_13_end;
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(12, 0);
    }
    event_1607_13_end: ;
}
void Frames::loop_camera_mode2_13()
{
    event_func_1364();
    event_func_1365();
    event_func_1366();
    event_func_1367();
    event_func_1368();
}
void Frames::event_func_1369()
{
    // event 1598_13
    {
        if (!(group_main_engine_1 && group_main_engine_interface_and_post_processing_methods_ccs_classic_camera_system_1)) goto event_1598_13_end;
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(12, 0);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(20, 1);
    }
    event_1598_13_end: ;
}
void Frames::loop_camera_mode1_13()
{
    event_func_1369();
}
void Frames::event_func_1370()
{
    // event 1572_13
    {
        if (!(group_main_engine_1 && group_main_engine_interface_and_post_processing_methods_ccs_classic_camera_system_1)) goto event_1572_13_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(11)) != (((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(21)))) goto event_1572_13_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(11)) == (1))) goto event_1572_13_end;
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(22, ((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(1)-((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(24));
    }
    event_1572_13_end: ;
}
void Frames::event_func_1371()
{
    // event 1573_13
    {
        if (!(group_main_engine_1 && group_main_engine_interface_and_post_processing_methods_ccs_classic_camera_system_1)) goto event_1573_13_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(11)) == (1))) goto event_1573_13_end;
        if (!((((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(22)) > (0.0))) goto event_1573_13_end;
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(22, get_max(((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(22)-4.0, 0.0));
    }
    event_1573_13_end: ;
}
void Frames::event_func_1372()
{
    // event 1574_13
    {
        if (!(group_main_engine_1 && group_main_engine_interface_and_post_processing_methods_ccs_classic_camera_system_1)) goto event_1574_13_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(11)) == (1))) goto event_1574_13_end;
        if (!((((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(22)) < (0.0))) goto event_1574_13_end;
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(22, get_min(((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(22)+4.0, 0.0));
    }
    event_1574_13_end: ;
}
void Frames::event_func_1373()
{
    // event 1575_13
    {
        if (!(group_main_engine_1 && group_main_engine_interface_and_post_processing_methods_ccs_classic_camera_system_1)) goto event_1575_13_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(11)) == (1))) goto event_1575_13_end;
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(1, get_min(get_max(((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(24)+((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(22), ((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(3)+((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(24)), ((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(5)-((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(24)));
    }
    event_1575_13_end: ;
}
void Frames::event_func_1374()
{
    // event 1576_13
    {
        if (!(group_main_engine_1 && group_main_engine_interface_and_post_processing_methods_ccs_classic_camera_system_1)) goto event_1576_13_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(23)) < (((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(0)+((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(8)))) goto event_1576_13_end;
        if (!((((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(0)) > (((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(2)+((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(23)))) goto event_1576_13_end;
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(0, ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(23)-((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(8));
    }
    event_1576_13_end: ;
}
void Frames::event_func_1375()
{
    // event 1577_13
    {
        if (!(group_main_engine_1 && group_main_engine_interface_and_post_processing_methods_ccs_classic_camera_system_1)) goto event_1577_13_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(23)) > (((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(0)+((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(9)))) goto event_1577_13_end;
        if (!((((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(0)) < (((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(4)-((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(23)))) goto event_1577_13_end;
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(0, ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(23)-((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(9));
    }
    event_1577_13_end: ;
}
void Frames::event_func_1376()
{
    // event 1578_13
    {
        if (!(group_main_engine_1 && group_main_engine_interface_and_post_processing_methods_ccs_classic_camera_system_1)) goto event_1578_13_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(11)) == (0))) goto event_1578_13_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(24)) < (((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(1)+((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(10)))) goto event_1578_13_end;
        if (!((((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(1)) > (((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(3)+((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(24)))) goto event_1578_13_end;
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(1, ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(24)-((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(10));
    }
    event_1578_13_end: ;
}
void Frames::event_func_1377()
{
    // event 1579_13
    {
        if (!(group_main_engine_1 && group_main_engine_interface_and_post_processing_methods_ccs_classic_camera_system_1)) goto event_1579_13_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(11)) == (0))) goto event_1579_13_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(24)) > (((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(1)+((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(11)))) goto event_1579_13_end;
        if (!((((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(1)) < (((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(5)-((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(24)))) goto event_1579_13_end;
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(1, ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(24)-((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(11));
    }
    event_1579_13_end: ;
}
void Frames::event_func_1378()
{
    // event 1580_13
    {
        if (!(group_main_engine_1 && group_main_engine_interface_and_post_processing_methods_ccs_classic_camera_system_1)) goto event_1580_13_end;
        ((Active*)get_instance(mastercamera_447_instances))->alterables->flags.disable(0);
    }
    event_1580_13_end: ;
}
void Frames::event_func_1379()
{
    // event 1581_13
    {
        if (!(group_main_engine_1 && group_main_engine_interface_and_post_processing_methods_ccs_classic_camera_system_1)) goto event_1581_13_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(0)) == (1))) goto event_1581_13_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(1)) == (0))) goto event_1581_13_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(12)) == (2))) goto event_1581_13_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(11)) == (1))) goto event_1581_13_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(1)) == (0))) goto event_1581_13_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(18)) == (1))) goto event_1581_13_end;
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(13, ((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(13)+1);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->flags.enable(0);
    }
    event_1581_13_end: ;
}
void Frames::event_func_1380()
{
    // event 1582_13
    {
        if (!(group_main_engine_1 && group_main_engine_interface_and_post_processing_methods_ccs_classic_camera_system_1)) goto event_1582_13_end;
        if (!(((Active*)get_instance(mastercamera_447_instances))->alterables->flags.is_off(0))) goto event_1582_13_end;
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(13, 0);
    }
    event_1582_13_end: ;
}
void Frames::event_func_1381()
{
    // event 1583_13
    {
        if (!(group_main_engine_1 && group_main_engine_interface_and_post_processing_methods_ccs_classic_camera_system_1)) goto event_1583_13_end;
        if (!((((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(13)) < (((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(15)))) goto event_1583_13_end;
        if (!((((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(14)) < (((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(15)))) goto event_1583_13_end;
        if (!((((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(7)) < (0))) goto event_1583_13_end;
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(7, get_min(((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(7)+2, 0));
    }
    event_1583_13_end: ;
}
void Frames::event_func_1382()
{
    // event 1584_13
    {
        if (!(group_main_engine_1 && group_main_engine_interface_and_post_processing_methods_ccs_classic_camera_system_1)) goto event_1584_13_end;
        if (!((((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(13)) >= (((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(15)))) goto event_1584_13_end;
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(7, get_max(((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(7)-2, 0-((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(17)));
    }
    event_1584_13_end: ;
}
void Frames::event_func_1383()
{
    // event 1585_13
    {
        if (!(group_main_engine_1 && group_main_engine_interface_and_post_processing_methods_ccs_classic_camera_system_1)) goto event_1585_13_end;
        ((Active*)get_instance(mastercamera_447_instances))->alterables->flags.disable(1);
    }
    event_1585_13_end: ;
}
void Frames::event_func_1384()
{
    // event 1586_13
    {
        if (!(group_main_engine_1 && group_main_engine_interface_and_post_processing_methods_ccs_classic_camera_system_1)) goto event_1586_13_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(1)) == (1))) goto event_1586_13_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(0)) == (0))) goto event_1586_13_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(12)) == (3))) goto event_1586_13_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(11)) == (1))) goto event_1586_13_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(1)) == (0))) goto event_1586_13_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(18)) == (1))) goto event_1586_13_end;
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(14, ((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(14)+1);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->flags.enable(1);
    }
    event_1586_13_end: ;
}
void Frames::event_func_1385()
{
    // event 1587_13
    {
        if (!(group_main_engine_1 && group_main_engine_interface_and_post_processing_methods_ccs_classic_camera_system_1)) goto event_1587_13_end;
        if (!(((Active*)get_instance(mastercamera_447_instances))->alterables->flags.is_off(1))) goto event_1587_13_end;
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(14, 0);
    }
    event_1587_13_end: ;
}
void Frames::event_func_1386()
{
    // event 1588_13
    {
        if (!(group_main_engine_1 && group_main_engine_interface_and_post_processing_methods_ccs_classic_camera_system_1)) goto event_1588_13_end;
        if (!((((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(14)) < (((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(15)))) goto event_1588_13_end;
        if (!((((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(13)) < (((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(15)))) goto event_1588_13_end;
        if (!((((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(7)) > (0))) goto event_1588_13_end;
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(7, get_max(((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(7)-2, 0));
    }
    event_1588_13_end: ;
}
void Frames::event_func_1387()
{
    // event 1589_13
    {
        if (!(group_main_engine_1 && group_main_engine_interface_and_post_processing_methods_ccs_classic_camera_system_1)) goto event_1589_13_end;
        if (!((((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(14)) >= (((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(15)))) goto event_1589_13_end;
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(7, get_min(((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(7)+2, ((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(17)));
    }
    event_1589_13_end: ;
}
void Frames::event_func_1388()
{
    // event 1590_13
    {
        if (!(group_main_engine_1 && group_main_engine_interface_and_post_processing_methods_ccs_classic_camera_system_1)) goto event_1590_13_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(1)) >= (5))) goto event_1590_13_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(16)) == (1))) goto event_1590_13_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(11)) == (1))) goto event_1590_13_end;
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(6, get_min(((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(6)+2, ((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(16)));
    }
    event_1590_13_end: ;
}
void Frames::event_func_1389()
{
    // event 1591_13
    {
        if (!(group_main_engine_1 && group_main_engine_interface_and_post_processing_methods_ccs_classic_camera_system_1)) goto event_1591_13_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(1)) <= (-5))) goto event_1591_13_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(16)) == (-1))) goto event_1591_13_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(11)) == (1))) goto event_1591_13_end;
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(6, get_max(((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(6)-2, 0-((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(16)));
    }
    event_1591_13_end: ;
}
void Frames::event_func_1390()
{
    // event 1592_13
    {
        if (!(group_main_engine_1 && group_main_engine_interface_and_post_processing_methods_ccs_classic_camera_system_1)) goto event_1592_13_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(12)) == (5))) goto event_1592_13_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(16)) == (1))) goto event_1592_13_end;
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(6, get_min(((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(6)+2.5, ((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(16)));
    }
    event_1592_13_end: ;
}
void Frames::event_func_1391()
{
    // event 1593_13
    {
        if (!(group_main_engine_1 && group_main_engine_interface_and_post_processing_methods_ccs_classic_camera_system_1)) goto event_1593_13_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(12)) == (5))) goto event_1593_13_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(16)) == (-1))) goto event_1593_13_end;
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(6, get_max(((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(6)-2.5, 0-((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(16)));
    }
    event_1593_13_end: ;
}
void Frames::event_func_1392()
{
    // event 1594_13
    {
        if (!(group_main_engine_1 && group_main_engine_interface_and_post_processing_methods_ccs_classic_camera_system_1)) goto event_1594_13_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(12)) == (19))) goto event_1594_13_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(16)) == (1))) goto event_1594_13_end;
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(6, get_min(((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(6)+2, ((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(16)));
    }
    event_1594_13_end: ;
}
void Frames::event_func_1393()
{
    // event 1595_13
    {
        if (!(group_main_engine_1 && group_main_engine_interface_and_post_processing_methods_ccs_classic_camera_system_1)) goto event_1595_13_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(12)) == (19))) goto event_1595_13_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(16)) == (-1))) goto event_1595_13_end;
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(6, get_max(((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(6)-2, 0-((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(16)));
    }
    event_1595_13_end: ;
}
void Frames::event_func_1394()
{
    // event 1596_13
    bool or_result_1596_13 = false;
    bool or_temp_result_1596_13_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_interface_and_post_processing_methods_ccs_classic_camera_system_1)) goto or_event_1596_13_0_end;
        if (!((((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(6)) > (0))) goto or_event_1596_13_0_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(1)) < (5))) goto or_event_1596_13_0_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(1)) > (-5))) goto or_event_1596_13_0_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(12)) != (5))) goto or_event_1596_13_0_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(12)) != (19))) goto or_event_1596_13_0_end;
        or_result_1596_13 = true;
        or_temp_result_1596_13_0 = true;
    }
    or_event_1596_13_0_end: ;
    // event 1596_13
    bool or_temp_result_1596_13_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_interface_and_post_processing_methods_ccs_classic_camera_system_1)) goto or_event_1596_13_1_end;
        if (!((((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(6)) > (0))) goto or_event_1596_13_1_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(11)) == (0))) goto or_event_1596_13_1_end;
        or_result_1596_13 = true;
        or_temp_result_1596_13_1 = true;
        or_event_1596_13_1_end: ;
        if (!or_result_1596_13) goto or_final_or_event_1596_13_1_end;
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(6, get_max(((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(6)-2, 0));
    }
    or_final_or_event_1596_13_1_end: ;
}
void Frames::event_func_1395()
{
    // event 1597_13
    bool or_result_1597_13 = false;
    bool or_temp_result_1597_13_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_interface_and_post_processing_methods_ccs_classic_camera_system_1)) goto or_event_1597_13_0_end;
        if (!((((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(6)) < (0))) goto or_event_1597_13_0_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(1)) < (5))) goto or_event_1597_13_0_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(1)) > (-5))) goto or_event_1597_13_0_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(12)) != (5))) goto or_event_1597_13_0_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(12)) != (19))) goto or_event_1597_13_0_end;
        or_result_1597_13 = true;
        or_temp_result_1597_13_0 = true;
    }
    or_event_1597_13_0_end: ;
    // event 1597_13
    bool or_temp_result_1597_13_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_interface_and_post_processing_methods_ccs_classic_camera_system_1)) goto or_event_1597_13_1_end;
        if (!((((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(6)) < (0))) goto or_event_1597_13_1_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(11)) == (0))) goto or_event_1597_13_1_end;
        or_result_1597_13 = true;
        or_temp_result_1597_13_1 = true;
        or_event_1597_13_1_end: ;
        if (!or_result_1597_13) goto or_final_or_event_1597_13_1_end;
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(6, get_min(((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(6)+2, 0));
    }
    or_final_or_event_1597_13_1_end: ;
}
void Frames::loop_camera_mode0_13()
{
    event_func_1370();
    event_func_1371();
    event_func_1372();
    event_func_1373();
    event_func_1374();
    event_func_1375();
    event_func_1376();
    event_func_1377();
    event_func_1378();
    event_func_1379();
    event_func_1380();
    event_func_1381();
    event_func_1382();
    event_func_1383();
    event_func_1384();
    event_func_1385();
    event_func_1386();
    event_func_1387();
    event_func_1388();
    event_func_1389();
    event_func_1390();
    event_func_1391();
    event_func_1392();
    event_func_1393();
    event_func_1394();
    event_func_1395();
}
void Frames::event_func_1396()
{
    // event 21_13
    {
        if (!(group_main_engine_1)) goto event_21_13_end;
        ((Active*)get_instance(mastergroupsa_401_instances))->alterables->values.set(2, 0-atan_deg(((((Active*)get_instance(mastergroupsa_401_instances))->alterables->values.get(1))*1.0)/MathHelper()/((((Active*)get_instance(mastergroupsa_401_instances))->alterables->values.get(0))*1.0)));
    }
    event_21_13_end: ;
}
void Frames::event_func_1397()
{
    // event 22_13
    {
        if (!(group_main_engine_1)) goto event_22_13_end;
        if (!((((Active*)get_instance(mastergroupsa_401_instances))->alterables->values.get(2)) < (0))) goto event_22_13_end;
        ((Active*)get_instance(mastergroupsa_401_instances))->alterables->values.set(2, ((Active*)get_instance(mastergroupsa_401_instances))->alterables->values.get(2)+180);
    }
    event_22_13_end: ;
}
void Frames::event_func_1398()
{
    // event 23_13
    {
        if (!(group_main_engine_1)) goto event_23_13_end;
        if (!((((Active*)get_instance(mastergroupsa_401_instances))->alterables->values.get(1)) < (0.0))) goto event_23_13_end;
        ((Active*)get_instance(mastergroupsa_401_instances))->alterables->values.set(2, ((Active*)get_instance(mastergroupsa_401_instances))->alterables->values.get(2)+180);
    }
    event_23_13_end: ;
}
void Frames::event_func_1399()
{
    // event 24_13
    {
        if (!(group_main_engine_1)) goto event_24_13_end;
        if (!((((Active*)get_instance(mastergroupsa_401_instances))->alterables->values.get(2)) == (0))) goto event_24_13_end;
        if (!((((Active*)get_instance(mastergroupsa_401_instances))->alterables->values.get(0)) > (0.0))) goto event_24_13_end;
        ((Active*)get_instance(mastergroupsa_401_instances))->alterables->values.set(2, 180);
    }
    event_24_13_end: ;
}
void Frames::event_func_1400()
{
    // event 25_13
    {
        if (!(group_main_engine_1)) goto event_25_13_end;
        if (!((((Active*)get_instance(mastergroupsa_401_instances))->alterables->values.get(2)) == (0))) goto event_25_13_end;
        if (!((((Active*)get_instance(mastergroupsa_401_instances))->alterables->values.get(1)) > (0.0))) goto event_25_13_end;
        ((Active*)get_instance(mastergroupsa_401_instances))->alterables->values.set(2, 90);
    }
    event_25_13_end: ;
}
void Frames::event_func_1401()
{
    // event 26_13
    {
        if (!(group_main_engine_1)) goto event_26_13_end;
        if (!((((Active*)get_instance(mastergroupsa_401_instances))->alterables->values.get(2)) == (180))) goto event_26_13_end;
        if (!((((Active*)get_instance(mastergroupsa_401_instances))->alterables->values.get(1)) < (0.0))) goto event_26_13_end;
        ((Active*)get_instance(mastergroupsa_401_instances))->alterables->values.set(2, 270);
    }
    event_26_13_end: ;
}
void Frames::loop_toolsanglecalculator_13()
{
    event_func_1396();
    event_func_1397();
    event_func_1398();
    event_func_1399();
    event_func_1400();
    event_func_1401();
}
