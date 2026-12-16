#include "events.h"
#include "framedata.h"
#include "lists.h"
#include "media.h"
#include "objects.h"
#include "bitarray.h"

void Frames::foreach_f_87()
{
    event_func_22103();
    event_func_22104();
    event_func_22105();
}
void Frames::event_func_22106()
{
    // event 85_87
    {
        if (!(group_main_engine_1 && group_main_engine_player_player_ship_tank_1)) goto event_85_87_end;
        ((Active*)((Active*)col_instance_2))->alterables->flags.enable(6);
    }
    event_85_87_end: ;
}
void Frames::col_0_87()
{
    event_func_22106();
}
void Frames::test_collisions_87()
{
    test_collisions(schmupfloor_4126_instances, playerfireball_4272_instances, 1, 1, (EventFunction)&Frames::col_0_87);
    ObjectList::iterator it1, it2;
}
void Frames::event_func_22107()
{
    // event 2_87
    {
        if (!(group_main_engine_1)) goto event_2_87_end;
        global_values->add(3, 1);
    }
    event_2_87_end: ;
}
void Frames::event_func_22108()
{
    // event 7_87
    {
        if (!(group_main_engine_1 && group_main_engine_startup_1)) goto event_7_87_end;
        levelcardfade_480_instances.clear_selection();
        for (ObjectIterator it(levelcardfade_480_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(((Active*)*it)->alterables->values.get(5));
        }
        for (ObjectIterator it(levelcardfade_480_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(5, 4);
        }
    }
    event_7_87_end: ;
}
void Frames::event_func_22109()
{
    // event 8_87
    {
        if (!(group_main_engine_1 && group_main_engine_startup_1)) goto event_8_87_end;
        levelcardfade_480_instances.clear_selection();
        for (ObjectIterator it(levelcardfade_480_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) >= (128))) { it.deselect(); continue; }
        }
        if (!levelcardfade_480_instances.has_selection()) goto event_8_87_end;
        for (ObjectIterator it(levelcardfade_480_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
            group_main_engine_startup_1 = false;
    
    }
    event_8_87_end: ;
}
void Frames::event_func_22110()
{
    // event 13_87
    {
        if (!(group_main_engine_1 && group_main_engine_player_player_ship_dragon_1)) goto event_13_87_end;
        if (!((global_values->get(12)) == (2))) goto event_13_87_end;
        if (!((global_values->get_int(3)%MathHelper()%300) == (0))) goto event_13_87_end;
        if (!((((Counter*)get_instance(guirings_127_instances))->value) > (0))) goto event_13_87_end;
        if (!((((Counter*)get_instance(guirings_127_instances))->value) < (14))) goto event_13_87_end;
        ((Counter*)get_instance(guirings_127_instances))->add(1);
    }
    event_13_87_end: ;
}
void Frames::event_func_22111()
{
    // event 14_87
    {
        if (!(group_main_engine_1 && group_main_engine_player_player_ship_dragon_1)) goto event_14_87_end;
        if (!((global_values->get(12)) >= (3))) goto event_14_87_end;
        if (!((global_values->get_int(3)%MathHelper()%200) == (0))) goto event_14_87_end;
        if (!((((Counter*)get_instance(guirings_127_instances))->value) > (0))) goto event_14_87_end;
        if (!((((Counter*)get_instance(guirings_127_instances))->value) < (14))) goto event_14_87_end;
        ((Counter*)get_instance(guirings_127_instances))->add(1);
    }
    event_14_87_end: ;
}
void Frames::event_func_22112()
{
    // event 15_87
    {
        if (!(group_main_engine_1 && group_main_engine_player_player_ship_dragon_1)) goto event_15_87_end;
        FrameObject * single_instance_15_87_0; single_instance_15_87_0 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(playerdragonhead_4095_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_dragontailpath_4105(parent->x + 8, parent->y + 0), parent->layer);
                if (single_instance_15_87_0 == NULL)
                    single_instance_15_87_0 = new_obj;
            }
        }
        if (single_instance_15_87_0 == NULL) {
            single_instance_15_87_0 = add_object(create_dragontailpath_4105(0, 0), 0);
            single_instance_15_87_0->destroy();
        }
        ((Active*)((Active*)single_instance_15_87_0))->alterables->values.set(1, ((Active*)get_instance(playerdragonhead_4095_instances))->get_angle());
        ((Active*)((Active*)single_instance_15_87_0))->set_y(((Active*)get_instance(playerdragonhead_4095_instances))->alterables->values.get(1));
    }
    event_15_87_end: ;
}
void Frames::event_func_22113()
{
    // event 16_87
    {
        if (!(group_main_engine_1 && group_main_engine_player_player_ship_dragon_1)) goto event_16_87_end;
        dragontailpath_4105_instances.clear_selection();
        for (ObjectIterator it(dragontailpath_4105_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->get_x()-8);
        }
        spread_value(dragontailpath_4105_instances, 0, 0);
        {
            SavedSelection extra_dragontailpath_4105_instances(dragontailpath_4105_instances);
            for (SavedIterator it(extra_dragontailpath_4105_instances); !it.end(); ++it) {
                foreach_instance_t = ((Active*)*it);
                foreach_t_87();
            }
        }
    }
    event_16_87_end: ;
}
void Frames::event_func_22114()
{
    // event 18_87
    {
        if (!(group_main_engine_1 && group_main_engine_player_player_ship_dragon_1)) goto event_18_87_end;
        dragontailpath_4105_instances.clear_selection();
        for (ObjectIterator it(dragontailpath_4105_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) > (40))) { it.deselect(); continue; }
        }
        if (!dragontailpath_4105_instances.has_selection()) goto event_18_87_end;
        for (ObjectIterator it(dragontailpath_4105_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_18_87_end: ;
}
void Frames::event_func_22115()
{
    // event 19_87
    {
        if (!(group_main_engine_1 && group_main_engine_player_player_ship_dragon_1)) goto event_19_87_end;
        playerdragontail_4094_instances.clear_selection();
        for (ObjectIterator it(playerdragontail_4094_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)get_instance(playerdragonhead_4095_instances))->alterables->values.get(0)-((Active*)*it)->alterables->values.get(0)*32);
            ((Active*)*it)->set_angle(cos_deg(((Active*)get_instance(playerdragonhead_4095_instances))->alterables->values.get(2)-((Active*)*it)->alterables->values.get(0)*30)*-10, 0);
        }
    }
    event_19_87_end: ;
}
void Frames::event_func_22116()
{
    // event 20_87
    {
        if (!(group_main_engine_1 && group_main_engine_player_player_ship_dragon_1)) goto event_20_87_end;
        playerholodragonlaser_4277_instances.clear_selection();
        for (ObjectIterator it(playerholodragonlaser_4277_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y_scale(get_min(((Active*)get_instance(playerdragonhead_4095_instances))->alterables->values.get(4)*0.01, 1));
        }
        ((Active*)get_instance(playerdragonhead_4095_instances))->alterables->values.set(2, (((Active*)get_instance(playerdragonhead_4095_instances))->alterables->values.get(2)+5)%MathHelper()%360);
        ((Active*)get_instance(playerdragonhead_4095_instances))->set_x(((Active*)get_instance(playerdragonhead_4095_instances))->alterables->values.get(0));
        ((Active*)get_instance(playerdragonhead_4095_instances))->set_y(((Active*)get_instance(playerdragonhead_4095_instances))->alterables->values.get(1)+sin_deg(((Active*)get_instance(playerdragonhead_4095_instances))->alterables->values.get(2))*8);
        ((Active*)get_instance(playerdragonhead_4095_instances))->set_angle(cos_deg(((Active*)get_instance(playerdragonhead_4095_instances))->alterables->values.get(2))*-10, 0);
        ((Active*)get_instance(playerdragonhead_4095_instances))->force_frame(get_ceil(((Active*)get_instance(playerdragonhead_4095_instances))->alterables->values.get(3)));
        ((Active*)get_instance(playerdragonhead_4095_instances))->alterables->values.add(0, ((Active*)get_instance(playerdragonhead_4095_instances))->alterables->values.get(5));
        ((Active*)get_instance(playerdragonhead_4095_instances))->alterables->values.add(1, ((Active*)get_instance(playerdragonhead_4095_instances))->alterables->values.get(6));
        {
            FrameObject * parent = ((Active*)get_instance(playerdragonhead_4095_instances));
            if (parent == NULL) goto pos_end_20_87_0;
            ((Active*)get_instance(playerdragonrider_4096_instances))->set_global_position(parent->get_action_x() + 0, parent->get_action_y() + 0);
            pos_end_20_87_0: ;
        }
    }
    event_20_87_end: ;
}
void Frames::event_func_22117()
{
    // event 21_87
    {
        if (!(group_main_engine_1 && group_main_engine_player_player_ship_dragon_1)) goto event_21_87_end;
        ((Active*)get_instance(playerdragonhead_4095_instances))->alterables->values.set(0, get_max(frame_left()+40, ((Active*)get_instance(playerdragonhead_4095_instances))->alterables->values.get(0)));
        ((Active*)get_instance(playerdragonhead_4095_instances))->alterables->values.set(1, get_max(40, get_min(((Active*)get_instance(playerdragonhead_4095_instances))->alterables->values.get(1), height-10)));
    }
    event_21_87_end: ;
}
void Frames::event_func_22118()
{
    // event 22_87
    {
        if (!(group_main_engine_1 && group_main_engine_player_player_ship_dragon_1)) goto event_22_87_end;
        if (!((((Active*)get_instance(playerdragonhead_4095_instances))->alterables->values.get(0)) <= (240))) goto event_22_87_end;
        qualifier_0.clear_selection();
        for (QualifierIterator it(qualifier_0); !it.end(); ++it) {
            ((SystemBox*)*it)->alterables->values.add(5, get_min(((Active*)get_instance(playerdragonhead_4095_instances))->alterables->values.get(5)*((SystemBox*)*it)->alterables->values.get(6)*0.1, 0));
        }
        qualifier_20.clear_selection();
        for (QualifierIterator it(qualifier_20); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.sub(3, get_max(((Active*)get_instance(playerdragonhead_4095_instances))->alterables->values.get(5)*0.1, 0));
        }
        qualifier_17.clear_selection();
        for (QualifierIterator it(qualifier_17); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.sub(3, get_max(((Active*)get_instance(playerdragonhead_4095_instances))->alterables->values.get(5)*0.1, 0));
        }
    }
    event_22_87_end: ;
}
void Frames::event_func_22119()
{
    // event 23_87
    {
        if (!(group_main_engine_1 && group_main_engine_player_player_ship_dragon_1)) goto event_23_87_end;
        if (!((((Active*)get_instance(playerdragonhead_4095_instances))->alterables->values.get(0)) > (240))) goto event_23_87_end;
        if (!(group_main_engine_1 && group_main_engine_player_player_ship_dragon_1 && group_main_engine_player_player_ship_dragon_dragon_movement_1)) goto event_23_87_end;
        ((Active*)get_instance(playerdragonhead_4095_instances))->alterables->values.sub(0, ((Active*)get_instance(playerdragonhead_4095_instances))->alterables->values.get(5));
        qualifier_0.clear_selection();
        for (QualifierIterator it(qualifier_0); !it.end(); ++it) {
            ((SystemBox*)*it)->alterables->values.add(5, ((Active*)get_instance(playerdragonhead_4095_instances))->alterables->values.get(5)*((SystemBox*)*it)->alterables->values.get(6)*0.1);
        }
        qualifier_20.clear_selection();
        for (QualifierIterator it(qualifier_20); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.sub(3, get_max(((Active*)get_instance(playerdragonhead_4095_instances))->alterables->values.get(5)*0.1, 0));
        }
        qualifier_17.clear_selection();
        for (QualifierIterator it(qualifier_17); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.sub(3, get_max(((Active*)get_instance(playerdragonhead_4095_instances))->alterables->values.get(5)*0.1, 0));
        }
    }
    event_23_87_end: ;
}
void Frames::event_func_22120()
{
    // event 24_87
    {
        if (!(group_main_engine_1 && group_main_engine_player_player_ship_dragon_1 && group_main_engine_player_player_ship_dragon_dragon_movement_1)) goto event_24_87_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(3)) == (1))) goto event_24_87_end;
        ((Active*)get_instance(playerdragonhead_4095_instances))->alterables->values.set(5, get_max(3, ((Active*)get_instance(playerdragonhead_4095_instances))->alterables->values.get(5)));
    }
    event_24_87_end: ;
}
void Frames::event_func_22121()
{
    // event 25_87
    {
        if (!(group_main_engine_1 && group_main_engine_player_player_ship_dragon_1 && group_main_engine_player_player_ship_dragon_dragon_movement_1)) goto event_25_87_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(2)) == (1))) goto event_25_87_end;
        ((Active*)get_instance(playerdragonhead_4095_instances))->alterables->values.set(5, get_min(-3, ((Active*)get_instance(playerdragonhead_4095_instances))->alterables->values.get(5)));
    }
    event_25_87_end: ;
}
void Frames::event_func_22122()
{
    // event 26_87
    {
        if (!(group_main_engine_1 && group_main_engine_player_player_ship_dragon_1 && group_main_engine_player_player_ship_dragon_dragon_movement_1)) goto event_26_87_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(1)) == (1))) goto event_26_87_end;
        ((Active*)get_instance(playerdragonhead_4095_instances))->alterables->values.set(6, get_max(3, ((Active*)get_instance(playerdragonhead_4095_instances))->alterables->values.get(6)));
    }
    event_26_87_end: ;
}
void Frames::event_func_22123()
{
    // event 27_87
    {
        if (!(group_main_engine_1 && group_main_engine_player_player_ship_dragon_1 && group_main_engine_player_player_ship_dragon_dragon_movement_1)) goto event_27_87_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(0)) == (1))) goto event_27_87_end;
        ((Active*)get_instance(playerdragonhead_4095_instances))->alterables->values.set(6, get_min(-3, ((Active*)get_instance(playerdragonhead_4095_instances))->alterables->values.get(6)));
    }
    event_27_87_end: ;
}
void Frames::event_func_22124()
{
    // event 28_87
    {
        if (!(group_main_engine_1 && group_main_engine_player_player_ship_dragon_1 && group_main_engine_player_player_ship_dragon_dragon_movement_1)) goto event_28_87_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(3)) == (0))) goto event_28_87_end;
        if (!((((Active*)get_instance(playerdragonhead_4095_instances))->alterables->values.get(5)) > (0))) goto event_28_87_end;
        if (!((((Active*)get_instance(playerdragonhead_4095_instances))->alterables->values.get(5)) <= (3))) goto event_28_87_end;
        ((Active*)get_instance(playerdragonhead_4095_instances))->alterables->values.set(5, 0);
    }
    event_28_87_end: ;
}
void Frames::event_func_22125()
{
    // event 29_87
    {
        if (!(group_main_engine_1 && group_main_engine_player_player_ship_dragon_1 && group_main_engine_player_player_ship_dragon_dragon_movement_1)) goto event_29_87_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(2)) == (0))) goto event_29_87_end;
        if (!((((Active*)get_instance(playerdragonhead_4095_instances))->alterables->values.get(5)) < (0))) goto event_29_87_end;
        if (!((((Active*)get_instance(playerdragonhead_4095_instances))->alterables->values.get(5)) >= (-3))) goto event_29_87_end;
        ((Active*)get_instance(playerdragonhead_4095_instances))->alterables->values.set(5, 0);
    }
    event_29_87_end: ;
}
void Frames::event_func_22126()
{
    // event 30_87
    {
        if (!(group_main_engine_1 && group_main_engine_player_player_ship_dragon_1 && group_main_engine_player_player_ship_dragon_dragon_movement_1)) goto event_30_87_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(1)) == (0))) goto event_30_87_end;
        if (!((((Active*)get_instance(playerdragonhead_4095_instances))->alterables->values.get(6)) > (0))) goto event_30_87_end;
        if (!((((Active*)get_instance(playerdragonhead_4095_instances))->alterables->values.get(6)) <= (3))) goto event_30_87_end;
        ((Active*)get_instance(playerdragonhead_4095_instances))->alterables->values.set(6, 0);
    }
    event_30_87_end: ;
}
void Frames::event_func_22127()
{
    // event 31_87
    {
        if (!(group_main_engine_1 && group_main_engine_player_player_ship_dragon_1 && group_main_engine_player_player_ship_dragon_dragon_movement_1)) goto event_31_87_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(0)) == (0))) goto event_31_87_end;
        if (!((((Active*)get_instance(playerdragonhead_4095_instances))->alterables->values.get(6)) < (0))) goto event_31_87_end;
        if (!((((Active*)get_instance(playerdragonhead_4095_instances))->alterables->values.get(6)) >= (-3))) goto event_31_87_end;
        ((Active*)get_instance(playerdragonhead_4095_instances))->alterables->values.set(6, 0);
    }
    event_31_87_end: ;
}
void Frames::event_func_22128()
{
    // event 32_87
    {
        if (!(group_main_engine_1 && group_main_engine_player_player_ship_dragon_1 && group_main_engine_player_player_ship_dragon_dragon_movement_1)) goto event_32_87_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(10)) == (1))) goto event_32_87_end;
        if (!((((Active*)get_instance(playerdragonhead_4095_instances))->alterables->values.get(7)) <= (0))) goto event_32_87_end;
        ((Active*)get_instance(playerdragonhead_4095_instances))->alterables->values.set(5, ((Active*)get_instance(playerdragonhead_4095_instances))->alterables->values.get(5)*3);
        ((Active*)get_instance(playerdragonhead_4095_instances))->alterables->values.set(6, ((Active*)get_instance(playerdragonhead_4095_instances))->alterables->values.get(6)*3);
    }
    event_32_87_end: ;
}
void Frames::event_func_22129()
{
    // event 33_87
    {
        if (!(group_main_engine_1 && group_main_engine_player_player_ship_dragon_1 && group_main_engine_player_player_ship_dragon_dragon_movement_1)) goto event_33_87_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(10)) == (1))) goto event_33_87_end;
        if (!((((Active*)get_instance(playerdragonhead_4095_instances))->alterables->values.get(7)) <= (0))) goto event_33_87_end;
        if (!((((Active*)get_instance(playerdragonhead_4095_instances))->alterables->values.get(5)) == (0))) goto event_33_87_end;
        if (!((((Active*)get_instance(playerdragonhead_4095_instances))->alterables->values.get(6)) == (0))) goto event_33_87_end;
        ((Active*)get_instance(playerdragonhead_4095_instances))->alterables->values.set(5, 9);
    }
    event_33_87_end: ;
}
void Frames::event_func_22130()
{
    // event 34_87
    {
        if (!(group_main_engine_1 && group_main_engine_player_player_ship_dragon_1 && group_main_engine_player_player_ship_dragon_dragon_movement_1)) goto event_34_87_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(10)) == (1))) goto event_34_87_end;
        if (!((((Active*)get_instance(playerdragonhead_4095_instances))->alterables->values.get(7)) <= (0))) goto event_34_87_end;
        ((Active*)get_instance(playerdragonhead_4095_instances))->alterables->values.add(7, 30);
    }
    event_34_87_end: ;
}
void Frames::event_func_22131()
{
    // event 35_87
    {
        if (!(group_main_engine_1 && group_main_engine_player_player_ship_dragon_1 && group_main_engine_player_player_ship_dragon_dragon_movement_1)) goto event_35_87_end;
        if (!((((Active*)get_instance(playerdragonhead_4095_instances))->alterables->values.get(7)) > (0))) goto event_35_87_end;
        ((Active*)get_instance(playerdragonhead_4095_instances))->alterables->values.sub(7, 1);
    }
    event_35_87_end: ;
}
void Frames::event_func_22132()
{
    // event 36_87
    {
        if (!(group_main_engine_1 && group_main_engine_player_player_ship_dragon_1 && group_main_engine_player_player_ship_dragon_dragon_movement_1)) goto event_36_87_end;
        if (!((((Active*)get_instance(playerdragonhead_4095_instances))->alterables->values.get(5)) > (3))) goto event_36_87_end;
        ((Active*)get_instance(playerdragonhead_4095_instances))->alterables->values.sub(5, 0.2);
    }
    event_36_87_end: ;
}
void Frames::event_func_22133()
{
    // event 37_87
    {
        if (!(group_main_engine_1 && group_main_engine_player_player_ship_dragon_1 && group_main_engine_player_player_ship_dragon_dragon_movement_1)) goto event_37_87_end;
        if (!((((Active*)get_instance(playerdragonhead_4095_instances))->alterables->values.get(5)) < (-3))) goto event_37_87_end;
        ((Active*)get_instance(playerdragonhead_4095_instances))->alterables->values.add(5, 0.2);
    }
    event_37_87_end: ;
}
void Frames::event_func_22134()
{
    // event 38_87
    {
        if (!(group_main_engine_1 && group_main_engine_player_player_ship_dragon_1 && group_main_engine_player_player_ship_dragon_dragon_movement_1)) goto event_38_87_end;
        if (!((((Active*)get_instance(playerdragonhead_4095_instances))->alterables->values.get(6)) > (3))) goto event_38_87_end;
        ((Active*)get_instance(playerdragonhead_4095_instances))->alterables->values.sub(6, 0.2);
    }
    event_38_87_end: ;
}
void Frames::event_func_22135()
{
    // event 39_87
    {
        if (!(group_main_engine_1 && group_main_engine_player_player_ship_dragon_1 && group_main_engine_player_player_ship_dragon_dragon_movement_1)) goto event_39_87_end;
        if (!((((Active*)get_instance(playerdragonhead_4095_instances))->alterables->values.get(6)) < (-3))) goto event_39_87_end;
        ((Active*)get_instance(playerdragonhead_4095_instances))->alterables->values.add(6, 0.2);
    }
    event_39_87_end: ;
}
void Frames::event_func_22136()
{
    // event 40_87
    bool or_result_40_87 = false;
    bool or_temp_result_40_87_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_player_player_ship_dragon_1 && group_main_engine_player_player_ship_dragon_dragon_movement_1)) goto or_event_40_87_0_end;
        if (!((get_abs(((Active*)get_instance(playerdragonhead_4095_instances, default_active_instance))->alterables->values.get(5))) > (5))) goto or_event_40_87_0_end;
        or_result_40_87 = true;
        or_temp_result_40_87_0 = true;
    }
    or_event_40_87_0_end: ;
    // event 40_87
    bool or_temp_result_40_87_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_player_player_ship_dragon_1 && group_main_engine_player_player_ship_dragon_dragon_movement_1)) goto or_event_40_87_1_end;
        if (!((get_abs(((Active*)get_instance(playerdragonhead_4095_instances, default_active_instance))->alterables->values.get(6))) > (5))) goto or_event_40_87_1_end;
        or_result_40_87 = true;
        or_temp_result_40_87_1 = true;
        or_event_40_87_1_end: ;
        if (!or_result_40_87) goto or_final_or_event_40_87_1_end;
        FrameObject * single_instance_40_87_0; single_instance_40_87_0 = NULL;
        // select single: true false false
        playerdragonhead_4095_instances.clear_selection();
        for (ObjectIterator p_it(playerdragonhead_4095_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectspeedline_4278(parent->x + 72, parent->y + 0), parent->layer);
                if (single_instance_40_87_0 == NULL)
                    single_instance_40_87_0 = new_obj;
            }
        }
        if (single_instance_40_87_0 == NULL) {
            single_instance_40_87_0 = add_object(create_effectspeedline_4278(0, 0), 0);
            single_instance_40_87_0->destroy();
        }
        ((Active*)((Active*)single_instance_40_87_0))->alterables->values.set(0, 96);
        ((Active*)((Active*)single_instance_40_87_0))->alterables->values.set(1, -32+randrange_event(65));
    }
    or_final_or_event_40_87_1_end: ;
}
void Frames::event_func_22137()
{
    // event 41_87
    {
        if (!(group_main_engine_1 && group_main_engine_player_player_ship_dragon_1)) goto event_41_87_end;
        effectspeedline_2039_instances.clear_selection();
        for (ObjectIterator it(effectspeedline_2039_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(get_max(128-((Active*)*it)->alterables->values.get(2)*8, 0));
        }
        for (ObjectIterator it(effectspeedline_2039_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(2, 1);
            ((Active*)*it)->set_x(((Active*)get_instance(playerdragonhead_4095_instances))->alterables->values.get(0)+((Active*)*it)->alterables->values.get(0));
            ((Active*)*it)->set_y(((Active*)get_instance(playerdragonhead_4095_instances))->alterables->values.get(1)+((Active*)*it)->alterables->values.get(1));
            ((Active*)*it)->alterables->values.sub(0, 20);
        }
    }
    event_41_87_end: ;
}
void Frames::event_func_22138()
{
    // event 42_87
    {
        if (!(group_main_engine_1 && group_main_engine_player_player_ship_dragon_1)) goto event_42_87_end;
        effectspeedline_2039_instances.clear_selection();
        for (ObjectIterator it(effectspeedline_2039_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) > (30))) { it.deselect(); continue; }
        }
        if (!effectspeedline_2039_instances.has_selection()) goto event_42_87_end;
        for (ObjectIterator it(effectspeedline_2039_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_42_87_end: ;
}
void Frames::event_func_22139()
{
    // event 43_87
    {
        if (!(group_main_engine_1 && group_main_engine_player_player_ship_dragon_1)) goto event_43_87_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(11)) == (1))) goto event_43_87_end;
        if (!(((Active*)get_instance(playerdragonrider_4096_instances))->alterables->flags.is_off(6))) goto event_43_87_end;
        if (!((playerfireball_4272_instances.size()) < (9))) goto event_43_87_end;
        ((Active*)get_instance(playerdragonhead_4095_instances))->alterables->flags.enable(3);
    }
    event_43_87_end: ;
}
void Frames::event_func_22140()
{
    // event 44_87
    {
        if (!(group_main_engine_1 && group_main_engine_player_player_ship_dragon_1)) goto event_44_87_end;
        if (!(((Active*)get_instance(playerdragonhead_4095_instances))->alterables->flags.is_on(3))) goto event_44_87_end;
        FrameObject * single_instance_44_87_0; single_instance_44_87_0 = NULL;
        // select single: true false false
        playerholodragonlaser_4277_instances.clear_selection();
        for (ObjectIterator p_it(playerholodragonlaser_4277_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_playerfireball_4272(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_44_87_0 == NULL)
                    single_instance_44_87_0 = new_obj;
            }
        }
        if (single_instance_44_87_0 == NULL) {
            single_instance_44_87_0 = add_object(create_playerfireball_4272(0, 0), 0);
            single_instance_44_87_0->destroy();
        }
        ((Active*)((Active*)single_instance_44_87_0))->alterables->values.set(0, ((Active*)single_instance_44_87_0)->get_x());
        ((Active*)((Active*)single_instance_44_87_0))->alterables->values.set(1, ((Active*)single_instance_44_87_0)->get_y());
        ((Active*)((Active*)single_instance_44_87_0))->alterables->values.set(2, 7);
        ((Active*)((Active*)single_instance_44_87_0))->alterables->values.set(3, -3);
    }
    event_44_87_end: ;
}
void Frames::event_func_22141()
{
    // event 45_87
    {
        if (!(group_main_engine_1 && group_main_engine_player_player_ship_dragon_1)) goto event_45_87_end;
        if (!(((Active*)get_instance(playerdragonhead_4095_instances))->alterables->flags.is_on(3))) goto event_45_87_end;
        FrameObject * single_instance_45_87_0; single_instance_45_87_0 = NULL;
        // select single: true false false
        playerholodragonlaser_4277_instances.clear_selection();
        for (ObjectIterator p_it(playerholodragonlaser_4277_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_playerfireball_4272(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_45_87_0 == NULL)
                    single_instance_45_87_0 = new_obj;
            }
        }
        if (single_instance_45_87_0 == NULL) {
            single_instance_45_87_0 = add_object(create_playerfireball_4272(0, 0), 0);
            single_instance_45_87_0->destroy();
        }
        ((Active*)((Active*)single_instance_45_87_0))->alterables->values.set(0, ((Active*)single_instance_45_87_0)->get_x());
        ((Active*)((Active*)single_instance_45_87_0))->alterables->values.set(1, ((Active*)single_instance_45_87_0)->get_y());
        ((Active*)((Active*)single_instance_45_87_0))->alterables->values.set(2, 8);
        ((Active*)((Active*)single_instance_45_87_0))->alterables->values.set(3, 0);
    }
    event_45_87_end: ;
}
void Frames::event_func_22142()
{
    // event 46_87
    {
        if (!(group_main_engine_1 && group_main_engine_player_player_ship_dragon_1)) goto event_46_87_end;
        if (!(((Active*)get_instance(playerdragonhead_4095_instances))->alterables->flags.is_on(3))) goto event_46_87_end;
        FrameObject * single_instance_46_87_0; single_instance_46_87_0 = NULL;
        // select single: true false false
        playerholodragonlaser_4277_instances.clear_selection();
        for (ObjectIterator p_it(playerholodragonlaser_4277_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_playerfireball_4272(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_46_87_0 == NULL)
                    single_instance_46_87_0 = new_obj;
            }
        }
        if (single_instance_46_87_0 == NULL) {
            single_instance_46_87_0 = add_object(create_playerfireball_4272(0, 0), 0);
            single_instance_46_87_0->destroy();
        }
        ((Active*)((Active*)single_instance_46_87_0))->alterables->values.set(0, ((Active*)single_instance_46_87_0)->get_x());
        ((Active*)((Active*)single_instance_46_87_0))->alterables->values.set(1, ((Active*)single_instance_46_87_0)->get_y());
        ((Active*)((Active*)single_instance_46_87_0))->alterables->values.set(2, 7);
        ((Active*)((Active*)single_instance_46_87_0))->alterables->values.set(3, 3);
        ((Active*)get_instance(playerdragonhead_4095_instances))->alterables->flags.disable(3);
    }
    event_46_87_end: ;
}
void Frames::event_func_22143()
{
    // event 47_87
    {
        if (!(group_main_engine_1 && group_main_engine_player_player_ship_dragon_1)) goto event_47_87_end;
        playerholodragonlaser_4277_instances.clear_selection();
        for (ObjectIterator it(playerholodragonlaser_4277_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)get_instance(playerdragonhead_4095_instances))->get_x()+12);
            ((Active*)*it)->set_y(((Active*)get_instance(playerdragonhead_4095_instances))->get_y()+cos_deg(((Active*)get_instance(playerdragonhead_4095_instances))->alterables->values.get(2))*4+8);
        }
        playerfireball_4272_instances.clear_selection();
        for (ObjectIterator it(playerfireball_4272_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->alterables->values.get(0));
            ((Active*)*it)->set_y(((Active*)*it)->alterables->values.get(1));
            ((Active*)*it)->alterables->values.add(0, ((Active*)*it)->alterables->values.get(2));
            ((Active*)*it)->alterables->values.add(1, ((Active*)*it)->alterables->values.get(3));
        }
    }
    event_47_87_end: ;
}
void Frames::event_func_22144()
{
    // event 48_87
    {
        if (!(group_main_engine_1 && group_main_engine_player_player_ship_dragon_1)) goto event_48_87_end;
        playerfireball_4272_instances.clear_selection();
        for (ObjectIterator it(playerfireball_4272_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->is_near_border(-40))) { it.deselect(); continue; }
        }
        if (!playerfireball_4272_instances.has_selection()) goto event_48_87_end;
        for (ObjectIterator it(playerfireball_4272_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_48_87_end: ;
}
void Frames::event_func_22145()
{
    // event 49_87
    bool or_result_49_87 = false;
    bool or_temp_result_49_87_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_player_player_ship_dragon_1)) goto or_event_49_87_0_end;
        playerinput_19_instances.clear_selection();
        for (ObjectIterator it(playerinput_19_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(13)) == (0))) { it.deselect(); continue; }
        }
        if (!playerinput_19_instances.has_selection()) goto or_event_49_87_0_end;
        or_result_49_87 = true;
        or_temp_result_49_87_0 = true;
    }
    or_event_49_87_0_end: ;
    playerinput_19_instances.clear_saved_selection();
    if (or_temp_result_49_87_0) {
        playerinput_19_instances.save_selection();
    }
    // event 49_87
    bool or_temp_result_49_87_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_player_player_ship_dragon_1)) goto or_event_49_87_1_end;
        playerdragonrider_4096_instances.clear_selection();
        for (ObjectIterator it(playerdragonrider_4096_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
        }
        if (!playerdragonrider_4096_instances.has_selection()) goto or_event_49_87_1_end;
        or_result_49_87 = true;
        or_temp_result_49_87_1 = true;
        or_event_49_87_1_end: ;
        playerdragonrider_4096_instances.clear_saved_selection();
        if (or_temp_result_49_87_1) {
            playerdragonrider_4096_instances.save_selection();
        }
        if (!or_result_49_87) goto or_final_or_event_49_87_1_end;
        playerdragonrider_4096_instances.empty_selection();
        playerinput_19_instances.empty_selection();
        if (or_temp_result_49_87_0) {
            playerinput_19_instances.restore_selection();
        }
        if (or_temp_result_49_87_1) {
            playerdragonrider_4096_instances.restore_selection();
        }
        playerholodragonlaser_4277_instances.clear_selection();
        for (ObjectIterator it(playerholodragonlaser_4277_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
        }
        playerdragonhead_4095_instances.clear_selection();
        for (ObjectIterator it(playerdragonhead_4095_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, get_max(((Active*)*it)->alterables->values.get(3)-0.2, 0));
            ((Active*)*it)->alterables->values.set(4, get_min(((Active*)*it)->alterables->values.get(4)+2, 150));
            ((Active*)*it)->alterables->flags.disable(2);
        }
    }
    or_final_or_event_49_87_1_end: ;
}
void Frames::event_func_22146()
{
    // event 50_87
    {
        if (!(group_main_engine_1 && group_main_engine_player_player_ship_dragon_1)) goto event_50_87_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(13)) == (1))) goto event_50_87_end;
        if (!(((Active*)get_instance(playerdragonrider_4096_instances))->alterables->flags.is_off(6))) goto event_50_87_end;
        ((Active*)get_instance(playerdragonhead_4095_instances))->alterables->values.set(3, get_min(((Active*)get_instance(playerdragonhead_4095_instances))->alterables->values.get(3)+0.2, 2));
        ((Active*)get_instance(playerdragonhead_4095_instances))->alterables->flags.enable(1);
    }
    event_50_87_end: ;
}
void Frames::event_func_22147()
{
    // event 51_87
    {
        if (!(group_main_engine_1 && group_main_engine_player_player_ship_dragon_1)) goto event_51_87_end;
        if (!((((Active*)get_instance(playerdragonhead_4095_instances))->alterables->values.get(3)) >= (2))) goto event_51_87_end;
        ((Active*)get_instance(playerdragonhead_4095_instances))->set_direction(1);
        ((Active*)get_instance(playerdragonhead_4095_instances))->alterables->values.set(4, get_max(((Active*)get_instance(playerdragonhead_4095_instances))->alterables->values.get(4)-1, 20));
        playerholodragonlaser_4277_instances.clear_selection();
        for (ObjectIterator it(playerholodragonlaser_4277_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(true);
        }
    }
    event_51_87_end: ;
}
void Frames::event_func_22148()
{
    // event 52_87
    {
        if (!(group_main_engine_1 && group_main_engine_player_player_ship_dragon_1)) goto event_52_87_end;
        if (!((((Active*)get_instance(playerdragonhead_4095_instances))->alterables->values.get(3)) >= (2))) goto event_52_87_end;
        if (!(((Active*)get_instance(playerdragonhead_4095_instances))->alterables->flags.is_off(2))) goto event_52_87_end;
        media.play_id(SOUND_COMMON_BUBBLESWEEP_169, -1, 1);
        FrameObject * single_instance_52_87_0; single_instance_52_87_0 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(playerdragonhead_4095_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectswhiteburst_5(parent->x + 20, parent->y + 0), parent->layer);
                if (single_instance_52_87_0 == NULL)
                    single_instance_52_87_0 = new_obj;
            }
        }
        if (single_instance_52_87_0 == NULL) {
            single_instance_52_87_0 = add_object(create_effectswhiteburst_5(0, 0), 0);
            single_instance_52_87_0->destroy();
        }
        ((Active*)((Active*)single_instance_52_87_0))->set_x_scale(0.5);
        ((Active*)((Active*)single_instance_52_87_0))->alterables->flags.enable(1);
        ((Active*)get_instance(playerdragonhead_4095_instances))->alterables->flags.enable(2);
    }
    event_52_87_end: ;
}
void Frames::event_func_22149()
{
    // event 53_87
    {
        if (!(group_main_engine_1 && group_main_engine_player_player_ship_dragon_1)) goto event_53_87_end;
        effectswhiteburst_5_instances.clear_selection();
        for (ObjectIterator it(effectswhiteburst_5_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(1))) { it.deselect(); continue; }
        }
        if (!effectswhiteburst_5_instances.has_selection()) goto event_53_87_end;
        for (ObjectIterator it(effectswhiteburst_5_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_instance(playerholodragonlaser_4277_instances, it.current_index));
            if (parent == NULL) goto pos_end_53_87_0;
            ((Active*)*it)->set_global_position(parent->get_x() + 24, parent->get_y() + 0);
            pos_end_53_87_0: ;
        }
    }
    event_53_87_end: ;
}
void Frames::event_func_22150()
{
    // event 54_87
    {
        if (!(group_main_engine_1 && group_main_engine_player_player_ship_dragon_1)) goto event_54_87_end;
        if (!((((Active*)get_instance(playerdragonhead_4095_instances))->alterables->values.get(3)) < (2))) goto event_54_87_end;
        if (!media.is_sample_playing(SOUND_COMMON_BUBBLESWEEP_169)) goto event_54_87_end;
        media.play_id(SOUND_BUBBLESWEEP_STOP_2_339, -1, 1);
        media.stop_sample(SOUND_COMMON_BUBBLESWEEP_169);
    }
    event_54_87_end: ;
}
void Frames::event_func_22151()
{
    // event 55_87
    {
        if (!(group_main_engine_1 && group_main_engine_player_player_ship_dragon_1)) goto event_55_87_end;
        if (!((((Active*)get_instance(playerdragonhead_4095_instances))->alterables->values.get(3)) <= (0))) goto event_55_87_end;
        if (!(((Active*)get_instance(playerdragonhead_4095_instances))->alterables->flags.is_on(1))) goto event_55_87_end;
        ((Active*)get_instance(playerdragonhead_4095_instances))->alterables->flags.disable(1);
        media.play_id(SOUND_HOLODRAGON_BITE_2_340, -1, 1);
    }
    event_55_87_end: ;
}
void Frames::event_func_22152()
{
    // event 56_87
    {
        if (!(group_main_engine_1 && group_main_engine_player_player_ship_tank_1)) goto event_56_87_end;
        if (!((global_values->get(0)) == (2))) goto event_56_87_end;
        if (!((global_values->get(4)) == (0))) goto event_56_87_end;
        if (once_condition_56_87) goto event_56_87_end;
        once_condition_56_87 = true;
        if (!group_main_engine_player_player_ship_tank_zao_s_explanation_1) {
            group_main_engine_player_player_ship_tank_zao_s_explanation_1 = true;
        }
            group_main_engine_distance_1 = false;
    
    }
    event_56_87_end: ;
}
void Frames::event_func_22153()
{
    // event 57_87
    {
        if (!(group_main_engine_1 && group_main_engine_player_player_ship_tank_1 && group_main_engine_player_player_ship_tank_zao_s_explanation_1)) goto event_57_87_end;
        if (!((global_values->get(3)) >= (50))) goto event_57_87_end;
        if (once_condition_57_87) goto event_57_87_end;
        once_condition_57_87 = true;
        media.play(str_data_voices_42+global_strings->get(11)+str_za_za_06_03_ogg_357, 29-1);
        media.lock(29-1);
        subtitletext_3449_instances.clear_selection();
        for (ObjectIterator it(subtitletext_3449_instances); !it.end(); ++it) {
            ((TextBlitter*)*it)->set_text(((Text*)get_instance(subtitledata_3448_instances))->get_paragraph(0));
            ((TextBlitter*)*it)->set_visible(true);
        }
    }
    event_57_87_end: ;
}
void Frames::event_func_22154()
{
    // event 58_87
    {
        if (!(group_main_engine_1 && group_main_engine_player_player_ship_tank_1 && group_main_engine_player_player_ship_tank_zao_s_explanation_1)) goto event_58_87_end;
        if (!((global_values->get(3)) >= (300))) goto event_58_87_end;
        if (once_condition_58_87) goto event_58_87_end;
        once_condition_58_87 = true;
        media.play(str_data_voices_42+global_strings->get(11)+str_za_za_06_04_ogg_358, 29-1);
        media.lock(29-1);
        subtitletext_3449_instances.clear_selection();
        for (ObjectIterator it(subtitletext_3449_instances); !it.end(); ++it) {
            ((TextBlitter*)*it)->set_text(((Text*)get_instance(subtitledata_3448_instances))->get_paragraph(1));
            ((TextBlitter*)*it)->set_visible(true);
        }
    }
    event_58_87_end: ;
}
void Frames::event_func_22155()
{
    // event 59_87
    {
        if (!(group_main_engine_1 && group_main_engine_player_player_ship_tank_1 && group_main_engine_player_player_ship_tank_zao_s_explanation_1)) goto event_59_87_end;
        if (!((global_values->get(3)) >= (480))) goto event_59_87_end;
        subtitletext_3449_instances.clear_selection();
        for (ObjectIterator it(subtitletext_3449_instances); !it.end(); ++it) {
            ((TextBlitter*)*it)->destroy();
        }
        media.unlock(29-1);
            group_main_engine_player_player_ship_tank_zao_s_explanation_1 = false;
    
        if (!group_main_engine_distance_1) {
            group_main_engine_distance_1 = true;
        }
        global_values->set(4, 1);
    }
    event_59_87_end: ;
}
void Frames::event_func_22156()
{
    // event 60_87
    {
        if (!(group_main_engine_1 && group_main_engine_player_player_ship_tank_1)) goto event_60_87_end;
        schmupfloor_4126_instances.clear_selection();
        for (ObjectIterator it(schmupfloor_4126_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->alterables->values.get(0)+((Active*)*it)->alterables->values.get(3));
        }
        ((Active*)get_instance(playerzaotank_4124_instances))->set_x(((Active*)get_instance(playerzaotank_4124_instances))->alterables->values.get(0));
        ((Active*)get_instance(playerzaotank_4124_instances))->set_y(((Active*)get_instance(playerzaotank_4124_instances))->alterables->values.get(1));
        {
            FrameObject * parent = ((Active*)get_instance(playerzaotank_4124_instances));
            if (parent == NULL) goto pos_end_60_87_0;
            ((Active*)get_instance(playerzaotank2_4123_instances))->set_global_position(parent->get_x() + -14, parent->get_y() + -12);
            pos_end_60_87_0: ;
        }
        ((Active*)get_instance(playerzaotank2_4123_instances))->set_angle(((Active*)get_instance(playerzaotank2_4123_instances))->alterables->values.get(0)-45, 0);
        ((Active*)get_instance(playerzaotank_4124_instances))->alterables->values.add(0, ((Active*)get_instance(playerzaotank_4124_instances))->alterables->values.get(5));
        ((Active*)get_instance(playerzaotank_4124_instances))->alterables->values.set(1, get_min(((Active*)get_instance(playerzaotank_4124_instances))->alterables->values.get(1)+((Active*)get_instance(playerzaotank_4124_instances))->alterables->values.get(6), ((Active*)get_instance(playerzaotank_4124_instances))->alterables->values.get(2)));
        {
            FrameObject * parent = ((Active*)get_instance(playerzaotank2_4123_instances));
            if (parent == NULL) goto pos_end_60_87_1;
            ((Active*)get_instance(playerdragonrider_4096_instances))->set_global_position(parent->get_x() + -7, parent->get_y() + 3);
            pos_end_60_87_1: ;
        }
        ((Active*)get_instance(playerdragonrider_4096_instances))->move_front(((Active*)get_instance(playerzaotank2_4123_instances)));
        ((Active*)get_instance(playerdragonhead_4095_instances))->alterables->values.set(1, ((Active*)get_instance(playerzaotank_4124_instances))->alterables->values.get(1));
        ((Active*)get_instance(guiicon_471_instances))->set_direction(global_values->get(1));
        ((Active*)get_instance(playerdragonhead_4095_instances))->alterables->values.set(5, ((Active*)get_instance(playerzaotank_4124_instances))->alterables->values.get(5));
        for (ObjectIterator it(schmupfloor_4126_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.sub(3, 4);
        }
    }
    event_60_87_end: ;
}
void Frames::event_func_22157()
{
    // event 61_87
    {
        if (!(group_main_engine_1 && group_main_engine_player_player_ship_tank_1)) goto event_61_87_end;
        schmupfloor_4126_instances.clear_selection();
        for (ObjectIterator it(schmupfloor_4126_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) <= (-64))) { it.deselect(); continue; }
        }
        if (!schmupfloor_4126_instances.has_selection()) goto event_61_87_end;
        for (ObjectIterator it(schmupfloor_4126_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(3, 64);
        }
    }
    event_61_87_end: ;
}
void Frames::event_func_22158()
{
    // event 62_87
    {
        if (!(group_main_engine_1 && group_main_engine_player_player_ship_tank_1)) goto event_62_87_end;
        if (!((global_values->get(1)) < (4))) goto event_62_87_end;
        ((Active*)get_instance(playerdragonrider_4096_instances))->force_animation(7);
    }
    event_62_87_end: ;
}
void Frames::event_func_22159()
{
    // event 63_87
    {
        if (!(group_main_engine_1 && group_main_engine_player_player_ship_tank_1)) goto event_63_87_end;
        if (!((global_values->get(1)) == (4))) goto event_63_87_end;
        ((Active*)get_instance(playerdragonrider_4096_instances))->force_animation(8);
    }
    event_63_87_end: ;
}
void Frames::event_func_22160()
{
    // event 64_87
    {
        if (!(group_main_engine_1 && group_main_engine_player_player_ship_tank_1)) goto event_64_87_end;
        if (!((global_values->get(1)) > (4))) goto event_64_87_end;
        ((Active*)get_instance(playerdragonrider_4096_instances))->force_animation(7);
    }
    event_64_87_end: ;
}
void Frames::event_func_22161()
{
    // event 65_87
    {
        if (!(group_main_engine_1 && group_main_engine_player_player_ship_tank_1)) goto event_65_87_end;
        ((Active*)get_instance(playerzaotank_4124_instances))->alterables->values.set(0, get_max(frame_left()+40, ((Active*)get_instance(playerzaotank_4124_instances))->alterables->values.get(0)));
        ((Active*)get_instance(playerzaotank_4124_instances))->alterables->values.set(1, get_max(40, get_min(((Active*)get_instance(playerzaotank_4124_instances))->alterables->values.get(1), height-10)));
    }
    event_65_87_end: ;
}
void Frames::event_func_22162()
{
    // event 66_87
    {
        if (!(group_main_engine_1 && group_main_engine_player_player_ship_tank_1)) goto event_66_87_end;
        if (!((((Active*)get_instance(playerzaotank_4124_instances))->alterables->values.get(0)) <= (240))) goto event_66_87_end;
        qualifier_0.clear_selection();
        for (QualifierIterator it(qualifier_0); !it.end(); ++it) {
            ((SystemBox*)*it)->alterables->values.add(5, get_min(((Active*)get_instance(playerzaotank_4124_instances))->alterables->values.get(5)*((SystemBox*)*it)->alterables->values.get(6)*0.1, 0));
        }
        qualifier_20.clear_selection();
        for (QualifierIterator it(qualifier_20); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.sub(3, get_max(((Active*)get_instance(playerzaotank_4124_instances))->alterables->values.get(5)*0.1, 0));
        }
        qualifier_17.clear_selection();
        for (QualifierIterator it(qualifier_17); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.sub(3, get_max(((Active*)get_instance(playerzaotank_4124_instances))->alterables->values.get(5)*0.1, 0));
        }
        schmupfloor_4126_instances.clear_selection();
        for (ObjectIterator it(schmupfloor_4126_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.sub(3, get_max(((Active*)get_instance(playerzaotank_4124_instances))->alterables->values.get(5)*0.1, 0));
        }
    }
    event_66_87_end: ;
}
void Frames::event_func_22163()
{
    // event 67_87
    {
        if (!(group_main_engine_1 && group_main_engine_player_player_ship_tank_1)) goto event_67_87_end;
        if (!((((Active*)get_instance(playerzaotank_4124_instances))->alterables->values.get(0)) > (240))) goto event_67_87_end;
        if (!(((Active*)get_instance(playerdragonrider_4096_instances))->alterables->flags.is_off(6))) goto event_67_87_end;
        ((Active*)get_instance(playerzaotank_4124_instances))->alterables->values.sub(0, ((Active*)get_instance(playerzaotank_4124_instances))->alterables->values.get(5));
        qualifier_0.clear_selection();
        for (QualifierIterator it(qualifier_0); !it.end(); ++it) {
            ((SystemBox*)*it)->alterables->values.add(5, ((Active*)get_instance(playerzaotank_4124_instances))->alterables->values.get(5)*((SystemBox*)*it)->alterables->values.get(6)*0.1);
        }
        qualifier_20.clear_selection();
        for (QualifierIterator it(qualifier_20); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.sub(3, get_max(((Active*)get_instance(playerzaotank_4124_instances))->alterables->values.get(5)*0.1, 0));
        }
        qualifier_17.clear_selection();
        for (QualifierIterator it(qualifier_17); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.sub(3, get_max(((Active*)get_instance(playerzaotank_4124_instances))->alterables->values.get(5)*0.1, 0));
        }
        schmupfloor_4126_instances.clear_selection();
        for (ObjectIterator it(schmupfloor_4126_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.sub(3, get_max(((Active*)get_instance(playerzaotank_4124_instances))->alterables->values.get(5)*0.1, 0));
        }
    }
    event_67_87_end: ;
}
void Frames::event_func_22164()
{
    // event 68_87
    {
        if (!(group_main_engine_1 && group_main_engine_player_player_ship_tank_1 && group_main_engine_player_player_ship_tank_tank_movement_1)) goto event_68_87_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(3)) == (1))) goto event_68_87_end;
        if (!(((Active*)get_instance(playerdragonrider_4096_instances))->alterables->flags.is_off(6))) goto event_68_87_end;
        ((Active*)get_instance(playerzaotank_4124_instances))->alterables->values.set(5, get_max(3, ((Active*)get_instance(playerzaotank_4124_instances))->alterables->values.get(5)));
    }
    event_68_87_end: ;
}
void Frames::event_func_22165()
{
    // event 69_87
    {
        if (!(group_main_engine_1 && group_main_engine_player_player_ship_tank_1 && group_main_engine_player_player_ship_tank_tank_movement_1)) goto event_69_87_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(2)) == (1))) goto event_69_87_end;
        if (!(((Active*)get_instance(playerdragonrider_4096_instances))->alterables->flags.is_off(6))) goto event_69_87_end;
        ((Active*)get_instance(playerzaotank_4124_instances))->alterables->values.set(5, get_min(-3, ((Active*)get_instance(playerzaotank_4124_instances))->alterables->values.get(5)));
    }
    event_69_87_end: ;
}
void Frames::event_func_22166()
{
    // event 70_87
    {
        if (!(group_main_engine_1 && group_main_engine_player_player_ship_tank_1 && group_main_engine_player_player_ship_tank_tank_movement_1)) goto event_70_87_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(3)) == (0))) goto event_70_87_end;
        if (!((((Active*)get_instance(playerzaotank_4124_instances))->alterables->values.get(5)) > (0))) goto event_70_87_end;
        if (!((((Active*)get_instance(playerzaotank_4124_instances))->alterables->values.get(5)) <= (3))) goto event_70_87_end;
        ((Active*)get_instance(playerzaotank_4124_instances))->alterables->values.set(5, 0);
    }
    event_70_87_end: ;
}
void Frames::event_func_22167()
{
    // event 71_87
    {
        if (!(group_main_engine_1 && group_main_engine_player_player_ship_tank_1 && group_main_engine_player_player_ship_tank_tank_movement_1)) goto event_71_87_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(2)) == (0))) goto event_71_87_end;
        if (!((((Active*)get_instance(playerzaotank_4124_instances))->alterables->values.get(5)) < (0))) goto event_71_87_end;
        if (!((((Active*)get_instance(playerzaotank_4124_instances))->alterables->values.get(5)) >= (-3))) goto event_71_87_end;
        ((Active*)get_instance(playerzaotank_4124_instances))->alterables->values.set(5, 0);
    }
    event_71_87_end: ;
}
void Frames::event_func_22168()
{
    // event 72_87
    {
        if (!(group_main_engine_1 && group_main_engine_player_player_ship_tank_1 && group_main_engine_player_player_ship_tank_tank_movement_1)) goto event_72_87_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(4)) == (1))) goto event_72_87_end;
        if (!(((Active*)get_instance(playerdragonrider_4096_instances))->alterables->flags.is_off(6))) goto event_72_87_end;
        if (!((((Active*)get_instance(playerzaotank_4124_instances))->alterables->values.get(6)) >= (0))) goto event_72_87_end;
        if (!((((Active*)get_instance(playerzaotank_4124_instances))->alterables->values.get(1)) >= (((Active*)get_instance(playerzaotank_4124_instances))->alterables->values.get(2)))) goto event_72_87_end;
        media.play_id(SOUND_JUMP_LO_232, -1, 1);
        FrameObject * single_instance_72_87_0; single_instance_72_87_0 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(playerzaotank_4124_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectswhiteburst_5(parent->x + 0, parent->y + 18), parent->layer);
                if (single_instance_72_87_0 == NULL)
                    single_instance_72_87_0 = new_obj;
            }
        }
        if (single_instance_72_87_0 == NULL) {
            single_instance_72_87_0 = add_object(create_effectswhiteburst_5(0, 0), 0);
            single_instance_72_87_0->destroy();
        }
        ((Active*)((Active*)single_instance_72_87_0))->set_y_scale(0.3);
        ((Active*)get_instance(playerzaotank_4124_instances))->alterables->values.set(6, -7);
        ((Active*)get_instance(playerzaotank_4124_instances))->alterables->flags.disable(1);
    }
    event_72_87_end: ;
}
void Frames::event_func_22169()
{
    // event 73_87
    {
        if (!(group_main_engine_1 && group_main_engine_player_player_ship_tank_1 && group_main_engine_player_player_ship_tank_tank_movement_1)) goto event_73_87_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(4)) == (1))) goto event_73_87_end;
        if (!(((Active*)get_instance(playerdragonrider_4096_instances))->alterables->flags.is_off(6))) goto event_73_87_end;
        if (!((((Active*)get_instance(playerzaotank_4124_instances))->alterables->values.get(6)) >= (0))) goto event_73_87_end;
        if (!((((Active*)get_instance(playerzaotank_4124_instances))->alterables->values.get(1)) < (((Active*)get_instance(playerzaotank_4124_instances))->alterables->values.get(2)))) goto event_73_87_end;
        if (!(((Active*)get_instance(playerzaotank_4124_instances))->alterables->flags.is_off(1))) goto event_73_87_end;
        media.play_id(SOUND_JUMP_LO_232, -1, 1);
        FrameObject * single_instance_73_87_0; single_instance_73_87_0 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(playerzaotank_4124_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectswhiteburst_5(parent->x + 0, parent->y + 18), parent->layer);
                if (single_instance_73_87_0 == NULL)
                    single_instance_73_87_0 = new_obj;
            }
        }
        if (single_instance_73_87_0 == NULL) {
            single_instance_73_87_0 = add_object(create_effectswhiteburst_5(0, 0), 0);
            single_instance_73_87_0->destroy();
        }
        ((Active*)((Active*)single_instance_73_87_0))->set_y_scale(0.3);
        ((Active*)get_instance(playerzaotank_4124_instances))->alterables->values.set(6, -8);
        ((Active*)get_instance(playerzaotank_4124_instances))->alterables->flags.enable(1);
    }
    event_73_87_end: ;
}
void Frames::event_func_22170()
{
    // event 74_87
    {
        if (!(group_main_engine_1 && group_main_engine_player_player_ship_tank_1)) goto event_74_87_end;
        if (!((((Active*)get_instance(playerzaotank_4124_instances))->alterables->values.get(1)) < (((Active*)get_instance(playerzaotank_4124_instances))->alterables->values.get(2)))) goto event_74_87_end;
        ((Active*)get_instance(playerzaotank_4124_instances))->alterables->values.add(6, 0.3);
    }
    event_74_87_end: ;
}
void Frames::event_func_22171()
{
    // event 75_87
    {
        if (!(group_main_engine_1 && group_main_engine_player_player_ship_tank_1)) goto event_75_87_end;
        if (!((((Active*)get_instance(playerzaotank_4124_instances))->alterables->values.get(1)) < (((Active*)get_instance(playerzaotank_4124_instances))->alterables->values.get(2)))) goto event_75_87_end;
        if (!((((Active*)get_instance(playerzaotank_4124_instances))->alterables->values.get(6)) < (0))) goto event_75_87_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(4)) == (0))) goto event_75_87_end;
        ((Active*)get_instance(playerzaotank_4124_instances))->alterables->values.add(6, 0.3);
    }
    event_75_87_end: ;
}
void Frames::event_func_22172()
{
    // event 76_87
    {
        if (!(group_main_engine_1 && group_main_engine_player_player_ship_tank_1)) goto event_76_87_end;
        if (!((((Active*)get_instance(playerzaotank_4124_instances))->alterables->values.get(1)) >= (((Active*)get_instance(playerzaotank_4124_instances))->alterables->values.get(2)))) goto event_76_87_end;
        if (!((((Active*)get_instance(playerzaotank_4124_instances))->alterables->values.get(6)) > (0))) goto event_76_87_end;
        ((Active*)get_instance(playerzaotank_4124_instances))->alterables->values.set(6, 0);
        media.play_id(SOUND_CAROL_BIKELAND_161, -1, 1);
    }
    event_76_87_end: ;
}
void Frames::event_func_22173()
{
    // event 77_87
    {
        if (!(group_main_engine_1 && group_main_engine_player_player_ship_tank_1)) goto event_77_87_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(0)) == (1))) goto event_77_87_end;
        if (!((((Active*)get_instance(playerzaotank2_4123_instances))->alterables->values.get(0)) < (90))) goto event_77_87_end;
        ((Active*)get_instance(playerzaotank2_4123_instances))->alterables->values.add(0, 3);
    }
    event_77_87_end: ;
}
void Frames::event_func_22174()
{
    // event 78_87
    {
        if (!(group_main_engine_1 && group_main_engine_player_player_ship_tank_1)) goto event_78_87_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(1)) == (1))) goto event_78_87_end;
        if (!((((Active*)get_instance(playerzaotank2_4123_instances))->alterables->values.get(0)) > (0))) goto event_78_87_end;
        ((Active*)get_instance(playerzaotank2_4123_instances))->alterables->values.sub(0, 3);
    }
    event_78_87_end: ;
}
void Frames::event_func_22175()
{
    // event 79_87
    {
        if (!(group_main_engine_1 && group_main_engine_player_player_ship_tank_1)) goto event_79_87_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(5)) == (1))) goto event_79_87_end;
        if (!((((Active*)get_instance(playerzaotank2_4123_instances))->alterables->values.get(1)) == (0))) goto event_79_87_end;
        if (!(((Active*)get_instance(playerdragonrider_4096_instances))->alterables->flags.is_off(6))) goto event_79_87_end;
        if (!((playerfireball_4272_instances.size()) < (3))) goto event_79_87_end;
        ((Active*)get_instance(playerzaotank2_4123_instances))->alterables->flags.enable(3);
        media.play_id(SOUND_COMMON_EXPLODE_8_17, -1, 1);
        ((Active*)get_instance(playerzaotank2_4123_instances))->alterables->values.set(1, 5);
    }
    event_79_87_end: ;
}
void Frames::event_func_22176()
{
    // event 80_87
    {
        if (!(group_main_engine_1 && group_main_engine_player_player_ship_tank_1)) goto event_80_87_end;
        if (!((((Active*)get_instance(playerzaotank2_4123_instances))->alterables->values.get(1)) > (0))) goto event_80_87_end;
        ((Active*)get_instance(playerzaotank2_4123_instances))->alterables->values.sub(1, 1);
    }
    event_80_87_end: ;
}
void Frames::event_func_22177()
{
    // event 81_87
    {
        if (!(group_main_engine_1 && group_main_engine_player_player_ship_tank_1)) goto event_81_87_end;
        if (!(((Active*)get_instance(playerzaotank2_4123_instances))->alterables->flags.is_on(3))) goto event_81_87_end;
        FrameObject * single_instance_81_87_0; single_instance_81_87_0 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(playerzaotank2_4123_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_playerfireball_4272(parent->get_action_x() - parent->layer->off_x + 0, parent->get_action_y() - parent->layer->off_y + 0), parent->layer);
                if (single_instance_81_87_0 == NULL)
                    single_instance_81_87_0 = new_obj;
            }
        }
        if (single_instance_81_87_0 == NULL) {
            single_instance_81_87_0 = add_object(create_playerfireball_4272(0, 0), 0);
            single_instance_81_87_0->destroy();
        }
        ((Active*)((Active*)single_instance_81_87_0))->alterables->values.set(0, ((Active*)single_instance_81_87_0)->get_x());
        ((Active*)((Active*)single_instance_81_87_0))->alterables->values.set(1, ((Active*)single_instance_81_87_0)->get_y());
        ((Active*)((Active*)single_instance_81_87_0))->alterables->values.set(2, cos_deg(((Active*)get_instance(playerzaotank2_4123_instances))->alterables->values.get(0))*12);
        ((Active*)((Active*)single_instance_81_87_0))->alterables->values.set(3, sin_deg(((Active*)get_instance(playerzaotank2_4123_instances))->alterables->values.get(0))*-12);
        ((Active*)((Active*)single_instance_81_87_0))->set_direction(1);
        ((Active*)((Active*)single_instance_81_87_0))->set_angle(((Active*)get_instance(playerzaotank2_4123_instances))->alterables->values.get(0), 0);
        ((Active*)get_instance(playerzaotank2_4123_instances))->alterables->flags.disable(3);
        ((Active*)single_instance_81_87_0)->move_back(((Active*)get_instance(playerzaotank2_4123_instances)));
        FrameObject * single_instance_81_87_1; single_instance_81_87_1 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(playerzaotank2_4123_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectswhiteburst_5(parent->get_action_x() - parent->layer->off_x + 0, parent->get_action_y() - parent->layer->off_y + 0), parent->layer);
                if (single_instance_81_87_1 == NULL)
                    single_instance_81_87_1 = new_obj;
            }
        }
        if (single_instance_81_87_1 == NULL) {
            single_instance_81_87_1 = add_object(create_effectswhiteburst_5(0, 0), 0);
            single_instance_81_87_1->destroy();
        }
        ((Active*)((Active*)single_instance_81_87_1))->set_x_scale(0.3);
        ((Active*)((Active*)single_instance_81_87_1))->set_y_scale(0.5);
        ((Active*)((Active*)single_instance_81_87_1))->set_angle(((Active*)get_instance(playerzaotank2_4123_instances))->alterables->values.get(0), 0);
        ((Active*)((Active*)single_instance_81_87_1))->alterables->flags.enable(4);
    }
    event_81_87_end: ;
}
void Frames::event_func_22178()
{
    // event 82_87
    {
        if (!(group_main_engine_1 && group_main_engine_player_player_ship_tank_1)) goto event_82_87_end;
        effectswhiteburst_5_instances.clear_selection();
        for (ObjectIterator it(effectswhiteburst_5_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(4))) { it.deselect(); continue; }
        }
        if (!effectswhiteburst_5_instances.has_selection()) goto event_82_87_end;
        for (ObjectIterator it(effectswhiteburst_5_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_instance(playerzaotank2_4123_instances));
            if (parent == NULL) goto pos_end_82_87_0;
            ((Active*)*it)->set_global_position(parent->get_action_x() + 0, parent->get_action_y() + 0);
            pos_end_82_87_0: ;
        }
    }
    event_82_87_end: ;
}
void Frames::event_func_22179()
{
    // event 83_87
    {
        if (!(group_main_engine_1 && group_main_engine_player_player_ship_tank_1)) goto event_83_87_end;
        playerfireball_4272_instances.clear_selection();
        for (ObjectIterator it(playerfireball_4272_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->alterables->values.get(0));
            ((Active*)*it)->set_y(((Active*)*it)->alterables->values.get(1));
            ((Active*)*it)->alterables->values.add(0, ((Active*)*it)->alterables->values.get(2));
            ((Active*)*it)->alterables->values.add(1, ((Active*)*it)->alterables->values.get(3));
            ((Active*)*it)->alterables->values.add(3, 0.5);
            ((Active*)*it)->set_angle(atan2_deg(0-((Active*)*it)->alterables->values.get(3), ((Active*)*it)->alterables->values.get(2)), 0);
        }
        effectflareburst_1803_instances.clear_selection();
        for (ObjectIterator it(effectflareburst_1803_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->get_x()-4);
        }
    }
    event_83_87_end: ;
}
void Frames::event_func_22180()
{
    // event 84_87
    {
        if (!(group_main_engine_1 && group_main_engine_player_player_ship_tank_1)) goto event_84_87_end;
        playerfireball_4272_instances.clear_selection();
        for (ObjectIterator it(playerfireball_4272_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->is_near_border(-40))) { it.deselect(); continue; }
        }
        if (!playerfireball_4272_instances.has_selection()) goto event_84_87_end;
        for (ObjectIterator it(playerfireball_4272_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_84_87_end: ;
}
void Frames::event_func_22181()
{
    // event 86_87
    {
        if (!(group_main_engine_1 && group_main_engine_player_player_ship_tank_1)) goto event_86_87_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(13)) == (1))) goto event_86_87_end;
        if (!(((Active*)get_instance(playerdragonrider_4096_instances))->alterables->flags.is_off(6))) goto event_86_87_end;
        ((Active*)get_instance(playerzaotank2_4123_instances))->alterables->values.set(3, get_max(((Active*)get_instance(playerzaotank2_4123_instances))->alterables->values.get(3)-0.8, 0));
        ((Active*)get_instance(playerzaotank2_4123_instances))->alterables->values.add(4, ((Active*)get_instance(playerzaotank2_4123_instances))->alterables->values.get(3)+100);
    }
    event_86_87_end: ;
}
void Frames::event_func_22182()
{
    // event 87_87
    {
        if (!(group_main_engine_1 && group_main_engine_player_player_ship_tank_1)) goto event_87_87_end;
        if (!((((Active*)get_instance(playerzaotank2_4123_instances))->alterables->values.get(4)) >= (400))) goto event_87_87_end;
        FrameObject * single_instance_87_87_0; single_instance_87_87_0 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(playerzaotank2_4123_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_minibossflame_1215(parent->get_action_x() - parent->layer->off_x + 0, parent->get_action_y() - parent->layer->off_y + 0), parent->layer);
                if (single_instance_87_87_0 == NULL)
                    single_instance_87_87_0 = new_obj;
            }
        }
        if (single_instance_87_87_0 == NULL) {
            single_instance_87_87_0 = add_object(create_minibossflame_1215(0, 0), 0);
            single_instance_87_87_0->destroy();
        }
        ((Active*)((Active*)single_instance_87_87_0))->alterables->values.set(0, ((Active*)single_instance_87_87_0)->get_x());
        ((Active*)((Active*)single_instance_87_87_0))->alterables->values.set(1, ((Active*)single_instance_87_87_0)->get_y());
        ((Active*)((Active*)single_instance_87_87_0))->alterables->values.set(2, cos_deg(((Active*)get_instance(playerzaotank2_4123_instances))->alterables->values.get(0)+sin_deg(((Active*)get_instance(playerzaotank2_4123_instances))->alterables->values.get(2))*15)*(5+((Active*)get_instance(playerzaotank2_4123_instances))->alterables->values.get(3)*0.06));
        ((Active*)((Active*)single_instance_87_87_0))->alterables->values.set(3, sin_deg(((Active*)get_instance(playerzaotank2_4123_instances))->alterables->values.get(0)+sin_deg(((Active*)get_instance(playerzaotank2_4123_instances))->alterables->values.get(2))*15)*(-5-((Active*)get_instance(playerzaotank2_4123_instances))->alterables->values.get(3)*0.06));
        ((Active*)get_instance(playerzaotank2_4123_instances))->alterables->values.add(2, 30);
        ((Active*)get_instance(playerzaotank2_4123_instances))->alterables->values.sub(4, 400);
    }
    event_87_87_end: ;
}
void Frames::event_func_22183()
{
    // event 88_87
    {
        if (!(group_main_engine_1 && group_main_engine_player_player_ship_tank_1)) goto event_88_87_end;
        minibossflame_1215_instances.clear_selection();
        for (ObjectIterator it(minibossflame_1215_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->alterables->values.get(0));
            ((Active*)*it)->set_y(((Active*)*it)->alterables->values.get(1));
            ((Active*)*it)->alterables->values.add(0, ((Active*)*it)->alterables->values.get(2));
            ((Active*)*it)->alterables->values.add(1, ((Active*)*it)->alterables->values.get(3));
        }
        ((Active*)get_instance(playerzaotank2_4123_instances))->alterables->values.set(3, get_min(((Active*)get_instance(playerzaotank2_4123_instances))->alterables->values.get(3)+0.5, 100));
    }
    event_88_87_end: ;
}
void Frames::event_func_22184()
{
    // event 89_87
    {
        if (!(group_main_engine_1 && group_main_engine_player_player_ship_tank_1)) goto event_89_87_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(13)) == (1))) goto event_89_87_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(5)) == (0))) goto event_89_87_end;
        if (!(((Active*)get_instance(playerdragonrider_4096_instances))->alterables->flags.is_off(6))) goto event_89_87_end;
        if (not_always_89_87 > loop_count) {
            not_always_89_87 = loop_count + 2;
            goto event_89_87_end;
        }
        not_always_89_87 = loop_count + 2;
        media.play_id(SOUND_COMMON_FLAMETHROWER1_70, -1, 1);
    }
    event_89_87_end: ;
}
void Frames::event_func_22185()
{
    // event 90_87
    {
        if (!(group_main_engine_1 && group_main_engine_player_player_ship_tank_1)) goto event_90_87_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(13)) == (0))) goto event_90_87_end;
        if (not_always_90_87 > loop_count) {
            not_always_90_87 = loop_count + 2;
            goto event_90_87_end;
        }
        not_always_90_87 = loop_count + 2;
        media.stop_sample(SOUND_COMMON_FLAMETHROWER1_70);
    }
    event_90_87_end: ;
}
void Frames::event_func_22186()
{
    // event 91_87
    {
        if (!(group_main_engine_1 && group_main_engine_player_player_ship_tank_1)) goto event_91_87_end;
        if (!(((Active*)get_instance(playerdragonrider_4096_instances))->alterables->flags.is_on(6))) goto event_91_87_end;
        if (not_always_91_87 > loop_count) {
            not_always_91_87 = loop_count + 2;
            goto event_91_87_end;
        }
        not_always_91_87 = loop_count + 2;
        media.stop_sample(SOUND_COMMON_FLAMETHROWER1_70);
    }
    event_91_87_end: ;
}
void Frames::event_func_22187()
{
    // event 92_87
    {
        if (!(group_main_engine_1)) goto event_92_87_end;
        ((Active*)get_instance(playerdragonrider_4096_instances))->set_direction((((Active*)get_instance(playerdragonrider_4096_instances))->alterables->values.get(0)/MathHelper()/2)%MathHelper()%2);
        ((Active*)get_instance(playerdragonrider_4096_instances))->alterables->values.set(0, get_max(((Active*)get_instance(playerdragonrider_4096_instances))->alterables->values.get(0)-1, 0));
    }
    event_92_87_end: ;
}
void Frames::event_func_22188()
{
    // event 93_87
    {
        if (!(group_main_engine_1)) goto event_93_87_end;
        if (!((((Active*)get_instance(playerdragonrider_4096_instances))->alterables->values.get(0)) <= (0))) goto event_93_87_end;
        qualifier_20.clear_selection();
        playerdragonrider_4096_instances.clear_selection();
        if (!check_overlap(qualifier_20, playerdragonrider_4096_instances)) goto event_93_87_end;
        if (!((((Counter*)get_instance(guirings_127_instances))->value) > (0))) goto event_93_87_end;
        if (!(((Active*)get_instance(playerdragonhead_4095_instances))->alterables->flags.is_off(12))) goto event_93_87_end;
        media.play_id(SOUND_COMMON_PLAYERHIT_2_25, -1, 1);
        ((Active*)get_instance(playerdragonrider_4096_instances))->alterables->flags.enable(5);
    }
    event_93_87_end: ;
}
void Frames::event_func_22189()
{
    // event 94_87
    {
        if (!(group_main_engine_1)) goto event_94_87_end;
        if (!((((Active*)get_instance(playerdragonrider_4096_instances))->alterables->values.get(0)) <= (0))) goto event_94_87_end;
        qualifier_17.clear_selection();
        playerdragonrider_4096_instances.clear_selection();
        if (!check_overlap(qualifier_17, playerdragonrider_4096_instances)) goto event_94_87_end;
        if (!((((Counter*)get_instance(guirings_127_instances))->value) > (0))) goto event_94_87_end;
        if (!(((Active*)get_instance(playerdragonhead_4095_instances))->alterables->flags.is_off(12))) goto event_94_87_end;
        media.play_id(SOUND_COMMON_PLAYERHIT_2_25, -1, 1);
        ((Active*)get_instance(playerdragonrider_4096_instances))->alterables->flags.enable(5);
    }
    event_94_87_end: ;
}
void Frames::event_func_22190()
{
    // event 95_87
    {
        if (!(group_main_engine_1)) goto event_95_87_end;
        if (!(((Active*)get_instance(playerdragonrider_4096_instances))->alterables->flags.is_on(5))) goto event_95_87_end;
        if (!((global_values->get(12)) > (1))) goto event_95_87_end;
        ((Active*)get_instance(playerdragonrider_4096_instances))->alterables->values.set(0, 90);
        ((Active*)get_instance(playerdragonrider_4096_instances))->alterables->flags.disable(5);
        ((Counter*)get_instance(guirings_127_instances))->subtract(1);
    }
    event_95_87_end: ;
}
void Frames::event_func_22191()
{
    // event 96_87
    {
        if (!(group_main_engine_1)) goto event_96_87_end;
        if (!(((Active*)get_instance(playerdragonrider_4096_instances))->alterables->flags.is_on(5))) goto event_96_87_end;
        if (!((global_values->get(12)) == (1))) goto event_96_87_end;
        ((Active*)get_instance(playerdragonrider_4096_instances))->alterables->values.set(0, 30);
        ((Active*)get_instance(playerdragonrider_4096_instances))->alterables->flags.disable(5);
        ((Counter*)get_instance(guirings_127_instances))->subtract(1);
    }
    event_96_87_end: ;
}
void Frames::event_func_22192()
{
    // event 97_87
    {
        if (!(group_main_engine_1)) goto event_97_87_end;
        if (!(((Active*)get_instance(playerdragonrider_4096_instances))->alterables->flags.is_on(5))) goto event_97_87_end;
        if (!((global_values->get(12)) < (1))) goto event_97_87_end;
        ((Active*)get_instance(playerdragonrider_4096_instances))->alterables->values.set(0, 30);
        ((Active*)get_instance(playerdragonrider_4096_instances))->alterables->flags.disable(5);
        ((Counter*)get_instance(guirings_127_instances))->subtract(2);
    }
    event_97_87_end: ;
}
void Frames::event_func_22193()
{
    // event 98_87
    {
        if (!(group_main_engine_1)) goto event_98_87_end;
        if (!((((Active*)get_instance(playerdragonrider_4096_instances))->alterables->values.get(0)) <= (0))) goto event_98_87_end;
        qualifier_20.clear_selection();
        playerdragonrider_4096_instances.clear_selection();
        if (!check_overlap(qualifier_20, playerdragonrider_4096_instances)) goto event_98_87_end;
        if (!((((Counter*)get_instance(guirings_127_instances))->value) == (0))) goto event_98_87_end;
        ((Active*)get_instance(playerdragonrider_4096_instances))->alterables->flags.enable(6);
    }
    event_98_87_end: ;
}
void Frames::event_func_22194()
{
    // event 99_87
    {
        if (!(group_main_engine_1)) goto event_99_87_end;
        if (!((((Active*)get_instance(playerdragonrider_4096_instances))->alterables->values.get(0)) <= (0))) goto event_99_87_end;
        qualifier_17.clear_selection();
        playerdragonrider_4096_instances.clear_selection();
        if (!check_overlap(qualifier_17, playerdragonrider_4096_instances)) goto event_99_87_end;
        if (!((((Counter*)get_instance(guirings_127_instances))->value) == (0))) goto event_99_87_end;
        ((Active*)get_instance(playerdragonrider_4096_instances))->alterables->flags.enable(6);
    }
    event_99_87_end: ;
}
void Frames::event_func_22195()
{
    // event 100_87
    {
        if (!(group_main_engine_1)) goto event_100_87_end;
        if (!(((Active*)get_instance(playerdragonrider_4096_instances))->alterables->flags.is_on(6))) goto event_100_87_end;
        if (once_condition_100_87) goto event_100_87_end;
        once_condition_100_87 = true;
        ((Active*)get_instance(playerdragonrider_4096_instances))->set_visible(false);
            group_main_engine_player_player_ship_dragon_dragon_movement_1 = false;
    
        media.play_id(SOUND_COMMON_STRIKE_23, -1, 1);
        ((Active*)get_instance(playerdragonhead_4095_instances))->alterables->values.add(11, 1);
        ((Active*)get_instance(playerdragonhead_4095_instances))->alterables->values.set(5, 0);
        ((Active*)get_instance(playerdragonhead_4095_instances))->alterables->values.set(6, 0);
        ((Active*)get_instance(playerzaotank_4124_instances))->alterables->values.set(5, 0);
    }
    event_100_87_end: ;
}
void Frames::event_func_22196()
{
    // event 101_87
    {
        if (!(group_main_engine_1)) goto event_101_87_end;
        if (!((((Active*)get_instance(playerdragonhead_4095_instances))->alterables->values.get(11)) > (0))) goto event_101_87_end;
        FrameObject * single_instance_101_87_0; single_instance_101_87_0 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(playerdragonrider_4096_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsplayersplode_327(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_101_87_0 == NULL)
                    single_instance_101_87_0 = new_obj;
            }
        }
        if (single_instance_101_87_0 == NULL) {
            single_instance_101_87_0 = add_object(create_effectsplayersplode_327(0, 0), 0);
            single_instance_101_87_0->destroy();
        }
        ((Active*)((Active*)single_instance_101_87_0))->get_movement()->set_speed(20+randrange_event(20));
        static FlatObjectList swap_101_87;
        swap_101_87.clear();
        {
            swap_101_87.push_back(((Active*)single_instance_101_87_0));
        }
        ((Active*)((Active*)single_instance_101_87_0))->set_angle(randrange_event(360), 0);
        ((Active*)((Active*)single_instance_101_87_0))->set_direction(((Active*)get_instance(playerdragonhead_4095_instances))->alterables->values.get(11));
        ((Active*)((Active*)single_instance_101_87_0))->set_x(((Active*)single_instance_101_87_0)->get_x()-16+(((Active*)get_instance(playerdragonhead_4095_instances))->alterables->values.get(11)/MathHelper()/6)*6);
        ((Active*)((Active*)single_instance_101_87_0))->set_y(((Active*)single_instance_101_87_0)->get_y()-16+(((Active*)get_instance(playerdragonhead_4095_instances))->alterables->values.get(11)%MathHelper()%6)*6);
        ((Active*)get_instance(playerdragonhead_4095_instances))->alterables->values.set(11, (((Active*)get_instance(playerdragonhead_4095_instances))->alterables->values.get(11)+1)%MathHelper()%32);
        swap_position(swap_101_87);
    }
    event_101_87_end: ;
}
void Frames::event_func_22197()
{
    // event 105_87
    {
        if (!(group_main_engine_1)) goto event_105_87_end;
        effectsplayersplode_327_instances.clear_selection();
        for (ObjectIterator it(effectsplayersplode_327_instances); !it.end(); ++it) {
            ((Active*)*it)->set_angle(((Active*)*it)->get_angle()+1+((Active*)*it)->get_movement()->get_speed()*0.2, 0);
            ((Active*)*it)->set_scale(0.5);
            ((Active*)*it)->force_frame(global_values->get(1));
        }
    }
    event_105_87_end: ;
}
void Frames::event_func_22198()
{
    // event 106_87
    {
        if (!(group_main_engine_1)) goto event_106_87_end;
        effectsplayersplode_327_instances.clear_selection();
        for (ObjectIterator it(effectsplayersplode_327_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_y()) > (frame_bottom()+12))) { it.deselect(); continue; }
        }
        if (!effectsplayersplode_327_instances.has_selection()) goto event_106_87_end;
        for (ObjectIterator it(effectsplayersplode_327_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_106_87_end: ;
}
void Frames::event_func_22199()
{
    // event 107_87
    {
        if (!(group_main_engine_1)) goto event_107_87_end;
        if (!(((Active*)get_instance(playerdragonrider_4096_instances))->alterables->flags.is_on(6))) goto event_107_87_end;
        if (!((((Active*)get_instance(guiicon_471_instances))->alterables->values.get(0)) < (40))) goto event_107_87_end;
        ((Active*)get_instance(guiicon_471_instances))->alterables->values.add(0, 1);
        ((Active*)get_instance(guiicon_471_instances))->set_y(((Active*)get_instance(guiicon_471_instances))->get_y()-1);
        ((Active*)get_instance(guienergy_129_instances))->set_y(((Active*)get_instance(guienergy_129_instances))->get_y()-1);
        ((Active*)get_instance(guiscoretimerings_470_instances))->set_y(((Active*)get_instance(guiscoretimerings_470_instances))->get_y()-1);
        ((Counter*)get_instance(guirings_127_instances))->set_y(((Counter*)get_instance(guirings_127_instances))->get_y()-1);
        ((Counter*)get_instance(guilives_473_instances))->set_y(((Counter*)get_instance(guilives_473_instances))->get_y()-1);
        ((Counter*)get_instance(guicrystal_126_instances))->set_y(((Counter*)get_instance(guicrystal_126_instances))->get_y()-1);
    }
    event_107_87_end: ;
}
void Frames::event_func_22200()
{
    // event 108_87
    {
        if (!(group_main_engine_1)) goto event_108_87_end;
        if (!(((Active*)get_instance(playerdragonrider_4096_instances))->alterables->flags.is_on(6))) goto event_108_87_end;
        if (!(((Active*)get_instance(playerdragonrider_4096_instances))->alterables->flags.is_off(8))) goto event_108_87_end;
        ((Active*)get_instance(playerdragonrider_4096_instances))->alterables->values.add(4, 1);
    }
    event_108_87_end: ;
}
void Frames::event_func_22201()
{
    // event 109_87
    {
        if (!(group_main_engine_1)) goto event_109_87_end;
        if (!((((Active*)get_instance(playerdragonrider_4096_instances))->alterables->values.get(4)) == (70))) goto event_109_87_end;
        if (not_always_109_87 > loop_count) {
            not_always_109_87 = loop_count + 2;
            goto event_109_87_end;
        }
        not_always_109_87 = loop_count + 2;
        set_lives(manager.lives - (1));
    }
    event_109_87_end: ;
}
void Frames::event_func_22202()
{
    // event 110_87
    {
        if (!(group_main_engine_1)) goto event_110_87_end;
        if (!((((Active*)get_instance(playerdragonrider_4096_instances))->alterables->values.get(4)) == (90))) goto event_110_87_end;
        levelcardfade2_24_instances.empty_selection();
        // select single: false false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_levelcardfade2_24(0, 0), 7);
            levelcardfade2_24_instances.add_back();
        }
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(frame_left());
            ((Active*)*it)->set_y(frame_top());
            ((Active*)*it)->set_x_scale(global_values->get(16));
            ((Active*)*it)->set_y_scale(global_values->get(17));
        }
    }
    event_110_87_end: ;
}
