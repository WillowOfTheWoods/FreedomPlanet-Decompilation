#include "events.h"
#include "framedata.h"
#include "lists.h"
#include "media.h"
#include "objects.h"
#include "bitarray.h"

void Frames::event_func_5688()
{
    // event 1570_24
    {
        if (!(group_main_engine_1)) goto event_1570_24_end;
        objectpot_1201_instances.clear_selection();
        for (ObjectIterator it(objectpot_1201_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) >= (5))) { it.deselect(); continue; }
        }
        if (!objectpot_1201_instances.has_selection()) goto event_1570_24_end;
        for (ObjectIterator it(objectpot_1201_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(8);
        }
    }
    event_1570_24_end: ;
}
void Frames::event_func_5689()
{
    // event 1571_24
    {
        if (!(group_main_engine_1)) goto event_1571_24_end;
        gimmickrollingplatform2_1186_instances.clear_selection();
        for (ObjectIterator it(gimmickrollingplatform2_1186_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_instance(gimmickrollingplatform_1187_instances, it.current_index));
            if (parent == NULL) goto pos_end_1571_24_0;
            ((Active*)*it)->set_global_position(parent->get_x() + 0, parent->get_y() + 0);
            pos_end_1571_24_0: ;
        }
        for (ObjectIterator it(gimmickrollingplatform2_1186_instances); !it.end(); ++it) {
            ((Active*)*it)->set_angle(((Active*)*it)->get_angle()-(((Active*)get_instance(gimmickrollingplatform_1187_instances, it.current_index, default_active_instance))->alterables->values.get(1)*4), 0);
        }
    }
    event_1571_24_end: ;
}
void Frames::event_func_5690()
{
    // event 1578_24
    {
        if (!(group_main_engine_1)) goto event_1578_24_end;
        {
            loop_hopper_running = true;
            int times = int(1);
            loop_hopper_index = 0;
            while (loop_hopper_index < times) {
                loop_hopper_24();
                if (!loop_hopper_running) break;
                loop_hopper_index++;
            }
        }
        // {}
        // {}
    }
    event_1578_24_end: ;
}
void Frames::event_func_5691()
{
    // event 1595_24
    {
        if (!(group_main_engine_1)) goto event_1595_24_end;
        enemyhopper_1184_instances.clear_selection();
        for (ObjectIterator it(enemyhopper_1184_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (0))) { it.deselect(); continue; }
        }
        if (!enemyhopper_1184_instances.has_selection()) goto event_1595_24_end;
        for (ObjectIterator it(enemyhopper_1184_instances); !it.end(); ++it) {
            ((Active*)*it)->force_direction(10);
        }
    }
    event_1595_24_end: ;
}
void Frames::event_func_5692()
{
    // event 1596_24
    {
        if (!(group_main_engine_1)) goto event_1596_24_end;
        enemyhopper_1184_instances.clear_selection();
        for (ObjectIterator it(enemyhopper_1184_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (0))) { it.deselect(); continue; }
            if (((Active*)(*it))->overlaps_background()) { it.deselect(); continue; }
        }
        if (!enemyhopper_1184_instances.has_selection()) goto event_1596_24_end;
        if (!check_not_overlap(enemyhopper_1184_instances, qualifier_7)) goto event_1596_24_end;
        if (!check_not_overlap(enemyhopper_1184_instances, qualifier_8)) goto event_1596_24_end;
        for (ObjectIterator it(enemyhopper_1184_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(((Active*)*it)->alterables->values.get(8));
            ((Active*)*it)->alterables->values.set(6, get_min(((Active*)*it)->alterables->values.get(6)+0.25, 12));
            ((Active*)*it)->alterables->values.add(8, ((Active*)*it)->alterables->values.get(6));
        }
    }
    event_1596_24_end: ;
}
void Frames::event_func_5693()
{
    // event 1597_24
    {
        if (!(group_main_engine_1)) goto event_1597_24_end;
        enemyhopper_1184_instances.clear_selection();
        for (ObjectIterator it(enemyhopper_1184_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (0))) { it.deselect(); continue; }
        }
        if (!enemyhopper_1184_instances.has_selection()) goto event_1597_24_end;
        for (ObjectIterator it(enemyhopper_1184_instances); !it.end(); ++it) {
            ((Active*)*it)->force_direction(((Active*)*it)->get_direction());
        }
    }
    event_1597_24_end: ;
}
void Frames::event_func_5694()
{
    // event 1598_24
    {
        if (!(group_main_engine_1)) goto event_1598_24_end;
        enemyhopper_1184_instances.clear_selection();
        for (ObjectIterator it(enemyhopper_1184_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (0))) { it.deselect(); continue; }
            if (((Active*)(*it))->test_animation(10)) { it.deselect(); continue; }
        }
        if (!enemyhopper_1184_instances.has_selection()) goto event_1598_24_end;
        for (ObjectIterator it(enemyhopper_1184_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(0);
        }
    }
    event_1598_24_end: ;
}
void Frames::event_func_5695()
{
    // event 1599_24
    {
        if (!(group_main_engine_1)) goto event_1599_24_end;
        enemyhopper_1184_instances.clear_selection();
        for (ObjectIterator it(enemyhopper_1184_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (0))) { it.deselect(); continue; }
            if (((Active*)(*it))->is_near_border(-200)) { it.deselect(); continue; }
            if (((Active*)(*it))->test_animation(10)) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_frame()) == (3))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(12))) { it.deselect(); continue; }
        }
        if (!enemyhopper_1184_instances.has_selection()) goto event_1599_24_end;
        for (ObjectIterator it(enemyhopper_1184_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(12);
            ((Active*)*it)->alterables->values.set(9, 2);
        }
        {
            loop_hopper_spore_running = true;
            int times = int(2);
            loop_hopper_spore_index = 0;
            while (loop_hopper_spore_index < times) {
                loop_hopper_spore_24();
                if (!loop_hopper_spore_running) break;
                loop_hopper_spore_index++;
            }
        }
        // {}
        // {(1184, 2): 'enemyhopper_1184_instances'}
    }
    event_1599_24_end: ;
}
void Frames::event_func_5696()
{
    // event 1600_24
    {
        if (!(group_main_engine_1)) goto event_1600_24_end;
        enemyhopper_1184_instances.clear_selection();
        for (ObjectIterator it(enemyhopper_1184_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (0))) { it.deselect(); continue; }
            if (((Active*)(*it))->is_near_border(-100)) { it.deselect(); continue; }
        }
        if (!enemyhopper_1184_instances.has_selection()) goto event_1600_24_end;
        for (ObjectIterator it(enemyhopper_1184_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(4, 1);
        }
    }
    event_1600_24_end: ;
}
void Frames::event_func_5697()
{
    // event 1601_24
    {
        if (!(group_main_engine_1)) goto event_1601_24_end;
        enemyhopper_1184_instances.clear_selection();
        for (ObjectIterator it(enemyhopper_1184_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(4)) > (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) > (((Active*)get_instance(player_406_instances))->get_x()))) { it.deselect(); continue; }
        }
        if (!enemyhopper_1184_instances.has_selection()) goto event_1601_24_end;
        for (ObjectIterator it(enemyhopper_1184_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, 1);
            ((Active*)*it)->alterables->values.set(7, ((Active*)*it)->get_x());
            ((Active*)*it)->alterables->values.set(8, ((Active*)*it)->get_y());
            ((Active*)*it)->set_direction(16);
            ((Active*)*it)->alterables->flags.disable(12);
        }
    }
    event_1601_24_end: ;
}
void Frames::event_func_5698()
{
    // event 1602_24
    {
        if (!(group_main_engine_1)) goto event_1602_24_end;
        enemyhopper_1184_instances.clear_selection();
        for (ObjectIterator it(enemyhopper_1184_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(4)) > (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) <= (((Active*)get_instance(player_406_instances))->get_x()))) { it.deselect(); continue; }
        }
        if (!enemyhopper_1184_instances.has_selection()) goto event_1602_24_end;
        for (ObjectIterator it(enemyhopper_1184_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, 1);
            ((Active*)*it)->alterables->values.set(7, ((Active*)*it)->get_x());
            ((Active*)*it)->alterables->values.set(8, ((Active*)*it)->get_y());
            ((Active*)*it)->set_direction(0);
            ((Active*)*it)->alterables->flags.disable(12);
        }
    }
    event_1602_24_end: ;
}
void Frames::event_func_5699()
{
    // event 1603_24
    {
        if (!(group_main_engine_1)) goto event_1603_24_end;
        enemyhopper_1184_instances.clear_selection();
        for (ObjectIterator it(enemyhopper_1184_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (1))) { it.deselect(); continue; }
        }
        if (!enemyhopper_1184_instances.has_selection()) goto event_1603_24_end;
        for (ObjectIterator it(enemyhopper_1184_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(7);
        }
    }
    event_1603_24_end: ;
}
void Frames::event_func_5700()
{
    // event 1604_24
    {
        if (!(group_main_engine_1)) goto event_1604_24_end;
        enemyhopper_1184_instances.clear_selection();
        for (ObjectIterator it(enemyhopper_1184_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_frame()) >= (9))) { it.deselect(); continue; }
        }
        if (!enemyhopper_1184_instances.has_selection()) goto event_1604_24_end;
        for (ObjectIterator it(enemyhopper_1184_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, 2);
            ((Active*)*it)->alterables->values.set(6, -7);
            ((Active*)*it)->alterables->values.set(5, ((((Active*)*it)->get_direction()/MathHelper()/8)-1)*-1);
        }
    }
    event_1604_24_end: ;
}
void Frames::event_func_5701()
{
    // event 1605_24
    {
        if (!(group_main_engine_1)) goto event_1605_24_end;
        enemyhopper_1184_instances.clear_selection();
        for (ObjectIterator it(enemyhopper_1184_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (2))) { it.deselect(); continue; }
        }
        if (!enemyhopper_1184_instances.has_selection()) goto event_1605_24_end;
        for (ObjectIterator it(enemyhopper_1184_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(8);
            ((Active*)*it)->set_x(((Active*)*it)->alterables->values.get(7));
            ((Active*)*it)->set_y(((Active*)*it)->alterables->values.get(8));
            ((Active*)*it)->alterables->values.set(6, get_min(((Active*)*it)->alterables->values.get(6)+0.25, 12));
            ((Active*)*it)->alterables->values.add(8, ((Active*)*it)->alterables->values.get(6));
        }
    }
    event_1605_24_end: ;
}
void Frames::event_func_5702()
{
    // event 1606_24
    bool or_result_1606_24 = false;
    bool or_temp_result_1606_24_0 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1606_24_0_end;
        enemyhopper_1184_instances.clear_selection();
        for (ObjectIterator it(enemyhopper_1184_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (2))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(5)) < (0))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(3))) { it.deselect(); continue; }
        }
        if (!enemyhopper_1184_instances.has_selection()) goto or_event_1606_24_0_end;
        or_result_1606_24 = true;
        or_temp_result_1606_24_0 = true;
    }
    or_event_1606_24_0_end: ;
    enemyhopper_1184_instances.clear_saved_selection();
    if (or_temp_result_1606_24_0) {
        enemyhopper_1184_instances.save_selection();
    }
    // event 1606_24
    bool or_temp_result_1606_24_1 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1606_24_1_end;
        enemyhopper_1184_instances.clear_selection();
        for (ObjectIterator it(enemyhopper_1184_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (2))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(5)) > (0))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(5))) { it.deselect(); continue; }
        }
        if (!enemyhopper_1184_instances.has_selection()) goto or_event_1606_24_1_end;
        or_result_1606_24 = true;
        or_temp_result_1606_24_1 = true;
        or_event_1606_24_1_end: ;
        if (or_temp_result_1606_24_1) {
            enemyhopper_1184_instances.save_selection();
        }
        if (!or_result_1606_24) goto or_final_or_event_1606_24_1_end;
        enemyhopper_1184_instances.empty_selection();
        if (or_temp_result_1606_24_0 || or_temp_result_1606_24_1) {
            enemyhopper_1184_instances.restore_selection();
        }
        for (ObjectIterator it(enemyhopper_1184_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(7, ((Active*)*it)->alterables->values.get(5));
        }
    }
    or_final_or_event_1606_24_1_end: ;
}
void Frames::event_func_5703()
{
    // event 1607_24
    {
        if (!(group_main_engine_1)) goto event_1607_24_end;
        enemyhopper_1184_instances.clear_selection();
        for (ObjectIterator it(enemyhopper_1184_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (2))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(6)) < (0))) { it.deselect(); continue; }
        }
        if (!enemyhopper_1184_instances.has_selection()) goto event_1607_24_end;
        if (!(test_obstacle(((Active*)get_single(enemyhopper_1184_instances, default_active_instance))->get_x(), ((Active*)get_single(enemyhopper_1184_instances, default_active_instance))->get_box_index(1)+8))) goto event_1607_24_end;
        for (ObjectIterator it(enemyhopper_1184_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(6, 0);
        }
    }
    event_1607_24_end: ;
}
void Frames::event_func_5704()
{
    // event 1608_24
    {
        if (!(group_main_engine_1)) goto event_1608_24_end;
        enemyhopper_1184_instances.clear_selection();
        for (ObjectIterator it(enemyhopper_1184_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (2))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(6)) >= (0))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_on(4))) { it.deselect(); continue; }
        }
        if (!enemyhopper_1184_instances.has_selection()) goto event_1608_24_end;
        for (ObjectIterator it(enemyhopper_1184_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(10);
            ((Active*)*it)->alterables->values.set(3, 0);
            ((Active*)*it)->alterables->values.set(4, -80);
        }
        media.play_id(SOUND_LAND_2_54, -1, 1);
    }
    event_1608_24_end: ;
}
void Frames::event_func_5705()
{
    // event 1609_24
    {
        if (!(group_main_engine_1)) goto event_1609_24_end;
        enemyhopper_1184_instances.clear_selection();
        for (ObjectIterator it(enemyhopper_1184_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) != (3))) { it.deselect(); continue; }
        }
        if (!enemyhopper_1184_instances.has_selection()) goto event_1609_24_end;
        FrameObject * single_instance_1609_24_0; single_instance_1609_24_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemyhopper_1184_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsdebris_336(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1609_24_0 == NULL)
                    single_instance_1609_24_0 = new_obj;
            }
        }
        if (single_instance_1609_24_0 == NULL) {
            single_instance_1609_24_0 = add_object(create_effectsdebris_336(0, 0), 0);
            single_instance_1609_24_0->destroy();
        }
        ((Active*)((Active*)single_instance_1609_24_0))->get_movement()->set_speed(50+randrange_event(30));
        ((Active*)((Active*)single_instance_1609_24_0))->force_frame(17);
    }
    event_1609_24_end: ;
}
void Frames::event_func_5706()
{
    // event 1610_24
    {
        if (!(group_main_engine_1)) goto event_1610_24_end;
        enemyhopper_1184_instances.clear_selection();
        for (ObjectIterator it(enemyhopper_1184_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) != (3))) { it.deselect(); continue; }
        }
        if (!enemyhopper_1184_instances.has_selection()) goto event_1610_24_end;
        for (ObjectIterator it(enemyhopper_1184_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, 3);
        }
        FrameObject * single_instance_1610_24_0; single_instance_1610_24_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemyhopper_1184_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsdebris_336(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1610_24_0 == NULL)
                    single_instance_1610_24_0 = new_obj;
            }
        }
        if (single_instance_1610_24_0 == NULL) {
            single_instance_1610_24_0 = add_object(create_effectsdebris_336(0, 0), 0);
            single_instance_1610_24_0->destroy();
        }
        ((Active*)((Active*)single_instance_1610_24_0))->get_movement()->set_speed(50+randrange_event(30));
        ((Active*)((Active*)single_instance_1610_24_0))->force_frame(16);
    }
    event_1610_24_end: ;
}
void Frames::event_func_5707()
{
    // event 1611_24
    {
        if (!(group_main_engine_1)) goto event_1611_24_end;
        enemyhopper_1184_instances.clear_selection();
        for (ObjectIterator it(enemyhopper_1184_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (3))) { it.deselect(); continue; }
        }
        if (!enemyhopper_1184_instances.has_selection()) goto event_1611_24_end;
        for (ObjectIterator it(enemyhopper_1184_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(9);
        }
    }
    event_1611_24_end: ;
}
void Frames::event_func_5708()
{
    // event 1612_24
    bool or_result_1612_24 = false;
    bool or_temp_result_1612_24_0 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1612_24_0_end;
        enemyhopper_1184_instances.clear_selection();
        for (ObjectIterator it(enemyhopper_1184_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
        }
        if (!enemyhopper_1184_instances.has_selection()) goto or_event_1612_24_0_end;
        qualifier_7.clear_selection();
        if (!check_overlap(enemyhopper_1184_instances, qualifier_7)) goto or_event_1612_24_0_end;
        for (ObjectIterator it(enemyhopper_1184_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(24)) > (0))) { it.deselect(); continue; }
        }
        if (!enemyhopper_1184_instances.has_selection()) goto or_event_1612_24_0_end;
        or_result_1612_24 = true;
        or_temp_result_1612_24_0 = true;
    }
    or_event_1612_24_0_end: ;
    qualifier_7.clear_saved_selection();
    enemyhopper_1184_instances.clear_saved_selection();
    if (or_temp_result_1612_24_0) {
        qualifier_7.save_selection();
        enemyhopper_1184_instances.save_selection();
    }
    // event 1612_24
    bool or_temp_result_1612_24_1 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1612_24_1_end;
        enemyhopper_1184_instances.clear_selection();
        for (ObjectIterator it(enemyhopper_1184_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
        }
        if (!enemyhopper_1184_instances.has_selection()) goto or_event_1612_24_1_end;
        qualifier_8.clear_selection();
        if (!check_overlap(enemyhopper_1184_instances, qualifier_8)) goto or_event_1612_24_1_end;
        for (ObjectIterator it(enemyhopper_1184_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(24)) > (0))) { it.deselect(); continue; }
        }
        if (!enemyhopper_1184_instances.has_selection()) goto or_event_1612_24_1_end;
        or_result_1612_24 = true;
        or_temp_result_1612_24_1 = true;
    }
    or_event_1612_24_1_end: ;
    qualifier_8.clear_saved_selection();
    if (or_temp_result_1612_24_1) {
        enemyhopper_1184_instances.save_selection();
        qualifier_8.save_selection();
    }
    // event 1612_24
    bool or_temp_result_1612_24_2 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1612_24_2_end;
        enemyhopper_1184_instances.clear_selection();
        for (ObjectIterator it(enemyhopper_1184_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->overlaps_background())) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(24)) > (0))) { it.deselect(); continue; }
        }
        if (!enemyhopper_1184_instances.has_selection()) goto or_event_1612_24_2_end;
        or_result_1612_24 = true;
        or_temp_result_1612_24_2 = true;
        or_event_1612_24_2_end: ;
        if (or_temp_result_1612_24_2) {
            enemyhopper_1184_instances.save_selection();
        }
        if (!or_result_1612_24) goto or_final_or_event_1612_24_2_end;
        enemyhopper_1184_instances.empty_selection();
        qualifier_8.empty_selection();
        qualifier_7.empty_selection();
        if (or_temp_result_1612_24_0) {
            qualifier_7.restore_selection();
        }
        if (or_temp_result_1612_24_0 || or_temp_result_1612_24_1 || or_temp_result_1612_24_2) {
            enemyhopper_1184_instances.restore_selection();
        }
        if (or_temp_result_1612_24_1) {
            qualifier_8.restore_selection();
        }
        FrameObject * single_instance_1612_24_0; single_instance_1612_24_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemyhopper_1184_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_objectkeystone_328(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1612_24_0 == NULL)
                    single_instance_1612_24_0 = new_obj;
            }
        }
        if (single_instance_1612_24_0 == NULL) {
            single_instance_1612_24_0 = add_object(create_objectkeystone_328(0, 0), 0);
            single_instance_1612_24_0->destroy();
        }
        ((Active*)((Active*)single_instance_1612_24_0))->set_direction(2);
        FrameObject * single_instance_1612_24_1; single_instance_1612_24_1 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemyhopper_1184_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion01_326(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1612_24_1 == NULL)
                    single_instance_1612_24_1 = new_obj;
            }
        }
        if (single_instance_1612_24_1 == NULL) {
            single_instance_1612_24_1 = add_object(create_effectsexplosion01_326(0, 0), 0);
            single_instance_1612_24_1->destroy();
        }
        for (ObjectIterator it(enemyhopper_1184_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, -5);
        }
        {
            loop_spawndebris_running = true;
            int times = int(5);
            loop_spawndebris_index = 0;
            while (loop_spawndebris_index < times) {
                loop_spawndebris_24();
                if (!loop_spawndebris_running) break;
                loop_spawndebris_index++;
            }
        }
        // {}
        // {(2668, 2): 'levelfireplatform1_2668_instances', (374, 2): 'laddertop_374_instances', (1424, 2): 'gimmickmovingpillar2_1424_instances', (1834, 2): 'leveltrolleyplatform2_1834_instances', (2132, 2): 'hazardspikesright_580_instances', (4021, 2): 'hazardspikesright2_4021_instances', (3356, 2): 'objectswitchblock2_3356_instances', (1518, 2): 'levellayer015_1277_instances', (581, 2): 'monitorkeystone_581_instances', (3951, 2): 'hslayer1pipe5_3951_instances', (976, 2): 'spiraltunnelmask_976_instances', (1841, 2): 'gimmickverticalhalfpipe5_1841_instances', (1783, 2): 'levelferriswheel4_1783_instances', (772, 2): 'switchdoor2_772_instances', (1893, 2): 'bossgate_1893_instances', (404, 2): 'playeractionvaluesa_404_instances', (3819, 2): 'customtile5_3819_instances', (2129, 2): 'hazardspikesup_577_instances', (1403, 2): 'levelfloatingplatform2_1403_instances', (2442, 2): 'hazardspikesup_577_instances', (1761, 2): 'layer1loop3_1761_instances', (3651, 2): 'fdlooplayer12_3651_instances', (1270, 2): 'gimmickmovingfloor2_1270_instances', (850, 2): 'levelcrusher1_850_instances', (2985, 2): 'active_2985_instances', (2740, 2): 'levelspinplatform_2740_instances', (2827, 2): 'tbpipeloop5_2827_instances', (2320, 2): 'gimmickchainwallmaskdown_2320_instances', (1050, 2): 'treetrunk_1050_instances', (831, 2): 'breakableaquabrick2_831_instances', (1102, 2): 'levellayer1loop03_1102_instances', (2730, 2): 'objectexplosiveblock_2730_instances', (401, 2): 'mastergroupsa_401_instances', (1277, 2): 'levellayer015_1277_instances', (1780, 2): 'levelferriswheel1_1780_instances', (857, 2): 'slimefloor_857_instances', (366, 2): 'levellayer116_366_instances', (453, 2): 'yellowspringleft_453_instances', (2240, 2): 'sbloop6_2240_instances', (1836, 2): 'gimmickverticalhalfpipe1_1836_instances', (2292, 2): 'gimmickswingplatform_786_instances', (1872, 2): 'layer0loop3_1872_instances', (1975, 2): 'turningspring_1975_instances', (3470, 2): 'airlock4_3470_instances', (2211, 2): 'levelsbplatform3_2211_instances', (3348, 2): 'bgloop2_3348_instances', (2263, 2): 'levelcrystalspike_2263_instances', (3558, 2): 'fdplatform_3558_instances', (2980, 2): 'pllayer11_2980_instances', (1505, 2): 'breakableruins_1200_instances', (968, 2): 'hazardspikesup_577_instances', (1746, 2): 'gimmicklanternbridge5_1746_instances', (1833, 2): 'leveltrolleyplatform_1833_instances', (1429, 2): 'levelminetrackswitch_1429_instances', (2289, 2): 'sbloop7_2289_instances', (2131, 2): 'hazardspikesleft_579_instances', (3355, 2): 'objectswitchblock1_3355_instances', (2848, 2): 'gimmickconveyorbeltleft3_2848_instances', (1763, 2): 'breakablewall_1763_instances', (1517, 2): 'levellayer02_1254_instances', (1256, 2): 'gimmickrelicflippanel_1256_instances', (1010, 2): 'switchdoor_756_instances', (2900, 2): 'bosstbplatform_2900_instances', (2987, 2): 'pllayer12_2987_instances', (1210, 2): 'hazardspikesright_580_instances', (1395, 2): 'rmalternatepath2_1395_instances', (3188, 2): 'levelthcollapsingplatformpiece_3188_instances', (2871, 2): 'tbpipeloop10_2871_instances', (3142, 2): 'hazardspikesleft_579_instances', (674, 2): 'levelaxelplatform1_674_instances', (429, 2): 'gimmickbridgelog_429_instances', (2318, 2): 'breakablefloor2_1776_instances', (455, 2): 'redspringupright_455_instances', (2354, 2): 'gimmickbridgelog_429_instances', (1269, 2): 'gimmickmovingfloor1_1269_instances', (2032, 2): 'breakablefloor2_1776_instances', (762, 2): 'aquabrickplatform_762_instances', (2739, 2): 'levelpistonplatform1_2739_instances', (1049, 2): 'levelballtunnel1_1049_instances', (3456, 2): 'scrollingfloor2_3456_instances', (2284, 2): 'pushableblock4_2284_instances', (1101, 2): 'levellayer115_1101_instances', (2238, 2): 'sbloop5_2238_instances', (2325, 2): 'levelsbmovingblock1_2325_instances', (3185, 2): 'enemyrocketpunchershield_3185_instances', (1414, 2): 'gimmickelevator2_1414_instances', (365, 2): 'levellayer115_365_instances', (3954, 2): 'hslayer0pipe_3954_instances', (1748, 2): 'gimmicklanternbridge7_1748_instances', (1431, 2): 'levelhandcar_1431_instances', (2106, 2): 'shipplatform1_2106_instances', (3832, 2): 'customtile18_3832_instances', (1887, 2): 'layer0block_1887_instances', (3469, 2): 'airlock1_3469_instances', (1519, 2): 'gimmickdrillplatform_1519_instances', (2281, 2): 'levelballtunnel3_2281_instances', (1012, 2): 'levellayer115_365_instances', (3838, 2): 'customtile24_3838_instances', (1877, 2): 'largecolumn2_1877_instances', (3664, 2): 'fdlooplayer15_3664_instances', (3347, 2): 'bgloop1_3347_instances', (2840, 2): 'gimmickconveyorbeltright_2840_instances', (3214, 2): 'bossdoor_3214_instances', (3557, 2): 'lockedlabdoorbarrier_3557_instances', (1248, 2): 'levellayer101_1248_instances', (2113, 2): 'switchplatform_2113_instances', (2472, 2): 'levelicebarrier_2472_instances', (1202, 2): 'digspothole_1202_instances', (3337, 2): 'levelcrankferris_3337_instances', (2846, 2): 'gimmickconveyorbeltleft_2846_instances', (1745, 2): 'gimmicklanternbridge4_1745_instances', (1254, 2): 'levellayer02_1254_instances', (2478, 2): 'gimmickflyingleafplatformmask_2478_instances', (3589, 2): 'objectbiglift_3589_instances', (3180, 2): 'levelhideoutplatform1_3180_instances', (2443, 2): 'leveljccollapsingplatformpiece_2443_instances', (1271, 2): 'gimmickmovingfloor3_1271_instances', (3057, 2): 'objectvanishingblock_3057_instances', (851, 2): 'levelcrusher2_851_instances', (344, 2): 'monitorwatershield_344_instances', (1209, 2): 'hazardspikesleft_579_instances', (3941, 2): 'hslayer1pipe3_3941_instances', (2224, 2): 'sbloop1_2224_instances', (3187, 2): 'levelthcollapsingplatform_3187_instances', (550, 2): 'pushableblock1_550_instances', (2030, 2): 'carouselplatform_2030_instances', (3141, 2): 'hazardspikesup_577_instances', (1784, 2): 'hazardspikesup_577_instances', (2317, 2): 'breakablefloor1_1775_instances', (3956, 2): 'hslayer0pipe3_3956_instances', (2108, 2): 'shipplatform3_2108_instances', (761, 2): 'breakableaquabrick_761_instances', (32782, 2): 'qualifier_7', (1740, 2): 'gimmickrollingarchbase_1740_instances', (1423, 2): 'gimmickmovingpillar1_1423_instances', (4233, 2): 'floorcandle2_4233_instances', (3824, 2): 'customtile10_3824_instances', (2823, 2): 'gimmickcrankplatformtop1_2823_instances', (3830, 2): 'customtile16_3830_instances', (3656, 2): 'fdlooplayer02_3656_instances', (958, 2): 'levelmovingplatform2_958_instances', (3953, 2): 'hslayer1pipe7_3953_instances', (1747, 2): 'gimmicklanternbridge6_1747_instances', (1421, 2): 'gimmickrisingswing_1421_instances', (3662, 2): 'fdlooplayer04_3662_instances', (2464, 2): 'jcloop3_2464_instances', (1194, 2): 'gimmickrelicpanel_1194_instances', (790, 2): 'levelcrusher1_790_instances', (826, 2): 'levellayer1loop03_826_instances', (1011, 2): 'levellayer1loop03_826_instances', (2470, 2): 'hazardspikesright_580_instances', (3837, 2): 'customtile23_3837_instances', (3060, 2): 'gimmickbreakoutplatform_3060_instances', (458, 2): 'redspringright_458_instances', (2435, 2): 'enemybullfragmask_2435_instances', (3126, 2): 'enemytotematic_3126_instances', (756, 2): 'switchdoor_756_instances', (1980, 2): 'levelmovingplatform1_1980_instances', (2845, 2): 'tbpipeloop9_2845_instances', (1253, 2): 'levellayer001_1253_instances', (3143, 2): 'hazardspikesright_580_instances', (675, 2): 'levelaxelplatform2_675_instances', (342, 2): 'monitorwoodshield_342_instances', (2477, 2): 'leveljccollapsingplatform_2460_instances', (542, 2): 'levelfloatingplatform_542_instances', (578, 2): 'hazardspikesdown_578_instances', (763, 2): 'collapsingplatform_763_instances', (3948, 2): 'hslayer1pipe_3948_instances', (2239, 2): 'sbloop4_2239_instances', (4025, 2): 'collapsingsegment2_4025_instances', (3360, 2): 'objecttransporter_3360_instances', (3816, 2): 'customtile2_3816_instances', (1871, 2): 'ramp2_1871_instances', (1522, 2): 'levelrmplatform_1522_instances', (3857, 2): 'levelmovingplatform2_958_instances', (3955, 2): 'hslayer0pipe2_3955_instances', (2685, 2): 'levelscrollingplatform2_2685_instances', (1503, 2): 'levellayer117_1503_instances', (2107, 2): 'shipplatform2_2107_instances', (1600, 2): 'lightstonedoor1_1600_instances', (3489, 2): 'pressuredoor3_3489_instances', (776, 2): 'hazardspikesright_580_instances', (3654, 2): 'fdlooplayer03_3654_instances', (3839, 2): 'customtile25_3839_instances', (1028, 2): 'pushableblock2_1028_instances', (2830, 2): 'tbpipeloop4_2830_instances', (967, 2): 'levelmovingplatform3_967_instances', (424, 2): 'monitorrings_424_instances', (460, 2): 'redspringdown_460_instances', (2462, 2): 'jcloop4_2462_instances', (3829, 2): 'customtile15_3829_instances', (957, 2): 'levelvalleyplatform1_957_instances', (2744, 2): 'minibosstrapdoor_2744_instances', (2847, 2): 'gimmickconveyorbeltleft2_2847_instances', (450, 2): 'yellowspringupright_450_instances', (3968, 2): 'gimmickstarportrailplatform2_3968_instances', (3303, 2): 'levelglacierplatform2_3303_instances', (3661, 2): 'fdlooplayer14_3661_instances', (2879, 2): 'hazardspikesdown_578_instances', (4020, 2): 'hazardspikesup2_4020_instances', (2873, 2): 'gimmickwaterturbine_2873_instances', (580, 2): 'hazardspikesright_580_instances', (2469, 2): 'hazardspikesleft_579_instances', (2824, 2): 'gimmickcrankplatformtop2_2824_instances', (1025, 2): 'breakablerock2_1025_instances', (457, 2): 'redspringup_457_instances', (1840, 2): 'gimmickverticalhalfpipe2_1840_instances', (1436, 2): 'rmalternatepath_1436_instances', (2031, 2): 'breakablefloor1_1775_instances', (1524, 2): 'switchdoor_756_instances', (341, 2): 'monitorcrystals_341_instances', (1969, 2): 'levelwaterplatform_1969_instances', (1760, 2): 'layer1loop_1760_instances', (1514, 2): 'levellayer115_365_instances', (577, 2): 'hazardspikesup_577_instances', (2221, 2): 'breakablefloor2_1776_instances', (32783, 2): 'qualifier_8', (3743, 2): 'fdlasertunnelplatform_3743_instances', (1188, 2): 'hazardspikesup_577_instances', (942, 2): 'minibossbarrier_942_instances', (2053, 2): 'planeplatform_2053_instances', (1791, 2): 'minibossbulldozerhitbox_1791_instances', (978, 2): 'hazardspikesdown_578_instances', (3831, 2): 'customtile17_3831_instances', (1521, 2): 'levellayer03_1521_instances', (1276, 2): 'levellayer002_1276_instances', (774, 2): 'hazardspikesdown_578_instances', (452, 2): 'yellowspringright_452_instances', (3821, 2): 'customtile7_3821_instances', (3663, 2): 'fdlooplayer05_3663_instances', (1266, 2): 'minibossgolempiece1_1266_instances', (862, 2): 'levelaxelplatform3_862_instances', (688, 2): 'gimmickcollapsingplatformleftbrick02_688_instances', (2332, 2): 'crystalplatform_2332_instances', (2690, 2): 'airventplatform_2690_instances', (1185, 2): 'switchcolumnfront1_1185_instances', (2829, 2): 'tbpipeloop3_2829_instances', (2322, 2): 'gimmickchainwallmaskup_2322_instances', (459, 2): 'redspringleft_459_instances', (2778, 2): 'playerblocker_2778_instances', (2461, 2): 'jcloop1_2461_instances', (1796, 2): 'gimmickdragontunnelmask2_1796_instances', (449, 2): 'yellowspringupleft_449_instances', (1428, 2): 'levelfloatingplatform3_1428_instances', (2288, 2): 'active4_2288_instances', (343, 2): 'monitorearthshield_343_instances', (1884, 2): 'ramp1_1884_instances', (1838, 2): 'gimmickverticalhalfpipe3_1838_instances', (1516, 2): 'levellayer001_1253_instances', (579, 2): 'hazardspikesleft_579_instances', (1961, 2): 'layer0loop5_1961_instances', (1781, 2): 'levelferriswheel2_1781_instances', (3851, 2): 'objectspiketrap_3851_instances', (1752, 2): 'goldplatform3_1752_instances', (3841, 2): 'customtile27_3841_instances', (2669, 2): 'levellift_2669_instances', (1758, 2): 'layer0loop2_1758_instances', (1425, 2): 'gimmickmovingpillar3_1425_instances', (2982, 2): 'pllayer02_2982_instances', (2440, 2): 'levelcreekplatform_2440_instances', (1775, 2): 'breakablefloor1_1775_instances', (1513, 2): 'gimmickrollingplatformcave_1513_instances', (1268, 2): 'minibossgolem_1268_instances', (1022, 2): 'spinninglogmask_1022_instances', (3270, 2): 'gimmicksnowspiremask_3270_instances', (4023, 2): 'collapsingsegment1_4023_instances', (3655, 2): 'fdlooplayer11_3655_instances', (1187, 2): 'gimmickrollingplatform_1187_instances', (2831, 2): 'tbpipeloop6_2831_instances', (977, 2): 'hazardspikesleft_579_instances', (819, 2): 'gimmickrotatingpipe_819_instances', (2463, 2): 'jcloop2_2463_instances', (773, 2): 'hazardspikesup_577_instances', (1048, 2): 'levelfloatingplatform_1048_instances', (451, 2): 'yellowspringup_451_instances', (1071, 2): 'switchdoor_756_instances', (2770, 2): 'hazardfloortrap_2770_instances', (405, 2): 'playeractionvaluesb_405_instances', (1265, 2): 'minibossgolempiece2_1265_instances', (861, 2): 'slimeraft_861_instances', (2376, 2): 'gimmickleafplatform2_2376_instances', (2689, 2): 'lockeddoorbarrier_2689_instances', (1420, 2): 'levelmovingplatform01_1420_instances', (2280, 2): 'levelballtunnel2_2280_instances', (1876, 2): 'largecolumn_1876_instances', (2321, 2): 'gimmickcrusherplatform_2321_instances', (3960, 2): 'hslayer0pipe7_3960_instances', (1410, 2): 'pushableblock3_1410_instances', (3556, 2): 'levelelectriccrusher_3556_instances', (2286, 2): 'active2_2286_instances', (2112, 2): 'switchdoor_756_instances', (1795, 2): 'gimmickdragontunnelmask1_1795_instances', (3336, 2): 'bgplatform1_3336_instances', (3966, 2): 'gimmickrebounderend_3966_instances', (1744, 2): 'gimmicklanternbridge3_1744_instances', (3588, 2): 'fdrotatingbarrier_3588_instances', (1750, 2): 'goldplatform1_1750_instances', (1837, 2): 'gimmickverticalhalfpipe4_1837_instances', (1093, 2): 'bosstunnel2_1093_instances', (1515, 2): 'levellayer002_1276_instances', (3834, 2): 'customtile20_3834_instances', (1208, 2): 'hazardspikesdown_578_instances', (3010, 2): 'breakableplrock_3010_instances', (3815, 2): 'customtile1_3815_instances', (3553, 2): 'corkscrewdoor_3553_instances', (1014, 2): 'levellayer016_1014_instances', (3349, 2): 'bgloop3_3349_instances', (3447, 2): 'hazardspikesright_580_instances', (2842, 2): 'gimmickconveyorbeltright3_2842_instances', (825, 2): 'objectspinningbeam_825_instances', (979, 2): 'hazardspikesright_580_instances', (1757, 2): 'layer0loop_1757_instances', (1250, 2): 'levellayer1loop01_1250_instances', (846, 2): 'levelaxelplatform1_674_instances', (2981, 2): 'pllayer01_2981_instances', (775, 2): 'hazardspikesleft_579_instances', (426, 2): 'monitorcrate_426_instances', (2316, 2): 'enemymagnetizercrate_2316_instances', (969, 2): 'breakablerock_969_instances', (2306, 2): 'gimmickchainwallup_2306_instances', (3269, 2): 'objectteleblockmask_3269_instances', (1984, 2): 'layer0loop6_1984_instances', (2691, 2): 'hazardspikesup_577_instances', (1257, 2): 'levellayer0loop04_1015_instances', (2036, 2): 'scrollingfloor_2036_instances', (346, 2): 'monitormetalshield_346_instances', (1412, 2): 'active_1412_instances', (2375, 2): 'gimmickleafplatform1_2375_instances', (1955, 2): 'keyboard_1955_instances', (2226, 2): 'sbloop3_2226_instances', (3952, 2): 'hslayer1pipe6_3952_instances', (3958, 2): 'hslayer0pipe5_3958_instances', (1839, 2): 'gimmickverticalhalfpipe6_1839_instances', (2033, 2): 'bossgate_1893_instances', (3836, 2): 'customtile22_3836_instances', (1742, 2): 'gimmicklanternbridge1_1742_instances', (1409, 2): 'bossclawbase_1409_instances', (3555, 2): 'levelfdpushplatform_3555_instances', (2285, 2): 'active_2285_instances', (3826, 2): 'customtile12_3826_instances', (1200, 2): 'breakableruins_1200_instances', (2844, 2): 'tbpipeloop8_2844_instances', (1759, 2): 'layer1loop2_1759_instances', (1252, 2): 'levellayer116_366_instances', (3658, 2): 'fdlooplayer01_3658_instances', (3745, 2): 'hazardspikesleft_579_instances', (786, 2): 'gimmickswingplatform_786_instances', (1749, 2): 'gimmicklanternbridge8_1749_instances', (3833, 2): 'customtile19_3833_instances', (2308, 2): 'bosscrystalspire_2308_instances', (855, 2): 'levelaxelplatform2_675_instances', (2841, 2): 'gimmickconveyorbeltright2_2841_instances', (425, 2): 'monitorinvincibility_425_instances', (1982, 2): 'levelmovingplatform2_958_instances', (3856, 2): 'levelmovingplatform1_3856_instances', (1776, 2): 'breakablefloor2_1776_instances', (2684, 2): 'levelscrollingplatform1_2684_instances', (3129, 2): 'hazardspikesdown_578_instances', (1860, 2): 'gimmickdragontunnel1_1860_instances', (2761, 2): 'levelfireplatform2_2761_instances', (3985, 2): 'levelmovingplatform1_3856_instances', (2035, 2): 'gimmickelevator_2035_instances', (345, 2): 'monitorfireshield_345_instances', (3950, 2): 'hslayer1pipe4_3950_instances', (2287, 2): 'active3_2287_instances', (3828, 2): 'customtile14_3828_instances', (2225, 2): 'sbloop2_2225_instances', (3967, 2): 'gimmickstarportrailplatform_3967_instances', (3818, 2): 'customtile4_3818_instances', (3957, 2): 'hslayer0pipe4_3957_instances', (1751, 2): 'goldplatform2_1751_instances', (2109, 2): 'levelsbplatform1_2109_instances', (2872, 2): 'tbpipeloop11_2872_instances', (2468, 2): 'hazardspikesdown_578_instances', (3835, 2): 'customtile21_3835_instances', (2826, 2): 'tbpipeloop2_2826_instances', (456, 2): 'redspringupleft_456_instances', (1583, 2): 'spikeceiling_1583_instances', (2878, 2): 'hazardspikesright_580_instances', (1015, 2): 'levellayer0loop04_1015_instances', (3825, 2): 'customtile11_3825_instances', (1782, 2): 'levelferriswheel3_1782_instances', (1251, 2): 'levellayer1loop02_1251_instances', (847, 2): 'levelaxelplatform2_675_instances', (3657, 2): 'fdlooplayer13_3657_instances', (427, 2): 'monitor1up_427_instances', (3443, 2): 'gimmickdownhillplatform_3443_instances', (2220, 2): 'breakablefloor1_1775_instances', (2307, 2): 'gimmickchainwalldown_2307_instances', (2430, 2): 'jcslidingplatform_2430_instances', (2517, 2): 'levelicebarrier_2472_instances', (582, 2): 'monitorbomb_582_instances', (1842, 2): 'gimmickteetertotter_1842_instances', (757, 2): 'jellyspring_757_instances', (1520, 2): 'levellayer1loop2_1520_instances', (3942, 2): 'levelstarportplatform_3942_instances', (1981, 2): 'escalatorright_1981_instances', (3820, 2): 'customtile6_3820_instances', (2130, 2): 'hazardspikesdown_578_instances', (3959, 2): 'hslayer0pipe6_3959_instances', (1184, 2): 'enemyhopper_1184_instances', (3335, 2): 'bosshatchdoor_3335_instances', (2828, 2): 'tbpipeloop7_2828_instances', (3949, 2): 'hslayer1pipe2_3949_instances', (1743, 2): 'gimmicklanternbridge2_1743_instances', (1594, 2): 'minibossbonegolempiece5_1594_instances', (2460, 2): 'leveljccollapsingplatform_2460_instances', (3827, 2): 'customtile13_3827_instances', (3003, 2): 'levellagoonplatform2_3003_instances', (3274, 2): 'levelglacierplatform1_3274_instances', (822, 2): 'gimmickrotatingpipebase_822_instances', (3817, 2): 'customtile3_3817_instances', (1278, 2): 'gimmickaxletunnel_1278_instances', (2993, 2): 'gimmickbowarrowplatform_2993_instances', (454, 2): 'yellowspringdown_454_instances', (823, 2): 'aquabrickplatform_762_instances', (1601, 2): 'lightstonedoor2_1601_instances', (2990, 2): 'levellagoonplatform1_2990_instances', (1960, 2): 'layer0loop4_1960_instances', (2738, 2): 'levelfireplatform1_2668_instances', (2825, 2): 'tbpipeloop1_2825_instances', (2877, 2): 'hazardspikesleft_579_instances', (2212, 2): 'gimmickcannonbase_2212_instances', (1966, 2): 'escalatorleft_1966_instances', (1029, 2): 'waterfalllog_1029_instances', (3840, 2): 'customtile26_3840_instances'}
        media.play_id(SOUND_ENEMY_BOTKILL_2_29, -1, 1);
    }
    or_final_or_event_1612_24_2_end: ;
}
void Frames::event_func_5709()
{
    // event 1614_24
    {
        if (!(group_main_engine_1)) goto event_1614_24_end;
        enemyhopper_1184_instances.clear_selection();
        for (ObjectIterator it(enemyhopper_1184_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (-1))) { it.deselect(); continue; }
        }
        if (!enemyhopper_1184_instances.has_selection()) goto event_1614_24_end;
        for (ObjectIterator it(enemyhopper_1184_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_1614_24_end: ;
}
void Frames::event_func_5710()
{
    // event 1625_24
    {
        if (!(group_main_engine_1)) goto event_1625_24_end;
        enemyslug_1198_instances.clear_selection();
        for (ObjectIterator it(enemyslug_1198_instances); !it.end(); ++it) {
            if (((Active*)(*it))->is_near_border(-50)) { it.deselect(); continue; }
        }
        if (!enemyslug_1198_instances.has_selection()) goto event_1625_24_end;
        {
            loop_slug_running = true;
            int times = int(1);
            loop_slug_index = 0;
            while (loop_slug_index < times) {
                loop_slug_24();
                if (!loop_slug_running) break;
                loop_slug_index++;
            }
        }
        // {}
        // {(1198, 2): 'enemyslug_1198_instances'}
    }
    event_1625_24_end: ;
}
void Frames::event_func_5711()
{
    // event 1626_24
    {
        if (!(group_main_engine_1)) goto event_1626_24_end;
        enemyslug_1198_instances.clear_selection();
        for (ObjectIterator it(enemyslug_1198_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(7)) == (0))) { it.deselect(); continue; }
        }
        if (!enemyslug_1198_instances.has_selection()) goto event_1626_24_end;
        for (ObjectIterator it(enemyslug_1198_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(7, ((Active*)*it)->get_y());
            ((Active*)*it)->alterables->values.set(6, ((Active*)*it)->get_x());
        }
    }
    event_1626_24_end: ;
}
void Frames::event_func_5712()
{
    // event 1627_24
    {
        if (!(group_main_engine_1)) goto event_1627_24_end;
        enemyslug_1198_instances.clear_selection();
        for (ObjectIterator it(enemyslug_1198_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) < (4))) { it.deselect(); continue; }
        }
        if (!enemyslug_1198_instances.has_selection()) goto event_1627_24_end;
        for (ObjectIterator it(enemyslug_1198_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(6, ((Active*)*it)->alterables->values.get(4));
            ((Active*)*it)->alterables->values.add(7, ((Active*)*it)->alterables->values.get(5));
            ((Active*)*it)->set_x(((Active*)*it)->alterables->values.get(6));
            ((Active*)*it)->set_y(((Active*)*it)->alterables->values.get(7));
            ((Active*)*it)->alterables->values.set(1, 0);
            ((Active*)*it)->force_direction(8);
        }
    }
    event_1627_24_end: ;
}
void Frames::event_func_5713()
{
    // event 1628_24
    {
        if (!(group_main_engine_1)) goto event_1628_24_end;
        enemyslug_1198_instances.clear_selection();
        for (ObjectIterator it(enemyslug_1198_instances); !it.end(); ++it) {
            ((Active*)*it)->force_direction(24);
            ((Active*)*it)->alterables->flags.disable(4);
        }
    }
    event_1628_24_end: ;
}
void Frames::event_func_5714()
{
    // event 1629_24
    {
        if (!(group_main_engine_1)) goto event_1629_24_end;
        enemyslug_1198_instances.clear_selection();
        for (ObjectIterator it(enemyslug_1198_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->overlaps_background())) { it.deselect(); continue; }
        }
        if (!enemyslug_1198_instances.has_selection()) goto event_1629_24_end;
        for (ObjectIterator it(enemyslug_1198_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(4);
        }
    }
    event_1629_24_end: ;
}
void Frames::event_func_5715()
{
    // event 1630_24
    {
        if (!(group_main_engine_1)) goto event_1630_24_end;
        enemyslug_1198_instances.clear_selection();
        qualifier_7.clear_selection();
        if (!check_overlap(enemyslug_1198_instances, qualifier_7)) goto event_1630_24_end;
        for (ObjectIterator it(enemyslug_1198_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(4);
        }
    }
    event_1630_24_end: ;
}
void Frames::event_func_5716()
{
    // event 1631_24
    {
        if (!(group_main_engine_1)) goto event_1631_24_end;
        enemyslug_1198_instances.clear_selection();
        qualifier_8.clear_selection();
        if (!check_overlap(enemyslug_1198_instances, qualifier_8)) goto event_1631_24_end;
        for (ObjectIterator it(enemyslug_1198_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(4);
        }
    }
    event_1631_24_end: ;
}
void Frames::event_func_5717()
{
    // event 1632_24
    {
        if (!(group_main_engine_1)) goto event_1632_24_end;
        enemyslug_1198_instances.clear_selection();
        for (ObjectIterator it(enemyslug_1198_instances); !it.end(); ++it) {
            ((Active*)*it)->force_direction(((Active*)*it)->get_direction());
        }
    }
    event_1632_24_end: ;
}
void Frames::event_func_5718()
{
    // event 1633_24
    {
        if (!(group_main_engine_1)) goto event_1633_24_end;
        enemyslug_1198_instances.clear_selection();
        for (ObjectIterator it(enemyslug_1198_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(4))) { it.deselect(); continue; }
        }
        if (!enemyslug_1198_instances.has_selection()) goto event_1633_24_end;
        for (ObjectIterator it(enemyslug_1198_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(5, get_min(((Active*)*it)->alterables->values.get(5)+0.25-(((Active*)*it)->alterables->flags.get(1)*0.2), 12));
        }
    }
    event_1633_24_end: ;
}
void Frames::event_func_5719()
{
    // event 1634_24
    bool or_result_1634_24 = false;
    bool or_temp_result_1634_24_0 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1634_24_0_end;
        enemyslug_1198_instances.clear_selection();
        for (ObjectIterator it(enemyslug_1198_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_y()) > (((Active*)get_instance(masterlevel_37_instances, default_active_instance))->alterables->values.get(1)))) { it.deselect(); continue; }
        }
        if (!enemyslug_1198_instances.has_selection()) goto or_event_1634_24_0_end;
        masterlevel_37_instances.clear_selection();
        for (ObjectIterator it(masterlevel_37_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (1))) { it.deselect(); continue; }
        }
        if (!masterlevel_37_instances.has_selection()) goto or_event_1634_24_0_end;
        for (ObjectIterator it(enemyslug_1198_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(1))) { it.deselect(); continue; }
            if (((Active*)(*it))->is_near_border(-50)) { it.deselect(); continue; }
        }
        if (!enemyslug_1198_instances.has_selection()) goto or_event_1634_24_0_end;
        or_result_1634_24 = true;
        or_temp_result_1634_24_0 = true;
    }
    or_event_1634_24_0_end: ;
    enemyslug_1198_instances.clear_saved_selection();
    masterlevel_37_instances.clear_saved_selection();
    if (or_temp_result_1634_24_0) {
        enemyslug_1198_instances.save_selection();
        masterlevel_37_instances.save_selection();
    }
    // event 1634_24
    bool or_temp_result_1634_24_1 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1634_24_1_end;
        enemyslug_1198_instances.clear_selection();
        for (ObjectIterator it(enemyslug_1198_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_y()) < (((Active*)get_instance(masterlevel_37_instances, default_active_instance))->alterables->values.get(1)))) { it.deselect(); continue; }
        }
        if (!enemyslug_1198_instances.has_selection()) goto or_event_1634_24_1_end;
        masterlevel_37_instances.clear_selection();
        for (ObjectIterator it(masterlevel_37_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (1))) { it.deselect(); continue; }
        }
        if (!masterlevel_37_instances.has_selection()) goto or_event_1634_24_1_end;
        for (ObjectIterator it(enemyslug_1198_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(1))) { it.deselect(); continue; }
            if (((Active*)(*it))->is_near_border(-50)) { it.deselect(); continue; }
        }
        if (!enemyslug_1198_instances.has_selection()) goto or_event_1634_24_1_end;
        or_result_1634_24 = true;
        or_temp_result_1634_24_1 = true;
        or_event_1634_24_1_end: ;
        if (or_temp_result_1634_24_1) {
            enemyslug_1198_instances.save_selection();
            masterlevel_37_instances.save_selection();
        }
        if (!or_result_1634_24) goto or_final_or_event_1634_24_1_end;
        enemyslug_1198_instances.empty_selection();
        masterlevel_37_instances.empty_selection();
        if (or_temp_result_1634_24_0 || or_temp_result_1634_24_1) {
            enemyslug_1198_instances.restore_selection();
        }
        if (or_temp_result_1634_24_0 || or_temp_result_1634_24_1) {
            masterlevel_37_instances.restore_selection();
        }
        FrameObject * single_instance_1634_24_0; single_instance_1634_24_0 = NULL;
        // select single: true false false
        playerstartingpoint_375_instances.clear_selection();
        for (ObjectIterator p_it(playerstartingpoint_375_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectswatersplash_433(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1634_24_0 == NULL)
                    single_instance_1634_24_0 = new_obj;
            }
        }
        if (single_instance_1634_24_0 == NULL) {
            single_instance_1634_24_0 = add_object(create_effectswatersplash_433(0, 0), 0);
            single_instance_1634_24_0->destroy();
        }
        media.play_id(SOUND_COMMON_SPLASH_14, -1, 1);
        ((Active*)((Active*)single_instance_1634_24_0))->set_x(((Active*)get_single(enemyslug_1198_instances, default_active_instance))->get_x());
        ((Active*)((Active*)single_instance_1634_24_0))->set_y(((Active*)get_single(masterlevel_37_instances, default_active_instance))->alterables->values.get(2));
    }
    or_final_or_event_1634_24_1_end: ;
}
void Frames::event_func_5720()
{
    // event 1635_24
    {
        if (!(group_main_engine_1)) goto event_1635_24_end;
        enemyslug_1198_instances.clear_selection();
        for (ObjectIterator it(enemyslug_1198_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_y()) > (((Active*)get_instance(masterlevel_37_instances))->alterables->values.get(1)))) { it.deselect(); continue; }
        }
        if (!enemyslug_1198_instances.has_selection()) goto event_1635_24_end;
        if (!((((Active*)get_instance(masterlevel_37_instances))->alterables->values.get(0)) == (1))) goto event_1635_24_end;
        for (ObjectIterator it(enemyslug_1198_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(1))) { it.deselect(); continue; }
        }
        if (!enemyslug_1198_instances.has_selection()) goto event_1635_24_end;
        for (ObjectIterator it(enemyslug_1198_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(1);
            ((Active*)*it)->alterables->values.set(5, 1);
        }
    }
    event_1635_24_end: ;
}
void Frames::event_func_5721()
{
    // event 1636_24
    {
        if (!(group_main_engine_1)) goto event_1636_24_end;
        enemyslug_1198_instances.clear_selection();
        for (ObjectIterator it(enemyslug_1198_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_y()) < (((Active*)get_instance(masterlevel_37_instances))->alterables->values.get(1)))) { it.deselect(); continue; }
        }
        if (!enemyslug_1198_instances.has_selection()) goto event_1636_24_end;
        if (!((((Active*)get_instance(masterlevel_37_instances))->alterables->values.get(0)) == (1))) goto event_1636_24_end;
        for (ObjectIterator it(enemyslug_1198_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(1))) { it.deselect(); continue; }
        }
        if (!enemyslug_1198_instances.has_selection()) goto event_1636_24_end;
        for (ObjectIterator it(enemyslug_1198_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.disable(1);
        }
    }
    event_1636_24_end: ;
}
void Frames::event_func_5722()
{
    // event 1637_24
    {
        if (!(group_main_engine_1)) goto event_1637_24_end;
        enemyslug_1198_instances.clear_selection();
        for (ObjectIterator it(enemyslug_1198_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(4)) < (0))) { it.deselect(); continue; }
        }
        if (!enemyslug_1198_instances.has_selection()) goto event_1637_24_end;
        if (!(test_obstacle(((Active*)get_single(enemyslug_1198_instances, default_active_instance))->get_box_index(0)-4, ((Active*)get_single(enemyslug_1198_instances, default_active_instance))->get_box_index(3)-8))) goto event_1637_24_end;
        for (ObjectIterator it(enemyslug_1198_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(4, 0-((Active*)*it)->alterables->values.get(4));
        }
    }
    event_1637_24_end: ;
}
void Frames::event_func_5723()
{
    // event 1638_24
    {
        if (!(group_main_engine_1)) goto event_1638_24_end;
        enemyslug_1198_instances.clear_selection();
        for (ObjectIterator it(enemyslug_1198_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(4)) > (0))) { it.deselect(); continue; }
        }
        if (!enemyslug_1198_instances.has_selection()) goto event_1638_24_end;
        if (!(test_obstacle(((Active*)get_single(enemyslug_1198_instances, default_active_instance))->get_box_index(2)+4, ((Active*)get_single(enemyslug_1198_instances, default_active_instance))->get_box_index(3)-8))) goto event_1638_24_end;
        for (ObjectIterator it(enemyslug_1198_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(4, 0-((Active*)*it)->alterables->values.get(4));
        }
    }
    event_1638_24_end: ;
}
void Frames::event_func_5724()
{
    // event 1640_24
    bool or_result_1640_24 = false;
    bool or_temp_result_1640_24_0 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1640_24_0_end;
        enemyslug_1198_instances.clear_selection();
        for (ObjectIterator it(enemyslug_1198_instances); !it.end(); ++it) {
            if (((Active*)(*it))->is_near_border(-50)) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(5)) >= (0))) { it.deselect(); continue; }
        }
        if (!enemyslug_1198_instances.has_selection()) goto or_event_1640_24_0_end;
        yellowspringupleft_449_instances.clear_selection();
        if (!check_overlap(enemyslug_1198_instances, yellowspringupleft_449_instances)) goto or_event_1640_24_0_end;
        or_result_1640_24 = true;
        or_temp_result_1640_24_0 = true;
    }
    or_event_1640_24_0_end: ;
    yellowspringupleft_449_instances.clear_saved_selection();
    enemyslug_1198_instances.clear_saved_selection();
    if (or_temp_result_1640_24_0) {
        yellowspringupleft_449_instances.save_selection();
        enemyslug_1198_instances.save_selection();
    }
    // event 1640_24
    bool or_temp_result_1640_24_1 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1640_24_1_end;
        enemyslug_1198_instances.clear_selection();
        for (ObjectIterator it(enemyslug_1198_instances); !it.end(); ++it) {
            if (((Active*)(*it))->is_near_border(-50)) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(5)) >= (0))) { it.deselect(); continue; }
        }
        if (!enemyslug_1198_instances.has_selection()) goto or_event_1640_24_1_end;
        yellowspringupright_450_instances.clear_selection();
        if (!check_overlap(enemyslug_1198_instances, yellowspringupright_450_instances)) goto or_event_1640_24_1_end;
        or_result_1640_24 = true;
        or_temp_result_1640_24_1 = true;
        or_event_1640_24_1_end: ;
        yellowspringupright_450_instances.clear_saved_selection();
        if (or_temp_result_1640_24_1) {
            enemyslug_1198_instances.save_selection();
            yellowspringupright_450_instances.save_selection();
        }
        if (!or_result_1640_24) goto or_final_or_event_1640_24_1_end;
        enemyslug_1198_instances.empty_selection();
        yellowspringupright_450_instances.empty_selection();
        yellowspringupleft_449_instances.empty_selection();
        if (or_temp_result_1640_24_0) {
            yellowspringupleft_449_instances.restore_selection();
        }
        if (or_temp_result_1640_24_0 || or_temp_result_1640_24_1) {
            enemyslug_1198_instances.restore_selection();
        }
        if (or_temp_result_1640_24_1) {
            yellowspringupright_450_instances.restore_selection();
        }
        media.play_id(SOUND_COMMON_LAUNCHER_5, -1, 1);
    }
    or_final_or_event_1640_24_1_end: ;
}
void Frames::event_func_5725()
{
    // event 1641_24
    {
        if (!(group_main_engine_1)) goto event_1641_24_end;
        enemyslug_1198_instances.clear_selection();
        for (ObjectIterator it(enemyslug_1198_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) >= (0))) { it.deselect(); continue; }
        }
        if (!enemyslug_1198_instances.has_selection()) goto event_1641_24_end;
        yellowspringupleft_449_instances.clear_selection();
        if (!check_overlap(enemyslug_1198_instances, yellowspringupleft_449_instances)) goto event_1641_24_end;
        for (ObjectIterator it(enemyslug_1198_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(7);
            ((Active*)*it)->force_frame(5);
            ((Active*)*it)->alterables->values.set(3, 0);
            ((Active*)*it)->alterables->values.set(5, -8);
            ((Active*)*it)->alterables->values.set(4, -8);
        }
        for (ObjectIterator it(yellowspringupleft_449_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(0);
            ((Active*)*it)->force_animation(5);
        }
    }
    event_1641_24_end: ;
}
void Frames::event_func_5726()
{
    // event 1642_24
    {
        if (!(group_main_engine_1)) goto event_1642_24_end;
        enemyslug_1198_instances.clear_selection();
        for (ObjectIterator it(enemyslug_1198_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) >= (0))) { it.deselect(); continue; }
        }
        if (!enemyslug_1198_instances.has_selection()) goto event_1642_24_end;
        yellowspringupright_450_instances.clear_selection();
        if (!check_overlap(enemyslug_1198_instances, yellowspringupright_450_instances)) goto event_1642_24_end;
        for (ObjectIterator it(enemyslug_1198_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(7);
            ((Active*)*it)->force_frame(5);
            ((Active*)*it)->alterables->values.set(3, 0);
            ((Active*)*it)->alterables->values.set(5, -8);
            ((Active*)*it)->alterables->values.set(4, 8);
        }
        for (ObjectIterator it(yellowspringupright_450_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(0);
            ((Active*)*it)->force_animation(5);
        }
    }
    event_1642_24_end: ;
}
void Frames::event_func_5727()
{
    // event 1643_24
    {
        if (!(group_main_engine_1)) goto event_1643_24_end;
        enemyslug_1198_instances.clear_selection();
        for (ObjectIterator it(enemyslug_1198_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (0))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_on(4))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(5)) >= (0))) { it.deselect(); continue; }
            if (((Active*)(*it))->test_animation(1)) { it.deselect(); continue; }
        }
        if (!enemyslug_1198_instances.has_selection()) goto event_1643_24_end;
        for (ObjectIterator it(enemyslug_1198_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(0);
            ((Active*)*it)->alterables->values.set(4, 0);
            ((Active*)*it)->alterables->values.set(3, 1);
        }
    }
    event_1643_24_end: ;
}
void Frames::event_func_5728()
{
    // event 1644_24
    {
        if (!(group_main_engine_1)) goto event_1644_24_end;
        enemyslug_1198_instances.clear_selection();
        for (ObjectIterator it(enemyslug_1198_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) < (4))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_on(4))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(5)) >= (0))) { it.deselect(); continue; }
        }
        if (!enemyslug_1198_instances.has_selection()) goto event_1644_24_end;
        {
            loop_slug_floor_running = true;
            int times = int(get_max(get_ceil(((Active*)get_single(enemyslug_1198_instances, default_active_instance))->alterables->values.get(5)), 2));
            loop_slug_floor_index = 0;
            while (loop_slug_floor_index < times) {
                loop_slug_floor_24();
                if (!loop_slug_floor_running) break;
                loop_slug_floor_index++;
            }
        }
        // {}
        // {(1198, 2): 'enemyslug_1198_instances'}
    }
    event_1644_24_end: ;
}
void Frames::event_func_5729()
{
    // event 1648_24
    {
        if (!(group_main_engine_1)) goto event_1648_24_end;
        enemyslug_1198_instances.clear_selection();
        for (ObjectIterator it(enemyslug_1198_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) < (4))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(4)) > (0))) { it.deselect(); continue; }
        }
        if (!enemyslug_1198_instances.has_selection()) goto event_1648_24_end;
        for (ObjectIterator it(enemyslug_1198_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(0);
        }
    }
    event_1648_24_end: ;
}
void Frames::event_func_5730()
{
    // event 1649_24
    {
        if (!(group_main_engine_1)) goto event_1649_24_end;
        enemyslug_1198_instances.clear_selection();
        for (ObjectIterator it(enemyslug_1198_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) < (4))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(4)) < (0))) { it.deselect(); continue; }
        }
        if (!enemyslug_1198_instances.has_selection()) goto event_1649_24_end;
        for (ObjectIterator it(enemyslug_1198_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(16);
        }
    }
    event_1649_24_end: ;
}
void Frames::event_func_5731()
{
    // event 1650_24
    {
        if (!(group_main_engine_1)) goto event_1650_24_end;
        enemyslug_1198_instances.clear_selection();
        for (ObjectIterator it(enemyslug_1198_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(4)) < (0))) { it.deselect(); continue; }
        }
        if (!enemyslug_1198_instances.has_selection()) goto event_1650_24_end;
        if (test_obstacle(((Active*)get_single(enemyslug_1198_instances, default_active_instance))->get_box_index(0)-2, ((Active*)get_single(enemyslug_1198_instances, default_active_instance))->get_box_index(3)+2)) goto event_1650_24_end;
        for (ObjectIterator it(enemyslug_1198_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(0);
            ((Active*)*it)->alterables->values.set(4, ((Active*)*it)->alterables->values.get(4)*-1);
        }
    }
    event_1650_24_end: ;
}
void Frames::event_func_5732()
{
    // event 1651_24
    {
        if (!(group_main_engine_1)) goto event_1651_24_end;
        enemyslug_1198_instances.clear_selection();
        for (ObjectIterator it(enemyslug_1198_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(4)) > (0))) { it.deselect(); continue; }
        }
        if (!enemyslug_1198_instances.has_selection()) goto event_1651_24_end;
        if (test_obstacle(((Active*)get_single(enemyslug_1198_instances, default_active_instance))->get_box_index(2)+2, ((Active*)get_single(enemyslug_1198_instances, default_active_instance))->get_box_index(3)+2)) goto event_1651_24_end;
        for (ObjectIterator it(enemyslug_1198_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(16);
            ((Active*)*it)->alterables->values.set(4, ((Active*)*it)->alterables->values.get(4)*-1);
        }
    }
    event_1651_24_end: ;
}
void Frames::event_func_5733()
{
    // event 1653_24
    {
        if (!(group_main_engine_1)) goto event_1653_24_end;
        enemyslug_1198_instances.clear_selection();
        for (ObjectIterator it(enemyslug_1198_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (2))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(8)) > (30))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) < (((Active*)get_instance(player_406_instances))->get_x()))) { it.deselect(); continue; }
        }
        if (!enemyslug_1198_instances.has_selection()) goto event_1653_24_end;
        for (ObjectIterator it(enemyslug_1198_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(8, -90);
            ((Active*)*it)->alterables->values.set(3, 3);
            ((Active*)*it)->alterables->values.set(9, 0);
            ((Active*)*it)->set_direction(0);
        }
    }
    event_1653_24_end: ;
}
void Frames::event_func_5734()
{
    // event 1654_24
    {
        if (!(group_main_engine_1)) goto event_1654_24_end;
        enemyslug_1198_instances.clear_selection();
        for (ObjectIterator it(enemyslug_1198_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (2))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(8)) > (30))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) >= (((Active*)get_instance(player_406_instances))->get_x()))) { it.deselect(); continue; }
        }
        if (!enemyslug_1198_instances.has_selection()) goto event_1654_24_end;
        for (ObjectIterator it(enemyslug_1198_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(8, -90);
            ((Active*)*it)->alterables->values.set(3, 3);
            ((Active*)*it)->alterables->values.set(9, 0);
            ((Active*)*it)->set_direction(16);
        }
    }
    event_1654_24_end: ;
}
void Frames::event_func_5735()
{
    // event 1655_24
    {
        if (!(group_main_engine_1)) goto event_1655_24_end;
        enemyslug_1198_instances.clear_selection();
        for (ObjectIterator it(enemyslug_1198_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (3))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(4)) != (0))) { it.deselect(); continue; }
        }
        if (!enemyslug_1198_instances.has_selection()) goto event_1655_24_end;
        for (ObjectIterator it(enemyslug_1198_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(10);
            ((Active*)*it)->alterables->values.set(4, 0);
        }
    }
    event_1655_24_end: ;
}
void Frames::event_func_5736()
{
    // event 1656_24
    {
        if (!(group_main_engine_1)) goto event_1656_24_end;
        enemyslug_1198_instances.clear_selection();
        for (ObjectIterator it(enemyslug_1198_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (3))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->test_animation(10))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_frame()) >= (4))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(9)) < (9))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->test_directions(1))) { it.deselect(); continue; }
        }
        if (!enemyslug_1198_instances.has_selection()) goto event_1656_24_end;
        FrameObject * single_instance_1656_24_0; single_instance_1656_24_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemyslug_1198_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_enemyfiresprite_1111(parent->get_action_x() - parent->layer->off_x + 0, parent->get_action_y() - parent->layer->off_y + 0), parent->layer);
                if (single_instance_1656_24_0 == NULL)
                    single_instance_1656_24_0 = new_obj;
            }
        }
        if (single_instance_1656_24_0 == NULL) {
            single_instance_1656_24_0 = add_object(create_enemyfiresprite_1111(0, 0), 0);
            single_instance_1656_24_0->destroy();
        }
        ((Active*)((Active*)single_instance_1656_24_0))->set_direction(2+((Active*)get_single(enemyslug_1198_instances, default_active_instance))->alterables->values.get(9));
        for (ObjectIterator it(enemyslug_1198_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(9, 2);
        }
        media.stop_sample(SOUND_SLUG_ATTACK_59);
        media.play_id(SOUND_SLUG_ATTACK_59, -1, 1);
        ((Active*)((Active*)single_instance_1656_24_0))->get_movement()->set_speed(((Active*)single_instance_1656_24_0)->get_movement()->get_speed()-((Active*)get_single(enemyslug_1198_instances, default_active_instance))->alterables->values.get(9)*1.5);
    }
    event_1656_24_end: ;
}
void Frames::event_func_5737()
{
    // event 1657_24
    {
        if (!(group_main_engine_1)) goto event_1657_24_end;
        enemyslug_1198_instances.clear_selection();
        for (ObjectIterator it(enemyslug_1198_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (3))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->test_animation(10))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_frame()) >= (4))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(9)) < (9))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->test_directions(65536))) { it.deselect(); continue; }
        }
        if (!enemyslug_1198_instances.has_selection()) goto event_1657_24_end;
        FrameObject * single_instance_1657_24_0; single_instance_1657_24_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemyslug_1198_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_enemyfiresprite_1111(parent->get_action_x() - parent->layer->off_x + 0, parent->get_action_y() - parent->layer->off_y + 0), parent->layer);
                if (single_instance_1657_24_0 == NULL)
                    single_instance_1657_24_0 = new_obj;
            }
        }
        if (single_instance_1657_24_0 == NULL) {
            single_instance_1657_24_0 = add_object(create_enemyfiresprite_1111(0, 0), 0);
            single_instance_1657_24_0->destroy();
        }
        ((Active*)((Active*)single_instance_1657_24_0))->set_direction(14-((Active*)get_single(enemyslug_1198_instances, default_active_instance))->alterables->values.get(9));
        for (ObjectIterator it(enemyslug_1198_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(9, 2);
        }
        media.stop_sample(SOUND_SLUG_ATTACK_59);
        media.play_id(SOUND_SLUG_ATTACK_59, -1, 1);
        ((Active*)((Active*)single_instance_1657_24_0))->get_movement()->set_speed(((Active*)single_instance_1657_24_0)->get_movement()->get_speed()-((Active*)get_single(enemyslug_1198_instances, default_active_instance))->alterables->values.get(9)*1.5);
    }
    event_1657_24_end: ;
}
void Frames::event_func_5738()
{
    // event 1658_24
    {
        if (!(group_main_engine_1)) goto event_1658_24_end;
        enemyslug_1198_instances.clear_selection();
        for (ObjectIterator it(enemyslug_1198_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (3))) { it.deselect(); continue; }
            if (((Active*)(*it))->test_animation(10)) { it.deselect(); continue; }
        }
        if (!enemyslug_1198_instances.has_selection()) goto event_1658_24_end;
        for (ObjectIterator it(enemyslug_1198_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, 0);
        }
    }
    event_1658_24_end: ;
}
void Frames::event_func_5739()
{
    // event 1659_24
    {
        if (!(group_main_engine_1)) goto event_1659_24_end;
        enemyslug_1198_instances.clear_selection();
        for (ObjectIterator it(enemyslug_1198_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) != (4))) { it.deselect(); continue; }
        }
        if (!enemyslug_1198_instances.has_selection()) goto event_1659_24_end;
        for (ObjectIterator it(enemyslug_1198_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, 4);
        }
    }
    event_1659_24_end: ;
}
void Frames::event_func_5740()
{
    // event 1660_24
    {
        if (!(group_main_engine_1)) goto event_1660_24_end;
        enemyslug_1198_instances.clear_selection();
        for (ObjectIterator it(enemyslug_1198_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (4))) { it.deselect(); continue; }
        }
        if (!enemyslug_1198_instances.has_selection()) goto event_1660_24_end;
        for (ObjectIterator it(enemyslug_1198_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(8);
        }
    }
    event_1660_24_end: ;
}
void Frames::event_func_5741()
{
    // event 1661_24
    bool or_result_1661_24 = false;
    bool or_temp_result_1661_24_0 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1661_24_0_end;
        enemyslug_1198_instances.clear_selection();
        for (ObjectIterator it(enemyslug_1198_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
        }
        if (!enemyslug_1198_instances.has_selection()) goto or_event_1661_24_0_end;
        qualifier_7.clear_selection();
        if (!check_overlap(enemyslug_1198_instances, qualifier_7)) goto or_event_1661_24_0_end;
        for (ObjectIterator it(enemyslug_1198_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(24)) > (0))) { it.deselect(); continue; }
        }
        if (!enemyslug_1198_instances.has_selection()) goto or_event_1661_24_0_end;
        or_result_1661_24 = true;
        or_temp_result_1661_24_0 = true;
    }
    or_event_1661_24_0_end: ;
    qualifier_7.clear_saved_selection();
    enemyslug_1198_instances.clear_saved_selection();
    if (or_temp_result_1661_24_0) {
        qualifier_7.save_selection();
        enemyslug_1198_instances.save_selection();
    }
    // event 1661_24
    bool or_temp_result_1661_24_1 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1661_24_1_end;
        enemyslug_1198_instances.clear_selection();
        for (ObjectIterator it(enemyslug_1198_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->overlaps_background())) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(24)) > (0))) { it.deselect(); continue; }
        }
        if (!enemyslug_1198_instances.has_selection()) goto or_event_1661_24_1_end;
        or_result_1661_24 = true;
        or_temp_result_1661_24_1 = true;
        or_event_1661_24_1_end: ;
        if (or_temp_result_1661_24_1) {
            enemyslug_1198_instances.save_selection();
        }
        if (!or_result_1661_24) goto or_final_or_event_1661_24_1_end;
        enemyslug_1198_instances.empty_selection();
        qualifier_7.empty_selection();
        if (or_temp_result_1661_24_0) {
            qualifier_7.restore_selection();
        }
        if (or_temp_result_1661_24_0 || or_temp_result_1661_24_1) {
            enemyslug_1198_instances.restore_selection();
        }
        for (ObjectIterator it(enemyslug_1198_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        FrameObject * single_instance_1661_24_0; single_instance_1661_24_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemyslug_1198_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectshade_373(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1661_24_0 == NULL)
                    single_instance_1661_24_0 = new_obj;
            }
        }
        if (single_instance_1661_24_0 == NULL) {
            single_instance_1661_24_0 = add_object(create_effectshade_373(0, 0), 0);
            single_instance_1661_24_0->destroy();
        }
        FrameObject * single_instance_1661_24_1; single_instance_1661_24_1 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemyslug_1198_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion01_326(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1661_24_1 == NULL)
                    single_instance_1661_24_1 = new_obj;
            }
        }
        if (single_instance_1661_24_1 == NULL) {
            single_instance_1661_24_1 = add_object(create_effectsexplosion01_326(0, 0), 0);
            single_instance_1661_24_1->destroy();
        }
        media.play_id(SOUND_ENEMY_SHADEKILL_2_50, -1, 1);
    }
    or_final_or_event_1661_24_1_end: ;
}
void Frames::event_func_5742()
{
    // event 1662_24
    {
        if (!(group_main_engine_1)) goto event_1662_24_end;
        enemyfiresprite_1111_instances.clear_selection();
        for (ObjectIterator it(enemyfiresprite_1111_instances); !it.end(); ++it) {
            if (((Active*)(*it))->is_near_border(-50)) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_movement()->get_speed()) == (0))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(0))) { it.deselect(); continue; }
        }
        if (!enemyfiresprite_1111_instances.has_selection()) goto event_1662_24_end;
        media.play_id(SOUND_ZAPPER_60, -1, 1);
    }
    event_1662_24_end: ;
}
void Frames::event_func_5743()
{
    // event 1663_24
    {
        if (!(group_main_engine_1)) goto event_1663_24_end;
        enemyfiresprite_1111_instances.clear_selection();
        for (ObjectIterator it(enemyfiresprite_1111_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_movement()->get_speed()) == (0))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(0))) { it.deselect(); continue; }
        }
        if (!enemyfiresprite_1111_instances.has_selection()) goto event_1663_24_end;
        for (ObjectIterator it(enemyfiresprite_1111_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(7);
            ((Active*)*it)->alterables->flags.enable(0);
        }
    }
    event_1663_24_end: ;
}
void Frames::event_func_5744()
{
    // event 1664_24
    {
        if (!(group_main_engine_1)) goto event_1664_24_end;
        enemyfiresprite_1111_instances.clear_selection();
        for (ObjectIterator it(enemyfiresprite_1111_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(0))) { it.deselect(); continue; }
        }
        if (!enemyfiresprite_1111_instances.has_selection()) goto event_1664_24_end;
        for (ObjectIterator it(enemyfiresprite_1111_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(0, 1);
        }
    }
    event_1664_24_end: ;
}
void Frames::event_func_5745()
{
    // event 1665_24
    {
        if (!(group_main_engine_1)) goto event_1665_24_end;
        enemyfiresprite_1111_instances.clear_selection();
        for (ObjectIterator it(enemyfiresprite_1111_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(0)) > (64))) { it.deselect(); continue; }
        }
        if (!enemyfiresprite_1111_instances.has_selection()) goto event_1665_24_end;
        for (ObjectIterator it(enemyfiresprite_1111_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_1665_24_end: ;
}
void Frames::event_func_5746()
{
    // event 1666_24
    {
        if (!(group_main_engine_1)) goto event_1666_24_end;
        enemyfiresprite_1111_instances.clear_selection();
        for (ObjectIterator it(enemyfiresprite_1111_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->animation_finished == 7)) { it.deselect(); continue; }
        }
        if (!enemyfiresprite_1111_instances.has_selection()) goto event_1666_24_end;
        for (ObjectIterator it(enemyfiresprite_1111_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_1666_24_end: ;
}
void Frames::event_func_5747()
{
    // event 1669_24
    {
        if (!(group_main_engine_1)) goto event_1669_24_end;
        enemyiris_1199_instances.clear_selection();
        for (ObjectIterator it(enemyiris_1199_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(9)) == (0))) { it.deselect(); continue; }
        }
        if (!enemyiris_1199_instances.has_selection()) goto event_1669_24_end;
        for (ObjectIterator it(enemyiris_1199_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(9, 1+randrange_event(50));
        }
    }
    event_1669_24_end: ;
}
void Frames::event_func_5748()
{
    // event 1670_24
    {
        if (!(group_main_engine_1)) goto event_1670_24_end;
        enemyiris_1199_instances.clear_selection();
        for (ObjectIterator it(enemyiris_1199_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (0))) { it.deselect(); continue; }
        }
        if (!enemyiris_1199_instances.has_selection()) goto event_1670_24_end;
        for (ObjectIterator it(enemyiris_1199_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(9, 1);
        }
    }
    event_1670_24_end: ;
}
void Frames::event_func_5749()
{
    // event 1671_24
    {
        if (!(group_main_engine_1)) goto event_1671_24_end;
        enemyiris_1199_instances.clear_selection();
        for (ObjectIterator it(enemyiris_1199_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(9)) > (100))) { it.deselect(); continue; }
        }
        if (!enemyiris_1199_instances.has_selection()) goto event_1671_24_end;
        for (ObjectIterator it(enemyiris_1199_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(9);
            ((Active*)*it)->alterables->values.set(9, 0);
        }
    }
    event_1671_24_end: ;
}
void Frames::event_func_5750()
{
    // event 1672_24
    {
        if (!(group_main_engine_1)) goto event_1672_24_end;
        enemyiris_1199_instances.clear_selection();
        for (ObjectIterator it(enemyiris_1199_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) > (((Active*)get_instance(player_406_instances))->get_x()-100))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) < (((Active*)get_instance(player_406_instances))->get_x()+100))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_y()) > (((Active*)get_instance(player_406_instances))->get_y()-200))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_y()) < (((Active*)get_instance(player_406_instances))->get_y()+32))) { it.deselect(); continue; }
        }
        if (!enemyiris_1199_instances.has_selection()) goto event_1672_24_end;
        for (ObjectIterator it(enemyiris_1199_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, 1);
            ((Active*)*it)->alterables->values.set(9, 0);
            ((Active*)*it)->set_direction(get_direction_int(((Active*)*it)->x, ((Active*)*it)->y, ((Active*)get_instance(player_406_instances))->x + 0, ((Active*)get_instance(player_406_instances))->y + -50));
            ((Active*)*it)->get_movement()->set_speed(15);
        }
    }
    event_1672_24_end: ;
}
void Frames::event_func_5751()
{
    // event 1673_24
    {
        if (!(group_main_engine_1)) goto event_1673_24_end;
        enemyiris_1199_instances.clear_selection();
        for (ObjectIterator it(enemyiris_1199_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (1))) { it.deselect(); continue; }
        }
        if (!enemyiris_1199_instances.has_selection()) goto event_1673_24_end;
        for (ObjectIterator it(enemyiris_1199_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(9, 1);
            ((Active*)*it)->force_animation(1);
        }
    }
    event_1673_24_end: ;
}
void Frames::event_func_5752()
{
    // event 1674_24
    {
        if (!(group_main_engine_1)) goto event_1674_24_end;
        enemyiris_1199_instances.clear_selection();
        for (ObjectIterator it(enemyiris_1199_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(9)) > (25))) { it.deselect(); continue; }
        }
        if (!enemyiris_1199_instances.has_selection()) goto event_1674_24_end;
        for (ObjectIterator it(enemyiris_1199_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(9, 0);
            ((Active*)*it)->set_direction(get_direction_int(((Active*)*it)->x, ((Active*)*it)->y, ((Active*)get_instance(player_406_instances))->x + 0, ((Active*)get_instance(player_406_instances))->y + -50));
            ((Active*)*it)->alterables->values.add(8, 1);
        }
    }
    event_1674_24_end: ;
}
void Frames::event_func_5753()
{
    // event 1675_24
    {
        if (!(group_main_engine_1)) goto event_1675_24_end;
        enemyiris_1199_instances.clear_selection();
        for (ObjectIterator it(enemyiris_1199_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(8)) >= (3))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) > (((Active*)get_instance(player_406_instances))->get_x()-40))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) < (((Active*)get_instance(player_406_instances))->get_x()+40))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_y()) > (((Active*)get_instance(player_406_instances))->get_y()-200))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_y()) < (((Active*)get_instance(player_406_instances))->get_y()+32))) { it.deselect(); continue; }
        }
        if (!enemyiris_1199_instances.has_selection()) goto event_1675_24_end;
        for (ObjectIterator it(enemyiris_1199_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, 2);
            ((Active*)*it)->alterables->values.set(9, 0);
            ((Active*)*it)->alterables->values.set(7, ((Active*)get_instance(player_406_instances))->get_y());
            ((Active*)*it)->alterables->values.set(8, 0);
            ((Active*)*it)->get_movement()->set_speed(0);
        }
    }
    event_1675_24_end: ;
}
void Frames::event_func_5754()
{
    // event 1676_24
    {
        if (!(group_main_engine_1)) goto event_1676_24_end;
        enemyiris_1199_instances.clear_selection();
        for (ObjectIterator it(enemyiris_1199_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (2))) { it.deselect(); continue; }
        }
        if (!enemyiris_1199_instances.has_selection()) goto event_1676_24_end;
        for (ObjectIterator it(enemyiris_1199_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(10);
            ((Active*)*it)->alterables->values.add(9, 1);
        }
    }
    event_1676_24_end: ;
}
void Frames::event_func_5755()
{
    // event 1677_24
    {
        if (!(group_main_engine_1)) goto event_1677_24_end;
        enemyiris_1199_instances.clear_selection();
        for (ObjectIterator it(enemyiris_1199_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (2))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(9)) > (30))) { it.deselect(); continue; }
        }
        if (!enemyiris_1199_instances.has_selection()) goto event_1677_24_end;
        for (ObjectIterator it(enemyiris_1199_instances); !it.end(); ++it) {
            ((Active*)*it)->get_movement()->set_speed(50);
            ((Active*)*it)->set_direction(24);
            ((Active*)*it)->alterables->values.set(1, 5);
        }
    }
    event_1677_24_end: ;
}
void Frames::event_func_5756()
{
    // event 1679_24
    {
        if (!(group_main_engine_1)) goto event_1679_24_end;
        enemyiris_1199_instances.clear_selection();
        for (ObjectIterator it(enemyiris_1199_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (2))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->overlaps_background())) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(9)) > (20))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_y()) >= (((Active*)get_single(enemyiris_1199_instances, default_active_instance))->alterables->values.get(7)))) { it.deselect(); continue; }
        }
        if (!enemyiris_1199_instances.has_selection()) goto event_1679_24_end;
        for (ObjectIterator it(enemyiris_1199_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, 3);
            ((Active*)*it)->force_animation(11);
            ((Active*)*it)->alterables->values.set(1, 0);
            ((Active*)*it)->get_movement()->set_speed(0);
        }
    }
    event_1679_24_end: ;
}
void Frames::event_func_5757()
{
    // event 1680_24
    {
        if (!(group_main_engine_1)) goto event_1680_24_end;
        enemyiris_1199_instances.clear_selection();
        for (ObjectIterator it(enemyiris_1199_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (2))) { it.deselect(); continue; }
        }
        if (!enemyiris_1199_instances.has_selection()) goto event_1680_24_end;
        qualifier_7.clear_selection();
        if (!check_overlap(enemyiris_1199_instances, qualifier_7)) goto event_1680_24_end;
        for (ObjectIterator it(enemyiris_1199_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(9)) > (20))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_y()) >= (((Active*)get_single(enemyiris_1199_instances, default_active_instance))->alterables->values.get(7)))) { it.deselect(); continue; }
        }
        if (!enemyiris_1199_instances.has_selection()) goto event_1680_24_end;
        for (ObjectIterator it(enemyiris_1199_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, 3);
            ((Active*)*it)->force_animation(11);
            ((Active*)*it)->alterables->values.set(1, 0);
            ((Active*)*it)->get_movement()->set_speed(0);
        }
    }
    event_1680_24_end: ;
}
void Frames::event_func_5758()
{
    // event 1681_24
    {
        if (!(group_main_engine_1)) goto event_1681_24_end;
        enemyiris_1199_instances.clear_selection();
        for (ObjectIterator it(enemyiris_1199_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (3))) { it.deselect(); continue; }
            if (((Active*)(*it))->test_animation(11)) { it.deselect(); continue; }
        }
        if (!enemyiris_1199_instances.has_selection()) goto event_1681_24_end;
        for (ObjectIterator it(enemyiris_1199_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, 1);
            ((Active*)*it)->alterables->values.set(9, 0);
            ((Active*)*it)->set_direction(get_direction_int(((Active*)*it)->x, ((Active*)*it)->y, ((Active*)get_instance(player_406_instances))->x + 0, ((Active*)get_instance(player_406_instances))->y + -50));
            ((Active*)*it)->get_movement()->set_speed(15);
        }
    }
    event_1681_24_end: ;
}
void Frames::event_func_5759()
{
    // event 1682_24
    {
        if (!(group_main_engine_1)) goto event_1682_24_end;
        enemyiris_1199_instances.clear_selection();
        for (ObjectIterator it(enemyiris_1199_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
        }
        if (!enemyiris_1199_instances.has_selection()) goto event_1682_24_end;
        for (ObjectIterator it(enemyiris_1199_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, 4);
            ((Active*)*it)->get_movement()->set_speed(0);
        }
    }
    event_1682_24_end: ;
}
void Frames::event_func_5760()
{
    // event 1683_24
    {
        if (!(group_main_engine_1)) goto event_1683_24_end;
        enemyiris_1199_instances.clear_selection();
        for (ObjectIterator it(enemyiris_1199_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (4))) { it.deselect(); continue; }
        }
        if (!enemyiris_1199_instances.has_selection()) goto event_1683_24_end;
        for (ObjectIterator it(enemyiris_1199_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(8);
        }
    }
    event_1683_24_end: ;
}
void Frames::event_func_5761()
{
    // event 1684_24
    bool or_result_1684_24 = false;
    bool or_temp_result_1684_24_0 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1684_24_0_end;
        enemyiris_1199_instances.clear_selection();
        for (ObjectIterator it(enemyiris_1199_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
        }
        if (!enemyiris_1199_instances.has_selection()) goto or_event_1684_24_0_end;
        qualifier_7.clear_selection();
        if (!check_overlap(enemyiris_1199_instances, qualifier_7)) goto or_event_1684_24_0_end;
        for (ObjectIterator it(enemyiris_1199_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(24)) > (0))) { it.deselect(); continue; }
        }
        if (!enemyiris_1199_instances.has_selection()) goto or_event_1684_24_0_end;
        or_result_1684_24 = true;
        or_temp_result_1684_24_0 = true;
    }
    or_event_1684_24_0_end: ;
    qualifier_7.clear_saved_selection();
    enemyiris_1199_instances.clear_saved_selection();
    if (or_temp_result_1684_24_0) {
        qualifier_7.save_selection();
        enemyiris_1199_instances.save_selection();
    }
    // event 1684_24
    bool or_temp_result_1684_24_1 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1684_24_1_end;
        enemyiris_1199_instances.clear_selection();
        for (ObjectIterator it(enemyiris_1199_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->overlaps_background())) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(24)) > (0))) { it.deselect(); continue; }
        }
        if (!enemyiris_1199_instances.has_selection()) goto or_event_1684_24_1_end;
        or_result_1684_24 = true;
        or_temp_result_1684_24_1 = true;
        or_event_1684_24_1_end: ;
        if (or_temp_result_1684_24_1) {
            enemyiris_1199_instances.save_selection();
        }
        if (!or_result_1684_24) goto or_final_or_event_1684_24_1_end;
        enemyiris_1199_instances.empty_selection();
        qualifier_7.empty_selection();
        if (or_temp_result_1684_24_0) {
            qualifier_7.restore_selection();
        }
        if (or_temp_result_1684_24_0 || or_temp_result_1684_24_1) {
            enemyiris_1199_instances.restore_selection();
        }
        for (ObjectIterator it(enemyiris_1199_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        FrameObject * single_instance_1684_24_0; single_instance_1684_24_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemyiris_1199_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectshade_373(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1684_24_0 == NULL)
                    single_instance_1684_24_0 = new_obj;
            }
        }
        if (single_instance_1684_24_0 == NULL) {
            single_instance_1684_24_0 = add_object(create_effectshade_373(0, 0), 0);
            single_instance_1684_24_0->destroy();
        }
        FrameObject * single_instance_1684_24_1; single_instance_1684_24_1 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemyiris_1199_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion01_326(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1684_24_1 == NULL)
                    single_instance_1684_24_1 = new_obj;
            }
        }
        if (single_instance_1684_24_1 == NULL) {
            single_instance_1684_24_1 = add_object(create_effectsexplosion01_326(0, 0), 0);
            single_instance_1684_24_1->destroy();
        }
        media.play_id(SOUND_ENEMY_SHADEKILL_2_50, -1, 1);
    }
    or_final_or_event_1684_24_1_end: ;
}
void Frames::event_func_5762()
{
    // event 1685_24
    {
        if (!(group_main_engine_1)) goto event_1685_24_end;
        enemyextractorbase_1192_instances.clear_selection();
        for (ObjectIterator it(enemyextractorbase_1192_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(((Active*)get_instance(enemyextractorhead_1193_instances, it.current_index, default_active_instance))->current_animation);
            ((Active*)*it)->force_frame(((Active*)get_instance(enemyextractorhead_1193_instances, it.current_index, default_active_instance))->get_frame());
            ((Active*)*it)->set_direction(((Active*)get_instance(enemyextractorhead_1193_instances, it.current_index, default_active_instance))->get_direction());
        }
        for (ObjectIterator it(enemyextractorbase_1192_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_instance(enemyextractorhead_1193_instances, it.current_index));
            if (parent == NULL) goto pos_end_1685_24_0;
            ((Active*)*it)->set_global_position(parent->get_x() + 0, parent->get_y() + 0);
            pos_end_1685_24_0: ;
        }
    }
    event_1685_24_end: ;
}
void Frames::event_func_5763()
{
    // event 1686_24
    {
        if (!(group_main_engine_1)) goto event_1686_24_end;
        enemyextractorhead_1193_instances.clear_selection();
        for (ObjectIterator it(enemyextractorhead_1193_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(16))) { it.deselect(); continue; }
        }
        if (!enemyextractorhead_1193_instances.has_selection()) goto event_1686_24_end;
        for (ObjectIterator it(enemyextractorhead_1193_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(16);
        }
    }
    event_1686_24_end: ;
}
void Frames::event_func_5764()
{
    // event 1687_24
    {
        if (!(group_main_engine_1)) goto event_1687_24_end;
        enemyextractorhead_1193_instances.clear_selection();
        for (ObjectIterator it(enemyextractorhead_1193_instances); !it.end(); ++it) {
            if (((Active*)(*it))->is_near_border(-150)) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) == (0))) { it.deselect(); continue; }
        }
        if (!enemyextractorhead_1193_instances.has_selection()) goto event_1687_24_end;
        for (ObjectIterator it(enemyextractorhead_1193_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(0);
        }
    }
    event_1687_24_end: ;
}
void Frames::event_func_5765()
{
    // event 1688_24
    {
        if (!(group_main_engine_1)) goto event_1688_24_end;
        enemyextractorhead_1193_instances.clear_selection();
        for (ObjectIterator it(enemyextractorhead_1193_instances); !it.end(); ++it) {
            if (((Active*)(*it))->is_near_border(-150)) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) == (0))) { it.deselect(); continue; }
            if (((Active*)(*it))->is_near_border(-150)) { it.deselect(); continue; }
        }
        if (!enemyextractorhead_1193_instances.has_selection()) goto event_1688_24_end;
        for (ObjectIterator it(enemyextractorhead_1193_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(4, 1);
        }
    }
    event_1688_24_end: ;
}
void Frames::event_func_5766()
{
    // event 1689_24
    {
        if (!(group_main_engine_1)) goto event_1689_24_end;
        enemyextractorhead_1193_instances.clear_selection();
        for (ObjectIterator it(enemyextractorhead_1193_instances); !it.end(); ++it) {
            if (((Active*)(*it))->is_near_border(-150)) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(4)) > (50))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_frame()) == (0))) { it.deselect(); continue; }
        }
        if (!enemyextractorhead_1193_instances.has_selection()) goto event_1689_24_end;
        for (ObjectIterator it(enemyextractorhead_1193_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(4, 0);
            ((Active*)*it)->alterables->values.set(3, 1);
        }
    }
    event_1689_24_end: ;
}
void Frames::event_func_5767()
{
    // event 1690_24
    {
        if (!(group_main_engine_1)) goto event_1690_24_end;
        enemyextractorhead_1193_instances.clear_selection();
        for (ObjectIterator it(enemyextractorhead_1193_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (1))) { it.deselect(); continue; }
        }
        if (!enemyextractorhead_1193_instances.has_selection()) goto event_1690_24_end;
        for (ObjectIterator it(enemyextractorhead_1193_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(10);
        }
    }
    event_1690_24_end: ;
}
void Frames::event_func_5768()
{
    // event 1691_24
    {
        if (!(group_main_engine_1)) goto event_1691_24_end;
        enemyextractorhead_1193_instances.clear_selection();
        for (ObjectIterator it(enemyextractorhead_1193_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_frame()) == (17))) { it.deselect(); continue; }
            if (((Active*)(*it))->is_near_border(-150)) { it.deselect(); continue; }
        }
        if (!enemyextractorhead_1193_instances.has_selection()) goto event_1691_24_end;
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(25, get_min(((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(25)+2, 2));
    }
    event_1691_24_end: ;
}
void Frames::event_func_5769()
{
    // event 1692_24
    {
        if (!(group_main_engine_1)) goto event_1692_24_end;
        enemyextractorhead_1193_instances.clear_selection();
        for (ObjectIterator it(enemyextractorhead_1193_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_frame()) == (17))) { it.deselect(); continue; }
        }
        if (!enemyextractorhead_1193_instances.has_selection()) goto event_1692_24_end;
        for (ObjectIterator it(enemyextractorhead_1193_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(4, 1);
        }
        FrameObject * single_instance_1692_24_0; single_instance_1692_24_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemyextractorhead_1193_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_enemyrock_1114(parent->get_action_x() - parent->layer->off_x + 0, parent->get_action_y() - parent->layer->off_y + 0), parent->layer);
                if (single_instance_1692_24_0 == NULL)
                    single_instance_1692_24_0 = new_obj;
            }
        }
        if (single_instance_1692_24_0 == NULL) {
            single_instance_1692_24_0 = add_object(create_enemyrock_1114(0, 0), 0);
            single_instance_1692_24_0->destroy();
        }
        ((Active*)((Active*)single_instance_1692_24_0))->set_scale(1.0-(randrange_event(10)*0.05));
        ((Active*)((Active*)single_instance_1692_24_0))->set_angle(randrange_event(360), 0);
        ((Active*)((Active*)single_instance_1692_24_0))->get_movement()->set_speed(((Active*)single_instance_1692_24_0)->get_movement()->get_speed()-10+randrange_event(20));
        media.play_id(SOUND_SERPENT_MOVE_2_35, -1, 1);
    }
    event_1692_24_end: ;
}
void Frames::event_func_5770()
{
    // event 1693_24
    {
        if (!(group_main_engine_1)) goto event_1693_24_end;
        enemyextractorhead_1193_instances.clear_selection();
        for (ObjectIterator it(enemyextractorhead_1193_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(4)) > (40))) { it.deselect(); continue; }
        }
        if (!enemyextractorhead_1193_instances.has_selection()) goto event_1693_24_end;
        for (ObjectIterator it(enemyextractorhead_1193_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, 2);
            ((Active*)*it)->alterables->values.set(4, -50);
            ((Active*)*it)->force_animation(11);
        }
    }
    event_1693_24_end: ;
}
void Frames::event_func_5771()
{
    // event 1694_24
    {
        if (!(group_main_engine_1)) goto event_1694_24_end;
        enemyextractorhead_1193_instances.clear_selection();
        for (ObjectIterator it(enemyextractorhead_1193_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (2))) { it.deselect(); continue; }
            if (((Active*)(*it))->test_animation(11)) { it.deselect(); continue; }
        }
        if (!enemyextractorhead_1193_instances.has_selection()) goto event_1694_24_end;
        for (ObjectIterator it(enemyextractorhead_1193_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, 3);
            ((Active*)*it)->force_animation(0);
        }
    }
    event_1694_24_end: ;
}
void Frames::event_func_5772()
{
    // event 1695_24
    bool or_result_1695_24 = false;
    bool or_temp_result_1695_24_0 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1695_24_0_end;
        enemyextractorhead_1193_instances.clear_selection();
        for (ObjectIterator it(enemyextractorhead_1193_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (3))) { it.deselect(); continue; }
            if (((Active*)(*it))->is_near_border(-150)) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(4)) < (8))) { it.deselect(); continue; }
        }
        if (!enemyextractorhead_1193_instances.has_selection()) goto or_event_1695_24_0_end;
        or_result_1695_24 = true;
        or_temp_result_1695_24_0 = true;
    }
    or_event_1695_24_0_end: ;
    enemyextractorhead_1193_instances.clear_saved_selection();
    if (or_temp_result_1695_24_0) {
        enemyextractorhead_1193_instances.save_selection();
    }
    // event 1695_24
    bool or_temp_result_1695_24_1 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1695_24_1_end;
        enemyextractorhead_1193_instances.clear_selection();
        for (ObjectIterator it(enemyextractorhead_1193_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (3))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(4)) > (8))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(4)) < (60))) { it.deselect(); continue; }
        }
        if (!enemyextractorhead_1193_instances.has_selection()) goto or_event_1695_24_1_end;
        or_result_1695_24 = true;
        or_temp_result_1695_24_1 = true;
        or_event_1695_24_1_end: ;
        if (or_temp_result_1695_24_1) {
            enemyextractorhead_1193_instances.save_selection();
        }
        if (!or_result_1695_24) goto or_final_or_event_1695_24_1_end;
        enemyextractorhead_1193_instances.empty_selection();
        if (or_temp_result_1695_24_0 || or_temp_result_1695_24_1) {
            enemyextractorhead_1193_instances.restore_selection();
        }
        for (ObjectIterator it(enemyextractorhead_1193_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(4, 1);
        }
    }
    or_final_or_event_1695_24_1_end: ;
}
void Frames::event_func_5773()
{
    // event 1696_24
    {
        if (!(group_main_engine_1)) goto event_1696_24_end;
        enemyextractorhead_1193_instances.clear_selection();
        for (ObjectIterator it(enemyextractorhead_1193_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (3))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(4)) == (8))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) >= (((Active*)get_instance(player_406_instances))->get_x()))) { it.deselect(); continue; }
        }
        if (!enemyextractorhead_1193_instances.has_selection()) goto event_1696_24_end;
        for (ObjectIterator it(enemyextractorhead_1193_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(16);
        }
    }
    event_1696_24_end: ;
}
void Frames::event_func_5774()
{
    // event 1697_24
    {
        if (!(group_main_engine_1)) goto event_1697_24_end;
        enemyextractorhead_1193_instances.clear_selection();
        for (ObjectIterator it(enemyextractorhead_1193_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (3))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(4)) == (8))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) < (((Active*)get_instance(player_406_instances))->get_x()))) { it.deselect(); continue; }
        }
        if (!enemyextractorhead_1193_instances.has_selection()) goto event_1697_24_end;
        for (ObjectIterator it(enemyextractorhead_1193_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(0);
        }
    }
    event_1697_24_end: ;
}
void Frames::event_func_5775()
{
    // event 1698_24
    {
        if (!(group_main_engine_1)) goto event_1698_24_end;
        enemyextractorhead_1193_instances.clear_selection();
        for (ObjectIterator it(enemyextractorhead_1193_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (3))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(4)) == (8))) { it.deselect(); continue; }
        }
        if (!enemyextractorhead_1193_instances.has_selection()) goto event_1698_24_end;
        for (ObjectIterator it(enemyextractorhead_1193_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(7);
            ((Active*)*it)->alterables->values.add(4, 1);
        }
    }
    event_1698_24_end: ;
}
void Frames::event_func_5776()
{
    // event 1699_24
    {
        if (!(group_main_engine_1)) goto event_1699_24_end;
        enemyextractorhead_1193_instances.clear_selection();
        for (ObjectIterator it(enemyextractorhead_1193_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (3))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(4)) == (40))) { it.deselect(); continue; }
        }
        if (!enemyextractorhead_1193_instances.has_selection()) goto event_1699_24_end;
        for (ObjectIterator it(enemyextractorhead_1193_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(6);
            ((Active*)*it)->alterables->values.add(4, 1);
        }
        FrameObject * single_instance_1699_24_0; single_instance_1699_24_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemyextractorhead_1193_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_enemyspark_1117(parent->get_action_x() - parent->layer->off_x + 0, parent->get_action_y() - parent->layer->off_y + 0), parent->layer);
                if (single_instance_1699_24_0 == NULL)
                    single_instance_1699_24_0 = new_obj;
            }
        }
        if (single_instance_1699_24_0 == NULL) {
            single_instance_1699_24_0 = add_object(create_enemyspark_1117(0, 0), 0);
            single_instance_1699_24_0->destroy();
        }
        ((Active*)((Active*)single_instance_1699_24_0))->set_direction(((Active*)get_single(enemyextractorhead_1193_instances, default_active_instance))->get_direction());
        ((Active*)((Active*)single_instance_1699_24_0))->alterables->values.set(0, ((Active*)single_instance_1699_24_0)->get_x());
        ((Active*)((Active*)single_instance_1699_24_0))->alterables->values.set(1, ((Active*)single_instance_1699_24_0)->get_y());
        FrameObject * single_instance_1699_24_1; single_instance_1699_24_1 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemyextractorhead_1193_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectswhiteburst_5(parent->get_action_x() - parent->layer->off_x + 0, parent->get_action_y() - parent->layer->off_y + 0), parent->layer);
                if (single_instance_1699_24_1 == NULL)
                    single_instance_1699_24_1 = new_obj;
            }
        }
        if (single_instance_1699_24_1 == NULL) {
            single_instance_1699_24_1 = add_object(create_effectswhiteburst_5(0, 0), 0);
            single_instance_1699_24_1->destroy();
        }
        ((Active*)((Active*)single_instance_1699_24_1))->set_scale(0.5);
        media.play_id(SOUND_SHOCKWAVE_67, -1, 1);
    }
    event_1699_24_end: ;
}
void Frames::event_func_5777()
{
    // event 1700_24
    {
        if (!(group_main_engine_1)) goto event_1700_24_end;
        enemyextractorhead_1193_instances.clear_selection();
        for (ObjectIterator it(enemyextractorhead_1193_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (3))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(4)) > (40))) { it.deselect(); continue; }
            if (((Active*)(*it))->test_animation(6)) { it.deselect(); continue; }
        }
        if (!enemyextractorhead_1193_instances.has_selection()) goto event_1700_24_end;
        for (ObjectIterator it(enemyextractorhead_1193_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, 0);
            ((Active*)*it)->set_direction(0);
            ((Active*)*it)->alterables->values.set(4, 15);
        }
    }
    event_1700_24_end: ;
}
void Frames::event_func_5778()
{
    // event 1701_24
    {
        if (!(group_main_engine_1)) goto event_1701_24_end;
        enemyextractorhead_1193_instances.clear_selection();
        for (ObjectIterator it(enemyextractorhead_1193_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) != (6))) { it.deselect(); continue; }
        }
        if (!enemyextractorhead_1193_instances.has_selection()) goto event_1701_24_end;
        for (ObjectIterator it(enemyextractorhead_1193_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, 6);
        }
        media.play_id(SOUND_ENEMY_BOTKILL_2_29, -1, 1);
        for (ObjectIterator it(enemyextractorhead_1193_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(4, 0);
            ((Active*)*it)->set_visible(false);
        }
        FrameObject * single_instance_1701_24_0; single_instance_1701_24_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemyextractorhead_1193_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_objectkeystone_328(parent->x + 0, parent->y + 14), parent->layer);
                if (single_instance_1701_24_0 == NULL)
                    single_instance_1701_24_0 = new_obj;
            }
        }
        if (single_instance_1701_24_0 == NULL) {
            single_instance_1701_24_0 = add_object(create_objectkeystone_328(0, 0), 0);
            single_instance_1701_24_0->destroy();
        }
        FrameObject * single_instance_1701_24_1; single_instance_1701_24_1 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemyextractorhead_1193_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion06_329(parent->x + 0, parent->y + 14), parent->layer);
                if (single_instance_1701_24_1 == NULL)
                    single_instance_1701_24_1 = new_obj;
            }
        }
        if (single_instance_1701_24_1 == NULL) {
            single_instance_1701_24_1 = add_object(create_effectsexplosion06_329(0, 0), 0);
            single_instance_1701_24_1->destroy();
        }
        for (ObjectIterator it(enemyextractorhead_1193_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(8);
        }
        ((Active*)((Active*)single_instance_1701_24_0))->set_direction(1);
        ((Active*)((Active*)single_instance_1701_24_0))->alterables->values.set(1, -3);
    }
    event_1701_24_end: ;
}
void Frames::event_func_5779()
{
    // event 1702_24
    {
        if (!(group_main_engine_1)) goto event_1702_24_end;
        if (!((global_values->get_int(3)%MathHelper()%2) == (0))) goto event_1702_24_end;
        enemyextractorhead_1193_instances.clear_selection();
        for (ObjectIterator it(enemyextractorhead_1193_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (6))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(4)) < (4))) { it.deselect(); continue; }
        }
        if (!enemyextractorhead_1193_instances.has_selection()) goto event_1702_24_end;
        for (ObjectIterator it(enemyextractorhead_1193_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(4, 1);
        }
        FrameObject * single_instance_1702_24_0; single_instance_1702_24_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemyextractorhead_1193_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion06_329(parent->x + 0, parent->y + 14), parent->layer);
                if (single_instance_1702_24_0 == NULL)
                    single_instance_1702_24_0 = new_obj;
            }
        }
        if (single_instance_1702_24_0 == NULL) {
            single_instance_1702_24_0 = add_object(create_effectsexplosion06_329(0, 0), 0);
            single_instance_1702_24_0->destroy();
        }
        ((Active*)((Active*)single_instance_1702_24_0))->set_x(((Active*)single_instance_1702_24_0)->get_x()-5+randrange_event(11));
        ((Active*)((Active*)single_instance_1702_24_0))->set_y(((Active*)single_instance_1702_24_0)->get_y()-8+randrange_event(17));
    }
    event_1702_24_end: ;
}
void Frames::event_func_5780()
{
    // event 1710_24
    {
        if (!(group_main_engine_1)) goto event_1710_24_end;
        enemyspark_1117_instances.clear_selection();
        for (ObjectIterator it(enemyspark_1117_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->alterables->values.get(0));
            ((Active*)*it)->set_y(((Active*)*it)->alterables->values.get(1));
            ((Active*)*it)->alterables->values.add(0, ((Active*)*it)->alterables->values.get(2));
            ((Active*)*it)->alterables->values.add(1, ((Active*)*it)->alterables->values.get(3));
        }
    }
    event_1710_24_end: ;
}
void Frames::event_func_5781()
{
    // event 1711_24
    {
        if (!(group_main_engine_1)) goto event_1711_24_end;
        enemyspark_1117_instances.clear_selection();
        for (ObjectIterator it(enemyspark_1117_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) == (0))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->test_directions(1))) { it.deselect(); continue; }
        }
        if (!enemyspark_1117_instances.has_selection()) goto event_1711_24_end;
        for (ObjectIterator it(enemyspark_1117_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(2, 2);
            ((Active*)*it)->alterables->values.set(3, -4);
        }
    }
    event_1711_24_end: ;
}
void Frames::event_func_5782()
{
    // event 1712_24
    {
        if (!(group_main_engine_1)) goto event_1712_24_end;
        enemyspark_1117_instances.clear_selection();
        for (ObjectIterator it(enemyspark_1117_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) == (0))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->test_directions(65536))) { it.deselect(); continue; }
        }
        if (!enemyspark_1117_instances.has_selection()) goto event_1712_24_end;
        for (ObjectIterator it(enemyspark_1117_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(2, -2);
            ((Active*)*it)->alterables->values.set(3, -4);
        }
    }
    event_1712_24_end: ;
}
void Frames::event_func_5783()
{
    // event 1713_24
    {
        if (!(group_main_engine_1)) goto event_1713_24_end;
        enemyspark_1117_instances.clear_selection();
        for (ObjectIterator it(enemyspark_1117_instances); !it.end(); ++it) {
            if (((Active*)(*it))->test_directions(16777216)) { it.deselect(); continue; }
        }
        if (!enemyspark_1117_instances.has_selection()) goto event_1713_24_end;
        for (ObjectIterator it(enemyspark_1117_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, get_min(((Active*)*it)->alterables->values.get(3)+0.4, 12));
        }
    }
    event_1713_24_end: ;
}
void Frames::event_func_5784()
{
    // event 1714_24
    {
        if (!(group_main_engine_1)) goto event_1714_24_end;
        if (!(test_obstacle(((Active*)get_instance(enemyspark_1117_instances, default_active_instance))->get_x(), ((Active*)get_instance(enemyspark_1117_instances, default_active_instance))->get_y()+4))) goto event_1714_24_end;
        enemyspark_1117_instances.clear_selection();
        for (ObjectIterator it(enemyspark_1117_instances); !it.end(); ++it) {
            if (((Active*)(*it))->test_directions(16777216)) { it.deselect(); continue; }
        }
        if (!enemyspark_1117_instances.has_selection()) goto event_1714_24_end;
        for (ObjectIterator it(enemyspark_1117_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(24);
            ((Active*)*it)->alterables->values.set(2, ((Active*)*it)->alterables->values.get(2)*3);
            ((Active*)*it)->alterables->values.set(3, 0);
        }
    }
    event_1714_24_end: ;
}
void Frames::event_func_5785()
{
    // event 1715_24
    {
        if (!(group_main_engine_1)) goto event_1715_24_end;
        enemyspark_1117_instances.clear_selection();
        for (ObjectIterator it(enemyspark_1117_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_directions(16777216))) { it.deselect(); continue; }
        }
        if (!enemyspark_1117_instances.has_selection()) goto event_1715_24_end;
        if (!((global_values->get_int(3)%MathHelper()%4) == (0))) goto event_1715_24_end;
        FrameObject * single_instance_1715_24_0; single_instance_1715_24_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemyspark_1117_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectswhiteburst_5(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1715_24_0 == NULL)
                    single_instance_1715_24_0 = new_obj;
            }
        }
        if (single_instance_1715_24_0 == NULL) {
            single_instance_1715_24_0 = add_object(create_effectswhiteburst_5(0, 0), 0);
            single_instance_1715_24_0->destroy();
        }
        ((Active*)((Active*)single_instance_1715_24_0))->set_scale((3+randrange_event(2))*0.1);
        ((Active*)((Active*)single_instance_1715_24_0))->set_x(((Active*)single_instance_1715_24_0)->get_x()-10+randrange_event(21));
        ((Active*)((Active*)single_instance_1715_24_0))->set_y(((Active*)single_instance_1715_24_0)->get_y()-10+randrange_event(26));
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(25, get_min(((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(25)+3, 3));
    }
    event_1715_24_end: ;
}
void Frames::event_func_5786()
{
    // event 1716_24
    {
        if (!(group_main_engine_1)) goto event_1716_24_end;
        enemyspark_1117_instances.clear_selection();
        for (ObjectIterator it(enemyspark_1117_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_directions(16777216))) { it.deselect(); continue; }
        }
        if (!enemyspark_1117_instances.has_selection()) goto event_1716_24_end;
        if (!(test_obstacle(((Active*)get_single(enemyspark_1117_instances, default_active_instance))->get_x(), ((Active*)get_single(enemyspark_1117_instances, default_active_instance))->get_y()+4))) goto event_1716_24_end;
        for (ObjectIterator it(enemyspark_1117_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(4, 0);
        }
        {
            loop_spark_up_running = true;
            int times = int(8);
            loop_spark_up_index = 0;
            while (loop_spark_up_index < times) {
                loop_spark_up_24();
                if (!loop_spark_up_running) break;
                loop_spark_up_index++;
            }
        }
        // {}
        // {(1117, 2): 'enemyspark_1117_instances'}
    }
    event_1716_24_end: ;
}
void Frames::event_func_5787()
{
    // event 1717_24
    {
        if (!(group_main_engine_1)) goto event_1717_24_end;
        enemyspark_1117_instances.clear_selection();
        for (ObjectIterator it(enemyspark_1117_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_directions(16777216))) { it.deselect(); continue; }
        }
        if (!enemyspark_1117_instances.has_selection()) goto event_1717_24_end;
        if (test_obstacle(((Active*)get_single(enemyspark_1117_instances, default_active_instance))->get_x(), ((Active*)get_single(enemyspark_1117_instances, default_active_instance))->get_y()+4)) goto event_1717_24_end;
        for (ObjectIterator it(enemyspark_1117_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(4, 0);
        }
        {
            loop_spark_down_running = true;
            int times = int(8);
            loop_spark_down_index = 0;
            while (loop_spark_down_index < times) {
                loop_spark_down_24();
                if (!loop_spark_down_running) break;
                loop_spark_down_index++;
            }
        }
        // {}
        // {(1117, 2): 'enemyspark_1117_instances'}
    }
    event_1717_24_end: ;
}
