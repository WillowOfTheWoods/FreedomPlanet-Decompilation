#include "events.h"
#include "framedata.h"
#include "lists.h"
#include "media.h"
#include "objects.h"
#include "bitarray.h"

void Frames::event_func_15567()
{
    // event 541_69
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_death_actions_actions_09_die_1)) goto event_541_69_end;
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
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.disable(8);
        }
        ((Active*)get_instance(guiscoretimerings_470_instances))->force_frame(1);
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
        // {(435, 2): 'playerskinsash_435_instances'}
        qualifier_23.clear_selection();
        for (QualifierIterator it(qualifier_23); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(16, 0);
        }
        playerskintorquearm_466_instances.clear_selection();
        for (ObjectIterator it(playerskintorquearm_466_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
        }
    }
    event_541_69_end: ;
}
void Frames::event_func_15568()
{
    // event 551_69
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_death_actions_actions_09_die_1)) goto event_551_69_end;
        objectbike_339_instances.clear_selection();
        for (ObjectIterator it(objectbike_339_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
        }
        if (!objectbike_339_instances.has_selection()) goto event_551_69_end;
        FrameObject * single_instance_551_69_0; single_instance_551_69_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(objectbike_339_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion01_326(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_551_69_0 == NULL)
                    single_instance_551_69_0 = new_obj;
            }
        }
        if (single_instance_551_69_0 == NULL) {
            single_instance_551_69_0 = add_object(create_effectsexplosion01_326(0, 0), 0);
            single_instance_551_69_0->destroy();
        }
        media.play_id(SOUND_ENEMY_BOTKILL_2_29, -1, 1);
        for (ObjectIterator it(objectbike_339_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, -5);
        }
        {
            loop_spawndebris_running = true;
            int times = int(5);
            loop_spawndebris_index = 0;
            while (loop_spawndebris_index < times) {
                loop_spawndebris_69();
                if (!loop_spawndebris_running) break;
                loop_spawndebris_index++;
            }
        }
        // {}
        // {(339, 2): 'objectbike_339_instances'}
    }
    event_551_69_end: ;
}
void Frames::event_func_15569()
{
    // event 565_69
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_death_actions_actions_09_die_1)) goto event_565_69_end;
        if (!((((Active*)get_instance(player_406_instances))->alterables->values.get(4)) == (210))) goto event_565_69_end;
        if (!((global_values->get(1)) == (5))) goto event_565_69_end;
        ((Counter*)get_instance(guirings_127_instances))->set(14);
        ((Active*)get_instance(guilifebasemeter_130_instances))->alterables->values.set(2, 0);
        controllermusic_133_instances.clear_selection();
        for (ObjectIterator it(controllermusic_133_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(11, 0);
            ((Active*)*it)->alterables->values.set(3, -1);
            ((Active*)*it)->alterables->values.set(6, 0);
        }
        ((Active*)get_instance(masterlevel_37_instances))->alterables->values.set(24, 0);
        ((Active*)get_instance(playerothers_128_instances))->alterables->values.set(24, 0);
        for (ObjectIterator it(controllermusic_133_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(10, 0);
            ((Active*)*it)->alterables->values.set(9, 0);
            ((Active*)*it)->alterables->values.set(7, 3);
            ((Active*)*it)->alterables->values.set(5, 0);
            ((Active*)*it)->alterables->values.set(4, 0);
        }
        media.stop_samples();
        functionmusic_231_instances.clear_selection();
        for (ObjectIterator it(functionmusic_231_instances); !it.end(); ++it) {
            ((ArrayObject*)*it)->clear();
        }
        queuemusic_232_instances.clear_selection();
        for (ObjectIterator it(queuemusic_232_instances); !it.end(); ++it) {
            ((ArrayObject*)*it)->clear();
        }
        playerskintorquearm_466_instances.clear_selection();
        for (ObjectIterator it(playerskintorquearm_466_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(6, string_to_number(mid_string(global_strings->get(12), (((ArrayObject*)get_instance(savedata_28_instances))->get_value(1, 26)*3+((ArrayObject*)get_instance(savedata_28_instances))->get_value(1, 27))*3, 3)));
            ((Active*)*it)->alterables->values.set(7, string_to_number(mid_string(global_strings->get(12), (((ArrayObject*)get_instance(savedata_28_instances))->get_value(1, 28)*3+((ArrayObject*)get_instance(savedata_28_instances))->get_value(1, 29))*3, 3)));
            ((Active*)*it)->alterables->values.set(8, string_to_number(mid_string(global_strings->get(12), (((ArrayObject*)get_instance(savedata_28_instances))->get_value(1, 30)*3+((ArrayObject*)get_instance(savedata_28_instances))->get_value(1, 31))*3, 3)));
            ((Active*)*it)->alterables->values.set(9, ((Active*)*it)->alterables->values.get(6)*0.1);
            ((Active*)*it)->alterables->values.set(10, ((Active*)*it)->alterables->values.get(7)*0.1);
            ((Active*)*it)->alterables->values.set(11, ((Active*)*it)->alterables->values.get(8)*0.1);
        }
        {
            loop_weaponpause_running = true;
            int times = int(1);
            loop_weaponpause_index = 0;
            while (loop_weaponpause_index < times) {
                loop_weaponpause_69();
                if (!loop_weaponpause_running) break;
                loop_weaponpause_index++;
            }
        }
        // {}
        // {(231, 32): 'functionmusic_231_instances', (232, 32): 'queuemusic_232_instances', (133, 2): 'controllermusic_133_instances', (466, 2): 'playerskintorquearm_466_instances'}
    }
    event_565_69_end: ;
}
void Frames::event_func_15570()
{
    // event 569_69
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_death_actions_actions_10_drown_1)) goto event_569_69_end;
        objectbike_339_instances.clear_selection();
        for (ObjectIterator it(objectbike_339_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
        }
        if (!objectbike_339_instances.has_selection()) goto event_569_69_end;
        FrameObject * single_instance_569_69_0; single_instance_569_69_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(objectbike_339_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion01_326(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_569_69_0 == NULL)
                    single_instance_569_69_0 = new_obj;
            }
        }
        if (single_instance_569_69_0 == NULL) {
            single_instance_569_69_0 = add_object(create_effectsexplosion01_326(0, 0), 0);
            single_instance_569_69_0->destroy();
        }
        media.play_id(SOUND_ENEMY_BOTKILL_2_29, -1, 1);
        for (ObjectIterator it(objectbike_339_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, -5);
        }
        {
            loop_spawndebris_running = true;
            int times = int(5);
            loop_spawndebris_index = 0;
            while (loop_spawndebris_index < times) {
                loop_spawndebris_69();
                if (!loop_spawndebris_running) break;
                loop_spawndebris_index++;
            }
        }
        // {}
        // {(339, 2): 'objectbike_339_instances'}
    }
    event_569_69_end: ;
}
void Frames::event_func_15571()
{
    // event 584_69
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_death_actions_actions_10_drown_1)) goto event_584_69_end;
        if (!((((Active*)get_instance(player_406_instances))->alterables->values.get(4)) == (220))) goto event_584_69_end;
        if (!((global_values->get(1)) == (5))) goto event_584_69_end;
        ((Counter*)get_instance(guirings_127_instances))->set(14);
        ((Active*)get_instance(guilifebasemeter_130_instances))->alterables->values.set(2, 0);
        ((Active*)get_instance(playerothers_128_instances))->alterables->values.set(24, 0);
        controllermusic_133_instances.clear_selection();
        for (ObjectIterator it(controllermusic_133_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(11, 0);
            ((Active*)*it)->alterables->values.set(3, -1);
            ((Active*)*it)->alterables->values.set(6, 0);
            ((Active*)*it)->alterables->values.set(10, 0);
            ((Active*)*it)->alterables->values.set(9, 0);
            ((Active*)*it)->alterables->values.set(7, 3);
            ((Active*)*it)->alterables->values.set(5, 0);
            ((Active*)*it)->alterables->values.set(4, 0);
        }
        media.stop_samples();
        playerskintorquearm_466_instances.clear_selection();
        for (ObjectIterator it(playerskintorquearm_466_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(6, string_to_number(mid_string(global_strings->get(12), (((ArrayObject*)get_instance(savedata_28_instances))->get_value(1, 26)*3+((ArrayObject*)get_instance(savedata_28_instances))->get_value(1, 27))*3, 3)));
            ((Active*)*it)->alterables->values.set(7, string_to_number(mid_string(global_strings->get(12), (((ArrayObject*)get_instance(savedata_28_instances))->get_value(1, 28)*3+((ArrayObject*)get_instance(savedata_28_instances))->get_value(1, 29))*3, 3)));
            ((Active*)*it)->alterables->values.set(8, string_to_number(mid_string(global_strings->get(12), (((ArrayObject*)get_instance(savedata_28_instances))->get_value(1, 30)*3+((ArrayObject*)get_instance(savedata_28_instances))->get_value(1, 31))*3, 3)));
            ((Active*)*it)->alterables->values.set(9, ((Active*)*it)->alterables->values.get(6)*0.1);
            ((Active*)*it)->alterables->values.set(10, ((Active*)*it)->alterables->values.get(7)*0.1);
            ((Active*)*it)->alterables->values.set(11, ((Active*)*it)->alterables->values.get(8)*0.1);
        }
        {
            loop_weaponpause_running = true;
            int times = int(1);
            loop_weaponpause_index = 0;
            while (loop_weaponpause_index < times) {
                loop_weaponpause_69();
                if (!loop_weaponpause_running) break;
                loop_weaponpause_index++;
            }
        }
        // {}
        // {(133, 2): 'controllermusic_133_instances', (466, 2): 'playerskintorquearm_466_instances'}
    }
    event_584_69_end: ;
}
void Frames::event_func_15572()
{
    // event 706_69
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_carol_actions_1)) goto event_706_69_end;
        objectbike_339_instances.clear_selection();
        for (ObjectIterator it(objectbike_339_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
        }
        if (!objectbike_339_instances.has_selection()) goto event_706_69_end;
        FrameObject * single_instance_706_69_0; single_instance_706_69_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(objectbike_339_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion01_326(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_706_69_0 == NULL)
                    single_instance_706_69_0 = new_obj;
            }
        }
        if (single_instance_706_69_0 == NULL) {
            single_instance_706_69_0 = add_object(create_effectsexplosion01_326(0, 0), 0);
            single_instance_706_69_0->destroy();
        }
        media.play_id(SOUND_ENEMY_BOTKILL_2_29, -1, 1);
        for (ObjectIterator it(objectbike_339_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, -5);
        }
        {
            loop_spawndebris_running = true;
            int times = int(5);
            loop_spawndebris_index = 0;
            while (loop_spawndebris_index < times) {
                loop_spawndebris_69();
                if (!loop_spawndebris_running) break;
                loop_spawndebris_index++;
            }
        }
        // {}
        // {(339, 2): 'objectbike_339_instances'}
    }
    event_706_69_end: ;
}
void Frames::event_func_15573()
{
    // event 1531_69
    {
        if (!(group_main_engine_1)) goto event_1531_69_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(12)) == (95))) goto event_1531_69_end;
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(19, 0);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(20, 0);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(21, 0);
        ((Active*)get_instance(playerothers_128_instances))->alterables->values.set(24, 8);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(23, ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(23)+cos_deg(((Active*)get_instance(objecttransporterwave_3430_instances))->alterables->values.get(0))*20);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(24, ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(24)+sin_deg(((Active*)get_instance(objecttransporterwave_3430_instances))->alterables->values.get(0))*-20);
        ((Active*)get_instance(playerothers_128_instances))->alterables->values.set(4, get_max(((Active*)get_instance(playerothers_128_instances))->alterables->values.get(4), 15));
        ((Active*)get_instance(objecttransporterwave_3430_instances))->move_front();
        {
            FrameObject * parent = ((Active*)get_instance(player_406_instances));
            if (parent == NULL) goto pos_end_1531_69_0;
            ((Active*)get_instance(objecttransporterwave_3430_instances))->set_global_position(parent->get_x() + 0, parent->get_y() + 0);
            pos_end_1531_69_0: ;
        }
        ((Active*)get_instance(objecttransporterwave_3430_instances))->set_angle(((Active*)get_instance(objecttransporterwave_3430_instances))->alterables->values.get(0), 0);
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->force_speed(100);
        }
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->force_speed(100);
        }
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_speed(100);
        }
        playerskincarolbike_399_instances.clear_selection();
        for (ObjectIterator it(playerskincarolbike_399_instances); !it.end(); ++it) {
            ((Active*)*it)->force_speed(100);
        }
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->force_speed(100);
        }
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->force_speed(100);
        }
        playerskincaroltail_461_instances.clear_selection();
        for (ObjectIterator it(playerskincaroltail_461_instances); !it.end(); ++it) {
            ((Active*)*it)->force_speed(100);
        }
        playerskinsashhair_434_instances.clear_selection();
        for (ObjectIterator it(playerskinsashhair_434_instances); !it.end(); ++it) {
            ((Active*)*it)->force_speed(100);
        }
        playerskinmillatail_398_instances.clear_selection();
        for (ObjectIterator it(playerskinmillatail_398_instances); !it.end(); ++it) {
            ((Active*)*it)->force_speed(100);
        }
        FrameObject * single_instance_1531_69_1; single_instance_1531_69_1 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(objecttransporterwave_3430_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsspadeimage_338(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1531_69_1 == NULL)
                    single_instance_1531_69_1 = new_obj;
            }
        }
        if (single_instance_1531_69_1 == NULL) {
            single_instance_1531_69_1 = add_object(create_effectsspadeimage_338(0, 0), 0);
            single_instance_1531_69_1->destroy();
        }
        ((Active*)((Active*)single_instance_1531_69_1))->set_direction(28);
        ((Active*)((Active*)single_instance_1531_69_1))->set_angle(((Active*)get_instance(objecttransporterwave_3430_instances))->get_angle(), 0);
    }
    event_1531_69_end: ;
}
void Frames::event_func_15574()
{
    // event 1540_69
    {
        if (!(group_main_engine_1)) goto event_1540_69_end;
        gimmickspeedboosterfront_3668_instances.clear_selection();
        for (ObjectIterator it(gimmickspeedboosterfront_3668_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(global_values->get_int(3)%MathHelper()%5);
        }
        gimmickspeedbooster_3653_instances.clear_selection();
        for (ObjectIterator it(gimmickspeedbooster_3653_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(global_values->get_int(3)%MathHelper()%4);
        }
    }
    event_1540_69_end: ;
}
void Frames::event_func_15575()
{
    // event 1543_69
    {
        if (!(group_main_engine_1)) goto event_1543_69_end;
        gimmickspeedbooster_3653_instances.clear_selection();
        for (ObjectIterator it(gimmickspeedbooster_3653_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) > (0))) { it.deselect(); continue; }
        }
        if (!gimmickspeedbooster_3653_instances.has_selection()) goto event_1543_69_end;
        for (ObjectIterator it(gimmickspeedbooster_3653_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.sub(0, 1);
        }
        FrameObject * single_instance_1543_69_0; single_instance_1543_69_0 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(player_406_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsspadeimage_338(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1543_69_0 == NULL)
                    single_instance_1543_69_0 = new_obj;
            }
        }
        if (single_instance_1543_69_0 == NULL) {
            single_instance_1543_69_0 = add_object(create_effectsspadeimage_338(0, 0), 0);
            single_instance_1543_69_0->destroy();
        }
        ((Active*)((Active*)single_instance_1543_69_0))->set_direction((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(16)-1)*8-1);
        ((Active*)((Active*)single_instance_1543_69_0))->set_angle(((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(14), 0);
    }
    event_1543_69_end: ;
}
void Frames::event_func_15576()
{
    // event 1545_69
    {
        if (!(group_main_engine_1)) goto event_1545_69_end;
        hazardorbitbeam_3659_instances.clear_selection();
        for (ObjectIterator it(hazardorbitbeam_3659_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->alterables->values.get_int(3)+cos_deg(((Active*)*it)->alterables->values.get_int(5))*240);
            ((Active*)*it)->set_y(((Active*)*it)->alterables->values.get_int(4)-sin_deg(((Active*)*it)->alterables->values.get_int(5))*240);
        }
        hazardorbitbeambase_3648_instances.clear_selection();
        for (ObjectIterator it(hazardorbitbeambase_3648_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_single(hazardorbitbeam_3659_instances, it.current_index));
            if (parent == NULL) goto pos_end_1545_69_0;
            ((Active*)*it)->set_global_position(parent->get_x() + 0, parent->get_y() + 0);
            pos_end_1545_69_0: ;
        }
        for (ObjectIterator it(hazardorbitbeam_3659_instances); !it.end(); ++it) {
            ((Active*)*it)->set_angle(((Active*)*it)->alterables->values.get_int(5)+180, 0);
        }
        for (ObjectIterator it(hazardorbitbeambase_3648_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((Active*)get_single(hazardorbitbeam_3659_instances, it.current_index, default_active_instance))->alterables->values.get_int(8));
        }
        for (ObjectIterator it(hazardorbitbeam_3659_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(8, (global_values->get_int(3)*0.3)%MathHelper()%8);
            ((Active*)*it)->alterables->values.add(7, 1);
        }
    }
    event_1545_69_end: ;
}
void Frames::event_func_15577()
{
    // event 1546_69
    {
        if (!(group_main_engine_1)) goto event_1546_69_end;
        hazardorbitbeam_3659_instances.clear_selection();
        for (ObjectIterator it(hazardorbitbeam_3659_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(5, (((Active*)*it)->alterables->values.get_int(5)+359)%MathHelper()%360);
        }
        hazardorbitbeamscan_3660_instances.clear_selection();
        for (ObjectIterator it(hazardorbitbeamscan_3660_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_single(hazardorbitbeam_3659_instances, it.current_index));
            if (parent == NULL) goto pos_end_1546_69_0;
            ((Active*)*it)->set_global_position(parent->get_action_x() + 0, parent->get_action_y() + 0);
            pos_end_1546_69_0: ;
        }
        for (ObjectIterator it(hazardorbitbeamscan_3660_instances); !it.end(); ++it) {
            ((Active*)*it)->set_angle(((Active*)get_single(hazardorbitbeam_3659_instances, it.current_index, default_active_instance))->alterables->values.get_int(5)+180, 0);
            ((Active*)*it)->alterables->values.set(0, ((Active*)get_single(hazardorbitbeam_3659_instances, it.current_index, default_active_instance))->alterables->values.get_int(7));
            ((Active*)*it)->set_direction(0);
            ((Active*)*it)->set_x_scale(((Active*)*it)->alterables->values.get(1));
        }
    }
    event_1546_69_end: ;
}
void Frames::event_func_15578()
{
    // event 1547_69
    {
        if (!(group_main_engine_1)) goto event_1547_69_end;
        hazardorbitbeam_3659_instances.clear_selection();
        for (ObjectIterator it(hazardorbitbeam_3659_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(7)) == (55))) { it.deselect(); continue; }
            if (((Active*)(*it))->is_near_border(-100)) { it.deselect(); continue; }
        }
        if (!hazardorbitbeam_3659_instances.has_selection()) goto event_1547_69_end;
        if (not_always_1547_69 > loop_count) {
            not_always_1547_69 = loop_count + 2;
            goto event_1547_69_end;
        }
        not_always_1547_69 = loop_count + 2;
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(25, get_max(3, ((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(25)));
        media.play_id(SOUND_COMMON_FLAMETHROWER1_70, -1, 1);
    }
    event_1547_69_end: ;
}
void Frames::event_func_15579()
{
    // event 1548_69
    {
        if (!(group_main_engine_1)) goto event_1548_69_end;
        hazardorbitbeamscan_3660_instances.clear_selection();
        for (ObjectIterator it(hazardorbitbeamscan_3660_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) >= (55))) { it.deselect(); continue; }
        }
        if (!hazardorbitbeamscan_3660_instances.has_selection()) goto event_1548_69_end;
        for (ObjectIterator it(hazardorbitbeamscan_3660_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(1);
            ((Active*)*it)->alterables->values.set(1, get_max(((Active*)*it)->alterables->values.get(1)-0.05, 1));
        }
    }
    event_1548_69_end: ;
}
void Frames::event_func_15580()
{
    // event 1549_69
    {
        if (!(group_main_engine_1)) goto event_1549_69_end;
        hazardorbitbeamscan_3660_instances.clear_selection();
        for (ObjectIterator it(hazardorbitbeamscan_3660_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) >= (55))) { it.deselect(); continue; }
        }
        if (!hazardorbitbeamscan_3660_instances.has_selection()) goto event_1549_69_end;
        if (!((global_values->get_int(3)%MathHelper()%3) == (0))) goto event_1549_69_end;
        {
            SavedSelection extra_hazardorbitbeamscan_3660_instances(hazardorbitbeamscan_3660_instances);
            for (SavedIterator it(extra_hazardorbitbeamscan_3660_instances); !it.end(); ++it) {
                foreach_instance_f = ((Active*)*it);
                foreach_f_69();
            }
        }
    }
    event_1549_69_end: ;
}
void Frames::event_func_15581()
{
    // event 1551_69
    {
        if (!(group_main_engine_1)) goto event_1551_69_end;
        hazardorbitbeamscan_3660_instances.clear_selection();
        playercharactersensor_400_instances.clear_selection();
        if (!check_overlap(hazardorbitbeamscan_3660_instances, playercharactersensor_400_instances)) goto event_1551_69_end;
        for (ObjectIterator it(hazardorbitbeamscan_3660_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) >= (55))) { it.deselect(); continue; }
        }
        if (!hazardorbitbeamscan_3660_instances.has_selection()) goto event_1551_69_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(17)) == (0))) goto event_1551_69_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(1)) != (2))) goto event_1551_69_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(4)) <= (0))) goto event_1551_69_end;
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(17, 1);
        ((Active*)get_instance(guilifebasemeter_130_instances))->alterables->values.add(1, 5);
        ((Active*)get_instance(playerothers_128_instances))->alterables->values.set(17, 30);
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->set_blend_color(make_color_int(255, 160, 128));
        }
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->set_blend_color(make_color_int(255, 160, 128));
        }
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->set_blend_color(make_color_int(255, 160, 128));
        }
        playerskincarolbike_399_instances.clear_selection();
        for (ObjectIterator it(playerskincarolbike_399_instances); !it.end(); ++it) {
            ((Active*)*it)->set_blend_color(make_color_int(255, 160, 128));
        }
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->set_blend_color(make_color_int(255, 160, 128));
        }
        playerskinsashhair_434_instances.clear_selection();
        for (ObjectIterator it(playerskinsashhair_434_instances); !it.end(); ++it) {
            ((Active*)*it)->set_blend_color(make_color_int(255, 160, 128));
        }
        playerskincaroltail_461_instances.clear_selection();
        for (ObjectIterator it(playerskincaroltail_461_instances); !it.end(); ++it) {
            ((Active*)*it)->set_blend_color(make_color_int(255, 160, 128));
        }
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->set_blend_color(make_color_int(255, 160, 128));
        }
        playerskinmillatail_398_instances.clear_selection();
        for (ObjectIterator it(playerskinmillatail_398_instances); !it.end(); ++it) {
            ((Active*)*it)->set_blend_color(make_color_int(255, 160, 128));
        }
        playerskintorquearm_466_instances.clear_selection();
        for (ObjectIterator it(playerskintorquearm_466_instances); !it.end(); ++it) {
            ((Active*)*it)->set_blend_color(make_color_int(255, 160, 128));
        }
    }
    event_1551_69_end: ;
}
void Frames::event_func_15582()
{
    // event 1552_69
    {
        if (!(group_main_engine_1)) goto event_1552_69_end;
        hazardorbitbeam_3659_instances.clear_selection();
        for (ObjectIterator it(hazardorbitbeam_3659_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(7)) > (100))) { it.deselect(); continue; }
        }
        if (!hazardorbitbeam_3659_instances.has_selection()) goto event_1552_69_end;
        for (ObjectIterator it(hazardorbitbeam_3659_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.sub(7, 100);
        }
    }
    event_1552_69_end: ;
}
void Frames::event_func_15583()
{
    // event 1649_69
    {
        if (!(group_main_engine_1)) goto event_1649_69_end;
        enemyelitemask_2527_instances.clear_selection();
        for (ObjectIterator it(enemyelitemask_2527_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (6))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(11))) { it.deselect(); continue; }
        }
        if (!enemyelitemask_2527_instances.has_selection()) goto event_1649_69_end;
        media.play_id(SOUND_ENEMY_BOTKILL_2_29, -1, 1);
        FrameObject * single_instance_1649_69_0; single_instance_1649_69_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemyelitemask_2527_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectshade_373(parent->x + 0, parent->y + -20), parent->layer);
                if (single_instance_1649_69_0 == NULL)
                    single_instance_1649_69_0 = new_obj;
            }
        }
        if (single_instance_1649_69_0 == NULL) {
            single_instance_1649_69_0 = add_object(create_effectshade_373(0, 0), 0);
            single_instance_1649_69_0->destroy();
        }
        FrameObject * single_instance_1649_69_1; single_instance_1649_69_1 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemyelitemask_2527_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion01_326(parent->x + 0, parent->y + -20), parent->layer);
                if (single_instance_1649_69_1 == NULL)
                    single_instance_1649_69_1 = new_obj;
            }
        }
        if (single_instance_1649_69_1 == NULL) {
            single_instance_1649_69_1 = add_object(create_effectsexplosion01_326(0, 0), 0);
            single_instance_1649_69_1->destroy();
        }
        for (ObjectIterator it(enemyelitemask_2527_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, -5);
            ((Active*)*it)->alterables->flags.enable(11);
        }
        {
            loop_spawndebris_running = true;
            int times = int(5);
            loop_spawndebris_index = 0;
            while (loop_spawndebris_index < times) {
                loop_spawndebris_69();
                if (!loop_spawndebris_running) break;
                loop_spawndebris_index++;
            }
        }
        // {}
        // {(2527, 2): 'enemyelitemask_2527_instances'}
    }
    event_1649_69_end: ;
}
void Frames::event_func_15584()
{
    // event 1690_69
    {
        if (!(group_main_engine_1)) goto event_1690_69_end;
        enemyseeker_2670_instances.clear_selection();
        for (ObjectIterator it(enemyseeker_2670_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
        }
        if (!enemyseeker_2670_instances.has_selection()) goto event_1690_69_end;
        qualifier_19.clear_selection();
        if (!check_overlap(enemyseeker_2670_instances, qualifier_19)) goto event_1690_69_end;
        FrameObject * single_instance_1690_69_0; single_instance_1690_69_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemyseeker_2670_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_objectkeystone_328(parent->x + 0, parent->y + -8), parent->layer);
                if (single_instance_1690_69_0 == NULL)
                    single_instance_1690_69_0 = new_obj;
            }
        }
        if (single_instance_1690_69_0 == NULL) {
            single_instance_1690_69_0 = add_object(create_objectkeystone_328(0, 0), 0);
            single_instance_1690_69_0->destroy();
        }
        ((Active*)((Active*)single_instance_1690_69_0))->set_direction(2);
        FrameObject * single_instance_1690_69_1; single_instance_1690_69_1 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemyseeker_2670_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion01_326(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1690_69_1 == NULL)
                    single_instance_1690_69_1 = new_obj;
            }
        }
        if (single_instance_1690_69_1 == NULL) {
            single_instance_1690_69_1 = add_object(create_effectsexplosion01_326(0, 0), 0);
            single_instance_1690_69_1->destroy();
        }
        for (ObjectIterator it(enemyseeker_2670_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, -5);
        }
        media.play_id(SOUND_ENEMY_BOTKILL_2_29, -1, 1);
        media.play_id(SOUND_ITEM_ITEMBOX_12, -1, 1);
        FrameObject * single_instance_1690_69_2; single_instance_1690_69_2 = NULL;
        // select single: true false false
        for (QualifierIterator p_it(qualifier_19); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_monitorbroken_348(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1690_69_2 == NULL)
                    single_instance_1690_69_2 = new_obj;
            }
        }
        if (single_instance_1690_69_2 == NULL) {
            single_instance_1690_69_2 = add_object(create_monitorbroken_348(0, 0), 0);
            single_instance_1690_69_2->destroy();
        }
        FrameObject * single_instance_1690_69_3; single_instance_1690_69_3 = NULL;
        // select single: true false false
        for (QualifierIterator p_it(qualifier_19); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_monitoricon_349(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1690_69_3 == NULL)
                    single_instance_1690_69_3 = new_obj;
            }
        }
        if (single_instance_1690_69_3 == NULL) {
            single_instance_1690_69_3 = add_object(create_monitoricon_349(0, 0), 0);
            single_instance_1690_69_3->destroy();
        }
        for (QualifierIterator it(qualifier_19); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.disable(0);
            ((Active*)*it)->destroy();
        }
        ((Active*)((Active*)single_instance_1690_69_2))->set_direction(((Active*)get_single(qualifier_19, default_active_instance))->alterables->values.get(3));
        ((Active*)((Active*)single_instance_1690_69_2))->move_back();
        ((Active*)((Active*)single_instance_1690_69_3))->force_frame(((Active*)get_single(qualifier_19, default_active_instance))->alterables->values.get(2));
        {
            loop_spawndebris_running = true;
            int times = int(5);
            loop_spawndebris_index = 0;
            while (loop_spawndebris_index < times) {
                loop_spawndebris_69();
                if (!loop_spawndebris_running) break;
                loop_spawndebris_index++;
            }
        }
        // {}
        // {(32792, 2): 'qualifier_19', (342, 2): 'monitorwoodshield_342_instances', (424, 2): 'monitorrings_424_instances', (425, 2): 'monitorinvincibility_425_instances', (427, 2): 'monitor1up_427_instances', (341, 2): 'monitorcrystals_341_instances', (343, 2): 'monitorearthshield_343_instances', (346, 2): 'monitormetalshield_346_instances', (582, 2): 'monitorbomb_582_instances', (344, 2): 'monitorwatershield_344_instances', (345, 2): 'monitorfireshield_345_instances', (2670, 2): 'enemyseeker_2670_instances', (581, 2): 'monitorkeystone_581_instances', (426, 2): 'monitorcrate_426_instances'}
    }
    event_1690_69_end: ;
}
void Frames::event_func_15585()
{
    // event 1691_69
    bool or_result_1691_69 = false;
    bool or_temp_result_1691_69_0 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1691_69_0_end;
        enemyseeker_2670_instances.clear_selection();
        for (ObjectIterator it(enemyseeker_2670_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
        }
        if (!enemyseeker_2670_instances.has_selection()) goto or_event_1691_69_0_end;
        qualifier_7.clear_selection();
        if (!check_overlap(enemyseeker_2670_instances, qualifier_7)) goto or_event_1691_69_0_end;
        for (ObjectIterator it(enemyseeker_2670_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(24)) > (0))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(11))) { it.deselect(); continue; }
        }
        if (!enemyseeker_2670_instances.has_selection()) goto or_event_1691_69_0_end;
        or_result_1691_69 = true;
        or_temp_result_1691_69_0 = true;
    }
    or_event_1691_69_0_end: ;
    qualifier_7.clear_saved_selection();
    enemyseeker_2670_instances.clear_saved_selection();
    if (or_temp_result_1691_69_0) {
        qualifier_7.save_selection();
        enemyseeker_2670_instances.save_selection();
    }
    // event 1691_69
    bool or_temp_result_1691_69_1 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1691_69_1_end;
        enemyseeker_2670_instances.clear_selection();
        for (ObjectIterator it(enemyseeker_2670_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->overlaps_background())) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(24)) > (0))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(11))) { it.deselect(); continue; }
        }
        if (!enemyseeker_2670_instances.has_selection()) goto or_event_1691_69_1_end;
        or_result_1691_69 = true;
        or_temp_result_1691_69_1 = true;
        or_event_1691_69_1_end: ;
        if (or_temp_result_1691_69_1) {
            enemyseeker_2670_instances.save_selection();
        }
        if (!or_result_1691_69) goto or_final_or_event_1691_69_1_end;
        qualifier_7.empty_selection();
        enemyseeker_2670_instances.empty_selection();
        if (or_temp_result_1691_69_0) {
            qualifier_7.restore_selection();
        }
        if (or_temp_result_1691_69_0 || or_temp_result_1691_69_1) {
            enemyseeker_2670_instances.restore_selection();
        }
        FrameObject * single_instance_1691_69_0; single_instance_1691_69_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemyseeker_2670_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion01_326(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1691_69_0 == NULL)
                    single_instance_1691_69_0 = new_obj;
            }
        }
        if (single_instance_1691_69_0 == NULL) {
            single_instance_1691_69_0 = add_object(create_effectsexplosion01_326(0, 0), 0);
            single_instance_1691_69_0->destroy();
        }
        for (ObjectIterator it(enemyseeker_2670_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, -5);
        }
        SavedSelection extra_enemyseeker_2670_instances(enemyseeker_2670_instances);
        // Problem objs: set([(2670, 2)])
        {
            loop_spawndebris_running = true;
            int times = int(5);
            loop_spawndebris_index = 0;
            while (loop_spawndebris_index < times) {
                loop_spawndebris_69();
                if (!loop_spawndebris_running) break;
                loop_spawndebris_index++;
            }
        }
        // {(2670, 2): 'extra_enemyseeker_2670_instances'}
        // {(3180, 2): 'levelhideoutplatform1_3180_instances', (2036, 2): 'scrollingfloor_2036_instances', (3958, 2): 'hslayer0pipe5_3958_instances', (3839, 2): 'customtile25_3839_instances', (1839, 2): 'gimmickverticalhalfpipe6_1839_instances', (978, 2): 'hazardspikesdown_578_instances', (3654, 2): 'fdlooplayer03_3654_instances', (2443, 2): 'leveljccollapsingplatformpiece_2443_instances', (3948, 2): 'hslayer1pipe_3948_instances', (1424, 2): 'gimmickmovingpillar2_1424_instances', (1271, 2): 'gimmickmovingfloor3_1271_instances', (1521, 2): 'levellayer03_1521_instances', (1276, 2): 'levellayer002_1276_instances', (851, 2): 'levelcrusher2_851_instances', (774, 2): 'hazardspikesdown_578_instances', (344, 2): 'monitorwatershield_344_instances', (2308, 2): 'bosscrystalspire_2308_instances', (1209, 2): 'hazardspikesleft_579_instances', (452, 2): 'yellowspringright_452_instances', (1742, 2): 'gimmicklanternbridge1_1742_instances', (2846, 2): 'gimmickconveyorbeltleft_2846_instances', (1409, 2): 'bossclawbase_1409_instances', (1425, 2): 'gimmickmovingpillar3_1425_instances', (2830, 2): 'tbpipeloop4_2830_instances', (2285, 2): 'active_2285_instances', (1583, 2): 'spikeceiling_1583_instances', (3663, 2): 'fdlooplayer05_3663_instances', (2460, 2): 'leveljccollapsingplatform_2460_instances', (2132, 2): 'hazardspikesright_580_instances', (2770, 2): 'hazardfloortrap_2770_instances', (4021, 2): 'hazardspikesright2_4021_instances', (1200, 2): 'breakableruins_1200_instances', (2033, 2): 'bossgate_1893_instances', (2844, 2): 'tbpipeloop8_2844_instances', (3187, 2): 'levelthcollapsingplatform_3187_instances', (550, 2): 'pushableblock1_550_instances', (1759, 2): 'layer1loop2_1759_instances', (1252, 2): 'levellayer116_366_instances', (1518, 2): 'levellayer015_1277_instances', (581, 2): 'monitorkeystone_581_instances', (3658, 2): 'fdlooplayer01_3658_instances', (1185, 2): 'switchcolumnfront1_1185_instances', (2317, 2): 'breakablefloor1_1775_instances', (3951, 2): 'hslayer1pipe5_3951_instances', (2322, 2): 'gimmickchainwallmaskup_2322_instances', (1429, 2): 'levelminetrackswitch_1429_instances', (459, 2): 'redspringleft_459_instances', (1749, 2): 'gimmicklanternbridge8_1749_instances', (976, 2): 'spiraltunnelmask_976_instances', (2778, 2): 'playerblocker_2778_instances', (1841, 2): 'gimmickverticalhalfpipe5_1841_instances', (857, 2): 'slimefloor_857_instances', (2461, 2): 'jcloop1_2461_instances', (3831, 2): 'customtile17_3831_instances', (761, 2): 'breakableaquabrick_761_instances', (772, 2): 'switchdoor2_772_instances', (32782, 2): 'qualifier_7', (1893, 2): 'bossgate_1893_instances', (3588, 2): 'fdrotatingbarrier_3588_instances', (3824, 2): 'customtile10_3824_instances', (3820, 2): 'customtile6_3820_instances', (1740, 2): 'gimmickrollingarchbase_1740_instances', (3335, 2): 'bosshatchdoor_3335_instances', (3950, 2): 'hslayer1pipe4_3950_instances', (1423, 2): 'gimmickmovingpillar1_1423_instances', (3836, 2): 'customtile22_3836_instances', (4233, 2): 'floorcandle2_4233_instances', (404, 2): 'playeractionvaluesa_404_instances', (3819, 2): 'customtile5_3819_instances', (1776, 2): 'breakablefloor2_1776_instances', (343, 2): 'monitorearthshield_343_instances', (2129, 2): 'hazardspikesup_577_instances', (1884, 2): 'ramp1_1884_instances', (2670, 2): 'extra_enemyseeker_2670_instances', (2841, 2): 'gimmickconveyorbeltright2_2841_instances', (1838, 2): 'gimmickverticalhalfpipe3_1838_instances', (2980, 2): 'pllayer11_2980_instances', (2442, 2): 'hazardspikesup_577_instances', (1761, 2): 'layer1loop3_1761_instances', (1516, 2): 'levellayer001_1253_instances', (579, 2): 'hazardspikesleft_579_instances', (1270, 2): 'gimmickmovingfloor2_1270_instances', (3360, 2): 'objecttransporter_3360_instances', (3356, 2): 'objectswitchblock2_3356_instances', (850, 2): 'levelcrusher1_850_instances', (425, 2): 'monitorinvincibility_425_instances', (757, 2): 'jellyspring_757_instances', (2827, 2): 'tbpipeloop5_2827_instances', (2320, 2): 'gimmickchainwallmaskdown_2320_instances', (1050, 2): 'treetrunk_1050_instances', (3953, 2): 'hslayer1pipe7_3953_instances', (2684, 2): 'levelscrollingplatform1_2684_instances', (1747, 2): 'gimmicklanternbridge6_1747_instances', (831, 2): 'breakableaquabrick2_831_instances', (2744, 2): 'minibosstrapdoor_2744_instances', (3129, 2): 'hazardspikesdown_578_instances', (1102, 2): 'levellayer1loop03_1102_instances', (2464, 2): 'jcloop3_2464_instances', (1194, 2): 'gimmickrelicpanel_1194_instances', (2829, 2): 'tbpipeloop3_2829_instances', (790, 2): 'levelcrusher1_790_instances', (2669, 2): 'levellift_2669_instances', (2031, 2): 'breakablefloor1_1775_instances', (2761, 2): 'levelfireplatform2_2761_instances', (1758, 2): 'layer0loop2_1758_instances', (2472, 2): 'levelicebarrier_2472_instances', (3959, 2): 'hslayer0pipe6_3959_instances', (826, 2): 'levellayer1loop03_826_instances', (401, 2): 'mastergroupsa_401_instances', (2281, 2): 'levelballtunnel3_2281_instances', (1011, 2): 'levellayer1loop03_826_instances', (2212, 2): 'gimmickcannonbase_2212_instances', (1277, 2): 'levellayer015_1277_instances', (1524, 2): 'switchdoor_756_instances', (345, 2): 'monitorfireshield_345_instances', (3825, 2): 'customtile11_3825_instances', (366, 2): 'levellayer116_366_instances', (453, 2): 'yellowspringleft_453_instances', (2240, 2): 'sbloop6_2240_instances', (458, 2): 'redspringright_458_instances', (1836, 2): 'gimmickverticalhalfpipe1_1836_instances', (2435, 2): 'enemybullfragmask_2435_instances', (3126, 2): 'enemytotematic_3126_instances', (3816, 2): 'customtile2_3816_instances', (1775, 2): 'breakablefloor1_1775_instances', (756, 2): 'switchdoor_756_instances', (1763, 2): 'breakablewall_1763_instances', (1975, 2): 'turningspring_1975_instances', (1872, 2): 'layer0loop3_1872_instances', (2225, 2): 'sbloop2_2225_instances', (3270, 2): 'gimmicksnowspiremask_3270_instances', (2845, 2): 'tbpipeloop9_2845_instances', (4023, 2): 'collapsingsegment1_4023_instances', (3821, 2): 'customtile7_3821_instances', (3470, 2): 'airlock4_3470_instances', (1253, 2): 'levellayer001_1253_instances', (3143, 2): 'hazardspikesright_580_instances', (2280, 2): 'levelballtunnel2_2280_instances', (342, 2): 'monitorwoodshield_342_instances', (2477, 2): 'leveljccollapsingplatform_2460_instances', (2831, 2): 'tbpipeloop6_2831_instances', (3348, 2): 'bgloop2_3348_instances', (2462, 2): 'jcloop4_2462_instances', (3957, 2): 'hslayer0pipe4_3957_instances', (2263, 2): 'levelcrystalspike_2263_instances', (3142, 2): 'hazardspikesleft_579_instances', (977, 2): 'hazardspikesleft_579_instances', (819, 2): 'gimmickrotatingpipe_819_instances', (4020, 2): 'hazardspikesup2_4020_instances', (2872, 2): 'tbpipeloop11_2872_instances', (2463, 2): 'jcloop2_2463_instances', (578, 2): 'hazardspikesdown_578_instances', (2468, 2): 'hazardspikesdown_578_instances', (763, 2): 'collapsingplatform_763_instances', (773, 2): 'hazardspikesup_577_instances', (2987, 2): 'pllayer12_2987_instances', (3826, 2): 'customtile12_3826_instances', (2826, 2): 'tbpipeloop2_2826_instances', (3553, 2): 'corkscrewdoor_3553_instances', (3941, 2): 'hslayer1pipe3_3941_instances', (968, 2): 'hazardspikesup_577_instances', (1071, 2): 'switchdoor_756_instances', (1746, 2): 'gimmicklanternbridge5_1746_instances', (3833, 2): 'customtile19_3833_instances', (3829, 2): 'customtile15_3829_instances', (3828, 2): 'customtile14_3828_instances', (2878, 2): 'hazardspikesright_580_instances', (405, 2): 'playeractionvaluesb_405_instances', (3651, 2): 'fdlooplayer12_3651_instances', (1015, 2): 'levellayer0loop04_1015_instances', (2224, 2): 'sbloop1_2224_instances', (2289, 2): 'sbloop7_2289_instances', (3956, 2): 'hslayer0pipe3_3956_instances', (2131, 2): 'hazardspikesleft_579_instances', (3830, 2): 'customtile16_3830_instances', (861, 2): 'slimeraft_861_instances', (2239, 2): 'sbloop4_2239_instances', (4025, 2): 'collapsingsegment2_4025_instances', (3661, 2): 'fdlooplayer14_3661_instances', (3355, 2): 'objectswitchblock1_3355_instances', (2848, 2): 'gimmickconveyorbeltleft3_2848_instances', (3141, 2): 'hazardspikesup_577_instances', (2689, 2): 'lockeddoorbarrier_2689_instances', (2321, 2): 'gimmickcrusherplatform_2321_instances', (1251, 2): 'levellayer1loop02_1251_instances', (1517, 2): 'levellayer02_1254_instances', (1256, 2): 'gimmickrelicflippanel_1256_instances', (1871, 2): 'ramp2_1871_instances', (1010, 2): 'switchdoor_756_instances', (3657, 2): 'fdlooplayer13_3657_instances', (1876, 2): 'largecolumn_1876_instances', (427, 2): 'monitor1up_427_instances', (3955, 2): 'hslayer0pipe2_3955_instances', (1210, 2): 'hazardspikesright_580_instances', (2287, 2): 'active3_2287_instances', (1961, 2): 'layer0loop5_1961_instances', (1395, 2): 'rmalternatepath2_1395_instances', (3834, 2): 'customtile20_3834_instances', (2685, 2): 'levelscrollingplatform2_2685_instances', (3655, 2): 'fdlooplayer11_3655_instances', (1503, 2): 'levellayer117_1503_instances', (1410, 2): 'pushableblock3_1410_instances', (3556, 2): 'levelelectriccrusher_3556_instances', (2286, 2): 'active2_2286_instances', (1600, 2): 'lightstonedoor1_1600_instances', (3960, 2): 'hslayer0pipe7_3960_instances', (3489, 2): 'pressuredoor3_3489_instances', (1601, 2): 'lightstonedoor2_1601_instances', (2307, 2): 'gimmickchainwalldown_2307_instances', (776, 2): 'hazardspikesright_580_instances', (3188, 2): 'levelthcollapsingplatformpiece_3188_instances', (1760, 2): 'layer1loop_1760_instances', (2430, 2): 'jcslidingplatform_2430_instances', (2517, 2): 'levelicebarrier_2472_instances', (1744, 2): 'gimmicklanternbridge3_1744_instances', (2871, 2): 'tbpipeloop10_2871_instances', (582, 2): 'monitorbomb_582_instances', (2113, 2): 'switchplatform_2113_instances', (1791, 2): 'minibossbulldozerhitbox_1791_instances', (2032, 2): 'breakablefloor2_1776_instances', (1028, 2): 'pushableblock2_1028_instances', (2318, 2): 'breakablefloor2_1776_instances', (2220, 2): 'breakablefloor1_1775_instances', (1960, 2): 'layer0loop4_1960_instances', (460, 2): 'redspringdown_460_instances', (1837, 2): 'gimmickverticalhalfpipe4_1837_instances', (1842, 2): 'gimmickteetertotter_1842_instances', (1093, 2): 'bosstunnel2_1093_instances', (1515, 2): 'levellayer002_1276_instances', (2226, 2): 'sbloop3_2226_instances', (1269, 2): 'gimmickmovingfloor1_1269_instances', (1520, 2): 'levellayer1loop2_1520_instances', (2112, 2): 'switchdoor_756_instances', (1208, 2): 'hazardspikesdown_578_instances', (2847, 2): 'gimmickconveyorbeltleft2_2847_instances', (3010, 2): 'breakableplrock_3010_instances', (1049, 2): 'levelballtunnel1_1049_instances', (3456, 2): 'scrollingfloor2_3456_instances', (3815, 2): 'customtile1_3815_instances', (1505, 2): 'breakableruins_1200_instances', (2284, 2): 'pushableblock4_2284_instances', (1014, 2): 'levellayer016_1014_instances', (1101, 2): 'levellayer115_1101_instances', (2879, 2): 'hazardspikesdown_578_instances', (2130, 2): 'hazardspikesdown_578_instances', (3832, 2): 'customtile18_3832_instances', (3835, 2): 'customtile21_3835_instances', (3838, 2): 'customtile24_3838_instances', (2238, 2): 'sbloop5_2238_instances', (2325, 2): 'levelsbmovingblock1_2325_instances', (3447, 2): 'hazardspikesright_580_instances', (2842, 2): 'gimmickconveyorbeltright3_2842_instances', (3185, 2): 'enemyrocketpunchershield_3185_instances', (2873, 2): 'gimmickwaterturbine_2873_instances', (979, 2): 'hazardspikesright_580_instances', (1414, 2): 'gimmickelevator2_1414_instances', (1757, 2): 'layer0loop_1757_instances', (2470, 2): 'hazardspikesright_580_instances', (3851, 2): 'objectspiketrap_3851_instances', (1250, 2): 'levellayer1loop01_1250_instances', (825, 2): 'objectspinningbeam_825_instances', (580, 2): 'hazardspikesright_580_instances', (2469, 2): 'hazardspikesleft_579_instances', (775, 2): 'hazardspikesleft_579_instances', (426, 2): 'monitorcrate_426_instances', (1025, 2): 'breakablerock2_1025_instances', (2316, 2): 'enemymagnetizercrate_2316_instances', (3949, 2): 'hslayer1pipe2_3949_instances', (3662, 2): 'fdlooplayer04_3662_instances', (365, 2): 'levellayer115_365_instances', (1743, 2): 'gimmicklanternbridge2_1743_instances', (3954, 2): 'hslayer0pipe_3954_instances', (457, 2): 'redspringup_457_instances', (1748, 2): 'gimmicklanternbridge7_1748_instances', (1840, 2): 'gimmickverticalhalfpipe2_1840_instances', (3656, 2): 'fdlooplayer02_3656_instances', (1436, 2): 'rmalternatepath_1436_instances', (3827, 2): 'customtile13_3827_instances', (3837, 2): 'customtile23_3837_instances', (3817, 2): 'customtile3_3817_instances', (1784, 2): 'hazardspikesup_577_instances', (1887, 2): 'layer0block_1887_instances', (2306, 2): 'gimmickchainwallup_2306_instances', (3745, 2): 'hazardspikesleft_579_instances', (2730, 2): 'objectexplosiveblock_2730_instances', (3269, 2): 'objectteleblockmask_3269_instances', (1984, 2): 'layer0loop6_1984_instances', (3841, 2): 'customtile27_3841_instances', (2691, 2): 'hazardspikesup_577_instances', (822, 2): 'gimmickrotatingpipebase_822_instances', (3469, 2): 'airlock1_3469_instances', (1519, 2): 'gimmickdrillplatform_1519_instances', (2828, 2): 'tbpipeloop7_2828_instances', (1257, 2): 'levellayer0loop04_1015_instances', (1012, 2): 'levellayer115_365_instances', (1278, 2): 'gimmickaxletunnel_1278_instances', (341, 2): 'monitorcrystals_341_instances', (3664, 2): 'fdlooplayer15_3664_instances', (346, 2): 'monitormetalshield_346_instances', (3347, 2): 'bgloop1_3347_instances', (454, 2): 'yellowspringdown_454_instances', (2840, 2): 'gimmickconveyorbeltright_2840_instances', (2035, 2): 'gimmickelevator_2035_instances', (1412, 2): 'active_1412_instances', (3349, 2): 'bgloop3_3349_instances', (3214, 2): 'bossdoor_3214_instances', (3557, 2): 'lockedlabdoorbarrier_3557_instances', (1248, 2): 'levellayer101_1248_instances', (3818, 2): 'customtile4_3818_instances', (1514, 2): 'levellayer115_365_instances', (577, 2): 'hazardspikesup_577_instances', (1955, 2): 'keyboard_1955_instances', (2982, 2): 'pllayer02_2982_instances', (2221, 2): 'breakablefloor2_1776_instances', (424, 2): 'monitorrings_424_instances', (1202, 2): 'digspothole_1202_instances', (2825, 2): 'tbpipeloop1_2825_instances', (3589, 2): 'objectbiglift_3589_instances', (2288, 2): 'active4_2288_instances', (3952, 2): 'hslayer1pipe6_3952_instances', (1745, 2): 'gimmicklanternbridge4_1745_instances', (969, 2): 'breakablerock_969_instances', (1254, 2): 'levellayer02_1254_instances', (2877, 2): 'hazardspikesleft_579_instances', (3057, 2): 'objectvanishingblock_3057_instances', (1188, 2): 'hazardspikesup_577_instances', (2981, 2): 'pllayer01_2981_instances', (942, 2): 'minibossbarrier_942_instances', (1877, 2): 'largecolumn2_1877_instances', (3840, 2): 'customtile26_3840_instances'}
        media.play_id(SOUND_ENEMY_BOTKILL_2_29, -1, 1);
        for (SavedIterator it(extra_enemyseeker_2670_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(11);
        }
    }
    or_final_or_event_1691_69_1_end: ;
}
void Frames::event_func_15586()
{
    // event 1719_69
    bool or_result_1719_69 = false;
    bool or_temp_result_1719_69_0 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1719_69_0_end;
        enemytankbot_2843_instances.clear_selection();
        for (ObjectIterator it(enemytankbot_2843_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
        }
        if (!enemytankbot_2843_instances.has_selection()) goto or_event_1719_69_0_end;
        qualifier_7.clear_selection();
        if (!check_overlap(enemytankbot_2843_instances, qualifier_7)) goto or_event_1719_69_0_end;
        for (ObjectIterator it(enemytankbot_2843_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(24)) > (0))) { it.deselect(); continue; }
        }
        if (!enemytankbot_2843_instances.has_selection()) goto or_event_1719_69_0_end;
        or_result_1719_69 = true;
        or_temp_result_1719_69_0 = true;
    }
    or_event_1719_69_0_end: ;
    qualifier_7.clear_saved_selection();
    enemytankbot_2843_instances.clear_saved_selection();
    if (or_temp_result_1719_69_0) {
        qualifier_7.save_selection();
        enemytankbot_2843_instances.save_selection();
    }
    // event 1719_69
    bool or_temp_result_1719_69_1 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1719_69_1_end;
        enemytankbot_2843_instances.clear_selection();
        for (ObjectIterator it(enemytankbot_2843_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
        }
        if (!enemytankbot_2843_instances.has_selection()) goto or_event_1719_69_1_end;
        qualifier_8.clear_selection();
        if (!check_overlap(enemytankbot_2843_instances, qualifier_8)) goto or_event_1719_69_1_end;
        for (ObjectIterator it(enemytankbot_2843_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(24)) > (0))) { it.deselect(); continue; }
        }
        if (!enemytankbot_2843_instances.has_selection()) goto or_event_1719_69_1_end;
        or_result_1719_69 = true;
        or_temp_result_1719_69_1 = true;
    }
    or_event_1719_69_1_end: ;
    qualifier_8.clear_saved_selection();
    if (or_temp_result_1719_69_1) {
        enemytankbot_2843_instances.save_selection();
        qualifier_8.save_selection();
    }
    // event 1719_69
    bool or_temp_result_1719_69_2 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1719_69_2_end;
        enemytankbot_2843_instances.clear_selection();
        for (ObjectIterator it(enemytankbot_2843_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->overlaps_background())) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(24)) > (0))) { it.deselect(); continue; }
        }
        if (!enemytankbot_2843_instances.has_selection()) goto or_event_1719_69_2_end;
        or_result_1719_69 = true;
        or_temp_result_1719_69_2 = true;
        or_event_1719_69_2_end: ;
        if (or_temp_result_1719_69_2) {
            enemytankbot_2843_instances.save_selection();
        }
        if (!or_result_1719_69) goto or_final_or_event_1719_69_2_end;
        enemytankbot_2843_instances.empty_selection();
        qualifier_8.empty_selection();
        qualifier_7.empty_selection();
        if (or_temp_result_1719_69_0 || or_temp_result_1719_69_1 || or_temp_result_1719_69_2) {
            enemytankbot_2843_instances.restore_selection();
        }
        if (or_temp_result_1719_69_0) {
            qualifier_7.restore_selection();
        }
        if (or_temp_result_1719_69_1) {
            qualifier_8.restore_selection();
        }
        FrameObject * single_instance_1719_69_0; single_instance_1719_69_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemytankbot_2843_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_objectkeystone_328(parent->x + 0, parent->y + -8), parent->layer);
                if (single_instance_1719_69_0 == NULL)
                    single_instance_1719_69_0 = new_obj;
            }
        }
        if (single_instance_1719_69_0 == NULL) {
            single_instance_1719_69_0 = add_object(create_objectkeystone_328(0, 0), 0);
            single_instance_1719_69_0->destroy();
        }
        ((Active*)((Active*)single_instance_1719_69_0))->set_direction(2);
        FrameObject * single_instance_1719_69_1; single_instance_1719_69_1 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemytankbot_2843_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion01_326(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1719_69_1 == NULL)
                    single_instance_1719_69_1 = new_obj;
            }
        }
        if (single_instance_1719_69_1 == NULL) {
            single_instance_1719_69_1 = add_object(create_effectsexplosion01_326(0, 0), 0);
            single_instance_1719_69_1->destroy();
        }
        for (ObjectIterator it(enemytankbot_2843_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, -5);
        }
        {
            loop_spawndebris_running = true;
            int times = int(5);
            loop_spawndebris_index = 0;
            while (loop_spawndebris_index < times) {
                loop_spawndebris_69();
                if (!loop_spawndebris_running) break;
                loop_spawndebris_index++;
            }
        }
        // {}
        // {(2668, 2): 'levelfireplatform1_2668_instances', (374, 2): 'laddertop_374_instances', (1424, 2): 'gimmickmovingpillar2_1424_instances', (1834, 2): 'leveltrolleyplatform2_1834_instances', (2132, 2): 'hazardspikesright_580_instances', (4021, 2): 'hazardspikesright2_4021_instances', (3356, 2): 'objectswitchblock2_3356_instances', (1518, 2): 'levellayer015_1277_instances', (581, 2): 'monitorkeystone_581_instances', (3951, 2): 'hslayer1pipe5_3951_instances', (976, 2): 'spiraltunnelmask_976_instances', (1841, 2): 'gimmickverticalhalfpipe5_1841_instances', (1783, 2): 'levelferriswheel4_1783_instances', (772, 2): 'switchdoor2_772_instances', (1893, 2): 'bossgate_1893_instances', (404, 2): 'playeractionvaluesa_404_instances', (3819, 2): 'customtile5_3819_instances', (2129, 2): 'hazardspikesup_577_instances', (1403, 2): 'levelfloatingplatform2_1403_instances', (2442, 2): 'hazardspikesup_577_instances', (1761, 2): 'layer1loop3_1761_instances', (3651, 2): 'fdlooplayer12_3651_instances', (1270, 2): 'gimmickmovingfloor2_1270_instances', (850, 2): 'levelcrusher1_850_instances', (2985, 2): 'active_2985_instances', (2740, 2): 'levelspinplatform_2740_instances', (2827, 2): 'tbpipeloop5_2827_instances', (2320, 2): 'gimmickchainwallmaskdown_2320_instances', (1050, 2): 'treetrunk_1050_instances', (831, 2): 'breakableaquabrick2_831_instances', (1102, 2): 'levellayer1loop03_1102_instances', (2730, 2): 'objectexplosiveblock_2730_instances', (401, 2): 'mastergroupsa_401_instances', (1277, 2): 'levellayer015_1277_instances', (1780, 2): 'levelferriswheel1_1780_instances', (857, 2): 'slimefloor_857_instances', (366, 2): 'levellayer116_366_instances', (453, 2): 'yellowspringleft_453_instances', (2240, 2): 'sbloop6_2240_instances', (1836, 2): 'gimmickverticalhalfpipe1_1836_instances', (2292, 2): 'gimmickswingplatform_786_instances', (1872, 2): 'layer0loop3_1872_instances', (1975, 2): 'turningspring_1975_instances', (3470, 2): 'airlock4_3470_instances', (2211, 2): 'levelsbplatform3_2211_instances', (3348, 2): 'bgloop2_3348_instances', (2263, 2): 'levelcrystalspike_2263_instances', (3558, 2): 'fdplatform_3558_instances', (2980, 2): 'pllayer11_2980_instances', (1505, 2): 'breakableruins_1200_instances', (968, 2): 'hazardspikesup_577_instances', (1746, 2): 'gimmicklanternbridge5_1746_instances', (1833, 2): 'leveltrolleyplatform_1833_instances', (1429, 2): 'levelminetrackswitch_1429_instances', (2289, 2): 'sbloop7_2289_instances', (2131, 2): 'hazardspikesleft_579_instances', (3355, 2): 'objectswitchblock1_3355_instances', (2848, 2): 'gimmickconveyorbeltleft3_2848_instances', (1763, 2): 'breakablewall_1763_instances', (1517, 2): 'levellayer02_1254_instances', (1256, 2): 'gimmickrelicflippanel_1256_instances', (1010, 2): 'switchdoor_756_instances', (2900, 2): 'bosstbplatform_2900_instances', (2987, 2): 'pllayer12_2987_instances', (1210, 2): 'hazardspikesright_580_instances', (1395, 2): 'rmalternatepath2_1395_instances', (3188, 2): 'levelthcollapsingplatformpiece_3188_instances', (2871, 2): 'tbpipeloop10_2871_instances', (3142, 2): 'hazardspikesleft_579_instances', (674, 2): 'levelaxelplatform1_674_instances', (429, 2): 'gimmickbridgelog_429_instances', (2318, 2): 'breakablefloor2_1776_instances', (455, 2): 'redspringupright_455_instances', (2354, 2): 'gimmickbridgelog_429_instances', (1269, 2): 'gimmickmovingfloor1_1269_instances', (2032, 2): 'breakablefloor2_1776_instances', (762, 2): 'aquabrickplatform_762_instances', (2739, 2): 'levelpistonplatform1_2739_instances', (1049, 2): 'levelballtunnel1_1049_instances', (3456, 2): 'scrollingfloor2_3456_instances', (2284, 2): 'pushableblock4_2284_instances', (1101, 2): 'levellayer115_1101_instances', (2238, 2): 'sbloop5_2238_instances', (2325, 2): 'levelsbmovingblock1_2325_instances', (3185, 2): 'enemyrocketpunchershield_3185_instances', (1414, 2): 'gimmickelevator2_1414_instances', (365, 2): 'levellayer115_365_instances', (3954, 2): 'hslayer0pipe_3954_instances', (1748, 2): 'gimmicklanternbridge7_1748_instances', (1431, 2): 'levelhandcar_1431_instances', (2106, 2): 'shipplatform1_2106_instances', (3832, 2): 'customtile18_3832_instances', (1887, 2): 'layer0block_1887_instances', (3469, 2): 'airlock1_3469_instances', (1519, 2): 'gimmickdrillplatform_1519_instances', (2281, 2): 'levelballtunnel3_2281_instances', (1012, 2): 'levellayer115_365_instances', (3838, 2): 'customtile24_3838_instances', (1877, 2): 'largecolumn2_1877_instances', (3664, 2): 'fdlooplayer15_3664_instances', (3347, 2): 'bgloop1_3347_instances', (2840, 2): 'gimmickconveyorbeltright_2840_instances', (3214, 2): 'bossdoor_3214_instances', (3557, 2): 'lockedlabdoorbarrier_3557_instances', (1248, 2): 'levellayer101_1248_instances', (2113, 2): 'switchplatform_2113_instances', (2472, 2): 'levelicebarrier_2472_instances', (1202, 2): 'digspothole_1202_instances', (3337, 2): 'levelcrankferris_3337_instances', (2846, 2): 'gimmickconveyorbeltleft_2846_instances', (1745, 2): 'gimmicklanternbridge4_1745_instances', (1254, 2): 'levellayer02_1254_instances', (2478, 2): 'gimmickflyingleafplatformmask_2478_instances', (3589, 2): 'objectbiglift_3589_instances', (3180, 2): 'levelhideoutplatform1_3180_instances', (2443, 2): 'leveljccollapsingplatformpiece_2443_instances', (1271, 2): 'gimmickmovingfloor3_1271_instances', (3057, 2): 'objectvanishingblock_3057_instances', (851, 2): 'levelcrusher2_851_instances', (344, 2): 'monitorwatershield_344_instances', (1209, 2): 'hazardspikesleft_579_instances', (3941, 2): 'hslayer1pipe3_3941_instances', (2224, 2): 'sbloop1_2224_instances', (3187, 2): 'levelthcollapsingplatform_3187_instances', (550, 2): 'pushableblock1_550_instances', (2030, 2): 'carouselplatform_2030_instances', (3141, 2): 'hazardspikesup_577_instances', (1784, 2): 'hazardspikesup_577_instances', (2317, 2): 'breakablefloor1_1775_instances', (3956, 2): 'hslayer0pipe3_3956_instances', (2108, 2): 'shipplatform3_2108_instances', (761, 2): 'breakableaquabrick_761_instances', (32782, 2): 'qualifier_7', (1740, 2): 'gimmickrollingarchbase_1740_instances', (1423, 2): 'gimmickmovingpillar1_1423_instances', (4233, 2): 'floorcandle2_4233_instances', (3824, 2): 'customtile10_3824_instances', (2823, 2): 'gimmickcrankplatformtop1_2823_instances', (3830, 2): 'customtile16_3830_instances', (3656, 2): 'fdlooplayer02_3656_instances', (958, 2): 'levelmovingplatform2_958_instances', (3953, 2): 'hslayer1pipe7_3953_instances', (1747, 2): 'gimmicklanternbridge6_1747_instances', (1421, 2): 'gimmickrisingswing_1421_instances', (3662, 2): 'fdlooplayer04_3662_instances', (2464, 2): 'jcloop3_2464_instances', (1194, 2): 'gimmickrelicpanel_1194_instances', (790, 2): 'levelcrusher1_790_instances', (826, 2): 'levellayer1loop03_826_instances', (1011, 2): 'levellayer1loop03_826_instances', (2470, 2): 'hazardspikesright_580_instances', (3837, 2): 'customtile23_3837_instances', (3060, 2): 'gimmickbreakoutplatform_3060_instances', (458, 2): 'redspringright_458_instances', (2435, 2): 'enemybullfragmask_2435_instances', (3126, 2): 'enemytotematic_3126_instances', (756, 2): 'switchdoor_756_instances', (1980, 2): 'levelmovingplatform1_1980_instances', (2845, 2): 'tbpipeloop9_2845_instances', (1253, 2): 'levellayer001_1253_instances', (3143, 2): 'hazardspikesright_580_instances', (675, 2): 'levelaxelplatform2_675_instances', (342, 2): 'monitorwoodshield_342_instances', (2477, 2): 'leveljccollapsingplatform_2460_instances', (542, 2): 'levelfloatingplatform_542_instances', (578, 2): 'hazardspikesdown_578_instances', (763, 2): 'collapsingplatform_763_instances', (3948, 2): 'hslayer1pipe_3948_instances', (2239, 2): 'sbloop4_2239_instances', (4025, 2): 'collapsingsegment2_4025_instances', (3360, 2): 'objecttransporter_3360_instances', (3816, 2): 'customtile2_3816_instances', (1871, 2): 'ramp2_1871_instances', (1522, 2): 'levelrmplatform_1522_instances', (3857, 2): 'levelmovingplatform2_958_instances', (3955, 2): 'hslayer0pipe2_3955_instances', (2685, 2): 'levelscrollingplatform2_2685_instances', (1503, 2): 'levellayer117_1503_instances', (2107, 2): 'shipplatform2_2107_instances', (1600, 2): 'lightstonedoor1_1600_instances', (3489, 2): 'pressuredoor3_3489_instances', (776, 2): 'hazardspikesright_580_instances', (3654, 2): 'fdlooplayer03_3654_instances', (3839, 2): 'customtile25_3839_instances', (1028, 2): 'pushableblock2_1028_instances', (2830, 2): 'tbpipeloop4_2830_instances', (967, 2): 'levelmovingplatform3_967_instances', (424, 2): 'monitorrings_424_instances', (460, 2): 'redspringdown_460_instances', (2462, 2): 'jcloop4_2462_instances', (3829, 2): 'customtile15_3829_instances', (957, 2): 'levelvalleyplatform1_957_instances', (2744, 2): 'minibosstrapdoor_2744_instances', (2847, 2): 'gimmickconveyorbeltleft2_2847_instances', (450, 2): 'yellowspringupright_450_instances', (3968, 2): 'gimmickstarportrailplatform2_3968_instances', (3303, 2): 'levelglacierplatform2_3303_instances', (3661, 2): 'fdlooplayer14_3661_instances', (2879, 2): 'hazardspikesdown_578_instances', (4020, 2): 'hazardspikesup2_4020_instances', (2873, 2): 'gimmickwaterturbine_2873_instances', (580, 2): 'hazardspikesright_580_instances', (2469, 2): 'hazardspikesleft_579_instances', (2824, 2): 'gimmickcrankplatformtop2_2824_instances', (1025, 2): 'breakablerock2_1025_instances', (457, 2): 'redspringup_457_instances', (1840, 2): 'gimmickverticalhalfpipe2_1840_instances', (1436, 2): 'rmalternatepath_1436_instances', (2031, 2): 'breakablefloor1_1775_instances', (1524, 2): 'switchdoor_756_instances', (341, 2): 'monitorcrystals_341_instances', (1969, 2): 'levelwaterplatform_1969_instances', (1760, 2): 'layer1loop_1760_instances', (1514, 2): 'levellayer115_365_instances', (577, 2): 'hazardspikesup_577_instances', (2221, 2): 'breakablefloor2_1776_instances', (32783, 2): 'qualifier_8', (3743, 2): 'fdlasertunnelplatform_3743_instances', (1188, 2): 'hazardspikesup_577_instances', (942, 2): 'minibossbarrier_942_instances', (2053, 2): 'planeplatform_2053_instances', (1791, 2): 'minibossbulldozerhitbox_1791_instances', (978, 2): 'hazardspikesdown_578_instances', (3831, 2): 'customtile17_3831_instances', (1521, 2): 'levellayer03_1521_instances', (1276, 2): 'levellayer002_1276_instances', (774, 2): 'hazardspikesdown_578_instances', (452, 2): 'yellowspringright_452_instances', (3821, 2): 'customtile7_3821_instances', (3663, 2): 'fdlooplayer05_3663_instances', (1266, 2): 'minibossgolempiece1_1266_instances', (862, 2): 'levelaxelplatform3_862_instances', (688, 2): 'gimmickcollapsingplatformleftbrick02_688_instances', (2332, 2): 'crystalplatform_2332_instances', (2690, 2): 'airventplatform_2690_instances', (1185, 2): 'switchcolumnfront1_1185_instances', (2829, 2): 'tbpipeloop3_2829_instances', (2322, 2): 'gimmickchainwallmaskup_2322_instances', (459, 2): 'redspringleft_459_instances', (2778, 2): 'playerblocker_2778_instances', (2461, 2): 'jcloop1_2461_instances', (1796, 2): 'gimmickdragontunnelmask2_1796_instances', (449, 2): 'yellowspringupleft_449_instances', (1428, 2): 'levelfloatingplatform3_1428_instances', (2288, 2): 'active4_2288_instances', (343, 2): 'monitorearthshield_343_instances', (1884, 2): 'ramp1_1884_instances', (1838, 2): 'gimmickverticalhalfpipe3_1838_instances', (1516, 2): 'levellayer001_1253_instances', (579, 2): 'hazardspikesleft_579_instances', (1961, 2): 'layer0loop5_1961_instances', (1781, 2): 'levelferriswheel2_1781_instances', (3851, 2): 'objectspiketrap_3851_instances', (1752, 2): 'goldplatform3_1752_instances', (3841, 2): 'customtile27_3841_instances', (2669, 2): 'levellift_2669_instances', (1758, 2): 'layer0loop2_1758_instances', (1425, 2): 'gimmickmovingpillar3_1425_instances', (2982, 2): 'pllayer02_2982_instances', (2440, 2): 'levelcreekplatform_2440_instances', (1775, 2): 'breakablefloor1_1775_instances', (1513, 2): 'gimmickrollingplatformcave_1513_instances', (1268, 2): 'minibossgolem_1268_instances', (1022, 2): 'spinninglogmask_1022_instances', (3270, 2): 'gimmicksnowspiremask_3270_instances', (4023, 2): 'collapsingsegment1_4023_instances', (3655, 2): 'fdlooplayer11_3655_instances', (1187, 2): 'gimmickrollingplatform_1187_instances', (2831, 2): 'tbpipeloop6_2831_instances', (977, 2): 'hazardspikesleft_579_instances', (819, 2): 'gimmickrotatingpipe_819_instances', (2463, 2): 'jcloop2_2463_instances', (773, 2): 'hazardspikesup_577_instances', (1048, 2): 'levelfloatingplatform_1048_instances', (451, 2): 'yellowspringup_451_instances', (1071, 2): 'switchdoor_756_instances', (2770, 2): 'hazardfloortrap_2770_instances', (405, 2): 'playeractionvaluesb_405_instances', (1265, 2): 'minibossgolempiece2_1265_instances', (861, 2): 'slimeraft_861_instances', (2376, 2): 'gimmickleafplatform2_2376_instances', (2689, 2): 'lockeddoorbarrier_2689_instances', (1420, 2): 'levelmovingplatform01_1420_instances', (2280, 2): 'levelballtunnel2_2280_instances', (1876, 2): 'largecolumn_1876_instances', (2321, 2): 'gimmickcrusherplatform_2321_instances', (3960, 2): 'hslayer0pipe7_3960_instances', (1410, 2): 'pushableblock3_1410_instances', (3556, 2): 'levelelectriccrusher_3556_instances', (2286, 2): 'active2_2286_instances', (2112, 2): 'switchdoor_756_instances', (1795, 2): 'gimmickdragontunnelmask1_1795_instances', (3336, 2): 'bgplatform1_3336_instances', (3966, 2): 'gimmickrebounderend_3966_instances', (1744, 2): 'gimmicklanternbridge3_1744_instances', (3588, 2): 'fdrotatingbarrier_3588_instances', (1750, 2): 'goldplatform1_1750_instances', (1837, 2): 'gimmickverticalhalfpipe4_1837_instances', (1093, 2): 'bosstunnel2_1093_instances', (1515, 2): 'levellayer002_1276_instances', (3834, 2): 'customtile20_3834_instances', (1208, 2): 'hazardspikesdown_578_instances', (3010, 2): 'breakableplrock_3010_instances', (3815, 2): 'customtile1_3815_instances', (3553, 2): 'corkscrewdoor_3553_instances', (1014, 2): 'levellayer016_1014_instances', (3349, 2): 'bgloop3_3349_instances', (3447, 2): 'hazardspikesright_580_instances', (2842, 2): 'gimmickconveyorbeltright3_2842_instances', (825, 2): 'objectspinningbeam_825_instances', (979, 2): 'hazardspikesright_580_instances', (1757, 2): 'layer0loop_1757_instances', (1250, 2): 'levellayer1loop01_1250_instances', (846, 2): 'levelaxelplatform1_674_instances', (2981, 2): 'pllayer01_2981_instances', (775, 2): 'hazardspikesleft_579_instances', (426, 2): 'monitorcrate_426_instances', (2316, 2): 'enemymagnetizercrate_2316_instances', (969, 2): 'breakablerock_969_instances', (2306, 2): 'gimmickchainwallup_2306_instances', (3269, 2): 'objectteleblockmask_3269_instances', (1984, 2): 'layer0loop6_1984_instances', (2691, 2): 'hazardspikesup_577_instances', (1257, 2): 'levellayer0loop04_1015_instances', (2036, 2): 'scrollingfloor_2036_instances', (346, 2): 'monitormetalshield_346_instances', (1412, 2): 'active_1412_instances', (2375, 2): 'gimmickleafplatform1_2375_instances', (1955, 2): 'keyboard_1955_instances', (2226, 2): 'sbloop3_2226_instances', (3952, 2): 'hslayer1pipe6_3952_instances', (3958, 2): 'hslayer0pipe5_3958_instances', (1839, 2): 'gimmickverticalhalfpipe6_1839_instances', (2033, 2): 'bossgate_1893_instances', (3836, 2): 'customtile22_3836_instances', (1742, 2): 'gimmicklanternbridge1_1742_instances', (1409, 2): 'bossclawbase_1409_instances', (3555, 2): 'levelfdpushplatform_3555_instances', (2285, 2): 'active_2285_instances', (3826, 2): 'customtile12_3826_instances', (1200, 2): 'breakableruins_1200_instances', (2844, 2): 'tbpipeloop8_2844_instances', (1759, 2): 'layer1loop2_1759_instances', (1252, 2): 'levellayer116_366_instances', (3658, 2): 'fdlooplayer01_3658_instances', (3745, 2): 'hazardspikesleft_579_instances', (786, 2): 'gimmickswingplatform_786_instances', (1749, 2): 'gimmicklanternbridge8_1749_instances', (3833, 2): 'customtile19_3833_instances', (2308, 2): 'bosscrystalspire_2308_instances', (855, 2): 'levelaxelplatform2_675_instances', (2841, 2): 'gimmickconveyorbeltright2_2841_instances', (425, 2): 'monitorinvincibility_425_instances', (1982, 2): 'levelmovingplatform2_958_instances', (3856, 2): 'levelmovingplatform1_3856_instances', (1776, 2): 'breakablefloor2_1776_instances', (2684, 2): 'levelscrollingplatform1_2684_instances', (3129, 2): 'hazardspikesdown_578_instances', (1860, 2): 'gimmickdragontunnel1_1860_instances', (2761, 2): 'levelfireplatform2_2761_instances', (3985, 2): 'levelmovingplatform1_3856_instances', (2035, 2): 'gimmickelevator_2035_instances', (345, 2): 'monitorfireshield_345_instances', (3950, 2): 'hslayer1pipe4_3950_instances', (2287, 2): 'active3_2287_instances', (3828, 2): 'customtile14_3828_instances', (2225, 2): 'sbloop2_2225_instances', (3967, 2): 'gimmickstarportrailplatform_3967_instances', (3818, 2): 'customtile4_3818_instances', (3957, 2): 'hslayer0pipe4_3957_instances', (1751, 2): 'goldplatform2_1751_instances', (2109, 2): 'levelsbplatform1_2109_instances', (2872, 2): 'tbpipeloop11_2872_instances', (2468, 2): 'hazardspikesdown_578_instances', (3835, 2): 'customtile21_3835_instances', (2826, 2): 'tbpipeloop2_2826_instances', (456, 2): 'redspringupleft_456_instances', (1583, 2): 'spikeceiling_1583_instances', (2878, 2): 'hazardspikesright_580_instances', (1015, 2): 'levellayer0loop04_1015_instances', (3825, 2): 'customtile11_3825_instances', (1782, 2): 'levelferriswheel3_1782_instances', (2843, 2): 'enemytankbot_2843_instances', (1251, 2): 'levellayer1loop02_1251_instances', (847, 2): 'levelaxelplatform2_675_instances', (3657, 2): 'fdlooplayer13_3657_instances', (427, 2): 'monitor1up_427_instances', (3443, 2): 'gimmickdownhillplatform_3443_instances', (2220, 2): 'breakablefloor1_1775_instances', (2307, 2): 'gimmickchainwalldown_2307_instances', (2430, 2): 'jcslidingplatform_2430_instances', (2517, 2): 'levelicebarrier_2472_instances', (582, 2): 'monitorbomb_582_instances', (1842, 2): 'gimmickteetertotter_1842_instances', (757, 2): 'jellyspring_757_instances', (1520, 2): 'levellayer1loop2_1520_instances', (3942, 2): 'levelstarportplatform_3942_instances', (1981, 2): 'escalatorright_1981_instances', (3820, 2): 'customtile6_3820_instances', (2130, 2): 'hazardspikesdown_578_instances', (3959, 2): 'hslayer0pipe6_3959_instances', (3335, 2): 'bosshatchdoor_3335_instances', (2828, 2): 'tbpipeloop7_2828_instances', (3949, 2): 'hslayer1pipe2_3949_instances', (1743, 2): 'gimmicklanternbridge2_1743_instances', (1594, 2): 'minibossbonegolempiece5_1594_instances', (2460, 2): 'leveljccollapsingplatform_2460_instances', (3827, 2): 'customtile13_3827_instances', (3003, 2): 'levellagoonplatform2_3003_instances', (3274, 2): 'levelglacierplatform1_3274_instances', (822, 2): 'gimmickrotatingpipebase_822_instances', (3817, 2): 'customtile3_3817_instances', (1278, 2): 'gimmickaxletunnel_1278_instances', (2993, 2): 'gimmickbowarrowplatform_2993_instances', (454, 2): 'yellowspringdown_454_instances', (823, 2): 'aquabrickplatform_762_instances', (1601, 2): 'lightstonedoor2_1601_instances', (2990, 2): 'levellagoonplatform1_2990_instances', (1960, 2): 'layer0loop4_1960_instances', (2738, 2): 'levelfireplatform1_2668_instances', (2825, 2): 'tbpipeloop1_2825_instances', (2877, 2): 'hazardspikesleft_579_instances', (2212, 2): 'gimmickcannonbase_2212_instances', (1966, 2): 'escalatorleft_1966_instances', (1029, 2): 'waterfalllog_1029_instances', (3840, 2): 'customtile26_3840_instances'}
        media.play_id(SOUND_ENEMY_BOTKILL_2_29, -1, 1);
    }
    or_final_or_event_1719_69_2_end: ;
}
void Frames::event_func_15587()
{
    // event 1761_69
    {
        if (!(group_main_engine_1)) goto event_1761_69_end;
        enemydnacannon_2279_instances.clear_selection();
        for (ObjectIterator it(enemydnacannon_2279_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(4)) == (5))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(16)) == (5))) { it.deselect(); continue; }
        }
        if (!enemydnacannon_2279_instances.has_selection()) goto event_1761_69_end;
        FrameObject * single_instance_1761_69_0; single_instance_1761_69_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemydnacannon_2279_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_objectkeystone_328(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1761_69_0 == NULL)
                    single_instance_1761_69_0 = new_obj;
            }
        }
        if (single_instance_1761_69_0 == NULL) {
            single_instance_1761_69_0 = add_object(create_objectkeystone_328(0, 0), 0);
            single_instance_1761_69_0->destroy();
        }
        ((Active*)((Active*)single_instance_1761_69_0))->set_direction(2);
        FrameObject * single_instance_1761_69_1; single_instance_1761_69_1 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemydnacannon_2279_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion01_326(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1761_69_1 == NULL)
                    single_instance_1761_69_1 = new_obj;
            }
        }
        if (single_instance_1761_69_1 == NULL) {
            single_instance_1761_69_1 = add_object(create_effectsexplosion01_326(0, 0), 0);
            single_instance_1761_69_1->destroy();
        }
        media.play_id(SOUND_COMMON_EXPLODE1_38, -1, 1);
        for (ObjectIterator it(enemydnacannon_2279_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, -5);
        }
        {
            loop_spawndebris_running = true;
            int times = int(5);
            loop_spawndebris_index = 0;
            while (loop_spawndebris_index < times) {
                loop_spawndebris_69();
                if (!loop_spawndebris_running) break;
                loop_spawndebris_index++;
            }
        }
        // {}
        // {(2279, 2): 'enemydnacannon_2279_instances'}
    }
    event_1761_69_end: ;
}
void Frames::event_func_15588()
{
    // event 1796_69
    {
        if (!(group_main_engine_1)) goto event_1796_69_end;
        enemypounder_3435_instances.clear_selection();
        for (ObjectIterator it(enemypounder_3435_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(16)) == (8))) { it.deselect(); continue; }
        }
        if (!enemypounder_3435_instances.has_selection()) goto event_1796_69_end;
        FrameObject * single_instance_1796_69_0; single_instance_1796_69_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemypounder_3435_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_objectkeystone_328(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1796_69_0 == NULL)
                    single_instance_1796_69_0 = new_obj;
            }
        }
        if (single_instance_1796_69_0 == NULL) {
            single_instance_1796_69_0 = add_object(create_objectkeystone_328(0, 0), 0);
            single_instance_1796_69_0->destroy();
        }
        FrameObject * single_instance_1796_69_1; single_instance_1796_69_1 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemypounder_3435_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion01_326(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1796_69_1 == NULL)
                    single_instance_1796_69_1 = new_obj;
            }
        }
        if (single_instance_1796_69_1 == NULL) {
            single_instance_1796_69_1 = add_object(create_effectsexplosion01_326(0, 0), 0);
            single_instance_1796_69_1->destroy();
        }
        media.play_id(SOUND_COMMON_EXPLODE1_38, -1, 1);
        for (ObjectIterator it(enemypounder_3435_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, -5);
        }
        {
            loop_spawndebris_running = true;
            int times = int(5);
            loop_spawndebris_index = 0;
            while (loop_spawndebris_index < times) {
                loop_spawndebris_69();
                if (!loop_spawndebris_running) break;
                loop_spawndebris_index++;
            }
        }
        // {}
        // {(3435, 2): 'enemypounder_3435_instances'}
    }
    event_1796_69_end: ;
}
void Frames::event_func_15589()
{
    // event 1822_69
    {
        if (!(group_main_engine_1)) goto event_1822_69_end;
        enemygatlinggun2_3667_instances.clear_selection();
        for (ObjectIterator it(enemygatlinggun2_3667_instances); !it.end(); ++it) {
            ((Active*)*it)->set_angle(((Active*)get_instance(enemygatlinggun_3665_instances, it.current_index, default_active_instance))->alterables->values.get(3), 0);
        }
        enemygatlinggunbarrel_3666_instances.clear_selection();
        for (ObjectIterator it(enemygatlinggunbarrel_3666_instances); !it.end(); ++it) {
            ((Active*)*it)->set_angle(((Active*)get_instance(enemygatlinggun_3665_instances, it.current_index, default_active_instance))->alterables->values.get(3), 0);
        }
        for (ObjectIterator it(enemygatlinggun2_3667_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_instance(enemygatlinggun_3665_instances, it.current_index));
            if (parent == NULL) goto pos_end_1822_69_0;
            ((Active*)*it)->set_global_position(parent->get_x() + 0, parent->get_y() + 0);
            pos_end_1822_69_0: ;
        }
        for (ObjectIterator it(enemygatlinggunbarrel_3666_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)get_instance(enemygatlinggun_3665_instances, it.current_index, default_active_instance))->get_x()+cos_deg(((Active*)get_instance(enemygatlinggun_3665_instances, it.current_index, default_active_instance))->alterables->values.get(3))*((Active*)get_instance(enemygatlinggun_3665_instances, it.current_index, default_active_instance))->alterables->values.get(4));
            ((Active*)*it)->set_y(((Active*)get_instance(enemygatlinggun_3665_instances, it.current_index, default_active_instance))->get_y()-sin_deg(((Active*)get_instance(enemygatlinggun_3665_instances, it.current_index, default_active_instance))->alterables->values.get(3))*((Active*)get_instance(enemygatlinggun_3665_instances, it.current_index, default_active_instance))->alterables->values.get(4));
        }
        enemygatlinggunleft_3650_instances.clear_selection();
        for (ObjectIterator it(enemygatlinggunleft_3650_instances); !it.end(); ++it) {
            ((Active*)*it)->set_angle(((Active*)get_instance(enemygatlinggun_3665_instances, it.current_index, default_active_instance))->alterables->values.get(3), 0);
            ((Active*)*it)->set_x(((Active*)get_instance(enemygatlinggun_3665_instances, it.current_index, default_active_instance))->get_x()+cos_deg(((Active*)get_instance(enemygatlinggun_3665_instances, it.current_index, default_active_instance))->alterables->values.get(3))*((Active*)get_instance(enemygatlinggun_3665_instances, it.current_index, default_active_instance))->alterables->values.get(5)+sin_deg(((Active*)get_instance(enemygatlinggun_3665_instances, it.current_index, default_active_instance))->alterables->values.get(3))*cos_deg(((Active*)get_instance(enemygatlinggun_3665_instances, it.current_index, default_active_instance))->alterables->values.get(11))*-16);
            ((Active*)*it)->set_y(((Active*)get_instance(enemygatlinggun_3665_instances, it.current_index, default_active_instance))->get_y()-sin_deg(((Active*)get_instance(enemygatlinggun_3665_instances, it.current_index, default_active_instance))->alterables->values.get(3))*((Active*)get_instance(enemygatlinggun_3665_instances, it.current_index, default_active_instance))->alterables->values.get(5)+cos_deg(((Active*)get_instance(enemygatlinggun_3665_instances, it.current_index, default_active_instance))->alterables->values.get(3))*cos_deg(((Active*)get_instance(enemygatlinggun_3665_instances, it.current_index, default_active_instance))->alterables->values.get(11))*-16);
        }
        enemygatlinggunright_3649_instances.clear_selection();
        for (ObjectIterator it(enemygatlinggunright_3649_instances); !it.end(); ++it) {
            ((Active*)*it)->set_angle(((Active*)get_instance(enemygatlinggun_3665_instances, it.current_index, default_active_instance))->alterables->values.get(3), 0);
            ((Active*)*it)->set_x(((Active*)get_instance(enemygatlinggun_3665_instances, it.current_index, default_active_instance))->get_x()+cos_deg(((Active*)get_instance(enemygatlinggun_3665_instances, it.current_index, default_active_instance))->alterables->values.get(3))*((Active*)get_instance(enemygatlinggun_3665_instances, it.current_index, default_active_instance))->alterables->values.get(6)+sin_deg(((Active*)get_instance(enemygatlinggun_3665_instances, it.current_index, default_active_instance))->alterables->values.get(3))*cos_deg(((Active*)get_instance(enemygatlinggun_3665_instances, it.current_index, default_active_instance))->alterables->values.get(11))*16);
            ((Active*)*it)->set_y(((Active*)get_instance(enemygatlinggun_3665_instances, it.current_index, default_active_instance))->get_y()-sin_deg(((Active*)get_instance(enemygatlinggun_3665_instances, it.current_index, default_active_instance))->alterables->values.get(3))*((Active*)get_instance(enemygatlinggun_3665_instances, it.current_index, default_active_instance))->alterables->values.get(6)+cos_deg(((Active*)get_instance(enemygatlinggun_3665_instances, it.current_index, default_active_instance))->alterables->values.get(3))*cos_deg(((Active*)get_instance(enemygatlinggun_3665_instances, it.current_index, default_active_instance))->alterables->values.get(11))*16);
        }
        enemygatlingguntable_3619_instances.clear_selection();
        for (ObjectIterator it(enemygatlingguntable_3619_instances); !it.end(); ++it) {
            ((Active*)*it)->set_angle(((Active*)get_instance(enemygatlinggun_3665_instances, it.current_index, default_active_instance))->alterables->values.get(10), 0);
            ((Active*)*it)->set_x(((Active*)get_instance(enemygatlinggun_3665_instances, it.current_index, default_active_instance))->get_x()+cos_deg(((Active*)get_instance(enemygatlinggun_3665_instances, it.current_index, default_active_instance))->alterables->values.get(10))*((Active*)get_instance(enemygatlinggun_3665_instances, it.current_index, default_active_instance))->alterables->values.get(9));
            ((Active*)*it)->set_y(((Active*)get_instance(enemygatlinggun_3665_instances, it.current_index, default_active_instance))->get_y()-sin_deg(((Active*)get_instance(enemygatlinggun_3665_instances, it.current_index, default_active_instance))->alterables->values.get(10))*((Active*)get_instance(enemygatlinggun_3665_instances, it.current_index, default_active_instance))->alterables->values.get(9));
        }
        for (ObjectIterator it(enemygatlinggunleft_3650_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, ((Active*)get_instance(enemygatlinggun_3665_instances, it.current_index, default_active_instance))->alterables->flags.get(1));
        }
        for (ObjectIterator it(enemygatlinggunright_3649_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, ((Active*)get_instance(enemygatlinggun_3665_instances, it.current_index, default_active_instance))->alterables->flags.get(2));
        }
        for (ObjectIterator it(enemygatlinggun2_3667_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, ((Active*)get_instance(enemygatlinggun_3665_instances, it.current_index, default_active_instance))->alterables->values.get(7));
        }
        for (ObjectIterator it(enemygatlinggunbarrel_3666_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, ((Active*)get_instance(enemygatlinggun_3665_instances, it.current_index, default_active_instance))->alterables->values.get(7));
        }
        for (ObjectIterator it(enemygatlinggunleft_3650_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, ((Active*)get_instance(enemygatlinggun_3665_instances, it.current_index, default_active_instance))->alterables->values.get(7));
        }
        for (ObjectIterator it(enemygatlinggunright_3649_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, ((Active*)get_instance(enemygatlinggun_3665_instances, it.current_index, default_active_instance))->alterables->values.get(7));
        }
        for (ObjectIterator it(enemygatlinggun2_3667_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, ((Active*)get_instance(enemygatlinggun_3665_instances, it.current_index, default_active_instance))->alterables->values.get(2));
        }
        for (ObjectIterator it(enemygatlinggunbarrel_3666_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, ((Active*)get_instance(enemygatlinggun_3665_instances, it.current_index, default_active_instance))->alterables->values.get(2));
        }
        for (ObjectIterator it(enemygatlinggun2_3667_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(true);
        }
        for (ObjectIterator it(enemygatlinggunbarrel_3666_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(true);
        }
        for (ObjectIterator it(enemygatlinggunleft_3650_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(true);
        }
        for (ObjectIterator it(enemygatlinggunright_3649_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(true);
        }
    }
    event_1822_69_end: ;
}
void Frames::event_func_15590()
{
    // event 1823_69
    {
        if (!(group_main_engine_1)) goto event_1823_69_end;
        enemygatlinggun_3665_instances.clear_selection();
        for (ObjectIterator it(enemygatlinggun_3665_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(7)) == (0))) { it.deselect(); continue; }
        }
        if (!enemygatlinggun_3665_instances.has_selection()) goto event_1823_69_end;
        for (ObjectIterator it(enemygatlinggun_3665_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(2, 5);
        }
    }
    event_1823_69_end: ;
}
void Frames::event_func_15591()
{
    // event 1824_69
    {
        if (!(group_main_engine_1)) goto event_1824_69_end;
        enemygatlinggun_3665_instances.clear_selection();
        for (ObjectIterator it(enemygatlinggun_3665_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(7)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) > (((Active*)get_instance(player_406_instances))->get_x()-200))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) < (((Active*)get_instance(player_406_instances))->get_x()+200))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_y()) > (((Active*)get_instance(player_406_instances))->get_y()-160))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_y()) < (((Active*)get_instance(player_406_instances))->get_y()+120))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(4))) { it.deselect(); continue; }
        }
        if (!enemygatlinggun_3665_instances.has_selection()) goto event_1824_69_end;
        for (ObjectIterator it(enemygatlinggun_3665_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(7, 1);
        }
    }
    event_1824_69_end: ;
}
void Frames::event_func_15592()
{
    // event 1825_69
    {
        if (!(group_main_engine_1)) goto event_1825_69_end;
        enemygatlinggun_3665_instances.clear_selection();
        for (ObjectIterator it(enemygatlinggun_3665_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(7)) < (10))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->is_near_border(-400))) { it.deselect(); continue; }
        }
        if (!enemygatlinggun_3665_instances.has_selection()) goto event_1825_69_end;
        for (ObjectIterator it(enemygatlinggun_3665_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(7, 0);
            ((Active*)*it)->set_x(((Active*)*it)->alterables->values.get(15));
            ((Active*)*it)->set_y(((Active*)*it)->alterables->values.get(16));
            ((Active*)*it)->alterables->values.set(3, ((Active*)*it)->alterables->values.get(17));
            ((Active*)*it)->alterables->values.set(4, 0);
            ((Active*)*it)->alterables->values.set(5, -24);
            ((Active*)*it)->alterables->values.set(6, -24);
            ((Active*)*it)->alterables->values.set(9, -64);
            ((Active*)*it)->alterables->values.set(8, 0);
            ((Active*)*it)->alterables->values.set(14, 0);
            ((Active*)*it)->alterables->values.set(11, 0);
        }
    }
    event_1825_69_end: ;
}
void Frames::event_func_15593()
{
    // event 1826_69
    {
        if (!(group_main_engine_1)) goto event_1826_69_end;
        enemygatlinggun_3665_instances.clear_selection();
        for (ObjectIterator it(enemygatlinggun_3665_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(7)) == (1))) { it.deselect(); continue; }
        }
        if (!enemygatlinggun_3665_instances.has_selection()) goto event_1826_69_end;
        for (ObjectIterator it(enemygatlinggun_3665_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(9, 4);
        }
    }
    event_1826_69_end: ;
}
void Frames::event_func_15594()
{
    // event 1827_69
    {
        if (!(group_main_engine_1)) goto event_1827_69_end;
        enemygatlinggun_3665_instances.clear_selection();
        for (ObjectIterator it(enemygatlinggun_3665_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(7)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(9)) >= (64))) { it.deselect(); continue; }
        }
        if (!enemygatlinggun_3665_instances.has_selection()) goto event_1827_69_end;
        for (ObjectIterator it(enemygatlinggun_3665_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(9, 64);
            ((Active*)*it)->alterables->values.add(7, 1);
            ((Active*)*it)->alterables->values.set(2, 0);
        }
        media.play_id(SOUND_LOAD_WEAPON_254, -1, 1);
        for (ObjectIterator it(enemygatlinggun_3665_instances); !it.end(); ++it) {
            ((Active*)*it)->set_shader(Render::NONE);
        }
    }
    event_1827_69_end: ;
}
void Frames::event_func_15595()
{
    // event 1828_69
    {
        if (!(group_main_engine_1)) goto event_1828_69_end;
        enemygatlinggun_3665_instances.clear_selection();
        for (ObjectIterator it(enemygatlinggun_3665_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(7)) == (2))) { it.deselect(); continue; }
        }
        if (!enemygatlinggun_3665_instances.has_selection()) goto event_1828_69_end;
        for (ObjectIterator it(enemygatlinggun_3665_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->get_x()-cos_deg(((Active*)*it)->alterables->values.get(3))*8);
            ((Active*)*it)->set_y(((Active*)*it)->get_y()+sin_deg(((Active*)*it)->alterables->values.get(3))*8);
            ((Active*)*it)->alterables->values.add(8, 1);
            ((Active*)*it)->alterables->values.sub(9, 8);
        }
    }
    event_1828_69_end: ;
}
void Frames::event_func_15596()
{
    // event 1829_69
    {
        if (!(group_main_engine_1)) goto event_1829_69_end;
        enemygatlinggun_3665_instances.clear_selection();
        for (ObjectIterator it(enemygatlinggun_3665_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(7)) == (2))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(8)) >= (16))) { it.deselect(); continue; }
        }
        if (!enemygatlinggun_3665_instances.has_selection()) goto event_1829_69_end;
        for (ObjectIterator it(enemygatlinggun_3665_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(7, 1);
            ((Active*)*it)->alterables->values.set(8, 0);
        }
    }
    event_1829_69_end: ;
}
void Frames::event_func_15597()
{
    // event 1830_69
    {
        if (!(group_main_engine_1)) goto event_1830_69_end;
        enemygatlinggun_3665_instances.clear_selection();
        for (ObjectIterator it(enemygatlinggun_3665_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(7)) == (3))) { it.deselect(); continue; }
        }
        if (!enemygatlinggun_3665_instances.has_selection()) goto event_1830_69_end;
        for (ObjectIterator it(enemygatlinggun_3665_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(3, 10);
            ((Active*)*it)->alterables->values.add(8, 1);
        }
    }
    event_1830_69_end: ;
}
void Frames::event_func_15598()
{
    // event 1831_69
    {
        if (!(group_main_engine_1)) goto event_1831_69_end;
        enemygatlinggun_3665_instances.clear_selection();
        for (ObjectIterator it(enemygatlinggun_3665_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(7)) == (3))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(8)) >= (18))) { it.deselect(); continue; }
        }
        if (!enemygatlinggun_3665_instances.has_selection()) goto event_1831_69_end;
        for (ObjectIterator it(enemygatlinggun_3665_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(7, 1);
            ((Active*)*it)->alterables->values.set(8, 0);
        }
    }
    event_1831_69_end: ;
}
void Frames::event_func_15599()
{
    // event 1832_69
    {
        if (!(group_main_engine_1)) goto event_1832_69_end;
        enemygatlinggun_3665_instances.clear_selection();
        for (ObjectIterator it(enemygatlinggun_3665_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(7)) == (4))) { it.deselect(); continue; }
        }
        if (!enemygatlinggun_3665_instances.has_selection()) goto event_1832_69_end;
        for (ObjectIterator it(enemygatlinggun_3665_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(4, 2);
            ((Active*)*it)->alterables->values.add(5, 4);
            ((Active*)*it)->alterables->values.add(6, 4);
            ((Active*)*it)->alterables->values.add(8, 1);
        }
    }
    event_1832_69_end: ;
}
void Frames::event_func_15600()
{
    // event 1833_69
    {
        if (!(group_main_engine_1)) goto event_1833_69_end;
        enemygatlinggun_3665_instances.clear_selection();
        for (ObjectIterator it(enemygatlinggun_3665_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(7)) == (4))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(8)) >= (6))) { it.deselect(); continue; }
        }
        if (!enemygatlinggun_3665_instances.has_selection()) goto event_1833_69_end;
        for (ObjectIterator it(enemygatlinggun_3665_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(7, 1);
            ((Active*)*it)->alterables->values.set(8, 0);
        }
    }
    event_1833_69_end: ;
}
void Frames::event_func_15601()
{
    // event 1834_69
    {
        if (!(group_main_engine_1)) goto event_1834_69_end;
        enemygatlinggun_3665_instances.clear_selection();
        for (ObjectIterator it(enemygatlinggun_3665_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(7)) == (5))) { it.deselect(); continue; }
        }
        if (!enemygatlinggun_3665_instances.has_selection()) goto event_1834_69_end;
        for (ObjectIterator it(enemygatlinggun_3665_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(8, (((Active*)*it)->alterables->values.get(8)+1)%MathHelper()%10);
            ((Active*)*it)->alterables->values.set(5, get_min(((Active*)*it)->alterables->values.get(5)+6, 0));
            ((Active*)*it)->alterables->values.set(6, get_min(((Active*)*it)->alterables->values.get(6)+6, 0));
            ((Active*)*it)->alterables->values.set(4, get_min(((Active*)*it)->alterables->values.get(4)+3, 12));
            ((Active*)*it)->alterables->values.set(11, (((Active*)*it)->alterables->values.get(11)+20)%MathHelper()%360);
            ((Active*)*it)->alterables->values.set(3, ((Active*)*it)->alterables->values.get(3)+get_max(get_min(((((get_angle_int(((Active*)*it)->get_x()-((Active*)*it)->alterables->values.get(12), ((Active*)*it)->get_y()-((Active*)*it)->alterables->values.get(13))-180)-((Active*)*it)->alterables->values.get(3)+540)%MathHelper()%360)-180), 2), -1*2));
            ((Active*)*it)->alterables->values.set(12, ((Active*)get_instance(player_406_instances))->get_x());
            ((Active*)*it)->alterables->values.set(13, ((Active*)get_instance(player_406_instances))->get_y());
            ((Active*)*it)->alterables->values.set(14, (((Active*)*it)->alterables->values.get(14)+1)%MathHelper()%200);
        }
    }
    event_1834_69_end: ;
}
void Frames::event_func_15602()
{
    // event 1835_69
    {
        if (!(group_main_engine_1)) goto event_1835_69_end;
        enemygatlinggun_3665_instances.clear_selection();
        for (ObjectIterator it(enemygatlinggun_3665_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(7)) == (5))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) > (360))) { it.deselect(); continue; }
        }
        if (!enemygatlinggun_3665_instances.has_selection()) goto event_1835_69_end;
        for (ObjectIterator it(enemygatlinggun_3665_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.sub(3, 360);
        }
    }
    event_1835_69_end: ;
}
void Frames::event_func_15603()
{
    // event 1836_69
    {
        if (!(group_main_engine_1)) goto event_1836_69_end;
        enemygatlinggun_3665_instances.clear_selection();
        for (ObjectIterator it(enemygatlinggun_3665_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(7)) == (5))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(8)) == (3))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(14)) < (120))) { it.deselect(); continue; }
        }
        if (!enemygatlinggun_3665_instances.has_selection()) goto event_1836_69_end;
        for (ObjectIterator it(enemygatlinggun_3665_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(5, -24);
            ((Active*)*it)->alterables->values.set(4, 6);
            ((Active*)*it)->alterables->flags.enable(1);
            ((Active*)*it)->alterables->flags.disable(2);
        }
    }
    event_1836_69_end: ;
}
void Frames::event_func_15604()
{
    // event 1837_69
    {
        if (!(group_main_engine_1)) goto event_1837_69_end;
        enemygatlinggun_3665_instances.clear_selection();
        for (ObjectIterator it(enemygatlinggun_3665_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(7)) == (5))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(8)) == (8))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(14)) < (120))) { it.deselect(); continue; }
        }
        if (!enemygatlinggun_3665_instances.has_selection()) goto event_1837_69_end;
        for (ObjectIterator it(enemygatlinggun_3665_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(6, -24);
            ((Active*)*it)->alterables->values.set(4, 6);
            ((Active*)*it)->alterables->flags.enable(2);
            ((Active*)*it)->alterables->flags.disable(1);
        }
    }
    event_1837_69_end: ;
}
void Frames::event_func_15605()
{
    // event 1838_69
    {
        if (!(group_main_engine_1)) goto event_1838_69_end;
        enemygatlinggunleft_3650_instances.clear_selection();
        for (ObjectIterator it(enemygatlinggunleft_3650_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (1))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(1))) { it.deselect(); continue; }
        }
        if (!enemygatlinggunleft_3650_instances.has_selection()) goto event_1838_69_end;
        FrameObject * single_instance_1838_69_0; single_instance_1838_69_0 = pick_random(enemygatlinggunleft_3650_instances);
        if (single_instance_1838_69_0 == NULL) goto event_1838_69_end;
        FrameObject * single_instance_1838_69_1; single_instance_1838_69_1 = NULL;
        // select single: true false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_enemytrooperlaser_2524(((Active*)single_instance_1838_69_0)->get_action_x() - ((Active*)single_instance_1838_69_0)->layer->off_x + 0, ((Active*)single_instance_1838_69_0)->get_action_y() - ((Active*)single_instance_1838_69_0)->layer->off_y + 0), ((Active*)single_instance_1838_69_0)->layer);
            if (single_instance_1838_69_1 == NULL)
                single_instance_1838_69_1 = new_obj;
        }
        ((Active*)((Active*)single_instance_1838_69_1))->alterables->values.set(0, 12);
        ((Active*)((Active*)single_instance_1838_69_1))->alterables->values.set(1, 0-((Active*)single_instance_1838_69_0)->get_angle());
        ((Active*)((Active*)single_instance_1838_69_1))->set_direction(4);
        ((Active*)single_instance_1838_69_1)->move_back(((Active*)single_instance_1838_69_0));
        ((Active*)((Active*)single_instance_1838_69_0))->alterables->flags.enable(1);
        media.play_id(SOUND_SERP_MEGALASER_376, -1, 1);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(25, get_max(((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(25), 3));
        ((Active*)((Active*)single_instance_1838_69_1))->set_angle(((Active*)single_instance_1838_69_0)->get_angle(), 0);
    }
    event_1838_69_end: ;
}
void Frames::event_func_15606()
{
    // event 1839_69
    {
        if (!(group_main_engine_1)) goto event_1839_69_end;
        enemygatlinggunleft_3650_instances.clear_selection();
        for (ObjectIterator it(enemygatlinggunleft_3650_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(0)) == (0))) { it.deselect(); continue; }
        }
        if (!enemygatlinggunleft_3650_instances.has_selection()) goto event_1839_69_end;
        for (ObjectIterator it(enemygatlinggunleft_3650_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.disable(1);
        }
    }
    event_1839_69_end: ;
}
void Frames::event_func_15607()
{
    // event 1840_69
    {
        if (!(group_main_engine_1)) goto event_1840_69_end;
        enemygatlinggunright_3649_instances.clear_selection();
        for (ObjectIterator it(enemygatlinggunright_3649_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (1))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(1))) { it.deselect(); continue; }
        }
        if (!enemygatlinggunright_3649_instances.has_selection()) goto event_1840_69_end;
        FrameObject * single_instance_1840_69_0; single_instance_1840_69_0 = pick_random(enemygatlinggunright_3649_instances);
        if (single_instance_1840_69_0 == NULL) goto event_1840_69_end;
        FrameObject * single_instance_1840_69_1; single_instance_1840_69_1 = NULL;
        // select single: true false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_enemytrooperlaser_2524(((Active*)single_instance_1840_69_0)->get_action_x() - ((Active*)single_instance_1840_69_0)->layer->off_x + 0, ((Active*)single_instance_1840_69_0)->get_action_y() - ((Active*)single_instance_1840_69_0)->layer->off_y + 0), ((Active*)single_instance_1840_69_0)->layer);
            if (single_instance_1840_69_1 == NULL)
                single_instance_1840_69_1 = new_obj;
        }
        ((Active*)((Active*)single_instance_1840_69_0))->alterables->flags.enable(1);
        ((Active*)((Active*)single_instance_1840_69_1))->alterables->values.set(0, 12);
        ((Active*)((Active*)single_instance_1840_69_1))->alterables->values.set(1, 0-((Active*)single_instance_1840_69_0)->get_angle());
        ((Active*)((Active*)single_instance_1840_69_1))->set_direction(4);
        ((Active*)single_instance_1840_69_1)->move_back(((Active*)single_instance_1840_69_0));
        media.play_id(SOUND_SERP_MEGALASER_376, -1, 1);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(25, get_max(((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(25), 3));
        ((Active*)((Active*)single_instance_1840_69_1))->set_angle(((Active*)single_instance_1840_69_0)->get_angle(), 0);
    }
    event_1840_69_end: ;
}
void Frames::event_func_15608()
{
    // event 1841_69
    {
        if (!(group_main_engine_1)) goto event_1841_69_end;
        enemygatlinggunright_3649_instances.clear_selection();
        for (ObjectIterator it(enemygatlinggunright_3649_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(0)) == (0))) { it.deselect(); continue; }
        }
        if (!enemygatlinggunright_3649_instances.has_selection()) goto event_1841_69_end;
        for (ObjectIterator it(enemygatlinggunright_3649_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.disable(1);
        }
    }
    event_1841_69_end: ;
}
void Frames::event_func_15609()
{
    // event 1842_69
    {
        if (!(group_main_engine_1)) goto event_1842_69_end;
        enemygatlinggun2_3667_instances.clear_selection();
        for (ObjectIterator it(enemygatlinggun2_3667_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) > (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(0)) < (10))) { it.deselect(); continue; }
        }
        if (!enemygatlinggun2_3667_instances.has_selection()) goto event_1842_69_end;
        for (ObjectIterator it(enemygatlinggun2_3667_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(get_min(((Active*)*it)->alterables->values.get(1), 1));
        }
    }
    event_1842_69_end: ;
}
void Frames::event_func_15610()
{
    // event 1843_69
    {
        if (!(group_main_engine_1)) goto event_1843_69_end;
        enemygatlinggunbarrel_3666_instances.clear_selection();
        for (ObjectIterator it(enemygatlinggunbarrel_3666_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) > (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(0)) < (10))) { it.deselect(); continue; }
        }
        if (!enemygatlinggunbarrel_3666_instances.has_selection()) goto event_1843_69_end;
        for (ObjectIterator it(enemygatlinggunbarrel_3666_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(get_min(((Active*)*it)->alterables->values.get(1), 1));
        }
    }
    event_1843_69_end: ;
}
void Frames::event_func_15611()
{
    // event 1844_69
    {
        if (!(group_main_engine_1)) goto event_1844_69_end;
        enemytrooperlaser_2524_instances.clear_selection();
        enemygatlinggun_3665_instances.clear_selection();
        if (!check_overlap(enemytrooperlaser_2524_instances, enemygatlinggun_3665_instances)) goto event_1844_69_end;
        for (ObjectIterator it(enemytrooperlaser_2524_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(4)) > (5))) { it.deselect(); continue; }
        }
        if (!enemytrooperlaser_2524_instances.has_selection()) goto event_1844_69_end;
        for (ObjectIterator it(enemygatlinggun_3665_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) <= (0))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(5))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(6))) { it.deselect(); continue; }
        }
        if (!enemygatlinggun_3665_instances.has_selection()) goto event_1844_69_end;
        FrameObject * single_instance_1844_69_0; single_instance_1844_69_0 = pick_random(enemygatlinggun_3665_instances);
        if (single_instance_1844_69_0 == NULL) goto event_1844_69_end;
        for (ObjectIterator it(enemytrooperlaser_2524_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        FrameObject * single_instance_1844_69_1; single_instance_1844_69_1 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemytrooperlaser_2524_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectswhiteburst_5(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1844_69_1 == NULL)
                    single_instance_1844_69_1 = new_obj;
            }
        }
        if (single_instance_1844_69_1 == NULL) {
            single_instance_1844_69_1 = add_object(create_effectswhiteburst_5(0, 0), 0);
            single_instance_1844_69_1->destroy();
        }
        media.play_id(SOUND_COMMON_HIT_2_24, -1, 1);
        ((Active*)((Active*)single_instance_1844_69_0))->alterables->values.set(2, 5);
        ((Active*)((Active*)single_instance_1844_69_0))->alterables->values.set(23, 0);
        ((Active*)((Active*)single_instance_1844_69_0))->alterables->values.set(24, 0);
        ((Active*)((Active*)single_instance_1844_69_0))->alterables->values.sub(0, 3);
        {
            ((Active*)single_instance_1844_69_0)->set_shader(Render::INVERT);
        }
    }
    event_1844_69_end: ;
}
void Frames::event_func_15612()
{
    // event 1845_69
    {
        if (!(group_main_engine_1)) goto event_1845_69_end;
        enemygatlinggun_3665_instances.clear_selection();
        for (ObjectIterator it(enemygatlinggun_3665_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(7)) < (10))) { it.deselect(); continue; }
        }
        if (!enemygatlinggun_3665_instances.has_selection()) goto event_1845_69_end;
        for (ObjectIterator it(enemygatlinggun_3665_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(7, 10);
            ((Active*)*it)->alterables->values.set(8, 0);
        }
    }
    event_1845_69_end: ;
}
void Frames::event_func_15613()
{
    // event 1846_69
    {
        if (!(group_main_engine_1)) goto event_1846_69_end;
        enemygatlinggun_3665_instances.clear_selection();
        for (ObjectIterator it(enemygatlinggun_3665_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(7)) == (10))) { it.deselect(); continue; }
        }
        if (!enemygatlinggun_3665_instances.has_selection()) goto event_1846_69_end;
        for (ObjectIterator it(enemygatlinggun_3665_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(8, 1);
        }
    }
    event_1846_69_end: ;
}
void Frames::event_func_15614()
{
    // event 1847_69
    {
        if (!(group_main_engine_1)) goto event_1847_69_end;
        enemygatlinggun2_3667_instances.clear_selection();
        for (ObjectIterator it(enemygatlinggun2_3667_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (10))) { it.deselect(); continue; }
        }
        if (!enemygatlinggun2_3667_instances.has_selection()) goto event_1847_69_end;
        for (ObjectIterator it(enemygatlinggun2_3667_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame((((Active*)get_instance(enemygatlinggun_3665_instances, it.current_index, default_active_instance))->alterables->values.get(8)/MathHelper()/2)%MathHelper()%2);
        }
    }
    event_1847_69_end: ;
}
void Frames::event_func_15615()
{
    // event 1848_69
    {
        if (!(group_main_engine_1)) goto event_1848_69_end;
        enemygatlinggunbarrel_3666_instances.clear_selection();
        for (ObjectIterator it(enemygatlinggunbarrel_3666_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (10))) { it.deselect(); continue; }
        }
        if (!enemygatlinggunbarrel_3666_instances.has_selection()) goto event_1848_69_end;
        for (ObjectIterator it(enemygatlinggunbarrel_3666_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame((((Active*)get_instance(enemygatlinggun_3665_instances, it.current_index, default_active_instance))->alterables->values.get(8)/MathHelper()/2)%MathHelper()%2);
        }
    }
    event_1848_69_end: ;
}
void Frames::event_func_15616()
{
    // event 1849_69
    {
        if (!(group_main_engine_1)) goto event_1849_69_end;
        enemygatlinggunleft_3650_instances.clear_selection();
        for (ObjectIterator it(enemygatlinggunleft_3650_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) == (10))) { it.deselect(); continue; }
        }
        if (!enemygatlinggunleft_3650_instances.has_selection()) goto event_1849_69_end;
        for (ObjectIterator it(enemygatlinggunleft_3650_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame((((Active*)get_instance(enemygatlinggun_3665_instances, it.current_index, default_active_instance))->alterables->values.get(8)/MathHelper()/2)%MathHelper()%2);
        }
    }
    event_1849_69_end: ;
}
void Frames::event_func_15617()
{
    // event 1850_69
    {
        if (!(group_main_engine_1)) goto event_1850_69_end;
        enemygatlinggunright_3649_instances.clear_selection();
        for (ObjectIterator it(enemygatlinggunright_3649_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) == (10))) { it.deselect(); continue; }
        }
        if (!enemygatlinggunright_3649_instances.has_selection()) goto event_1850_69_end;
        for (ObjectIterator it(enemygatlinggunright_3649_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame((((Active*)get_instance(enemygatlinggun_3665_instances, it.current_index, default_active_instance))->alterables->values.get(8)/MathHelper()/2)%MathHelper()%2);
        }
    }
    event_1850_69_end: ;
}
void Frames::event_func_15618()
{
    // event 1851_69
    {
        if (!(group_main_engine_1)) goto event_1851_69_end;
        enemygatlinggun_3665_instances.clear_selection();
        for (ObjectIterator it(enemygatlinggun_3665_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(7)) == (10))) { it.deselect(); continue; }
        }
        if (!enemygatlinggun_3665_instances.has_selection()) goto event_1851_69_end;
        if (!((((Active*)get_single(enemygatlinggun_3665_instances, default_active_instance))->alterables->values.get(8)%MathHelper()%7) == (1))) goto event_1851_69_end;
        {
            if (loops == NULL) goto dynamic_1851_69_0_end;
            DynamicLoops::iterator dyn_it = (*loops).find(str_sound_explode_6+number_to_string(3+randrange_event(3)));
            if (dyn_it == (*loops).end()) goto dynamic_1851_69_0_end;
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
        dynamic_1851_69_0_end: ;
        // {}
        // {(3665, 2): 'enemygatlinggun_3665_instances'}
        {
            SavedSelection extra_enemygatlinggun_3665_instances(enemygatlinggun_3665_instances);
            for (SavedIterator it(extra_enemygatlinggun_3665_instances); !it.end(); ++it) {
                foreach_instance_x = ((Active*)*it);
                foreach_x_69();
            }
        }
    }
    event_1851_69_end: ;
}
void Frames::event_func_15619()
{
    // event 1853_69
    {
        if (!(group_main_engine_1)) goto event_1853_69_end;
        enemygatlinggun_3665_instances.clear_selection();
        for (ObjectIterator it(enemygatlinggun_3665_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(7)) == (10))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(8)) > (60))) { it.deselect(); continue; }
        }
        if (!enemygatlinggun_3665_instances.has_selection()) goto event_1853_69_end;
        for (ObjectIterator it(enemygatlinggun_3665_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(7, 11);
        }
        media.play_id(SOUND_COMMON_EXPLODE1_38, -1, 1);
        FrameObject * single_instance_1853_69_0; single_instance_1853_69_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemygatlinggun_3665_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_objectkeystone_328(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1853_69_0 == NULL)
                    single_instance_1853_69_0 = new_obj;
            }
        }
        if (single_instance_1853_69_0 == NULL) {
            single_instance_1853_69_0 = add_object(create_objectkeystone_328(0, 0), 0);
            single_instance_1853_69_0->destroy();
        }
        ((Active*)((Active*)single_instance_1853_69_0))->set_direction(3);
        {
            loop_gd_running = true;
            int times = int(4);
            loop_gd_index = 0;
            while (loop_gd_index < times) {
                loop_gd_69();
                if (!loop_gd_running) break;
                loop_gd_index++;
            }
        }
        // {}
        // {(3665, 2): 'enemygatlinggun_3665_instances'}
    }
    event_1853_69_end: ;
}
void Frames::event_func_15620()
{
    // event 1855_69
    {
        if (!(group_main_engine_1)) goto event_1855_69_end;
        enemygatlinggun_3665_instances.clear_selection();
        for (ObjectIterator it(enemygatlinggun_3665_instances); !it.end(); ++it) {
            if (((Active*)(*it))->is_near_border(-40)) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(7)) == (11))) { it.deselect(); continue; }
        }
        if (!enemygatlinggun_3665_instances.has_selection()) goto event_1855_69_end;
        if (!((global_values->get_int(3)%MathHelper()%10) == (0))) goto event_1855_69_end;
        FrameObject * single_instance_1855_69_0; single_instance_1855_69_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemygatlinggun_3665_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsdust01_350(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1855_69_0 == NULL)
                    single_instance_1855_69_0 = new_obj;
            }
        }
        if (single_instance_1855_69_0 == NULL) {
            single_instance_1855_69_0 = add_object(create_effectsdust01_350(0, 0), 0);
            single_instance_1855_69_0->destroy();
        }
        ((Active*)((Active*)single_instance_1855_69_0))->set_direction(pick_random(5, 6, 7, 8, 9, 10));
    }
    event_1855_69_end: ;
}
void Frames::event_func_15621()
{
    // event 1856_69
    {
        if (!(group_main_engine_1)) goto event_1856_69_end;
        enemygatlinggun2_3667_instances.clear_selection();
        for (ObjectIterator it(enemygatlinggun2_3667_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (11))) { it.deselect(); continue; }
        }
        if (!enemygatlinggun2_3667_instances.has_selection()) goto event_1856_69_end;
        for (ObjectIterator it(enemygatlinggun2_3667_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
        }
    }
    event_1856_69_end: ;
}
void Frames::event_func_15622()
{
    // event 1857_69
    {
        if (!(group_main_engine_1)) goto event_1857_69_end;
        enemygatlinggunbarrel_3666_instances.clear_selection();
        for (ObjectIterator it(enemygatlinggunbarrel_3666_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (11))) { it.deselect(); continue; }
        }
        if (!enemygatlinggunbarrel_3666_instances.has_selection()) goto event_1857_69_end;
        for (ObjectIterator it(enemygatlinggunbarrel_3666_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
        }
    }
    event_1857_69_end: ;
}
void Frames::event_func_15623()
{
    // event 1858_69
    {
        if (!(group_main_engine_1)) goto event_1858_69_end;
        enemygatlinggunleft_3650_instances.clear_selection();
        for (ObjectIterator it(enemygatlinggunleft_3650_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) == (11))) { it.deselect(); continue; }
        }
        if (!enemygatlinggunleft_3650_instances.has_selection()) goto event_1858_69_end;
        for (ObjectIterator it(enemygatlinggunleft_3650_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
        }
    }
    event_1858_69_end: ;
}
void Frames::event_func_15624()
{
    // event 1859_69
    {
        if (!(group_main_engine_1)) goto event_1859_69_end;
        enemygatlinggunright_3649_instances.clear_selection();
        for (ObjectIterator it(enemygatlinggunright_3649_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) == (11))) { it.deselect(); continue; }
        }
        if (!enemygatlinggunright_3649_instances.has_selection()) goto event_1859_69_end;
        for (ObjectIterator it(enemygatlinggunright_3649_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
        }
    }
    event_1859_69_end: ;
}
void Frames::event_func_15625()
{
    // event 1863_69
    {
        if (!(group_main_engine_1)) goto event_1863_69_end;
        fdlooplayer02_3656_instances.clear_selection();
        for (ObjectIterator it(fdlooplayer02_3656_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(global_values->get_int(3)%MathHelper()%4);
        }
        fdlooplayer12_3651_instances.clear_selection();
        for (ObjectIterator it(fdlooplayer12_3651_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(global_values->get_int(3)%MathHelper()%4);
        }
    }
    event_1863_69_end: ;
}
void Frames::event_func_15626()
{
    // event 1864_69
    {
        if (!(group_main_engine_1)) goto event_1864_69_end;
        if (!(((Active*)get_instance(labdoorback_3516_instances))->alterables->flags.is_off(2))) goto event_1864_69_end;
        ((Active*)get_instance(labdoorback_3516_instances))->alterables->values.set(0, get_max(((Active*)get_instance(labdoorback_3516_instances))->alterables->values.get(0)-0.5, 0));
    }
    event_1864_69_end: ;
}
void Frames::event_func_15627()
{
    // event 1865_69
    {
        if (!(group_main_engine_1)) goto event_1865_69_end;
        if (!((((Active*)get_instance(labdoorback_3516_instances))->get_x()) < (((Active*)get_instance(player_406_instances))->get_x()+60))) goto event_1865_69_end;
        if (!((((Active*)get_instance(labdoorback_3516_instances))->get_x()) > (((Active*)get_instance(player_406_instances))->get_x()-60))) goto event_1865_69_end;
        if (!((((Active*)get_instance(labdoorback_3516_instances))->get_y()) < (((Active*)get_instance(player_406_instances))->get_y()+80))) goto event_1865_69_end;
        if (!((((Active*)get_instance(labdoorback_3516_instances))->get_y()) > (((Active*)get_instance(player_406_instances))->get_y()-80))) goto event_1865_69_end;
        ((Active*)get_instance(labdoorback_3516_instances))->alterables->flags.enable(2);
    }
    event_1865_69_end: ;
}
void Frames::event_func_15628()
{
    // event 1866_69
    {
        if (!(group_main_engine_1)) goto event_1866_69_end;
        qualifier_20.clear_selection();
        for (QualifierIterator it(qualifier_20); !it.end(); ++it) {
            if (((Active*)(*it))->is_near_border(-80)) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) < (((Active*)get_instance(labdoorback_3516_instances))->get_x()+60))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) > (((Active*)get_instance(labdoorback_3516_instances))->get_x()-60))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_y()) < (((Active*)get_instance(labdoorback_3516_instances))->get_y()+80))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_y()) > (((Active*)get_instance(labdoorback_3516_instances))->get_y()-80))) { it.deselect(); continue; }
        }
        if (!qualifier_20.has_selection()) goto event_1866_69_end;
        ((Active*)get_instance(labdoorback_3516_instances))->alterables->flags.enable(2);
    }
    event_1866_69_end: ;
}
void Frames::event_func_15629()
{
    // event 1867_69
    {
        if (!(group_main_engine_1)) goto event_1867_69_end;
        if (!(((Active*)get_instance(labdoorback_3516_instances))->alterables->flags.is_on(2))) goto event_1867_69_end;
        ((Active*)get_instance(labdoorback_3516_instances))->alterables->values.set(0, get_min(((Active*)get_instance(labdoorback_3516_instances))->alterables->values.get(0)+0.5, 10));
    }
    event_1867_69_end: ;
}
void Frames::event_func_15630()
{
    // event 1868_69
    {
        if (!(group_main_engine_1)) goto event_1868_69_end;
        if (!(((Active*)get_instance(labdoorback_3516_instances))->alterables->flags.is_on(2))) goto event_1868_69_end;
        if (!((((Active*)get_instance(labdoorback_3516_instances))->alterables->values.get(0)) >= (10))) goto event_1868_69_end;
        ((Active*)get_instance(labdoorback_3516_instances))->alterables->flags.disable(2);
    }
    event_1868_69_end: ;
}
void Frames::event_func_15631()
{
    // event 1869_69
    {
        if (!(group_main_engine_1)) goto event_1869_69_end;
        if (!(((Active*)get_instance(labdoorfront_3523_instances))->alterables->flags.is_off(2))) goto event_1869_69_end;
        ((Active*)get_instance(labdoorfront_3523_instances))->alterables->values.set(0, get_max(((Active*)get_instance(labdoorfront_3523_instances))->alterables->values.get(0)-0.5, 0));
    }
    event_1869_69_end: ;
}
void Frames::event_func_15632()
{
    // event 1870_69
    {
        if (!(group_main_engine_1)) goto event_1870_69_end;
        if (!((((Active*)get_instance(labdoorfront_3523_instances))->get_x()) < (((Active*)get_instance(player_406_instances))->get_x()+60))) goto event_1870_69_end;
        if (!((((Active*)get_instance(labdoorfront_3523_instances))->get_x()) > (((Active*)get_instance(player_406_instances))->get_x()-60))) goto event_1870_69_end;
        if (!((((Active*)get_instance(labdoorfront_3523_instances))->get_y()) < (((Active*)get_instance(player_406_instances))->get_y()+80))) goto event_1870_69_end;
        if (!((((Active*)get_instance(labdoorfront_3523_instances))->get_y()) > (((Active*)get_instance(player_406_instances))->get_y()-80))) goto event_1870_69_end;
        ((Active*)get_instance(labdoorfront_3523_instances))->alterables->flags.enable(2);
    }
    event_1870_69_end: ;
}
void Frames::event_func_15633()
{
    // event 1871_69
    {
        if (!(group_main_engine_1)) goto event_1871_69_end;
        qualifier_20.clear_selection();
        for (QualifierIterator it(qualifier_20); !it.end(); ++it) {
            if (((Active*)(*it))->is_near_border(-80)) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) < (((Active*)get_instance(labdoorfront_3523_instances))->get_x()+60))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) > (((Active*)get_instance(labdoorfront_3523_instances))->get_x()-60))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_y()) < (((Active*)get_instance(labdoorfront_3523_instances))->get_y()+80))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_y()) > (((Active*)get_instance(labdoorfront_3523_instances))->get_y()-80))) { it.deselect(); continue; }
        }
        if (!qualifier_20.has_selection()) goto event_1871_69_end;
        ((Active*)get_instance(labdoorfront_3523_instances))->alterables->flags.enable(2);
    }
    event_1871_69_end: ;
}
void Frames::event_func_15634()
{
    // event 1872_69
    {
        if (!(group_main_engine_1)) goto event_1872_69_end;
        if (!(((Active*)get_instance(labdoorfront_3523_instances))->alterables->flags.is_on(2))) goto event_1872_69_end;
        ((Active*)get_instance(labdoorfront_3523_instances))->alterables->values.set(0, get_min(((Active*)get_instance(labdoorfront_3523_instances))->alterables->values.get(0)+0.5, 10));
        ((Active*)get_instance(labdoorfront_3523_instances))->alterables->flags.enable(1);
    }
    event_1872_69_end: ;
}
void Frames::event_func_15635()
{
    // event 1873_69
    {
        if (!(group_main_engine_1)) goto event_1873_69_end;
        if (!(((Active*)get_instance(labdoorfront_3523_instances))->alterables->flags.is_on(2))) goto event_1873_69_end;
        if (!((((Active*)get_instance(labdoorfront_3523_instances))->alterables->values.get(0)) >= (10))) goto event_1873_69_end;
        ((Active*)get_instance(labdoorfront_3523_instances))->alterables->flags.disable(2);
    }
    event_1873_69_end: ;
}
void Frames::event_func_15636()
{
    // event 1874_69
    {
        if (!(group_main_engine_1)) goto event_1874_69_end;
        if (!(((Active*)get_instance(labdoorfront_3523_instances))->alterables->flags.is_on(1))) goto event_1874_69_end;
        if (!((((Active*)get_instance(labdoorfront_3523_instances))->alterables->values.get(0)) == (1))) goto event_1874_69_end;
        if (not_always_1874_69 > loop_count) {
            not_always_1874_69 = loop_count + 2;
            goto event_1874_69_end;
        }
        not_always_1874_69 = loop_count + 2;
        media.play_id(SOUND_DOORMETAL_OPEN_279, -1, 1);
    }
    event_1874_69_end: ;
}
void Frames::event_func_15637()
{
    // event 1875_69
    {
        if (!(group_main_engine_1)) goto event_1875_69_end;
        if (!(((Active*)get_instance(labdoorfront_3523_instances))->alterables->flags.is_off(1))) goto event_1875_69_end;
        if (!((((Active*)get_instance(labdoorfront_3523_instances))->alterables->values.get(0)) == (2))) goto event_1875_69_end;
        if (not_always_1875_69 > loop_count) {
            not_always_1875_69 = loop_count + 2;
            goto event_1875_69_end;
        }
        not_always_1875_69 = loop_count + 2;
        media.play_id(SOUND_DOORMETAL_CLOSE_280, -1, 1);
    }
    event_1875_69_end: ;
}
void Frames::event_func_15638()
{
    // event 1896_69
    {
        if (!(group_main_engine_1)) goto event_1896_69_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(23)) > (width-50))) goto event_1896_69_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(1)) > (0))) goto event_1896_69_end;
        if (not_always_1896_69 > loop_count) {
            not_always_1896_69 = loop_count + 2;
            goto event_1896_69_end;
        }
        not_always_1896_69 = loop_count + 2;
        levelcardfade2_24_instances.empty_selection();
        // select single: false false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_levelcardfade2_24(0, 0), 6);
            levelcardfade2_24_instances.add_back();
        }
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(0);
        }
        playerskinsashhair_434_instances.clear_selection();
        for (ObjectIterator it(playerskinsashhair_434_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(0);
        }
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(0);
        }
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(16, 1);
        ((Active*)get_instance(playerinput_19_instances))->alterables->values.set(12, 1);
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(frame_left());
            ((Active*)*it)->set_y(frame_top());
            ((Active*)*it)->set_x_scale(global_values->get(16));
            ((Active*)*it)->set_y_scale(global_values->get(17));
        }
        ((Active*)get_instance(sign_368_instances))->alterables->flags.enable(1);
    }
    event_1896_69_end: ;
}
void Frames::event_func_15639()
{
    // event 1906_69
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_torque_s_explanation_1)) goto event_1906_69_end;
        if (!((((Active*)get_instance(levelcardfade_480_instances, default_active_instance))->alterables->values.get(0)) < (64))) goto event_1906_69_end;
        levelcardfade_480_instances.clear_selection();
        for (ObjectIterator it(levelcardfade_480_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(((Active*)*it)->blend_color.get_semi_transparency()+2);
        }
        for (ObjectIterator it(levelcardfade_480_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(0, 1);
        }
    }
    event_1906_69_end: ;
}
void Frames::event_func_15640()
{
    // event 1907_69
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_torque_s_explanation_1)) goto event_1907_69_end;
        if (!((((Active*)get_instance(levelcardfade_480_instances, default_active_instance))->alterables->values.get(0)) >= (64))) goto event_1907_69_end;
        levelcardfade_480_instances.clear_selection();
        for (ObjectIterator it(levelcardfade_480_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_1907_69_end: ;
}
void Frames::event_func_15641()
{
    // event 1908_69
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_torque_s_explanation_1)) goto event_1908_69_end;
        if (!((global_values->get(3)) < (5))) goto event_1908_69_end;
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(0, ((Active*)get_instance(bosssatellite_2266_instances, default_active_instance))->get_x());
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(1, height-150);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(12, 3);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(2, 0);
    }
    event_1908_69_end: ;
}
void Frames::event_func_15642()
{
    // event 1909_69
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_torque_s_explanation_1)) goto event_1909_69_end;
        if (!((global_values->get(3)) > (240))) goto event_1909_69_end;
        if (once_condition_1909_69) goto event_1909_69_end;
        once_condition_1909_69 = true;
        bosssatellite_2266_instances.clear_selection();
        for (ObjectIterator it(bosssatellite_2266_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, -1);
        }
    }
    event_1909_69_end: ;
}
void Frames::event_func_15643()
{
    // event 1910_69
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_torque_s_explanation_1)) goto event_1910_69_end;
        ((Active*)get_instance(dialogbox_585_instances))->alterables->flags.disable(0);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(1, get_max(((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(1)-1, 880));
    }
    event_1910_69_end: ;
}
void Frames::event_func_15644()
{
    // event 1911_69
    bool or_result_1911_69 = false;
    bool or_temp_result_1911_69_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_torque_s_explanation_1)) goto or_event_1911_69_0_end;
        inputsp1_21_instances.clear_selection();
        for (ObjectIterator it(inputsp1_21_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(12)) == (1))) { it.deselect(); continue; }
        }
        if (!inputsp1_21_instances.has_selection()) goto or_event_1911_69_0_end;
        or_result_1911_69 = true;
        or_temp_result_1911_69_0 = true;
    }
    or_event_1911_69_0_end: ;
    inputsp1_21_instances.clear_saved_selection();
    if (or_temp_result_1911_69_0) {
        inputsp1_21_instances.save_selection();
    }
    // event 1911_69
    bool or_temp_result_1911_69_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_torque_s_explanation_1)) goto or_event_1911_69_1_end;
        inputsp1_21_instances.clear_selection();
        for (ObjectIterator it(inputsp1_21_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(13)) == (1))) { it.deselect(); continue; }
        }
        if (!inputsp1_21_instances.has_selection()) goto or_event_1911_69_1_end;
        or_result_1911_69 = true;
        or_temp_result_1911_69_1 = true;
    }
    or_event_1911_69_1_end: ;
    if (or_temp_result_1911_69_1) {
        inputsp1_21_instances.save_selection();
    }
    // event 1911_69
    bool or_temp_result_1911_69_2 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_torque_s_explanation_1)) goto or_event_1911_69_2_end;
        inputsp1_21_instances.clear_selection();
        for (ObjectIterator it(inputsp1_21_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(14)) == (1))) { it.deselect(); continue; }
        }
        if (!inputsp1_21_instances.has_selection()) goto or_event_1911_69_2_end;
        or_result_1911_69 = true;
        or_temp_result_1911_69_2 = true;
        or_event_1911_69_2_end: ;
        if (or_temp_result_1911_69_2) {
            inputsp1_21_instances.save_selection();
        }
        if (!or_result_1911_69) goto or_final_or_event_1911_69_2_end;
        inputsp1_21_instances.empty_selection();
        if (or_temp_result_1911_69_0 || or_temp_result_1911_69_1 || or_temp_result_1911_69_2) {
            inputsp1_21_instances.restore_selection();
        }
        dialogbox_585_instances.clear_selection();
        for (ObjectIterator it(dialogbox_585_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(0);
        }
    }
    or_final_or_event_1911_69_2_end: ;
}
void Frames::event_func_15645()
{
    // event 1912_69
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_torque_s_explanation_1)) goto event_1912_69_end;
        if (!((global_values->get(3)) > (120))) goto event_1912_69_end;
        if (once_condition_1912_69) goto event_1912_69_end;
        once_condition_1912_69 = true;
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(4, 0);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(7, 1);
    }
    event_1912_69_end: ;
}
void Frames::event_func_15646()
{
    // event 1913_69
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_torque_s_explanation_1)) goto event_1913_69_end;
        if (!(((Active*)get_instance(dialogbox_585_instances))->alterables->flags.is_on(0))) goto event_1913_69_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) == (0))) goto event_1913_69_end;
        if (!(((Active*)get_instance(dialogarrow_587_instances))->flags & VISIBLE)) goto event_1913_69_end;
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.add(4, 1);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(7, 1);
        ((Active*)get_instance(dialogarrow_587_instances))->set_visible(false);
        media.stop_channel(20-1);
    }
    event_1913_69_end: ;
}
void Frames::event_func_15647()
{
    // event 1914_69
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_torque_s_explanation_1)) goto event_1914_69_end;
        if (!(((Active*)get_instance(dialogbox_585_instances))->alterables->flags.is_on(0))) goto event_1914_69_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) == (1))) goto event_1914_69_end;
        if (!(((Active*)get_instance(dialogarrow_587_instances))->flags & VISIBLE)) goto event_1914_69_end;
        media.stop_channel(20-1);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(5, 0);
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
            ((Active*)*it)->set_x_scale(global_values->get(16));
            ((Active*)*it)->set_y_scale(global_values->get(17));
        }
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(128);
        }
        bosssatellite_2266_instances.clear_selection();
        for (ObjectIterator it(bosssatellite_2266_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(7);
        }
    }
    event_1914_69_end: ;
}
void Frames::event_func_15648()
{
    // event 1915_69
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_torque_s_explanation_1)) goto event_1915_69_end;
        bosssatellite_2266_instances.clear_selection();
        for (ObjectIterator it(bosssatellite_2266_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(7))) { it.deselect(); continue; }
        }
        if (!bosssatellite_2266_instances.has_selection()) goto event_1915_69_end;
        levelcardfade2_24_instances.clear_selection();
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(5, 1);
        }
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(128-((Active*)*it)->alterables->values.get(5));
        }
    }
    event_1915_69_end: ;
}
void Frames::event_func_15649()
{
    // event 1916_69
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_torque_s_explanation_1)) goto event_1916_69_end;
        bosssatellite_2266_instances.clear_selection();
        for (ObjectIterator it(bosssatellite_2266_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(7))) { it.deselect(); continue; }
        }
        if (!bosssatellite_2266_instances.has_selection()) goto event_1916_69_end;
        levelcardfade2_24_instances.clear_selection();
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) >= (128))) { it.deselect(); continue; }
        }
        if (!levelcardfade2_24_instances.has_selection()) goto event_1916_69_end;
        global_values->set(4, 13);
        next_frame = 15 + 0;    
    
    }
    event_1916_69_end: ;
}
void Frames::event_func_15650()
{
    // event 1918_69
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_torque_s_explanation_1)) goto event_1918_69_end;
        bosssatellitetop_2261_instances.clear_selection();
        for (ObjectIterator it(bosssatellitetop_2261_instances); !it.end(); ++it) {
            ((Active*)*it)->move_back();
        }
        bosssatellitethrusters_2265_instances.clear_selection();
        for (ObjectIterator it(bosssatellitethrusters_2265_instances); !it.end(); ++it) {
            ((Active*)*it)->move_back();
        }
    }
    event_1918_69_end: ;
}
void Frames::event_func_15651()
{
    // event 1919_69
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_torque_s_explanation_1)) goto event_1919_69_end;
        bosssatellitearm_2267_instances.clear_selection();
        for (ObjectIterator it(bosssatellitearm_2267_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(4)) > (180))) { it.deselect(); continue; }
        }
        if (!bosssatellitearm_2267_instances.has_selection()) goto event_1919_69_end;
        for (ObjectIterator it(bosssatellitearm_2267_instances); !it.end(); ++it) {
            ((Active*)*it)->set_layer(((Active*)get_instance(bosssatellite_2266_instances, it.current_index, default_active_instance))->layer->index+1-1);
            ((Active*)*it)->move_front();
        }
    }
    event_1919_69_end: ;
}
void Frames::event_func_15652()
{
    // event 1920_69
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_torque_s_explanation_1)) goto event_1920_69_end;
        bosssatellitearm_2267_instances.clear_selection();
        for (ObjectIterator it(bosssatellitearm_2267_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(4)) < (180))) { it.deselect(); continue; }
        }
        if (!bosssatellitearm_2267_instances.has_selection()) goto event_1920_69_end;
        for (ObjectIterator it(bosssatellitearm_2267_instances); !it.end(); ++it) {
            ((Active*)*it)->set_layer(((Active*)get_instance(bosssatellite_2266_instances, it.current_index, default_active_instance))->layer->index+1-1);
            ((Active*)*it)->move_back();
        }
    }
    event_1920_69_end: ;
}
void Frames::event_func_15653()
{
    // event 1921_69
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_torque_s_explanation_1)) goto event_1921_69_end;
        bosssatellite_2266_instances.clear_selection();
        for (ObjectIterator it(bosssatellite_2266_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (-1))) { it.deselect(); continue; }
        }
        if (!bosssatellite_2266_instances.has_selection()) goto event_1921_69_end;
        bosssatellitearm_2267_instances.clear_selection();
        for (ObjectIterator it(bosssatellitearm_2267_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(4, (((Active*)*it)->alterables->values.get(4)+18)%MathHelper()%360);
        }
        for (ObjectIterator it(bosssatellite_2266_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(6, ((Active*)*it)->alterables->values.get(6)+((Active*)*it)->alterables->values.get(4));
            ((Active*)*it)->alterables->values.set(4, get_min(((Active*)*it)->alterables->values.get(4)+0.02, 0));
        }
    }
    event_1921_69_end: ;
}
void Frames::event_func_15654()
{
    // event 1922_69
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_torque_s_explanation_1)) goto event_1922_69_end;
        bosssatellite_2266_instances.clear_selection();
        for (ObjectIterator it(bosssatellite_2266_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (-1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(4)) == (0))) { it.deselect(); continue; }
        }
        if (!bosssatellite_2266_instances.has_selection()) goto event_1922_69_end;
        for (ObjectIterator it(bosssatellite_2266_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(3, 1);
            ((Active*)*it)->set_layer(((Active*)*it)->layer->index+1+1-1);
            ((Active*)*it)->move_back();
        }
        bosssatellitearm_2267_instances.clear_selection();
        for (ObjectIterator it(bosssatellitearm_2267_instances); !it.end(); ++it) {
            ((Active*)*it)->set_layer(((Active*)get_single(bosssatellite_2266_instances, it.current_index, default_active_instance))->layer->index+1-1);
        }
        bosssatellitethrusters_2265_instances.clear_selection();
        for (ObjectIterator it(bosssatellitethrusters_2265_instances); !it.end(); ++it) {
            ((Active*)*it)->set_layer(((Active*)get_single(bosssatellite_2266_instances, it.current_index, default_active_instance))->layer->index+1-1);
            ((Active*)*it)->move_back();
        }
        bosssatellitetop_2261_instances.clear_selection();
        for (ObjectIterator it(bosssatellitetop_2261_instances); !it.end(); ++it) {
            ((Active*)*it)->set_layer(((Active*)get_single(bosssatellite_2266_instances, it.current_index, default_active_instance))->layer->index+1-1);
            ((Active*)*it)->move_back();
        }
    }
    event_1922_69_end: ;
}
void Frames::event_func_15655()
{
    // event 1923_69
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_torque_s_explanation_1)) goto event_1923_69_end;
        bosssatellite_2266_instances.clear_selection();
        for (ObjectIterator it(bosssatellite_2266_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (0))) { it.deselect(); continue; }
        }
        if (!bosssatellite_2266_instances.has_selection()) goto event_1923_69_end;
        bosssatellitearm_2267_instances.clear_selection();
        for (ObjectIterator it(bosssatellitearm_2267_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(4, (((Active*)*it)->alterables->values.get(4)+6)%MathHelper()%360);
        }
        for (ObjectIterator it(bosssatellite_2266_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(4, 1);
            ((Active*)*it)->alterables->values.set(7, (((Active*)*it)->alterables->values.get(7)+5)%MathHelper()%360);
        }
    }
    event_1923_69_end: ;
}
void Frames::event_func_15656()
{
    // event 1924_69
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_torque_s_explanation_1)) goto event_1924_69_end;
        bosssatellite_2266_instances.clear_selection();
        for (ObjectIterator it(bosssatellite_2266_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) < (((Active*)get_single(bosssatellite_2266_instances, default_active_instance))->alterables->values.get(10)-((Active*)get_single(bosssatellite_2266_instances, default_active_instance))->alterables->values.get(11)))) { it.deselect(); continue; }
        }
        if (!bosssatellite_2266_instances.has_selection()) goto event_1924_69_end;
        for (ObjectIterator it(bosssatellite_2266_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(9, 1);
        }
    }
    event_1924_69_end: ;
}
void Frames::event_func_15657()
{
    // event 1925_69
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_torque_s_explanation_1)) goto event_1925_69_end;
        bosssatellite_2266_instances.clear_selection();
        for (ObjectIterator it(bosssatellite_2266_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) > (((Active*)get_instance(player_406_instances))->get_x()+80))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) > (((Active*)get_single(bosssatellite_2266_instances, default_active_instance))->alterables->values.get(10)+((Active*)get_single(bosssatellite_2266_instances, default_active_instance))->alterables->values.get(11)))) { it.deselect(); continue; }
        }
        if (!bosssatellite_2266_instances.has_selection()) goto event_1925_69_end;
        for (ObjectIterator it(bosssatellite_2266_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(9, -1);
        }
    }
    event_1925_69_end: ;
}
void Frames::event_func_15658()
{
    // event 1926_69
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_torque_s_explanation_1)) goto event_1926_69_end;
        bosssatellite_2266_instances.clear_selection();
        for (ObjectIterator it(bosssatellite_2266_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) != (6))) { it.deselect(); continue; }
        }
        if (!bosssatellite_2266_instances.has_selection()) goto event_1926_69_end;
        for (ObjectIterator it(bosssatellite_2266_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(7, (((Active*)*it)->alterables->values.get(7)+10)%MathHelper()%360);
            ((Active*)*it)->set_y(((Active*)*it)->alterables->values.get(6)+sin_deg(((Active*)*it)->alterables->values.get(7))*3);
        }
        bosssatellitearm_2267_instances.clear_selection();
        for (ObjectIterator it(bosssatellitearm_2267_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)get_single(bosssatellite_2266_instances, it.current_index, default_active_instance))->get_x()+cos_deg(((Active*)*it)->alterables->values.get(4))*((Active*)*it)->alterables->values.get_int(3));
            ((Active*)*it)->set_y(((Active*)get_single(bosssatellite_2266_instances, it.current_index, default_active_instance))->get_y()+sin_deg(((Active*)*it)->alterables->values.get(4))*((Active*)*it)->alterables->values.get_int(3)*0.2);
            ((Active*)*it)->set_scale(1.0+sin_deg(((Active*)*it)->alterables->values.get(4))*((Active*)*it)->alterables->values.get_int(3)*-0.002);
        }
        bosssatellitethrusters_2265_instances.clear_selection();
        for (ObjectIterator it(bosssatellitethrusters_2265_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(((Active*)get_single(bosssatellite_2266_instances, it.current_index, default_active_instance))->get_y()+sin_deg(((Active*)get_single(bosssatellite_2266_instances, it.current_index, default_active_instance))->alterables->values.get(7))*3);
        }
        bosssatellitetop_2261_instances.clear_selection();
        for (ObjectIterator it(bosssatellitetop_2261_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(((Active*)get_single(bosssatellite_2266_instances, it.current_index, default_active_instance))->get_y()+sin_deg(((Active*)get_single(bosssatellite_2266_instances, it.current_index, default_active_instance))->alterables->values.get(7))*3);
        }
        for (ObjectIterator it(bosssatellitethrusters_2265_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)get_single(bosssatellite_2266_instances, it.current_index, default_active_instance))->get_x());
        }
        for (ObjectIterator it(bosssatellitetop_2261_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)get_single(bosssatellite_2266_instances, it.current_index, default_active_instance))->get_x());
        }
    }
    event_1926_69_end: ;
}
void Frames::event_func_15659()
{
    // event 1927_69
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_torque_s_explanation_1)) goto event_1927_69_end;
        if (once_condition_1927_69) goto event_1927_69_end;
        once_condition_1927_69 = true;
        bosssparkytail_3325_instances.clear_selection();
        spread_value(bosssparkytail_3325_instances, 0, 1);
        for (ObjectIterator it(bosssparkytail_3325_instances); !it.end(); ++it) {
            ((Active*)*it)->set_scale(1.1-((Active*)*it)->alterables->values.get(0)*0.1);
            ((Active*)*it)->alterables->values.set(1, ((Active*)*it)->alterables->values.get(0)*30);
        }
        bosssparky_3344_instances.clear_selection();
        for (ObjectIterator it(bosssparky_3344_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, ((Active*)*it)->get_x());
            ((Active*)*it)->alterables->values.set(4, ((Active*)*it)->get_y());
            ((Active*)*it)->alterables->values.set(8, ((Active*)*it)->get_x());
            ((Active*)*it)->alterables->flags.enable(2);
            ((Active*)*it)->alterables->flags.enable(16);
        }
    }
    event_1927_69_end: ;
}
void Frames::event_func_15660()
{
    // event 1928_69
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_torque_s_explanation_1)) goto event_1928_69_end;
        bosssparky_3344_instances.clear_selection();
        for (ObjectIterator it(bosssparky_3344_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(6)) > (-30))) { it.deselect(); continue; }
        }
        if (!bosssparky_3344_instances.has_selection()) goto event_1928_69_end;
        for (ObjectIterator it(bosssparky_3344_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(6, get_max(((Active*)*it)->alterables->values.get(6)-2, -30));
            ((Active*)*it)->alterables->values.add(4, 2);
        }
    }
    event_1928_69_end: ;
}
void Frames::event_func_15661()
{
    // event 1929_69
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_torque_s_explanation_1)) goto event_1929_69_end;
        bosssparky_3344_instances.clear_selection();
        for (ObjectIterator it(bosssparky_3344_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(6)) < (30))) { it.deselect(); continue; }
        }
        if (!bosssparky_3344_instances.has_selection()) goto event_1929_69_end;
        for (ObjectIterator it(bosssparky_3344_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(6, get_min(((Active*)*it)->alterables->values.get(6)+2, 30));
            ((Active*)*it)->alterables->values.sub(4, 2);
        }
    }
    event_1929_69_end: ;
}
void Frames::event_func_15662()
{
    // event 1930_69
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_torque_s_explanation_1)) goto event_1930_69_end;
        bosssparkyleftarm_3345_instances.clear_selection();
        for (ObjectIterator it(bosssparkyleftarm_3345_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) < (0))) { it.deselect(); continue; }
        }
        if (!bosssparkyleftarm_3345_instances.has_selection()) goto event_1930_69_end;
        for (ObjectIterator it(bosssparkyleftarm_3345_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(0, 2);
        }
    }
    event_1930_69_end: ;
}
void Frames::event_func_15663()
{
    // event 1931_69
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_torque_s_explanation_1)) goto event_1931_69_end;
        bosssparkyleftarm_3345_instances.clear_selection();
        for (ObjectIterator it(bosssparkyleftarm_3345_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) > (0))) { it.deselect(); continue; }
        }
        if (!bosssparkyleftarm_3345_instances.has_selection()) goto event_1931_69_end;
        for (ObjectIterator it(bosssparkyleftarm_3345_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.sub(0, 2);
        }
    }
    event_1931_69_end: ;
}
void Frames::event_func_15664()
{
    // event 1932_69
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_torque_s_explanation_1)) goto event_1932_69_end;
        bosssparkyrightarm_3346_instances.clear_selection();
        for (ObjectIterator it(bosssparkyrightarm_3346_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) < (0))) { it.deselect(); continue; }
        }
        if (!bosssparkyrightarm_3346_instances.has_selection()) goto event_1932_69_end;
        for (ObjectIterator it(bosssparkyrightarm_3346_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(0, 2);
        }
    }
    event_1932_69_end: ;
}
void Frames::event_func_15665()
{
    // event 1933_69
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_torque_s_explanation_1)) goto event_1933_69_end;
        bosssparkyrightarm_3346_instances.clear_selection();
        for (ObjectIterator it(bosssparkyrightarm_3346_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) > (0))) { it.deselect(); continue; }
        }
        if (!bosssparkyrightarm_3346_instances.has_selection()) goto event_1933_69_end;
        for (ObjectIterator it(bosssparkyrightarm_3346_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.sub(0, 2);
        }
    }
    event_1933_69_end: ;
}
void Frames::event_func_15666()
{
    // event 1934_69
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_torque_s_explanation_1)) goto event_1934_69_end;
        bosssparky_3344_instances.clear_selection();
        for (ObjectIterator it(bosssparky_3344_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(5, (((Active*)*it)->alterables->values.get(5)+4)%MathHelper()%360);
            ((Active*)*it)->set_x(((Active*)*it)->alterables->values.get(3)+sin_deg(((Active*)*it)->alterables->values.get(5))*20);
            ((Active*)*it)->set_y(((Active*)*it)->alterables->values.get(4)+sin_deg(((Active*)*it)->alterables->values.get(5)*2)*-8);
        }
        bosssparkyleftarm_3345_instances.clear_selection();
        for (ObjectIterator it(bosssparkyleftarm_3345_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)get_single(bosssparky_3344_instances, it.current_index, default_active_instance))->get_x());
            ((Active*)*it)->set_y(((Active*)get_single(bosssparky_3344_instances, it.current_index, default_active_instance))->alterables->values.get(4)+sin_deg(((Active*)get_single(bosssparky_3344_instances, it.current_index, default_active_instance))->alterables->values.get(5)*2)*-10);
        }
        bosssparkyrightarm_3346_instances.clear_selection();
        for (ObjectIterator it(bosssparkyrightarm_3346_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)get_single(bosssparky_3344_instances, it.current_index, default_active_instance))->get_x());
            ((Active*)*it)->set_y(((Active*)get_single(bosssparky_3344_instances, it.current_index, default_active_instance))->alterables->values.get(4)+sin_deg(((Active*)get_single(bosssparky_3344_instances, it.current_index, default_active_instance))->alterables->values.get(5)*2)*-10);
        }
        for (ObjectIterator it(bosssparkyleftarm_3345_instances); !it.end(); ++it) {
            ((Active*)*it)->set_angle(((Active*)get_single(bosssparky_3344_instances, it.current_index, default_active_instance))->alterables->values.get(6)*-3+90+((Active*)*it)->alterables->values.get(0), 0);
        }
        for (ObjectIterator it(bosssparkyrightarm_3346_instances); !it.end(); ++it) {
            ((Active*)*it)->set_angle(((Active*)get_single(bosssparky_3344_instances, it.current_index, default_active_instance))->alterables->values.get(6)*3-90+((Active*)*it)->alterables->values.get(0), 0);
        }
        bosssparkytail_3325_instances.clear_selection();
        for (ObjectIterator it(bosssparkytail_3325_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, (((Active*)*it)->alterables->values.get(1)+356)%MathHelper()%360);
            ((Active*)*it)->set_x(((Active*)get_single(bosssparky_3344_instances, it.current_index, default_active_instance))->get_x()+sin_deg(sin_deg(((Active*)*it)->alterables->values.get(1))*30)*((Active*)*it)->alterables->values.get(0)*(30-((Active*)*it)->alterables->values.get(0)*2));
            ((Active*)*it)->set_y(((Active*)get_single(bosssparky_3344_instances, it.current_index, default_active_instance))->get_y()+cos_deg(sin_deg(((Active*)*it)->alterables->values.get(1))*30)*((Active*)*it)->alterables->values.get(0)*(((Active*)get_single(bosssparky_3344_instances, it.current_index, default_active_instance))->alterables->values.get(6)-((Active*)get_single(bosssparky_3344_instances, it.current_index, default_active_instance))->alterables->values.get(6)*0.08));
        }
    }
    event_1934_69_end: ;
}
