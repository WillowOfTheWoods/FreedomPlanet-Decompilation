#include "events.h"
#include "framedata.h"
#include "lists.h"
#include "media.h"
#include "objects.h"
#include "bitarray.h"

void Frames::event_func_8407()
{
    // event 22_34
    {
        if (!(group_main_engine_1 && group_main_engine_scrolling_floor_lilac_and_carol_1)) goto event_22_34_end;
        ((Active*)get_instance(bosspanthervalues_2018_instances))->alterables->values.add(14, 15);
        scrollingfloor_2036_instances.clear_selection();
        for (ObjectIterator it(scrollingfloor_2036_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(0, 15);
            ((Active*)*it)->set_x(((Active*)get_instance(bosspanthervalues_2018_instances))->get_x()-cos_deg(0)*((Active*)*it)->alterables->values.get(0));
            ((Active*)*it)->set_y(((Active*)get_instance(bosspanthervalues_2018_instances))->get_y()+sin_deg(0)*((Active*)*it)->alterables->values.get(0));
            ((Active*)*it)->move_back();
        }
    }
    event_22_34_end: ;
}
void Frames::event_func_8408()
{
    // event 23_34
    {
        if (!(group_main_engine_1 && group_main_engine_scrolling_floor_lilac_and_carol_1)) goto event_23_34_end;
        if (!((((Active*)get_instance(bosspanthervalues_2018_instances))->alterables->values.get(14)) >= (128))) goto event_23_34_end;
        ((Active*)get_instance(bosspanthervalues_2018_instances))->alterables->values.sub(14, 128);
        FrameObject * single_instance_23_34_0; single_instance_23_34_0 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(bosspanthervalues_2018_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_scrollingfloor_2036(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_23_34_0 == NULL)
                    single_instance_23_34_0 = new_obj;
            }
        }
        if (single_instance_23_34_0 == NULL) {
            single_instance_23_34_0 = add_object(create_scrollingfloor_2036(0, 0), 0);
            single_instance_23_34_0->destroy();
        }
        ((Active*)((Active*)single_instance_23_34_0))->alterables->values.set(0, ((Active*)get_instance(bosspanthervalues_2018_instances))->alterables->values.get(14));
    }
    event_23_34_end: ;
}
void Frames::event_func_8409()
{
    // event 24_34
    {
        if (!(group_main_engine_1 && group_main_engine_scrolling_floor_lilac_and_carol_1)) goto event_24_34_end;
        scrollingfloor_2036_instances.clear_selection();
        for (ObjectIterator it(scrollingfloor_2036_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) > (800))) { it.deselect(); continue; }
        }
        if (!scrollingfloor_2036_instances.has_selection()) goto event_24_34_end;
        for (ObjectIterator it(scrollingfloor_2036_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_24_34_end: ;
}
void Frames::event_func_8410()
{
    // event 25_34
    {
        if (!(group_main_engine_1 && group_main_engine_scrolling_floor_lilac_and_carol_1)) goto event_25_34_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(24)) == (7))) goto event_25_34_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(1)) < (0))) goto event_25_34_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(23)) <= (((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(2)+18))) goto event_25_34_end;
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(1, -1);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(23, ((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(2)+18);
    }
    event_25_34_end: ;
}
void Frames::event_func_8411()
{
    // event 26_34
    {
        if (!(group_main_engine_1 && group_main_engine_scrolling_floor_milla_and_torque_1)) goto event_26_34_end;
        if (!((global_values->get(3)) < (4))) goto event_26_34_end;
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(24, 170);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(23, 520);
        playerassist_2043_instances.clear_selection();
        for (ObjectIterator it(playerassist_2043_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, 520);
            ((Active*)*it)->alterables->values.set(1, 200);
        }
    }
    event_26_34_end: ;
}
void Frames::event_func_8412()
{
    // event 27_34
    {
        if (!(group_main_engine_1 && group_main_engine_scrolling_floor_milla_and_torque_1)) goto event_27_34_end;
        playerassist_2043_instances.clear_selection();
        for (ObjectIterator it(playerassist_2043_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(23));
            ((Active*)*it)->set_x(((Active*)*it)->alterables->values.get(0));
            ((Active*)*it)->set_y(((Active*)*it)->alterables->values.get(1)+cos_deg(((Active*)*it)->alterables->values.get(2)*2+90)*8);
            ((Active*)*it)->alterables->values.set(2, (((Active*)*it)->alterables->values.get(2)+0.7)%MathHelper()%360);
        }
        ((Active*)get_instance(planeplatform_2053_instances))->alterables->values.set(8, ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(23));
        ((Active*)get_instance(planeplatform_2053_instances))->alterables->values.set(9, ((Active*)get_single(playerassist_2043_instances, default_active_instance))->get_y());
        ((Active*)get_instance(planeplatform_2053_instances))->set_x(((Active*)get_instance(planeplatform_2053_instances))->alterables->values.get(8));
        ((Active*)get_instance(planeplatform_2053_instances))->set_y(((Active*)get_instance(planeplatform_2053_instances))->alterables->values.get(9));
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(7, 100-(((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(24)*0.5));
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(23, get_min(((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(23), width));
    }
    event_27_34_end: ;
}
void Frames::event_func_8413()
{
    // event 28_34
    {
        if (!(group_main_engine_1 && group_main_engine_scrolling_floor_milla_and_torque_1)) goto event_28_34_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(0)) == (1))) goto event_28_34_end;
        playerassist_2043_instances.clear_selection();
        for (ObjectIterator it(playerassist_2043_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, get_max(((Active*)*it)->alterables->values.get(1)-2, 70));
        }
    }
    event_28_34_end: ;
}
void Frames::event_func_8414()
{
    // event 29_34
    {
        if (!(group_main_engine_1 && group_main_engine_scrolling_floor_milla_and_torque_1)) goto event_29_34_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(1)) == (1))) goto event_29_34_end;
        playerassist_2043_instances.clear_selection();
        for (ObjectIterator it(playerassist_2043_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, get_min(((Active*)*it)->alterables->values.get(1)+2, 230));
        }
    }
    event_29_34_end: ;
}
void Frames::event_func_8415()
{
    // event 30_34
    {
        if (!(group_main_engine_1 && group_main_engine_scrolling_floor_milla_and_torque_1)) goto event_30_34_end;
        if (not_always_30_34 > loop_count) {
            not_always_30_34 = loop_count + 2;
            goto event_30_34_end;
        }
        not_always_30_34 = loop_count + 2;
            group_main_engine_level_specific_methods_bosses_boss_assistance_torque_s_plane_1 = false;
    
            group_main_engine_level_specific_methods_bosses_boss_assistance_milla_s_items_1 = false;
    
            group_main_engine_level_specific_methods_bosses_boss_assistance_block_physics_1 = false;
    
    }
    event_30_34_end: ;
}
void Frames::event_func_8416()
{
    // event 31_34
    {
        if (!(group_main_engine_1 && group_main_engine_scrolling_floor_milla_and_torque_1)) goto event_31_34_end;
        ((Active*)get_instance(bosspanthervalues_2018_instances))->alterables->values.add(14, 15);
        scrollingfloor_2036_instances.clear_selection();
        for (ObjectIterator it(scrollingfloor_2036_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(0, 15);
            ((Active*)*it)->set_x(((Active*)get_instance(bosspanthervalues_2018_instances))->get_x()-((Active*)*it)->alterables->values.get(0));
            ((Active*)*it)->move_back();
        }
        effectsexplosion06_329_instances.clear_selection();
        for (ObjectIterator it(effectsexplosion06_329_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->get_x()-10);
        }
        effectsplayersplode_327_instances.clear_selection();
        for (ObjectIterator it(effectsplayersplode_327_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->get_x()-5);
        }
        effectsdust01_350_instances.clear_selection();
        for (ObjectIterator it(effectsdust01_350_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->get_x()-5);
        }
    }
    event_31_34_end: ;
}
void Frames::event_func_8417()
{
    // event 32_34
    {
        if (!(group_main_engine_1 && group_main_engine_scrolling_floor_milla_and_torque_1)) goto event_32_34_end;
        if (!((((Active*)get_instance(bosspanthervalues_2018_instances))->alterables->values.get(14)) >= (128))) goto event_32_34_end;
        ((Active*)get_instance(bosspanthervalues_2018_instances))->alterables->values.sub(14, 128);
        FrameObject * single_instance_32_34_0; single_instance_32_34_0 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(bosspanthervalues_2018_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_scrollingfloor_2036(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_32_34_0 == NULL)
                    single_instance_32_34_0 = new_obj;
            }
        }
        if (single_instance_32_34_0 == NULL) {
            single_instance_32_34_0 = add_object(create_scrollingfloor_2036(0, 0), 0);
            single_instance_32_34_0->destroy();
        }
        ((Active*)((Active*)single_instance_32_34_0))->alterables->values.set(0, ((Active*)get_instance(bosspanthervalues_2018_instances))->alterables->values.get(14));
    }
    event_32_34_end: ;
}
void Frames::event_func_8418()
{
    // event 33_34
    {
        if (!(group_main_engine_1 && group_main_engine_scrolling_floor_milla_and_torque_1)) goto event_33_34_end;
        scrollingfloor_2036_instances.clear_selection();
        for (ObjectIterator it(scrollingfloor_2036_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) > (800))) { it.deselect(); continue; }
        }
        if (!scrollingfloor_2036_instances.has_selection()) goto event_33_34_end;
        for (ObjectIterator it(scrollingfloor_2036_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_33_34_end: ;
}
void Frames::event_func_8419()
{
    // event 34_34
    {
        if (!(group_main_engine_1 && group_main_engine_scrolling_floor_milla_and_torque_1)) goto event_34_34_end;
        playerprojectile_337_instances.clear_selection();
        for (ObjectIterator it(playerprojectile_337_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(10))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_frame()) == (29))) { it.deselect(); continue; }
        }
        if (!playerprojectile_337_instances.has_selection()) goto event_34_34_end;
        for (ObjectIterator it(playerprojectile_337_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->get_x()-15);
            ((Active*)*it)->alterables->values.set(0, ((Active*)*it)->alterables->values.get(0)-15);
        }
    }
    event_34_34_end: ;
}
void Frames::event_func_8420()
{
    // event 594_34
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_death_actions_actions_09_die_1)) goto event_594_34_end;
        if (!((((Active*)get_instance(player_406_instances))->alterables->values.get(4)) == (210))) goto event_594_34_end;
        if (!((global_values->get(1)) != (5))) goto event_594_34_end;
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
        {
            loop_death_running = true;
            int times = int(1);
            loop_death_index = 0;
            while (loop_death_index < times) {
                loop_death_34();
                if (!loop_death_running) break;
                loop_death_index++;
            }
        }
        // {}
        // {(133, 2): 'controllermusic_133_instances'}
        functionmusic_231_instances.clear_selection();
        for (ObjectIterator it(functionmusic_231_instances); !it.end(); ++it) {
            ((ArrayObject*)*it)->clear();
        }
        queuemusic_232_instances.clear_selection();
        for (ObjectIterator it(queuemusic_232_instances); !it.end(); ++it) {
            ((ArrayObject*)*it)->clear();
        }
    }
    event_594_34_end: ;
}
void Frames::event_func_8421()
{
    // event 595_34
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_death_actions_actions_09_die_1)) goto event_595_34_end;
        if (!((((Active*)get_instance(player_406_instances))->alterables->values.get(4)) == (210))) goto event_595_34_end;
        if (!((global_values->get(1)) == (5))) goto event_595_34_end;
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
                loop_weaponpause_34();
                if (!loop_weaponpause_running) break;
                loop_weaponpause_index++;
            }
        }
        // {}
        // {(231, 32): 'functionmusic_231_instances', (232, 32): 'queuemusic_232_instances', (133, 2): 'controllermusic_133_instances', (466, 2): 'playerskintorquearm_466_instances'}
    }
    event_595_34_end: ;
}
void Frames::event_func_8422()
{
    // event 613_34
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_death_actions_actions_10_drown_1)) goto event_613_34_end;
        if (!((((Active*)get_instance(player_406_instances))->alterables->values.get(4)) == (220))) goto event_613_34_end;
        if (!((global_values->get(1)) != (5))) goto event_613_34_end;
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
        {
            loop_death_running = true;
            int times = int(1);
            loop_death_index = 0;
            while (loop_death_index < times) {
                loop_death_34();
                if (!loop_death_running) break;
                loop_death_index++;
            }
        }
        // {}
        // {(133, 2): 'controllermusic_133_instances'}
    }
    event_613_34_end: ;
}
void Frames::event_func_8423()
{
    // event 614_34
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_death_actions_actions_10_drown_1)) goto event_614_34_end;
        if (!((((Active*)get_instance(player_406_instances))->alterables->values.get(4)) == (220))) goto event_614_34_end;
        if (!((global_values->get(1)) == (5))) goto event_614_34_end;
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
                loop_weaponpause_34();
                if (!loop_weaponpause_running) break;
                loop_weaponpause_index++;
            }
        }
        // {}
        // {(133, 2): 'controllermusic_133_instances', (466, 2): 'playerskintorquearm_466_instances'}
    }
    event_614_34_end: ;
}
void Frames::event_func_8424()
{
    // event 1587_34
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_stage_clear_1)) goto event_1587_34_end;
        if (!((((Active*)get_instance(sign_368_instances))->alterables->values.get(1)) >= (150))) goto event_1587_34_end;
        if (not_always_1587_34 > loop_count) {
            not_always_1587_34 = loop_count + 2;
            goto event_1587_34_end;
        }
        not_always_1587_34 = loop_count + 2;
        if (!group_main_engine_level_specific_methods_stage_clear_score_count_end_of_level_1) {
            group_main_engine_level_specific_methods_stage_clear_score_count_end_of_level_1 = true;
        }
        ((Active*)get_instance(masterlevel_37_instances))->alterables->values.set(23, 1);
        functionmusic_231_instances.clear_selection();
        for (ObjectIterator it(functionmusic_231_instances); !it.end(); ++it) {
            ((ArrayObject*)*it)->set_string(str_stop_music_87);
            ((ArrayObject*)*it)->data.x_pos++;
            ((ArrayObject*)*it)->set_string(str_play_music_82+global_strings->get(3)+str_1_131);
            ((ArrayObject*)*it)->data.x_pos++;
        }
        ((Counter*)get_instance(totalcrystals_872_instances))->set(manager.score);
    }
    event_1587_34_end: ;
}
void Frames::event_func_8425()
{
    // event 1598_34
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_stage_clear_1 && group_main_engine_level_specific_methods_stage_clear_score_count_end_of_level_1)) goto event_1598_34_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(0)) != (1))) goto event_1598_34_end;
        if (once_condition_1598_34) goto event_1598_34_end;
        once_condition_1598_34 = true;
        media.play(str_data_voices_42+global_strings->get(11)+str_group_teamlilac_madeit_ogg_162, 28-1);
    }
    event_1598_34_end: ;
}
void Frames::event_func_8426()
{
    // event 1611_34
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_stage_clear_1 && group_main_engine_level_specific_methods_stage_clear_score_count_end_of_level_1)) goto event_1611_34_end;
        if (!((((Active*)get_instance(scorevalues_442_instances))->alterables->values.get(3)) == (150))) goto event_1611_34_end;
        ((Active*)get_instance(levelcardactclear4_864_instances))->set_visible(false);
        ((Active*)get_instance(levelcardactclear3_867_instances))->set_visible(false);
        ((Active*)get_instance(levelcardactclear2_866_instances))->set_visible(false);
        ((Active*)get_instance(levelcardactclear1_865_instances))->set_visible(false);
            group_main_engine_level_specific_methods_stage_clear_1 = false;
    
        levelcardintro3_778_instances.clear_selection();
        for (ObjectIterator it(levelcardintro3_778_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(5);
        }
        ((Counter*)get_instance(levelcardbonus1_868_instances))->set_visible(false);
        ((Counter*)get_instance(levelcardbonus2_869_instances))->set_visible(false);
        ((Counter*)get_instance(totalcrystals_872_instances))->set_visible(false);
        ((Active*)get_instance(playerothers_128_instances))->alterables->values.set(24, 0);
        ((Active*)get_instance(sign_368_instances))->alterables->values.set(1, 0);
        levelcardfade_480_instances.clear_selection();
        for (ObjectIterator it(levelcardfade_480_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
            ((Active*)*it)->alterables->values.set(0, 999);
        }
        ((Active*)get_instance(masterlevel_37_instances))->alterables->values.set(23, 0);
        ((Active*)get_instance(levelcardactclear1_865_instances))->alterables->flags.disable(0);
        if (!group_main_engine_level_specific_methods_frame_transition_1) {
            group_main_engine_level_specific_methods_frame_transition_1 = true;
        }
        ((Counter*)get_instance(guitimermilli_377_instances))->set_y(-99);
        ((Counter*)get_instance(guitimermilli2_378_instances))->set_y(-99);
        ((Counter*)get_instance(guitimers_379_instances))->set_y(-99);
        ((Counter*)get_instance(guitimers2_380_instances))->set_y(-99);
        ((Counter*)get_instance(guitimerm_381_instances))->set_y(-99);
        ((Counter*)get_instance(guitimerm2_382_instances))->set_y(-99);
    }
    event_1611_34_end: ;
}
void Frames::event_func_8427()
{
    // event 1612_34
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_frame_transition_1)) goto event_1612_34_end;
        if (not_always_1612_34 > loop_count) {
            not_always_1612_34 = loop_count + 2;
            goto event_1612_34_end;
        }
        not_always_1612_34 = loop_count + 2;
        ((Active*)get_instance(crystal_474_instances))->alterables->values.set(0, 2);
        media.play_id(SOUND_UI_NEXT_56, -1, 1);
        levelcardfade2_24_instances.empty_selection();
        // select single: false false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_levelcardfade2_24(0, 0), 6);
            levelcardfade2_24_instances.add_back();
        }
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(frame_left()-global_values->get(16)-120);
            ((Active*)*it)->set_y(frame_top());
            ((Active*)*it)->set_x_scale(global_values->get(16));
            ((Active*)*it)->set_y_scale(global_values->get(17));
        }
        fadeedge_58_instances.empty_selection();
        // select single: false false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_fadeedge_58(0, 0), 6);
            fadeedge_58_instances.add_back();
        }
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(0);
        }
    }
    event_1612_34_end: ;
}
void Frames::event_func_8428()
{
    // event 1613_34
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_frame_transition_1)) goto event_1613_34_end;
        levelcardfade2_24_instances.clear_selection();
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(get_min(((Active*)*it)->get_x()+32, frame_left()));
            ((Active*)*it)->alterables->values.add(5, 1);
        }
        fadeedge_58_instances.clear_selection();
        for (ObjectIterator it(fadeedge_58_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)get_single(levelcardfade2_24_instances, it.current_index, default_active_instance))->get_x()+global_values->get(16)+120);
            ((Active*)*it)->set_y(((Active*)get_single(levelcardfade2_24_instances, it.current_index, default_active_instance))->get_y());
        }
    }
    event_1613_34_end: ;
}
void Frames::event_func_8429()
{
    // event 1614_34
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_frame_transition_1)) goto event_1614_34_end;
        levelcardfade2_24_instances.clear_selection();
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) > (50))) { it.deselect(); continue; }
        }
        if (!levelcardfade2_24_instances.has_selection()) goto event_1614_34_end;
        next_frame = 8 + 0;    
    
    }
    event_1614_34_end: ;
}
void Frames::event_func_8430()
{
    // event 1621_34
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_from_previous_frame_1)) goto event_1621_34_end;
        if (!((((Active*)get_instance(levelcardfade_480_instances, default_active_instance))->alterables->values.get(0)) < (32))) goto event_1621_34_end;
        levelcardfade_480_instances.clear_selection();
        for (ObjectIterator it(levelcardfade_480_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(((Active*)*it)->blend_color.get_semi_transparency()+4);
        }
        for (ObjectIterator it(levelcardfade_480_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(0, 1);
        }
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(23, get_max(((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(23), 400));
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(12, 1);
    }
    event_1621_34_end: ;
}
void Frames::event_func_8431()
{
    // event 1624_34
    {
        if (!(group_main_engine_1)) goto event_1624_34_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(11)) == (1))) goto event_1624_34_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(16)) == (-1))) goto event_1624_34_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(12)) != (8))) goto event_1624_34_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(12)) != (5))) goto event_1624_34_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(0)) != (4))) goto event_1624_34_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(0)) != (5))) goto event_1624_34_end;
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
        playerskincarolbike_399_instances.clear_selection();
        for (ObjectIterator it(playerskincarolbike_399_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(0);
        }
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(0-((Active*)*it)->alterables->values.get(5));
        }
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(0+get_min(((Active*)*it)->alterables->values.get(0), 1));
        }
    }
    event_1624_34_end: ;
}
void Frames::event_func_8432()
{
    // event 1625_34
    {
        if (!(group_main_engine_1)) goto event_1625_34_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(23)) > (width-24))) goto event_1625_34_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(0)) != (4))) goto event_1625_34_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(0)) != (5))) goto event_1625_34_end;
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(23, width-24);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(1, get_min(((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(1), 10));
    }
    event_1625_34_end: ;
}
void Frames::event_func_8433()
{
    // event 1626_34
    {
        if (!(group_main_engine_1)) goto event_1626_34_end;
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(20, 9);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(2, ((Active*)get_instance(cameralimitbossleft_438_instances, default_active_instance))->get_x());
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(3, 0);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(4, ((Active*)get_instance(cameralimitbossright_439_instances, default_active_instance))->get_x()+(106-global_values->get(19)*53));
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(5, ((Active*)get_instance(cameralimitbossbottom_437_instances, default_active_instance))->get_y());
    }
    event_1626_34_end: ;
}
void Frames::event_func_8434()
{
    // event 1627_34
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_robopanther_1 && group_main_engine_level_specific_methods_bosses_boss_robopanther_boss_robopanther_panther_mode_1)) goto event_1627_34_end;
        bosspantherribs_2005_instances.clear_selection();
        for (ObjectIterator it(bosspantherribs_2005_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)get_instance(bosspanthervalues_2018_instances))->alterables->values.get(10)+cos_deg(((Active*)get_instance(bosspanthervalues_2018_instances))->alterables->values.get(8))*((Active*)*it)->alterables->values.get(0)*-20+sin_deg(((Active*)get_instance(bosspanthervalues_2018_instances))->alterables->values.get(8))*sin_deg(((Active*)get_instance(bosspanthervalues_2018_instances))->alterables->values.get(12)+((Active*)*it)->alterables->values.get(0)*20)*32);
            ((Active*)*it)->set_y(((Active*)get_instance(bosspanthervalues_2018_instances))->alterables->values.get(11)+cos_deg(((Active*)get_instance(bosspanthervalues_2018_instances))->alterables->values.get(8))*sin_deg(((Active*)get_instance(bosspanthervalues_2018_instances))->alterables->values.get(12)+((Active*)*it)->alterables->values.get(0)*20)*32-sin_deg(((Active*)get_instance(bosspanthervalues_2018_instances))->alterables->values.get(8))*((Active*)*it)->alterables->values.get(0)*-20);
        }
    }
    event_1627_34_end: ;
}
void Frames::event_func_8435()
{
    // event 1628_34
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_robopanther_1 && group_main_engine_level_specific_methods_bosses_boss_robopanther_boss_robopanther_panther_mode_1)) goto event_1628_34_end;
        ((Active*)get_instance(bosspanthervalues_2018_instances))->alterables->values.set(0, sin_deg(((Active*)get_instance(bosspanthervalues_2018_instances))->alterables->values.get(12)*0.5-110)*MathHelper()*2*-140+100);
        ((Active*)get_instance(bosspanthervalues_2018_instances))->alterables->values.set(2, sin_deg(((Active*)get_instance(bosspanthervalues_2018_instances))->alterables->values.get(12)*0.5-130)*MathHelper()*2*-140+60);
        ((Active*)get_instance(bosspanthervalues_2018_instances))->alterables->values.set(1, sin_deg(((Active*)get_instance(bosspanthervalues_2018_instances))->alterables->values.get(12)*0.5-90)*MathHelper()*2*120-70);
        ((Active*)get_instance(bosspanthervalues_2018_instances))->alterables->values.set(3, sin_deg(((Active*)get_instance(bosspanthervalues_2018_instances))->alterables->values.get(12)*0.5-90)*MathHelper()*2*100-100);
        ((Active*)get_instance(bosspanthervalues_2018_instances))->alterables->values.set(6, sin_deg(((Active*)get_instance(bosspanthervalues_2018_instances))->alterables->values.get(12)*0.5-80)*MathHelper()*2*160-140);
        ((Active*)get_instance(bosspanthervalues_2018_instances))->alterables->values.set(4, sin_deg(((Active*)get_instance(bosspanthervalues_2018_instances))->alterables->values.get(12)*0.5-70)*MathHelper()*2*120-60);
        ((Active*)get_instance(bosspanthervalues_2018_instances))->alterables->values.set(5, sin_deg(((Active*)get_instance(bosspanthervalues_2018_instances))->alterables->values.get(12)*0.5-80)*MathHelper()*2*-60+10);
    }
    event_1628_34_end: ;
}
void Frames::event_func_8436()
{
    // event 1629_34
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_robopanther_1 && group_main_engine_level_specific_methods_bosses_boss_robopanther_boss_robopanther_panther_mode_1)) goto event_1629_34_end;
        ((Active*)get_instance(bosspanthershoulderf_2013_instances))->set_angle(((Active*)get_instance(bosspanthervalues_2018_instances))->alterables->values.get(0)+((Active*)get_instance(bosspanthervalues_2018_instances))->alterables->values.get(8), 1);
        ((Active*)get_instance(bosspantherlegfr_2016_instances))->set_angle(((Active*)get_instance(bosspanthervalues_2018_instances))->alterables->values.get(2)+((Active*)get_instance(bosspanthervalues_2018_instances))->alterables->values.get(8), 1);
        ((Active*)get_instance(bosspantherfootfr_2015_instances))->set_angle(((Active*)get_instance(bosspanthervalues_2018_instances))->alterables->values.get(5)+((Active*)get_instance(bosspanthervalues_2018_instances))->alterables->values.get(8), 1);
        ((Active*)get_instance(bosspantherhipf_2010_instances))->set_angle(((Active*)get_instance(bosspanthervalues_2018_instances))->alterables->values.get(1)+((Active*)get_instance(bosspanthervalues_2018_instances))->alterables->values.get(8), 1);
        ((Active*)get_instance(bosspantherkneef_2011_instances))->set_angle(((Active*)get_instance(bosspanthervalues_2018_instances))->alterables->values.get(4)+((Active*)get_instance(bosspanthervalues_2018_instances))->alterables->values.get(8), 1);
        ((Active*)get_instance(bosspantherlegfl_2012_instances))->set_angle(((Active*)get_instance(bosspanthervalues_2018_instances))->alterables->values.get(3)+((Active*)get_instance(bosspanthervalues_2018_instances))->alterables->values.get(8), 1);
        ((Active*)get_instance(bosspantherfootfl_2006_instances))->set_angle(((Active*)get_instance(bosspanthervalues_2018_instances))->alterables->values.get(6)+((Active*)get_instance(bosspanthervalues_2018_instances))->alterables->values.get(8), 1);
        bosspantherribs_2005_instances.clear_selection();
        for (ObjectIterator it(bosspantherribs_2005_instances); !it.end(); ++it) {
            ((Active*)*it)->set_angle(((Active*)get_instance(bosspanthervalues_2018_instances))->alterables->values.get(8), 0);
        }
        ((Active*)get_instance(bosspanthershoulderf2_2014_instances))->set_angle(((Active*)get_instance(bosspanthervalues_2018_instances))->alterables->values.get(0)*0.5-45+((Active*)get_instance(bosspanthervalues_2018_instances))->alterables->values.get(8), 1);
        ((Active*)get_instance(bosspantherhead_2007_instances))->set_angle(((Active*)get_instance(bosspanthervalues_2018_instances))->alterables->values.get(8), 0);
        ((Active*)get_instance(bosspantherrider_2004_instances))->set_angle(((Active*)get_instance(bosspanthervalues_2018_instances))->alterables->values.get(8), 0);
        ((Active*)get_instance(bosspantherfrontcannon_2009_instances))->set_angle(((Active*)get_instance(bosspanthervalues_2018_instances))->alterables->values.get(8)+((Active*)get_instance(bosspantherfrontcannon_2009_instances))->alterables->values.get(0), 1);
        effectgunspark_1851_instances.clear_selection();
        for (ObjectIterator it(effectgunspark_1851_instances); !it.end(); ++it) {
            ((Active*)*it)->set_angle(((Active*)get_instance(bosspantherfrontcannon_2009_instances))->get_angle()-22.5, 0);
        }
        ((Active*)get_instance(bosspantherbackcannon_2046_instances))->set_angle(((Active*)get_instance(bosspanthervalues_2018_instances))->alterables->values.get(8)+((Active*)get_instance(bosspantherbackcannon_2046_instances))->alterables->values.get(0), 1);
        ((Active*)get_instance(bosspantherjaw_2008_instances))->set_angle(((Active*)get_instance(bosspanthervalues_2018_instances))->alterables->values.get(8)+((Active*)get_instance(bosspantherjaw_2008_instances))->alterables->values.get(0), 1);
    }
    event_1629_34_end: ;
}
void Frames::event_func_8437()
{
    // event 1630_34
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_robopanther_1 && group_main_engine_level_specific_methods_bosses_boss_robopanther_boss_robopanther_panther_mode_1)) goto event_1630_34_end;
        bosspantherribs_2005_instances.clear_selection();
        for (ObjectIterator it(bosspantherribs_2005_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (0))) { it.deselect(); continue; }
        }
        if (!bosspantherribs_2005_instances.has_selection()) goto event_1630_34_end;
        {
            FrameObject * parent = ((Active*)get_single(bosspantherribs_2005_instances));
            if (parent == NULL) goto pos_end_1630_34_0;
            ((Active*)get_instance(bosspanthershoulderf_2013_instances))->set_global_position(parent->get_action_x() + 0, parent->get_action_y() + 0);
            pos_end_1630_34_0: ;
        }
        ((Active*)get_instance(bosspantherhead_2007_instances))->set_x(((Active*)get_instance(bosspanthervalues_2018_instances))->alterables->values.get(10)+cos_deg(((Active*)get_instance(bosspanthervalues_2018_instances))->alterables->values.get(8))*((Active*)get_single(bosspantherribs_2005_instances, default_active_instance))->alterables->values.get(0)*-20+sin_deg(((Active*)get_instance(bosspanthervalues_2018_instances))->alterables->values.get(8))*sin_deg(((Active*)get_instance(bosspanthervalues_2018_instances))->alterables->values.get(12)+(((Active*)get_single(bosspantherribs_2005_instances, default_active_instance))->alterables->values.get(0)-1)*20)*32);
        ((Active*)get_instance(bosspantherhead_2007_instances))->set_y(((Active*)get_instance(bosspanthervalues_2018_instances))->alterables->values.get(11)+cos_deg(((Active*)get_instance(bosspanthervalues_2018_instances))->alterables->values.get(8))*sin_deg(((Active*)get_instance(bosspanthervalues_2018_instances))->alterables->values.get(12)+(((Active*)get_single(bosspantherribs_2005_instances, default_active_instance))->alterables->values.get(0)-1)*20)*32-sin_deg(((Active*)get_instance(bosspanthervalues_2018_instances))->alterables->values.get(8))*((Active*)get_single(bosspantherribs_2005_instances, default_active_instance))->alterables->values.get(0)*-20);
        {
            FrameObject * parent = ((Active*)get_single(bosspantherribs_2005_instances));
            if (parent == NULL) goto pos_end_1630_34_1;
            ((Active*)get_instance(bosspantherbackcannon_2046_instances))->set_global_position(parent->get_x() + 0, parent->get_y() + 0);
            pos_end_1630_34_1: ;
        }
    }
    event_1630_34_end: ;
}
void Frames::event_func_8438()
{
    // event 1631_34
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_robopanther_1 && group_main_engine_level_specific_methods_bosses_boss_robopanther_boss_robopanther_panther_mode_1)) goto event_1631_34_end;
        bosspantherribs_2005_instances.clear_selection();
        for (ObjectIterator it(bosspantherribs_2005_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (6))) { it.deselect(); continue; }
        }
        if (!bosspantherribs_2005_instances.has_selection()) goto event_1631_34_end;
        {
            FrameObject * parent = ((Active*)get_single(bosspantherribs_2005_instances));
            if (parent == NULL) goto pos_end_1631_34_0;
            ((Active*)get_instance(bosspantherhipf_2010_instances))->set_global_position(parent->get_x() + 0, parent->get_y() + 0);
            pos_end_1631_34_0: ;
        }
    }
    event_1631_34_end: ;
}
void Frames::event_func_8439()
{
    // event 1632_34
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_robopanther_1 && group_main_engine_level_specific_methods_bosses_boss_robopanther_boss_robopanther_panther_mode_1)) goto event_1632_34_end;
        {
            FrameObject * parent = ((Active*)get_instance(bosspanthershoulderf_2013_instances));
            if (parent == NULL) goto pos_end_1632_34_0;
            ((Active*)get_instance(bosspantherlegfr_2016_instances))->set_global_position(parent->get_action_x() + 0, parent->get_action_y() + 0);
            pos_end_1632_34_0: ;
        }
        {
            FrameObject * parent = ((Active*)get_instance(bosspantherlegfr_2016_instances));
            if (parent == NULL) goto pos_end_1632_34_1;
            ((Active*)get_instance(bosspantherfootfr_2015_instances))->set_global_position(parent->get_action_x() + 0, parent->get_action_y() + 0);
            pos_end_1632_34_1: ;
        }
        bosspanthertail_2017_instances.clear_selection();
        for (ObjectIterator it(bosspanthertail_2017_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)get_instance(bosspantherhipf_2010_instances))->get_x()+cos_deg(sin_deg(((Active*)get_instance(bosspanthervalues_2018_instances))->alterables->values.get(9)+((Active*)*it)->alterables->values.get(0)*20)*30-((Active*)get_instance(bosspanthervalues_2018_instances))->alterables->values.get(8))*((Active*)*it)->alterables->values.get(0)*-24);
            ((Active*)*it)->set_y(((Active*)get_instance(bosspantherhipf_2010_instances))->get_y()+sin_deg(sin_deg(((Active*)get_instance(bosspanthervalues_2018_instances))->alterables->values.get(9)+((Active*)*it)->alterables->values.get(0)*20)*30-((Active*)get_instance(bosspanthervalues_2018_instances))->alterables->values.get(8))*((Active*)*it)->alterables->values.get(0)*-24);
        }
        {
            FrameObject * parent = ((Active*)get_instance(bosspantherhipf_2010_instances));
            if (parent == NULL) goto pos_end_1632_34_2;
            ((Active*)get_instance(bosspantherkneef_2011_instances))->set_global_position(parent->get_action_x() + 0, parent->get_action_y() + 0);
            pos_end_1632_34_2: ;
        }
        {
            FrameObject * parent = ((Active*)get_instance(bosspantherkneef_2011_instances));
            if (parent == NULL) goto pos_end_1632_34_3;
            ((Active*)get_instance(bosspantherlegfl_2012_instances))->set_global_position(parent->get_action_x() + 0, parent->get_action_y() + 0);
            pos_end_1632_34_3: ;
        }
        {
            FrameObject * parent = ((Active*)get_instance(bosspantherlegfl_2012_instances));
            if (parent == NULL) goto pos_end_1632_34_4;
            ((Active*)get_instance(bosspantherfootfl_2006_instances))->set_global_position(parent->get_action_x() + 0, parent->get_action_y() + 0);
            pos_end_1632_34_4: ;
        }
        {
            FrameObject * parent = ((Active*)get_instance(bosspanthershoulderf_2013_instances));
            if (parent == NULL) goto pos_end_1632_34_5;
            ((Active*)get_instance(bosspanthershoulderf2_2014_instances))->set_global_position(parent->get_x() + 0, parent->get_y() + 0);
            pos_end_1632_34_5: ;
        }
        {
            FrameObject * parent = ((Active*)get_instance(bosspantherhead_2007_instances));
            if (parent == NULL) goto pos_end_1632_34_6;
            ((Active*)get_instance(bosspantherrider_2004_instances))->set_global_position(parent->get_action_x() + 0, parent->get_action_y() + 0);
            pos_end_1632_34_6: ;
        }
        ((Active*)get_instance(bosspantherfrontcannon_2009_instances))->set_x(((Active*)get_instance(bosspantherhead_2007_instances))->get_x()+cos_deg(((Active*)get_instance(bosspanthervalues_2018_instances))->alterables->values.get(8))*((Active*)get_instance(bosspantherfrontcannon_2009_instances))->alterables->values.get(1)+sin_deg(((Active*)get_instance(bosspanthervalues_2018_instances))->alterables->values.get(8))*((Active*)get_instance(bosspantherfrontcannon_2009_instances))->alterables->values.get(2));
        ((Active*)get_instance(bosspantherfrontcannon_2009_instances))->set_y(((Active*)get_instance(bosspantherhead_2007_instances))->get_y()-sin_deg(((Active*)get_instance(bosspanthervalues_2018_instances))->alterables->values.get(8))*((Active*)get_instance(bosspantherfrontcannon_2009_instances))->alterables->values.get(1)+cos_deg(((Active*)get_instance(bosspanthervalues_2018_instances))->alterables->values.get(8))*((Active*)get_instance(bosspantherfrontcannon_2009_instances))->alterables->values.get(2));
        effectgunspark_1851_instances.clear_selection();
        for (ObjectIterator it(effectgunspark_1851_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_instance(bosspantherfrontcannon_2009_instances));
            if (parent == NULL) goto pos_end_1632_34_7;
            ((Active*)*it)->set_global_position(parent->get_action_x() + 0, parent->get_action_y() + 0);
            pos_end_1632_34_7: ;
        }
        {
            FrameObject * parent = ((Active*)get_instance(bosspantherrider_2004_instances));
            if (parent == NULL) goto pos_end_1632_34_8;
            ((Active*)get_instance(shieldserpentine_1883_instances))->set_global_position(parent->get_x() + 0, parent->get_y() + 0);
            pos_end_1632_34_8: ;
        }
        ((Active*)get_instance(bosspantherjaw_2008_instances))->set_x(((Active*)get_instance(bosspantherhead_2007_instances))->get_x()+cos_deg(((Active*)get_instance(bosspanthervalues_2018_instances))->alterables->values.get(8))*((Active*)get_instance(bosspantherjaw_2008_instances))->alterables->values.get(1)+sin_deg(((Active*)get_instance(bosspanthervalues_2018_instances))->alterables->values.get(8))*((Active*)get_instance(bosspantherjaw_2008_instances))->alterables->values.get(2));
        ((Active*)get_instance(bosspantherjaw_2008_instances))->set_y(((Active*)get_instance(bosspantherhead_2007_instances))->get_y()-sin_deg(((Active*)get_instance(bosspanthervalues_2018_instances))->alterables->values.get(8))*((Active*)get_instance(bosspantherjaw_2008_instances))->alterables->values.get(1)+cos_deg(((Active*)get_instance(bosspanthervalues_2018_instances))->alterables->values.get(8))*((Active*)get_instance(bosspantherjaw_2008_instances))->alterables->values.get(2));
        bosspantherhitbox_2049_instances.clear_selection();
        for (ObjectIterator it(bosspantherhitbox_2049_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_instance(bosspantherjaw_2008_instances));
            if (parent == NULL) goto pos_end_1632_34_9;
            ((Active*)*it)->set_global_position(parent->get_x() + 0, parent->get_y() + 0);
            pos_end_1632_34_9: ;
        }
    }
    event_1632_34_end: ;
}
void Frames::event_func_8440()
{
    // event 1633_34
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_robopanther_1 && group_main_engine_level_specific_methods_bosses_boss_robopanther_boss_robopanther_panther_mode_1)) goto event_1633_34_end;
        ((Active*)get_instance(bosspanthervalues_2018_instances))->alterables->values.sub(12, ((Active*)get_instance(bosspanthervalues_2018_instances))->alterables->values.get(13));
        ((Active*)get_instance(bosspanthervalues_2018_instances))->alterables->values.sub(9, ((Active*)get_instance(bosspanthervalues_2018_instances))->alterables->values.get(13));
        ((Active*)get_instance(bosspanthervalues_2018_instances))->alterables->values.set(12, ((Active*)get_instance(bosspanthervalues_2018_instances))->alterables->values.get(12)%MathHelper()%360);
        ((Active*)get_instance(bosspanthervalues_2018_instances))->alterables->values.set(9, ((Active*)get_instance(bosspanthervalues_2018_instances))->alterables->values.get(9)%MathHelper()%360);
    }
    event_1633_34_end: ;
}
void Frames::event_func_8441()
{
    // event 1634_34
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_robopanther_1 && group_main_engine_level_specific_methods_bosses_boss_robopanther_boss_robopanther_panther_mode_1)) goto event_1634_34_end;
        if (group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_robopanther_1 && group_main_engine_level_specific_methods_bosses_boss_robopanther_boss_robopanther_panther_mode_1 && group_main_engine_level_specific_methods_bosses_boss_robopanther_boss_robopanther_panther_mode_dual_crash_1) goto event_1634_34_end;
        if (!((((Active*)get_instance(bosspanthervalues_2018_instances))->alterables->values.get(10)) > (get_min(((Active*)get_instance(player_406_instances))->get_x()-180, frame_right()-180)))) goto event_1634_34_end;
        if (!((((Active*)get_instance(bosspantherfrontcannon_2009_instances))->alterables->values.get(3)) > (-2))) goto event_1634_34_end;
        if (!((((Active*)get_instance(bosspantherfrontcannon_2009_instances))->alterables->values.get(3)) < (3))) goto event_1634_34_end;
        ((Active*)get_instance(bosspanthervalues_2018_instances))->alterables->values.sub(10, 1);
    }
    event_1634_34_end: ;
}
void Frames::event_func_8442()
{
    // event 1635_34
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_robopanther_1 && group_main_engine_level_specific_methods_bosses_boss_robopanther_boss_robopanther_panther_mode_1)) goto event_1635_34_end;
        if (group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_robopanther_1 && group_main_engine_level_specific_methods_bosses_boss_robopanther_boss_robopanther_panther_mode_1 && group_main_engine_level_specific_methods_bosses_boss_robopanther_boss_robopanther_panther_mode_dual_crash_1) goto event_1635_34_end;
        if (!((((Active*)get_instance(bosspanthervalues_2018_instances))->alterables->values.get(10)) < (get_min(((Active*)get_instance(player_406_instances))->get_x()-220, frame_right()-180)))) goto event_1635_34_end;
        if (!((((Active*)get_instance(bosspantherfrontcannon_2009_instances))->alterables->values.get(3)) > (-2))) goto event_1635_34_end;
        if (!((((Active*)get_instance(bosspantherfrontcannon_2009_instances))->alterables->values.get(3)) < (3))) goto event_1635_34_end;
        ((Active*)get_instance(bosspanthervalues_2018_instances))->alterables->values.add(10, 1);
    }
    event_1635_34_end: ;
}
void Frames::event_func_8443()
{
    // event 1636_34
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_robopanther_1 && group_main_engine_level_specific_methods_bosses_boss_robopanther_boss_robopanther_panther_mode_1)) goto event_1636_34_end;
        if (group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_robopanther_1 && group_main_engine_level_specific_methods_bosses_boss_robopanther_boss_robopanther_panther_mode_1 && group_main_engine_level_specific_methods_bosses_boss_robopanther_boss_robopanther_panther_mode_dual_crash_1) goto event_1636_34_end;
        if (!((((Active*)get_instance(bosspanthervalues_2018_instances))->alterables->values.get(10)) > (frame_right()-240))) goto event_1636_34_end;
        if (!((((Active*)get_instance(bosspantherfrontcannon_2009_instances))->alterables->values.get(3)) >= (3))) goto event_1636_34_end;
        ((Active*)get_instance(bosspanthervalues_2018_instances))->alterables->values.sub(10, 1);
    }
    event_1636_34_end: ;
}
void Frames::event_func_8444()
{
    // event 1637_34
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_robopanther_1 && group_main_engine_level_specific_methods_bosses_boss_robopanther_boss_robopanther_panther_mode_1)) goto event_1637_34_end;
        if (group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_robopanther_1 && group_main_engine_level_specific_methods_bosses_boss_robopanther_boss_robopanther_panther_mode_1 && group_main_engine_level_specific_methods_bosses_boss_robopanther_boss_robopanther_panther_mode_dual_crash_1) goto event_1637_34_end;
        if (!((((Active*)get_instance(bosspanthervalues_2018_instances))->alterables->values.get(10)) < (frame_right()-250))) goto event_1637_34_end;
        if (!((((Active*)get_instance(bosspantherfrontcannon_2009_instances))->alterables->values.get(3)) >= (3))) goto event_1637_34_end;
        ((Active*)get_instance(bosspanthervalues_2018_instances))->alterables->values.add(10, 1);
    }
    event_1637_34_end: ;
}
void Frames::event_func_8445()
{
    // event 1638_34
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_robopanther_1 && group_main_engine_level_specific_methods_bosses_boss_robopanther_boss_robopanther_panther_mode_1)) goto event_1638_34_end;
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_robopanther_1 && group_main_engine_level_specific_methods_bosses_boss_robopanther_boss_robopanther_panther_mode_1 && group_main_engine_level_specific_methods_bosses_boss_robopanther_boss_robopanther_panther_mode_dual_crash_1)) goto event_1638_34_end;
        if (!((((Active*)get_instance(bosspantherrider_2004_instances))->alterables->values.get(1)) == (0))) goto event_1638_34_end;
        if (!((((Active*)get_instance(bosspanthervalues_2018_instances))->alterables->values.get(10)) > (frame_right()-190))) goto event_1638_34_end;
        ((Active*)get_instance(bosspanthervalues_2018_instances))->alterables->values.sub(10, 2);
        ((Active*)get_instance(bosspantherfrontcannon_2009_instances))->alterables->values.set(4, -60);
    }
    event_1638_34_end: ;
}
void Frames::event_func_8446()
{
    // event 1639_34
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_robopanther_1 && group_main_engine_level_specific_methods_bosses_boss_robopanther_boss_robopanther_panther_mode_1)) goto event_1639_34_end;
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_robopanther_1 && group_main_engine_level_specific_methods_bosses_boss_robopanther_boss_robopanther_panther_mode_1 && group_main_engine_level_specific_methods_bosses_boss_robopanther_boss_robopanther_panther_mode_dual_crash_1)) goto event_1639_34_end;
        if (!((((Active*)get_instance(bosspantherrider_2004_instances))->alterables->values.get(1)) == (0))) goto event_1639_34_end;
        if (!((((Active*)get_instance(bosspanthervalues_2018_instances))->alterables->values.get(10)) < (frame_right()-210))) goto event_1639_34_end;
        ((Active*)get_instance(bosspanthervalues_2018_instances))->alterables->values.add(10, 2);
        ((Active*)get_instance(bosspantherfrontcannon_2009_instances))->alterables->values.set(4, -60);
    }
    event_1639_34_end: ;
}
void Frames::event_func_8447()
{
    // event 1640_34
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_robopanther_1 && group_main_engine_level_specific_methods_bosses_boss_robopanther_boss_robopanther_panther_mode_1)) goto event_1640_34_end;
        if (!((((Active*)get_instance(bosspantherfrontcannon_2009_instances))->alterables->values.get(3)) == (-1))) goto event_1640_34_end;
        if (!((((Active*)get_instance(bosspantherfrontcannon_2009_instances))->alterables->values.get(4)) <= (150))) goto event_1640_34_end;
        bosspantherhitbox_2049_instances.clear_selection();
        for (ObjectIterator it(bosspantherhitbox_2049_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) >= (3))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(5)) < (7))) { it.deselect(); continue; }
        }
        if (!bosspantherhitbox_2049_instances.has_selection()) goto event_1640_34_end;
        if (!(((Active*)get_instance(bosspantherfrontcannon_2009_instances))->alterables->flags.is_off(3))) goto event_1640_34_end;
        if (once_condition_1640_34) goto event_1640_34_end;
        once_condition_1640_34 = true;
        media.play_id(SOUND_SERP_CROSSBREVON_2_261, -1, 1);
    }
    event_1640_34_end: ;
}
void Frames::event_func_8448()
{
    // event 1641_34
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_robopanther_1 && group_main_engine_level_specific_methods_bosses_boss_robopanther_boss_robopanther_panther_mode_1)) goto event_1641_34_end;
        if (!((((Active*)get_instance(bosspantherfrontcannon_2009_instances))->alterables->values.get(3)) == (-1))) goto event_1641_34_end;
        if (!((((Active*)get_instance(bosspantherfrontcannon_2009_instances))->alterables->values.get(4)) <= (150))) goto event_1641_34_end;
        bosspantherhitbox_2049_instances.clear_selection();
        for (ObjectIterator it(bosspantherhitbox_2049_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) >= (3))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(5)) < (7))) { it.deselect(); continue; }
        }
        if (!bosspantherhitbox_2049_instances.has_selection()) goto event_1641_34_end;
        if (!(((Active*)get_instance(bosspantherfrontcannon_2009_instances))->alterables->flags.is_off(3))) goto event_1641_34_end;
        ((Active*)get_instance(bosspantherfrontcannon_2009_instances))->alterables->flags.enable(3);
            group_main_engine_level_specific_methods_bosses_boss_robopanther_boss_robopanther_panther_mode_1 = false;
    
        if (!group_main_engine_level_specific_methods_bosses_boss_robopanther_boss_robopanther_unicycle_mode_1) {
            group_main_engine_level_specific_methods_bosses_boss_robopanther_boss_robopanther_unicycle_mode_1 = true;
        }
        if (!group_main_engine_level_specific_methods_bosses_boss_robopanther_boss_robopanther_unicycle_mode_enter_mode_1) {
            group_main_engine_level_specific_methods_bosses_boss_robopanther_boss_robopanther_unicycle_mode_enter_mode_1 = true;
        }
        media.play_id(SOUND_ROTATEBIG_165, -1, 1);
    }
    event_1641_34_end: ;
}
void Frames::event_func_8449()
{
    // event 1642_34
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_robopanther_1 && group_main_engine_level_specific_methods_bosses_boss_robopanther_boss_robopanther_panther_mode_1)) goto event_1642_34_end;
        if (!((((Active*)get_instance(bosspantherfrontcannon_2009_instances))->alterables->values.get(3)) == (-1))) goto event_1642_34_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(12)) != (9))) goto event_1642_34_end;
        ((Active*)get_instance(bosspantherfrontcannon_2009_instances))->alterables->values.add(4, 1);
    }
    event_1642_34_end: ;
}
void Frames::event_func_8450()
{
    // event 1643_34
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_robopanther_1 && group_main_engine_level_specific_methods_bosses_boss_robopanther_boss_robopanther_panther_mode_1)) goto event_1643_34_end;
        if (!((((Active*)get_instance(bosspantherfrontcannon_2009_instances))->alterables->values.get(3)) == (-1))) goto event_1643_34_end;
        if (!((((Active*)get_instance(bosspantherfrontcannon_2009_instances))->alterables->values.get(4)) > (150))) goto event_1643_34_end;
        if (!((((Active*)get_instance(bosspantherfrontcannon_2009_instances))->alterables->values.get(5)) < (3))) goto event_1643_34_end;
        ((Active*)get_instance(bosspantherfrontcannon_2009_instances))->alterables->values.add(3, 1);
        ((Active*)get_instance(bosspantherfrontcannon_2009_instances))->alterables->values.set(4, 0);
        ((Active*)get_instance(bosspantherfrontcannon_2009_instances))->alterables->values.add(5, 1+randrange_event(2));
    }
    event_1643_34_end: ;
}
void Frames::event_func_8451()
{
    // event 1644_34
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_robopanther_1 && group_main_engine_level_specific_methods_bosses_boss_robopanther_boss_robopanther_panther_mode_1)) goto event_1644_34_end;
        if (!((((Active*)get_instance(bosspantherfrontcannon_2009_instances))->alterables->values.get(3)) <= (0))) goto event_1644_34_end;
        if (!((bossplasmashot_2037_instances.size()) == (0))) goto event_1644_34_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(0)) >= (4))) goto event_1644_34_end;
        ((Active*)get_instance(bosspanthertarget_2050_instances))->set_x(((Active*)get_instance(bosspantherfrontcannon_2009_instances))->get_x()+(((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(23)-((Active*)get_instance(bosspantherfrontcannon_2009_instances))->get_x())*2);
        ((Active*)get_instance(bosspanthertarget_2050_instances))->set_y(((Active*)get_instance(bosspantherfrontcannon_2009_instances))->get_y()+(((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(24)-((Active*)get_instance(bosspantherfrontcannon_2009_instances))->get_y())*2);
        ((Active*)get_instance(bosspantherfrontcannon_2009_instances))->alterables->values.set(0, get_angle_int(((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(23)-((Active*)get_instance(bosspantherfrontcannon_2009_instances))->get_x(), ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(24)-((Active*)get_instance(bosspantherfrontcannon_2009_instances))->get_y())+30);
    }
    event_1644_34_end: ;
}
void Frames::event_func_8452()
{
    // event 1645_34
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_robopanther_1 && group_main_engine_level_specific_methods_bosses_boss_robopanther_boss_robopanther_panther_mode_1)) goto event_1645_34_end;
        if (!((((Active*)get_instance(bosspantherfrontcannon_2009_instances))->alterables->values.get(3)) == (0))) goto event_1645_34_end;
        ((Active*)get_instance(bosspantherfrontcannon_2009_instances))->alterables->values.add(3, 1);
        {
            ((Active*)get_instance(bosschargeglow_1880_instances))->blend_color.set_semi_transparency(128);
        }
        ((Active*)get_instance(bosschargeglow_1880_instances))->set_scale(1);
        ((Active*)get_instance(bosspantherfrontcannon_2009_instances))->alterables->values.set(4, 0);
        media.play_id(SOUND_COMMON_CHARGE1_191, -1, 1);
    }
    event_1645_34_end: ;
}
void Frames::event_func_8453()
{
    // event 1646_34
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_robopanther_1 && group_main_engine_level_specific_methods_bosses_boss_robopanther_boss_robopanther_panther_mode_1)) goto event_1646_34_end;
        if (!((((Active*)get_instance(bosspantherfrontcannon_2009_instances))->alterables->values.get(3)) == (1))) goto event_1646_34_end;
        ((Active*)get_instance(bosschargeglow_1880_instances))->set_scale(get_max(2.0-((Active*)get_instance(bosspantherfrontcannon_2009_instances))->alterables->values.get(4)*0.08, 0.1));
        {
            ((Active*)get_instance(bosschargeglow_1880_instances))->blend_color.set_semi_transparency(get_max(128-((Active*)get_instance(bosspantherfrontcannon_2009_instances))->alterables->values.get(4)*5, 0));
        }
        {
            FrameObject * parent = ((Active*)get_instance(bosspantherfrontcannon_2009_instances));
            if (parent == NULL) goto pos_end_1646_34_0;
            ((Active*)get_instance(bosschargeglow_1880_instances))->set_global_position(parent->get_action_x() + 0, parent->get_action_y() + 0);
            pos_end_1646_34_0: ;
        }
        ((Active*)get_instance(bosspantherfrontcannon_2009_instances))->alterables->values.add(4, 1);
    }
    event_1646_34_end: ;
}
void Frames::event_func_8454()
{
    // event 1647_34
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_robopanther_1 && group_main_engine_level_specific_methods_bosses_boss_robopanther_boss_robopanther_panther_mode_1)) goto event_1647_34_end;
        if (!((((Active*)get_instance(bosspantherfrontcannon_2009_instances))->alterables->values.get(3)) == (1))) goto event_1647_34_end;
        if (!((((Active*)get_instance(bosspantherfrontcannon_2009_instances))->alterables->values.get(4)) >= (25))) goto event_1647_34_end;
        {
            ((Active*)get_instance(bosschargeglow_1880_instances))->set_global_position(-128, 0);
            pos_end_1647_34_0: ;
        }
        ((Active*)get_instance(bosspantherfrontcannon_2009_instances))->alterables->values.add(3, 1);
        ((Active*)get_instance(bosspantherfrontcannon_2009_instances))->alterables->values.set(4, 0);
    }
    event_1647_34_end: ;
}
void Frames::event_func_8455()
{
    // event 1648_34
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_robopanther_1 && group_main_engine_level_specific_methods_bosses_boss_robopanther_boss_robopanther_panther_mode_1)) goto event_1648_34_end;
        if (!((((Active*)get_instance(bosspantherfrontcannon_2009_instances))->alterables->values.get(3)) == (2))) goto event_1648_34_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(12)) != (9))) goto event_1648_34_end;
        if (!((global_values->get_int(3)%MathHelper()%5) == (0))) goto event_1648_34_end;
        FrameObject * single_instance_1648_34_0; single_instance_1648_34_0 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(bosspantherfrontcannon_2009_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_bossplasmashot_2037(parent->get_action_x() - parent->layer->off_x + 0, parent->get_action_y() - parent->layer->off_y + 0), parent->layer);
                if (single_instance_1648_34_0 == NULL)
                    single_instance_1648_34_0 = new_obj;
            }
        }
        if (single_instance_1648_34_0 == NULL) {
            single_instance_1648_34_0 = add_object(create_bossplasmashot_2037(0, 0), 0);
            single_instance_1648_34_0->destroy();
        }
        FrameObject * single_instance_1648_34_1; single_instance_1648_34_1 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(bosspantherfrontcannon_2009_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectgunspark_1851(parent->get_action_x() - parent->layer->off_x + 0, parent->get_action_y() - parent->layer->off_y + 0), parent->layer);
                if (single_instance_1648_34_1 == NULL)
                    single_instance_1648_34_1 = new_obj;
            }
        }
        if (single_instance_1648_34_1 == NULL) {
            single_instance_1648_34_1 = add_object(create_effectgunspark_1851(0, 0), 0);
            single_instance_1648_34_1->destroy();
        }
        ((Active*)((Active*)single_instance_1648_34_0))->set_direction(get_direction_int(((Active*)single_instance_1648_34_0)->x, ((Active*)single_instance_1648_34_0)->y, ((Active*)get_instance(bosspantherfrontcannon_2009_instances))->x + 0, ((Active*)get_instance(bosspantherfrontcannon_2009_instances))->y + 0));
        ((Active*)((Active*)single_instance_1648_34_0))->set_direction(((Active*)single_instance_1648_34_0)->get_direction()+16);
        ((Active*)get_instance(bosspantherfrontcannon_2009_instances))->alterables->values.add(4, 1);
        ((Active*)((Active*)single_instance_1648_34_0))->set_layer(((Active*)get_instance(player_406_instances))->layer->index+1-1);
        ((Active*)((Active*)single_instance_1648_34_1))->set_layer(((Active*)get_instance(player_406_instances))->layer->index+1-1);
        media.play_id(SOUND_COMMON_BLASTER5_436, -1, 1);
    }
    event_1648_34_end: ;
}
void Frames::event_func_8456()
{
    // event 1649_34
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_robopanther_1 && group_main_engine_level_specific_methods_bosses_boss_robopanther_boss_robopanther_panther_mode_1)) goto event_1649_34_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(0)) >= (4))) goto event_1649_34_end;
        bossplasmashot_2037_instances.clear_selection();
        for (ObjectIterator it(bossplasmashot_2037_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(2);
        }
    }
    event_1649_34_end: ;
}
void Frames::event_func_8457()
{
    // event 1650_34
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_robopanther_1 && group_main_engine_level_specific_methods_bosses_boss_robopanther_boss_robopanther_panther_mode_1)) goto event_1650_34_end;
        if (!((((Active*)get_instance(bosspantherfrontcannon_2009_instances))->alterables->values.get(3)) == (2))) goto event_1650_34_end;
        if (!((((Active*)get_instance(bosspantherfrontcannon_2009_instances))->alterables->values.get(4)) >= (12))) goto event_1650_34_end;
        ((Active*)get_instance(bosspantherfrontcannon_2009_instances))->alterables->values.set(3, -1);
        ((Active*)get_instance(bosspantherfrontcannon_2009_instances))->alterables->values.set(4, randrange_event(60));
    }
    event_1650_34_end: ;
}
void Frames::event_func_8458()
{
    // event 1651_34
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_robopanther_1 && group_main_engine_level_specific_methods_bosses_boss_robopanther_boss_robopanther_panther_mode_1)) goto event_1651_34_end;
        if (!((((Active*)get_instance(bosspantherfrontcannon_2009_instances))->alterables->values.get(3)) == (-1))) goto event_1651_34_end;
        if (!((((Active*)get_instance(bosspantherfrontcannon_2009_instances))->alterables->values.get(4)) > (0))) goto event_1651_34_end;
        if (!((((Active*)get_instance(bosspantherfrontcannon_2009_instances))->alterables->values.get(5)) >= (3))) goto event_1651_34_end;
        if (!(((Active*)get_instance(bosspantherfrontcannon_2009_instances))->alterables->flags.is_on(3))) goto event_1651_34_end;
        ((Active*)get_instance(bosspantherfrontcannon_2009_instances))->alterables->values.set(4, 0);
        ((Active*)get_instance(bosspantherfrontcannon_2009_instances))->alterables->values.set(3, 3);
        {
            ((Active*)get_instance(bosschargeglow_1880_instances))->blend_color.set_semi_transparency(128);
        }
        ((Active*)get_instance(bosschargeglow_1880_instances))->set_scale(1);
        media.play_id(SOUND_BIGCHARGE_200, -1, 1);
    }
    event_1651_34_end: ;
}
void Frames::event_func_8459()
{
    // event 1652_34
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_robopanther_1 && group_main_engine_level_specific_methods_bosses_boss_robopanther_boss_robopanther_panther_mode_1)) goto event_1652_34_end;
        if (!((((Active*)get_instance(bosspantherfrontcannon_2009_instances))->alterables->values.get(3)) >= (3))) goto event_1652_34_end;
        ((Active*)get_instance(bosspantherfrontcannon_2009_instances))->alterables->values.set(6, (((Active*)get_instance(bosspantherfrontcannon_2009_instances))->alterables->values.get(6)+3)%MathHelper()%360);
        ((Active*)get_instance(bosspantherfrontcannon_2009_instances))->alterables->values.set(0, cos_deg(((Active*)get_instance(bosspantherfrontcannon_2009_instances))->alterables->values.get(6))*70-70);
    }
    event_1652_34_end: ;
}
void Frames::event_func_8460()
{
    // event 1653_34
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_robopanther_1 && group_main_engine_level_specific_methods_bosses_boss_robopanther_boss_robopanther_panther_mode_1)) goto event_1653_34_end;
        if (!((((Active*)get_instance(bosspantherfrontcannon_2009_instances))->alterables->values.get(3)) == (3))) goto event_1653_34_end;
        ((Active*)get_instance(bosschargeglow_1880_instances))->set_scale(get_max(2.0-((Active*)get_instance(bosspantherfrontcannon_2009_instances))->alterables->values.get(4)*0.02, 0.1));
        {
            ((Active*)get_instance(bosschargeglow_1880_instances))->blend_color.set_semi_transparency(get_max(128-((Active*)get_instance(bosspantherfrontcannon_2009_instances))->alterables->values.get(4)*1.25, 0));
        }
        {
            FrameObject * parent = ((Active*)get_instance(bosspantherfrontcannon_2009_instances));
            if (parent == NULL) goto pos_end_1653_34_0;
            ((Active*)get_instance(bosschargeglow_1880_instances))->set_global_position(parent->get_action_x() + 0, parent->get_action_y() + 0);
            pos_end_1653_34_0: ;
        }
        ((Active*)get_instance(bosspantherfrontcannon_2009_instances))->alterables->values.add(4, 1);
    }
    event_1653_34_end: ;
}
void Frames::event_func_8461()
{
    // event 1654_34
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_robopanther_1 && group_main_engine_level_specific_methods_bosses_boss_robopanther_boss_robopanther_panther_mode_1)) goto event_1654_34_end;
        if (!((((Active*)get_instance(bosspantherfrontcannon_2009_instances))->alterables->values.get(3)) == (3))) goto event_1654_34_end;
        if (!((((Active*)get_instance(bosspantherfrontcannon_2009_instances))->alterables->values.get(4)) >= (100))) goto event_1654_34_end;
        ((Active*)get_instance(bosspantherfrontcannon_2009_instances))->alterables->values.add(3, 1);
        ((Active*)get_instance(bosspantherfrontcannon_2009_instances))->alterables->values.set(4, 0);
        {
            ((Active*)get_instance(bosschargeglow_1880_instances))->set_global_position(-128, 0);
            pos_end_1654_34_0: ;
        }
        ((Active*)get_instance(bosspantherlaser_2051_instances))->set_x_scale(16);
        ((Active*)get_instance(bosspantherlaser_2051_instances))->set_visible(true);
        media.play_id(SOUND_COMMON_BUBBLESWEEP_169, -1, 1);
    }
    event_1654_34_end: ;
}
void Frames::event_func_8462()
{
    // event 1655_34
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_robopanther_1 && group_main_engine_level_specific_methods_bosses_boss_robopanther_boss_robopanther_panther_mode_1)) goto event_1655_34_end;
        if (!((((Active*)get_instance(bosspantherfrontcannon_2009_instances))->alterables->values.get(3)) == (4))) goto event_1655_34_end;
        FrameObject * single_instance_1655_34_0; single_instance_1655_34_0 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(bosspantherfrontcannon_2009_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectgunspark_1851(parent->get_action_x() - parent->layer->off_x + 0, parent->get_action_y() - parent->layer->off_y + 0), parent->layer);
                if (single_instance_1655_34_0 == NULL)
                    single_instance_1655_34_0 = new_obj;
            }
        }
        if (single_instance_1655_34_0 == NULL) {
            single_instance_1655_34_0 = add_object(create_effectgunspark_1851(0, 0), 0);
            single_instance_1655_34_0->destroy();
        }
        ((Active*)((Active*)single_instance_1655_34_0))->set_layer(((Active*)get_instance(player_406_instances))->layer->index+1-1);
        {
            FrameObject * parent = ((Active*)get_instance(bosspantherfrontcannon_2009_instances));
            if (parent == NULL) goto pos_end_1655_34_1;
            ((Active*)get_instance(bosspantherlaser_2051_instances))->set_global_position(parent->get_action_x() + 0, parent->get_action_y() + 0);
            pos_end_1655_34_1: ;
        }
        ((Active*)get_instance(bosspantherlaser_2051_instances))->set_angle(((Active*)get_instance(bosspantherfrontcannon_2009_instances))->get_angle()-22.5, 0);
        ((Active*)get_instance(bosspantherfrontcannon_2009_instances))->alterables->values.add(4, 1);
        ((Active*)get_instance(bosspantherlaser_2051_instances))->move_back();
    }
    event_1655_34_end: ;
}
void Frames::event_func_8463()
{
    // event 1656_34
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_robopanther_1 && group_main_engine_level_specific_methods_bosses_boss_robopanther_boss_robopanther_panther_mode_1)) goto event_1656_34_end;
        if (!((((Active*)get_instance(bosspantherfrontcannon_2009_instances))->alterables->values.get(3)) == (4))) goto event_1656_34_end;
        if (!((((Active*)get_instance(bosspantherfrontcannon_2009_instances))->alterables->values.get(4)) >= (200))) goto event_1656_34_end;
        ((Active*)get_instance(bosspantherfrontcannon_2009_instances))->alterables->values.set(3, 5);
        ((Active*)get_instance(bosspantherlaser_2051_instances))->set_visible(false);
        ((Active*)get_instance(bosspantherlaser_2051_instances))->set_x_scale(1);
        {
            ((Active*)get_instance(bosspantherlaser_2051_instances))->set_global_position(329, 718);
            pos_end_1656_34_0: ;
        }
    }
    event_1656_34_end: ;
}
void Frames::event_func_8464()
{
    // event 1657_34
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_robopanther_1 && group_main_engine_level_specific_methods_bosses_boss_robopanther_boss_robopanther_panther_mode_1)) goto event_1657_34_end;
        bosspantherlaser_2051_instances.clear_selection();
        playercharactersensor_400_instances.clear_selection();
        if (!check_overlap(bosspantherlaser_2051_instances, playercharactersensor_400_instances)) goto event_1657_34_end;
        if (!(((Active*)get_instance(bosspantherlaser_2051_instances))->flags & VISIBLE)) goto event_1657_34_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(17)) == (0))) goto event_1657_34_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(1)) != (3))) goto event_1657_34_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(4)) <= (0))) goto event_1657_34_end;
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(17, 1);
        ((Active*)get_instance(guilifebasemeter_130_instances))->alterables->values.add(1, 10);
        ((Active*)get_instance(guilifebasemeter_130_instances))->alterables->values.set(2, 1);
    }
    event_1657_34_end: ;
}
void Frames::event_func_8465()
{
    // event 1658_34
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_robopanther_1 && group_main_engine_level_specific_methods_bosses_boss_robopanther_boss_robopanther_panther_mode_1)) goto event_1658_34_end;
        if (!((((Active*)get_instance(bosspantherfrontcannon_2009_instances))->alterables->values.get(3)) == (5))) goto event_1658_34_end;
        if (!((((Active*)get_instance(bosspantherfrontcannon_2009_instances))->alterables->values.get(6)) <= (3))) goto event_1658_34_end;
        ((Active*)get_instance(bosspantherfrontcannon_2009_instances))->alterables->values.set(0, 0);
        ((Active*)get_instance(bosspantherfrontcannon_2009_instances))->alterables->values.set(6, 0);
        ((Active*)get_instance(bosspantherfrontcannon_2009_instances))->alterables->values.set(3, -1);
        ((Active*)get_instance(bosspantherfrontcannon_2009_instances))->alterables->flags.disable(3);
    }
    event_1658_34_end: ;
}
void Frames::event_func_8466()
{
    // event 1659_34
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_robopanther_1 && group_main_engine_level_specific_methods_bosses_boss_robopanther_boss_robopanther_panther_mode_1)) goto event_1659_34_end;
        if (!((((Active*)get_instance(bosspantherfrontcannon_2009_instances))->alterables->values.get(3)) == (-1))) goto event_1659_34_end;
        if (!((((Active*)get_instance(bosspantherfrontcannon_2009_instances))->alterables->values.get(4)) > (0))) goto event_1659_34_end;
        if (!((((Active*)get_instance(bosspantherfrontcannon_2009_instances))->alterables->values.get(5)) >= (3))) goto event_1659_34_end;
        if (!(((Active*)get_instance(bosspantherfrontcannon_2009_instances))->alterables->flags.is_off(2))) goto event_1659_34_end;
        ((Active*)get_instance(bosspantherfrontcannon_2009_instances))->alterables->values.set(4, 0);
        ((Active*)get_instance(bosspantherfrontcannon_2009_instances))->alterables->values.set(5, 0);
        if (!group_main_engine_level_specific_methods_bosses_boss_robopanther_boss_robopanther_panther_mode_dual_crash_1) {
            group_main_engine_level_specific_methods_bosses_boss_robopanther_boss_robopanther_panther_mode_dual_crash_1 = true;
        }
        ((Active*)get_instance(bosspantherfrontcannon_2009_instances))->alterables->flags.toggle(2);
    }
    event_1659_34_end: ;
}
void Frames::event_func_8467()
{
    // event 1660_34
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_robopanther_1 && group_main_engine_level_specific_methods_bosses_boss_robopanther_boss_robopanther_panther_mode_1 && group_main_engine_level_specific_methods_bosses_boss_robopanther_boss_robopanther_panther_mode_dual_crash_1)) goto event_1660_34_end;
        if (!((((Active*)get_instance(bosspantherrider_2004_instances))->alterables->values.get(1)) == (0))) goto event_1660_34_end;
        if (!((((Active*)get_instance(bosspanthervalues_2018_instances))->alterables->values.get(10)) >= (frame_right()-210))) goto event_1660_34_end;
        if (!(((Active*)get_instance(bosspantherrider_2004_instances))->alterables->flags.is_off(3))) goto event_1660_34_end;
        ((Active*)get_instance(bosspantherrider_2004_instances))->alterables->flags.enable(3);
        media.play_id(SOUND_SERP_MADLAUGH_193, -1, 1);
    }
    event_1660_34_end: ;
}
void Frames::event_func_8468()
{
    // event 1661_34
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_robopanther_1 && group_main_engine_level_specific_methods_bosses_boss_robopanther_boss_robopanther_panther_mode_1 && group_main_engine_level_specific_methods_bosses_boss_robopanther_boss_robopanther_panther_mode_dual_crash_1)) goto event_1661_34_end;
        if (!((((Active*)get_instance(bosspantherrider_2004_instances))->alterables->values.get(1)) == (0))) goto event_1661_34_end;
        if (!((((Active*)get_instance(bosspanthervalues_2018_instances))->alterables->values.get(10)) >= (frame_right()-210))) goto event_1661_34_end;
        ((Active*)get_instance(bosspantherrider_2004_instances))->alterables->values.add(1, 1);
        ((Active*)get_instance(bosspantherrider_2004_instances))->force_animation(12);
        ((Active*)get_instance(bosspantherrider_2004_instances))->alterables->values.set(4, 0);
        ((Active*)get_instance(shieldserpentine_1883_instances))->set_visible(true);
        {
            FrameObject * parent = ((Active*)get_instance(bosspantherrider_2004_instances));
            if (parent == NULL) goto pos_end_1661_34_0;
            ((Active*)get_instance(shieldserpentine_1883_instances))->set_global_position(parent->get_x() + 0, parent->get_y() + 0);
            pos_end_1661_34_0: ;
        }
    }
    event_1661_34_end: ;
}
void Frames::event_func_8469()
{
    // event 1662_34
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_robopanther_1 && group_main_engine_level_specific_methods_bosses_boss_robopanther_boss_robopanther_panther_mode_1 && group_main_engine_level_specific_methods_bosses_boss_robopanther_boss_robopanther_panther_mode_dual_crash_1)) goto event_1662_34_end;
        if (!(((Active*)get_instance(bosspantherrider_2004_instances))->animation_finished == 12)) goto event_1662_34_end;
        if (!(((Active*)get_instance(bosspantherrider_2004_instances))->alterables->flags.is_off(1))) goto event_1662_34_end;
        ((Active*)get_instance(bosspantherrider_2004_instances))->force_animation(13);
    }
    event_1662_34_end: ;
}
void Frames::event_func_8470()
{
    // event 1663_34
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_robopanther_1 && group_main_engine_level_specific_methods_bosses_boss_robopanther_boss_robopanther_panther_mode_1 && group_main_engine_level_specific_methods_bosses_boss_robopanther_boss_robopanther_panther_mode_dual_crash_1)) goto event_1663_34_end;
        if (!(((Active*)get_instance(bosspantherrider_2004_instances))->test_animation(13))) goto event_1663_34_end;
        if (!((((Active*)get_instance(bosspantherrider_2004_instances))->get_frame()) == (5))) goto event_1663_34_end;
        if (not_always_1663_34 > loop_count) {
            not_always_1663_34 = loop_count + 2;
            goto event_1663_34_end;
        }
        not_always_1663_34 = loop_count + 2;
        FrameObject * single_instance_1663_34_0; single_instance_1663_34_0 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(bosspantherrider_2004_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_bossrapidbullet_1849(parent->get_action_x() - parent->layer->off_x + 0, parent->get_action_y() - parent->layer->off_y + 0), parent->layer);
                if (single_instance_1663_34_0 == NULL)
                    single_instance_1663_34_0 = new_obj;
            }
        }
        if (single_instance_1663_34_0 == NULL) {
            single_instance_1663_34_0 = add_object(create_bossrapidbullet_1849(0, 0), 0);
            single_instance_1663_34_0->destroy();
        }
        media.play_id(SOUND_COMMON_BLASTER2_194, -1, 1);
        ((Active*)((Active*)single_instance_1663_34_0))->alterables->values.set(2, ((Active*)get_instance(bosspantherrider_2004_instances))->alterables->values.get(4)+2);
        ((Active*)((Active*)single_instance_1663_34_0))->alterables->values.set(3, (((Active*)get_instance(bosspantherrider_2004_instances))->alterables->values.get(4)%MathHelper()%2)*2-1);
        ((Active*)get_instance(bosspantherrider_2004_instances))->alterables->values.add(4, 1);
        ((Active*)((Active*)single_instance_1663_34_0))->set_layer(((Active*)get_instance(player_406_instances))->layer->index+1-1);
    }
    event_1663_34_end: ;
}
void Frames::event_func_8471()
{
    // event 1664_34
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_robopanther_1 && group_main_engine_level_specific_methods_bosses_boss_robopanther_boss_robopanther_panther_mode_1 && group_main_engine_level_specific_methods_bosses_boss_robopanther_boss_robopanther_panther_mode_dual_crash_1)) goto event_1664_34_end;
        if (!(((Active*)get_instance(bosspantherrider_2004_instances))->test_animation(13))) goto event_1664_34_end;
        if (!((((Active*)get_instance(bosspantherrider_2004_instances))->get_frame()) == (8))) goto event_1664_34_end;
        if (not_always_1664_34 > loop_count) {
            not_always_1664_34 = loop_count + 2;
            goto event_1664_34_end;
        }
        not_always_1664_34 = loop_count + 2;
        FrameObject * single_instance_1664_34_0; single_instance_1664_34_0 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(bosspantherrider_2004_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_bossrapidbullet_1849(parent->get_action_x() - parent->layer->off_x + 0, parent->get_action_y() - parent->layer->off_y + 0), parent->layer);
                if (single_instance_1664_34_0 == NULL)
                    single_instance_1664_34_0 = new_obj;
            }
        }
        if (single_instance_1664_34_0 == NULL) {
            single_instance_1664_34_0 = add_object(create_bossrapidbullet_1849(0, 0), 0);
            single_instance_1664_34_0->destroy();
        }
        ((Active*)((Active*)single_instance_1664_34_0))->alterables->values.set(2, ((Active*)get_instance(bosspantherrider_2004_instances))->alterables->values.get(4)+2);
        ((Active*)((Active*)single_instance_1664_34_0))->alterables->values.set(3, (((Active*)get_instance(bosspantherrider_2004_instances))->alterables->values.get(4)%MathHelper()%2)*2-1);
        ((Active*)get_instance(bosspantherrider_2004_instances))->alterables->values.add(4, 1);
        media.play_id(SOUND_COMMON_BLASTER2_194, -1, 1);
        ((Active*)((Active*)single_instance_1664_34_0))->set_layer(((Active*)get_instance(player_406_instances))->layer->index+1-1);
    }
    event_1664_34_end: ;
}
void Frames::event_func_8472()
{
    // event 1665_34
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_robopanther_1 && group_main_engine_level_specific_methods_bosses_boss_robopanther_boss_robopanther_panther_mode_1 && group_main_engine_level_specific_methods_bosses_boss_robopanther_boss_robopanther_panther_mode_dual_crash_1)) goto event_1665_34_end;
        if (!(((Active*)get_instance(bosspantherrider_2004_instances))->animation_finished == 13)) goto event_1665_34_end;
        ((Active*)get_instance(bosspantherrider_2004_instances))->force_animation(12);
        ((Active*)get_instance(bosspantherrider_2004_instances))->alterables->flags.enable(1);
    }
    event_1665_34_end: ;
}
void Frames::event_func_8473()
{
    // event 1666_34
    bool or_result_1666_34 = false;
    bool or_temp_result_1666_34_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_robopanther_1 && group_main_engine_level_specific_methods_bosses_boss_robopanther_boss_robopanther_panther_mode_1 && group_main_engine_level_specific_methods_bosses_boss_robopanther_boss_robopanther_panther_mode_dual_crash_1)) goto or_event_1666_34_0_end;
        playermovementvalues_245_instances.clear_selection();
        for (ObjectIterator it(playermovementvalues_245_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(12)) == (8))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(23)) >= (((Active*)get_instance(bosspantherrider_2004_instances, default_active_instance))->get_x()))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(23)) < (((Active*)get_instance(bosspantherrider_2004_instances, default_active_instance))->get_x()+30))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(1)) > (0))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_245_instances.has_selection()) goto or_event_1666_34_0_end;
        or_result_1666_34 = true;
        or_temp_result_1666_34_0 = true;
    }
    or_event_1666_34_0_end: ;
    playermovementvalues_245_instances.clear_saved_selection();
    if (or_temp_result_1666_34_0) {
        playermovementvalues_245_instances.save_selection();
    }
    // event 1666_34
    bool or_temp_result_1666_34_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_robopanther_1 && group_main_engine_level_specific_methods_bosses_boss_robopanther_boss_robopanther_panther_mode_1 && group_main_engine_level_specific_methods_bosses_boss_robopanther_boss_robopanther_panther_mode_dual_crash_1)) goto or_event_1666_34_1_end;
        playermovementvalues_245_instances.clear_selection();
        for (ObjectIterator it(playermovementvalues_245_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(12)) == (8))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(23)) > (((Active*)get_instance(bosspantherrider_2004_instances, default_active_instance))->get_x()-30))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(23)) < (((Active*)get_instance(bosspantherrider_2004_instances, default_active_instance))->get_x()))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(1)) < (0))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_245_instances.has_selection()) goto or_event_1666_34_1_end;
        or_result_1666_34 = true;
        or_temp_result_1666_34_1 = true;
        or_event_1666_34_1_end: ;
        if (or_temp_result_1666_34_1) {
            playermovementvalues_245_instances.save_selection();
        }
        if (!or_result_1666_34) goto or_final_or_event_1666_34_1_end;
        playermovementvalues_245_instances.empty_selection();
        if (or_temp_result_1666_34_0 || or_temp_result_1666_34_1) {
            playermovementvalues_245_instances.restore_selection();
        }
        for (ObjectIterator it(playermovementvalues_245_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, ((Active*)*it)->alterables->values.get(1)*-1);
        }
    }
    or_final_or_event_1666_34_1_end: ;
}
void Frames::event_func_8474()
{
    // event 1667_34
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_robopanther_1 && group_main_engine_level_specific_methods_bosses_boss_robopanther_boss_robopanther_panther_mode_1 && group_main_engine_level_specific_methods_bosses_boss_robopanther_boss_robopanther_panther_mode_dual_crash_1)) goto event_1667_34_end;
        bosspantherrider_2004_instances.clear_selection();
        for (ObjectIterator it(bosspantherrider_2004_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->animation_finished == 12)) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_on(1))) { it.deselect(); continue; }
        }
        if (!bosspantherrider_2004_instances.has_selection()) goto event_1667_34_end;
        for (ObjectIterator it(bosspantherrider_2004_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.disable(1);
            ((Active*)*it)->force_animation(0);
            ((Active*)*it)->alterables->values.set(1, 0);
            ((Active*)*it)->alterables->values.set(6, 0);
        }
        shieldserpentine_1883_instances.clear_selection();
        for (ObjectIterator it(shieldserpentine_1883_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
        }
        for (ObjectIterator it(shieldserpentine_1883_instances); !it.end(); ++it) {
            ((Active*)*it)->set_global_position(-80, 0);
            pos_end_1667_34_0: ;
        }
            group_main_engine_level_specific_methods_bosses_boss_robopanther_boss_robopanther_panther_mode_dual_crash_1 = false;
    
    }
    event_1667_34_end: ;
}
void Frames::event_func_8475()
{
    // event 1668_34
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_robopanther_1 && group_main_engine_level_specific_methods_bosses_boss_robopanther_boss_robopanther_panther_mode_1 && group_main_engine_level_specific_methods_bosses_boss_robopanther_boss_robopanther_panther_mode_dual_crash_1)) goto event_1668_34_end;
        bosspantherrider_2004_instances.clear_selection();
        for (ObjectIterator it(bosspantherrider_2004_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) > (0))) { it.deselect(); continue; }
            if (((Active*)(*it))->test_animation(12)) { it.deselect(); continue; }
            if (((Active*)(*it))->test_animation(13)) { it.deselect(); continue; }
        }
        if (!bosspantherrider_2004_instances.has_selection()) goto event_1668_34_end;
        for (ObjectIterator it(bosspantherrider_2004_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.disable(1);
            ((Active*)*it)->force_animation(0);
            ((Active*)*it)->alterables->values.set(1, 0);
            ((Active*)*it)->alterables->values.set(6, 0);
        }
        shieldserpentine_1883_instances.clear_selection();
        for (ObjectIterator it(shieldserpentine_1883_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
        }
        for (ObjectIterator it(shieldserpentine_1883_instances); !it.end(); ++it) {
            ((Active*)*it)->set_global_position(-80, 0);
            pos_end_1668_34_0: ;
        }
            group_main_engine_level_specific_methods_bosses_boss_robopanther_boss_robopanther_panther_mode_dual_crash_1 = false;
    
    }
    event_1668_34_end: ;
}
void Frames::event_func_8476()
{
    // event 1669_34
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_robopanther_1 && group_main_engine_level_specific_methods_bosses_boss_robopanther_boss_robopanther_panther_mode_1)) goto event_1669_34_end;
        if (!((((Active*)get_instance(bosspantherfrontcannon_2009_instances))->alterables->values.get(3)) == (-1))) goto event_1669_34_end;
        if (!((((Active*)get_instance(bosspantherfrontcannon_2009_instances))->alterables->values.get(4)) > (0))) goto event_1669_34_end;
        if (!((((Active*)get_instance(bosspantherfrontcannon_2009_instances))->alterables->values.get(5)) >= (3))) goto event_1669_34_end;
        if (!(((Active*)get_instance(bosspantherfrontcannon_2009_instances))->alterables->flags.is_on(2))) goto event_1669_34_end;
        ((Active*)get_instance(bosspantherbackcannon_2046_instances))->alterables->values.set(4, 0);
        ((Active*)get_instance(bosspantherbackcannon_2046_instances))->alterables->values.add(3, 1);
        ((Active*)get_instance(bosspantherfrontcannon_2009_instances))->alterables->flags.toggle(2);
        ((Active*)get_instance(bosspantherfrontcannon_2009_instances))->alterables->values.set(5, 0);
        ((Active*)get_instance(bosspantherfrontcannon_2009_instances))->alterables->values.set(4, -120);
        media.play_id(SOUND_LOAD_WEAPON_254, -1, 1);
    }
    event_1669_34_end: ;
}
void Frames::event_func_8477()
{
    // event 1670_34
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_robopanther_1 && group_main_engine_level_specific_methods_bosses_boss_robopanther_boss_robopanther_panther_mode_1)) goto event_1670_34_end;
        if (!((((Active*)get_instance(bosspantherbackcannon_2046_instances))->alterables->values.get(3)) == (0))) goto event_1670_34_end;
        if (!((((Active*)get_instance(bosspantherbackcannon_2046_instances))->alterables->values.get(0)) > (0))) goto event_1670_34_end;
        ((Active*)get_instance(bosspantherbackcannon_2046_instances))->alterables->values.sub(0, 10);
    }
    event_1670_34_end: ;
}
void Frames::event_func_8478()
{
    // event 1671_34
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_robopanther_1 && group_main_engine_level_specific_methods_bosses_boss_robopanther_boss_robopanther_panther_mode_1)) goto event_1671_34_end;
        if (!((((Active*)get_instance(bosspantherbackcannon_2046_instances))->alterables->values.get(3)) == (0))) goto event_1671_34_end;
        if (!((((Active*)get_instance(bosspantherbackcannon_2046_instances))->alterables->values.get(0)) <= (0))) goto event_1671_34_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(0)) == (0))) goto event_1671_34_end;
        if (once_condition_1671_34) goto event_1671_34_end;
        once_condition_1671_34 = true;
        media.play_id(SOUND_SERP_BYELILAC_2_258, -1, 1);
    }
    event_1671_34_end: ;
}
void Frames::event_func_8479()
{
    // event 1672_34
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_robopanther_1 && group_main_engine_level_specific_methods_bosses_boss_robopanther_boss_robopanther_panther_mode_1)) goto event_1672_34_end;
        if (!((((Active*)get_instance(bosspantherbackcannon_2046_instances))->alterables->values.get(3)) == (0))) goto event_1672_34_end;
        if (!((((Active*)get_instance(bosspantherbackcannon_2046_instances))->alterables->values.get(0)) <= (0))) goto event_1672_34_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(0)) >= (3))) goto event_1672_34_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(0)) <= (4))) goto event_1672_34_end;
        if (once_condition_1672_34) goto event_1672_34_end;
        once_condition_1672_34 = true;
        media.play_id(SOUND_SERP_BYECAROL_2_259, -1, 1);
    }
    event_1672_34_end: ;
}
void Frames::event_func_8480()
{
    // event 1673_34
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_robopanther_1 && group_main_engine_level_specific_methods_bosses_boss_robopanther_boss_robopanther_panther_mode_1)) goto event_1673_34_end;
        if (!((((Active*)get_instance(bosspantherbackcannon_2046_instances))->alterables->values.get(3)) == (0))) goto event_1673_34_end;
        if (!((((Active*)get_instance(bosspantherbackcannon_2046_instances))->alterables->values.get(0)) <= (0))) goto event_1673_34_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(0)) == (1))) goto event_1673_34_end;
        if (once_condition_1673_34) goto event_1673_34_end;
        once_condition_1673_34 = true;
        media.play_id(SOUND_SERP_BYECAROL_2_259, -1, 1);
    }
    event_1673_34_end: ;
}
void Frames::event_func_8481()
{
    // event 1674_34
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_robopanther_1 && group_main_engine_level_specific_methods_bosses_boss_robopanther_boss_robopanther_panther_mode_1)) goto event_1674_34_end;
        if (!((((Active*)get_instance(bosspantherbackcannon_2046_instances))->alterables->values.get(3)) == (0))) goto event_1674_34_end;
        if (!((((Active*)get_instance(bosspantherbackcannon_2046_instances))->alterables->values.get(0)) <= (0))) goto event_1674_34_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(0)) == (5))) goto event_1674_34_end;
        if (once_condition_1674_34) goto event_1674_34_end;
        once_condition_1674_34 = true;
        media.play_id(SOUND_SERP_BYETORQUE_459, -1, 1);
    }
    event_1674_34_end: ;
}
void Frames::event_func_8482()
{
    // event 1675_34
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_robopanther_1 && group_main_engine_level_specific_methods_bosses_boss_robopanther_boss_robopanther_panther_mode_1)) goto event_1675_34_end;
        if (!((((Active*)get_instance(bosspantherbackcannon_2046_instances))->alterables->values.get(3)) == (0))) goto event_1675_34_end;
        if (!((((Active*)get_instance(bosspantherbackcannon_2046_instances))->alterables->values.get(0)) <= (0))) goto event_1675_34_end;
        ((Active*)get_instance(bosspantherbackcannon_2046_instances))->alterables->values.add(3, 1);
        ((Active*)get_instance(bosspantherbackcannon_2046_instances))->set_direction(1);
        ((Active*)get_instance(bosspantherbackcannon_2046_instances))->alterables->values.set(5, 0);
    }
    event_1675_34_end: ;
}
void Frames::event_func_8483()
{
    // event 1676_34
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_robopanther_1 && group_main_engine_level_specific_methods_bosses_boss_robopanther_boss_robopanther_panther_mode_1)) goto event_1676_34_end;
        if (!((((Active*)get_instance(bosspantherbackcannon_2046_instances))->alterables->values.get(3)) != (0))) goto event_1676_34_end;
        ((Active*)get_instance(bosspantherbackcannon_2046_instances))->alterables->values.add(4, 1);
    }
    event_1676_34_end: ;
}
void Frames::event_func_8484()
{
    // event 1677_34
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_robopanther_1 && group_main_engine_level_specific_methods_bosses_boss_robopanther_boss_robopanther_panther_mode_1)) goto event_1677_34_end;
        if (!((((Active*)get_instance(bosspantherbackcannon_2046_instances))->alterables->values.get(3)) == (1))) goto event_1677_34_end;
        if (!((((Active*)get_instance(bosspantherbackcannon_2046_instances))->alterables->values.get(4)) > (60))) goto event_1677_34_end;
        if (!((global_values->get_int(3)%MathHelper()%10) == (0))) goto event_1677_34_end;
        ((Active*)get_instance(bosspantherbackcannon_2046_instances))->alterables->values.add(5, 1);
        FrameObject * single_instance_1677_34_0; single_instance_1677_34_0 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(bosspantherbackcannon_2046_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_bossmissile_2038(parent->get_action_x() - parent->layer->off_x + 0, parent->get_action_y() - parent->layer->off_y + 0), parent->layer);
                if (single_instance_1677_34_0 == NULL)
                    single_instance_1677_34_0 = new_obj;
            }
        }
        if (single_instance_1677_34_0 == NULL) {
            single_instance_1677_34_0 = add_object(create_bossmissile_2038(0, 0), 0);
            single_instance_1677_34_0->destroy();
        }
        ((Active*)((Active*)single_instance_1677_34_0))->set_direction((((Active*)get_instance(bosspantherbackcannon_2046_instances))->alterables->values.get(5)%MathHelper()%6)+3);
        ((Active*)((Active*)single_instance_1677_34_0))->move_back();
        media.play_id(SOUND_COMMON_MISSILE_195, -1, 1);
    }
    event_1677_34_end: ;
}
void Frames::event_func_8485()
{
    // event 1678_34
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_robopanther_1 && group_main_engine_level_specific_methods_bosses_boss_robopanther_boss_robopanther_panther_mode_1)) goto event_1678_34_end;
        if (!((((Active*)get_instance(bosspantherbackcannon_2046_instances))->alterables->values.get(3)) == (1))) goto event_1678_34_end;
        if (!((((Active*)get_instance(bosspantherbackcannon_2046_instances))->alterables->values.get(4)) > (120))) goto event_1678_34_end;
        if (!((((Active*)get_instance(bosspantherbackcannon_2046_instances))->alterables->values.get(5)) > (10))) goto event_1678_34_end;
        ((Active*)get_instance(bosspantherbackcannon_2046_instances))->alterables->values.add(3, 1);
        ((Active*)get_instance(bosspantherbackcannon_2046_instances))->set_direction(0);
        ((Active*)get_instance(bosspantherbackcannon_2046_instances))->alterables->values.set(4, 0);
    }
    event_1678_34_end: ;
}
void Frames::event_func_8486()
{
    // event 1679_34
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_robopanther_1 && group_main_engine_level_specific_methods_bosses_boss_robopanther_boss_robopanther_panther_mode_1)) goto event_1679_34_end;
        if (!((((Active*)get_instance(bosspantherbackcannon_2046_instances))->alterables->values.get(3)) == (2))) goto event_1679_34_end;
        if (!((((Active*)get_instance(bosspantherbackcannon_2046_instances))->alterables->values.get(4)) > (60))) goto event_1679_34_end;
        ((Active*)get_instance(bosspantherbackcannon_2046_instances))->alterables->values.add(0, 10);
    }
    event_1679_34_end: ;
}
void Frames::event_func_8487()
{
    // event 1680_34
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_robopanther_1 && group_main_engine_level_specific_methods_bosses_boss_robopanther_boss_robopanther_panther_mode_1)) goto event_1680_34_end;
        if (!((((Active*)get_instance(bosspantherbackcannon_2046_instances))->alterables->values.get(3)) == (2))) goto event_1680_34_end;
        if (!((((Active*)get_instance(bosspantherbackcannon_2046_instances))->alterables->values.get(0)) >= (180))) goto event_1680_34_end;
        ((Active*)get_instance(bosspantherbackcannon_2046_instances))->alterables->values.set(3, -1);
        ((Active*)get_instance(bosspantherbackcannon_2046_instances))->alterables->values.set(4, 0);
    }
    event_1680_34_end: ;
}
void Frames::event_func_8488()
{
    // event 1681_34
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_robopanther_1 && group_main_engine_level_specific_methods_bosses_boss_robopanther_boss_robopanther_unicycle_mode_1 && group_main_engine_level_specific_methods_bosses_boss_robopanther_boss_robopanther_unicycle_mode_enter_mode_1)) goto event_1681_34_end;
        if (!((((Active*)get_instance(bosspanthervalues_2018_instances))->alterables->values.get(8)) < (90))) goto event_1681_34_end;
        ((Active*)get_instance(bosspanthervalues_2018_instances))->alterables->values.add(8, 1);
        ((Active*)get_instance(bosspanthervalues_2018_instances))->alterables->values.sub(13, 0.1);
        ((Active*)get_instance(bosspanthervalues_2018_instances))->alterables->values.sub(11, 0.35);
    }
    event_1681_34_end: ;
}
void Frames::event_func_8489()
{
    // event 1682_34
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_robopanther_1 && group_main_engine_level_specific_methods_bosses_boss_robopanther_boss_robopanther_unicycle_mode_1 && group_main_engine_level_specific_methods_bosses_boss_robopanther_boss_robopanther_unicycle_mode_enter_mode_1)) goto event_1682_34_end;
        if (!((((Active*)get_instance(bosspanthervalues_2018_instances))->alterables->values.get(8)) >= (45))) goto event_1682_34_end;
        ((Active*)get_instance(bosspantherwheel_2042_instances))->set_scale(get_min(((Active*)get_instance(bosspantherwheel_2042_instances))->x_scale+0.1, 1));
        ((Active*)get_instance(bosspantherwheel_2042_instances))->set_visible(true);
    }
    event_1682_34_end: ;
}
void Frames::event_func_8490()
{
    // event 1683_34
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_robopanther_1 && group_main_engine_level_specific_methods_bosses_boss_robopanther_boss_robopanther_unicycle_mode_1 && group_main_engine_level_specific_methods_bosses_boss_robopanther_boss_robopanther_unicycle_mode_enter_mode_1)) goto event_1683_34_end;
        if (!((((Active*)get_instance(bosspanthervalues_2018_instances))->alterables->values.get(8)) >= (90))) goto event_1683_34_end;
            group_main_engine_level_specific_methods_bosses_boss_robopanther_boss_robopanther_unicycle_mode_enter_mode_1 = false;
    
        ((Active*)get_instance(bosspantherfootfr_2015_instances))->force_animation(7);
        media.stop_sample(SOUND_ROTATEBIG_165);
        media.play_id(SOUND_ROTATEBIG_STOP_166, -1, 1);
    }
    event_1683_34_end: ;
}
void Frames::event_func_8491()
{
    // event 1684_34
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_robopanther_1 && group_main_engine_level_specific_methods_bosses_boss_robopanther_boss_robopanther_unicycle_mode_1)) goto event_1684_34_end;
        bosspantherribs_2005_instances.clear_selection();
        for (ObjectIterator it(bosspantherribs_2005_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)get_instance(bosspanthervalues_2018_instances))->alterables->values.get(10)+cos_deg(((Active*)get_instance(bosspanthervalues_2018_instances))->alterables->values.get(8))*((Active*)*it)->alterables->values.get(0)*-20+sin_deg(((Active*)get_instance(bosspanthervalues_2018_instances))->alterables->values.get(8))*sin_deg(((Active*)get_instance(bosspanthervalues_2018_instances))->alterables->values.get(12)+((Active*)*it)->alterables->values.get(0)*20)*32);
            ((Active*)*it)->set_y(((Active*)get_instance(bosspanthervalues_2018_instances))->alterables->values.get(11)+cos_deg(((Active*)get_instance(bosspanthervalues_2018_instances))->alterables->values.get(8))*sin_deg(((Active*)get_instance(bosspanthervalues_2018_instances))->alterables->values.get(12)+((Active*)*it)->alterables->values.get(0)*20)*32-sin_deg(((Active*)get_instance(bosspanthervalues_2018_instances))->alterables->values.get(8))*((Active*)*it)->alterables->values.get(0)*-20);
        }
    }
    event_1684_34_end: ;
}
void Frames::event_func_8492()
{
    // event 1685_34
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_robopanther_1 && group_main_engine_level_specific_methods_bosses_boss_robopanther_boss_robopanther_unicycle_mode_1)) goto event_1685_34_end;
        ((Active*)get_instance(bosspanthervalues_2018_instances))->alterables->values.set(0, sin_deg(((Active*)get_instance(bosspanthervalues_2018_instances))->alterables->values.get(12)*0.5-110)*MathHelper()*2*-140+100);
        ((Active*)get_instance(bosspanthervalues_2018_instances))->alterables->values.set(2, sin_deg(((Active*)get_instance(bosspanthervalues_2018_instances))->alterables->values.get(12)*0.5-130)*MathHelper()*2*-140+60);
        ((Active*)get_instance(bosspanthervalues_2018_instances))->alterables->values.set(1, sin_deg(((Active*)get_instance(bosspanthervalues_2018_instances))->alterables->values.get(12)*0.5-90)*MathHelper()*2*120-70);
        ((Active*)get_instance(bosspanthervalues_2018_instances))->alterables->values.set(3, sin_deg(((Active*)get_instance(bosspanthervalues_2018_instances))->alterables->values.get(12)*0.5-90)*MathHelper()*2*100-100);
        ((Active*)get_instance(bosspanthervalues_2018_instances))->alterables->values.set(6, sin_deg(((Active*)get_instance(bosspanthervalues_2018_instances))->alterables->values.get(12)*0.5-80)*MathHelper()*2*160-140);
        ((Active*)get_instance(bosspanthervalues_2018_instances))->alterables->values.set(4, sin_deg(((Active*)get_instance(bosspanthervalues_2018_instances))->alterables->values.get(12)*0.5-70)*MathHelper()*2*120-60);
        ((Active*)get_instance(bosspanthervalues_2018_instances))->alterables->values.set(5, sin_deg(((Active*)get_instance(bosspanthervalues_2018_instances))->alterables->values.get(12)*0.5-80)*MathHelper()*2*-60+10);
    }
    event_1685_34_end: ;
}
void Frames::event_func_8493()
{
    // event 1686_34
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_robopanther_1 && group_main_engine_level_specific_methods_bosses_boss_robopanther_boss_robopanther_unicycle_mode_1)) goto event_1686_34_end;
        ((Active*)get_instance(bosspanthervalues_2018_instances))->alterables->values.set(1, ((Active*)get_instance(bosspanthervalues_2018_instances))->alterables->values.get(1)*(30-get_max(0, get_min(((Active*)get_instance(bosspanthervalues_2018_instances))->alterables->values.get(8)-40, 30)))/MathHelper()/30.0+((Active*)get_instance(bosspanthervalues_2018_instances))->alterables->values.get(8));
        ((Active*)get_instance(bosspanthervalues_2018_instances))->alterables->values.set(4, ((Active*)get_instance(bosspanthervalues_2018_instances))->alterables->values.get(4)*(30-get_max(0, get_min(((Active*)get_instance(bosspanthervalues_2018_instances))->alterables->values.get(8)-40, 30)))/MathHelper()/30.0);
        ((Active*)get_instance(bosspanthervalues_2018_instances))->alterables->values.set(3, ((Active*)get_instance(bosspanthervalues_2018_instances))->alterables->values.get(3)*(30-get_max(0, get_min(((Active*)get_instance(bosspanthervalues_2018_instances))->alterables->values.get(8)-40, 30)))/MathHelper()/30.0+((Active*)get_instance(bosspanthervalues_2018_instances))->alterables->values.get(8));
        ((Active*)get_instance(bosspanthervalues_2018_instances))->alterables->values.set(6, ((Active*)get_instance(bosspanthervalues_2018_instances))->alterables->values.get(6)*(30-get_max(0, get_min(((Active*)get_instance(bosspanthervalues_2018_instances))->alterables->values.get(8)-40, 30)))/MathHelper()/30.0-((Active*)get_instance(bosspanthervalues_2018_instances))->alterables->values.get(8)*2);
        ((Active*)get_instance(bosspanthervalues_2018_instances))->alterables->values.set(0, ((Active*)get_instance(bosspanthervalues_2018_instances))->alterables->values.get(0)*(30-get_max(0, get_min(((Active*)get_instance(bosspanthervalues_2018_instances))->alterables->values.get(8)-40, 30)))/MathHelper()/30.0-((Active*)get_instance(bosspanthervalues_2018_instances))->alterables->values.get(8)-((Active*)get_instance(bosspanthervalues_2018_instances))->alterables->values.get(15));
        ((Active*)get_instance(bosspanthervalues_2018_instances))->alterables->values.set(2, ((Active*)get_instance(bosspanthervalues_2018_instances))->alterables->values.get(2)*(30-get_max(0, get_min(((Active*)get_instance(bosspanthervalues_2018_instances))->alterables->values.get(8)-40, 30)))/MathHelper()/30.0-((Active*)get_instance(bosspanthervalues_2018_instances))->alterables->values.get(8)*0.8-((Active*)get_instance(bosspanthervalues_2018_instances))->alterables->values.get(15)*0.5);
        ((Active*)get_instance(bosspanthervalues_2018_instances))->alterables->values.set(5, ((Active*)get_instance(bosspanthervalues_2018_instances))->alterables->values.get(5)*(30-get_max(0, get_min(((Active*)get_instance(bosspanthervalues_2018_instances))->alterables->values.get(8)-40, 30)))/MathHelper()/30.0-((Active*)get_instance(bosspanthervalues_2018_instances))->alterables->values.get(8)*1.3);
    }
    event_1686_34_end: ;
}
void Frames::event_func_8494()
{
    // event 1687_34
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_robopanther_1 && group_main_engine_level_specific_methods_bosses_boss_robopanther_boss_robopanther_unicycle_mode_1)) goto event_1687_34_end;
        ((Active*)get_instance(bosspanthershoulderf_2013_instances))->set_angle(((Active*)get_instance(bosspanthervalues_2018_instances))->alterables->values.get(0)+((Active*)get_instance(bosspanthervalues_2018_instances))->alterables->values.get(8), 1);
        ((Active*)get_instance(bosspantherlegfr_2016_instances))->set_angle(((Active*)get_instance(bosspanthervalues_2018_instances))->alterables->values.get(2)+((Active*)get_instance(bosspanthervalues_2018_instances))->alterables->values.get(8), 1);
        ((Active*)get_instance(bosspantherfootfr_2015_instances))->set_angle(((Active*)get_instance(bosspanthervalues_2018_instances))->alterables->values.get(5)+((Active*)get_instance(bosspanthervalues_2018_instances))->alterables->values.get(8), 1);
        ((Active*)get_instance(bosspantherhipf_2010_instances))->set_angle(((Active*)get_instance(bosspanthervalues_2018_instances))->alterables->values.get(1)+((Active*)get_instance(bosspanthervalues_2018_instances))->alterables->values.get(8), 1);
        ((Active*)get_instance(bosspantherkneef_2011_instances))->set_angle(((Active*)get_instance(bosspanthervalues_2018_instances))->alterables->values.get(4)+((Active*)get_instance(bosspanthervalues_2018_instances))->alterables->values.get(8), 1);
        ((Active*)get_instance(bosspantherlegfl_2012_instances))->set_angle(((Active*)get_instance(bosspanthervalues_2018_instances))->alterables->values.get(3)+((Active*)get_instance(bosspanthervalues_2018_instances))->alterables->values.get(8), 1);
        ((Active*)get_instance(bosspantherfootfl_2006_instances))->set_angle(((Active*)get_instance(bosspanthervalues_2018_instances))->alterables->values.get(6)+((Active*)get_instance(bosspanthervalues_2018_instances))->alterables->values.get(8), 1);
        bosspantherribs_2005_instances.clear_selection();
        for (ObjectIterator it(bosspantherribs_2005_instances); !it.end(); ++it) {
            ((Active*)*it)->set_angle(((Active*)get_instance(bosspanthervalues_2018_instances))->alterables->values.get(8), 0);
        }
        ((Active*)get_instance(bosspanthershoulderf2_2014_instances))->set_angle(((Active*)get_instance(bosspanthervalues_2018_instances))->alterables->values.get(0)*0.5-45+((Active*)get_instance(bosspanthervalues_2018_instances))->alterables->values.get(8), 1);
        ((Active*)get_instance(bosspantherfrontcannon_2009_instances))->set_angle(((Active*)get_instance(bosspantherfrontcannon_2009_instances))->alterables->values.get(0), 1);
        effectgunspark_1851_instances.clear_selection();
        for (ObjectIterator it(effectgunspark_1851_instances); !it.end(); ++it) {
            ((Active*)*it)->set_angle(((Active*)get_instance(bosspantherfrontcannon_2009_instances))->get_angle()-22.5, 0);
        }
        ((Active*)get_instance(bosspantherbackcannon_2046_instances))->set_angle(((Active*)get_instance(bosspanthervalues_2018_instances))->alterables->values.get(8)+((Active*)get_instance(bosspantherbackcannon_2046_instances))->alterables->values.get(0), 0);
        ((Active*)get_instance(bosspantherwheel_2042_instances))->set_angle(((Active*)get_instance(bosspantherwheel_2042_instances))->get_angle()-27, 1);
        ((Active*)get_instance(bosspantherjaw_2008_instances))->set_angle(((Active*)get_instance(bosspantherjaw_2008_instances))->alterables->values.get(0), 1);
    }
    event_1687_34_end: ;
}
void Frames::event_func_8495()
{
    // event 1688_34
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_robopanther_1 && group_main_engine_level_specific_methods_bosses_boss_robopanther_boss_robopanther_unicycle_mode_1)) goto event_1688_34_end;
        if (!(((Active*)get_instance(bosspantherwheel_2042_instances))->flags & VISIBLE)) goto event_1688_34_end;
        if (!((((Active*)get_instance(bosspantherwheel_2042_instances))->x_scale) > (0.9))) goto event_1688_34_end;
        if (!((global_values->get_int(3)%MathHelper()%5) == (0))) goto event_1688_34_end;
        FrameObject * single_instance_1688_34_0; single_instance_1688_34_0 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(bosspantherwheel_2042_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsgroundspark_2040(parent->x + 0, parent->y + 40), parent->layer);
                if (single_instance_1688_34_0 == NULL)
                    single_instance_1688_34_0 = new_obj;
            }
        }
        if (single_instance_1688_34_0 == NULL) {
            single_instance_1688_34_0 = add_object(create_effectsgroundspark_2040(0, 0), 0);
            single_instance_1688_34_0->destroy();
        }
    }
    event_1688_34_end: ;
}
void Frames::event_func_8496()
{
    // event 1689_34
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_robopanther_1 && group_main_engine_level_specific_methods_bosses_boss_robopanther_boss_robopanther_unicycle_mode_1)) goto event_1689_34_end;
        bosspantherribs_2005_instances.clear_selection();
        for (ObjectIterator it(bosspantherribs_2005_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (0))) { it.deselect(); continue; }
        }
        if (!bosspantherribs_2005_instances.has_selection()) goto event_1689_34_end;
        {
            FrameObject * parent = ((Active*)get_single(bosspantherribs_2005_instances));
            if (parent == NULL) goto pos_end_1689_34_0;
            ((Active*)get_instance(bosspanthershoulderf_2013_instances))->set_global_position(parent->get_action_x() + 0, parent->get_action_y() + 0);
            pos_end_1689_34_0: ;
        }
        ((Active*)get_instance(bosspantherhead_2007_instances))->set_x(((Active*)get_instance(bosspanthervalues_2018_instances))->alterables->values.get(10)+cos_deg(((Active*)get_instance(bosspanthervalues_2018_instances))->alterables->values.get(8))*((Active*)get_single(bosspantherribs_2005_instances, default_active_instance))->alterables->values.get(0)*-20+sin_deg(((Active*)get_instance(bosspanthervalues_2018_instances))->alterables->values.get(8))*sin_deg(((Active*)get_instance(bosspanthervalues_2018_instances))->alterables->values.get(12)+(((Active*)get_single(bosspantherribs_2005_instances, default_active_instance))->alterables->values.get(0)-1)*20)*32);
        ((Active*)get_instance(bosspantherhead_2007_instances))->set_y(((Active*)get_instance(bosspanthervalues_2018_instances))->alterables->values.get(11)+cos_deg(((Active*)get_instance(bosspanthervalues_2018_instances))->alterables->values.get(8))*sin_deg(((Active*)get_instance(bosspanthervalues_2018_instances))->alterables->values.get(12)+(((Active*)get_single(bosspantherribs_2005_instances, default_active_instance))->alterables->values.get(0)-1)*20)*32-sin_deg(((Active*)get_instance(bosspanthervalues_2018_instances))->alterables->values.get(8))*((Active*)get_single(bosspantherribs_2005_instances, default_active_instance))->alterables->values.get(0)*-20-((Active*)get_instance(bosspanthervalues_2018_instances))->alterables->values.get(8)*0.5);
        {
            FrameObject * parent = ((Active*)get_single(bosspantherribs_2005_instances));
            if (parent == NULL) goto pos_end_1689_34_1;
            ((Active*)get_instance(bosspantherbackcannon_2046_instances))->set_global_position(parent->get_x() + 0, parent->get_y() + 0);
            pos_end_1689_34_1: ;
        }
    }
    event_1689_34_end: ;
}
void Frames::event_func_8497()
{
    // event 1690_34
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_robopanther_1 && group_main_engine_level_specific_methods_bosses_boss_robopanther_boss_robopanther_unicycle_mode_1)) goto event_1690_34_end;
        bosspantherribs_2005_instances.clear_selection();
        for (ObjectIterator it(bosspantherribs_2005_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (6))) { it.deselect(); continue; }
        }
        if (!bosspantherribs_2005_instances.has_selection()) goto event_1690_34_end;
        {
            FrameObject * parent = ((Active*)get_single(bosspantherribs_2005_instances));
            if (parent == NULL) goto pos_end_1690_34_0;
            ((Active*)get_instance(bosspantherhipf_2010_instances))->set_global_position(parent->get_x() + 0, parent->get_y() + 0);
            pos_end_1690_34_0: ;
        }
        ((Active*)get_instance(bosspantherhipf_2010_instances))->set_y(((Active*)get_instance(bosspantherhipf_2010_instances))->get_y()+global_values->get_int(3)%MathHelper()%3);
    }
    event_1690_34_end: ;
}
void Frames::event_func_8498()
{
    // event 1691_34
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_robopanther_1 && group_main_engine_level_specific_methods_bosses_boss_robopanther_boss_robopanther_unicycle_mode_1)) goto event_1691_34_end;
        {
            FrameObject * parent = ((Active*)get_instance(bosspanthershoulderf_2013_instances));
            if (parent == NULL) goto pos_end_1691_34_0;
            ((Active*)get_instance(bosspantherlegfr_2016_instances))->set_global_position(parent->get_action_x() + 0, parent->get_action_y() + 0);
            pos_end_1691_34_0: ;
        }
        {
            FrameObject * parent = ((Active*)get_instance(bosspantherlegfr_2016_instances));
            if (parent == NULL) goto pos_end_1691_34_1;
            ((Active*)get_instance(bosspantherfootfr_2015_instances))->set_global_position(parent->get_action_x() + 0, parent->get_action_y() + 0);
            pos_end_1691_34_1: ;
        }
        bosspanthertail_2017_instances.clear_selection();
        for (ObjectIterator it(bosspanthertail_2017_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)get_instance(bosspantherhipf_2010_instances))->get_x()+cos_deg(sin_deg(((Active*)get_instance(bosspanthervalues_2018_instances))->alterables->values.get(9)+((Active*)*it)->alterables->values.get(0)*20)*30-0)*((Active*)*it)->alterables->values.get(0)*-24);
            ((Active*)*it)->set_y(((Active*)get_instance(bosspantherhipf_2010_instances))->get_y()+sin_deg(sin_deg(((Active*)get_instance(bosspanthervalues_2018_instances))->alterables->values.get(9)+((Active*)*it)->alterables->values.get(0)*20)*30-0)*((Active*)*it)->alterables->values.get(0)*-24-((Active*)get_instance(bosspanthervalues_2018_instances))->alterables->values.get(8)*0.5);
        }
        {
            FrameObject * parent = ((Active*)get_instance(bosspantherhipf_2010_instances));
            if (parent == NULL) goto pos_end_1691_34_2;
            ((Active*)get_instance(bosspantherkneef_2011_instances))->set_global_position(parent->get_action_x() + 0, parent->get_action_y() + 0);
            pos_end_1691_34_2: ;
        }
        {
            FrameObject * parent = ((Active*)get_instance(bosspantherkneef_2011_instances));
            if (parent == NULL) goto pos_end_1691_34_3;
            ((Active*)get_instance(bosspantherlegfl_2012_instances))->set_global_position(parent->get_action_x() + 0, parent->get_action_y() + 0);
            pos_end_1691_34_3: ;
        }
        {
            FrameObject * parent = ((Active*)get_instance(bosspantherlegfl_2012_instances));
            if (parent == NULL) goto pos_end_1691_34_4;
            ((Active*)get_instance(bosspantherfootfl_2006_instances))->set_global_position(parent->get_action_x() + 0, parent->get_action_y() + 0);
            pos_end_1691_34_4: ;
        }
        {
            FrameObject * parent = ((Active*)get_instance(bosspanthershoulderf_2013_instances));
            if (parent == NULL) goto pos_end_1691_34_5;
            ((Active*)get_instance(bosspanthershoulderf2_2014_instances))->set_global_position(parent->get_x() + 0, parent->get_y() + 0);
            pos_end_1691_34_5: ;
        }
        {
            FrameObject * parent = ((Active*)get_instance(bosspantherhead_2007_instances));
            if (parent == NULL) goto pos_end_1691_34_6;
            ((Active*)get_instance(bosspantherrider_2004_instances))->set_global_position(parent->get_action_x() + 0, parent->get_action_y() + 0);
            pos_end_1691_34_6: ;
        }
        ((Active*)get_instance(bosspantherfrontcannon_2009_instances))->set_x(((Active*)get_instance(bosspantherhead_2007_instances))->get_x()+((Active*)get_instance(bosspantherfrontcannon_2009_instances))->alterables->values.get(1));
        ((Active*)get_instance(bosspantherfrontcannon_2009_instances))->set_y(((Active*)get_instance(bosspantherhead_2007_instances))->get_y()+((Active*)get_instance(bosspantherfrontcannon_2009_instances))->alterables->values.get(2));
        effectgunspark_1851_instances.clear_selection();
        for (ObjectIterator it(effectgunspark_1851_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_instance(bosspantherfrontcannon_2009_instances));
            if (parent == NULL) goto pos_end_1691_34_7;
            ((Active*)*it)->set_global_position(parent->get_action_x() + 0, parent->get_action_y() + 0);
            pos_end_1691_34_7: ;
        }
        {
            FrameObject * parent = ((Active*)get_instance(bosspantherrider_2004_instances));
            if (parent == NULL) goto pos_end_1691_34_8;
            ((Active*)get_instance(shieldserpentine_1883_instances))->set_global_position(parent->get_x() + 0, parent->get_y() + 0);
            pos_end_1691_34_8: ;
        }
        {
            FrameObject * parent = ((Active*)get_instance(bosspantherhipf_2010_instances));
            if (parent == NULL) goto pos_end_1691_34_9;
            ((Active*)get_instance(bosspantherwheel_2042_instances))->set_global_position(parent->get_x() + 0, parent->get_y() + 0);
            pos_end_1691_34_9: ;
        }
        ((Active*)get_instance(bosspantherjaw_2008_instances))->set_x(((Active*)get_instance(bosspantherhead_2007_instances))->get_x()+((Active*)get_instance(bosspantherjaw_2008_instances))->alterables->values.get(1));
        ((Active*)get_instance(bosspantherjaw_2008_instances))->set_y(((Active*)get_instance(bosspantherhead_2007_instances))->get_y()+((Active*)get_instance(bosspantherjaw_2008_instances))->alterables->values.get(2));
        bosspantherhitbox_2049_instances.clear_selection();
        for (ObjectIterator it(bosspantherhitbox_2049_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_instance(bosspantherjaw_2008_instances));
            if (parent == NULL) goto pos_end_1691_34_10;
            ((Active*)*it)->set_global_position(parent->get_x() + 0, parent->get_y() + 0);
            pos_end_1691_34_10: ;
        }
    }
    event_1691_34_end: ;
}
void Frames::event_func_8499()
{
    // event 1692_34
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_robopanther_1 && group_main_engine_level_specific_methods_bosses_boss_robopanther_boss_robopanther_unicycle_mode_1)) goto event_1692_34_end;
        ((Active*)get_instance(bosspanthervalues_2018_instances))->alterables->values.sub(12, ((Active*)get_instance(bosspanthervalues_2018_instances))->alterables->values.get(13));
        ((Active*)get_instance(bosspanthervalues_2018_instances))->alterables->values.sub(9, ((Active*)get_instance(bosspanthervalues_2018_instances))->alterables->values.get(13));
        ((Active*)get_instance(bosspanthervalues_2018_instances))->alterables->values.set(12, ((Active*)get_instance(bosspanthervalues_2018_instances))->alterables->values.get(12)%MathHelper()%360);
        ((Active*)get_instance(bosspanthervalues_2018_instances))->alterables->values.set(9, ((Active*)get_instance(bosspanthervalues_2018_instances))->alterables->values.get(9)%MathHelper()%360);
    }
    event_1692_34_end: ;
}
void Frames::event_func_8500()
{
    // event 1693_34
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_robopanther_1 && group_main_engine_level_specific_methods_bosses_boss_robopanther_boss_robopanther_unicycle_mode_1)) goto event_1693_34_end;
        if (!((((Active*)get_instance(bosspantherfrontcannon_2009_instances))->alterables->values.get(3)) > (-2))) goto event_1693_34_end;
        if (!((((Active*)get_instance(bosspanthervalues_2018_instances))->alterables->values.get(10)) > (get_min(((Active*)get_instance(player_406_instances))->get_x()-180, frame_right()-160)))) goto event_1693_34_end;
        ((Active*)get_instance(bosspanthervalues_2018_instances))->alterables->values.sub(10, 2);
    }
    event_1693_34_end: ;
}
void Frames::event_func_8501()
{
    // event 1694_34
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_robopanther_1 && group_main_engine_level_specific_methods_bosses_boss_robopanther_boss_robopanther_unicycle_mode_1)) goto event_1694_34_end;
        if (!((((Active*)get_instance(bosspantherfrontcannon_2009_instances))->alterables->values.get(3)) > (-2))) goto event_1694_34_end;
        if (!((((Active*)get_instance(bosspanthervalues_2018_instances))->alterables->values.get(10)) < (get_min(((Active*)get_instance(player_406_instances))->get_x()-220, frame_right()-160)))) goto event_1694_34_end;
        ((Active*)get_instance(bosspanthervalues_2018_instances))->alterables->values.add(10, 2);
    }
    event_1694_34_end: ;
}
void Frames::event_func_8502()
{
    // event 1695_34
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_robopanther_1 && group_main_engine_level_specific_methods_bosses_boss_robopanther_boss_robopanther_unicycle_mode_1)) goto event_1695_34_end;
        if (!((((Active*)get_instance(bosspanthervalues_2018_instances))->alterables->values.get(8)) >= (90))) goto event_1695_34_end;
        if (!((((Active*)get_instance(bosspantherfrontcannon_2009_instances))->alterables->values.get(3)) < (0))) goto event_1695_34_end;
        ((Active*)get_instance(bosspantherfrontcannon_2009_instances))->alterables->values.set(4, 0);
        ((Active*)get_instance(bosspantherfrontcannon_2009_instances))->alterables->values.set(3, 0);
        ((Active*)get_instance(bosspantherfootfr_2015_instances))->alterables->flags.toggle(1);
    }
    event_1695_34_end: ;
}
void Frames::event_func_8503()
{
    // event 1696_34
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_robopanther_1 && group_main_engine_level_specific_methods_bosses_boss_robopanther_boss_robopanther_unicycle_mode_1)) goto event_1696_34_end;
        if (!(((Active*)get_instance(bosspantherfootfr_2015_instances))->alterables->flags.is_off(1))) goto event_1696_34_end;
        ((Active*)get_instance(bosspantherfrontcannon_2009_instances))->alterables->values.set(0, get_min(((Active*)get_instance(bosspantherfrontcannon_2009_instances))->alterables->values.get(0)+4, 0));
    }
    event_1696_34_end: ;
}
void Frames::event_func_8504()
{
    // event 1697_34
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_robopanther_1 && group_main_engine_level_specific_methods_bosses_boss_robopanther_boss_robopanther_unicycle_mode_1)) goto event_1697_34_end;
        if (!(((Active*)get_instance(bosspantherfootfr_2015_instances))->alterables->flags.is_on(1))) goto event_1697_34_end;
        ((Active*)get_instance(bosspantherfrontcannon_2009_instances))->alterables->values.set(0, get_max(((Active*)get_instance(bosspantherfrontcannon_2009_instances))->alterables->values.get(0)-4, -20));
    }
    event_1697_34_end: ;
}
void Frames::event_func_8505()
{
    // event 1698_34
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_robopanther_1 && group_main_engine_level_specific_methods_bosses_boss_robopanther_boss_robopanther_unicycle_mode_1)) goto event_1698_34_end;
        ((Active*)get_instance(bosspantherfootfr_2015_instances))->alterables->values.add(0, 1);
    }
    event_1698_34_end: ;
}
void Frames::event_func_8506()
{
    // event 1699_34
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_robopanther_1 && group_main_engine_level_specific_methods_bosses_boss_robopanther_boss_robopanther_unicycle_mode_1)) goto event_1699_34_end;
        if (!((((Active*)get_instance(bosspantherfootfr_2015_instances))->alterables->values.get(0)) > (120))) goto event_1699_34_end;
        if (!((((Active*)get_instance(bosspantherfootfr_2015_instances))->alterables->values.get(1)) < (24))) goto event_1699_34_end;
        if (!((((Active*)get_instance(bosspantherfootfr_2015_instances))->alterables->values.get(1)%MathHelper()%6) <= (2))) goto event_1699_34_end;
        ((Active*)get_instance(bosspanthervalues_2018_instances))->alterables->values.set(15, 30);
        FrameObject * single_instance_1699_34_0; single_instance_1699_34_0 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(bosspantherfootfr_2015_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion02_428(parent->get_action_x() - parent->layer->off_x + 0, parent->get_action_y() - parent->layer->off_y + 0), parent->layer);
                if (single_instance_1699_34_0 == NULL)
                    single_instance_1699_34_0 = new_obj;
            }
        }
        if (single_instance_1699_34_0 == NULL) {
            single_instance_1699_34_0 = add_object(create_effectsexplosion02_428(0, 0), 0);
            single_instance_1699_34_0->destroy();
        }
        ((Active*)((Active*)single_instance_1699_34_0))->force_speed(100);
        media.play_id(SOUND_COMMON_MISSILE_195, -1, 1);
        FrameObject * single_instance_1699_34_1; single_instance_1699_34_1 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(bosspantherfootfr_2015_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_bossmissile_2038(parent->get_action_x() - parent->layer->off_x + 0, parent->get_action_y() - parent->layer->off_y + 0), parent->layer);
                if (single_instance_1699_34_1 == NULL)
                    single_instance_1699_34_1 = new_obj;
            }
        }
        if (single_instance_1699_34_1 == NULL) {
            single_instance_1699_34_1 = add_object(create_bossmissile_2038(0, 0), 0);
            single_instance_1699_34_1->destroy();
        }
        ((Active*)((Active*)single_instance_1699_34_1))->set_direction(31);
        ((Active*)((Active*)single_instance_1699_34_1))->set_layer(((Active*)get_instance(player_406_instances))->layer->index+1-1);
        ((Active*)((Active*)single_instance_1699_34_1))->alterables->flags.enable(1);
        ((Active*)((Active*)single_instance_1699_34_1))->get_movement()->set_speed(120);
    }
    event_1699_34_end: ;
}
