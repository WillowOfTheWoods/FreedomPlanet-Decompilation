#include "events.h"
#include "framedata.h"
#include "lists.h"
#include "media.h"
#include "objects.h"
#include "bitarray.h"

void Frames::event_func_12491()
{
    // event 1575_50
    {
        if (!(group_main_engine_1)) goto event_1575_50_end;
        enemystinger_2913_instances.clear_selection();
        for (ObjectIterator it(enemystinger_2913_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(4)) < (0))) { it.deselect(); continue; }
        }
        if (!enemystinger_2913_instances.has_selection()) goto event_1575_50_end;
        for (ObjectIterator it(enemystinger_2913_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(16);
        }
    }
    event_1575_50_end: ;
}
void Frames::event_func_12492()
{
    // event 1576_50
    {
        if (!(group_main_engine_1)) goto event_1576_50_end;
        enemystinger_2913_instances.clear_selection();
        for (ObjectIterator it(enemystinger_2913_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) <= (1))) { it.deselect(); continue; }
            if (((Active*)(*it))->is_near_border(-100)) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_y()) < (((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(24)))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_y()) > (((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(24)-150))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) < (((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(23)+10+(((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(24)-((Active*)get_single(enemystinger_2913_instances, default_active_instance))->alterables->values.get(6))))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) > (((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(23)-10+(((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(24)-((Active*)get_single(enemystinger_2913_instances, default_active_instance))->alterables->values.get(6))))) { it.deselect(); continue; }
        }
        if (!enemystinger_2913_instances.has_selection()) goto event_1576_50_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(24)) != (10))) goto event_1576_50_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(24)) != (11))) goto event_1576_50_end;
        FrameObject * single_instance_1576_50_0; single_instance_1576_50_0 = pick_random(enemystinger_2913_instances);
        if (single_instance_1576_50_0 == NULL) goto event_1576_50_end;
        ((Active*)((Active*)single_instance_1576_50_0))->alterables->values.set(3, 2);
        ((Active*)((Active*)single_instance_1576_50_0))->set_direction(16);
        ((Active*)((Active*)single_instance_1576_50_0))->alterables->values.set(4, -4);
        ((Active*)((Active*)single_instance_1576_50_0))->alterables->values.set(7, 0);
    }
    event_1576_50_end: ;
}
void Frames::event_func_12493()
{
    // event 1577_50
    {
        if (!(group_main_engine_1)) goto event_1577_50_end;
        enemystinger_2913_instances.clear_selection();
        for (ObjectIterator it(enemystinger_2913_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) <= (1))) { it.deselect(); continue; }
            if (((Active*)(*it))->is_near_border(-100)) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_y()) < (((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(24)))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_y()) > (((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(24)-150))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) < (((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(23)+10-(((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(24)-((Active*)get_single(enemystinger_2913_instances, default_active_instance))->alterables->values.get(6))))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) > (((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(23)-10-(((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(24)-((Active*)get_single(enemystinger_2913_instances, default_active_instance))->alterables->values.get(6))))) { it.deselect(); continue; }
        }
        if (!enemystinger_2913_instances.has_selection()) goto event_1577_50_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(24)) != (10))) goto event_1577_50_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(24)) != (11))) goto event_1577_50_end;
        FrameObject * single_instance_1577_50_0; single_instance_1577_50_0 = pick_random(enemystinger_2913_instances);
        if (single_instance_1577_50_0 == NULL) goto event_1577_50_end;
        ((Active*)((Active*)single_instance_1577_50_0))->alterables->values.set(3, 2);
        ((Active*)((Active*)single_instance_1577_50_0))->set_direction(0);
        ((Active*)((Active*)single_instance_1577_50_0))->alterables->values.set(4, 4);
        ((Active*)((Active*)single_instance_1577_50_0))->alterables->values.set(7, 0);
    }
    event_1577_50_end: ;
}
void Frames::event_func_12494()
{
    // event 1578_50
    {
        if (!(group_main_engine_1)) goto event_1578_50_end;
        enemystinger_2913_instances.clear_selection();
        for (ObjectIterator it(enemystinger_2913_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (2))) { it.deselect(); continue; }
        }
        if (!enemystinger_2913_instances.has_selection()) goto event_1578_50_end;
        for (ObjectIterator it(enemystinger_2913_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(11);
            ((Active*)*it)->alterables->values.add(7, 1);
            ((Active*)*it)->set_y(((Active*)*it)->alterables->values.get(6)-(((Active*)*it)->alterables->values.get(7)*0.5));
        }
    }
    event_1578_50_end: ;
}
void Frames::event_func_12495()
{
    // event 1579_50
    {
        if (!(group_main_engine_1)) goto event_1579_50_end;
        enemystinger_2913_instances.clear_selection();
        for (ObjectIterator it(enemystinger_2913_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (2))) { it.deselect(); continue; }
        }
        if (!enemystinger_2913_instances.has_selection()) goto event_1579_50_end;
        {
            loop_stinger_running = true;
            int times = int(4);
            loop_stinger_index = 0;
            while (loop_stinger_index < times) {
                loop_stinger_50();
                if (!loop_stinger_running) break;
                loop_stinger_index++;
            }
        }
        // {}
        // {(2913, 2): 'enemystinger_2913_instances'}
    }
    event_1579_50_end: ;
}
void Frames::event_func_12496()
{
    // event 1580_50
    {
        if (!(group_main_engine_1)) goto event_1580_50_end;
        enemystinger_2913_instances.clear_selection();
        for (ObjectIterator it(enemystinger_2913_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (2))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) < (((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(23)))) { it.deselect(); continue; }
        }
        if (!enemystinger_2913_instances.has_selection()) goto event_1580_50_end;
        for (ObjectIterator it(enemystinger_2913_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(0);
            ((Active*)*it)->alterables->values.set(4, 4);
        }
    }
    event_1580_50_end: ;
}
void Frames::event_func_12497()
{
    // event 1581_50
    {
        if (!(group_main_engine_1)) goto event_1581_50_end;
        enemystinger_2913_instances.clear_selection();
        for (ObjectIterator it(enemystinger_2913_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (2))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) > (((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(23)))) { it.deselect(); continue; }
        }
        if (!enemystinger_2913_instances.has_selection()) goto event_1581_50_end;
        for (ObjectIterator it(enemystinger_2913_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(16);
            ((Active*)*it)->alterables->values.set(4, -4);
        }
    }
    event_1581_50_end: ;
}
void Frames::event_func_12498()
{
    // event 1584_50
    {
        if (!(group_main_engine_1)) goto event_1584_50_end;
        enemystinger_2913_instances.clear_selection();
        for (ObjectIterator it(enemystinger_2913_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (2))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(7)) > (30))) { it.deselect(); continue; }
        }
        if (!enemystinger_2913_instances.has_selection()) goto event_1584_50_end;
        for (ObjectIterator it(enemystinger_2913_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, 3);
            ((Active*)*it)->alterables->values.set(7, 0);
        }
    }
    event_1584_50_end: ;
}
void Frames::event_func_12499()
{
    // event 1585_50
    {
        if (!(group_main_engine_1)) goto event_1585_50_end;
        enemystinger_2913_instances.clear_selection();
        for (ObjectIterator it(enemystinger_2913_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (3))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(7)) < (15))) { it.deselect(); continue; }
        }
        if (!enemystinger_2913_instances.has_selection()) goto event_1585_50_end;
        for (ObjectIterator it(enemystinger_2913_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(7, 3);
        }
    }
    event_1585_50_end: ;
}
void Frames::event_func_12500()
{
    // event 1586_50
    {
        if (!(group_main_engine_1)) goto event_1586_50_end;
        enemystinger_2913_instances.clear_selection();
        for (ObjectIterator it(enemystinger_2913_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (3))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(7)) == (15))) { it.deselect(); continue; }
        }
        if (!enemystinger_2913_instances.has_selection()) goto event_1586_50_end;
        FrameObject * single_instance_1586_50_0; single_instance_1586_50_0 = pick_random(enemystinger_2913_instances);
        if (single_instance_1586_50_0 == NULL) goto event_1586_50_end;
        media.play_id(SOUND_ENEMY_DIVE_10, -1, 1);
        ((Active*)((Active*)single_instance_1586_50_0))->alterables->values.add(7, 1);
    }
    event_1586_50_end: ;
}
void Frames::event_func_12501()
{
    // event 1587_50
    {
        if (!(group_main_engine_1)) goto event_1587_50_end;
        enemystinger_2913_instances.clear_selection();
        for (ObjectIterator it(enemystinger_2913_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (3))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(7)) >= (15))) { it.deselect(); continue; }
        }
        if (!enemystinger_2913_instances.has_selection()) goto event_1587_50_end;
        for (ObjectIterator it(enemystinger_2913_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(9);
            ((Active*)*it)->alterables->values.set(1, 5);
        }
    }
    event_1587_50_end: ;
}
void Frames::event_func_12502()
{
    // event 1588_50
    {
        if (!(group_main_engine_1)) goto event_1588_50_end;
        enemystinger_2913_instances.clear_selection();
        for (ObjectIterator it(enemystinger_2913_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (3))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(7)) >= (15))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(4)) < (0))) { it.deselect(); continue; }
        }
        if (!enemystinger_2913_instances.has_selection()) goto event_1588_50_end;
        for (ObjectIterator it(enemystinger_2913_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->get_x()-5);
            ((Active*)*it)->set_y(((Active*)*it)->get_y()+5);
        }
    }
    event_1588_50_end: ;
}
void Frames::event_func_12503()
{
    // event 1589_50
    {
        if (!(group_main_engine_1)) goto event_1589_50_end;
        enemystinger_2913_instances.clear_selection();
        for (ObjectIterator it(enemystinger_2913_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (3))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(7)) >= (15))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(4)) > (0))) { it.deselect(); continue; }
        }
        if (!enemystinger_2913_instances.has_selection()) goto event_1589_50_end;
        for (ObjectIterator it(enemystinger_2913_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->get_x()+5);
            ((Active*)*it)->set_y(((Active*)*it)->get_y()+5);
        }
    }
    event_1589_50_end: ;
}
void Frames::event_func_12504()
{
    // event 1590_50
    {
        if (!(group_main_engine_1)) goto event_1590_50_end;
        enemystinger_2913_instances.clear_selection();
        for (ObjectIterator it(enemystinger_2913_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (3))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->overlaps_background())) { it.deselect(); continue; }
        }
        if (!enemystinger_2913_instances.has_selection()) goto event_1590_50_end;
        for (ObjectIterator it(enemystinger_2913_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, 4);
            ((Active*)*it)->alterables->values.set(7, 0);
        }
    }
    event_1590_50_end: ;
}
void Frames::event_func_12505()
{
    // event 1591_50
    {
        if (!(group_main_engine_1)) goto event_1591_50_end;
        enemystinger_2913_instances.clear_selection();
        for (ObjectIterator it(enemystinger_2913_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (3))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_y()) > (((Active*)get_single(enemystinger_2913_instances, default_active_instance))->alterables->values.get(6)+150))) { it.deselect(); continue; }
        }
        if (!enemystinger_2913_instances.has_selection()) goto event_1591_50_end;
        for (ObjectIterator it(enemystinger_2913_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, 4);
            ((Active*)*it)->alterables->values.set(7, 0);
        }
    }
    event_1591_50_end: ;
}
void Frames::event_func_12506()
{
    // event 1592_50
    {
        if (!(group_main_engine_1)) goto event_1592_50_end;
        enemystinger_2913_instances.clear_selection();
        for (ObjectIterator it(enemystinger_2913_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) != (3))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(1)) > (0))) { it.deselect(); continue; }
        }
        if (!enemystinger_2913_instances.has_selection()) goto event_1592_50_end;
        for (ObjectIterator it(enemystinger_2913_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, 0);
        }
    }
    event_1592_50_end: ;
}
void Frames::event_func_12507()
{
    // event 1593_50
    {
        if (!(group_main_engine_1)) goto event_1593_50_end;
        enemystinger_2913_instances.clear_selection();
        for (ObjectIterator it(enemystinger_2913_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (4))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(7)) < (10))) { it.deselect(); continue; }
        }
        if (!enemystinger_2913_instances.has_selection()) goto event_1593_50_end;
        for (ObjectIterator it(enemystinger_2913_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(7, 1);
        }
    }
    event_1593_50_end: ;
}
void Frames::event_func_12508()
{
    // event 1594_50
    {
        if (!(group_main_engine_1)) goto event_1594_50_end;
        enemystinger_2913_instances.clear_selection();
        for (ObjectIterator it(enemystinger_2913_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (4))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(7)) >= (10))) { it.deselect(); continue; }
        }
        if (!enemystinger_2913_instances.has_selection()) goto event_1594_50_end;
        for (ObjectIterator it(enemystinger_2913_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(((Active*)*it)->get_y()-3);
            ((Active*)*it)->force_animation(0);
        }
    }
    event_1594_50_end: ;
}
void Frames::event_func_12509()
{
    // event 1595_50
    {
        if (!(group_main_engine_1)) goto event_1595_50_end;
        enemystinger_2913_instances.clear_selection();
        for (ObjectIterator it(enemystinger_2913_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (4))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_y()) <= (((Active*)get_single(enemystinger_2913_instances, default_active_instance))->alterables->values.get(6)))) { it.deselect(); continue; }
        }
        if (!enemystinger_2913_instances.has_selection()) goto event_1595_50_end;
        for (ObjectIterator it(enemystinger_2913_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(((Active*)*it)->alterables->values.get(6));
            ((Active*)*it)->alterables->values.set(3, 0);
            ((Active*)*it)->alterables->values.set(7, 0);
        }
    }
    event_1595_50_end: ;
}
void Frames::event_func_12510()
{
    // event 1596_50
    {
        if (!(group_main_engine_1)) goto event_1596_50_end;
        enemystinger_2913_instances.clear_selection();
        for (ObjectIterator it(enemystinger_2913_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) != (5))) { it.deselect(); continue; }
        }
        if (!enemystinger_2913_instances.has_selection()) goto event_1596_50_end;
        for (ObjectIterator it(enemystinger_2913_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, 5);
        }
    }
    event_1596_50_end: ;
}
void Frames::event_func_12511()
{
    // event 1597_50
    {
        if (!(group_main_engine_1)) goto event_1597_50_end;
        enemystinger_2913_instances.clear_selection();
        for (ObjectIterator it(enemystinger_2913_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (5))) { it.deselect(); continue; }
        }
        if (!enemystinger_2913_instances.has_selection()) goto event_1597_50_end;
        for (ObjectIterator it(enemystinger_2913_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(8);
        }
    }
    event_1597_50_end: ;
}
void Frames::event_func_12512()
{
    // event 1598_50
    bool or_result_1598_50 = false;
    bool or_temp_result_1598_50_0 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1598_50_0_end;
        enemystinger_2913_instances.clear_selection();
        for (ObjectIterator it(enemystinger_2913_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
        }
        if (!enemystinger_2913_instances.has_selection()) goto or_event_1598_50_0_end;
        qualifier_7.clear_selection();
        if (!check_overlap(enemystinger_2913_instances, qualifier_7)) goto or_event_1598_50_0_end;
        for (ObjectIterator it(enemystinger_2913_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(24)) > (0))) { it.deselect(); continue; }
        }
        if (!enemystinger_2913_instances.has_selection()) goto or_event_1598_50_0_end;
        or_result_1598_50 = true;
        or_temp_result_1598_50_0 = true;
    }
    or_event_1598_50_0_end: ;
    enemystinger_2913_instances.clear_saved_selection();
    qualifier_7.clear_saved_selection();
    if (or_temp_result_1598_50_0) {
        enemystinger_2913_instances.save_selection();
        qualifier_7.save_selection();
    }
    // event 1598_50
    bool or_temp_result_1598_50_1 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1598_50_1_end;
        enemystinger_2913_instances.clear_selection();
        for (ObjectIterator it(enemystinger_2913_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->overlaps_background())) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(24)) > (0))) { it.deselect(); continue; }
        }
        if (!enemystinger_2913_instances.has_selection()) goto or_event_1598_50_1_end;
        or_result_1598_50 = true;
        or_temp_result_1598_50_1 = true;
        or_event_1598_50_1_end: ;
        if (or_temp_result_1598_50_1) {
            enemystinger_2913_instances.save_selection();
        }
        if (!or_result_1598_50) goto or_final_or_event_1598_50_1_end;
        enemystinger_2913_instances.empty_selection();
        qualifier_7.empty_selection();
        if (or_temp_result_1598_50_0 || or_temp_result_1598_50_1) {
            enemystinger_2913_instances.restore_selection();
        }
        if (or_temp_result_1598_50_0) {
            qualifier_7.restore_selection();
        }
        for (ObjectIterator it(enemystinger_2913_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        FrameObject * single_instance_1598_50_0; single_instance_1598_50_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemystinger_2913_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectshade_373(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1598_50_0 == NULL)
                    single_instance_1598_50_0 = new_obj;
            }
        }
        if (single_instance_1598_50_0 == NULL) {
            single_instance_1598_50_0 = add_object(create_effectshade_373(0, 0), 0);
            single_instance_1598_50_0->destroy();
        }
        FrameObject * single_instance_1598_50_1; single_instance_1598_50_1 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemystinger_2913_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion01_326(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1598_50_1 == NULL)
                    single_instance_1598_50_1 = new_obj;
            }
        }
        if (single_instance_1598_50_1 == NULL) {
            single_instance_1598_50_1 = add_object(create_effectsexplosion01_326(0, 0), 0);
            single_instance_1598_50_1->destroy();
        }
        media.play_id(SOUND_ENEMY_SHADEKILL_2_50, -1, 1);
    }
    or_final_or_event_1598_50_1_end: ;
}
void Frames::event_func_12513()
{
    // event 1600_50
    {
        if (!(group_main_engine_1)) goto event_1600_50_end;
        enemystingernest_2984_instances.clear_selection();
        for (ObjectIterator it(enemystingernest_2984_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->alterables->values.get(3)-get_min(((Active*)*it)->alterables->values.get(5)*0.5, 5)+randrange_event(get_min(((Active*)*it)->alterables->values.get(5), 5)));
            ((Active*)*it)->set_y(((Active*)*it)->alterables->values.get(4)-get_min(((Active*)*it)->alterables->values.get(5)*0.5, 5)+randrange_event(get_min(((Active*)*it)->alterables->values.get(5), 5)));
            ((Active*)*it)->alterables->values.set(5, get_max(((Active*)*it)->alterables->values.get(5)-0.5, 0));
        }
    }
    event_1600_50_end: ;
}
void Frames::event_func_12514()
{
    // event 1601_50
    {
        if (!(group_main_engine_1)) goto event_1601_50_end;
        enemystingernest_2984_instances.clear_selection();
        for (ObjectIterator it(enemystingernest_2984_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) > (0))) { it.deselect(); continue; }
        }
        if (!enemystingernest_2984_instances.has_selection()) goto event_1601_50_end;
        for (ObjectIterator it(enemystingernest_2984_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(5, get_abs(((Active*)*it)->alterables->values.get(23))+get_abs(((Active*)*it)->alterables->values.get(24)));
            ((Active*)*it)->alterables->flags.enable(1);
        }
    }
    event_1601_50_end: ;
}
void Frames::event_func_12515()
{
    // event 1602_50
    {
        if (!(group_main_engine_1)) goto event_1602_50_end;
        if (!((global_values->get_int(3)%MathHelper()%8) == (0))) goto event_1602_50_end;
        enemystingernest_2984_instances.clear_selection();
        for (ObjectIterator it(enemystingernest_2984_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(6)) > (0))) { it.deselect(); continue; }
        }
        if (!enemystingernest_2984_instances.has_selection()) goto event_1602_50_end;
        FrameObject * single_instance_1602_50_0; single_instance_1602_50_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemystingernest_2984_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_enemystinger_2913(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1602_50_0 == NULL)
                    single_instance_1602_50_0 = new_obj;
            }
        }
        if (single_instance_1602_50_0 == NULL) {
            single_instance_1602_50_0 = add_object(create_enemystinger_2913(0, 0), 0);
            single_instance_1602_50_0->destroy();
        }
        ((Active*)((Active*)single_instance_1602_50_0))->alterables->values.set(3, 1);
        ((Active*)((Active*)single_instance_1602_50_0))->alterables->values.set(4, (randrange_event(2)*2-1)*4);
        ((Active*)((Active*)single_instance_1602_50_0))->set_x(((Active*)single_instance_1602_50_0)->get_x()-30+randrange_event(61));
        ((Active*)((Active*)single_instance_1602_50_0))->set_y(((Active*)single_instance_1602_50_0)->get_y()-30+randrange_event(61));
        for (ObjectIterator it(enemystingernest_2984_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.sub(6, 1);
        }
        ((Active*)((Active*)single_instance_1602_50_0))->alterables->values.set(5, ((Active*)single_instance_1602_50_0)->get_x());
        ((Active*)((Active*)single_instance_1602_50_0))->alterables->values.set(6, ((Active*)single_instance_1602_50_0)->get_y());
        media.play_id(SOUND_SWARM_323, -1, 1);
    }
    event_1602_50_end: ;
}
void Frames::event_func_12516()
{
    // event 1603_50
    {
        if (!(group_main_engine_1)) goto event_1603_50_end;
        enemystingernest_2984_instances.clear_selection();
        for (ObjectIterator it(enemystingernest_2984_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
        }
        if (!enemystingernest_2984_instances.has_selection()) goto event_1603_50_end;
        for (ObjectIterator it(enemystingernest_2984_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(8);
        }
    }
    event_1603_50_end: ;
}
void Frames::event_func_12517()
{
    // event 1604_50
    {
        if (!(group_main_engine_1)) goto event_1604_50_end;
        enemystingernest_2984_instances.clear_selection();
        for (ObjectIterator it(enemystingernest_2984_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
        }
        if (!enemystingernest_2984_instances.has_selection()) goto event_1604_50_end;
        if (!((global_values->get_int(3)%MathHelper()%7) == (0))) goto event_1604_50_end;
        FrameObject * single_instance_1604_50_0; single_instance_1604_50_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemystingernest_2984_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion06_329(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1604_50_0 == NULL)
                    single_instance_1604_50_0 = new_obj;
            }
        }
        if (single_instance_1604_50_0 == NULL) {
            single_instance_1604_50_0 = add_object(create_effectsexplosion06_329(0, 0), 0);
            single_instance_1604_50_0->destroy();
        }
        ((Active*)((Active*)single_instance_1604_50_0))->set_x(((Active*)single_instance_1604_50_0)->get_x()-20+randrange_event(41));
        ((Active*)((Active*)single_instance_1604_50_0))->set_y(((Active*)single_instance_1604_50_0)->get_y()-20+randrange_event(41));
        for (ObjectIterator it(enemystingernest_2984_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(16, 1);
        }
        {
            if (loops == NULL) goto dynamic_1604_50_1_end;
            DynamicLoops::iterator dyn_it = (*loops).find(str_sound_explode_6+number_to_string(3+randrange_event(3)));
            if (dyn_it == (*loops).end()) goto dynamic_1604_50_1_end;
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
        dynamic_1604_50_1_end: ;
        // {}
        // {(2984, 2): 'enemystingernest_2984_instances'}
    }
    event_1604_50_end: ;
}
void Frames::event_func_12518()
{
    // event 1605_50
    {
        if (!(group_main_engine_1)) goto event_1605_50_end;
        enemystingernest_2984_instances.clear_selection();
        for (ObjectIterator it(enemystingernest_2984_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(16)) >= (10))) { it.deselect(); continue; }
        }
        if (!enemystingernest_2984_instances.has_selection()) goto event_1605_50_end;
        FrameObject * single_instance_1605_50_0; single_instance_1605_50_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemystingernest_2984_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_objectkeystone_328(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1605_50_0 == NULL)
                    single_instance_1605_50_0 = new_obj;
            }
        }
        if (single_instance_1605_50_0 == NULL) {
            single_instance_1605_50_0 = add_object(create_objectkeystone_328(0, 0), 0);
            single_instance_1605_50_0->destroy();
        }
        FrameObject * single_instance_1605_50_1; single_instance_1605_50_1 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemystingernest_2984_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion01_326(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1605_50_1 == NULL)
                    single_instance_1605_50_1 = new_obj;
            }
        }
        if (single_instance_1605_50_1 == NULL) {
            single_instance_1605_50_1 = add_object(create_effectsexplosion01_326(0, 0), 0);
            single_instance_1605_50_1->destroy();
        }
        media.play_id(SOUND_COMMON_EXPLODE1_38, -1, 1);
        for (ObjectIterator it(enemystingernest_2984_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, -5);
        }
        {
            loop_spawndebris_running = true;
            int times = int(5);
            loop_spawndebris_index = 0;
            while (loop_spawndebris_index < times) {
                loop_spawndebris_50();
                if (!loop_spawndebris_running) break;
                loop_spawndebris_index++;
            }
        }
        // {}
        // {(2984, 2): 'enemystingernest_2984_instances'}
    }
    event_1605_50_end: ;
}
void Frames::event_func_12519()
{
    // event 1607_50
    {
        if (!(group_main_engine_1)) goto event_1607_50_end;
        enemystingernest_2984_instances.clear_selection();
        for (ObjectIterator it(enemystingernest_2984_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (-1))) { it.deselect(); continue; }
        }
        if (!enemystingernest_2984_instances.has_selection()) goto event_1607_50_end;
        for (ObjectIterator it(enemystingernest_2984_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_1607_50_end: ;
}
void Frames::event_func_12520()
{
    // event 1609_50
    {
        if (!(group_main_engine_1)) goto event_1609_50_end;
        enemysunflora_2983_instances.clear_selection();
        for (ObjectIterator it(enemysunflora_2983_instances); !it.end(); ++it) {
            if (((Active*)(*it))->is_near_border(-100)) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) == (0))) { it.deselect(); continue; }
        }
        if (!enemysunflora_2983_instances.has_selection()) goto event_1609_50_end;
        for (ObjectIterator it(enemysunflora_2983_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(4, 1);
        }
    }
    event_1609_50_end: ;
}
void Frames::event_func_12521()
{
    // event 1610_50
    {
        if (!(group_main_engine_1)) goto event_1610_50_end;
        enemysunflora_2983_instances.clear_selection();
        for (ObjectIterator it(enemysunflora_2983_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(4)) == (20))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) > (((Active*)get_instance(player_406_instances))->get_x()))) { it.deselect(); continue; }
        }
        if (!enemysunflora_2983_instances.has_selection()) goto event_1610_50_end;
        for (ObjectIterator it(enemysunflora_2983_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(1);
        }
    }
    event_1610_50_end: ;
}
void Frames::event_func_12522()
{
    // event 1611_50
    {
        if (!(group_main_engine_1)) goto event_1611_50_end;
        enemysunflora_2983_instances.clear_selection();
        for (ObjectIterator it(enemysunflora_2983_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(4)) == (20))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) < (((Active*)get_instance(player_406_instances))->get_x()))) { it.deselect(); continue; }
        }
        if (!enemysunflora_2983_instances.has_selection()) goto event_1611_50_end;
        for (ObjectIterator it(enemysunflora_2983_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.disable(1);
        }
    }
    event_1611_50_end: ;
}
void Frames::event_func_12523()
{
    // event 1612_50
    {
        if (!(group_main_engine_1)) goto event_1612_50_end;
        enemysunflora_2983_instances.clear_selection();
        for (ObjectIterator it(enemysunflora_2983_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(4)) > (40))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(5)) == (-1))) { it.deselect(); continue; }
        }
        if (!enemysunflora_2983_instances.has_selection()) goto event_1612_50_end;
        for (ObjectIterator it(enemysunflora_2983_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(3, 1);
            ((Active*)*it)->alterables->values.set(4, 0);
            ((Active*)*it)->restore_frame();
            ((Active*)*it)->force_animation(10);
            ((Active*)*it)->set_direction(16);
        }
    }
    event_1612_50_end: ;
}
void Frames::event_func_12524()
{
    // event 1613_50
    {
        if (!(group_main_engine_1)) goto event_1613_50_end;
        enemysunflora_2983_instances.clear_selection();
        for (ObjectIterator it(enemysunflora_2983_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(4)) > (40))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(5)) == (1))) { it.deselect(); continue; }
        }
        if (!enemysunflora_2983_instances.has_selection()) goto event_1613_50_end;
        for (ObjectIterator it(enemysunflora_2983_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(3, 1);
            ((Active*)*it)->alterables->values.set(4, 0);
            ((Active*)*it)->restore_frame();
            ((Active*)*it)->force_animation(10);
            ((Active*)*it)->set_direction(0);
        }
    }
    event_1613_50_end: ;
}
void Frames::event_func_12525()
{
    // event 1614_50
    {
        if (!(group_main_engine_1)) goto event_1614_50_end;
        enemysunflora_2983_instances.clear_selection();
        for (ObjectIterator it(enemysunflora_2983_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (0))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(1))) { it.deselect(); continue; }
        }
        if (!enemysunflora_2983_instances.has_selection()) goto event_1614_50_end;
        for (ObjectIterator it(enemysunflora_2983_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(5, get_min(((Active*)*it)->alterables->values.get(5)+0.1, 1));
            ((Active*)*it)->force_frame(3+((Active*)*it)->alterables->values.get(5)*3);
        }
    }
    event_1614_50_end: ;
}
void Frames::event_func_12526()
{
    // event 1615_50
    {
        if (!(group_main_engine_1)) goto event_1615_50_end;
        enemysunflora_2983_instances.clear_selection();
        for (ObjectIterator it(enemysunflora_2983_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (0))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_on(1))) { it.deselect(); continue; }
        }
        if (!enemysunflora_2983_instances.has_selection()) goto event_1615_50_end;
        for (ObjectIterator it(enemysunflora_2983_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(5, get_max(((Active*)*it)->alterables->values.get(5)-0.1, -1));
            ((Active*)*it)->force_frame(3+((Active*)*it)->alterables->values.get(5)*3);
        }
    }
    event_1615_50_end: ;
}
void Frames::event_func_12527()
{
    // event 1616_50
    {
        if (!(group_main_engine_1)) goto event_1616_50_end;
        enemysunflora_2983_instances.clear_selection();
        for (ObjectIterator it(enemysunflora_2983_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) > (0))) { it.deselect(); continue; }
        }
        if (!enemysunflora_2983_instances.has_selection()) goto event_1616_50_end;
        for (ObjectIterator it(enemysunflora_2983_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(4, 1);
        }
    }
    event_1616_50_end: ;
}
void Frames::event_func_12528()
{
    // event 1617_50
    {
        if (!(group_main_engine_1)) goto event_1617_50_end;
        enemysunflora_2983_instances.clear_selection();
        for (ObjectIterator it(enemysunflora_2983_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(4)) > (60))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(5)) == (-1))) { it.deselect(); continue; }
        }
        if (!enemysunflora_2983_instances.has_selection()) goto event_1617_50_end;
        for (ObjectIterator it(enemysunflora_2983_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(3, 1);
            ((Active*)*it)->alterables->values.set(4, 0);
            ((Active*)*it)->force_frame(0);
        }
        media.play_id(SOUND_GEYSER_2_44, -1, 1);
    }
    event_1617_50_end: ;
}
void Frames::event_func_12529()
{
    // event 1618_50
    {
        if (!(group_main_engine_1)) goto event_1618_50_end;
        enemysunflora_2983_instances.clear_selection();
        for (ObjectIterator it(enemysunflora_2983_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(4)) > (60))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(5)) == (1))) { it.deselect(); continue; }
        }
        if (!enemysunflora_2983_instances.has_selection()) goto event_1618_50_end;
        for (ObjectIterator it(enemysunflora_2983_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(3, 1);
            ((Active*)*it)->alterables->values.set(4, 0);
            ((Active*)*it)->force_frame(6);
        }
        media.play_id(SOUND_GEYSER_2_44, -1, 1);
    }
    event_1618_50_end: ;
}
void Frames::event_func_12530()
{
    // event 1619_50
    {
        if (!(group_main_engine_1)) goto event_1619_50_end;
        enemysunflora_2983_instances.clear_selection();
        for (ObjectIterator it(enemysunflora_2983_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (2))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(4)) < (60))) { it.deselect(); continue; }
        }
        if (!enemysunflora_2983_instances.has_selection()) goto event_1619_50_end;
        if (!((global_values->get_int(3)%MathHelper()%3) == (0))) goto event_1619_50_end;
        {
            SavedSelection extra_enemysunflora_2983_instances(enemysunflora_2983_instances);
            for (SavedIterator it(extra_enemysunflora_2983_instances); !it.end(); ++it) {
                foreach_instance_sf = ((Active*)*it);
                foreach_sf_50();
            }
        }
    }
    event_1619_50_end: ;
}
void Frames::event_func_12531()
{
    // event 1621_50
    {
        if (!(group_main_engine_1)) goto event_1621_50_end;
        enemysleepgas_2911_instances.clear_selection();
        for (ObjectIterator it(enemysleepgas_2911_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->alterables->values.get(3));
            ((Active*)*it)->set_y(((Active*)*it)->alterables->values.get(4));
            ((Active*)*it)->alterables->values.add(3, cos_deg(((Active*)*it)->alterables->values.get(2))*((Active*)*it)->alterables->values.get(1));
            ((Active*)*it)->alterables->values.add(4, sin_deg(((Active*)*it)->alterables->values.get(2))*((Active*)*it)->alterables->values.get(1)*-1);
            ((Active*)*it)->alterables->values.add(0, 1);
            ((Active*)*it)->blend_color.set_alpha_coefficient(96+get_max(0, ((Active*)*it)->alterables->values.get(0)*3-90));
            ((Active*)*it)->alterables->values.sub(1, 0.04);
        }
    }
    event_1621_50_end: ;
}
void Frames::event_func_12532()
{
    // event 1622_50
    {
        if (!(group_main_engine_1)) goto event_1622_50_end;
        enemysleepgas_2911_instances.clear_selection();
        for (ObjectIterator it(enemysleepgas_2911_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (20+((Active*)get_single(enemysleepgas_2911_instances, default_active_instance))->alterables->values.get(5)))) { it.deselect(); continue; }
        }
        if (!enemysleepgas_2911_instances.has_selection()) goto event_1622_50_end;
        FrameObject * single_instance_1622_50_0; single_instance_1622_50_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemysleepgas_2911_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_ringsparkle_193(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1622_50_0 == NULL)
                    single_instance_1622_50_0 = new_obj;
            }
        }
        if (single_instance_1622_50_0 == NULL) {
            single_instance_1622_50_0 = add_object(create_ringsparkle_193(0, 0), 0);
            single_instance_1622_50_0->destroy();
        }
    }
    event_1622_50_end: ;
}
void Frames::event_func_12533()
{
    // event 1623_50
    {
        if (!(group_main_engine_1)) goto event_1623_50_end;
        enemysleepgas_2911_instances.clear_selection();
        for (ObjectIterator it(enemysleepgas_2911_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (40+((Active*)get_single(enemysleepgas_2911_instances, default_active_instance))->alterables->values.get(5)))) { it.deselect(); continue; }
        }
        if (!enemysleepgas_2911_instances.has_selection()) goto event_1623_50_end;
        FrameObject * single_instance_1623_50_0; single_instance_1623_50_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemysleepgas_2911_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_ringsparkle_193(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1623_50_0 == NULL)
                    single_instance_1623_50_0 = new_obj;
            }
        }
        if (single_instance_1623_50_0 == NULL) {
            single_instance_1623_50_0 = add_object(create_ringsparkle_193(0, 0), 0);
            single_instance_1623_50_0->destroy();
        }
    }
    event_1623_50_end: ;
}
void Frames::event_func_12534()
{
    // event 1624_50
    {
        if (!(group_main_engine_1)) goto event_1624_50_end;
        enemysleepgas_2911_instances.clear_selection();
        for (ObjectIterator it(enemysleepgas_2911_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (60+((Active*)get_single(enemysleepgas_2911_instances, default_active_instance))->alterables->values.get(5)))) { it.deselect(); continue; }
        }
        if (!enemysleepgas_2911_instances.has_selection()) goto event_1624_50_end;
        FrameObject * single_instance_1624_50_0; single_instance_1624_50_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemysleepgas_2911_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_ringsparkle_193(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1624_50_0 == NULL)
                    single_instance_1624_50_0 = new_obj;
            }
        }
        if (single_instance_1624_50_0 == NULL) {
            single_instance_1624_50_0 = add_object(create_ringsparkle_193(0, 0), 0);
            single_instance_1624_50_0->destroy();
        }
    }
    event_1624_50_end: ;
}
void Frames::event_func_12535()
{
    // event 1625_50
    {
        if (!(group_main_engine_1)) goto event_1625_50_end;
        enemysleepgas_2911_instances.clear_selection();
        for (ObjectIterator it(enemysleepgas_2911_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) > (80))) { it.deselect(); continue; }
        }
        if (!enemysleepgas_2911_instances.has_selection()) goto event_1625_50_end;
        for (ObjectIterator it(enemysleepgas_2911_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_1625_50_end: ;
}
void Frames::event_func_12536()
{
    // event 1627_50
    {
        if (!(group_main_engine_1)) goto event_1627_50_end;
        enemysunflora_2983_instances.clear_selection();
        for (ObjectIterator it(enemysunflora_2983_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (2))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(4)) > (80))) { it.deselect(); continue; }
        }
        if (!enemysunflora_2983_instances.has_selection()) goto event_1627_50_end;
        for (ObjectIterator it(enemysunflora_2983_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, 0);
            ((Active*)*it)->alterables->values.set(4, 0);
            ((Active*)*it)->alterables->flags.toggle(1);
            ((Active*)*it)->force_animation(0);
        }
    }
    event_1627_50_end: ;
}
void Frames::event_func_12537()
{
    // event 1628_50
    {
        if (!(group_main_engine_1)) goto event_1628_50_end;
        enemysunflora_2983_instances.clear_selection();
        for (ObjectIterator it(enemysunflora_2983_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) != (6))) { it.deselect(); continue; }
        }
        if (!enemysunflora_2983_instances.has_selection()) goto event_1628_50_end;
        FrameObject * single_instance_1628_50_0; single_instance_1628_50_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemysunflora_2983_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion01_326(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1628_50_0 == NULL)
                    single_instance_1628_50_0 = new_obj;
            }
        }
        if (single_instance_1628_50_0 == NULL) {
            single_instance_1628_50_0 = add_object(create_effectsexplosion01_326(0, 0), 0);
            single_instance_1628_50_0->destroy();
        }
        media.play_id(SOUND_ENEMY_SHADEKILL_2_50, -1, 1);
        for (ObjectIterator it(enemysunflora_2983_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, 6);
            ((Active*)*it)->set_visible(false);
            ((Active*)*it)->alterables->values.set(4, 0);
            ((Active*)*it)->force_animation(11);
            ((Active*)*it)->restore_frame();
            ((Active*)*it)->set_direction((((Active*)*it)->alterables->values.get(5)+1)*8+16);
        }
        effectsconfetti_2912_instances.empty_selection();
        // select single: false true false
        for (ObjectIterator p_it(enemysunflora_2983_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsconfetti_2912(parent->x + 0, parent->y + 0), parent->layer);
                effectsconfetti_2912_instances.add_back();
            }
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsconfetti_2912(parent->x + 0, parent->y + 0), parent->layer);
                effectsconfetti_2912_instances.add_back();
            }
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsconfetti_2912(parent->x + 0, parent->y + 0), parent->layer);
                effectsconfetti_2912_instances.add_back();
            }
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsconfetti_2912(parent->x + 0, parent->y + 0), parent->layer);
                effectsconfetti_2912_instances.add_back();
            }
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsconfetti_2912(parent->x + 0, parent->y + 0), parent->layer);
                effectsconfetti_2912_instances.add_back();
            }
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsconfetti_2912(parent->x + 0, parent->y + 0), parent->layer);
                effectsconfetti_2912_instances.add_back();
            }
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsconfetti_2912(parent->x + 0, parent->y + 0), parent->layer);
                effectsconfetti_2912_instances.add_back();
            }
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsconfetti_2912(parent->x + 0, parent->y + 0), parent->layer);
                effectsconfetti_2912_instances.add_back();
            }
        }
        for (ObjectIterator it(effectsconfetti_2912_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(randrange_event(12));
            ((Active*)*it)->restore_frame();
            ((Active*)*it)->get_movement()->set_speed(20+randrange_event(20));
        }
    }
    event_1628_50_end: ;
}
void Frames::event_func_12538()
{
    // event 1629_50
    {
        if (!(group_main_engine_1)) goto event_1629_50_end;
        enemysunflora_2983_instances.clear_selection();
        for (ObjectIterator it(enemysunflora_2983_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (6))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(4)) > (250))) { it.deselect(); continue; }
        }
        if (!enemysunflora_2983_instances.has_selection()) goto event_1629_50_end;
        for (ObjectIterator it(enemysunflora_2983_instances); !it.end(); ++it) {
            ((Active*)*it)->set_scale(get_min((((Active*)*it)->alterables->values.get(4)-250)*0.02, 1));
            ((Active*)*it)->set_visible(true);
        }
    }
    event_1629_50_end: ;
}
void Frames::event_func_12539()
{
    // event 1630_50
    {
        if (!(group_main_engine_1)) goto event_1630_50_end;
        enemysunflora_2983_instances.clear_selection();
        for (ObjectIterator it(enemysunflora_2983_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (6))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(4)) > (300))) { it.deselect(); continue; }
        }
        if (!enemysunflora_2983_instances.has_selection()) goto event_1630_50_end;
        for (ObjectIterator it(enemysunflora_2983_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(0);
            ((Active*)*it)->alterables->flags.disable(6);
            ((Active*)*it)->alterables->values.set(0, 12);
            ((Active*)*it)->alterables->values.set(3, 0);
            ((Active*)*it)->alterables->values.set(4, 0);
        }
    }
    event_1630_50_end: ;
}
void Frames::event_func_12540()
{
    // event 1640_50
    {
        if (!(group_main_engine_1)) goto event_1640_50_end;
        if (!((global_values->get(4)) < (2))) goto event_1640_50_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(23)) > (9200))) goto event_1640_50_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(23)) < (9400))) goto event_1640_50_end;
        global_values->set(4, 2);
        global_values->set(5, 9264);
        global_values->set(6, 474);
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
    event_1640_50_end: ;
}
void Frames::event_func_12541()
{
    // event 1642_50
    {
        if (!(group_main_engine_1)) goto event_1642_50_end;
        effectsconfetti_2912_instances.clear_selection();
        for (ObjectIterator it(effectsconfetti_2912_instances); !it.end(); ++it) {
            ((Active*)*it)->set_angle(sin_deg(((Active*)*it)->alterables->values.get(0))*45, 0);
            ((Active*)*it)->alterables->values.add(0, 4);
            ((Active*)*it)->set_y(((Active*)*it)->get_y()+get_max((((Active*)*it)->alterables->values.get(1)-20)/MathHelper()/10, 1));
            ((Active*)*it)->alterables->values.add(1, 1);
        }
    }
    event_1642_50_end: ;
}
void Frames::event_func_12542()
{
    // event 1643_50
    {
        if (!(group_main_engine_1)) goto event_1643_50_end;
        effectsconfetti_2912_instances.clear_selection();
        for (ObjectIterator it(effectsconfetti_2912_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) >= (360))) { it.deselect(); continue; }
        }
        if (!effectsconfetti_2912_instances.has_selection()) goto event_1643_50_end;
        for (ObjectIterator it(effectsconfetti_2912_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.sub(0, 360);
        }
    }
    event_1643_50_end: ;
}
void Frames::event_func_12543()
{
    // event 1644_50
    {
        if (!(group_main_engine_1)) goto event_1644_50_end;
        effectsconfetti_2912_instances.clear_selection();
        for (ObjectIterator it(effectsconfetti_2912_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_y()) > (height+20))) { it.deselect(); continue; }
        }
        if (!effectsconfetti_2912_instances.has_selection()) goto event_1644_50_end;
        for (ObjectIterator it(effectsconfetti_2912_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_1644_50_end: ;
}
void Frames::event_func_12544()
{
    // event 1849_50
    {
        if (!(group_pause_1)) goto event_1849_50_end;
        if (!((((Active*)get_instance(inputsp1_21_instances))->alterables->values.get(15)) == (1))) goto event_1849_50_end;
        if (!((((Active*)get_instance(guipause_472_instances))->alterables->values.get(0)) == (0))) goto event_1849_50_end;
        if (!(((Active*)get_instance(player_406_instances))->alterables->flags.is_off(8))) goto event_1849_50_end;
        if (!(((Active*)get_instance(player_406_instances))->alterables->flags.is_off(9))) goto event_1849_50_end;
        ((Active*)get_instance(guipause_472_instances))->set_visible(true);
        media.pause_samples();
            group_main_engine_1 = false;
    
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
        enemypellet_881_instances.clear_selection();
        for (ObjectIterator it(enemypellet_881_instances); !it.end(); ++it) {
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
        effectsshield_323_instances.clear_selection();
        for (ObjectIterator it(effectsshield_323_instances); !it.end(); ++it) {
            ((Active*)*it)->get_movement()->stop(false);
        }
        effectsspringbeam_489_instances.clear_selection();
        for (ObjectIterator it(effectsspringbeam_489_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        // icache destruction
        gimmickcrankplatformtop1_2823_instances.clear_selection();
        active_2985_instances.clear_selection();
        levelrmplatform_1522_instances.clear_selection();
        playeractionvaluesb_405_instances.clear_selection();
        levellagoonplatform1_2990_instances.clear_selection();
        gimmickdownhillplatform_3443_instances.clear_selection();
        gimmickrollingplatformcave_1513_instances.clear_selection();
        yellowspringup_451_instances.clear_selection();
        levelfloatingplatform3_1428_instances.clear_selection();
        yellowspringupright_450_instances.clear_selection();
        gimmickleafplatform2_2376_instances.clear_selection();
        bosstbplatform_2900_instances.clear_selection();
        gimmickrebounderend_3966_instances.clear_selection();
        gimmickflyingleafplatformmask_2478_instances.clear_selection();
        levelspinplatform_2740_instances.clear_selection();
        levelfloatingplatform_542_instances.clear_selection();
        crystalplatform_2332_instances.clear_selection();
        levelstarportplatform_3942_instances.clear_selection();
        gimmickdragontunnelmask2_1796_instances.clear_selection();
        gimmickcrankplatformtop2_2824_instances.clear_selection();
        levelmovingplatform2_958_instances.clear_selection();
        minibossgolempiece2_1265_instances.clear_selection();
        levelfloatingplatform2_1403_instances.clear_selection();
        gimmickrisingswing_1421_instances.clear_selection();
        levelaxelplatform3_862_instances.clear_selection();
        waterfalllog_1029_instances.clear_selection();
        levelferriswheel1_1780_instances.clear_selection();
        levelglacierplatform1_3274_instances.clear_selection();
        goldplatform1_1750_instances.clear_selection();
        laddertop_374_instances.clear_selection();
        levelfireplatform1_2668_instances.clear_selection();
        levelwaterplatform_1969_instances.clear_selection();
        levelcrankferris_3337_instances.clear_selection();
        levelfloatingplatform_1048_instances.clear_selection();
        gimmickcollapsingplatformleftbrick02_688_instances.clear_selection();
        carouselplatform_2030_instances.clear_selection();
        levelferriswheel2_1781_instances.clear_selection();
        yellowspringupleft_449_instances.clear_selection();
        gimmickbridgelog_429_instances.clear_selection();
        gimmickbreakoutplatform_3060_instances.clear_selection();
        levelmovingplatform1_1980_instances.clear_selection();
        gimmickdragontunnelmask1_1795_instances.clear_selection();
        gimmickrollingplatform_1187_instances.clear_selection();
        leveltrolleyplatform2_1834_instances.clear_selection();
        levelferriswheel4_1783_instances.clear_selection();
        minibossbonegolempiece5_1594_instances.clear_selection();
        levelpistonplatform1_2739_instances.clear_selection();
        levelglacierplatform2_3303_instances.clear_selection();
        playeractionvaluesa_404_instances.clear_selection();
        bgplatform1_3336_instances.clear_selection();
        levelsbplatform3_2211_instances.clear_selection();
        fdplatform_3558_instances.clear_selection();
        levelmovingplatform3_967_instances.clear_selection();
        levelaxelplatform1_674_instances.clear_selection();
        gimmickstarportrailplatform_3967_instances.clear_selection();
        levelmovingplatform01_1420_instances.clear_selection();
        gimmickbowarrowplatform_2993_instances.clear_selection();
        gimmickstarportrailplatform2_3968_instances.clear_selection();
        redspringupright_455_instances.clear_selection();
        planeplatform_2053_instances.clear_selection();
        spinninglogmask_1022_instances.clear_selection();
        shipplatform2_2107_instances.clear_selection();
        mastergroupsa_401_instances.clear_selection();
        levelvalleyplatform1_957_instances.clear_selection();
        levelhandcar_1431_instances.clear_selection();
        levelcreekplatform_2440_instances.clear_selection();
        levelmovingplatform1_3856_instances.clear_selection();
        escalatorright_1981_instances.clear_selection();
        gimmickdragontunnel1_1860_instances.clear_selection();
        goldplatform3_1752_instances.clear_selection();
        levelferriswheel3_1782_instances.clear_selection();
        shipplatform1_2106_instances.clear_selection();
        aquabrickplatform_762_instances.clear_selection();
        levelsbplatform1_2109_instances.clear_selection();
        goldplatform2_1751_instances.clear_selection();
        shipplatform3_2108_instances.clear_selection();
        minibossgolempiece1_1266_instances.clear_selection();
        leveltrolleyplatform_1833_instances.clear_selection();
        redspringupleft_456_instances.clear_selection();
        gimmickleafplatform1_2375_instances.clear_selection();
        gimmickswingplatform_786_instances.clear_selection();
        levelaxelplatform2_675_instances.clear_selection();
        airventplatform_2690_instances.clear_selection();
        escalatorleft_1966_instances.clear_selection();
        levelfdpushplatform_3555_instances.clear_selection();
        levellagoonplatform2_3003_instances.clear_selection();
        fdlasertunnelplatform_3743_instances.clear_selection();
        for (QualifierIterator it(qualifier_8); !it.end(); ++it) {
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
        gimmickchainwalldown_2307_instances.clear_selection();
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
        hslayer1pipe3_3941_instances.clear_selection();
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
        hslayer1pipe7_3953_instances.clear_selection();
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
        generalwater_431_instances.clear_selection();
        for (ObjectIterator it(generalwater_431_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        ((Active*)get_instance(bubblenumbers_446_instances))->stop_animation();
        ((Active*)get_instance(objectjumppad_549_instances))->stop_animation();
        objectcodecid_320_instances.clear_selection();
        for (ObjectIterator it(objectcodecid_320_instances); !it.end(); ++it) {
            ((Counter*)*it)->get_movement()->stop(false);
        }
        objectextralife_321_instances.clear_selection();
        for (ObjectIterator it(objectextralife_321_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
            ((Active*)*it)->get_movement()->stop(false);
        }
        monitorbroken_348_instances.clear_selection();
        for (ObjectIterator it(monitorbroken_348_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        effectswhiteburst_5_instances.clear_selection();
        for (ObjectIterator it(effectswhiteburst_5_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        effectsheart_324_instances.clear_selection();
        for (ObjectIterator it(effectsheart_324_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        ((Active*)get_instance(guienergy_129_instances))->stop_animation();
        enemysleepgas_2911_instances.clear_selection();
        for (ObjectIterator it(enemysleepgas_2911_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        objectcyclonetop_2986_instances.clear_selection();
        for (ObjectIterator it(objectcyclonetop_2986_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        objecttimegatepiece_2989_instances.clear_selection();
        for (ObjectIterator it(objecttimegatepiece_2989_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        effectsconfetti_2912_instances.clear_selection();
        for (ObjectIterator it(effectsconfetti_2912_instances); !it.end(); ++it) {
            ((Active*)*it)->get_movement()->stop(false);
            ((Active*)*it)->stop_animation();
        }
    }
    event_1849_50_end: ;
}
void Frames::event_func_12545()
{
    // event 1850_50
    bool or_result_1850_50 = false;
    bool or_temp_result_1850_50_0 = false;
    {
        if (!(group_pause_1)) goto or_event_1850_50_0_end;
        if (!((((Active*)get_instance(inputsp1_21_instances))->alterables->values.get(15)) == (1))) goto or_event_1850_50_0_end;
        if (!((((Active*)get_instance(guipause_472_instances))->alterables->values.get(0)) == (3))) goto or_event_1850_50_0_end;
        or_result_1850_50 = true;
        or_temp_result_1850_50_0 = true;
    }
    or_event_1850_50_0_end: ;
    // event 1850_50
    bool or_temp_result_1850_50_1 = false;
    {
        if (!(group_pause_1)) goto or_event_1850_50_1_end;
        if (!((((Active*)get_instance(inputsp1_21_instances))->alterables->values.get(12)) == (1))) goto or_event_1850_50_1_end;
        if (!((((Active*)get_instance(guipause_472_instances))->alterables->values.get(0)) == (3))) goto or_event_1850_50_1_end;
        if (!((((Active*)get_instance(crystal_474_instances))->alterables->values.get(0)) == (0))) goto or_event_1850_50_1_end;
        or_result_1850_50 = true;
        or_temp_result_1850_50_1 = true;
        or_event_1850_50_1_end: ;
        if (!or_result_1850_50) goto or_final_or_event_1850_50_1_end;
        ((Active*)get_instance(guipause_472_instances))->set_visible(false);
        media.resume_samples();
        ((Active*)get_instance(guipause_472_instances))->alterables->values.set(0, 2);
        if (!group_main_engine_1) {
            group_main_engine_1 = true;
        }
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
        enemypellet_881_instances.clear_selection();
        for (ObjectIterator it(enemypellet_881_instances); !it.end(); ++it) {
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
        effectsshield_323_instances.clear_selection();
        for (ObjectIterator it(effectsshield_323_instances); !it.end(); ++it) {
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
        generalwater_431_instances.clear_selection();
        for (ObjectIterator it(generalwater_431_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        ((Active*)get_instance(bubblenumbers_446_instances))->start_animation();
        ((Active*)get_instance(objectjumppad_549_instances))->start_animation();
        objectcodecid_320_instances.clear_selection();
        for (ObjectIterator it(objectcodecid_320_instances); !it.end(); ++it) {
            ((Counter*)*it)->get_movement()->start();
        }
        objectextralife_321_instances.clear_selection();
        for (ObjectIterator it(objectextralife_321_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
            ((Active*)*it)->get_movement()->start();
        }
        monitorbroken_348_instances.clear_selection();
        for (ObjectIterator it(monitorbroken_348_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        effectswhiteburst_5_instances.clear_selection();
        for (ObjectIterator it(effectswhiteburst_5_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        effectsheart_324_instances.clear_selection();
        for (ObjectIterator it(effectsheart_324_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        ((Active*)get_instance(guienergy_129_instances))->start_animation();
        enemysleepgas_2911_instances.clear_selection();
        for (ObjectIterator it(enemysleepgas_2911_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        objectcyclonetop_2986_instances.clear_selection();
        for (ObjectIterator it(objectcyclonetop_2986_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        objecttimegatepiece_2989_instances.clear_selection();
        for (ObjectIterator it(objecttimegatepiece_2989_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        effectsconfetti_2912_instances.clear_selection();
        for (ObjectIterator it(effectsconfetti_2912_instances); !it.end(); ++it) {
            ((Active*)*it)->get_movement()->start();
            ((Active*)*it)->start_animation();
        }
    }
    or_final_or_event_1850_50_1_end: ;
}
void Frames::handle_frame_51_events()
{
    test_collisions_50();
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
    if (next_frame != -1) return;
    if (!group_main_engine_1) goto group_main_engine_1_end;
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
    event_func_3051();
    event_func_3052();
    event_func_3053();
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
    event_func_5850();
    event_func_5851();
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
    event_func_1703();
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
    event_func_1823();
    event_func_1824();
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
    event_func_1852();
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
    event_func_4100();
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
    event_func_1952();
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
    event_func_12460();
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
    event_func_2009();
    group_main_engine_global_methods_player_player_control_actions_death_actions_actions_09_die_1_end: ;
    if (!group_main_engine_global_methods_player_player_control_actions_death_actions_actions_10_drown_1) goto group_main_engine_global_methods_player_player_control_actions_death_actions_actions_10_drown_1_end;
    event_func_2010();
    event_func_3110();
    event_func_2012();
    event_func_12461();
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
    event_func_2027();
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
    event_func_12462();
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
    event_func_3154();
    event_func_3155();
    event_func_2219();
    event_func_2220();
    event_func_2221();
    event_func_2222();
    event_func_2223();
    event_func_2224();
    event_func_2225();
    event_func_3156();
    event_func_2226();
    event_func_3157();
    event_func_2227();
    event_func_2228();
    event_func_3158();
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
    event_func_3159();
    event_func_2236();
    event_func_3160();
    event_func_3161();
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
    event_func_3162();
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
    event_func_3163();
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
    event_func_3167();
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
    event_func_2325();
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
    event_func_2341();
    event_func_2342();
    event_func_2343();
    event_func_2344();
    event_func_2345();
    event_func_2346();
    event_func_2347();
    event_func_2348();
    event_func_2349();
    event_func_2350();
    event_func_2351();
    event_func_2352();
    event_func_4109();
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
    event_func_4110();
    event_func_4111();
    event_func_2379();
    event_func_2380();
    event_func_4112();
    event_func_2382();
    event_func_4113();
    event_func_2384();
    event_func_2385();
    event_func_4114();
    event_func_2387();
    event_func_4115();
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
    event_func_2417();
    event_func_2418();
    event_func_2419();
    event_func_2420();
    event_func_2421();
    event_func_2422();
    event_func_2423();
    event_func_2424();
    event_func_2425();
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
    event_func_4116();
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
    event_func_3253();
    event_func_3254();
    event_func_3255();
    event_func_3256();
    event_func_3257();
    event_func_3258();
    event_func_3259();
    event_func_3260();
    event_func_3261();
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
    event_func_4752();
    event_func_4753();
    if (!group_main_engine_level_specific_methods_gimmicks_and_special_objects_dimensionwarped_basic_hanging_bar_s2_sky_fortress_zone_1) goto group_main_engine_level_specific_methods_gimmicks_and_special_objects_dimensionwarped_basic_hanging_bar_s2_sky_fortress_zone_1_end;
    event_func_4125();
    event_func_4126();
    event_func_4127();
    group_main_engine_level_specific_methods_gimmicks_and_special_objects_dimensionwarped_basic_hanging_bar_s2_sky_fortress_zone_1_end: ;
    event_func_12463();
    event_func_12464();
    event_func_12465();
    event_func_12466();
    event_func_12467();
    event_func_12468();
    event_func_12469();
    event_func_12470();
    event_func_12471();
    event_func_12472();
    event_func_12473();
    event_func_3319();
    event_func_3320();
    event_func_3321();
    event_func_3322();
    event_func_3323();
    event_func_3324();
    event_func_3325();
    event_func_12474();
    event_func_12475();
    event_func_12476();
    event_func_12477();
    event_func_12478();
    event_func_12479();
    event_func_12480();
    event_func_12481();
    event_func_12482();
    event_func_12483();
    event_func_12484();
    event_func_12485();
    event_func_3328();
    event_func_3329();
    event_func_3330();
    event_func_3331();
    event_func_3332();
    event_func_12486();
    event_func_12487();
    event_func_12488();
    event_func_12489();
    event_func_12490();
    event_func_12491();
    event_func_12492();
    event_func_12493();
    event_func_12494();
    event_func_12495();
    event_func_12496();
    event_func_12497();
    event_func_12498();
    event_func_12499();
    event_func_12500();
    event_func_12501();
    event_func_12502();
    event_func_12503();
    event_func_12504();
    event_func_12505();
    event_func_12506();
    event_func_12507();
    event_func_12508();
    event_func_12509();
    event_func_12510();
    event_func_12511();
    event_func_12512();
    event_func_12513();
    event_func_12514();
    event_func_12515();
    event_func_12516();
    event_func_12517();
    event_func_12518();
    event_func_12519();
    event_func_12520();
    event_func_12521();
    event_func_12522();
    event_func_12523();
    event_func_12524();
    event_func_12525();
    event_func_12526();
    event_func_12527();
    event_func_12528();
    event_func_12529();
    event_func_12530();
    event_func_12531();
    event_func_12532();
    event_func_12533();
    event_func_12534();
    event_func_12535();
    event_func_12536();
    event_func_12537();
    event_func_12538();
    event_func_12539();
    event_func_4196();
    event_func_3334();
    event_func_3335();
    event_func_3336();
    event_func_3627();
    event_func_4256();
    event_func_2802();
    event_func_12540();
    if (!group_main_engine_level_specific_methods_cutscenes_intro_cutscene_1) goto group_main_engine_level_specific_methods_cutscenes_intro_cutscene_1_end;
    group_main_engine_level_specific_methods_cutscenes_intro_cutscene_1_end: ;
    event_func_12541();
    event_func_12542();
    event_func_12543();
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
    event_func_4301();
    event_func_4302();
    event_func_4303();
    event_func_4304();
    event_func_4305();
    event_func_4306();
    event_func_4307();
    event_func_4308();
    event_func_4309();
    event_func_4310();
    event_func_4311();
    event_func_4312();
    event_func_4313();
    event_func_4314();
    event_func_4315();
    event_func_4316();
    event_func_4317();
    event_func_4318();
    event_func_4319();
    event_func_4320();
    event_func_4321();
    event_func_4322();
    event_func_4323();
    event_func_4324();
    event_func_4325();
    event_func_4326();
    event_func_4327();
    event_func_4328();
    event_func_4329();
    event_func_4330();
    if (!group_main_engine_interface_and_post_processing_methods_timer_1) goto group_main_engine_interface_and_post_processing_methods_timer_1_end;
    event_func_4345();
    group_main_engine_interface_and_post_processing_methods_timer_1_end: ;
    if (!group_main_engine_interface_and_post_processing_methods_titlecard_1) goto group_main_engine_interface_and_post_processing_methods_titlecard_1_end;
    event_func_4346();
    event_func_4347();
    event_func_4348();
    event_func_4349();
    event_func_4350();
    event_func_4351();
    event_func_4352();
    event_func_4353();
    event_func_4354();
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
    group_main_engine_1_end: ;
    if (!group_pause_1) goto group_pause_1_end;
    event_func_12544();
    event_func_12545();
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
    event_func_3603();
    group_debug_mode_debugging_1_end: ;
    group_debug_mode_1_end: ;
    event_func_224();
    event_func_225();
    event_func_226();
    event_func_227();
    event_func_2965();
    event_func_2931();
}
void Frames::handle_frame_51_pre_events()
{
    event_func_2962();
}
void Frames::event_func_12546()
{
    // event 2_50
    {
        global_values->set(1, 0);
    }
    event_2_50_end: ;
}
void Frames::event_func_12547()
{
    // event 3_50
    {
        if (!((global_values->get(32)) == (1))) goto event_3_50_end;
        ((Active*)get_instance(plwiiusign_2940_instances))->set_visible(true);
        ((Active*)get_instance(plwiiusign_2940_instances))->move_back();
    }
    event_3_50_end: ;
}
void Frames::event_func_12548()
{
    // event 5_50
    {
        if (!(group_main_engine_1)) goto event_5_50_end;
        ((Active*)get_instance(masterlevel_37_instances))->alterables->values.set(0, 1);
        ((Active*)get_instance(masterlevel_37_instances))->alterables->values.set(1, 2000);
        ((Active*)get_instance(masterlevel_37_instances))->alterables->values.set(24, 0);
        objectcodec_371_instances.clear_selection();
        spread_value(objectcodec_371_instances, 0, 81);
        ((Active*)get_instance(masterlevel_37_instances))->alterables->values.set(16, 32);
        ((Active*)get_instance(playerothers_128_instances))->alterables->values.set(7, 0);
    }
    event_5_50_end: ;
}
void Frames::event_func_12549()
{
    // event 22_50
    {
        if (!(group_main_engine_1)) goto event_22_50_end;
        ((SystemBox*)get_instance(levelparallaxpiece0_484_instances))->alterables->values.set(3, 0.94);
        ((SystemBox*)get_instance(levelparallaxpiece0_484_instances))->alterables->values.set(4, 0.92);
        ((SystemBox*)get_instance(levelparallaxpiece1_2_instances))->alterables->values.set(3, 0.93);
        ((SystemBox*)get_instance(levelparallaxpiece1_2_instances))->alterables->values.set(4, 0.92);
        ((SystemBox*)get_instance(levelparallaxpiece2_486_instances))->alterables->values.set(3, 0.91);
        ((SystemBox*)get_instance(levelparallaxpiece2_486_instances))->alterables->values.set(4, 0.92);
        ((SystemBox*)get_instance(levelparallaxpiece3_487_instances))->alterables->values.set(3, 0.9);
        ((SystemBox*)get_instance(levelparallaxpiece3_487_instances))->alterables->values.set(4, 0.92);
        ((SystemBox*)get_instance(levelparallaxpiece3_487_instances))->alterables->values.set(6, -0.1);
        ((SystemBox*)get_instance(levelparallaxpiece4_488_instances))->alterables->values.set(3, 0.92);
        ((SystemBox*)get_instance(levelparallaxpiece4_488_instances))->alterables->values.set(4, 0.88);
        ((SystemBox*)get_instance(levelparallaxpiece4_488_instances))->alterables->values.set(6, -0.3);
        ((SystemBox*)get_instance(levelparallaxpiece5_529_instances))->alterables->values.set(3, 0.88);
        ((SystemBox*)get_instance(levelparallaxpiece5_529_instances))->alterables->values.set(4, 0.92);
        ((SystemBox*)get_instance(levelparallaxpiece6_530_instances))->alterables->values.set(3, 0.85);
        ((SystemBox*)get_instance(levelparallaxpiece6_530_instances))->alterables->values.set(4, 0.92);
    }
    event_22_50_end: ;
}
void Frames::event_func_12550()
{
    // event 1522_50
    {
        if (!(group_main_engine_1)) goto event_1522_50_end;
        objectcyclonetop_2986_instances.clear_selection();
        for (ObjectIterator it(objectcyclonetop_2986_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(5, ((Active*)*it)->get_x());
            ((Active*)*it)->alterables->values.set(6, ((Active*)*it)->get_y());
        }
    }
    event_1522_50_end: ;
}
void Frames::event_func_12551()
{
    // event 1548_50
    {
        if (!(group_main_engine_1)) goto event_1548_50_end;
        objecttimegate_2988_instances.clear_selection();
        spread_value(objecttimegate_2988_instances, 0, 0);
        objecttimegatepiece_2989_instances.clear_selection();
        spread_value(objecttimegatepiece_2989_instances, 0, 0);
        for (ObjectIterator it(objecttimegatepiece_2989_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, ((Active*)*it)->alterables->values.get(0)%MathHelper()%10);
            ((Active*)*it)->alterables->values.set(3, ((Active*)*it)->alterables->values.get(0)*36);
        }
        spread_value(objecttimegatepiece_2989_instances, 1, 0);
        for (ObjectIterator it(objecttimegatepiece_2989_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, get_floor(((Active*)*it)->alterables->values.get(1)/MathHelper()/10));
        }
    }
    event_1548_50_end: ;
}
void Frames::event_func_12552()
{
    // event 1559_50
    {
        if (!(group_main_engine_1)) goto event_1559_50_end;
        objectpinwheel_2979_instances.clear_selection();
        spread_value(objectpinwheel_2979_instances, 0, 0);
        for (ObjectIterator it(objectpinwheel_2979_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, (((Active*)*it)->alterables->values.get(0)*30)%MathHelper()%360);
            ((Active*)*it)->move_back();
        }
    }
    event_1559_50_end: ;
}
void Frames::event_func_12553()
{
    // event 1569_50
    {
        if (!(group_main_engine_1)) goto event_1569_50_end;
        enemystinger_2913_instances.clear_selection();
        for (ObjectIterator it(enemystinger_2913_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(randrange_event(6));
            ((Active*)*it)->restore_frame();
        }
        spread_value(enemystinger_2913_instances, 8, 0);
        for (ObjectIterator it(enemystinger_2913_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(8, (((Active*)*it)->alterables->values.get(8)*10)%MathHelper()%50);
            ((Active*)*it)->alterables->values.set(6, ((Active*)*it)->get_y());
        }
    }
    event_1569_50_end: ;
}
void Frames::event_func_12554()
{
    // event 1599_50
    {
        if (!(group_main_engine_1)) goto event_1599_50_end;
        enemystingernest_2984_instances.clear_selection();
        for (ObjectIterator it(enemystingernest_2984_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(16);
            ((Active*)*it)->alterables->values.set(3, ((Active*)*it)->get_x());
            ((Active*)*it)->alterables->values.set(4, ((Active*)*it)->get_y());
        }
    }
    event_1599_50_end: ;
}
void Frames::event_func_12555()
{
    // event 1608_50
    {
        if (!(group_main_engine_1)) goto event_1608_50_end;
        enemysunflora_2983_instances.clear_selection();
        for (ObjectIterator it(enemysunflora_2983_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(16);
        }
    }
    event_1608_50_end: ;
}
void Frames::event_func_12556()
{
    // event 1796_50
    {
        if (!(group_main_engine_1 && group_main_engine_interface_and_post_processing_methods_titlecard_1)) goto event_1796_50_end;
        ((Active*)get_instance(playerinput_19_instances))->alterables->values.set(12, 1);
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
        levelcardintro3_778_instances.clear_selection();
        for (ObjectIterator it(levelcardintro3_778_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(6);
        }
        levelcardintro2_779_instances.clear_selection();
        for (ObjectIterator it(levelcardintro2_779_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(8);
        }
    }
    event_1796_50_end: ;
}
void Frames::on_frame_51_start_events()
{
    event_func_4368();
    event_func_12546();
    event_func_12547();
    event_func_4522();
    event_func_12548();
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
    event_func_12549();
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
    event_func_12550();
    event_func_10201();
    event_func_3616();
    event_func_12551();
    event_func_12552();
    event_func_12553();
    event_func_12554();
    event_func_12555();
    event_func_2998();
    event_func_2999();
    event_func_4382();
    event_func_4383();
    event_func_4384();
    event_func_12556();
    event_func_4387();
    event_func_3006();
    event_func_237();
    event_func_238();
    event_func_239();
    event_func_240();
}
void Frames::on_frame_51_init()
{
    index = 50;
    width = 13840;
    height = 1864;
    virtual_width = 13840;
    virtual_height = 1864;
    background_color = Color(0, 0, 0);
    timer_base = 0;
    reset_image_cache();
    load_frame_51_images();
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
    static ObjectList* qualifier_8_instances[] = {&laddertop_374_instances, &mastergroupsa_401_instances, &playeractionvaluesa_404_instances, &playeractionvaluesb_405_instances, &yellowspringupleft_449_instances, &yellowspringupright_450_instances, &yellowspringup_451_instances, &redspringupright_455_instances, &redspringupleft_456_instances, &gimmickbridgelog_429_instances, &active_2985_instances, &levellagoonplatform1_2990_instances, NULL};
    qualifier_8.set(12, &qualifier_8_instances[0]);
    static ObjectList* qualifier_9_instances[] = {&monitorcrystals_341_instances, &monitorwoodshield_342_instances, &monitorearthshield_343_instances, &monitorwatershield_344_instances, &monitorfireshield_345_instances, &monitormetalshield_346_instances, &laddertop_374_instances, &mastergroupsa_401_instances, &playeractionvaluesa_404_instances, &playeractionvaluesb_405_instances, &monitorrings_424_instances, &monitorinvincibility_425_instances, &monitorcrate_426_instances, &monitor1up_427_instances, &yellowspringupleft_449_instances, &yellowspringupright_450_instances, &yellowspringup_451_instances, &yellowspringright_452_instances, &yellowspringleft_453_instances, &yellowspringdown_454_instances, &redspringupright_455_instances, &redspringupleft_456_instances, &redspringup_457_instances, &redspringright_458_instances, &redspringleft_459_instances, &redspringdown_460_instances, &monitorkeystone_581_instances, &monitorbomb_582_instances, &hazardspikesup_577_instances, &hazardspikesleft_579_instances, &hazardspikesdown_578_instances, &hazardspikesright_580_instances, &gimmickbridgelog_429_instances, &levellagoonplatform1_2990_instances, NULL};
    qualifier_9.set(34, &qualifier_9_instances[0]);
    static ObjectList* qualifier_20_instances[] = {&enemystinger_2913_instances, &enemysunflora_2983_instances, &enemystingernest_2984_instances, NULL};
    qualifier_20.set(3, &qualifier_20_instances[0]);
    static ObjectList* qualifier_0_instances[] = {&levelparallaxpiece3_487_instances, &levelparallaxpiece4_488_instances, &levelparallaxpiece0_484_instances, &levelparallaxpiece1_2_instances, &levelparallaxpiece2_486_instances, &levelparallaxpiece5_529_instances, &levelparallaxpiece6_530_instances, NULL};
    qualifier_0.set(7, &qualifier_0_instances[0]);
    static ObjectList* qualifier_6_instances[] = {&sparkle5_262_instances, &sparkle1_317_instances, &sparkle2_351_instances, &sparkle3_352_instances, &sparkle4_353_instances, NULL};
    qualifier_6.set(5, &qualifier_6_instances[0]);
    static ObjectList* qualifier_7_instances[] = {&monitorcrystals_341_instances, &monitorwoodshield_342_instances, &monitorearthshield_343_instances, &monitorwatershield_344_instances, &monitorfireshield_345_instances, &monitormetalshield_346_instances, &mastergroupsa_401_instances, &playeractionvaluesa_404_instances, &playeractionvaluesb_405_instances, &monitorrings_424_instances, &monitorinvincibility_425_instances, &monitorcrate_426_instances, &monitor1up_427_instances, &yellowspringright_452_instances, &yellowspringleft_453_instances, &yellowspringdown_454_instances, &redspringup_457_instances, &redspringright_458_instances, &redspringleft_459_instances, &redspringdown_460_instances, &monitorkeystone_581_instances, &monitorbomb_582_instances, &hazardspikesup_577_instances, &hazardspikesleft_579_instances, &hazardspikesdown_578_instances, &hazardspikesright_580_instances, &pllayer11_2980_instances, &pllayer01_2981_instances, &pllayer02_2982_instances, &pllayer12_2987_instances, NULL};
    qualifier_7.set(30, &qualifier_7_instances[0]);
    static ObjectList* qualifier_4_instances[] = {&objectcrystal_296_instances, &objectpetal_319_instances, &objectextralife_321_instances, &effectsexplosion01_326_instances, &objectkeystone_328_instances, &effectsexplosion06_329_instances, &effectsdebris_336_instances, &effectsspadeimage_338_instances, &monitorcrystals_341_instances, &monitorwoodshield_342_instances, &monitorearthshield_343_instances, &monitorwatershield_344_instances, &monitorfireshield_345_instances, &monitormetalshield_346_instances, &objectcodec_371_instances, &effectshade_373_instances, &playerskinmillatail_398_instances, &playerskincarolbike_399_instances, &monitorrings_424_instances, &monitorinvincibility_425_instances, &monitorcrate_426_instances, &monitor1up_427_instances, &playerskinsashhair_434_instances, &playerskinsash_435_instances, &playerskinspade_436_instances, &playerskincaroltail_461_instances, &playerskincarol_462_instances, &playerskinmilla_463_instances, &playerskintorquearm_466_instances, &playerskintorque_467_instances, &guiicon_471_instances, &objectfuel_547_instances, &monitorkeystone_581_instances, &monitorbomb_582_instances, &objecttimegatepiece_2989_instances, NULL};
    qualifier_4.set(35, &qualifier_4_instances[0]);
    static ObjectList* qualifier_21_instances[] = {&shieldwood_330_instances, &shieldearth_331_instances, &shieldflameback_332_instances, &shieldflamefront_333_instances, &shieldmagnetic_334_instances, &shieldwater_335_instances, NULL};
    qualifier_21.set(6, &qualifier_21_instances[0]);
    static ObjectList* qualifier_18_instances[] = {&mastergroupsb_402_instances, &generalanglechanger75_403_instances, NULL};
    qualifier_18.set(2, &qualifier_18_instances[0]);
    static ObjectList* qualifier_19_instances[] = {&monitorcrystals_341_instances, &monitorwoodshield_342_instances, &monitorearthshield_343_instances, &monitorwatershield_344_instances, &monitorfireshield_345_instances, &monitormetalshield_346_instances, &monitorrings_424_instances, &monitorinvincibility_425_instances, &monitorcrate_426_instances, &monitor1up_427_instances, &monitorkeystone_581_instances, &monitorbomb_582_instances, NULL};
    qualifier_19.set(12, &qualifier_19_instances[0]);
    static ObjectList* qualifier_23_instances[] = {&gimmickhangingidlesensor_758_instances, NULL};
    qualifier_23.set(1, &qualifier_23_instances[0]);
    static ObjectList* qualifier_14_instances[] = {&mastergroupsb_402_instances, NULL};
    qualifier_14.set(1, &qualifier_14_instances[0]);
    static ObjectList* qualifier_15_instances[] = {&laddertop_374_instances, &mastergroupsb_402_instances, NULL};
    qualifier_15.set(2, &qualifier_15_instances[0]);
    static ObjectList* qualifier_16_instances[] = {&mastergroupsb_402_instances, NULL};
    qualifier_16.set(1, &qualifier_16_instances[0]);
    static ObjectList* qualifier_17_instances[] = {&mastergroupsb_402_instances, NULL};
    qualifier_17.set(1, &qualifier_17_instances[0]);
    static ObjectList* qualifier_10_instances[] = {&mastergroupsa_401_instances, &playeractionvaluesa_404_instances, &playeractionvaluesb_405_instances, &pllayer01_2981_instances, &pllayer02_2982_instances, NULL};
    qualifier_10.set(5, &qualifier_10_instances[0]);
    static ObjectList* qualifier_11_instances[] = {&mastergroupsa_401_instances, &playeractionvaluesa_404_instances, &playeractionvaluesb_405_instances, &pllayer11_2980_instances, &pllayer12_2987_instances, NULL};
    qualifier_11.set(5, &qualifier_11_instances[0]);
    static ObjectList* qualifier_12_instances[] = {&mastergroupsa_401_instances, &redspringupright_455_instances, &levellagoonplatform1_2990_instances, NULL};
    qualifier_12.set(3, &qualifier_12_instances[0]);
    static ObjectList* qualifier_13_instances[] = {&mastergroupsa_401_instances, &levellagoonplatform1_2990_instances, NULL};
    qualifier_13.set(2, &qualifier_13_instances[0]);
    add_background_object(create_levelparallaxpiece0_2906(0, 0), 0);
    add_background_object(create_levelparallaxpiece1_2907(0, 120), 0);
    add_background_object(create_levelparallaxpiece2_2908(0, 40), 0);
    add_background_object(create_levelparallaxpiece4_876(0, 1032), 0);
    add_background_object(create_levelparallaxpiece3_874(0, 144), 0);
    add_background_object(create_levelparallaxpiece5_2909(0, 136), 0);
    add_background_object(create_levelparallaxpiece6_2910(0, 136), 0);
    add_background_object(create_plbackwall7_2914(6528, 368), 1);
    add_background_object(create_plbackwall7_2914(1944, 1368), 1);
    add_background_object(create_plbackwall9_2915(2072, 888), 1);
    add_background_object(create_plbackwall7_2914(2008, 1208), 1);
    add_background_object(create_plbackwall7_2914(2072, 1048), 1);
    add_background_object(create_plbackwall7_2914(2072, 728), 1);
    add_background_object(create_plbackwall7_2914(2416, 952), 1);
    add_background_object(create_plbackwall9_2915(2416, 1112), 1);
    add_background_object(create_plbackwall7_2914(2480, 792), 1);
    add_background_object(create_plbackwall9_2915(2480, 1272), 1);
    add_background_object(create_plbackwall9_2915(2544, 1432), 1);
    add_background_object(create_plbackwall7_2914(2544, 632), 1);
    add_background_object(create_plbackwall9_2915(2728, 632), 1);
    add_background_object(create_plbackwall9_2915(2792, 792), 1);
    add_background_object(create_plbackwall7_2914(2792, 952), 1);
    add_background_object(create_plbackwall7_2914(2728, 1112), 1);
    add_background_object(create_plbackwall9_2915(2728, 1272), 1);
    add_background_object(create_plbackwall7_2914(2728, 1432), 1);
    add_background_object(create_plbackwall9_2915(2968, 1344), 1);
    add_background_object(create_plbackwall7_2914(2968, 1504), 1);
    add_background_object(create_plbackwall7_2914(2968, 1184), 1);
    add_background_object(create_plbackwall7_2914(3032, 1024), 1);
    add_background_object(create_plbackwall9_2915(3032, 864), 1);
    add_background_object(create_plbackwall7_2914(3032, 704), 1);
    add_background_object(create_plbackwall7_2914(3096, 544), 1);
    add_background_object(create_plbackwall9_2915(3472, 1440), 1);
    add_background_object(create_plbackwall9_2915(3408, 1280), 1);
    add_background_object(create_plbackwall7_2914(3408, 1120), 1);
    add_background_object(create_plbackwall9_2915(3408, 960), 1);
    add_background_object(create_plbackwall7_2914(3408, 800), 1);
    add_background_object(create_plbackwall7_2914(3472, 640), 1);
    add_background_object(create_plbackwall9_2915(3472, 480), 1);
    add_background_object(create_plbackwall7_2914(3816, 1440), 1);
    add_background_object(create_plbackwall7_2914(3880, 1280), 1);
    add_background_object(create_plbackwall7_2914(3944, 1120), 1);
    add_background_object(create_plbackwall7_2914(4008, 960), 1);
    add_background_object(create_plbackwall9_2915(4008, 800), 1);
    add_background_object(create_plbackwall7_2914(4008, 640), 1);
    add_background_object(create_plbackwall7_2914(4072, 480), 1);
    add_background_object(create_plbackwall9_2915(4272, 1440), 1);
    add_background_object(create_plbackwall7_2914(4272, 1280), 1);
    add_background_object(create_plbackwall9_2915(4272, 1120), 1);
    add_background_object(create_plbackwall7_2914(4272, 960), 1);
    add_background_object(create_plbackwall7_2914(4336, 800), 1);
    add_background_object(create_plbackwall7_2914(4400, 640), 1);
    add_background_object(create_plbackwall9_2915(4400, 480), 1);
    add_background_object(create_plbackwall9_2915(4592, 640), 1);
    add_background_object(create_plbackwall9_2915(4656, 800), 1);
    add_background_object(create_plbackwall7_2914(4656, 960), 1);
    add_background_object(create_plbackwall7_2914(4592, 1120), 1);
    add_background_object(create_plbackwall9_2915(4592, 1280), 1);
    add_background_object(create_plbackwall7_2914(4592, 1440), 1);
    add_background_object(create_plbackwall9_2915(4832, 1352), 1);
    add_background_object(create_plbackwall7_2914(4832, 1512), 1);
    add_background_object(create_plbackwall7_2914(4832, 1192), 1);
    add_background_object(create_plbackwall7_2914(4896, 1032), 1);
    add_background_object(create_plbackwall9_2915(4896, 872), 1);
    add_background_object(create_plbackwall7_2914(4896, 712), 1);
    add_background_object(create_plbackwall7_2914(4960, 552), 1);
    add_background_object(create_plbackwall9_2915(5336, 1448), 1);
    add_background_object(create_plbackwall9_2915(5272, 1288), 1);
    add_background_object(create_plbackwall7_2914(5272, 1128), 1);
    add_background_object(create_plbackwall9_2915(5272, 968), 1);
    add_background_object(create_plbackwall7_2914(5272, 808), 1);
    add_background_object(create_plbackwall7_2914(5336, 648), 1);
    add_background_object(create_plbackwall9_2915(5336, 488), 1);
    add_background_object(create_plbackwall7_2914(5680, 1448), 1);
    add_background_object(create_plbackwall7_2914(5744, 1288), 1);
    add_background_object(create_plbackwall7_2914(5808, 1128), 1);
    add_background_object(create_plbackwall7_2914(5872, 968), 1);
    add_background_object(create_plbackwall9_2915(5872, 808), 1);
    add_background_object(create_plbackwall7_2914(5872, 648), 1);
    add_background_object(create_plbackwall7_2914(5936, 488), 1);
    add_background_object(create_plbackwall9_2915(6136, 1448), 1);
    add_background_object(create_plbackwall7_2914(6136, 1288), 1);
    add_background_object(create_plbackwall9_2915(6136, 1128), 1);
    add_background_object(create_plbackwall7_2914(6136, 968), 1);
    add_background_object(create_plbackwall7_2914(6200, 808), 1);
    add_background_object(create_plbackwall7_2914(6264, 648), 1);
    add_background_object(create_plbackwall9_2915(6264, 488), 1);
    add_background_object(create_plbackwall7_2914(4592, 480), 1);
    add_background_object(create_plbackwall9_2915(6400, 1488), 1);
    add_background_object(create_plbackwall7_2914(6400, 1328), 1);
    add_background_object(create_plbackwall9_2915(6400, 1168), 1);
    add_background_object(create_plbackwall7_2914(6400, 1008), 1);
    add_background_object(create_plbackwall7_2914(6464, 848), 1);
    add_background_object(create_plbackwall7_2914(6464, 528), 1);
    add_background_object(create_plbackwall9_2915(6464, 688), 1);
    add_background_object(create_plbackwall9_2915(6744, 1448), 1);
    add_background_object(create_plbackwall9_2915(6680, 1288), 1);
    add_background_object(create_plbackwall7_2914(6680, 1128), 1);
    add_background_object(create_plbackwall9_2915(6680, 968), 1);
    add_background_object(create_plbackwall7_2914(6680, 808), 1);
    add_background_object(create_plbackwall7_2914(6744, 648), 1);
    add_background_object(create_plbackwall9_2915(6744, 488), 1);
    add_background_object(create_plbackwall9_2915(7160, 1456), 1);
    add_background_object(create_plbackwall9_2915(7096, 1296), 1);
    add_background_object(create_plbackwall7_2914(7096, 1136), 1);
    add_background_object(create_plbackwall9_2915(7096, 976), 1);
    add_background_object(create_plbackwall7_2914(7096, 816), 1);
    add_background_object(create_plbackwall7_2914(7160, 656), 1);
    add_background_object(create_plbackwall9_2915(7160, 496), 1);
    add_background_object(create_plbackwall7_2914(2136, 568), 1);
    add_background_object(create_plbackwall7_2914(2200, 408), 1);
    add_background_object(create_plbackwall7_2914(2264, 248), 1);
    add_background_object(create_plbackwall7_2914(2328, 88), 1);
    add_background_object(create_plbackwall7_2914(5024, 392), 1);
    add_background_object(create_plbackwall9_2915(5272, 328), 1);
    add_background_object(create_plbackwall7_2914(6000, 328), 1);
    add_background_object(create_plbackwall9_2915(6200, 328), 1);
    add_background_object(create_plbackwall9_2915(6680, 328), 1);
    add_background_object(create_plbackwall7_2914(10744, 688), 1);
    add_background_object(create_plbackwall9_2915(10744, 528), 1);
    add_background_object(create_plbackwall7_2914(10744, 368), 1);
    add_background_object(create_plbackwall7_2914(10744, 1008), 1);
    add_background_object(create_plbackwall9_2915(10744, 848), 1);
    add_background_object(create_plbackwall9_2915(10744, 1168), 1);
    add_background_object(create_plbackwall7_2914(10808, 208), 1);
    add_background_object(create_plbackwall7_2914(10872, 48), 1);
    add_background_object(create_plbackwall7_2914(10744, 1328), 1);
    add_background_object(create_plbackwall7_2914(10440, 1112), 1);
    add_background_object(create_plbackwall7_2914(10504, 952), 1);
    add_background_object(create_plbackwall9_2915(10504, 792), 1);
    add_background_object(create_plbackwall9_2915(10440, 1272), 1);
    add_background_object(create_plbackwall9_2915(10440, 632), 1);
    add_background_object(create_plbackwall7_2914(10440, 472), 1);
    add_background_object(create_plbackwall7_2914(10504, 312), 1);
    add_background_object(create_plbackwall9_2915(10504, 152), 1);
    add_background_object(create_plbackwall7_2914(10504, -8), 1);
    add_background_object(create_plbackwall7_2914(10936, -112), 1);
    add_background_object(create_plbackwall7_2914(9480, 680), 1);
    add_background_object(create_plbackwall9_2915(9480, 520), 1);
    add_background_object(create_plbackwall7_2914(9480, 360), 1);
    add_background_object(create_plbackwall7_2914(9480, 1000), 1);
    add_background_object(create_plbackwall9_2915(9480, 840), 1);
    add_background_object(create_plbackwall9_2915(9480, 1160), 1);
    add_background_object(create_plbackwall7_2914(9544, 200), 1);
    add_background_object(create_plbackwall7_2914(9608, 40), 1);
    add_background_object(create_plbackwall7_2914(9480, 1320), 1);
    add_background_object(create_plbackwall7_2914(9176, 1104), 1);
    add_background_object(create_plbackwall7_2914(9240, 944), 1);
    add_background_object(create_plbackwall9_2915(9240, 784), 1);
    add_background_object(create_plbackwall9_2915(9176, 1264), 1);
    add_background_object(create_plbackwall9_2915(9176, 624), 1);
    add_background_object(create_plbackwall7_2914(9176, 464), 1);
    add_background_object(create_plbackwall7_2914(9240, 304), 1);
    add_background_object(create_plbackwall9_2915(9240, 144), 1);
    add_background_object(create_plbackwall7_2914(9240, -16), 1);
    add_background_object(create_plbackwall7_2914(9672, -120), 1);
    add_background_object(create_plbackwall7_2914(7160, 336), 1);
    add_background_object(create_plbackwall7_2914(7224, 176), 1);
    add_background_object(create_plbackwall7_2914(6680, 168), 1);
    add_background_object(create_plbackwall7_2914(6744, 8), 1);
    add_background_object(create_plbackwall7_2914(7288, 16), 1);
    add_background_object(create_plbackwall4_2916(9680, 472), 2);
    add_background_object(create_plbackwall1_2917(10008, 1112), 2);
    add_background_object(create_plbackwall5_2918(10136, 984), 2);
    add_background_object(create_plbackwall6_2919(9696, 976), 2);
    add_background_object(create_plbackwall5_2918(9696, 848), 2);
    add_background_object(create_plruins5_2920(9440, 920), 2);
    add_background_object(create_plruins5_2920(9312, 808), 2);
    add_background_object(create_plruins5_2920(13744, 672), 2);
    add_background_object(create_plplant1_2921(12144, 1136), 2);
    add_background_object(create_plplant2_2922(13256, 736), 2);
    add_background_object(create_plruins5_2920(12592, 672), 2);
    add_background_object(create_plsignup3_2923(11040, 1120), 2);
    add_background_object(create_plsignup3_2923(11040, 1152), 2);
    add_background_object(create_plruins3_2924(4944, 1136), 2);
    add_background_object(create_plbackwall2_2925(5112, 1248), 2);
    add_background_object(create_plbackwall2_2925(3896, 1464), 2);
    add_background_object(create_plbackwall5_2918(4024, 1464), 2);
    add_background_object(create_plgrass_2926(7184, 1256), 2);
    add_background_object(create_plbackwall1_2917(7392, 1184), 2);
    add_background_object(create_plgrass_2926(7432, 1144), 2);
    add_background_object(create_plbackwall3_2927(7264, 1184), 2);
    add_background_object(create_plbackwall2_2925(7264, 1312), 2);
    add_background_object(create_plbackwall6_2919(7104, 1328), 2);
    add_background_object(create_plruins5_2920(6528, 984), 2);
    add_background_object(create_plruins5_2920(5104, 1288), 2);
    add_background_object(create_plruins5_2920(5104, 1416), 2);
    add_background_object(create_plruins5_2920(5104, 1544), 2);
    add_background_object(create_plruins5_2920(4792, 1304), 2);
    add_background_object(create_plruins5_2920(4792, 1432), 2);
    add_background_object(create_plruins5_2920(4792, 1560), 2);
    add_background_object(create_plgrass_2926(2888, 1216), 2);
    add_background_object(create_plruins5_2920(2776, 1088), 2);
    add_background_object(create_plruins5_2920(2776, 1472), 2);
    add_background_object(create_plruins5_2920(2512, 1472), 2);
    add_background_object(create_plruins5_2920(1568, 1480), 2);
    add_background_object(create_plruins5_2920(1736, 1480), 2);
    add_background_object(create_plruins5_2920(1568, 1608), 2);
    add_background_object(create_plruins5_2920(1736, 1608), 2);
    add_background_object(create_plruins4_2928(2056, 1592), 2);
    add_background_object(create_plruins3_2924(1944, 1592), 2);
    add_background_object(create_plruins2_2929(2168, 1592), 2);
    add_background_object(create_plruins2_2929(864, 1552), 2);
    add_background_object(create_plruins5_2920(1352, 1576), 2);
    add_background_object(create_plgrass_2926(1672, 1672), 2);
    add_background_object(create_plgrass_2926(736, 1656), 2);
    add_background_object(create_plgrass_2926(832, 1672), 2);
    add_background_object(create_plgrass_2926(1040, 1664), 2);
    add_background_object(create_plgrass_2926(1000, 1680), 2);
    add_background_object(create_plgrass_2926(792, 1680), 2);
    add_background_object(create_plgrass_2926(440, 1768), 2);
    add_background_object(create_plgrass_2926(360, 1768), 2);
    add_background_object(create_plgrass_2926(624, 1672), 2);
    add_background_object(create_plgrass_2926(1240, 1648), 2);
    add_background_object(create_plgrass_2926(1312, 1664), 2);
    add_background_object(create_plgrass_2926(1552, 1680), 2);
    add_background_object(create_plgrass_2926(1728, 1688), 2);
    add_background_object(create_plgrass_2926(1880, 1704), 2);
    add_background_object(create_plruins1_2930(944, 1616), 2);
    add_background_object(create_plruins1_2930(1072, 1576), 2);
    add_background_object(create_plruins1_2930(1432, 1608), 2);
    add_background_object(create_plplant2_2922(1240, 1488), 2);
    add_background_object(create_plplant1_2921(224, 1744), 2);
    add_background_object(create_plplant1_2921(1008, 1656), 2);
    add_background_object(create_plplant2_2922(1392, 1632), 2);
    add_background_object(create_plplant1_2921(1840, 1680), 2);
    add_background_object(create_plgrass_2926(2576, 1216), 2);
    add_background_object(create_plgrass_2926(2680, 1208), 2);
    add_background_object(create_plgrass_2926(2544, 1552), 2);
    add_background_object(create_plgrass_2926(2760, 1568), 2);
    add_background_object(create_plgrass_2926(1552, 1392), 2);
    add_background_object(create_plgrass_2926(1720, 1384), 2);
    add_background_object(create_plruins5_2920(1352, 1448), 2);
    add_background_object(create_plruins7_2931(1368, -160), 2);
    add_background_object(create_plruins6_2932(1352, 1384), 2);
    add_background_object(create_plruins5_2920(2776, 1344), 2);
    add_background_object(create_plruins6_2932(2512, 1408), 2);
    add_background_object(create_plruins6_2932(2776, 1024), 2);
    add_background_object(create_plruins5_2920(2776, 1216), 2);
    add_background_object(create_plbackwall1_2917(2936, 1496), 2);
    add_background_object(create_plbackwall3_2927(2808, 1496), 2);
    add_background_object(create_plbackwall1_2917(2808, 1240), 2);
    add_background_object(create_plbackwall2_2925(2808, 1368), 2);
    add_background_object(create_plbackwall2_2925(2680, 1240), 2);
    add_background_object(create_plbackwall1_2917(2936, 1368), 2);
    add_background_object(create_plbackwall5_2918(3192, 1368), 2);
    add_background_object(create_plbackwall5_2918(3296, 984), 2);
    add_background_object(create_plbackwall2_2925(3040, 984), 2);
    add_background_object(create_plbackwall6_2919(3168, 984), 2);
    add_background_object(create_plbackwall5_2918(3168, 856), 2);
    add_background_object(create_plbackwall6_2919(3040, 856), 2);
    add_background_object(create_plbackwall2_2925(3296, 1240), 2);
    add_background_object(create_plbackwall5_2918(3424, 1112), 2);
    add_background_object(create_plbackwall4_2916(3424, 1240), 2);
    add_background_object(create_plbackwall3_2927(3256, 1336), 2);
    add_background_object(create_plbackwall5_2918(3512, 1336), 2);
    add_background_object(create_plbackwall6_2919(3384, 1336), 2);
    add_background_object(create_plbackwall4_2916(3512, 1464), 2);
    add_background_object(create_plbackwall1_2917(3256, 1464), 2);
    add_background_object(create_plruins5_2920(3992, 1472), 2);
    add_background_object(create_plruins8_2933(3992, 1456), 2);
    add_background_object(create_plruins5_2920(4160, 1424), 2);
    add_background_object(create_plruins8_2933(4160, 1408), 2);
    add_background_object(create_plruins5_2920(4160, 1552), 2);
    add_background_object(create_plruins5_2920(5104, 1672), 2);
    add_background_object(create_plruins3_2924(4480, 1608), 2);
    add_background_object(create_plgrass_2926(3576, 1568), 2);
    add_background_object(create_plgrass_2926(3664, 1552), 2);
    add_background_object(create_plgrass_2926(3856, 1544), 2);
    add_background_object(create_plgrass_2926(3944, 1560), 2);
    add_background_object(create_plgrass_2926(4240, 1712), 2);
    add_background_object(create_plgrass_2926(4176, 1688), 2);
    add_background_object(create_plgrass_2926(4368, 1736), 2);
    add_background_object(create_plruins1_2930(4040, 1512), 2);
    add_background_object(create_plruins1_2930(4752, 1552), 2);
    add_background_object(create_plruins1_2930(4824, 1680), 2);
    add_background_object(create_plgrass_2926(4648, 1600), 2);
    add_background_object(create_plbackwall3_2927(5112, 1648), 2);
    add_background_object(create_plbackwall3_2927(5240, 1520), 2);
    add_background_object(create_plbackwall6_2919(5240, 1648), 2);
    add_background_object(create_plbackwall2_2925(5240, 1376), 2);
    add_background_object(create_plbackwall3_2927(5112, 1120), 2);
    add_background_object(create_plbackwall1_2917(5240, 1248), 2);
    add_background_object(create_plbackwall1_2917(5240, 1120), 2);
    add_background_object(create_plbackwall2_2925(5112, 992), 2);
    add_background_object(create_plbackwall1_2917(5240, 992), 2);
    add_background_object(create_plbackwall1_2917(5112, 864), 2);
    add_background_object(create_plbackwall5_2918(5368, 864), 2);
    add_background_object(create_plbackwall5_2918(5496, 992), 2);
    add_background_object(create_plbackwall4_2916(5496, 1120), 2);
    add_background_object(create_plbackwall5_2918(5496, 1248), 2);
    add_background_object(create_plruins5_2920(4160, 1680), 2);
    add_background_object(create_plgrass_2926(4904, 1256), 2);
    add_background_object(create_plgrass_2926(4808, 1256), 2);
    add_background_object(create_plgrass_2926(5080, 1096), 2);
    add_background_object(create_plgrass_2926(5008, 1736), 2);
    add_background_object(create_plgrass_2926(5544, 1336), 2);
    add_background_object(create_plgrass_2926(5384, 1336), 2);
    add_background_object(create_plplant1_2921(5488, 1304), 2);
    add_background_object(create_plplant2_2922(3528, 1216), 2);
    add_background_object(create_plbackwall4_2916(5368, 736), 2);
    add_background_object(create_plbackwall1_2917(5112, 736), 2);
    add_background_object(create_plbackwall2_2925(5496, 736), 2);
    add_background_object(create_plbackwall3_2927(5624, 992), 2);
    add_background_object(create_plbackwall2_2925(5624, 1120), 2);
    add_background_object(create_plbackwall2_2925(5624, 864), 2);
    add_background_object(create_plbackwall2_2925(5752, 1248), 2);
    add_background_object(create_plbackwall1_2917(5752, 1120), 2);
    add_background_object(create_plbackwall1_2917(5752, 992), 2);
    add_background_object(create_plbackwall1_2917(5752, 864), 2);
    add_background_object(create_plbackwall1_2917(5624, 736), 2);
    add_background_object(create_plgrass_2926(5544, 1064), 2);
    add_background_object(create_plbackwall1_2917(5880, 736), 2);
    add_background_object(create_plbackwall4_2916(6136, 736), 2);
    add_background_object(create_plbackwall4_2916(6008, 864), 2);
    add_background_object(create_plbackwall5_2918(6008, 992), 2);
    add_background_object(create_plbackwall4_2916(6008, 1120), 2);
    add_background_object(create_plbackwall5_2918(6008, 1248), 2);
    add_background_object(create_plbackwall6_2919(5880, 1248), 2);
    add_background_object(create_plgrass_2926(5800, 1344), 2);
    add_background_object(create_plbackwall1_2917(5880, 608), 2);
    add_background_object(create_plbackwall5_2918(6136, 608), 2);
    add_background_object(create_plbackwall5_2918(6008, 480), 2);
    add_background_object(create_plplant1_2921(6080, 784), 2);
    add_background_object(create_plplant2_2922(6024, 800), 2);
    add_background_object(create_plgrass_2926(5928, 848), 2);
    add_background_object(create_plgrass_2926(6232, 776), 2);
    add_background_object(create_plgrass_2926(6600, 784), 2);
    add_background_object(create_plgrass_2926(6352, 1032), 2);
    add_background_object(create_plgrass_2926(6424, 1016), 2);
    add_background_object(create_plgrass_2926(6600, 1032), 2);
    add_background_object(create_plbackwall3_2927(6264, 1128), 2);
    add_background_object(create_plbackwall2_2925(6264, 1256), 2);
    add_background_object(create_plbackwall3_2927(6264, 1384), 2);
    add_background_object(create_plbackwall1_2917(6392, 1384), 2);
    add_background_object(create_plbackwall1_2917(6392, 1256), 2);
    add_background_object(create_plbackwall1_2917(6392, 1128), 2);
    add_background_object(create_plbackwall4_2916(6648, 1128), 2);
    add_background_object(create_plbackwall5_2918(6648, 1256), 2);
    add_background_object(create_plbackwall5_2918(6776, 1384), 2);
    add_background_object(create_plbackwall6_2919(6648, 1384), 2);
    add_background_object(create_plruins3_2924(6728, 976), 2);
    add_background_object(create_plruins6_2932(6528, 920), 2);
    add_background_object(create_plplant1_2921(6824, 1072), 2);
    add_background_object(create_plstonewall6_2934(7144, 1344), 2);
    add_background_object(create_plstonewall6_2934(7208, 1320), 2);
    add_background_object(create_plbackwall2_2925(6848, 1200), 2);
    add_background_object(create_plbackwall2_2925(6976, 1328), 2);
    add_background_object(create_plbackwall6_2919(6976, 1200), 2);
    add_background_object(create_plbackwall5_2918(7104, 1200), 2);
    add_background_object(create_plbackwall1_2917(7392, 1312), 2);
    add_background_object(create_plruins5_2920(7360, 1080), 2);
    add_background_object(create_plruins6_2932(7360, 1016), 2);
    add_background_object(create_plbackwall5_2918(3064, 1240), 2);
    add_background_object(create_plbackwall6_2919(3296, 1112), 2);
    add_background_object(create_plbackwall2_2925(3168, 1112), 2);
    add_background_object(create_plstonewall6_2934(3232, 1440), 2);
    add_background_object(create_plbackwall4_2916(7648, 1184), 2);
    add_background_object(create_plbackwall5_2918(7648, 1312), 2);
    add_background_object(create_plbackwall5_2918(7776, 1440), 2);
    add_background_object(create_plbackwall6_2919(7648, 1440), 2);
    add_background_object(create_plgrass_2926(6832, 1472), 2);
    add_background_object(create_plgrass_2926(6936, 1448), 2);
    add_background_object(create_plgrass_2926(6200, 1480), 2);
    add_background_object(create_plgrass_2926(6112, 1456), 2);
    add_background_object(create_plgrass_2926(7456, 1400), 2);
    add_background_object(create_plruins5_2920(7920, 1296), 2);
    add_background_object(create_plruins6_2932(7920, 1232), 2);
    add_background_object(create_plruins1_2930(8232, 1448), 2);
    add_background_object(create_plruins1_2930(7952, 1464), 2);
    add_background_object(create_plplant2_2922(8264, 1272), 2);
    add_background_object(create_plbackwall2_2925(8304, 1176), 2);
    add_background_object(create_plbackwall6_2919(8432, 1176), 2);
    add_background_object(create_plbackwall4_2916(8560, 1176), 2);
    add_background_object(create_plbackwall3_2927(8304, 1176), 2);
    add_background_object(create_plbackwall3_2927(8304, 920), 2);
    add_background_object(create_plbackwall2_2925(8304, 792), 2);
    add_background_object(create_plbackwall1_2917(8432, 920), 2);
    add_background_object(create_plbackwall1_2917(8432, 792), 2);
    add_background_object(create_plbackwall1_2917(8560, 1048), 2);
    add_background_object(create_plbackwall5_2918(8688, 920), 2);
    add_background_object(create_plbackwall4_2916(8688, 792), 2);
    add_background_object(create_plstonewall1_2935(7096, 480), 2);
    add_background_object(create_plstonewall1_2935(7224, 608), 2);
    add_background_object(create_plstonewall12_2936(7224, 736), 2);
    add_background_object(create_plstonewall13_2937(7352, 736), 2);
    add_background_object(create_plplant1_2921(8296, 1240), 2);
    add_background_object(create_plplant2_2922(8352, 1232), 2);
    add_background_object(create_plplant2_2922(8528, 1224), 2);
    add_background_object(create_plplant1_2921(8584, 1248), 2);
    add_background_object(create_plbackwall2_2925(3768, 1336), 2);
    add_background_object(create_plbackwall5_2918(3896, 1336), 2);
    add_background_object(create_plbackwall3_2927(3768, 1208), 2);
    add_background_object(create_plbackwall4_2916(3896, 1208), 2);
    add_background_object(create_plbackwall2_2925(3768, 1080), 2);
    add_background_object(create_plbackwall5_2918(3896, 1080), 2);
    add_background_object(create_plbackwall2_2925(3640, 952), 2);
    add_background_object(create_plbackwall6_2919(3768, 952), 2);
    add_background_object(create_plbackwall4_2916(3896, 952), 2);
    add_background_object(create_plbackwall1_2917(3640, 824), 2);
    add_background_object(create_plbackwall6_2919(3896, 824), 2);
    add_background_object(create_plbackwall4_2916(4024, 824), 2);
    add_background_object(create_plbackwall5_2918(8816, 1048), 2);
    add_background_object(create_plruins5_2920(7688, 968), 2);
    add_background_object(create_plruins6_2932(7688, 904), 2);
    add_background_object(create_plgrass_2926(8824, 1112), 2);
    add_background_object(create_plruins5_2920(8960, 1032), 2);
    add_background_object(create_plruins4_2928(5056, 1136), 2);
    add_background_object(create_plgrass_2926(5024, 1240), 2);
    add_background_object(create_plruins6_2932(8960, 968), 2);
    add_background_object(create_plruins5_2920(11776, 1312), 2);
    add_background_object(create_plruins5_2920(11776, 1440), 2);
    add_background_object(create_plruins5_2920(11776, 1568), 2);
    add_background_object(create_plruins5_2920(11584, 1440), 2);
    add_background_object(create_plruins5_2920(11584, 1568), 2);
    add_background_object(create_plruins5_2920(11392, 1440), 2);
    add_background_object(create_plruins5_2920(11392, 1568), 2);
    add_background_object(create_plruins5_2920(11200, 1056), 2);
    add_background_object(create_plruins5_2920(11200, 1568), 2);
    add_background_object(create_plruins5_2920(11008, 1440), 2);
    add_background_object(create_plruins5_2920(11008, 1568), 2);
    add_background_object(create_plruins5_2920(10816, 1304), 2);
    add_background_object(create_plruins5_2920(10816, 1432), 2);
    add_background_object(create_plruins5_2920(10624, 1296), 2);
    add_background_object(create_plruins5_2920(10624, 1424), 2);
    add_background_object(create_plruins5_2920(10432, 1296), 2);
    add_background_object(create_plruins5_2920(10432, 1424), 2);
    add_background_object(create_plruins5_2920(10816, 1176), 2);
    add_background_object(create_plruins5_2920(10624, 1168), 2);
    add_background_object(create_plruins5_2920(10432, 1168), 2);
    add_background_object(create_plruins5_2920(10816, 1048), 2);
    add_background_object(create_plruins5_2920(10624, 912), 2);
    add_background_object(create_plruins5_2920(10432, 1040), 2);
    add_background_object(create_plruins6_2932(10432, 976), 2);
    add_background_object(create_plruins6_2932(10624, 848), 2);
    add_background_object(create_plruins5_2920(10624, 1040), 2);
    add_background_object(create_plruins6_2932(10816, 984), 2);
    add_background_object(create_plruins5_2920(11008, 1312), 2);
    add_background_object(create_plruins5_2920(11008, 1184), 2);
    add_background_object(create_plruins5_2920(11392, 1184), 2);
    add_background_object(create_plruins5_2920(11392, 1312), 2);
    add_background_object(create_plruins5_2920(11392, 928), 2);
    add_background_object(create_plruins6_2932(11392, 864), 2);
    add_background_object(create_plruins6_2932(11200, 992), 2);
    add_background_object(create_plruins6_2932(11008, 1120), 2);
    add_background_object(create_plruins5_2920(11584, 1312), 2);
    add_background_object(create_plruins5_2920(11584, 1056), 2);
    add_background_object(create_plruins6_2932(11584, 992), 2);
    add_background_object(create_plruins5_2920(11584, 1184), 2);
    add_background_object(create_plruins5_2920(11200, 1440), 2);
    add_background_object(create_plruins5_2920(11200, 1312), 2);
    add_background_object(create_plruins5_2920(11200, 1184), 2);
    add_background_object(create_plruins5_2920(11392, 1056), 2);
    add_background_object(create_plruins5_2920(11808, 928), 2);
    add_background_object(create_plruins6_2932(11808, 864), 2);
    add_background_object(create_plruins5_2920(11808, 1056), 2);
    add_background_object(create_plruins1_2930(11856, 1104), 2);
    add_background_object(create_plbackwall3_2927(8304, 664), 2);
    add_background_object(create_plsignup_2938(11608, 1616), 2);
    add_background_object(create_plsignup_2938(11416, 1616), 2);
    add_background_object(create_plsignup_2938(11224, 1616), 2);
    add_background_object(create_plsignup_2938(11032, 1568), 2);
    add_background_object(create_plsignup2_2939(11032, 1088), 2);
    add_background_object(create_plsignup_2938(10840, 1464), 2);
    add_background_object(create_plsignup_2938(10648, 1456), 2);
    add_background_object(create_plsignup_2938(10456, 1456), 2);
    add_background_object(create_plruins4_2928(12416, 904), 2);
    add_background_object(create_plruins2_2929(11984, 1032), 2);
    add_background_object(create_plruins5_2920(12752, 928), 2);
    add_background_object(create_plruins5_2920(12752, 800), 2);
    add_background_object(create_plruins5_2920(13072, 928), 2);
    add_background_object(create_plruins5_2920(13072, 800), 2);
    add_background_object(create_plruins5_2920(12752, 672), 2);
    add_background_object(create_plruins5_2920(13072, 672), 2);
    add_background_object(create_plruins5_2920(13424, 928), 2);
    add_background_object(create_plruins5_2920(13568, 928), 2);
    add_background_object(create_plruins5_2920(13712, 928), 2);
    add_background_object(create_plruins5_2920(13376, 672), 2);
    add_background_object(create_plgrass_2926(12576, 776), 2);
    add_background_object(create_plgrass_2926(12896, 776), 2);
    add_background_object(create_plgrass_2926(13192, 784), 2);
    add_background_object(create_plgrass_2926(13272, 768), 2);
    add_background_object(create_plgrass_2926(13464, 776), 2);
    add_background_object(create_plgrass_2926(13760, 768), 2);
    add_background_object(create_plgrass_2926(13672, 776), 2);
    add_background_object(create_plruins5_2920(12728, 416), 2);
    add_background_object(create_plruins5_2920(12968, 464), 2);
    add_background_object(create_plruins6_2932(12728, 352), 2);
    add_background_object(create_plruins6_2932(12968, 400), 2);
    add_background_object(create_plruins5_2920(13224, 416), 2);
    add_background_object(create_plruins6_2932(13224, 352), 2);
    add_background_object(create_plplant1_2921(13616, 752), 2);
    add_background_object(create_plgrass_2926(12176, 1144), 2);
    add_background_object(create_plgrass_2926(12248, 1112), 2);
    add_background_object(create_plgrass_2926(12384, 1024), 2);
    add_background_object(create_plgrass_2926(12064, 1160), 2);
    add_background_object(create_plruins5_2920(13744, 544), 2);
    add_background_object(create_plruins5_2920(13744, 416), 2);
    add_background_object(create_plruins6_2932(13744, 352), 2);
    add_background_object(create_plplant1_2921(1856, 1376), 2);
    add_background_object(create_plplant1_2921(5128, 1232), 2);
    add_background_object(create_plgrass_2926(3904, 968), 2);
    add_background_object(create_plgrass_2926(4256, 968), 2);
    add_background_object(create_plbackwall2_2925(4024, 808), 2);
    add_background_object(create_plbackwall1_2917(4152, 808), 2);
    add_background_object(create_plbackwall3_2927(4024, 936), 2);
    add_background_object(create_plbackwall6_2919(4152, 936), 2);
    add_background_object(create_plbackwall4_2916(4280, 936), 2);
    add_background_object(create_plbackwall4_2916(4408, 808), 2);
    add_background_object(create_plgrass_2926(2112, 1336), 2);
    add_background_object(create_plbackwall4_2916(8944, 664), 2);
    add_background_object(create_plbackwall4_2916(9072, 536), 2);
    add_background_object(create_plbackwall4_2916(9072, 280), 2);
    add_background_object(create_plbackwall5_2918(9072, 408), 2);
    add_background_object(create_plbackwall6_2919(8944, 536), 2);
    add_background_object(create_plbackwall6_2919(8944, 408), 2);
    add_background_object(create_plbackwall6_2919(8944, 280), 2);
    add_background_object(create_plbackwall1_2917(8944, 152), 2);
    add_background_object(create_plbackwall4_2916(9200, 152), 2);
    add_background_object(create_plplant1_2921(9040, 1104), 2);
    add_background_object(create_plgrass_2926(8968, 1136), 2);
    add_background_object(create_plgrass_2926(9216, 472), 2);
    add_background_object(create_plbackwall2_2925(9464, 312), 2);
    add_background_object(create_plbackwall2_2925(9336, 184), 2);
    add_background_object(create_plbackwall6_2919(9464, 184), 2);
    add_background_object(create_plgrass_2926(9296, 912), 2);
    add_background_object(create_plgrass_2926(9440, 976), 2);
    add_background_object(create_plgrass_2926(9560, 1008), 2);
    add_background_object(create_plruins5_2920(9600, 824), 2);
    add_background_object(create_plruins5_2920(9600, 952), 2);
    add_background_object(create_plruins5_2920(9312, 680), 2);
    add_background_object(create_plruins5_2920(9312, 552), 2);
    add_background_object(create_plruins5_2920(9440, 664), 2);
    add_background_object(create_plruins5_2920(9440, 792), 2);
    add_background_object(create_plruins5_2920(10240, 1032), 2);
    add_background_object(create_plruins5_2920(10240, 904), 2);
    add_background_object(create_plbackwall3_2927(9752, 456), 2);
    add_background_object(create_plbackwall2_2925(9752, 584), 2);
    add_background_object(create_plbackwall5_2918(9680, 584), 2);
    add_background_object(create_plbackwall4_2916(9680, 712), 2);
    add_background_object(create_plbackwall3_2927(9752, 704), 2);
    add_background_object(create_plbackwall2_2925(9752, 832), 2);
    add_background_object(create_plbackwall5_2918(9824, 976), 2);
    add_background_object(create_plbackwall5_2918(10008, 352), 2);
    add_background_object(create_plbackwall5_2918(10136, 480), 2);
    add_background_object(create_plbackwall1_2917(9880, 480), 2);
    add_background_object(create_plbackwall4_2916(10136, 608), 2);
    add_background_object(create_plbackwall4_2916(10008, 736), 2);
    add_background_object(create_plbackwall1_2917(9880, 608), 2);
    add_background_object(create_plbackwall5_2918(10008, 856), 2);
    add_background_object(create_plbackwall1_2917(9880, 984), 2);
    add_background_object(create_plgrass_2926(9664, 1008), 2);
    add_background_object(create_plgrass_2926(9800, 992), 2);
    add_background_object(create_plgrass_2926(9968, 1096), 2);
    add_background_object(create_plgrass_2926(10120, 1136), 2);
    add_background_object(create_plbackwall1_2917(8688, 280), 2);
    add_background_object(create_plbackwall1_2917(8688, 408), 2);
    add_background_object(create_plgrass_2926(11080, 1656), 2);
    add_background_object(create_plgrass_2926(11280, 1656), 2);
    add_background_object(create_plgrass_2926(11472, 1656), 2);
    add_background_object(create_plgrass_2926(11664, 1656), 2);
    add_background_object(create_plgrass_2926(10696, 1504), 2);
    add_background_object(create_plgrass_2926(10504, 1504), 2);
    add_background_object(create_plgrass_2926(10328, 1480), 2);
    add_background_object(create_plbackwall3_2927(9752, 224), 2);
    add_background_object(create_plbackwall2_2925(9752, 352), 2);
    add_background_object(create_plbackwall5_2918(9880, 224), 2);
    add_background_object(create_plbackwall6_2919(9880, 352), 2);
    add_background_object(create_plbackwall4_2916(9712, 184), 2);
    add_object(create_enemylimiter_367(-491, 114), 2);
    add_object(create_sign_368(13864, -43), 2);
    add_object(create_link_369(88, -96), 2);
    add_object(create_objectcrystal_296(-275, 82), 2);
    add_object(create_objectcodec_371(-295, 108), 2);
    add_object(create_laddertop_374(-109, 519), 2);
    add_object(create_shieldearth_331(-140, 348), 2);
    add_object(create_shieldflameback_332(-96, 344), 2);
    add_object(create_shieldwood_330(-148, 340), 2);
    add_object(create_shieldmagnetic_334(-132, 348), 2);
    add_object(create_shieldwater_335(-84, 348), 2);
    add_object(create_shieldflamefront_333(-100, 348), 2);
    add_object(create_monitorkeystone_581(-216, 176), 2);
    add_object(create_objectjumppad_549(-104, 576), 2);
    add_object(create_objectfuel_547(-148, 524), 2);
    add_object(create_plwiiusign_2940(11056, 1168), 2);
    add_object(create_savedata_28(-104, 16), 2);
    add_object(create_windowcontrol_27(-432, 200), 2);
    add_background_object(create_plbackwall5_2918(9680, 344), 3);
    add_background_object(create_plbrickwall1_2941(9584, 184), 3);
    add_background_object(create_plbrickwall2_2942(9680, 184), 3);
    add_background_object(create_plpinwheelstalk_2943(11712, 1672), 3);
    add_background_object(create_plpinwheelstalk_2943(11520, 1648), 3);
    add_background_object(create_plpinwheelstalk_2943(11328, 1648), 3);
    add_background_object(create_plpinwheelstalk_2943(11128, 1648), 3);
    add_background_object(create_plpinwheelstalk_2943(10752, 1512), 3);
    add_background_object(create_plbrickwall5_2944(9920, 360), 3);
    add_background_object(create_plbrickwall1_2941(10208, 136), 3);
    add_background_object(create_plbrickwall1_2941(10208, 8), 3);
    add_background_object(create_plbrickwall2_2942(10336, 8), 3);
    add_background_object(create_plplant3_2945(9432, 600), 3);
    add_background_object(create_plstonewall1_2935(9856, 1288), 3);
    add_background_object(create_plstonewall1_2935(9856, 1416), 3);
    add_background_object(create_plstonewall1_2935(9856, 1160), 3);
    add_background_object(create_plbrickwall1_2941(9344, 1096), 3);
    add_background_object(create_plbrickwall5_2944(9248, 488), 3);
    add_background_object(create_plbrickwall1_2941(9216, 1032), 3);
    add_background_object(create_plbrickwall3_2946(9216, 1032), 3);
    add_background_object(create_plstonewall11_2947(9088, 1080), 3);
    add_background_object(create_plground8_2948(9088, 1040), 3);
    add_background_object(create_plstonewall3_2949(8944, 696), 3);
    add_background_object(create_plstonewall1_2935(8688, 696), 3);
    add_background_object(create_plstonewall8_2950(8688, 824), 3);
    add_background_object(create_plstonewall9_2951(8816, 824), 3);
    add_background_object(create_plstonewall6_2934(8832, 728), 3);
    add_background_object(create_plstonewall6_2934(8744, 792), 3);
    add_background_object(create_plstonewall22_2952(5576, 1112), 3);
    add_background_object(create_plstonewall22_2952(5472, 1120), 3);
    add_background_object(create_plstonewall12_2936(5472, 1112), 3);
    add_background_object(create_plstonewall12_2936(5600, 1112), 3);
    add_background_object(create_plstonewall20_2953(2152, 1312), 3);
    add_background_object(create_plstonewall12_2936(2072, 1392), 3);
    add_background_object(create_plplant3_2945(4104, 928), 3);
    add_background_object(create_plground4_2954(3656, 992), 3);
    add_background_object(create_plstonewall5_2955(3880, 1000), 3);
    add_background_object(create_plstonewall16_2956(3944, 1000), 3);
    add_background_object(create_plstonewall5_2955(4008, 1000), 3);
    add_background_object(create_plstonewall16_2956(4072, 1000), 3);
    add_background_object(create_plstonewall5_2955(4136, 1000), 3);
    add_background_object(create_plstonewall16_2956(4200, 1000), 3);
    add_background_object(create_plstonewall5_2955(4264, 1000), 3);
    add_background_object(create_plstonewall16_2956(4328, 1000), 3);
    add_background_object(create_plstonewall12_2936(3880, 1064), 3);
    add_background_object(create_plstonewall12_2936(4136, 1064), 3);
    add_background_object(create_plpinwheelstalk_2943(13696, 752), 3);
    add_background_object(create_plgrass_2926(13672, 776), 3);
    add_background_object(create_plpinwheelstalk_2943(12336, 1048), 3);
    add_background_object(create_plpinwheelstalk_2943(12280, 1064), 3);
    add_background_object(create_plpinwheelstalk_2943(12280, 1112), 3);
    add_background_object(create_plpinwheelstalk_2943(8360, 992), 3);
    add_background_object(create_plpinwheelstalk_2943(8448, 1000), 3);
    add_background_object(create_plpinwheelstalk_2943(8544, 1008), 3);
    add_background_object(create_plpinwheelstalk_2943(7768, 1000), 3);
    add_background_object(create_plpinwheelstalk_2943(5424, 1320), 3);
    add_background_object(create_plpinwheelstalk_2943(5592, 1328), 3);
    add_background_object(create_plpinwheelstalk_2943(5040, 1080), 3);
    add_background_object(create_plpinwheelstalk_2943(4832, 1240), 3);
    add_background_object(create_plpinwheelstalk_2943(4960, 1232), 3);
    add_background_object(create_plpinwheelstalk_2943(4904, 1240), 3);
    add_background_object(create_plpinwheelstalk_2943(1696, 1320), 3);
    add_background_object(create_plpinwheelstalk_2943(1560, 1384), 3);
    add_background_object(create_plpinwheelstalk_2943(1496, 1384), 3);
    add_background_object(create_plplant3_2945(12928, 728), 3);
    add_background_object(create_plstonewall11_2947(12416, 984), 3);
    add_background_object(create_plstonewall11_2947(12160, 1144), 3);
    add_background_object(create_plstonewall14_2957(12288, 1056), 3);
    add_background_object(create_plground9_2958(12184, 1104), 3);
    add_background_object(create_plstonewall1_2935(12160, 1568), 3);
    add_background_object(create_plstonewall11_2947(8576, 1208), 3);
    add_background_object(create_plstonewall1_2935(8704, 1160), 3);
    add_background_object(create_plstonewall1_2935(8576, 1288), 3);
    add_background_object(create_jcbridgesegment_2441(7816, 1016), 3);
    add_background_object(create_jcbridgesegment_2441(8024, 1016), 3);
    add_background_object(create_jcbridgesegment_2441(8088, 1016), 3);
    add_background_object(create_jcbridgesegment_2441(8296, 1016), 3);
    add_background_object(create_plstonewall5_2955(8032, 1040), 3);
    add_background_object(create_plground13_2959(8032, 1040), 3);
    add_background_object(create_plstonewall8_2950(8264, 1360), 3);
    add_background_object(create_plstonewall5_2955(7936, 1440), 3);
    add_background_object(create_plstonewall3_2949(8000, 1440), 3);
    add_background_object(create_plstonewall16_2956(7936, 1504), 3);
    add_background_object(create_plstonewall4_2960(7912, 1440), 3);
    add_background_object(create_plstonewall3_2949(7680, 1440), 3);
    add_background_object(create_plvine1_2961(6736, 1192), 3);
    add_background_object(create_plstonewall5_2955(6728, 1136), 3);
    add_background_object(create_plground13_2959(6728, 1120), 3);
    add_background_object(create_plground3_2962(3048, 1288), 3);
    add_background_object(create_plstonewall5_2955(2800, 1248), 3);
    add_background_object(create_plstonewall16_2956(2864, 1248), 3);
    add_background_object(create_plstonewall1_2935(3136, 1480), 3);
    add_background_object(create_plstonewall12_2936(7424, 1192), 3);
    add_background_object(create_plstonewall11_2947(7424, 1112), 3);
    add_background_object(create_plstonewall14_2957(7552, 1056), 3);
    add_background_object(create_plstonewall10_2963(7360, 1360), 3);
    add_background_object(create_plstonewall5_2955(7168, 1376), 3);
    add_background_object(create_plstonewall16_2956(7232, 1376), 3);
    add_background_object(create_plstonewall5_2955(7296, 1376), 3);
    add_background_object(create_plstonewall1_2935(7168, 1440), 3);
    add_background_object(create_plstonewall1_2935(7424, 1440), 3);
    add_background_object(create_plstonewall1_2935(7424, 1568), 3);
    add_background_object(create_plstonewall1_2935(7424, 1696), 3);
    add_background_object(create_plstonewall14_2957(7040, 1352), 3);
    add_background_object(create_plstonewall11_2947(6912, 1432), 3);
    add_background_object(create_plstonewall1_2935(6912, 1512), 3);
    add_background_object(create_plvine1_2961(6640, 824), 3);
    add_background_object(create_plvine2_2964(6640, 896), 3);
    add_background_object(create_plvine1_2961(6608, 1208), 3);
    add_background_object(create_plvine1_2961(6472, 1160), 3);
    add_background_object(create_plplant3_2945(5872, 1296), 3);
    add_background_object(create_plstonewall8_2950(6344, 1072), 3);
    add_background_object(create_plplant3_2945(5216, 1040), 3);
    add_background_object(create_plstonewall3_2949(4864, 1640), 3);
    add_background_object(create_plstonewall12_2936(4912, 1296), 3);
    add_background_object(create_plstonewall13_2937(4784, 1304), 3);
    add_background_object(create_plstonewall1_2935(4352, 1768), 3);
    add_background_object(create_plstonewall1_2935(4096, 1768), 3);
    add_background_object(create_plstonewall15_2965(3328, 1448), 3);
    add_background_object(create_plstonewall14_2957(3072, 1448), 3);
    add_background_object(create_plstonewall10_2963(3456, 1528), 3);
    add_background_object(create_plstonewall1_2935(3328, 1608), 3);
    add_background_object(create_plvine1_2961(2864, 984), 3);
    add_background_object(create_plplant3_2945(2656, 1520), 3);
    add_background_object(create_plstonewall1_2935(1576, 1440), 3);
    add_background_object(create_plground3_2962(1784, 1424), 3);
    add_background_object(create_plstonewall3_2949(1776, 1376), 3);
    add_background_object(create_plstonewall4_2960(1624, 1376), 3);
    add_background_object(create_plgrass_2926(2448, 1568), 3);
    add_background_object(create_plstonewall1_2935(2432, 1608), 3);
    add_background_object(create_plstonewall1_2935(2304, 1736), 3);
    add_background_object(create_plstonewall11_2947(2304, 1656), 3);
    add_background_object(create_plplant3_2945(1168, 1488), 3);
    add_background_object(create_plplant3_2945(520, 1640), 3);
    add_background_object(create_plstonewall1_2935(1536, 1720), 3);
    add_background_object(create_plstonewall1_2935(1280, 1704), 3);
    add_background_object(create_plground1_2966(1280, 1688), 3);
    add_background_object(create_plstonewall5_2955(1216, 1576), 3);
    add_background_object(create_plstonewall5_2955(1152, 1576), 3);
    add_background_object(create_plstonewall1_2935(512, 1704), 3);
    add_background_object(create_plstonewall1_2935(256, 1816), 3);
    add_background_object(create_plstonewall1_2935(0, 1816), 3);
    add_background_object(create_plgrass_2926(104, 1760), 3);
    add_background_object(create_plgrass_2926(280, 1760), 3);
    add_background_object(create_plgrass_2926(0, 1752), 3);
    add_background_object(create_plground1_2966(256, 1792), 3);
    add_background_object(create_plground1_2966(0, 1792), 3);
    add_background_object(create_plground2_2967(128, 1792), 3);
    add_background_object(create_plground2_2967(512, 1696), 3);
    add_background_object(create_plstonewall3_2949(1280, 1576), 3);
    add_background_object(create_plstonewall1_2935(768, 1704), 3);
    add_background_object(create_plstonewall1_2935(1024, 1704), 3);
    add_background_object(create_plstonewall5_2955(1216, 1640), 3);
    add_background_object(create_plground1_2966(640, 1696), 3);
    add_background_object(create_plground2_2967(768, 1696), 3);
    add_background_object(create_plground1_2966(896, 1696), 3);
    add_background_object(create_plground2_2967(384, 1792), 3);
    add_background_object(create_plstonewall1_2935(512, 1832), 3);
    add_background_object(create_plstonewall1_2935(768, 1832), 3);
    add_background_object(create_plstonewall1_2935(1024, 1832), 3);
    add_background_object(create_plground4_2954(1280, 1552), 3);
    add_background_object(create_plstonewall4_2960(488, 1816), 3);
    add_background_object(create_plstonewall4_2960(488, 1704), 3);
    add_background_object(create_plground3_2962(488, 1704), 3);
    add_background_object(create_plstonewall4_2960(1128, 1704), 3);
    add_background_object(create_plstonewall5_2955(1152, 1640), 3);
    add_background_object(create_plstonewall6_2934(1168, 1584), 3);
    add_background_object(create_plstonewall6_2934(1088, 1728), 3);
    add_background_object(create_plground2_2967(1152, 1552), 3);
    add_background_object(create_plstonewall1_2935(1280, 1832), 3);
    add_background_object(create_plstonewall3_2949(1280, 1704), 3);
    add_background_object(create_plground1_2966(1408, 1696), 3);
    add_background_object(create_plground1_2966(1536, 1704), 3);
    add_background_object(create_plground1_2966(1664, 1712), 3);
    add_background_object(create_plstonewall1_2935(1536, 1848), 3);
    add_background_object(create_plstonewall1_2935(1792, 1736), 3);
    add_background_object(create_plground1_2966(1792, 1720), 3);
    add_background_object(create_plground1_2966(1920, 1728), 3);
    add_background_object(create_plground5_2968(1272, 1592), 3);
    add_background_object(create_plground6_2969(448, 1736), 3);
    add_background_object(create_plstonewall1_2935(2048, 1736), 3);
    add_background_object(create_plground2_2967(2048, 1728), 3);
    add_background_object(create_plground1_2966(2176, 1728), 3);
    add_background_object(create_plground8_2948(2304, 1616), 3);
    add_background_object(create_plstonewall7_2970(496, 1736), 3);
    add_background_object(create_plstonewall7_2970(216, 1816), 3);
    add_background_object(create_plstonewall7_2970(24, 1816), 3);
    add_background_object(create_plstonewall7_2970(408, 1832), 3);
    add_background_object(create_plstonewall7_2970(632, 1720), 3);
    add_background_object(create_plstonewall7_2970(776, 1744), 3);
    add_background_object(create_plstonewall7_2970(920, 1720), 3);
    add_background_object(create_plstonewall7_2970(1088, 1728), 3);
    add_background_object(create_plstonewall7_2970(1152, 1592), 3);
    add_background_object(create_plstonewall7_2970(1304, 1728), 3);
    add_background_object(create_plstonewall7_2970(1480, 1728), 3);
    add_background_object(create_plstonewall7_2970(1632, 1744), 3);
    add_background_object(create_plstonewall7_2970(1776, 1744), 3);
    add_background_object(create_plstonewall7_2970(1912, 1760), 3);
    add_background_object(create_plstonewall7_2970(2056, 1760), 3);
    add_background_object(create_plvine1_2961(2672, 1328), 3);
    add_background_object(create_plvine2_2964(2672, 1400), 3);
    add_background_object(create_plstonewall8_2950(2560, 1256), 3);
    add_background_object(create_plstonewall9_2951(2688, 1256), 3);
    add_background_object(create_plground3_2962(2560, 1232), 3);
    add_background_object(create_plground2_2967(2672, 1232), 3);
    add_background_object(create_plground1_2966(2576, 1232), 3);
    add_background_object(create_plstonewall7_2970(2624, 1248), 3);
    add_background_object(create_dvceilingoverlay_933(2560, 1256), 3);
    add_background_object(create_dvceilingoverlay_933(2688, 1256), 3);
    add_background_object(create_dvceilingoverlay_933(2616, 1344), 3);
    add_background_object(create_plstonewall1_2935(2560, 1736), 3);
    add_background_object(create_plstonewall1_2935(2816, 1736), 3);
    add_background_object(create_plstonewall1_2935(2816, 1608), 3);
    add_background_object(create_plstonewall1_2935(2560, 1608), 3);
    add_background_object(create_plground2_2967(2560, 1584), 3);
    add_background_object(create_plground2_2967(2432, 1592), 3);
    add_background_object(create_plstonewall6_2934(2464, 1648), 3);
    add_background_object(create_plstonewall7_2970(2256, 1768), 3);
    add_background_object(create_plstonewall7_2970(2392, 1744), 3);
    add_background_object(create_plstonewall7_2970(2584, 1624), 3);
    add_background_object(create_plstonewall7_2970(2728, 1616), 3);
    add_background_object(create_plground1_2966(2688, 1584), 3);
    add_background_object(create_plground2_2967(2816, 1584), 3);
    add_background_object(create_plground10_2971(3072, 1432), 3);
    add_background_object(create_plstonewall8_2950(1448, 1440), 3);
    add_background_object(create_plstonewall9_2951(1832, 1440), 3);
    add_background_object(create_dvceilingoverlay_933(1448, 1440), 3);
    add_background_object(create_dvceilingoverlay_933(1832, 1440), 3);
    add_background_object(create_dvceilingoverlay_933(1512, 1536), 3);
    add_background_object(create_dvceilingoverlay_933(1760, 1536), 3);
    add_background_object(create_plground3_2962(1448, 1424), 3);
    add_background_object(create_plground6_2969(1408, 1440), 3);
    add_background_object(create_plground1_2966(1472, 1424), 3);
    add_background_object(create_plstonewall5_2955(1648, 1376), 3);
    add_background_object(create_plstonewall5_2955(1712, 1376), 3);
    add_background_object(create_plground4_2954(1600, 1432), 3);
    add_background_object(create_plstonewall6_2934(1632, 1376), 3);
    add_background_object(create_plstonewall6_2934(1688, 1424), 3);
    add_background_object(create_plstonewall7_2970(1552, 1440), 3);
    add_background_object(create_plstonewall7_2970(1712, 1440), 3);
    add_background_object(create_plground4_2954(1936, 1432), 3);
    add_background_object(create_plground3_2962(1624, 1368), 3);
    add_background_object(create_plground2_2967(1648, 1360), 3);
    add_background_object(create_plground4_2954(1776, 1360), 3);
    add_background_object(create_plground1_2966(1808, 1424), 3);
    add_background_object(create_plstonewall1_2935(2760, 864), 3);
    add_background_object(create_plstonewall8_2950(2632, 864), 3);
    add_background_object(create_plstonewall9_2951(3016, 864), 3);
    add_background_object(create_plstonewall1_2935(2632, 736), 3);
    add_background_object(create_plstonewall1_2935(2888, 736), 3);
    add_background_object(create_plstonewall4_2960(2608, 736), 3);
    add_background_object(create_plstonewall3_2949(3144, 736), 3);
    add_background_object(create_plstonewall6_2934(2616, 768), 3);
    add_background_object(create_plstonewall6_2934(3032, 768), 3);
    add_background_object(create_dvceilingoverlay_933(2696, 960), 3);
    add_background_object(create_dvceilingoverlay_933(2944, 960), 3);
    add_background_object(create_plstonewall1_2935(2632, 608), 3);
    add_background_object(create_plstonewall1_2935(2888, 608), 3);
    add_background_object(create_plstonewall4_2960(2608, 608), 3);
    add_background_object(create_plstonewall1_2935(2632, 480), 3);
    add_background_object(create_plstonewall1_2935(2888, 480), 3);
    add_background_object(create_plstonewall4_2960(2608, 480), 3);
    add_background_object(create_plstonewall1_2935(2632, 352), 3);
    add_background_object(create_plstonewall1_2935(2888, 352), 3);
    add_background_object(create_plstonewall4_2960(2608, 352), 3);
    add_background_object(create_plstonewall1_2935(2632, 224), 3);
    add_background_object(create_plstonewall1_2935(2888, 224), 3);
    add_background_object(create_plstonewall4_2960(2608, 224), 3);
    add_background_object(create_plstonewall1_2935(2632, 96), 3);
    add_background_object(create_plstonewall1_2935(2888, 96), 3);
    add_background_object(create_plstonewall4_2960(2608, 96), 3);
    add_background_object(create_plstonewall1_2935(2632, -32), 3);
    add_background_object(create_plstonewall1_2935(2888, -32), 3);
    add_background_object(create_plstonewall4_2960(2608, -32), 3);
    add_background_object(create_plvine2_2964(2864, 1056), 3);
    add_background_object(create_plgrass_2926(3448, 1264), 3);
    add_background_object(create_plgrass_2926(3552, 1256), 3);
    add_background_object(create_plstonewall8_2950(3440, 1304), 3);
    add_background_object(create_plstonewall9_2951(3568, 1304), 3);
    add_background_object(create_plground4_2954(3672, 1280), 3);
    add_background_object(create_plground2_2967(3552, 1280), 3);
    add_background_object(create_plground1_2966(3456, 1280), 3);
    add_background_object(create_plstonewall7_2970(3504, 1296), 3);
    add_background_object(create_dvceilingoverlay_933(3440, 1304), 3);
    add_background_object(create_dvceilingoverlay_933(3568, 1304), 3);
    add_background_object(create_dvceilingoverlay_933(3496, 1392), 3);
    add_background_object(create_plstonewall7_2970(2680, 832), 3);
    add_background_object(create_plstonewall7_2970(2912, 856), 3);
    add_background_object(create_plstonewall7_2970(3016, 720), 3);
    add_background_object(create_plstonewall7_2970(2632, 712), 3);
    add_background_object(create_plstonewall7_2970(2632, 544), 3);
    add_background_object(create_plstonewall12_2936(2800, 1312), 3);
    add_background_object(create_plground1_2966(2800, 1232), 3);
    add_background_object(create_plstonewall1_2935(3072, 1736), 3);
    add_background_object(create_plstonewall1_2935(3072, 1608), 3);
    add_background_object(create_plstonewall1_2935(3328, 1736), 3);
    add_background_object(create_plstonewall11_2947(2944, 1528), 3);
    add_background_object(create_plground9_2958(2944, 1504), 3);
    add_background_object(create_plstonewall6_2934(3040, 1544), 3);
    add_background_object(create_plstonewall1_2935(3584, 1608), 3);
    add_background_object(create_plstonewall1_2935(3584, 1736), 3);
    add_background_object(create_plground2_2967(3584, 1584), 3);
    add_background_object(create_dvceilingoverlay_933(2608, 864), 3);
    add_background_object(create_dvceilingoverlay_933(3040, 864), 3);
    add_background_object(create_plstonewall11_2947(3712, 1528), 3);
    add_background_object(create_plground9_2958(3712, 1504), 3);
    add_background_object(create_plstonewall10_2963(3840, 1528), 3);
    add_background_object(create_plground12_2972(3840, 1504), 3);
    add_background_object(create_plstonewall1_2935(3840, 1608), 3);
    add_background_object(create_plstonewall1_2935(3840, 1736), 3);
    add_background_object(create_plground1_2966(3968, 1584), 3);
    add_background_object(create_plground13_2959(4376, 1760), 3);
    add_background_object(create_plstonewall7_2970(2880, 1616), 3);
    add_background_object(create_plstonewall7_2970(3568, 1624), 3);
    add_background_object(create_plstonewall7_2970(3736, 1608), 3);
    add_background_object(create_plstonewall7_2970(3904, 1616), 3);
    add_background_object(create_plstonewall15_2965(4096, 1608), 3);
    add_background_object(create_plstonewall10_2963(4224, 1688), 3);
    add_background_object(create_plground11_2973(4096, 1592), 3);
    add_background_object(create_plground12_2972(4224, 1664), 3);
    add_background_object(create_plground4_2954(4352, 1744), 3);
    add_background_object(create_plstonewall6_2934(4048, 1648), 3);
    add_background_object(create_plstonewall6_2934(4128, 1712), 3);
    add_background_object(create_plground3_2962(4352, 1760), 3);
    add_background_object(create_plstonewall1_2935(4608, 1768), 3);
    add_background_object(create_plstonewall1_2935(4608, 1640), 3);
    add_background_object(create_plstonewall4_2960(4584, 1640), 3);
    add_background_object(create_plground4_2954(4568, 1760), 3);
    add_background_object(create_plground13_2959(4440, 1760), 3);
    add_background_object(create_plground13_2959(4504, 1760), 3);
    add_background_object(create_plground3_2962(4584, 1632), 3);
    add_background_object(create_plground2_2967(4608, 1624), 3);
    add_background_object(create_plground3_2962(4776, 1288), 3);
    add_background_object(create_plground2_2967(4800, 1280), 3);
    add_background_object(create_plground2_2967(4928, 1272), 3);
    add_background_object(create_plground4_2954(5184, 1280), 3);
    add_background_object(create_plstonewall7_2970(4048, 1624), 3);
    add_background_object(create_plstonewall7_2970(4168, 1728), 3);
    add_background_object(create_plstonewall7_2970(4296, 1776), 3);
    add_background_object(create_plstonewall7_2970(4456, 1784), 3);
    add_background_object(create_plstonewall7_2970(4592, 1744), 3);
    add_background_object(create_plstonewall7_2970(4616, 1648), 3);
    add_background_object(create_plstonewall1_2935(4864, 1768), 3);
    add_background_object(create_plstonewall1_2935(5120, 1768), 3);
    add_background_object(create_plground4_2954(4864, 1624), 3);
    add_background_object(create_plground3_2962(4872, 1768), 3);
    add_background_object(create_plground2_2967(4896, 1760), 3);
    add_background_object(create_plground1_2966(5024, 1760), 3);
    add_background_object(create_plstonewall7_2970(4744, 1656), 3);
    add_background_object(create_plstonewall7_2970(4816, 1776), 3);
    add_background_object(create_plstonewall7_2970(4992, 1784), 3);
    add_background_object(create_plground2_2967(5152, 1760), 3);
    add_background_object(create_plstonewall1_2935(5376, 1768), 3);
    add_background_object(create_plstonewall1_2935(5376, 1640), 3);
    add_background_object(create_plground13_2959(5280, 1760), 3);
    add_background_object(create_plstonewall4_2960(5352, 1640), 3);
    add_background_object(create_plground4_2954(5344, 1760), 3);
    add_background_object(create_plground13_2959(4736, 1624), 3);
    add_background_object(create_plground13_2959(4800, 1624), 3);
    add_background_object(create_plstonewall1_2935(5376, 1512), 3);
    add_background_object(create_plstonewall4_2960(5352, 1512), 3);
    add_background_object(create_plstonewall1_2935(5376, 1384), 3);
    add_background_object(create_plstonewall4_2960(5352, 1384), 3);
    add_background_object(create_plground3_2962(5352, 1368), 3);
    add_background_object(create_plground2_2967(5376, 1360), 3);
    add_background_object(create_plground1_2966(5504, 1360), 3);
    add_background_object(create_plstonewall7_2970(5128, 1792), 3);
    add_background_object(create_plstonewall7_2970(5264, 1784), 3);
    add_background_object(create_plstonewall7_2970(5392, 1736), 3);
    add_background_object(create_plstonewall7_2970(5384, 1576), 3);
    add_background_object(create_plstonewall7_2970(5376, 1400), 3);
    add_background_object(create_plground6_2969(4544, 1680), 3);
    add_background_object(create_plground5_2968(4864, 1688), 3);
    add_background_object(create_plstonewall1_2935(3144, 608), 3);
    add_background_object(create_plstonewall1_2935(3144, 480), 3);
    add_background_object(create_plstonewall1_2935(3400, 864), 3);
    add_background_object(create_plstonewall12_2936(3144, 736), 3);
    add_background_object(create_plstonewall13_2937(3272, 736), 3);
    add_background_object(create_plstonewall1_2935(3656, 736), 3);
    add_background_object(create_plstonewall1_2935(3656, 608), 3);
    add_background_object(create_plstonewall1_2935(3912, 736), 3);
    add_background_object(create_plstonewall1_2935(3912, 608), 3);
    add_background_object(create_plstonewall12_2936(3912, 864), 3);
    add_background_object(create_plstonewall13_2937(4040, 864), 3);
    add_background_object(create_plstonewall1_2935(3400, 736), 3);
    add_background_object(create_plstonewall1_2935(3400, 608), 3);
    add_background_object(create_plstonewall1_2935(3400, 480), 3);
    add_background_object(create_plstonewall4_2960(3376, 864), 3);
    add_background_object(create_plstonewall4_2960(3376, 736), 3);
    add_background_object(create_plstonewall3_2949(3656, 864), 3);
    add_background_object(create_plstonewall9_2951(3528, 992), 3);
    add_background_object(create_plstonewall8_2950(3400, 992), 3);
    add_background_object(create_plstonewall6_2934(3376, 904), 3);
    add_background_object(create_plstonewall6_2934(3552, 904), 3);
    add_background_object(create_plstonewall7_2970(3464, 976), 3);
    add_background_object(create_plstonewall7_2970(3392, 872), 3);
    add_background_object(create_plstonewall7_2970(3536, 872), 3);
    add_background_object(create_plstonewall7_2970(3536, 744), 3);
    add_background_object(create_plstonewall7_2970(3392, 744), 3);
    add_background_object(create_plstonewall7_2970(3104, 600), 3);
    add_background_object(create_plstonewall7_2970(3296, 600), 3);
    add_background_object(create_dvceilingoverlay_933(3376, 1000), 3);
    add_background_object(create_dvceilingoverlay_933(3552, 1000), 3);
    add_background_object(create_dvceilingoverlay_933(3432, 1064), 3);
    add_background_object(create_dvceilingoverlay_933(3488, 1064), 3);
    add_background_object(create_plstonewall1_2935(4168, 736), 3);
    add_background_object(create_plstonewall1_2935(4168, 608), 3);
    add_background_object(create_plstonewall12_2936(4168, 864), 3);
    add_background_object(create_plstonewall13_2937(4296, 864), 3);
    add_background_object(create_plstonewall1_2935(4424, 736), 3);
    add_background_object(create_plstonewall1_2935(4424, 608), 3);
    add_background_object(create_plstonewall12_2936(4424, 864), 3);
    add_background_object(create_plstonewall13_2937(4552, 864), 3);
    add_background_object(create_plstonewall1_2935(4680, 736), 3);
    add_background_object(create_plstonewall1_2935(4680, 608), 3);
    add_background_object(create_plstonewall12_2936(4680, 864), 3);
    add_background_object(create_plstonewall13_2937(4808, 864), 3);
    add_background_object(create_plstonewall1_2935(4936, 864), 3);
    add_background_object(create_plstonewall1_2935(4936, 736), 3);
    add_background_object(create_plstonewall4_2960(4912, 864), 3);
    add_background_object(create_plstonewall12_2936(5136, 1136), 3);
    add_background_object(create_plstonewall13_2937(5008, 1144), 3);
    add_background_object(create_plground3_2962(5000, 1128), 3);
    add_background_object(create_plground2_2967(5024, 1120), 3);
    add_background_object(create_plground2_2967(5152, 1112), 3);
    add_background_object(create_plground4_2954(5280, 1112), 3);
    add_background_object(create_plstonewall1_2935(5632, 1768), 3);
    add_background_object(create_plstonewall1_2935(5632, 1640), 3);
    add_background_object(create_plstonewall1_2935(5632, 1512), 3);
    add_background_object(create_plstonewall1_2935(5632, 1384), 3);
    add_background_object(create_plground2_2967(5632, 1360), 3);
    add_background_object(create_plground1_2966(5760, 1360), 3);
    add_background_object(create_plstonewall7_2970(5512, 1392), 3);
    add_background_object(create_plstonewall7_2970(5664, 1392), 3);
    add_background_object(create_plstonewall3_2949(5192, 864), 3);
    add_background_object(create_plstonewall3_2949(5192, 736), 3);
    add_background_object(create_plstonewall1_2935(4936, 608), 3);
    add_background_object(create_plstonewall1_2935(5192, 608), 3);
    add_background_object(create_plstonewall12_2936(5192, 736), 3);
    add_background_object(create_plstonewall13_2937(5320, 736), 3);
    add_background_object(create_plstonewall13_2937(5056, 1296), 3);
    add_background_object(create_plground1_2966(5056, 1272), 3);
    add_background_object(create_plstonewall1_2935(5192, 480), 3);
    add_background_object(create_plstonewall1_2935(4936, 480), 3);
    add_background_object(create_plstonewall1_2935(5448, 608), 3);
    add_background_object(create_plstonewall12_2936(5448, 736), 3);
    add_background_object(create_plstonewall13_2937(5576, 736), 3);
    add_background_object(create_plstonewall1_2935(5448, 480), 3);
    add_background_object(create_plstonewall1_2935(5704, 608), 3);
    add_background_object(create_plstonewall12_2936(5704, 736), 3);
    add_background_object(create_plstonewall13_2937(5832, 736), 3);
    add_background_object(create_plstonewall1_2935(5704, 480), 3);
    add_background_object(create_plground1_2966(5592, 1088), 3);
    add_background_object(create_plground4_2954(5712, 1096), 3);
    add_background_object(create_plground3_2962(5464, 1096), 3);
    add_background_object(create_plground2_2967(5480, 1088), 3);
    add_background_object(create_dvceilingoverlay_933(5496, 1168), 3);
    add_background_object(create_plstonewall1_2935(5888, 1384), 3);
    add_background_object(create_plstonewall1_2935(5888, 1768), 3);
    add_background_object(create_plstonewall1_2935(5888, 1640), 3);
    add_background_object(create_plstonewall1_2935(5888, 1512), 3);
    add_background_object(create_plground2_2967(5888, 1360), 3);
    add_background_object(create_plground1_2966(6016, 1360), 3);
    add_background_object(create_plstonewall9_2951(5960, 608), 3);
    add_background_object(create_plstonewall1_2935(5816, 480), 3);
    add_background_object(create_plstonewall1_2935(5816, 352), 3);
    add_background_object(create_plstonewall3_2949(6072, 480), 3);
    add_background_object(create_plstonewall6_2934(5936, 504), 3);
    add_background_object(create_plstonewall6_2934(5832, 528), 3);
    add_background_object(create_plstonewall1_2935(5816, 224), 3);
    add_background_object(create_plstonewall1_2935(5816, 96), 3);
    add_background_object(create_dvceilingoverlay_933(5880, 704), 3);
    add_background_object(create_dvceilingoverlay_933(5920, 672), 3);
    add_background_object(create_dvceilingoverlay_933(5952, 640), 3);
    add_background_object(create_plstonewall12_2936(6008, 896), 3);
    add_background_object(create_plstonewall13_2937(5864, 896), 3);
    add_background_object(create_plstonewall11_2947(6008, 816), 3);
    add_background_object(create_plstonewall14_2957(6136, 744), 3);
    add_background_object(create_plstonewall12_2936(6136, 872), 3);
    add_background_object(create_plground10_2971(6136, 720), 3);
    add_background_object(create_plground9_2958(6008, 792), 3);
    add_background_object(create_plground2_2967(5880, 872), 3);
    add_background_object(create_plground3_2962(5856, 880), 3);
    add_background_object(create_plground3_2962(6344, 1056), 3);
    add_background_object(create_plstonewall1_2935(6472, 1072), 3);
    add_background_object(create_plstonewall12_2936(6472, 1200), 3);
    add_background_object(create_plstonewall13_2937(6600, 1200), 3);
    add_background_object(create_plstonewall1_2935(6144, 1768), 3);
    add_background_object(create_plstonewall1_2935(6144, 1640), 3);
    add_background_object(create_plstonewall1_2935(6144, 1512), 3);
    add_background_object(create_plstonewall1_2935(6400, 1768), 3);
    add_background_object(create_plstonewall1_2935(6400, 1640), 3);
    add_background_object(create_plstonewall1_2935(6400, 1512), 3);
    add_background_object(create_plstonewall1_2935(6656, 1768), 3);
    add_background_object(create_plstonewall1_2935(6656, 1640), 3);
    add_background_object(create_plstonewall1_2935(6656, 1512), 3);
    add_background_object(create_plstonewall7_2970(3680, 744), 3);
    add_background_object(create_plstonewall7_2970(3840, 744), 3);
    add_background_object(create_plstonewall7_2970(4016, 736), 3);
    add_background_object(create_plstonewall7_2970(4216, 744), 3);
    add_background_object(create_plstonewall7_2970(4448, 736), 3);
    add_background_object(create_plstonewall7_2970(4608, 744), 3);
    add_background_object(create_plstonewall7_2970(4792, 736), 3);
    add_background_object(create_plstonewall7_2970(4920, 864), 3);
    add_background_object(create_plstonewall7_2970(5064, 864), 3);
    add_background_object(create_plstonewall7_2970(5072, 760), 3);
    add_background_object(create_plstonewall7_2970(4928, 744), 3);
    add_background_object(create_plstonewall7_2970(5072, 648), 3);
    add_background_object(create_plstonewall7_2970(5192, 616), 3);
    add_background_object(create_plstonewall7_2970(5320, 608), 3);
    add_background_object(create_plstonewall7_2970(5456, 608), 3);
    add_background_object(create_plstonewall7_2970(5592, 608), 3);
    add_background_object(create_plstonewall7_2970(5736, 616), 3);
    add_background_object(create_plstonewall7_2970(5864, 600), 3);
    add_background_object(create_plstonewall7_2970(5936, 536), 3);
    add_background_object(create_plstonewall1_2935(5816, -32), 3);
    add_background_object(create_plstonewall7_2970(5792, 1384), 3);
    add_background_object(create_plstonewall7_2970(5944, 1392), 3);
    add_background_object(create_plstonewall7_2970(6432, 1072), 3);
    add_background_object(create_plstonewall7_2970(6576, 1080), 3);
    add_background_object(create_jcbridgesegment_2441(6384, 784), 3);
    add_background_object(create_plstonewall3_2949(6264, 744), 3);
    add_background_object(create_plground4_2954(6264, 720), 3);
    add_background_object(create_plstonewall5_2955(6264, 808), 3);
    add_background_object(create_plstonewall16_2956(6328, 808), 3);
    add_background_object(create_plstonewall12_2936(6264, 872), 3);
    add_background_object(create_plground3_2962(6240, 808), 3);
    add_background_object(create_plground13_2959(6256, 808), 3);
    add_background_object(create_plground13_2959(6312, 808), 3);
    add_background_object(create_plground4_2954(6376, 808), 3);
    add_background_object(create_jcbridgesegment_2441(6592, 784), 3);
    add_background_object(create_plstonewall5_2955(6600, 808), 3);
    add_background_object(create_plstonewall16_2956(6664, 808), 3);
    add_background_object(create_plstonewall12_2936(6600, 872), 3);
    add_background_object(create_plground3_2962(6592, 808), 3);
    add_background_object(create_plground13_2959(6656, 808), 3);
    add_background_object(create_plground13_2959(6608, 808), 3);
    add_background_object(create_plvine1_2961(6472, 1232), 3);
    add_background_object(create_plvine2_2964(6472, 1304), 3);
    add_background_object(create_plstonewall7_2970(6008, 1456), 3);
    add_background_object(create_plstonewall7_2970(6136, 1520), 3);
    add_background_object(create_plground1_2966(6272, 1504), 3);
    add_background_object(create_plstonewall10_2963(6144, 1432), 3);
    add_background_object(create_plground7_2974(6144, 1384), 3);
    add_background_object(create_plground2_2967(6400, 1504), 3);
    add_background_object(create_plground2_2967(6528, 1496), 3);
    add_background_object(create_plground1_2966(6656, 1496), 3);
    add_background_object(create_plground2_2967(6784, 1496), 3);
    add_background_object(create_plvine1_2961(6608, 1280), 3);
    add_background_object(create_plvine2_2964(6608, 1352), 3);
    add_background_object(create_plvine2_2964(6736, 1264), 3);
    add_background_object(create_plground4_2954(6712, 808), 3);
    add_background_object(create_plstonewall16_2956(6792, 1136), 3);
    add_background_object(create_plstonewall12_2936(6728, 1200), 3);
    add_background_object(create_plground13_2959(6664, 1056), 3);
    add_background_object(create_plground1_2966(6536, 1048), 3);
    add_background_object(create_plground2_2967(6368, 1048), 3);
    add_background_object(create_plstonewall5_2955(6856, 1136), 3);
    add_background_object(create_plstonewall16_2956(6920, 1136), 3);
    add_background_object(create_plstonewall12_2936(6856, 1200), 3);
    add_background_object(create_plground13_2959(6488, 1048), 3);
    add_background_object(create_plstonewall3_2949(6728, 1072), 3);
    add_background_object(create_plground4_2954(6728, 1056), 3);
    add_background_object(create_plground1_2966(6856, 1120), 3);
    add_background_object(create_plground9_2958(6912, 1416), 3);
    add_background_object(create_plground9_2958(7424, 1112), 3);
    add_background_object(create_plground10_2971(7552, 1040), 3);
    add_background_object(create_plground12_2972(7368, 1352), 3);
    add_background_object(create_plstonewall1_2935(6912, 1768), 3);
    add_background_object(create_plstonewall1_2935(6912, 1640), 3);
    add_background_object(create_plstonewall6_2934(7016, 1440), 3);
    add_background_object(create_plground10_2971(7040, 1344), 3);
    add_background_object(create_plstonewall1_2935(7168, 1568), 3);
    add_background_object(create_plstonewall1_2935(7168, 1696), 3);
    add_background_object(create_plstonewall6_2934(7120, 1432), 3);
    add_background_object(create_plstonewall6_2934(7280, 1384), 3);
    add_background_object(create_plstonewall7_2970(6288, 1528), 3);
    add_background_object(create_plstonewall7_2970(6432, 1528), 3);
    add_background_object(create_plstonewall7_2970(6584, 1528), 3);
    add_background_object(create_plstonewall7_2970(6744, 1528), 3);
    add_background_object(create_plstonewall7_2970(6896, 1520), 3);
    add_background_object(create_plstonewall7_2970(7016, 1456), 3);
    add_background_object(create_plstonewall7_2970(7112, 1376), 3);
    add_background_object(create_plstonewall7_2970(7232, 1352), 3);
    add_background_object(create_plstonewall7_2970(7352, 1440), 3);
    add_background_object(create_plground2_2967(7496, 1424), 3);
    add_background_object(create_plground13_2959(7616, 1424), 3);
    add_background_object(create_plstonewall12_2936(7552, 1184), 3);
    add_background_object(create_plground12_2972(3456, 1512), 3);
    add_background_object(create_plstonewall6_2934(3344, 1552), 3);
    add_background_object(create_plground11_2973(3328, 1440), 3);
    add_background_object(create_plstonewall5_2955(2928, 1248), 3);
    add_background_object(create_plstonewall16_2956(2992, 1248), 3);
    add_background_object(create_plground2_2967(2920, 1232), 3);
    add_background_object(create_plstonewall12_2936(2928, 1312), 3);
    add_background_object(create_plground4_2954(3040, 1232), 3);
    add_background_object(create_plstonewall6_2934(3160, 1464), 3);
    add_background_object(create_plground13_2959(6792, 1120), 3);
    add_background_object(create_plground4_2954(7680, 1424), 3);
    add_background_object(create_plstonewall1_2935(7680, 1504), 3);
    add_background_object(create_plstonewall1_2935(7680, 1632), 3);
    add_background_object(create_plstonewall6_2934(7624, 1504), 3);
    add_background_object(create_plstonewall1_2935(7680, 1760), 3);
    add_background_object(create_plground3_2962(7672, 1504), 3);
    add_background_object(create_plground13_2959(7696, 1504), 3);
    add_background_object(create_plground13_2959(7752, 1504), 3);
    add_background_object(create_plground13_2959(7808, 1504), 3);
    add_background_object(create_plstonewall1_2935(7936, 1568), 3);
    add_background_object(create_plstonewall1_2935(7936, 1696), 3);
    add_background_object(create_plstonewall6_2934(7880, 1520), 3);
    add_background_object(create_plground4_2954(7920, 1504), 3);
    add_background_object(create_plground13_2959(7864, 1504), 3);
    add_background_object(create_plstonewall7_2970(3032, 1568), 3);
    add_background_object(create_plstonewall7_2970(3136, 1480), 3);
    add_background_object(create_plstonewall7_2970(3296, 1488), 3);
    add_background_object(create_plstonewall7_2970(3416, 1592), 3);
    add_background_object(create_plstonewall7_2970(7528, 1456), 3);
    add_background_object(create_plstonewall7_2970(7672, 1536), 3);
    add_background_object(create_plstonewall7_2970(7840, 1528), 3);
    add_background_object(create_plground3_2962(7912, 1424), 3);
    add_background_object(create_plground13_2959(7936, 1424), 3);
    add_background_object(create_plground4_2954(8000, 1424), 3);
    add_background_object(create_plstonewall1_2935(8192, 1568), 3);
    add_background_object(create_plstonewall1_2935(8192, 1696), 3);
    add_background_object(create_plstonewall21_2975(7680, 1056), 3);
    add_background_object(create_plstonewall13_2937(7680, 1184), 3);
    add_background_object(create_plground3_2962(8000, 1568), 3);
    add_background_object(create_plground13_2959(8024, 1568), 3);
    add_background_object(create_plground13_2959(8088, 1568), 3);
    add_background_object(create_plground13_2959(8152, 1568), 3);
    add_background_object(create_plground13_2959(8216, 1568), 3);
    add_background_object(create_plground4_2954(8280, 1568), 3);
    add_background_object(create_plstonewall4_2960(8296, 1440), 3);
    add_background_object(create_plstonewall1_2935(8320, 1440), 3);
    add_background_object(create_plstonewall1_2935(8448, 1568), 3);
    add_background_object(create_plstonewall1_2935(8448, 1696), 3);
    add_background_object(create_plstonewall6_2934(8304, 1520), 3);
    add_background_object(create_plstonewall4_2960(8296, 1312), 3);
    add_background_object(create_plstonewall1_2935(8320, 1312), 3);
    add_background_object(create_plstonewall4_2960(8296, 1056), 3);
    add_background_object(create_plstonewall1_2935(8320, 1056), 3);
    add_background_object(create_plstonewall12_2936(8320, 1184), 3);
    add_background_object(create_plstonewall13_2937(8448, 1184), 3);
    add_background_object(create_plground3_2962(8296, 1288), 3);
    add_background_object(create_plground2_2967(8448, 1288), 3);
    add_background_object(create_plground1_2966(8320, 1288), 3);
    add_background_object(create_plground3_2962(8264, 1344), 3);
    add_background_object(create_plground4_2954(8288, 1344), 3);
    add_background_object(create_plstonewall3_2949(7808, 1056), 3);
    add_background_object(create_plground4_2954(7808, 1040), 3);
    add_background_object(create_plground3_2962(8296, 1040), 3);
    add_background_object(create_plground1_2966(8384, 1040), 3);
    add_background_object(create_plground3_2962(8024, 1040), 3);
    add_background_object(create_plground4_2954(8080, 1040), 3);
    add_background_object(create_plvine1_2961(8056, 1104), 3);
    add_background_object(create_plvine2_2964(8056, 1176), 3);
    add_background_object(create_plstonewall8_2950(6840, 608), 3);
    add_background_object(create_plstonewall1_2935(6072, 352), 3);
    add_background_object(create_plstonewall1_2935(6072, 224), 3);
    add_background_object(create_plstonewall1_2935(6072, 96), 3);
    add_background_object(create_plstonewall1_2935(6072, -32), 3);
    add_background_object(create_plstonewall12_2936(6072, 480), 3);
    add_background_object(create_plstonewall13_2937(6200, 480), 3);
    add_background_object(create_plstonewall1_2935(6328, 352), 3);
    add_background_object(create_plstonewall1_2935(6328, 224), 3);
    add_background_object(create_plstonewall1_2935(6328, 96), 3);
    add_background_object(create_plstonewall1_2935(6328, -32), 3);
    add_background_object(create_plstonewall12_2936(6328, 480), 3);
    add_background_object(create_plstonewall13_2937(6456, 480), 3);
    add_background_object(create_plstonewall1_2935(6584, 352), 3);
    add_background_object(create_plstonewall1_2935(6584, 224), 3);
    add_background_object(create_plstonewall1_2935(6584, 96), 3);
    add_background_object(create_plstonewall1_2935(6584, -32), 3);
    add_background_object(create_plstonewall12_2936(6584, 480), 3);
    add_background_object(create_plstonewall13_2937(6712, 480), 3);
    add_background_object(create_plstonewall1_2935(6840, 352), 3);
    add_background_object(create_plstonewall1_2935(6840, 224), 3);
    add_background_object(create_plstonewall1_2935(6840, 96), 3);
    add_background_object(create_plstonewall1_2935(6840, -32), 3);
    add_background_object(create_plstonewall1_2935(6840, 480), 3);
    add_background_object(create_plstonewall1_2935(6968, 608), 3);
    add_background_object(create_plstonewall12_2936(6968, 736), 3);
    add_background_object(create_plstonewall13_2937(7096, 736), 3);
    add_background_object(create_plstonewall4_2960(6816, 480), 3);
    add_background_object(create_plstonewall6_2934(6824, 528), 3);
    add_background_object(create_dvceilingoverlay_933(6912, 712), 3);
    add_background_object(create_dvceilingoverlay_933(6880, 680), 3);
    add_background_object(create_dvceilingoverlay_933(6856, 648), 3);
    add_background_object(create_dvceilingoverlay_933(6824, 616), 3);
    add_background_object(create_plstonewall7_2970(5944, 400), 3);
    add_background_object(create_plstonewall7_2970(6088, 360), 3);
    add_background_object(create_plstonewall7_2970(6224, 352), 3);
    add_background_object(create_plstonewall7_2970(6392, 360), 3);
    add_background_object(create_plstonewall7_2970(6544, 352), 3);
    add_background_object(create_plstonewall7_2970(6712, 360), 3);
    add_background_object(create_plstonewall7_2970(6840, 432), 3);
    add_background_object(create_plstonewall7_2970(6864, 544), 3);
    add_background_object(create_plstonewall7_2970(6984, 616), 3);
    add_background_object(create_plstonewall1_2935(8576, 1416), 3);
    add_background_object(create_plstonewall1_2935(8832, 1288), 3);
    add_background_object(create_plstonewall1_2935(8832, 1416), 3);
    add_background_object(create_plstonewall6_2934(8544, 1312), 3);
    add_background_object(create_plstonewall6_2934(8528, 1472), 3);
    add_background_object(create_plstonewall6_2934(8688, 1232), 3);
    add_background_object(create_plstonewall3_2949(8576, 1056), 3);
    add_background_object(create_plground4_2954(8576, 1048), 3);
    add_background_object(create_plground8_2948(8576, 1168), 3);
    add_background_object(create_plground2_2967(8832, 1136), 3);
    add_background_object(create_plground2_2967(8704, 1144), 3);
    add_background_object(create_plstonewall7_2970(7128, 608), 3);
    add_background_object(create_plstonewall7_2970(7280, 616), 3);
    add_background_object(create_plstonewall9_2951(7480, 608), 3);
    add_background_object(create_plstonewall1_2935(7352, 480), 3);
    add_background_object(create_plstonewall9_2951(7608, 480), 3);
    add_background_object(create_plstonewall6_2934(7472, 512), 3);
    add_background_object(create_plstonewall7_2970(7408, 584), 3);
    add_background_object(create_plstonewall7_2970(7512, 480), 3);
    add_background_object(create_plstonewall1_2935(7096, 352), 3);
    add_background_object(create_plstonewall1_2935(7352, 352), 3);
    add_background_object(create_plstonewall21_2975(7608, 352), 3);
    add_background_object(create_plstonewall1_2935(7096, 224), 3);
    add_background_object(create_plstonewall1_2935(7352, 224), 3);
    add_background_object(create_plstonewall21_2975(7608, 224), 3);
    add_background_object(create_plstonewall1_2935(7096, 96), 3);
    add_background_object(create_plstonewall1_2935(7352, 96), 3);
    add_background_object(create_plstonewall21_2975(7608, 96), 3);
    add_background_object(create_plstonewall1_2935(7096, -32), 3);
    add_background_object(create_plstonewall1_2935(7352, -32), 3);
    add_background_object(create_plstonewall21_2975(7608, -32), 3);
    add_background_object(create_plstonewall6_2934(7592, 360), 3);
    add_background_object(create_plstonewall3_2949(7736, 352), 3);
    add_background_object(create_plstonewall3_2949(7736, 224), 3);
    add_background_object(create_plstonewall3_2949(7736, 96), 3);
    add_background_object(create_plstonewall3_2949(7736, -32), 3);
    add_background_object(create_plstonewall7_2970(7600, 376), 3);
    add_background_object(create_plstonewall7_2970(7616, 248), 3);
    add_background_object(create_plstonewall7_2970(7600, 112), 3);
    add_background_object(create_plstonewall7_2970(7624, -24), 3);
    add_background_object(create_dvceilingoverlay_933(7408, 696), 3);
    add_background_object(create_dvceilingoverlay_933(7464, 656), 3);
    add_background_object(create_dvceilingoverlay_933(7544, 576), 3);
    add_background_object(create_dvceilingoverlay_933(7568, 544), 3);
    add_background_object(create_dvceilingoverlay_933(7600, 512), 3);
    add_background_object(create_plstonewall22_2952(8032, 1104), 3);
    add_background_object(create_plstonewall6_2934(8824, 1224), 3);
    add_background_object(create_plground13_2959(7680, 1040), 3);
    add_background_object(create_plground13_2959(7744, 1040), 3);
    add_background_object(create_plground13_2959(8320, 1040), 3);
    add_background_object(create_plground13_2959(8512, 1048), 3);
    add_background_object(create_plbrickwall1_2941(8960, 1160), 3);
    add_background_object(create_plbrickwall1_2941(10112, 1160), 3);
    add_background_object(create_plstonewall3_2949(8960, 1160), 3);
    add_background_object(create_plground4_2954(8960, 1136), 3);
    add_background_object(create_plstonewall1_2935(10112, 1288), 3);
    add_background_object(create_plstonewall1_2935(10112, 1416), 3);
    add_background_object(create_plbrickwall1_2941(10240, 1160), 3);
    add_background_object(create_plbrickwall2_2942(10336, 1160), 3);
    add_background_object(create_plstonewall6_2934(8936, 1256), 3);
    add_background_object(create_plstonewall7_2970(7976, 1608), 3);
    add_background_object(create_plstonewall7_2970(8120, 1592), 3);
    add_background_object(create_plstonewall7_2970(8264, 1608), 3);
    add_background_object(create_plstonewall7_2970(8312, 1488), 3);
    add_background_object(create_plstonewall7_2970(8328, 1352), 3);
    add_background_object(create_plstonewall7_2970(8480, 1328), 3);
    add_background_object(create_plstonewall7_2970(8640, 1304), 3);
    add_background_object(create_plstonewall7_2970(8696, 1184), 3);
    add_background_object(create_plstonewall7_2970(8840, 1176), 3);
    add_background_object(create_plstonewall7_2970(8896, 1296), 3);
    add_background_object(create_plstonewall7_2970(8320, 1064), 3);
    add_background_object(create_plstonewall7_2970(8456, 1072), 3);
    add_background_object(create_plstonewall10_2963(10368, 1464), 3);
    add_background_object(create_plstonewall1_2935(10112, 1544), 3);
    add_background_object(create_plstonewall1_2935(10368, 1544), 3);
    add_background_object(create_plstonewall1_2935(10368, 1672), 3);
    add_background_object(create_plstonewall1_2935(10624, 1544), 3);
    add_background_object(create_plstonewall1_2935(10624, 1672), 3);
    add_background_object(create_plground7_2974(10368, 1416), 3);
    add_background_object(create_plground2_2967(10232, 1280), 3);
    add_background_object(create_plground1_2966(10104, 1280), 3);
    add_background_object(create_plground3_2962(10080, 1280), 3);
    add_background_object(create_plground1_2966(10496, 1536), 3);
    add_background_object(create_plground2_2967(10624, 1536), 3);
    add_background_object(create_plstonewall15_2965(10880, 1544), 3);
    add_background_object(create_plstonewall1_2935(10880, 1696), 3);
    add_background_object(create_plstonewall10_2963(11008, 1616), 3);
    add_background_object(create_plstonewall1_2935(10624, 1800), 3);
    add_background_object(create_plstonewall1_2935(10880, 1824), 3);
    add_background_object(create_plstonewall6_2934(10912, 1648), 3);
    add_background_object(create_plstonewall6_2934(10824, 1584), 3);
    add_background_object(create_plground1_2966(10752, 1536), 3);
    add_background_object(create_plstonewall1_2935(11136, 1696), 3);
    add_background_object(create_plstonewall1_2935(11136, 1824), 3);
    add_background_object(create_plground11_2973(10880, 1544), 3);
    add_background_object(create_plground12_2972(11008, 1616), 3);
    add_background_object(create_plground2_2967(11136, 1688), 3);
    add_background_object(create_plground1_2966(11264, 1688), 3);
    add_background_object(create_plstonewall1_2935(10368, 1800), 3);
    add_background_object(create_plstonewall1_2935(10112, 1672), 3);
    add_background_object(create_plstonewall1_2935(11392, 1696), 3);
    add_background_object(create_plstonewall1_2935(11392, 1824), 3);
    add_background_object(create_plground2_2967(11392, 1688), 3);
    add_background_object(create_plground1_2966(11520, 1688), 3);
    add_background_object(create_plstonewall1_2935(11648, 1696), 3);
    add_background_object(create_plstonewall1_2935(11648, 1824), 3);
    add_background_object(create_plground2_2967(11648, 1688), 3);
    add_background_object(create_plground1_2966(11776, 1688), 3);
    add_background_object(create_plstonewall1_2935(11904, 1696), 3);
    add_background_object(create_plstonewall1_2935(11904, 1824), 3);
    add_background_object(create_plbrickwall1_2941(11904, 1568), 3);
    add_background_object(create_plbrickwall1_2941(12032, 1568), 3);
    add_background_object(create_plstonewall1_2935(12160, 1696), 3);
    add_background_object(create_plstonewall1_2935(12160, 1824), 3);
    add_background_object(create_plbrickwall1_2941(11904, 1440), 3);
    add_background_object(create_plbrickwall1_2941(12032, 1440), 3);
    add_background_object(create_plbrickwall1_2941(11904, 1184), 3);
    add_background_object(create_plbrickwall1_2941(12032, 1184), 3);
    add_background_object(create_plbrickwall1_2941(12160, 1184), 3);
    add_background_object(create_plbrickwall1_2941(12288, 1184), 3);
    add_background_object(create_plbrickwall1_2941(11776, 1184), 3);
    add_background_object(create_plbrickwall1_2941(11904, 1312), 3);
    add_background_object(create_plbrickwall1_2941(12032, 1312), 3);
    add_background_object(create_plbrickwall1_2941(12160, 1312), 3);
    add_background_object(create_plbrickwall1_2941(12288, 1312), 3);
    add_background_object(create_plstonewall11_2947(1024, 1624), 3);
    add_background_object(create_plground8_2948(1024, 1584), 3);
    add_background_object(create_plstonewall1_2935(8432, 696), 3);
    add_background_object(create_plstonewall12_2936(8432, 824), 3);
    add_background_object(create_plstonewall4_2960(8408, 696), 3);
    add_background_object(create_plstonewall1_2935(8432, 568), 3);
    add_background_object(create_plstonewall3_2949(8944, 568), 3);
    add_background_object(create_plstonewall4_2960(8408, 568), 3);
    add_background_object(create_plstonewall1_2935(8432, 440), 3);
    add_background_object(create_plstonewall3_2949(8944, 440), 3);
    add_background_object(create_plstonewall4_2960(8408, 440), 3);
    add_background_object(create_plstonewall1_2935(8432, 312), 3);
    add_background_object(create_plstonewall3_2949(8688, 312), 3);
    add_background_object(create_plstonewall4_2960(8408, 312), 3);
    add_background_object(create_plstonewall1_2935(8432, 184), 3);
    add_background_object(create_plstonewall3_2949(8944, 184), 3);
    add_background_object(create_plstonewall4_2960(8408, 184), 3);
    add_background_object(create_plstonewall1_2935(8432, 56), 3);
    add_background_object(create_plstonewall1_2935(8688, 56), 3);
    add_background_object(create_plstonewall1_2935(8688, 184), 3);
    add_background_object(create_plstonewall1_2935(8688, 440), 3);
    add_background_object(create_plstonewall1_2935(8688, 568), 3);
    add_background_object(create_plstonewall4_2960(8408, 56), 3);
    add_background_object(create_plstonewall7_2970(8424, 704), 3);
    add_background_object(create_plstonewall7_2970(8824, 704), 3);
    add_background_object(create_plstonewall7_2970(8424, 576), 3);
    add_background_object(create_plstonewall7_2970(8824, 576), 3);
    add_background_object(create_plstonewall7_2970(8424, 448), 3);
    add_background_object(create_plstonewall7_2970(8824, 448), 3);
    add_background_object(create_plstonewall7_2970(8424, 320), 3);
    add_background_object(create_plstonewall7_2970(8424, 184), 3);
    add_background_object(create_plbrickwall3_2946(11872, 1312), 3);
    add_background_object(create_plbrickwall3_2946(11872, 1440), 3);
    add_background_object(create_plbrickwall3_2946(11872, 1568), 3);
    add_background_object(create_plstonewall6_2934(11896, 1680), 3);
    add_background_object(create_plstonewall6_2934(11984, 1664), 3);
    add_background_object(create_plground4_2954(11904, 1696), 3);
    add_background_object(create_plbrickwall3_2946(11744, 1184), 3);
    add_background_object(create_plstonewall1_2935(12160, 1440), 3);
    add_background_object(create_plstonewall4_2960(12136, 1568), 3);
    add_background_object(create_plstonewall4_2960(12136, 1440), 3);
    add_background_object(create_plstonewall6_2934(12080, 1680), 3);
    add_background_object(create_plstonewall6_2934(12128, 1424), 3);
    add_background_object(create_plstonewall6_2934(12280, 1408), 3);
    add_background_object(create_plbrickwall1_2941(12416, 1184), 3);
    add_background_object(create_plbrickwall1_2941(12416, 1312), 3);
    add_background_object(create_plbrickwall1_2941(12416, 1056), 3);
    add_background_object(create_plground8_2948(12416, 936), 3);
    add_background_object(create_plbrickwall1_2941(12544, 1056), 3);
    add_background_object(create_plbrickwall1_2941(12544, 1184), 3);
    add_background_object(create_plbrickwall1_2941(12576, 928), 3);
    add_background_object(create_plbrickwall1_2941(12576, 800), 3);
    add_background_object(create_plbrickwall3_2946(12544, 928), 3);
    add_background_object(create_plbrickwall3_2946(12544, 800), 3);
    add_background_object(create_plbrickwall1_2941(12672, 1056), 3);
    add_background_object(create_plbrickwall1_2941(12672, 1184), 3);
    add_background_object(create_plbrickwall1_2941(12544, 1312), 3);
    add_background_object(create_plbrickwall1_2941(12672, 1312), 3);
    add_background_object(create_plstonewall1_2935(12416, 1568), 3);
    add_background_object(create_plstonewall1_2935(12416, 1696), 3);
    add_background_object(create_plstonewall1_2935(12416, 1824), 3);
    add_background_object(create_plstonewall1_2935(12416, 1440), 3);
    add_background_object(create_plstonewall1_2935(12672, 1568), 3);
    add_background_object(create_plstonewall1_2935(12672, 1696), 3);
    add_background_object(create_plstonewall1_2935(12672, 1824), 3);
    add_background_object(create_plstonewall1_2935(12672, 1440), 3);
    add_background_object(create_plbrickwall1_2941(12800, 1056), 3);
    add_background_object(create_plbrickwall1_2941(12800, 1184), 3);
    add_background_object(create_plbrickwall1_2941(12800, 1312), 3);
    add_background_object(create_plbrickwall2_2942(12704, 928), 3);
    add_background_object(create_plbrickwall2_2942(12704, 800), 3);
    add_background_object(create_plbrickwall1_2941(12928, 1056), 3);
    add_background_object(create_plbrickwall1_2941(12928, 1184), 3);
    add_background_object(create_plbrickwall1_2941(13056, 1056), 3);
    add_background_object(create_plbrickwall1_2941(13056, 1184), 3);
    add_background_object(create_plbrickwall1_2941(12928, 1312), 3);
    add_background_object(create_plbrickwall1_2941(13056, 1312), 3);
    add_background_object(create_plbrickwall1_2941(13184, 1056), 3);
    add_background_object(create_plbrickwall1_2941(13184, 1184), 3);
    add_background_object(create_plbrickwall1_2941(13184, 1312), 3);
    add_background_object(create_plbrickwall1_2941(12896, 928), 3);
    add_background_object(create_plbrickwall1_2941(12896, 800), 3);
    add_background_object(create_plbrickwall3_2946(12864, 928), 3);
    add_background_object(create_plbrickwall3_2946(12864, 800), 3);
    add_background_object(create_plbrickwall2_2942(13024, 928), 3);
    add_background_object(create_plbrickwall2_2942(13024, 800), 3);
    add_background_object(create_plbrickwall1_2941(13216, 928), 3);
    add_background_object(create_plbrickwall1_2941(13216, 800), 3);
    add_background_object(create_plbrickwall3_2946(13184, 928), 3);
    add_background_object(create_plbrickwall3_2946(13184, 800), 3);
    add_background_object(create_plbrickwall2_2942(13344, 928), 3);
    add_background_object(create_plbrickwall1_2941(12576, 544), 3);
    add_background_object(create_plbrickwall3_2946(12544, 544), 3);
    add_background_object(create_plbrickwall1_2941(12704, 544), 3);
    add_background_object(create_plbrickwall1_2941(12832, 544), 3);
    add_background_object(create_plbrickwall1_2941(12960, 544), 3);
    add_background_object(create_plbrickwall1_2941(13088, 544), 3);
    add_background_object(create_plbrickwall1_2941(13216, 544), 3);
    add_background_object(create_plbrickwall1_2941(13344, 544), 3);
    add_background_object(create_plbrickwall1_2941(13312, 1056), 3);
    add_background_object(create_plbrickwall1_2941(13312, 1184), 3);
    add_background_object(create_plbrickwall2_2942(13472, 544), 3);
    add_background_object(create_plbrickwall1_2941(13344, 800), 3);
    add_background_object(create_plbrickwall1_2941(13440, 1056), 3);
    add_background_object(create_plbrickwall1_2941(13440, 1184), 3);
    add_background_object(create_plbrickwall1_2941(13568, 1056), 3);
    add_background_object(create_plbrickwall1_2941(13568, 1184), 3);
    add_background_object(create_plbrickwall1_2941(13696, 1056), 3);
    add_background_object(create_plbrickwall1_2941(13696, 1184), 3);
    add_background_object(create_plbrickwall1_2941(13472, 800), 3);
    add_background_object(create_plbrickwall1_2941(13600, 800), 3);
    add_background_object(create_plbrickwall1_2941(13728, 800), 3);
    add_background_object(create_plbrickwall1_2941(13824, 1056), 3);
    add_background_object(create_plbrickwall1_2941(13824, 1184), 3);
    add_background_object(create_plstonewall6_2934(12320, 1088), 3);
    add_background_object(create_plground10_2971(12288, 1056), 3);
    add_background_object(create_plbrickwall4_2976(12544, 512), 3);
    add_background_object(create_plbrickwall5_2944(12576, 512), 3);
    add_background_object(create_plbrickwall6_2977(12640, 512), 3);
    add_background_object(create_plbrickwall4_2976(13376, 512), 3);
    add_background_object(create_plbrickwall5_2944(13408, 512), 3);
    add_background_object(create_plbrickwall6_2977(13472, 512), 3);
    add_background_object(create_plbrickwall4_2976(13080, 512), 3);
    add_background_object(create_plbrickwall5_2944(13112, 512), 3);
    add_background_object(create_plbrickwall6_2977(13176, 512), 3);
    add_background_object(create_plbrickwall4_2976(12832, 512), 3);
    add_background_object(create_plbrickwall5_2944(12864, 512), 3);
    add_background_object(create_plbrickwall6_2977(12928, 512), 3);
    add_background_object(create_plbrickwall4_2976(11808, 1312), 3);
    add_background_object(create_plbrickwall5_2944(11840, 1312), 3);
    add_background_object(create_plpinwheelstalk_2943(1560, 1344), 3);
    add_background_object(create_plpinwheelstalk_2943(1696, 1280), 3);
    add_background_object(create_plpinwheelstalk_2943(4904, 1200), 3);
    add_background_object(create_plpinwheelstalk_2943(5592, 1288), 3);
    add_background_object(create_plpinwheelstalk_2943(7768, 960), 3);
    add_background_object(create_plpinwheelstalk_2943(12336, 1000), 3);
    add_background_object(create_plstonewall1_2935(3144, 352), 3);
    add_background_object(create_plstonewall1_2935(3144, 224), 3);
    add_background_object(create_plstonewall1_2935(3144, 96), 3);
    add_background_object(create_plstonewall1_2935(3144, -32), 3);
    add_background_object(create_plstonewall1_2935(3400, 352), 3);
    add_background_object(create_plstonewall1_2935(3400, 224), 3);
    add_background_object(create_plstonewall1_2935(3400, 96), 3);
    add_background_object(create_plstonewall1_2935(3400, -32), 3);
    add_background_object(create_plstonewall1_2935(3656, 480), 3);
    add_background_object(create_plstonewall1_2935(3656, 352), 3);
    add_background_object(create_plstonewall1_2935(3656, 224), 3);
    add_background_object(create_plstonewall1_2935(3656, 96), 3);
    add_background_object(create_plstonewall1_2935(3656, -32), 3);
    add_background_object(create_plstonewall1_2935(3912, 480), 3);
    add_background_object(create_plstonewall1_2935(3912, 352), 3);
    add_background_object(create_plstonewall1_2935(3912, 224), 3);
    add_background_object(create_plstonewall1_2935(3912, 96), 3);
    add_background_object(create_plstonewall1_2935(3912, -32), 3);
    add_background_object(create_plstonewall1_2935(4168, 480), 3);
    add_background_object(create_plstonewall1_2935(4168, 352), 3);
    add_background_object(create_plstonewall1_2935(4168, 224), 3);
    add_background_object(create_plstonewall1_2935(4168, 96), 3);
    add_background_object(create_plstonewall1_2935(4168, -32), 3);
    add_background_object(create_plstonewall1_2935(4424, 480), 3);
    add_background_object(create_plstonewall1_2935(4424, 352), 3);
    add_background_object(create_plstonewall1_2935(4424, 224), 3);
    add_background_object(create_plstonewall1_2935(4424, 96), 3);
    add_background_object(create_plstonewall1_2935(4424, -32), 3);
    add_background_object(create_plstonewall1_2935(4680, 480), 3);
    add_background_object(create_plstonewall1_2935(4680, 352), 3);
    add_background_object(create_plstonewall1_2935(4680, 224), 3);
    add_background_object(create_plstonewall1_2935(4680, 96), 3);
    add_background_object(create_plstonewall1_2935(4680, -32), 3);
    add_background_object(create_plstonewall1_2935(4936, 352), 3);
    add_background_object(create_plstonewall1_2935(4936, 224), 3);
    add_background_object(create_plstonewall1_2935(4936, 96), 3);
    add_background_object(create_plstonewall1_2935(4936, -32), 3);
    add_background_object(create_plstonewall1_2935(5192, 352), 3);
    add_background_object(create_plstonewall1_2935(5192, 224), 3);
    add_background_object(create_plstonewall1_2935(5192, 96), 3);
    add_background_object(create_plstonewall1_2935(5192, -32), 3);
    add_background_object(create_plstonewall1_2935(5448, 352), 3);
    add_background_object(create_plstonewall1_2935(5448, 224), 3);
    add_background_object(create_plstonewall1_2935(5448, 96), 3);
    add_background_object(create_plstonewall1_2935(5448, -32), 3);
    add_background_object(create_plstonewall21_2975(5704, 352), 3);
    add_background_object(create_plstonewall21_2975(5704, 224), 3);
    add_background_object(create_plstonewall21_2975(5704, 96), 3);
    add_background_object(create_plstonewall21_2975(5704, -32), 3);
    add_background_object(create_plground3_2962(3872, 992), 3);
    add_background_object(create_plground1_2966(4016, 992), 3);
    add_background_object(create_plground2_2967(4136, 992), 3);
    add_background_object(create_plground1_2966(4256, 992), 3);
    add_background_object(create_plground4_2954(4376, 1000), 3);
    add_background_object(create_plground3_2962(3664, 1320), 3);
    add_background_object(create_jcbridgesegment_2441(3872, 968), 3);
    add_background_object(create_plground13_2959(3896, 992), 3);
    add_background_object(create_plground13_2959(3952, 992), 3);
    add_background_object(create_plstonewall12_2936(4008, 1064), 3);
    add_background_object(create_plstonewall12_2936(4264, 1064), 3);
    add_background_object(create_plstonewall19_2978(2280, 1240), 3);
    add_background_object(create_plground9_2958(2152, 1288), 3);
    add_background_object(create_plground10_2971(2280, 1216), 3);
    add_background_object(create_plground4_2954(2408, 1216), 3);
    add_background_object(create_plground3_2962(2064, 1368), 3);
    add_background_object(create_plground13_2959(2088, 1368), 3);
    add_background_object(create_plground4_2954(3736, 1320), 3);
    add_background_object(create_plground13_2959(3680, 1320), 3);
    add_background_object(create_plstonewall13_2937(8560, 824), 3);
    add_background_object(create_plstonewall7_2970(8696, 704), 3);
    add_background_object(create_plstonewall7_2970(8560, 704), 3);
    add_background_object(create_plstonewall7_2970(8752, 808), 3);
    add_background_object(create_dvceilingoverlay_933(8744, 920), 3);
    add_background_object(create_dvceilingoverlay_933(8712, 888), 3);
    add_background_object(create_dvceilingoverlay_933(8776, 888), 3);
    add_background_object(create_dvceilingoverlay_933(8816, 840), 3);
    add_background_object(create_plstonewall1_2935(8432, -72), 3);
    add_background_object(create_plstonewall1_2935(8688, -72), 3);
    add_background_object(create_plstonewall4_2960(8408, -72), 3);
    add_background_object(create_plbrickwall1_2941(9088, 1160), 3);
    add_background_object(create_plstonewall1_2935(9088, 1288), 3);
    add_background_object(create_plstonewall1_2935(9088, 1416), 3);
    add_background_object(create_plstonewall21_2975(9216, 1160), 3);
    add_background_object(create_plstonewall4_2960(9192, 1160), 3);
    add_background_object(create_plbrickwall1_2941(9216, 904), 3);
    add_background_object(create_plstonewall6_2934(9184, 1104), 3);
    add_background_object(create_plbrickwall3_2946(9216, 904), 3);
    add_background_object(create_plbrickwall1_2941(9216, 776), 3);
    add_background_object(create_plbrickwall2_2942(9312, 776), 3);
    add_background_object(create_plbrickwall3_2946(9216, 776), 3);
    add_background_object(create_plbrickwall1_2941(9216, 648), 3);
    add_background_object(create_plbrickwall2_2942(9312, 648), 3);
    add_background_object(create_plbrickwall3_2946(9216, 648), 3);
    add_background_object(create_plbrickwall1_2941(9216, 520), 3);
    add_background_object(create_plbrickwall3_2946(9216, 520), 3);
    add_background_object(create_plstonewall7_2970(8432, 32), 3);
    add_background_object(create_plbrickwall4_2976(9216, 488), 3);
    add_background_object(create_plbrickwall6_2977(9280, 488), 3);
    add_background_object(create_plstonewall1_2935(8944, 56), 3);
    add_background_object(create_plstonewall1_2935(8944, -72), 3);
    add_background_object(create_plstonewall1_2935(9200, 56), 3);
    add_background_object(create_plstonewall1_2935(9200, -72), 3);
    add_background_object(create_plstonewall12_2936(8944, 184), 3);
    add_background_object(create_plstonewall13_2937(9072, 184), 3);
    add_background_object(create_plstonewall12_2936(9200, 184), 3);
    add_background_object(create_plstonewall13_2937(9328, 184), 3);
    add_background_object(create_plstonewall7_2970(8824, 184), 3);
    add_background_object(create_plstonewall7_2970(8864, 48), 3);
    add_background_object(create_plstonewall7_2970(9016, 56), 3);
    add_background_object(create_plstonewall7_2970(9184, 56), 3);
    add_background_object(create_plstonewall7_2970(9328, 56), 3);
    add_background_object(create_plstonewall1_2935(9456, 56), 3);
    add_background_object(create_plstonewall1_2935(9456, -72), 3);
    add_background_object(create_plstonewall12_2936(9456, 184), 3);
    add_background_object(create_plbrickwall1_2941(9344, 968), 3);
    add_background_object(create_plstonewall1_2935(9344, 1160), 3);
    add_background_object(create_plstonewall1_2935(9344, 1288), 3);
    add_background_object(create_plstonewall1_2935(9344, 1416), 3);
    add_background_object(create_plbrickwall1_2941(9472, 1032), 3);
    add_background_object(create_plbrickwall1_2941(9600, 1032), 3);
    add_background_object(create_plstonewall1_2935(9600, 1160), 3);
    add_background_object(create_plstonewall1_2935(9600, 1288), 3);
    add_background_object(create_plstonewall1_2935(9600, 1416), 3);
    add_background_object(create_plbrickwall1_2941(9728, 1032), 3);
    add_background_object(create_plstonewall6_2934(9328, 1136), 3);
    add_background_object(create_plstonewall6_2934(9480, 1128), 3);
    add_background_object(create_plstonewall6_2934(9624, 1144), 3);
    add_background_object(create_plstonewall6_2934(9728, 1128), 3);
    add_background_object(create_plbrickwall5_2944(9472, 1000), 3);
    add_background_object(create_plbrickwall6_2977(9536, 1000), 3);
    add_background_object(create_plbrickwall6_2977(9472, 968), 3);
    add_background_object(create_plbrickwall6_2977(9408, 936), 3);
    add_background_object(create_plbrickwall6_2977(9312, 904), 3);
    add_background_object(create_plbrickwall5_2944(9344, 936), 3);
    add_background_object(create_plstonewall1_2935(9712, 56), 3);
    add_background_object(create_plbrickwall1_2941(9584, 312), 3);
    add_background_object(create_plbrickwall3_2946(9584, 312), 3);
    add_background_object(create_plbrickwall3_2946(9584, 184), 3);
    add_background_object(create_plbrickwall1_2941(9584, 440), 3);
    add_background_object(create_plbrickwall1_2941(9584, 568), 3);
    add_background_object(create_plbrickwall2_2942(9680, 568), 3);
    add_background_object(create_plbrickwall2_2942(9680, 440), 3);
    add_background_object(create_plbrickwall3_2946(9584, 440), 3);
    add_background_object(create_plbrickwall1_2941(9584, 696), 3);
    add_background_object(create_plbrickwall2_2942(9680, 696), 3);
    add_background_object(create_plbrickwall3_2946(9584, 696), 3);
    add_background_object(create_plstonewall12_2936(9712, 184), 3);
    add_background_object(create_plstonewall13_2937(9840, 184), 3);
    add_background_object(create_plbrickwall5_2944(9632, 824), 3);
    add_background_object(create_plbrickwall4_2976(9600, 824), 3);
    add_background_object(create_plbrickwall6_2977(9680, 824), 3);
    add_background_object(create_plbrickwall1_2941(9856, 1032), 3);
    add_background_object(create_plbrickwall1_2941(9856, 776), 3);
    add_background_object(create_plbrickwall2_2942(9984, 776), 3);
    add_background_object(create_plbrickwall3_2946(9856, 776), 3);
    add_background_object(create_plbrickwall1_2941(9856, 904), 3);
    add_background_object(create_plbrickwall2_2942(9984, 904), 3);
    add_background_object(create_plbrickwall3_2946(9856, 904), 3);
    add_background_object(create_plbrickwall1_2941(9856, 648), 3);
    add_background_object(create_plbrickwall2_2942(9984, 648), 3);
    add_background_object(create_plbrickwall3_2946(9856, 648), 3);
    add_background_object(create_plbrickwall1_2941(9856, 392), 3);
    add_background_object(create_plbrickwall2_2942(9984, 392), 3);
    add_background_object(create_plbrickwall3_2946(9856, 392), 3);
    add_background_object(create_plbrickwall2_2942(9984, 1032), 3);
    add_background_object(create_plbrickwall5_2944(9984, 1128), 3);
    add_background_object(create_plbrickwall5_2944(10048, 1128), 3);
    add_background_object(create_plbrickwall6_2977(10112, 1128), 3);
    add_background_object(create_plbrickwall5_2944(9344, 552), 3);
    add_background_object(create_plbrickwall6_2977(9312, 520), 3);
    add_background_object(create_plbrickwall6_2977(9312, 584), 3);
    add_background_object(create_plbrickwall6_2977(9312, 616), 3);
    add_background_object(create_plbrickwall5_2944(9408, 552), 3);
    add_background_object(create_plbrickwall6_2977(9472, 552), 3);
    add_background_object(create_plbrickwall5_2944(9520, 664), 3);
    add_background_object(create_plbrickwall5_2944(9456, 664), 3);
    add_background_object(create_plbrickwall4_2976(9584, 568), 3);
    add_background_object(create_plbrickwall4_2976(9584, 600), 3);
    add_background_object(create_plbrickwall4_2976(9584, 632), 3);
    add_background_object(create_plbrickwall4_2976(9424, 664), 3);
    add_background_object(create_plbrickwall1_2941(10208, 520), 3);
    add_background_object(create_plbrickwall2_2942(10336, 520), 3);
    add_background_object(create_plbrickwall3_2946(10208, 520), 3);
    add_background_object(create_plbrickwall1_2941(10208, 392), 3);
    add_background_object(create_plbrickwall2_2942(10336, 392), 3);
    add_background_object(create_plbrickwall3_2946(10208, 392), 3);
    add_background_object(create_plbrickwall1_2941(10208, 776), 3);
    add_background_object(create_plbrickwall2_2942(10336, 776), 3);
    add_background_object(create_plbrickwall3_2946(10208, 776), 3);
    add_background_object(create_plbrickwall1_2941(10208, 648), 3);
    add_background_object(create_plbrickwall2_2942(10336, 648), 3);
    add_background_object(create_plbrickwall3_2946(10208, 648), 3);
    add_background_object(create_plstonewall1_2935(9968, -72), 3);
    add_background_object(create_plstonewall9_2951(10224, 56), 3);
    add_background_object(create_plstonewall9_2951(10352, -72), 3);
    add_background_object(create_plstonewall21_2975(10224, -72), 3);
    add_background_object(create_plbrickwall1_2941(10208, 264), 3);
    add_background_object(create_plbrickwall2_2942(10336, 264), 3);
    add_background_object(create_plbrickwall2_2942(10336, 136), 3);
    add_background_object(create_plbrickwall5_2944(10176, 136), 3);
    add_background_object(create_plbrickwall5_2944(10112, 136), 3);
    add_background_object(create_plbrickwall5_2944(10176, 168), 3);
    add_background_object(create_plbrickwall4_2976(10112, 168), 3);
    add_background_object(create_plbrickwall5_2944(10144, 168), 3);
    add_background_object(create_plbrickwall5_2944(10176, 200), 3);
    add_background_object(create_plbrickwall4_2976(10144, 200), 3);
    add_background_object(create_plbrickwall4_2976(10176, 232), 3);
    add_background_object(create_plstonewall6_2934(9584, 104), 3);
    add_background_object(create_plstonewall1_2935(9712, -72), 3);
    add_background_object(create_plbrickwall4_2976(9888, 360), 3);
    add_background_object(create_plbrickwall6_2977(9952, 360), 3);
    add_background_object(create_plground4_2954(8944, 424), 3);
    add_background_object(create_plground13_2959(8880, 424), 3);
    add_background_object(create_plground13_2959(8816, 424), 3);
    add_background_object(create_plground13_2959(8752, 424), 3);
    add_background_object(create_plground13_2959(8688, 424), 3);
    add_background_object(create_plground3_2962(8664, 424), 3);
    add_background_object(create_plstonewall7_2970(8688, 440), 3);
    add_background_object(create_plstonewall7_2970(8680, 576), 3);
    add_background_object(create_plstonewall7_2970(8552, 448), 3);
    add_background_object(create_plstonewall7_2970(8552, 312), 3);
    add_background_object(create_plstonewall7_2970(8688, 184), 3);
    add_background_object(create_plstonewall7_2970(8568, 176), 3);
    add_background_object(create_plpinwheelstalk_2943(11712, 1624), 3);
    add_background_object(create_plpinwheelstalk_2943(11328, 1600), 3);
    add_background_object(create_plpinwheelstalk_2943(10752, 1464), 3);
    add_background_object(create_plstonewall1_2935(9968, 56), 3);
    add_background_object(create_plstonewall12_2936(9968, 184), 3);
    add_background_object(create_plstonewall13_2937(10096, 184), 3);
    add_background_object(create_plbrickwall1_2941(9856, 520), 3);
    add_background_object(create_plbrickwall2_2942(9984, 520), 3);
    add_background_object(create_plbrickwall3_2946(9856, 520), 3);
    add_background_object(create_plbrickwall2_2942(9680, 312), 3);
    add_object(create_objectpinwheel_2979(1512, 1384), 3);
    add_object(create_pllayer11_2980(3200, 1360), 3);
    add_object(create_pllayer01_2981(7168, 1264), 3);
    add_object(create_pllayer02_2982(7296, 1192), 3);
    add_object(create_enemysunflora_2983(5904, 1320), 3);
    add_object(create_enemystingernest_2984(2688, 1476), 3);
    add_object(create_playerstartingpoint_375(125, 1773), 3);
    add_object(create_active_2985(1280, 1608), 3);
    add_object(create_active_2985(448, 1752), 3);
    add_object(create_enemystinger_2913(879, 1592), 3);
    add_object(create_enemystinger_2913(1567, 1600), 3);
    add_object(create_enemystinger_2913(1623, 1648), 3);
    add_object(create_enemystinger_2913(1679, 1632), 3);
    add_object(create_enemystinger_2913(1943, 1640), 3);
    add_object(create_enemystinger_2913(2015, 1624), 3);
    add_object(create_enemysunflora_2983(552, 1656), 3);
    add_object(create_enemysleepgas_2911(-200, 888), 3);
    add_object(create_enemysunflora_2983(1200, 1504), 3);
    add_object(create_objectcrystal_296(677, 1674), 3);
    add_object(create_objectcrystal_296(733, 1682), 3);
    add_object(create_objectcrystal_296(789, 1682), 3);
    add_object(create_objectcrystal_296(845, 1674), 3);
    add_object(create_objectcrystal_296(845, 1594), 3);
    add_object(create_objectcrystal_296(909, 1594), 3);
    add_object(create_objectcrystal_296(957, 1594), 3);
    add_object(create_active_2985(1408, 1456), 3);
    add_object(create_objectcrystal_296(1829, 1402), 3);
    add_object(create_objectcrystal_296(1877, 1402), 3);
    add_object(create_objectcrystal_296(1925, 1402), 3);
    add_object(create_objectcrystal_296(1661, 1338), 3);
    add_object(create_objectcrystal_296(1709, 1338), 3);
    add_object(create_objectcrystal_296(1757, 1338), 3);
    add_object(create_enemysunflora_2983(2688, 1536), 3);
    add_object(create_enemystinger_2913(1815, 1288), 3);
    add_object(create_enemystinger_2913(1919, 1336), 3);
    add_object(create_enemystingernest_2984(2880, 1132), 3);
    add_object(create_enemystinger_2913(2807, 1160), 3);
    add_object(create_enemystinger_2913(2951, 1112), 3);
    add_object(create_enemystinger_2913(2879, 1136), 3);
    add_object(create_objectcrystal_296(3165, 1298), 3);
    add_object(create_objectcrystal_296(3197, 1330), 3);
    add_object(create_objectcyclonetop_2986(4040, 1440), 3);
    add_object(create_yellowspringup_451(4376, 1744), 3);
    add_object(create_yellowspringup_451(4408, 1744), 3);
    add_object(create_objectcyclonetop_2986(4208, 1392), 3);
    add_object(create_objectcrystal_296(4333, 1314), 3);
    add_object(create_objectcrystal_296(4373, 1306), 3);
    add_object(create_objectcrystal_296(4413, 1298), 3);
    add_object(create_objectcrystal_296(4453, 1290), 3);
    add_object(create_objectcrystal_296(4493, 1282), 3);
    add_object(create_objectcrystal_296(4533, 1274), 3);
    add_object(create_objectcrystal_296(4573, 1266), 3);
    add_object(create_objectcrystal_296(4613, 1258), 3);
    add_object(create_objectcyclonetop_2986(5152, 1632), 3);
    add_object(create_objectcrystal_296(5157, 1610), 3);
    add_object(create_objectcrystal_296(5189, 1570), 3);
    add_object(create_objectcrystal_296(5237, 1538), 3);
    add_object(create_monitorwoodshield_342(4752, 1592), 3);
    add_object(create_active_2985(4544, 1696), 3);
    add_object(create_active_2985(4872, 1704), 3);
    add_object(create_objectcrystal_296(4653, 1250), 3);
    add_object(create_objectcrystal_296(4693, 1242), 3);
    add_object(create_enemysunflora_2983(5248, 1064), 3);
    add_object(create_objectcrystal_296(3533, 1258), 3);
    add_object(create_objectcrystal_296(3557, 1218), 3);
    add_object(create_objectcrystal_296(3589, 1258), 3);
    add_object(create_objectcrystal_296(3573, 1242), 3);
    add_object(create_objectcrystal_296(3549, 1242), 3);
    add_object(create_objectcrystal_296(3557, 1266), 3);
    add_object(create_objectcyclonetop_2986(5792, 1104), 3);
    add_object(create_objectcrystal_296(5333, 1034), 3);
    add_object(create_objectcrystal_296(5381, 1026), 3);
    add_object(create_objectcrystal_296(5429, 1026), 3);
    add_object(create_gimmickbridge12logs_370(6400, 752), 3);
    add_object(create_gimmickbridgelog_2354(8, -48), 3);
    add_object(create_monitorfireshield_345(6288, 776), 3);
    add_object(create_enemystingernest_2984(6488, 1380), 3);
    add_object(create_enemystingernest_2984(6624, 1428), 3);
    add_object(create_enemystingernest_2984(6752, 1340), 3);
    add_object(create_enemystingernest_2984(6656, 972), 3);
    add_object(create_enemystinger_2913(6639, 968), 3);
    add_object(create_enemystinger_2913(6447, 1376), 3);
    add_object(create_enemystinger_2913(6535, 1448), 3);
    add_object(create_enemystinger_2913(6687, 1384), 3);
    add_object(create_enemystinger_2913(6815, 1424), 3);
    add_object(create_enemystinger_2913(6071, 1296), 3);
    add_object(create_enemystinger_2913(5951, 1248), 3);
    add_object(create_pllayer11_2980(7112, 1200), 3);
    add_object(create_pllayer12_2987(6984, 1128), 3);
    add_object(create_layerchangeto0_422(6888, 1440), 3);
    add_object(create_layerchangeto0_422(6888, 1376), 3);
    add_object(create_layerchangeto0_422(6888, 1312), 3);
    add_object(create_layerchangeto0_422(6888, 1248), 3);
    add_object(create_layerchangeswitch_421(6912, 1064), 3);
    add_object(create_layerchangeswitch_421(6912, 1000), 3);
    add_object(create_layerchangeswitch_421(6912, 936), 3);
    add_object(create_layerchangeswitch_421(6912, 872), 3);
    add_object(create_pllayer12_2987(7240, 1280), 3);
    add_object(create_layerchangeswitch2_1255(7112, -136), 3);
    add_object(create_objectcrystal_296(6981, 1106), 3);
    add_object(create_objectcrystal_296(7029, 1114), 3);
    add_object(create_objectcrystal_296(7069, 1130), 3);
    add_object(create_objectcrystal_296(7101, 1162), 3);
    add_object(create_objectcrystal_296(7133, 1194), 3);
    add_object(create_objectcrystal_296(7461, 1154), 3);
    add_object(create_objectcrystal_296(7493, 1130), 3);
    add_object(create_objectcrystal_296(7525, 1106), 3);
    add_object(create_objectcrystal_296(7557, 1074), 3);
    add_object(create_objectcrystal_296(7589, 1042), 3);
    add_object(create_layerchangeswitch_421(7432, 1128), 3);
    add_object(create_layerchangeswitch_421(7432, 1064), 3);
    add_object(create_layerchangeswitch_421(7432, 1000), 3);
    add_object(create_layerchangeswitch_421(7432, 936), 3);
    add_object(create_pllayer01_2981(3200, 1352), 3);
    add_object(create_pllayer02_2982(3328, 1280), 3);
    add_object(create_pllayer12_2987(3072, 1288), 3);
    add_object(create_layerchangeto0_422(2912, 1344), 3);
    add_object(create_layerchangeto0_422(2912, 1408), 3);
    add_object(create_layerchangeto0_422(2912, 1472), 3);
    add_object(create_layerchangeto0_422(2912, 1536), 3);
    add_object(create_layerchangeswitch_421(3008, 1184), 3);
    add_object(create_layerchangeswitch_421(3008, 1120), 3);
    add_object(create_layerchangeswitch_421(3008, 1056), 3);
    add_object(create_layerchangeswitch_421(3008, 992), 3);
    add_object(create_layerchangeswitch_421(3480, 1224), 3);
    add_object(create_layerchangeswitch_421(3480, 1168), 3);
    add_object(create_layerchangeswitch_421(3480, 1112), 3);
    add_object(create_objectcrystal_296(3133, 1274), 3);
    add_object(create_objectcrystal_296(3229, 1362), 3);
    add_object(create_objectcrystal_296(3173, 1410), 3);
    add_object(create_objectcrystal_296(3133, 1418), 3);
    add_object(create_objectcrystal_296(3101, 1442), 3);
    add_object(create_objectcrystal_296(3069, 1474), 3);
    add_object(create_hazardspikesup_968(6752, 1088), 3);
    add_object(create_hazardspikesup_968(6784, 1088), 3);
    add_object(create_hazardspikesup_968(7704, 1472), 3);
    add_object(create_hazardspikesup_968(7736, 1472), 3);
    add_object(create_objectcyclonetop_2986(7872, 1472), 3);
    add_object(create_hazardspikesup_968(7768, 1472), 3);
    add_object(create_yellowspringup_451(8032, 1552), 3);
    add_object(create_yellowspringup_451(8064, 1552), 3);
    add_object(create_yellowspringup_451(8096, 1552), 3);
    add_object(create_yellowspringup_451(8128, 1552), 3);
    add_object(create_yellowspringup_451(8160, 1552), 3);
    add_object(create_yellowspringup_451(8192, 1552), 3);
    add_object(create_yellowspringup_451(8224, 1552), 3);
    add_object(create_yellowspringup_451(8256, 1552), 3);
    add_object(create_gimmickbridge12logs_370(7832, 984), 3);
    add_object(create_gimmickbridge12logs_370(8104, 984), 3);
    add_object(create_enemystingernest_2984(8072, 1260), 3);
    add_object(create_enemystinger_2913(8063, 1352), 3);
    add_object(create_enemystinger_2913(8103, 1208), 3);
    add_object(create_hazardspikesup_968(7800, 1472), 3);
    add_object(create_monitorkeystone_581(6632, 776), 3);
    add_object(create_monitorkeystone_581(6672, 776), 3);
    add_object(create_layerchangeswitch_421(6912, 808), 3);
    add_object(create_layerchangeswitch_421(6912, 744), 3);
    add_object(create_layerchangeswitch_421(7432, 872), 3);
    add_object(create_layerchangeswitch_421(7432, 808), 3);
    add_object(create_layerchangeswitch_421(7432, 744), 3);
    add_object(create_objectcrystal_296(6869, 794), 3);
    add_object(create_objectcrystal_296(6917, 794), 3);
    add_object(create_objectcrystal_296(6965, 794), 3);
    add_object(create_objectcrystal_296(7013, 794), 3);
    add_object(create_objectcrystal_296(7061, 794), 3);
    add_object(create_objectcrystal_296(7109, 794), 3);
    add_object(create_objectcrystal_296(7157, 794), 3);
    add_object(create_objectcrystal_296(7205, 794), 3);
    add_object(create_objectcrystal_296(7253, 794), 3);
    add_object(create_objectcrystal_296(7301, 794), 3);
    add_object(create_objectcrystal_296(7349, 794), 3);
    add_object(create_objectcrystal_296(7397, 794), 3);
    add_object(create_objectcrystal_296(7445, 794), 3);
    add_object(create_objectcrystal_296(7493, 794), 3);
    add_object(create_objectcrystal_296(6101, 1026), 3);
    add_object(create_objectcrystal_296(6141, 1018), 3);
    add_object(create_objectcrystal_296(6181, 1010), 3);
    add_object(create_objectcrystal_296(6221, 1002), 3);
    add_object(create_objectcrystal_296(6261, 994), 3);
    add_object(create_objectcrystal_296(6301, 986), 3);
    add_object(create_objecttimegate_2988(10225, 1088), 3);
    add_object(create_objecttimegatepiece_2989(10249, 1089), 3);
    add_object(create_objecttimegatepiece_2989(10257, 1089), 3);
    add_object(create_objecttimegatepiece_2989(10265, 1089), 3);
    add_object(create_objecttimegatepiece_2989(10273, 1089), 3);
    add_object(create_objecttimegatepiece_2989(10281, 1089), 3);
    add_object(create_objecttimegatepiece_2989(10289, 1089), 3);
    add_object(create_objecttimegatepiece_2989(10297, 1089), 3);
    add_object(create_objecttimegatepiece_2989(10305, 1089), 3);
    add_object(create_objecttimegatepiece_2989(10313, 1089), 3);
    add_object(create_objecttimegatepiece_2989(10321, 1089), 3);
    add_object(create_redspringleft_459(11856, 1664), 3);
    add_object(create_redspringleft_459(11856, 1632), 3);
    add_object(create_objectpetal_319(10457, 1057), 3);
    add_object(create_objectpetal_319(10505, 1057), 3);
    add_object(create_objectpetal_319(10649, 1057), 3);
    add_object(create_objectpetal_319(10697, 1057), 3);
    add_object(create_objectpetal_319(10841, 1057), 3);
    add_object(create_objectpetal_319(10889, 1057), 3);
    add_object(create_objectpetal_319(11033, 1057), 3);
    add_object(create_objectpetal_319(11081, 1057), 3);
    add_object(create_objectpetal_319(11225, 1073), 3);
    add_object(create_objectpetal_319(11273, 1073), 3);
    add_object(create_objectpetal_319(11417, 1073), 3);
    add_object(create_objectpetal_319(11465, 1073), 3);
    add_object(create_objectpetal_319(11609, 1073), 3);
    add_object(create_objectpetal_319(11657, 1073), 3);
    add_object(create_objectcrystal_296(5125, 1434), 3);
    add_object(create_objectcrystal_296(5181, 1402), 3);
    add_object(create_objectcrystal_296(5237, 1378), 3);
    add_object(create_objectcrystal_296(5293, 1354), 3);
    add_object(create_objectcrystal_296(5069, 1458), 3);
    add_object(create_objectcrystal_296(5125, 1482), 3);
    add_object(create_objectcrystal_296(5181, 1514), 3);
    add_object(create_objectcrystal_296(1149, 1218), 3);
    add_object(create_objectcrystal_296(1133, 1186), 3);
    add_object(create_objectcrystal_296(1165, 1186), 3);
    add_object(create_objectcrystal_296(1181, 1154), 3);
    add_object(create_objectcrystal_296(1117, 1154), 3);
    add_object(create_objectcrystal_296(1133, 1122), 3);
    add_object(create_objectcrystal_296(1165, 1122), 3);
    add_object(create_objectcrystal_296(1149, 1090), 3);
    add_object(create_objectcrystal_296(6061, 1034), 3);
    add_object(create_objectcyclonetop_2986(12800, 1024), 3);
    add_object(create_objectcyclonetop_2986(13120, 1024), 3);
    add_object(create_enemysunflora_2983(12960, 752), 3);
    add_object(create_objectcrystal_296(12901, 490), 3);
    add_object(create_objectcrystal_296(12917, 458), 3);
    add_object(create_objectcrystal_296(12941, 434), 3);
    add_object(create_objectcrystal_296(12965, 418), 3);
    add_object(create_objectcrystal_296(12997, 410), 3);
    add_object(create_objectcrystal_296(13037, 410), 3);
    add_object(create_objectcrystal_296(13069, 418), 3);
    add_object(create_objectcrystal_296(13093, 434), 3);
    add_object(create_objectcrystal_296(13117, 458), 3);
    add_object(create_objectcrystal_296(13133, 490), 3);
    add_object(create_monitorearthshield_343(13000, 512), 3);
    add_object(create_objectcrystal_296(6333, 1482), 3);
    add_object(create_objectcrystal_296(6373, 1482), 3);
    add_object(create_objectcrystal_296(6413, 1482), 3);
    add_object(create_objectcrystal_296(6453, 1482), 3);
    add_object(create_objectcrystal_296(6493, 1482), 3);
    add_object(create_objectcrystal_296(6701, 1474), 3);
    add_object(create_objectcrystal_296(6741, 1474), 3);
    add_object(create_objectcrystal_296(6781, 1474), 3);
    add_object(create_objectcrystal_296(6821, 1474), 3);
    add_object(create_objectcrystal_296(6861, 1474), 3);
    add_object(create_objecttimegate_2988(12641, 736), 3);
    add_object(create_objecttimegatepiece_2989(12665, 737), 3);
    add_object(create_objecttimegatepiece_2989(12673, 737), 3);
    add_object(create_objecttimegatepiece_2989(12681, 737), 3);
    add_object(create_objecttimegatepiece_2989(12689, 737), 3);
    add_object(create_objecttimegatepiece_2989(12697, 737), 3);
    add_object(create_objecttimegatepiece_2989(12705, 737), 3);
    add_object(create_objecttimegatepiece_2989(12713, 737), 3);
    add_object(create_objecttimegatepiece_2989(12721, 737), 3);
    add_object(create_objecttimegatepiece_2989(12729, 737), 3);
    add_object(create_objecttimegatepiece_2989(12737, 737), 3);
    add_object(create_objectpinwheel_2979(1576, 1344), 3);
    add_object(create_objectpinwheel_2979(1712, 1280), 3);
    add_object(create_objectpinwheel_2979(4848, 1240), 3);
    add_object(create_objectpinwheel_2979(4920, 1200), 3);
    add_object(create_objectpinwheel_2979(4976, 1232), 3);
    add_object(create_objectpinwheel_2979(5056, 1080), 3);
    add_object(create_objectpinwheel_2979(5440, 1320), 3);
    add_object(create_objectpinwheel_2979(5608, 1288), 3);
    add_object(create_objectpinwheel_2979(7784, 960), 3);
    add_object(create_objectpinwheel_2979(8376, 992), 3);
    add_object(create_objectpinwheel_2979(8464, 1000), 3);
    add_object(create_objectpinwheel_2979(8560, 1008), 3);
    add_object(create_objectpinwheel_2979(12352, 1000), 3);
    add_object(create_objectpinwheel_2979(12296, 1064), 3);
    add_object(create_objectpinwheel_2979(13712, 752), 3);
    add_object(create_redspringup_457(3696, 1304), 3);
    add_object(create_gimmickbridge12logs_370(3680, 936), 3);
    add_object(create_yellowspringdown_454(3680, 864), 3);
    add_object(create_yellowspringdown_454(3712, 864), 3);
    add_object(create_yellowspringdown_454(3744, 864), 3);
    add_object(create_yellowspringdown_454(3776, 864), 3);
    add_object(create_yellowspringdown_454(3808, 864), 3);
    add_object(create_yellowspringdown_454(3840, 864), 3);
    add_object(create_yellowspringdown_454(3872, 864), 3);
    add_object(create_objectcrystal_296(3693, 970), 3);
    add_object(create_objectcrystal_296(3717, 970), 3);
    add_object(create_objectcrystal_296(3741, 970), 3);
    add_object(create_objectcrystal_296(3765, 970), 3);
    add_object(create_objectcrystal_296(3789, 970), 3);
    add_object(create_objectcrystal_296(3813, 970), 3);
    add_object(create_objectcrystal_296(3837, 970), 3);
    add_object(create_objectcrystal_296(3861, 970), 3);
    add_object(create_objectcrystal_296(3693, 938), 3);
    add_object(create_objectcrystal_296(3717, 938), 3);
    add_object(create_objectcrystal_296(3741, 938), 3);
    add_object(create_objectcrystal_296(3765, 938), 3);
    add_object(create_objectcrystal_296(3789, 938), 3);
    add_object(create_objectcrystal_296(3813, 938), 3);
    add_object(create_objectcrystal_296(3837, 938), 3);
    add_object(create_objectcrystal_296(3861, 938), 3);
    add_object(create_enemysunflora_2983(4136, 952), 3);
    add_object(create_objectcrystal_296(2213, 1322), 3);
    add_object(create_objectcrystal_296(2245, 1290), 3);
    add_object(create_objectcrystal_296(2277, 1258), 3);
    add_object(create_objectcrystal_296(2309, 1226), 3);
    add_object(create_redspringup_457(3728, 1304), 3);
    add_object(create_levellagoonplatform1_2990(6104, 1192), 3);
    add_object(create_levellagoonplatform1_2990(4488, 1056), 3);
    add_object(create_levellagoonplatform1_2990(5552, 944), 3);
    add_object(create_objectcrystal_296(5669, 842), 3);
    add_object(create_objectcrystal_296(5573, 842), 3);
    add_object(create_objectcrystal_296(5621, 842), 3);
    add_object(create_objectcrystal_296(5597, 826), 3);
    add_object(create_objectcrystal_296(5645, 826), 3);
    add_object(create_layerchangeswitch2_1255(3248, 1096), 3);
    add_object(create_layerchangeswitch2_1255(3248, 1160), 3);
    add_object(create_layerchangeswitch2_1255(3248, 1224), 3);
    add_object(create_layerchangeswitch2_1255(3248, 1032), 3);
    add_object(create_layerchangeswitch2_1255(3248, 968), 3);
    add_object(create_layerchangeswitch2_1255(3248, 904), 3);
    add_object(create_layerchangeswitch2_1255(3248, 776), 3);
    add_object(create_layerchangeswitch2_1255(3248, 840), 3);
    add_object(create_objecttimegate_2988(8809, 1072), 3);
    add_object(create_objecttimegatepiece_2989(8833, 1073), 3);
    add_object(create_objecttimegatepiece_2989(8841, 1073), 3);
    add_object(create_objecttimegatepiece_2989(8849, 1073), 3);
    add_object(create_objecttimegatepiece_2989(8857, 1073), 3);
    add_object(create_objecttimegatepiece_2989(8865, 1073), 3);
    add_object(create_objecttimegatepiece_2989(8873, 1073), 3);
    add_object(create_objecttimegatepiece_2989(8881, 1073), 3);
    add_object(create_objecttimegatepiece_2989(8889, 1073), 3);
    add_object(create_objecttimegatepiece_2989(8897, 1073), 3);
    add_object(create_objecttimegatepiece_2989(8905, 1073), 3);
    add_object(create_objecttimegate_2988(9649, 920), 3);
    add_object(create_objecttimegatepiece_2989(9673, 921), 3);
    add_object(create_objecttimegatepiece_2989(9681, 921), 3);
    add_object(create_objecttimegatepiece_2989(9689, 921), 3);
    add_object(create_objecttimegatepiece_2989(9697, 921), 3);
    add_object(create_objecttimegatepiece_2989(9705, 921), 3);
    add_object(create_objecttimegatepiece_2989(9713, 921), 3);
    add_object(create_objecttimegatepiece_2989(9721, 921), 3);
    add_object(create_objecttimegatepiece_2989(9729, 921), 3);
    add_object(create_objecttimegatepiece_2989(9737, 921), 3);
    add_object(create_objecttimegatepiece_2989(9745, 921), 3);
    add_object(create_enemysunflora_2983(9464, 624), 3);
    add_object(create_objectcrystal_296(9197, 538), 3);
    add_object(create_objectcrystal_296(9197, 586), 3);
    add_object(create_objectcrystal_296(9197, 634), 3);
    add_object(create_objectcrystal_296(9197, 682), 3);
    add_object(create_objectcrystal_296(9197, 730), 3);
    add_object(create_objectcrystal_296(9197, 778), 3);
    add_object(create_objectcrystal_296(9197, 826), 3);
    add_object(create_objectcrystal_296(9197, 874), 3);
    add_object(create_objectcrystal_296(9197, 298), 3);
    add_object(create_objectcrystal_296(9197, 346), 3);
    add_object(create_objectcrystal_296(9197, 394), 3);
    add_object(create_objectcrystal_296(9197, 442), 3);
    add_object(create_objectcrystal_296(9197, 490), 3);
    add_object(create_levellagoonplatform1_2990(8968, 488), 3);
    add_object(create_monitorkeystone_581(8760, 392), 3);
    add_object(create_monitorkeystone_581(8824, 392), 3);
    add_object(create_objectpinwheel_2979(11728, 1624), 3);
    add_object(create_objectpinwheel_2979(11536, 1648), 3);
    add_object(create_objectpinwheel_2979(11344, 1600), 3);
    add_object(create_objectpinwheel_2979(11144, 1648), 3);
    add_object(create_objectpinwheel_2979(10768, 1464), 3);
    add_object(create_objectpetal_319(9721, 833), 3);
    add_object(create_objectpetal_319(9761, 873), 3);
    add_object(create_objectpetal_319(9841, 713), 3);
    add_object(create_objectpetal_319(9801, 913), 3);
    add_object(create_objectpetal_319(9801, 673), 3);
    add_object(create_objectpetal_319(9761, 633), 3);
    add_object(create_objectpetal_319(9721, 593), 3);
    add_object(create_monitorcrystals_341(456, 1720), 3);
    add_object(create_objectpetal_319(9841, 473), 3);
    add_object(create_objectpetal_319(9801, 433), 3);
    add_object(create_objectpetal_319(9761, 393), 3);
    add_object(create_objectpetal_319(9721, 353), 3);
    add_object(create_monitorearthshield_343(8792, 392), 3);
    add_object(create_objectcrystal_296(13397, 698), 3);
    add_object(create_objectcrystal_296(13453, 698), 3);
    add_object(create_objectcrystal_296(13397, 778), 3);
    add_object(create_objectcrystal_296(13453, 778), 3);
    add_object(create_objectcrystal_296(13397, 738), 3);
    add_object(create_objectcrystal_296(13453, 738), 3);
    add_object(create_laddertop_374(2687, 1359), 3);
    add_object(create_laddertop_374(2879, 967), 3);
    add_object(create_laddertop_374(6487, 1183), 3);
    add_object(create_laddertop_374(6623, 1183), 3);
    add_object(create_laddertop_374(6751, 1183), 3);
    add_object(create_laddertop_374(6655, 871), 3);
    add_object(create_laddertop_374(8072, 1095), 3);
    add_object(create_objectcodec_371(4546, 973), 3);
    add_object(create_objectcodec_371(8450, 1261), 3);
    add_object(create_mapdata2_32(-432, 240), 3);
    add_background_object(create_plstonewall5_2955(6984, 1144), 4);
    add_background_object(create_plstonewall12_2936(6984, 1208), 4);
    add_background_object(create_plstonewall18_2991(7112, 1224), 4);
    add_background_object(create_plstonewall20_2953(3200, 1376), 4);
    add_background_object(create_plstonewall4_2960(2408, 1608), 4);
    add_background_object(create_plground3_2962(2408, 1600), 4);
    add_background_object(create_plstonewall7_2970(2424, 1640), 4);
    add_background_object(create_plstonewall12_2936(2760, 992), 4);
    add_background_object(create_plstonewall13_2937(2888, 992), 4);
    add_background_object(create_plstonewall12_2936(1576, 1568), 4);
    add_background_object(create_plstonewall13_2937(1704, 1568), 4);
    add_background_object(create_plstonewall3_2949(6144, 1384), 4);
    add_background_object(create_plground4_2954(6144, 1368), 4);
    add_background_object(create_plstonewall17_2992(6984, 1144), 4);
    add_background_object(create_plstonewall19_2978(3328, 1296), 4);
    add_background_object(create_plground11_2973(6984, 1128), 4);
    add_background_object(create_plground12_2972(7112, 1200), 4);
    add_background_object(create_plstonewall17_2992(7240, 1296), 4);
    add_background_object(create_plground11_2973(7240, 1280), 4);
    add_background_object(create_plground10_2971(3328, 1280), 4);
    add_background_object(create_plground9_2958(3200, 1352), 4);
    add_background_object(create_plstonewall4_2960(8680, 1160), 4);
    add_background_object(create_plground3_2962(8680, 1152), 4);
    add_background_object(create_plstonewall3_2949(10368, 1288), 4);
    add_background_object(create_plground4_2954(10360, 1280), 4);
    add_background_object(create_plstonewall3_2949(10368, 1416), 4);
    add_background_object(create_plstonewall4_2960(1128, 1576), 4);
    add_background_object(create_plground3_2962(1128, 1560), 4);
    add_background_object(create_plstonewall12_2936(3656, 864), 4);
    add_background_object(create_plstonewall13_2937(3784, 864), 4);
    add_background_object(create_plstonewall12_2936(4936, 992), 4);
    add_background_object(create_plstonewall13_2937(5064, 992), 4);
    add_background_object(create_plstonewall12_2936(8688, 312), 4);
    add_background_object(create_plstonewall13_2937(8816, 312), 4);
    add_background_object(create_separatormasterobjects_389(-176, -32), 5);
    add_background_object(create_separatormasterobjects2_12(-480, 152), 5);
    add_background_object(create_separatorplayerobjects_390(-176, 112), 5);
    add_background_object(create_separatorlayerchange_391(-320, -32), 5);
    add_background_object(create_separatorsprings_392(-344, 152), 5);
    add_background_object(create_separatoreffects_393(-544, -32), 5);
    add_background_object(create_separatorwater_394(-593, 352), 5);
    add_background_object(create_separatormonitors_395(-248, -32), 5);
    add_background_object(create_separatorrings_396(-312, 56), 5);
    add_background_object(create_separatorspikes_575(-216, 376), 5);
    add_object(create_addtimebonus_397(-288, -72), 5);
    add_object(create_playerskinmillatail_398(-91, 273), 5);
    add_object(create_playerskincarolbike_399(-104, 264), 5);
    add_object(create_playerskinmilla_463(-91, 273), 5);
    add_object(create_playerskincaroltail_461(-112, 273), 5);
    add_object(create_playerskincarol_462(-108, 273), 5);
    add_object(create_playerskinspade_436(-122, 273), 5);
    add_object(create_playercharactersensor_400(-155, 188), 5);
    add_object(create_mastergroupsa_401(-168, -8), 5);
    add_object(create_mastergroupsb_402(-152, -8), 5);
    add_object(create_generalanglechanger75_403(-168, 48), 5);
    add_object(create_playermovementvalues_245(-168, 136), 5);
    add_object(create_playeractionvaluesa_404(-144, 136), 5);
    add_object(create_playeractionvaluesb_405(-144, 144), 5);
    add_object(create_playerothers_128(-120, 136), 5);
    add_object(create_playerinput_19(-440, 176), 5);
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
    add_object(create_monitorinvincibility_425(-248, 176), 5);
    add_object(create_monitoricon_349(-248, -13), 5);
    add_object(create_monitorcrate_426(-248, 208), 5);
    add_object(create_monitor1up_427(-248, 240), 5);
    add_object(create_monitorbomb_582(-248, 272), 5);
    add_object(create_effectsdust01_350(-383, 25), 5);
    add_object(create_hazardspikesup_968(-208, 392), 5);
    add_object(create_hazardspikesdown_978(-168, 392), 5);
    add_object(create_hazardspikesleft_977(-128, 392), 5);
    add_object(create_hazardspikesright_979(-88, 392), 5);
    add_object(create_playergimmickactions_430(-96, 136), 5);
    add_object(create_gimmickhangingidlesensor_758(702, -150), 5);
    add_object(create_generalwater_431(-585, 384), 5);
    add_object(create_generalwaterhorizon_432(-585, 383), 5);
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
    add_object(create_masterinput_20(-464, 176), 5);
    add_object(create_masterlevel_37(-120, -8), 5);
    add_object(create_masterringloss_448(-104, -8), 5);
    add_object(create_thunderspark_356(-400, 40), 5);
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
    add_object(create_monitorwoodshield_342(-216, 112), 5);
    add_object(create_monitorearthshield_343(-216, 144), 5);
    add_object(create_inputsp1_21(-416, 176), 5);
    add_object(create_globalinputdata_22(-392, 176), 5);
    add_object(create_objectbike_339(-216, 320), 5);
    add_object(create_playerreflect_464(-72, 224), 5);
    add_object(create_playerdig_465(-56, 234), 5);
    add_object(create_playerskintorquearm_466(-96, 224), 5);
    add_object(create_playerskintorque_467(-68, 273), 5);
    add_object(create_functionmusic_231(-152, -88), 5);
    add_object(create_queuemusic_232(-112, -88), 5);
    add_object(create_mapdata_30(-432, 232), 5);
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
    add_object(create_guipause_472(0, 101), 6);
    add_object(create_guilives_473(164, 19), 6);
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
    add_object(create_levelcardgameover_481(0, 256), 7);
    add_object(create_guilifebasemeter_130(0, 0), 7);
    add_object(create_levelcardintro1_483(16, -240), 7);
    add_object(create_levelcardintro3_778(0, 248), 7);
    add_object(create_levelcardintro2_779(0, 248), 7);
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
    loop_sound_idle5_running = false;
    loop_sound_idle5_index = 0;
    loop_sound_idle7_running = false;
    loop_sound_idle7_index = 0;
    loop_spawn_rings_running = false;
    loop_spawn_rings_index = 0;
    loop_player01slopesup_running = false;
    loop_player01slopesup_index = 0;
    loop_iterate_pushables_running = false;
    loop_iterate_pushables_index = 0;
    loop_death_running = false;
    loop_death_index = 0;
    loop_player01slopesdown_running = false;
    loop_player01slopesdown_index = 0;
    loop_player01detectsensoredges_running = false;
    loop_player01detectsensoredges_index = 0;
    loop_gui_shiftdown_running = false;
    loop_gui_shiftdown_index = 0;
    loop_rings_ringloss_step_running = false;
    loop_rings_ringloss_step_index = 0;
    loop_return_running = false;
    loop_return_index = 0;
    loop_restart_running = false;
    loop_restart_index = 0;
    loop_woodbomb_running = false;
    loop_woodbomb_index = 0;
    loop_stinger_running = false;
    loop_stinger_index = 0;
    loop_gimmik_bridge12_rightside_running = false;
    loop_gimmik_bridge12_rightside_index = 0;
    loop_process_call_unlock_music_running = false;
    loop_process_call_unlock_music_index = 0;
    loop_player01detectsensorbottom_running = false;
    loop_player01detectsensorbottom_index = 0;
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
    loop_process_call_fadein_music_running = false;
    loop_process_call_fadein_music_index = 0;
    loop_process_call_lock_music_running = false;
    loop_process_call_lock_music_index = 0;
    loop_process_call_unqueue_music_running = false;
    loop_process_call_unqueue_music_index = 0;
    loop_sound_hurt2_running = false;
    loop_sound_hurt2_index = 0;
    loop_sound_cyclone0_running = false;
    loop_sound_cyclone0_index = 0;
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
    loop_sound_stoppush_running = false;
    loop_sound_stoppush_index = 0;
    loop_sound_jump_running = false;
    loop_sound_jump_index = 0;
    loop_cp_running = false;
    loop_cp_index = 0;
    loop_player01detectcharactersensor_running = false;
    loop_player01detectcharactersensor_index = 0;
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
    loop_player01allsensors_running = false;
    loop_player01allsensors_index = 0;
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
    loop_process_call_me_running = false;
    loop_process_call_me_index = 0;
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
    loop_sound_dig2_running = false;
    loop_sound_dig2_index = 0;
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
    loop_sound_go0_running = false;
    loop_sound_go0_index = 0;
    loop_weapon_running = false;
    loop_weapon_index = 0;
    loop_player01detectsensorright_running = false;
    loop_player01detectsensorright_index = 0;
    loop_gimmik_bridge12_leftside_running = false;
    loop_gimmik_bridge12_leftside_index = 0;
    loop_process_call_stop_music_running = false;
    loop_process_call_stop_music_index = 0;
    static DynamicLoops frame_loops;
    loops = &frame_loops;
    static bool loops_initialized = false;
    if (!loops_initialized) {
        frame_loops[std::string("sound_hurt1", 11)].set(&loop_wrapper_sound_hurt1_50, &loop_sound_hurt1_running, &loop_sound_hurt1_index);
        frame_loops[std::string("sound_kick1", 11)].set(&loop_wrapper_sound_kick1_50, &loop_sound_kick1_running, &loop_sound_kick1_index);
        frame_loops[std::string("sound_kick0", 11)].set(&loop_wrapper_sound_kick0_50, &loop_sound_kick0_running, &loop_sound_kick0_index);
        frame_loops[std::string("sound_kick2", 11)].set(&loop_wrapper_sound_kick2_50, &loop_sound_kick2_running, &loop_sound_kick2_index);
        frame_loops[std::string("sound_idle3", 11)].set(&loop_wrapper_sound_idle3_50, &loop_sound_idle3_running, &loop_sound_idle3_index);
        frame_loops[std::string("sound_idle5", 11)].set(&loop_wrapper_sound_idle5_50, &loop_sound_idle5_running, &loop_sound_idle5_index);
        frame_loops[std::string("process_call.resume_music", 25)].set(&loop_wrapper_process_call_resume_music_50, &loop_process_call_resume_music_running, &loop_process_call_resume_music_index);
        frame_loops[std::string("sound_idle7", 11)].set(&loop_wrapper_sound_idle7_50, &loop_sound_idle7_running, &loop_sound_idle7_index);
        frame_loops[std::string("camera_mode2", 12)].set(&loop_wrapper_camera_mode2_50, &loop_camera_mode2_running, &loop_camera_mode2_index);
        frame_loops[std::string("sound_dig2", 10)].set(&loop_wrapper_sound_dig2_50, &loop_sound_dig2_running, &loop_sound_dig2_index);
        frame_loops[std::string("sound_dig3", 10)].set(&loop_wrapper_sound_dig3_50, &loop_sound_dig3_running, &loop_sound_dig3_index);
        frame_loops[std::string("sound_dig0", 10)].set(&loop_wrapper_sound_dig0_50, &loop_sound_dig0_running, &loop_sound_dig0_index);
        frame_loops[std::string("sound_dig1", 10)].set(&loop_wrapper_sound_dig1_50, &loop_sound_dig1_running, &loop_sound_dig1_index);
        frame_loops[std::string("sound_explode5", 14)].set(&loop_wrapper_sound_explode5_50, &loop_sound_explode5_running, &loop_sound_explode5_index);
        frame_loops[std::string("sound_explode4", 14)].set(&loop_wrapper_sound_explode4_50, &loop_sound_explode4_running, &loop_sound_explode4_index);
        frame_loops[std::string("process_call.unlock_music", 25)].set(&loop_wrapper_process_call_unlock_music_50, &loop_process_call_unlock_music_running, &loop_process_call_unlock_music_index);
        frame_loops[std::string("process_call.fadeout_music", 26)].set(&loop_wrapper_process_call_fadeout_music_50, &loop_process_call_fadeout_music_running, &loop_process_call_fadeout_music_index);
        frame_loops[std::string("sound_explode8", 14)].set(&loop_wrapper_sound_explode8_50, &loop_sound_explode8_running, &loop_sound_explode8_index);
        frame_loops[std::string("process_call.reset_music", 24)].set(&loop_wrapper_process_call_reset_music_50, &loop_process_call_reset_music_running, &loop_process_call_reset_music_index);
        frame_loops[std::string("sound_hurt2", 11)].set(&loop_wrapper_sound_hurt2_50, &loop_sound_hurt2_running, &loop_sound_hurt2_index);
        frame_loops[std::string("sound_hurt3", 11)].set(&loop_wrapper_sound_hurt3_50, &loop_sound_hurt3_running, &loop_sound_hurt3_index);
        frame_loops[std::string("sound_hurt0", 11)].set(&loop_wrapper_sound_hurt0_50, &loop_sound_hurt0_running, &loop_sound_hurt0_index);
        frame_loops[std::string("sound_explode0", 14)].set(&loop_wrapper_sound_explode0_50, &loop_sound_explode0_running, &loop_sound_explode0_index);
        frame_loops[std::string("sound_explode7", 14)].set(&loop_wrapper_sound_explode7_50, &loop_sound_explode7_running, &loop_sound_explode7_index);
        frame_loops[std::string("sound_explode6", 14)].set(&loop_wrapper_sound_explode6_50, &loop_sound_explode6_running, &loop_sound_explode6_index);
        frame_loops[std::string("camera_mode1", 12)].set(&loop_wrapper_camera_mode1_50, &loop_camera_mode1_running, &loop_camera_mode1_index);
        frame_loops[std::string("camera_mode0", 12)].set(&loop_wrapper_camera_mode0_50, &loop_camera_mode0_running, &loop_camera_mode0_index);
        frame_loops[std::string("process_call.play_music", 23)].set(&loop_wrapper_process_call_play_music_50, &loop_process_call_play_music_running, &loop_process_call_play_music_index);
        frame_loops[std::string("play_music.2", 12)].set(&loop_wrapper_play_music_2_50, &loop_play_music_2_running, &loop_play_music_2_index);
        frame_loops[std::string("sound_attack1", 13)].set(&loop_wrapper_sound_attack1_50, &loop_sound_attack1_running, &loop_sound_attack1_index);
        frame_loops[std::string("sound_attack0", 13)].set(&loop_wrapper_sound_attack0_50, &loop_sound_attack0_running, &loop_sound_attack0_index);
        frame_loops[std::string("sound_attack3", 13)].set(&loop_wrapper_sound_attack3_50, &loop_sound_attack3_running, &loop_sound_attack3_index);
        frame_loops[std::string("sound_attack2", 13)].set(&loop_wrapper_sound_attack2_50, &loop_sound_attack2_running, &loop_sound_attack2_index);
        frame_loops[std::string("play_music.8", 12)].set(&loop_wrapper_play_music_8_50, &loop_play_music_8_running, &loop_play_music_8_index);
        frame_loops[std::string("sound_uppercut3", 15)].set(&loop_wrapper_sound_uppercut3_50, &loop_sound_uppercut3_running, &loop_sound_uppercut3_index);
        frame_loops[std::string("sound_uppercut1", 15)].set(&loop_wrapper_sound_uppercut1_50, &loop_sound_uppercut1_running, &loop_sound_uppercut1_index);
        frame_loops[std::string("sound_uppercut0", 15)].set(&loop_wrapper_sound_uppercut0_50, &loop_sound_uppercut0_running, &loop_sound_uppercut0_index);
        frame_loops[std::string("process_call.fadein_music", 25)].set(&loop_wrapper_process_call_fadein_music_50, &loop_process_call_fadein_music_running, &loop_process_call_fadein_music_index);
        frame_loops[std::string("play_music.0", 12)].set(&loop_wrapper_play_music_0_50, &loop_play_music_0_running, &loop_play_music_0_index);
        frame_loops[std::string("play_music.1", 12)].set(&loop_wrapper_play_music_1_50, &loop_play_music_1_running, &loop_play_music_1_index);
        frame_loops[std::string("process_call.lock_music", 23)].set(&loop_wrapper_process_call_lock_music_50, &loop_process_call_lock_music_running, &loop_process_call_lock_music_index);
        frame_loops[std::string("play_music.3", 12)].set(&loop_wrapper_play_music_3_50, &loop_play_music_3_running, &loop_play_music_3_index);
        frame_loops[std::string("play_music.4", 12)].set(&loop_wrapper_play_music_4_50, &loop_play_music_4_running, &loop_play_music_4_index);
        frame_loops[std::string("play_music.5", 12)].set(&loop_wrapper_play_music_5_50, &loop_play_music_5_running, &loop_play_music_5_index);
        frame_loops[std::string("play_music.6", 12)].set(&loop_wrapper_play_music_6_50, &loop_play_music_6_running, &loop_play_music_6_index);
        frame_loops[std::string("sound_go0", 9)].set(&loop_wrapper_sound_go0_50, &loop_sound_go0_running, &loop_sound_go0_index);
        frame_loops[std::string("process_call.unqueue_music", 26)].set(&loop_wrapper_process_call_unqueue_music_50, &loop_process_call_unqueue_music_running, &loop_process_call_unqueue_music_index);
        frame_loops[std::string("process_call.ME", 15)].set(&loop_wrapper_process_call_me_50, &loop_process_call_me_running, &loop_process_call_me_index);
        frame_loops[std::string("play_music.7", 12)].set(&loop_wrapper_play_music_7_50, &loop_play_music_7_running, &loop_play_music_7_index);
        frame_loops[std::string("sound_explode3", 14)].set(&loop_wrapper_sound_explode3_50, &loop_sound_explode3_running, &loop_sound_explode3_index);
        frame_loops[std::string("sound_cyclone0", 14)].set(&loop_wrapper_sound_cyclone0_50, &loop_sound_cyclone0_running, &loop_sound_cyclone0_index);
        frame_loops[std::string("sound_explode2", 14)].set(&loop_wrapper_sound_explode2_50, &loop_sound_explode2_running, &loop_sound_explode2_index);
        frame_loops[std::string("sound_explode1", 14)].set(&loop_wrapper_sound_explode1_50, &loop_sound_explode1_running, &loop_sound_explode1_index);
        frame_loops[std::string("process_call.stop_music", 23)].set(&loop_wrapper_process_call_stop_music_50, &loop_process_call_stop_music_running, &loop_process_call_stop_music_index);
        loops_initialized = true;
    }
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_00_common_1 = false;
    group_main_engine_global_methods_player_player_control_actions_carol_actions_carol_s_bike_driving_1 = false;
    not_always_454_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_22_float_1 = false;
    not_always_1032_13 = loop_count;
    not_always_1138_13 = loop_count;
    not_always_44_13 = loop_count;
    not_always_1663_16 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_20_summon_block_1 = false;
    not_always_1258_14 = loop_count;
    group_main_engine_global_methods_player_player_control_invincibility_and_speed_sneakers_1 = true;
    not_always_840_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_38_wall_running_1 = false;
    not_always_830_13 = loop_count;
    not_always_179_8 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_spade_actions_power_cards_1 = false;
    group_sound_events_spade_1 = false;
    not_always_1942_16 = loop_count;
    not_always_1594_16 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_39_sitting_1 = false;
    group_main_engine_global_methods_common_objects_collectables_tao_stone_1 = true;
    once_condition_1939_16 = false;
    not_always_1015_13 = loop_count;
    not_always_97_0 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_charge_attack_1 = false;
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
    group_main_engine_global_methods_player_player_control_actions_common_actions_1 = true;
    not_always_1943_16 = loop_count;
    once_condition_60_14 = false;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_04_skidding_1 = false;
    not_always_1536_13 = loop_count;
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
    not_always_1257_14 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_death_actions_actions_10_drown_1 = false;
    not_always_1216_13 = loop_count;
    not_always_46_13 = loop_count;
    group_main_engine_global_methods_common_objects_shields_1_wood_shield_1 = false;
    not_always_99_0 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_48_jump_pads_1 = false;
    not_always_45_13 = loop_count;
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
    not_always_1505_13 = loop_count;
    not_always_1807_16 = loop_count;
    once_condition_64_13 = false;
    group_main_engine_global_methods_player_player_control_control_1 = true;
    not_always_63_0 = loop_count;
    not_always_1682_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_torque_actions_actions_37_torque_s_form_switch_1 = false;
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
    once_condition_61_14 = false;
    not_always_1158_13 = loop_count;
    group_mac_controls_1 = false;
    once_condition_47_13 = false;
    group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_28_wild_slash_unused_1 = false;
    not_always_1532_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_carol_actions_1 = true;
    group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_21_rising_slash_1 = false;
    not_always_58_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_46_ladder_1 = false;
    not_always_1809_16 = loop_count;
    not_always_234_13 = loop_count;
    not_always_823_13 = loop_count;
    not_always_424_13 = loop_count;
    not_always_64_0 = loop_count;
    not_always_549_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_40_springs_1 = false;
    once_condition_49_13 = false;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_12_stunned_1 = false;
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
    group_main_engine_global_methods_player_player_control_actions_spade_actions_1 = true;
    once_condition_548_13 = false;
    group_pc_controls_input_management_record_input_record_input_controller_1 = false;
    once_condition_63_13 = false;
    not_always_564_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_44_kick_combo_1 = false;
    not_always_507_13 = loop_count;
    not_always_1640_13 = loop_count;
    once_condition_62_0 = false;
    group_main_engine_global_methods_common_objects_shields_3_magnetic_shield_1 = false;
    not_always_1143_13 = loop_count;
    not_always_612_13 = loop_count;
    not_always_453_13 = loop_count;
    once_condition_66_13 = false;
    group_main_engine_level_specific_methods_gimmicks_and_special_objects_dimensionwarped_basic_hanging_bar_s2_sky_fortress_zone_1 = true;
    group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_31_reflection_shield_1 = false;
    not_always_69_13 = loop_count;
    not_always_139_0 = loop_count;
    once_condition_137_0 = false;
    group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_30_carry_object_1 = false;
    once_condition_59_14 = false;
    once_condition_48_13 = false;
    not_always_550_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_02_stand_up_1 = false;
    group_sound_events_carol_1 = false;
    group_main_engine_global_methods_common_objects_shields_2_flame_shield_1 = false;
    not_always_1144_13 = loop_count;
    not_always_1806_16 = loop_count;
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
    once_condition_35_13 = false;
    not_always_1808_16 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_spade_actions_actions_42_dual_crash_1 = false;
    not_always_67_13 = loop_count;
    every_834_13 = 0.0f;
    group_main_engine_global_methods_player_1 = true;
    once_condition_65_13 = false;
    not_always_59_13 = loop_count;
    not_always_759_13 = loop_count;
    not_always_178_8 = loop_count;
}
void Frames::loop_wrapper_sound_hurt1_51(void * frame)
{
    ((Frames*)frame)->loop_sound_hurt1_8();
}
void Frames::loop_wrapper_sound_kick1_51(void * frame)
{
    ((Frames*)frame)->loop_sound_kick1_0();
}
void Frames::loop_wrapper_sound_kick0_51(void * frame)
{
    ((Frames*)frame)->loop_sound_kick0_0();
}
void Frames::loop_wrapper_sound_kick2_51(void * frame)
{
    ((Frames*)frame)->loop_sound_kick2_0();
}
void Frames::loop_wrapper_sound_idle3_51(void * frame)
{
    ((Frames*)frame)->loop_sound_idle3_0();
}
void Frames::loop_wrapper_sound_idle5_51(void * frame)
{
    ((Frames*)frame)->loop_sound_idle5_0();
}
void Frames::loop_wrapper_process_call_resume_music_51(void * frame)
{
    ((Frames*)frame)->loop_process_call_resume_music_13();
}
void Frames::loop_wrapper_sound_idle7_51(void * frame)
{
    ((Frames*)frame)->loop_sound_idle7_0();
}
void Frames::loop_wrapper_camera_mode2_51(void * frame)
{
    ((Frames*)frame)->loop_camera_mode2_13();
}
void Frames::loop_wrapper_sound_dig2_51(void * frame)
{
    ((Frames*)frame)->loop_sound_dig2_0();
}
void Frames::loop_wrapper_sound_dig3_51(void * frame)
{
    ((Frames*)frame)->loop_sound_dig3_0();
}
void Frames::loop_wrapper_sound_dig0_51(void * frame)
{
    ((Frames*)frame)->loop_sound_dig0_0();
}
void Frames::loop_wrapper_sound_dig1_51(void * frame)
{
    ((Frames*)frame)->loop_sound_dig1_0();
}
void Frames::loop_wrapper_sound_explode5_51(void * frame)
{
    ((Frames*)frame)->loop_sound_explode5_0();
}
void Frames::loop_wrapper_sound_explode4_51(void * frame)
{
    ((Frames*)frame)->loop_sound_explode4_0();
}
void Frames::loop_wrapper_process_call_unlock_music_51(void * frame)
{
    ((Frames*)frame)->loop_process_call_unlock_music_13();
}
void Frames::loop_wrapper_process_call_fadeout_music_51(void * frame)
{
    ((Frames*)frame)->loop_process_call_fadeout_music_13();
}
void Frames::loop_wrapper_sound_explode8_51(void * frame)
{
    ((Frames*)frame)->loop_sound_explode8_0();
}
void Frames::loop_wrapper_process_call_reset_music_51(void * frame)
{
    ((Frames*)frame)->loop_process_call_reset_music_14();
}
void Frames::loop_wrapper_sound_hurt2_51(void * frame)
{
    ((Frames*)frame)->loop_sound_hurt2_8();
}
void Frames::loop_wrapper_sound_hurt3_51(void * frame)
{
    ((Frames*)frame)->loop_sound_hurt3_8();
}
void Frames::loop_wrapper_sound_hurt0_51(void * frame)
{
    ((Frames*)frame)->loop_sound_hurt0_8();
}
void Frames::loop_wrapper_sound_explode0_51(void * frame)
{
    ((Frames*)frame)->loop_sound_explode3_0();
}
void Frames::loop_wrapper_sound_explode7_51(void * frame)
{
    ((Frames*)frame)->loop_sound_explode7_0();
}
void Frames::loop_wrapper_sound_explode6_51(void * frame)
{
    ((Frames*)frame)->loop_sound_explode6_0();
}
void Frames::loop_wrapper_camera_mode1_51(void * frame)
{
    ((Frames*)frame)->loop_camera_mode1_13();
}
void Frames::loop_wrapper_camera_mode0_51(void * frame)
{
    ((Frames*)frame)->loop_camera_mode0_13();
}
void Frames::loop_wrapper_process_call_play_music_51(void * frame)
{
    ((Frames*)frame)->loop_process_call_play_music_14();
}
void Frames::loop_wrapper_play_music_2_51(void * frame)
{
    ((Frames*)frame)->loop_play_music_2_13();
}
void Frames::loop_wrapper_sound_attack1_51(void * frame)
{
    ((Frames*)frame)->loop_sound_attack1_8();
}
