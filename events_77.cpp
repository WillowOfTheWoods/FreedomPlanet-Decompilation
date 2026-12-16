#include "events.h"
#include "framedata.h"
#include "lists.h"
#include "media.h"
#include "objects.h"
#include "bitarray.h"

void Frames::event_func_6383()
{
    // event 1588_27
    {
        if (!(group_main_engine_1)) goto event_1588_27_end;
        ((Active*)get_instance(gimmickrisingswing_1421_instances))->alterables->values.set(0, get_min(get_max(((Active*)get_instance(gimmickrisingswing_1421_instances))->alterables->values.get(0), 0), 180));
        ((Active*)get_instance(gimmickrisingswing_1421_instances))->alterables->values.set(4, get_min(get_max(((Active*)get_instance(gimmickrisingswing_1421_instances))->alterables->values.get(4), 0), 180));
        {
            loop_risingswing_running = true;
            int times = int(gimmickrisingswingpiece_1422_instances.size());
            loop_risingswing_index = 0;
            while (loop_risingswing_index < times) {
                loop_risingswing_27();
                if (!loop_risingswing_running) break;
                loop_risingswing_index++;
            }
        }
        // {}
        // {}
    }
    event_1588_27_end: ;
}
void Frames::event_func_6384()
{
    // event 1590_27
    {
        if (!(group_main_engine_1)) goto event_1590_27_end;
        playersensorbottombig_414_instances.clear_selection();
        gimmickrisingswing_1421_instances.clear_selection();
        if (!check_overlap(playersensorbottombig_414_instances, gimmickrisingswing_1421_instances)) goto event_1590_27_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(11)) == (1))) goto event_1590_27_end;
        if (!(((Active*)get_instance(gimmickrisingswing_1421_instances))->alterables->flags.is_off(1))) goto event_1590_27_end;
        if (!(((Active*)get_instance(gimmickrisingswing_1421_instances))->alterables->flags.is_off(2))) goto event_1590_27_end;
        ((Active*)get_instance(gimmickrisingswing_1421_instances))->alterables->flags.enable(1);
    }
    event_1590_27_end: ;
}
void Frames::event_func_6385()
{
    // event 1591_27
    {
        if (!(group_main_engine_1)) goto event_1591_27_end;
        if (!(((Active*)get_instance(gimmickrisingswing_1421_instances))->alterables->flags.is_on(1))) goto event_1591_27_end;
        if (!((((Active*)get_instance(gimmickrisingswing_1421_instances))->alterables->values.get(0)) < (90))) goto event_1591_27_end;
        ((Active*)get_instance(gimmickrisingswing_1421_instances))->alterables->values.set(1, get_min(((Active*)get_instance(gimmickrisingswing_1421_instances))->alterables->values.get(1)+0.08, 8));
        ((Active*)get_instance(gimmickrisingswing_1421_instances))->alterables->values.set(5, get_min(((Active*)get_instance(gimmickrisingswing_1421_instances))->alterables->values.get(5)+0.08, 8));
    }
    event_1591_27_end: ;
}
void Frames::event_func_6386()
{
    // event 1592_27
    {
        if (!(group_main_engine_1)) goto event_1592_27_end;
        if (!(((Active*)get_instance(gimmickrisingswing_1421_instances))->alterables->flags.is_on(1))) goto event_1592_27_end;
        if (!((((Active*)get_instance(gimmickrisingswing_1421_instances))->alterables->values.get(0)) >= (90))) goto event_1592_27_end;
        ((Active*)get_instance(gimmickrisingswing_1421_instances))->alterables->values.set(1, get_max(((Active*)get_instance(gimmickrisingswing_1421_instances))->alterables->values.get(1)-0.08, 0));
        ((Active*)get_instance(gimmickrisingswing_1421_instances))->alterables->values.set(5, get_max(((Active*)get_instance(gimmickrisingswing_1421_instances))->alterables->values.get(5)-0.08, 0));
    }
    event_1592_27_end: ;
}
void Frames::event_func_6387()
{
    // event 1593_27
    {
        if (!(group_main_engine_1)) goto event_1593_27_end;
        if (!(((Active*)get_instance(gimmickrisingswing_1421_instances))->alterables->flags.is_on(1))) goto event_1593_27_end;
        if (!((((Active*)get_instance(gimmickrisingswing_1421_instances))->alterables->values.get(0)) >= (90))) goto event_1593_27_end;
        if (!((((Active*)get_instance(gimmickrisingswing_1421_instances))->alterables->values.get(1)) <= (0))) goto event_1593_27_end;
        playersensorbottombig_414_instances.clear_selection();
        if (!check_not_overlap(playersensorbottombig_414_instances, gimmickrisingswing_1421_instances)) goto event_1593_27_end;
        ((Active*)get_instance(gimmickrisingswing_1421_instances))->alterables->flags.disable(1);
        ((Active*)get_instance(gimmickrisingswing_1421_instances))->alterables->flags.enable(2);
    }
    event_1593_27_end: ;
}
void Frames::event_func_6388()
{
    // event 1594_27
    {
        if (!(group_main_engine_1)) goto event_1594_27_end;
        if (!(((Active*)get_instance(gimmickrisingswing_1421_instances))->alterables->flags.is_on(2))) goto event_1594_27_end;
        if (!((((Active*)get_instance(gimmickrisingswing_1421_instances))->alterables->values.get(0)) >= (90))) goto event_1594_27_end;
        ((Active*)get_instance(gimmickrisingswing_1421_instances))->alterables->values.set(1, get_max(((Active*)get_instance(gimmickrisingswing_1421_instances))->alterables->values.get(1)-0.08, -8));
        ((Active*)get_instance(gimmickrisingswing_1421_instances))->alterables->values.set(5, get_max(((Active*)get_instance(gimmickrisingswing_1421_instances))->alterables->values.get(5)-0.08, -8));
    }
    event_1594_27_end: ;
}
void Frames::event_func_6389()
{
    // event 1595_27
    {
        if (!(group_main_engine_1)) goto event_1595_27_end;
        if (!(((Active*)get_instance(gimmickrisingswing_1421_instances))->alterables->flags.is_on(2))) goto event_1595_27_end;
        if (!((((Active*)get_instance(gimmickrisingswing_1421_instances))->alterables->values.get(0)) < (90))) goto event_1595_27_end;
        ((Active*)get_instance(gimmickrisingswing_1421_instances))->alterables->values.set(1, get_min(((Active*)get_instance(gimmickrisingswing_1421_instances))->alterables->values.get(1)+0.08, 0));
        ((Active*)get_instance(gimmickrisingswing_1421_instances))->alterables->values.set(5, get_min(((Active*)get_instance(gimmickrisingswing_1421_instances))->alterables->values.get(5)+0.08, 0));
    }
    event_1595_27_end: ;
}
void Frames::event_func_6390()
{
    // event 1596_27
    {
        if (!(group_main_engine_1)) goto event_1596_27_end;
        if (!(((Active*)get_instance(gimmickrisingswing_1421_instances))->alterables->flags.is_on(2))) goto event_1596_27_end;
        if (!((((Active*)get_instance(gimmickrisingswing_1421_instances))->alterables->values.get(0)) < (90))) goto event_1596_27_end;
        if (!((((Active*)get_instance(gimmickrisingswing_1421_instances))->alterables->values.get(1)) >= (0))) goto event_1596_27_end;
        ((Active*)get_instance(gimmickrisingswing_1421_instances))->alterables->flags.disable(2);
    }
    event_1596_27_end: ;
}
void Frames::event_func_6391()
{
    // event 1598_27
    {
        if (!(group_main_engine_1)) goto event_1598_27_end;
        gimmickdrillplatform_1519_instances.clear_selection();
        for (ObjectIterator it(gimmickdrillplatform_1519_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) > (((Active*)get_instance(player_406_instances))->get_x()-240))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) < (((Active*)get_instance(player_406_instances))->get_x()+240))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_y()) < (frame_top()-80))) { it.deselect(); continue; }
        }
        if (!gimmickdrillplatform_1519_instances.has_selection()) goto event_1598_27_end;
        for (ObjectIterator it(gimmickdrillplatform_1519_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(1);
        }
    }
    event_1598_27_end: ;
}
void Frames::event_func_6392()
{
    // event 1599_27
    {
        if (!(group_main_engine_1)) goto event_1599_27_end;
        gimmickdrillplatform_1519_instances.clear_selection();
        for (ObjectIterator it(gimmickdrillplatform_1519_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(1))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(2))) { it.deselect(); continue; }
        }
        if (!gimmickdrillplatform_1519_instances.has_selection()) goto event_1599_27_end;
        {
            loop_drillplatform_running = true;
            int times = int(1);
            loop_drillplatform_index = 0;
            while (loop_drillplatform_index < times) {
                loop_drillplatform_27();
                if (!loop_drillplatform_running) break;
                loop_drillplatform_index++;
            }
        }
        // {}
        // {(1519, 2): 'gimmickdrillplatform_1519_instances'}
    }
    event_1599_27_end: ;
}
void Frames::event_func_6393()
{
    // event 1605_27
    {
        if (!(group_main_engine_1)) goto event_1605_27_end;
        gimmickrollingplatformcave2_1504_instances.clear_selection();
        for (ObjectIterator it(gimmickrollingplatformcave2_1504_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_instance(gimmickrollingplatformcave_1513_instances, it.current_index));
            if (parent == NULL) goto pos_end_1605_27_0;
            ((Active*)*it)->set_global_position(parent->get_x() + 0, parent->get_y() + 0);
            pos_end_1605_27_0: ;
        }
        for (ObjectIterator it(gimmickrollingplatformcave2_1504_instances); !it.end(); ++it) {
            ((Active*)*it)->set_angle(((Active*)*it)->get_angle()-(((Active*)get_instance(gimmickrollingplatformcave_1513_instances, it.current_index, default_active_instance))->alterables->values.get(1)*4), 0);
        }
    }
    event_1605_27_end: ;
}
void Frames::event_func_6394()
{
    // event 1709_27
    {
        if (!(group_main_engine_1)) goto event_1709_27_end;
        enemysentinel_1512_instances.clear_selection();
        for (ObjectIterator it(enemysentinel_1512_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(6))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(7)) < (40))) { it.deselect(); continue; }
            if (((Active*)(*it))->test_animation(7)) { it.deselect(); continue; }
        }
        if (!enemysentinel_1512_instances.has_selection()) goto event_1709_27_end;
        for (ObjectIterator it(enemysentinel_1512_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->alterables->values.get(4)+sin_deg(((Active*)*it)->alterables->values.get(6)*2)*20);
            ((Active*)*it)->set_y(((Active*)*it)->alterables->values.get(5)+cos_deg(((Active*)*it)->alterables->values.get(6))*20);
            ((Active*)*it)->alterables->values.set(6, (((Active*)*it)->alterables->values.get(6)+0.5)%MathHelper()%360);
        }
    }
    event_1709_27_end: ;
}
void Frames::event_func_6395()
{
    // event 1710_27
    bool or_result_1710_27 = false;
    bool or_temp_result_1710_27_0 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1710_27_0_end;
        enemysentinel_1512_instances.clear_selection();
        for (ObjectIterator it(enemysentinel_1512_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(6))) { it.deselect(); continue; }
            if (((Active*)(*it))->is_near_border(-60)) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(7)) >= (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(7)) < (5))) { it.deselect(); continue; }
        }
        if (!enemysentinel_1512_instances.has_selection()) goto or_event_1710_27_0_end;
        or_result_1710_27 = true;
        or_temp_result_1710_27_0 = true;
    }
    or_event_1710_27_0_end: ;
    enemysentinel_1512_instances.clear_saved_selection();
    if (or_temp_result_1710_27_0) {
        enemysentinel_1512_instances.save_selection();
    }
    // event 1710_27
    bool or_temp_result_1710_27_1 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1710_27_1_end;
        enemysentinel_1512_instances.clear_selection();
        for (ObjectIterator it(enemysentinel_1512_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(6))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(7)) > (5))) { it.deselect(); continue; }
        }
        if (!enemysentinel_1512_instances.has_selection()) goto or_event_1710_27_1_end;
        or_result_1710_27 = true;
        or_temp_result_1710_27_1 = true;
    }
    or_event_1710_27_1_end: ;
    if (or_temp_result_1710_27_1) {
        enemysentinel_1512_instances.save_selection();
    }
    // event 1710_27
    bool or_temp_result_1710_27_2 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1710_27_2_end;
        enemysentinel_1512_instances.clear_selection();
        for (ObjectIterator it(enemysentinel_1512_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(6))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(7)) < (0))) { it.deselect(); continue; }
        }
        if (!enemysentinel_1512_instances.has_selection()) goto or_event_1710_27_2_end;
        or_result_1710_27 = true;
        or_temp_result_1710_27_2 = true;
        or_event_1710_27_2_end: ;
        if (or_temp_result_1710_27_2) {
            enemysentinel_1512_instances.save_selection();
        }
        if (!or_result_1710_27) goto or_final_or_event_1710_27_2_end;
        enemysentinel_1512_instances.empty_selection();
        if (or_temp_result_1710_27_0 || or_temp_result_1710_27_1 || or_temp_result_1710_27_2) {
            enemysentinel_1512_instances.restore_selection();
        }
        for (ObjectIterator it(enemysentinel_1512_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(7, 1);
        }
    }
    or_final_or_event_1710_27_2_end: ;
}
void Frames::event_func_6396()
{
    // event 1711_27
    {
        if (!(group_main_engine_1)) goto event_1711_27_end;
        enemysentinel_1512_instances.clear_selection();
        for (ObjectIterator it(enemysentinel_1512_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(6))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(7)) == (5))) { it.deselect(); continue; }
        }
        if (!enemysentinel_1512_instances.has_selection()) goto event_1711_27_end;
        for (ObjectIterator it(enemysentinel_1512_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(get_direction_int(((Active*)*it)->x, ((Active*)*it)->y, ((Active*)get_instance(player_406_instances))->x + 0, ((Active*)get_instance(player_406_instances))->y + 0));
            ((Active*)*it)->set_direction(((((Active*)*it)->get_direction()+2)/MathHelper()/8)*8);
        }
    }
    event_1711_27_end: ;
}
void Frames::event_func_6397()
{
    // event 1712_27
    {
        if (!(group_main_engine_1)) goto event_1712_27_end;
        enemysentinel_1512_instances.clear_selection();
        for (ObjectIterator it(enemysentinel_1512_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(6))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(7)) == (5))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->test_direction(((Active*)get_single(enemysentinel_1512_instances, default_active_instance))->get_frame()*4))) { it.deselect(); continue; }
        }
        if (!enemysentinel_1512_instances.has_selection()) goto event_1712_27_end;
        for (ObjectIterator it(enemysentinel_1512_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(7);
            ((Active*)*it)->alterables->values.add(7, 1);
        }
    }
    event_1712_27_end: ;
}
void Frames::event_func_6398()
{
    // event 1713_27
    {
        if (!(group_main_engine_1)) goto event_1713_27_end;
        enemysentinel_1512_instances.clear_selection();
        for (ObjectIterator it(enemysentinel_1512_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(6))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(7)) == (40))) { it.deselect(); continue; }
        }
        if (!enemysentinel_1512_instances.has_selection()) goto event_1713_27_end;
        FrameObject * single_instance_1713_27_0; single_instance_1713_27_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemysentinel_1512_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_enemysentinelspike_1445(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1713_27_0 == NULL)
                    single_instance_1713_27_0 = new_obj;
            }
        }
        if (single_instance_1713_27_0 == NULL) {
            single_instance_1713_27_0 = add_object(create_enemysentinelspike_1445(0, 0), 0);
            single_instance_1713_27_0->destroy();
        }
        ((Active*)single_instance_1713_27_0)->move_back(((Active*)get_single(enemysentinel_1512_instances)));
        ((Active*)((Active*)single_instance_1713_27_0))->set_direction(((Active*)get_single(enemysentinel_1512_instances, default_active_instance))->get_direction()-4);
    }
    event_1713_27_end: ;
}
void Frames::event_func_6399()
{
    // event 1714_27
    {
        if (!(group_main_engine_1)) goto event_1714_27_end;
        enemysentinel_1512_instances.clear_selection();
        for (ObjectIterator it(enemysentinel_1512_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(6))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(7)) == (40))) { it.deselect(); continue; }
        }
        if (!enemysentinel_1512_instances.has_selection()) goto event_1714_27_end;
        FrameObject * single_instance_1714_27_0; single_instance_1714_27_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemysentinel_1512_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_enemysentinelspike_1445(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1714_27_0 == NULL)
                    single_instance_1714_27_0 = new_obj;
            }
        }
        if (single_instance_1714_27_0 == NULL) {
            single_instance_1714_27_0 = add_object(create_enemysentinelspike_1445(0, 0), 0);
            single_instance_1714_27_0->destroy();
        }
        ((Active*)single_instance_1714_27_0)->move_back(((Active*)get_single(enemysentinel_1512_instances)));
        ((Active*)((Active*)single_instance_1714_27_0))->set_direction(((Active*)get_single(enemysentinel_1512_instances, default_active_instance))->get_direction()+4);
        for (ObjectIterator it(enemysentinel_1512_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(0);
            ((Active*)*it)->force_frame(((Active*)*it)->get_direction()/MathHelper()/4);
            ((Active*)*it)->restore_frame();
        }
        media.play_id(SOUND_SENTINEL_SHOT_77, -1, 1);
    }
    event_1714_27_end: ;
}
void Frames::event_func_6400()
{
    // event 1715_27
    {
        if (!(group_main_engine_1)) goto event_1715_27_end;
        enemysentinel_1512_instances.clear_selection();
        for (ObjectIterator it(enemysentinel_1512_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(7)) > (100))) { it.deselect(); continue; }
        }
        if (!enemysentinel_1512_instances.has_selection()) goto event_1715_27_end;
        for (ObjectIterator it(enemysentinel_1512_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(7, -80);
        }
    }
    event_1715_27_end: ;
}
void Frames::event_func_6401()
{
    // event 1716_27
    {
        if (!(group_main_engine_1)) goto event_1716_27_end;
        enemysentinelspike_1445_instances.clear_selection();
        for (ObjectIterator it(enemysentinelspike_1445_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_movement()->get_speed()) == (0))) { it.deselect(); continue; }
        }
        if (!enemysentinelspike_1445_instances.has_selection()) goto event_1716_27_end;
        for (ObjectIterator it(enemysentinelspike_1445_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(1);
            ((Active*)*it)->get_movement()->set_deceleration(0);
            ((Active*)*it)->set_direction(((Active*)*it)->get_direction()+16);
        }
    }
    event_1716_27_end: ;
}
void Frames::event_func_6402()
{
    // event 1717_27
    {
        if (!(group_main_engine_1)) goto event_1717_27_end;
        enemysentinelspike_1445_instances.clear_selection();
        for (ObjectIterator it(enemysentinelspike_1445_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(1))) { it.deselect(); continue; }
        }
        if (!enemysentinelspike_1445_instances.has_selection()) goto event_1717_27_end;
        for (ObjectIterator it(enemysentinelspike_1445_instances); !it.end(); ++it) {
            ((Active*)*it)->get_movement()->set_speed(get_max(2, get_min(((Active*)*it)->get_movement()->get_speed()+2, 70)));
        }
    }
    event_1717_27_end: ;
}
void Frames::event_func_6403()
{
    // event 1718_27
    {
        if (!(group_main_engine_1)) goto event_1718_27_end;
        enemysentinelspike_1445_instances.clear_selection();
        for (ObjectIterator it(enemysentinelspike_1445_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->is_near_border(-100))) { it.deselect(); continue; }
        }
        if (!enemysentinelspike_1445_instances.has_selection()) goto event_1718_27_end;
        for (ObjectIterator it(enemysentinelspike_1445_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_1718_27_end: ;
}
void Frames::event_func_6404()
{
    // event 1722_27
    {
        if (!(group_main_engine_1)) goto event_1722_27_end;
        enemysentinel_1512_instances.clear_selection();
        gimmickmovingpillar1_1423_instances.clear_selection();
        if (!check_overlap(enemysentinel_1512_instances, gimmickmovingpillar1_1423_instances)) goto event_1722_27_end;
        for (ObjectIterator it(enemysentinel_1512_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(6))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_y()) > (((Active*)get_single(gimmickmovingpillar1_1423_instances, default_active_instance))->get_box_index(1)-10))) { it.deselect(); continue; }
        }
        if (!enemysentinel_1512_instances.has_selection()) goto event_1722_27_end;
        for (ObjectIterator it(enemysentinel_1512_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.sub(5, 4);
            ((Active*)*it)->set_y(((Active*)*it)->get_y()-4);
        }
    }
    event_1722_27_end: ;
}
void Frames::event_func_6405()
{
    // event 1723_27
    bool or_result_1723_27 = false;
    bool or_temp_result_1723_27_0 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1723_27_0_end;
        enemysentinel_1512_instances.clear_selection();
        gimmickmovingpillar1_1423_instances.clear_selection();
        if (!check_overlap(enemysentinel_1512_instances, gimmickmovingpillar1_1423_instances)) goto or_event_1723_27_0_end;
        for (ObjectIterator it(enemysentinel_1512_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(6))) { it.deselect(); continue; }
        }
        if (!enemysentinel_1512_instances.has_selection()) goto or_event_1723_27_0_end;
        if (!(test_obstacle(((Active*)get_single(enemysentinel_1512_instances, default_active_instance))->get_x(), ((Active*)get_single(enemysentinel_1512_instances, default_active_instance))->get_y()-10))) goto or_event_1723_27_0_end;
        or_result_1723_27 = true;
        or_temp_result_1723_27_0 = true;
    }
    or_event_1723_27_0_end: ;
    enemysentinel_1512_instances.clear_saved_selection();
    gimmickmovingpillar1_1423_instances.clear_saved_selection();
    if (or_temp_result_1723_27_0) {
        enemysentinel_1512_instances.save_selection();
        gimmickmovingpillar1_1423_instances.save_selection();
    }
    // event 1723_27
    bool or_temp_result_1723_27_1 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1723_27_1_end;
        enemysentinel_1512_instances.clear_selection();
        for (ObjectIterator it(enemysentinel_1512_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->overlaps_background())) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(6))) { it.deselect(); continue; }
        }
        if (!enemysentinel_1512_instances.has_selection()) goto or_event_1723_27_1_end;
        if (!(test_obstacle(((Active*)get_single(enemysentinel_1512_instances, default_active_instance))->get_x(), ((Active*)get_single(enemysentinel_1512_instances, default_active_instance))->get_y()-10))) goto or_event_1723_27_1_end;
        if (!(test_obstacle(((Active*)get_single(enemysentinel_1512_instances, default_active_instance))->get_x(), ((Active*)get_single(enemysentinel_1512_instances, default_active_instance))->get_y()+10))) goto or_event_1723_27_1_end;
        or_result_1723_27 = true;
        or_temp_result_1723_27_1 = true;
        or_event_1723_27_1_end: ;
        if (or_temp_result_1723_27_1) {
            enemysentinel_1512_instances.save_selection();
        }
        if (!or_result_1723_27) goto or_final_or_event_1723_27_1_end;
        enemysentinel_1512_instances.empty_selection();
        gimmickmovingpillar1_1423_instances.empty_selection();
        if (or_temp_result_1723_27_0 || or_temp_result_1723_27_1) {
            enemysentinel_1512_instances.restore_selection();
        }
        if (or_temp_result_1723_27_0) {
            gimmickmovingpillar1_1423_instances.restore_selection();
        }
        for (ObjectIterator it(enemysentinel_1512_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, 0);
            ((Active*)*it)->alterables->flags.enable(6);
            ((Active*)*it)->alterables->values.set(24, 1);
        }
    }
    or_final_or_event_1723_27_1_end: ;
}
void Frames::event_func_6406()
{
    // event 1724_27
    {
        if (!(group_main_engine_1)) goto event_1724_27_end;
        enemysentinel_1512_instances.clear_selection();
        for (ObjectIterator it(enemysentinel_1512_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
        }
        if (!enemysentinel_1512_instances.has_selection()) goto event_1724_27_end;
        qualifier_19.clear_selection();
        if (!check_overlap(enemysentinel_1512_instances, qualifier_19)) goto event_1724_27_end;
        FrameObject * single_instance_1724_27_0; single_instance_1724_27_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemysentinel_1512_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_objectkeystone_328(parent->x + 0, parent->y + -8), parent->layer);
                if (single_instance_1724_27_0 == NULL)
                    single_instance_1724_27_0 = new_obj;
            }
        }
        if (single_instance_1724_27_0 == NULL) {
            single_instance_1724_27_0 = add_object(create_objectkeystone_328(0, 0), 0);
            single_instance_1724_27_0->destroy();
        }
        ((Active*)((Active*)single_instance_1724_27_0))->set_direction(1);
        FrameObject * single_instance_1724_27_1; single_instance_1724_27_1 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemysentinel_1512_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion01_326(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1724_27_1 == NULL)
                    single_instance_1724_27_1 = new_obj;
            }
        }
        if (single_instance_1724_27_1 == NULL) {
            single_instance_1724_27_1 = add_object(create_effectsexplosion01_326(0, 0), 0);
            single_instance_1724_27_1->destroy();
        }
        for (ObjectIterator it(enemysentinel_1512_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, -5);
        }
        media.play_id(SOUND_ENEMY_BOTKILL_2_29, -1, 1);
        media.play_id(SOUND_ITEM_ITEMBOX_12, -1, 1);
        FrameObject * single_instance_1724_27_2; single_instance_1724_27_2 = NULL;
        // select single: true false false
        for (QualifierIterator p_it(qualifier_19); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_monitorbroken_348(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1724_27_2 == NULL)
                    single_instance_1724_27_2 = new_obj;
            }
        }
        if (single_instance_1724_27_2 == NULL) {
            single_instance_1724_27_2 = add_object(create_monitorbroken_348(0, 0), 0);
            single_instance_1724_27_2->destroy();
        }
        FrameObject * single_instance_1724_27_3; single_instance_1724_27_3 = NULL;
        // select single: true false false
        for (QualifierIterator p_it(qualifier_19); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_monitoricon_349(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1724_27_3 == NULL)
                    single_instance_1724_27_3 = new_obj;
            }
        }
        if (single_instance_1724_27_3 == NULL) {
            single_instance_1724_27_3 = add_object(create_monitoricon_349(0, 0), 0);
            single_instance_1724_27_3->destroy();
        }
        for (QualifierIterator it(qualifier_19); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.disable(0);
            ((Active*)*it)->destroy();
        }
        ((Active*)((Active*)single_instance_1724_27_2))->set_direction(((Active*)get_single(qualifier_19, default_active_instance))->alterables->values.get(3));
        ((Active*)((Active*)single_instance_1724_27_2))->move_back();
        ((Active*)((Active*)single_instance_1724_27_3))->force_frame(((Active*)get_single(qualifier_19, default_active_instance))->alterables->values.get(2));
        {
            loop_spawndebris_running = true;
            int times = int(5);
            loop_spawndebris_index = 0;
            while (loop_spawndebris_index < times) {
                loop_spawndebris_27();
                if (!loop_spawndebris_running) break;
                loop_spawndebris_index++;
            }
        }
        // {}
        // {(32792, 2): 'qualifier_19', (342, 2): 'monitorwoodshield_342_instances', (1512, 2): 'enemysentinel_1512_instances', (425, 2): 'monitorinvincibility_425_instances', (427, 2): 'monitor1up_427_instances', (341, 2): 'monitorcrystals_341_instances', (343, 2): 'monitorearthshield_343_instances', (346, 2): 'monitormetalshield_346_instances', (582, 2): 'monitorbomb_582_instances', (344, 2): 'monitorwatershield_344_instances', (345, 2): 'monitorfireshield_345_instances', (426, 2): 'monitorcrate_426_instances', (581, 2): 'monitorkeystone_581_instances', (424, 2): 'monitorrings_424_instances'}
    }
    event_1724_27_end: ;
}
void Frames::event_func_6407()
{
    // event 1725_27
    {
        if (!(group_main_engine_1)) goto event_1725_27_end;
        enemysentinel_1512_instances.clear_selection();
        for (ObjectIterator it(enemysentinel_1512_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->overlaps_background())) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(24)) > (0))) { it.deselect(); continue; }
        }
        if (!enemysentinel_1512_instances.has_selection()) goto event_1725_27_end;
        FrameObject * single_instance_1725_27_0; single_instance_1725_27_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemysentinel_1512_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_objectkeystone_328(parent->x + 0, parent->y + -8), parent->layer);
                if (single_instance_1725_27_0 == NULL)
                    single_instance_1725_27_0 = new_obj;
            }
        }
        if (single_instance_1725_27_0 == NULL) {
            single_instance_1725_27_0 = add_object(create_objectkeystone_328(0, 0), 0);
            single_instance_1725_27_0->destroy();
        }
        ((Active*)((Active*)single_instance_1725_27_0))->set_direction(1);
        FrameObject * single_instance_1725_27_1; single_instance_1725_27_1 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemysentinel_1512_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion01_326(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1725_27_1 == NULL)
                    single_instance_1725_27_1 = new_obj;
            }
        }
        if (single_instance_1725_27_1 == NULL) {
            single_instance_1725_27_1 = add_object(create_effectsexplosion01_326(0, 0), 0);
            single_instance_1725_27_1->destroy();
        }
        for (ObjectIterator it(enemysentinel_1512_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, -5);
        }
        media.play_id(SOUND_ENEMY_BOTKILL_2_29, -1, 1);
        {
            loop_spawndebris_running = true;
            int times = int(5);
            loop_spawndebris_index = 0;
            while (loop_spawndebris_index < times) {
                loop_spawndebris_27();
                if (!loop_spawndebris_running) break;
                loop_spawndebris_index++;
            }
        }
        // {}
        // {(1512, 2): 'enemysentinel_1512_instances'}
    }
    event_1725_27_end: ;
}
void Frames::event_func_6408()
{
    // event 1726_27
    bool or_result_1726_27 = false;
    bool or_temp_result_1726_27_0 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1726_27_0_end;
        enemysentinel_1512_instances.clear_selection();
        qualifier_7.clear_selection();
        if (!check_overlap(enemysentinel_1512_instances, qualifier_7)) goto or_event_1726_27_0_end;
        for (ObjectIterator it(enemysentinel_1512_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(24)) > (0))) { it.deselect(); continue; }
        }
        if (!enemysentinel_1512_instances.has_selection()) goto or_event_1726_27_0_end;
        or_result_1726_27 = true;
        or_temp_result_1726_27_0 = true;
    }
    or_event_1726_27_0_end: ;
    enemysentinel_1512_instances.clear_saved_selection();
    qualifier_7.clear_saved_selection();
    if (or_temp_result_1726_27_0) {
        enemysentinel_1512_instances.save_selection();
        qualifier_7.save_selection();
    }
    // event 1726_27
    bool or_temp_result_1726_27_1 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1726_27_1_end;
        enemysentinel_1512_instances.clear_selection();
        qualifier_8.clear_selection();
        if (!check_overlap(enemysentinel_1512_instances, qualifier_8)) goto or_event_1726_27_1_end;
        for (ObjectIterator it(enemysentinel_1512_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(24)) > (0))) { it.deselect(); continue; }
        }
        if (!enemysentinel_1512_instances.has_selection()) goto or_event_1726_27_1_end;
        or_result_1726_27 = true;
        or_temp_result_1726_27_1 = true;
        or_event_1726_27_1_end: ;
        qualifier_8.clear_saved_selection();
        if (or_temp_result_1726_27_1) {
            enemysentinel_1512_instances.save_selection();
            qualifier_8.save_selection();
        }
        if (!or_result_1726_27) goto or_final_or_event_1726_27_1_end;
        qualifier_8.empty_selection();
        qualifier_7.empty_selection();
        enemysentinel_1512_instances.empty_selection();
        if (or_temp_result_1726_27_0) {
            qualifier_7.restore_selection();
        }
        if (or_temp_result_1726_27_0 || or_temp_result_1726_27_1) {
            enemysentinel_1512_instances.restore_selection();
        }
        if (or_temp_result_1726_27_1) {
            qualifier_8.restore_selection();
        }
        FrameObject * single_instance_1726_27_0; single_instance_1726_27_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemysentinel_1512_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_objectkeystone_328(parent->x + 0, parent->y + -8), parent->layer);
                if (single_instance_1726_27_0 == NULL)
                    single_instance_1726_27_0 = new_obj;
            }
        }
        if (single_instance_1726_27_0 == NULL) {
            single_instance_1726_27_0 = add_object(create_objectkeystone_328(0, 0), 0);
            single_instance_1726_27_0->destroy();
        }
        ((Active*)((Active*)single_instance_1726_27_0))->set_direction(1);
        FrameObject * single_instance_1726_27_1; single_instance_1726_27_1 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemysentinel_1512_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion01_326(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1726_27_1 == NULL)
                    single_instance_1726_27_1 = new_obj;
            }
        }
        if (single_instance_1726_27_1 == NULL) {
            single_instance_1726_27_1 = add_object(create_effectsexplosion01_326(0, 0), 0);
            single_instance_1726_27_1->destroy();
        }
        for (ObjectIterator it(enemysentinel_1512_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, -5);
        }
        media.play_id(SOUND_ENEMY_BOTKILL_2_29, -1, 1);
        {
            loop_spawndebris_running = true;
            int times = int(5);
            loop_spawndebris_index = 0;
            while (loop_spawndebris_index < times) {
                loop_spawndebris_27();
                if (!loop_spawndebris_running) break;
                loop_spawndebris_index++;
            }
        }
        // {}
        // {(2668, 2): 'levelfireplatform1_2668_instances', (374, 2): 'laddertop_374_instances', (1424, 2): 'gimmickmovingpillar2_1424_instances', (1834, 2): 'leveltrolleyplatform2_1834_instances', (1512, 2): 'enemysentinel_1512_instances', (2132, 2): 'hazardspikesright_580_instances', (4021, 2): 'hazardspikesright2_4021_instances', (3356, 2): 'objectswitchblock2_3356_instances', (1518, 2): 'levellayer015_1277_instances', (581, 2): 'monitorkeystone_581_instances', (3951, 2): 'hslayer1pipe5_3951_instances', (976, 2): 'spiraltunnelmask_976_instances', (1841, 2): 'gimmickverticalhalfpipe5_1841_instances', (1783, 2): 'levelferriswheel4_1783_instances', (772, 2): 'switchdoor2_772_instances', (1893, 2): 'bossgate_1893_instances', (404, 2): 'playeractionvaluesa_404_instances', (3819, 2): 'customtile5_3819_instances', (2129, 2): 'hazardspikesup_577_instances', (1403, 2): 'levelfloatingplatform2_1403_instances', (2442, 2): 'hazardspikesup_577_instances', (1761, 2): 'layer1loop3_1761_instances', (3651, 2): 'fdlooplayer12_3651_instances', (1270, 2): 'gimmickmovingfloor2_1270_instances', (850, 2): 'levelcrusher1_850_instances', (2985, 2): 'active_2985_instances', (2740, 2): 'levelspinplatform_2740_instances', (2827, 2): 'tbpipeloop5_2827_instances', (2320, 2): 'gimmickchainwallmaskdown_2320_instances', (1050, 2): 'treetrunk_1050_instances', (831, 2): 'breakableaquabrick2_831_instances', (1102, 2): 'levellayer1loop03_1102_instances', (2730, 2): 'objectexplosiveblock_2730_instances', (401, 2): 'mastergroupsa_401_instances', (1277, 2): 'levellayer015_1277_instances', (1780, 2): 'levelferriswheel1_1780_instances', (857, 2): 'slimefloor_857_instances', (366, 2): 'levellayer116_366_instances', (453, 2): 'yellowspringleft_453_instances', (2240, 2): 'sbloop6_2240_instances', (1836, 2): 'gimmickverticalhalfpipe1_1836_instances', (2292, 2): 'gimmickswingplatform_786_instances', (1872, 2): 'layer0loop3_1872_instances', (1975, 2): 'turningspring_1975_instances', (3470, 2): 'airlock4_3470_instances', (2211, 2): 'levelsbplatform3_2211_instances', (3348, 2): 'bgloop2_3348_instances', (2263, 2): 'levelcrystalspike_2263_instances', (3558, 2): 'fdplatform_3558_instances', (2980, 2): 'pllayer11_2980_instances', (1505, 2): 'breakableruins_1200_instances', (968, 2): 'hazardspikesup_577_instances', (1746, 2): 'gimmicklanternbridge5_1746_instances', (1833, 2): 'leveltrolleyplatform_1833_instances', (1429, 2): 'levelminetrackswitch_1429_instances', (2289, 2): 'sbloop7_2289_instances', (2131, 2): 'hazardspikesleft_579_instances', (3355, 2): 'objectswitchblock1_3355_instances', (2848, 2): 'gimmickconveyorbeltleft3_2848_instances', (1763, 2): 'breakablewall_1763_instances', (1517, 2): 'levellayer02_1254_instances', (1256, 2): 'gimmickrelicflippanel_1256_instances', (1010, 2): 'switchdoor_756_instances', (2900, 2): 'bosstbplatform_2900_instances', (2987, 2): 'pllayer12_2987_instances', (1210, 2): 'hazardspikesright_580_instances', (1395, 2): 'rmalternatepath2_1395_instances', (3188, 2): 'levelthcollapsingplatformpiece_3188_instances', (2871, 2): 'tbpipeloop10_2871_instances', (3142, 2): 'hazardspikesleft_579_instances', (674, 2): 'levelaxelplatform1_674_instances', (429, 2): 'gimmickbridgelog_429_instances', (2318, 2): 'breakablefloor2_1776_instances', (455, 2): 'redspringupright_455_instances', (2354, 2): 'gimmickbridgelog_429_instances', (1269, 2): 'gimmickmovingfloor1_1269_instances', (2032, 2): 'breakablefloor2_1776_instances', (762, 2): 'aquabrickplatform_762_instances', (2739, 2): 'levelpistonplatform1_2739_instances', (1049, 2): 'levelballtunnel1_1049_instances', (3456, 2): 'scrollingfloor2_3456_instances', (2284, 2): 'pushableblock4_2284_instances', (1101, 2): 'levellayer115_1101_instances', (2238, 2): 'sbloop5_2238_instances', (2325, 2): 'levelsbmovingblock1_2325_instances', (3185, 2): 'enemyrocketpunchershield_3185_instances', (1414, 2): 'gimmickelevator2_1414_instances', (365, 2): 'levellayer115_365_instances', (3954, 2): 'hslayer0pipe_3954_instances', (1748, 2): 'gimmicklanternbridge7_1748_instances', (1431, 2): 'levelhandcar_1431_instances', (2106, 2): 'shipplatform1_2106_instances', (3832, 2): 'customtile18_3832_instances', (1887, 2): 'layer0block_1887_instances', (3469, 2): 'airlock1_3469_instances', (1519, 2): 'gimmickdrillplatform_1519_instances', (2281, 2): 'levelballtunnel3_2281_instances', (1012, 2): 'levellayer115_365_instances', (3838, 2): 'customtile24_3838_instances', (1877, 2): 'largecolumn2_1877_instances', (3664, 2): 'fdlooplayer15_3664_instances', (3347, 2): 'bgloop1_3347_instances', (2840, 2): 'gimmickconveyorbeltright_2840_instances', (3214, 2): 'bossdoor_3214_instances', (3557, 2): 'lockedlabdoorbarrier_3557_instances', (1248, 2): 'levellayer101_1248_instances', (2113, 2): 'switchplatform_2113_instances', (2472, 2): 'levelicebarrier_2472_instances', (1202, 2): 'digspothole_1202_instances', (3337, 2): 'levelcrankferris_3337_instances', (2846, 2): 'gimmickconveyorbeltleft_2846_instances', (1745, 2): 'gimmicklanternbridge4_1745_instances', (1254, 2): 'levellayer02_1254_instances', (2478, 2): 'gimmickflyingleafplatformmask_2478_instances', (3589, 2): 'objectbiglift_3589_instances', (3180, 2): 'levelhideoutplatform1_3180_instances', (2443, 2): 'leveljccollapsingplatformpiece_2443_instances', (1271, 2): 'gimmickmovingfloor3_1271_instances', (3057, 2): 'objectvanishingblock_3057_instances', (851, 2): 'levelcrusher2_851_instances', (344, 2): 'monitorwatershield_344_instances', (1209, 2): 'hazardspikesleft_579_instances', (3941, 2): 'hslayer1pipe3_3941_instances', (2224, 2): 'sbloop1_2224_instances', (3187, 2): 'levelthcollapsingplatform_3187_instances', (550, 2): 'pushableblock1_550_instances', (2030, 2): 'carouselplatform_2030_instances', (3141, 2): 'hazardspikesup_577_instances', (1784, 2): 'hazardspikesup_577_instances', (2317, 2): 'breakablefloor1_1775_instances', (3956, 2): 'hslayer0pipe3_3956_instances', (2108, 2): 'shipplatform3_2108_instances', (761, 2): 'breakableaquabrick_761_instances', (32782, 2): 'qualifier_7', (1740, 2): 'gimmickrollingarchbase_1740_instances', (1423, 2): 'gimmickmovingpillar1_1423_instances', (4233, 2): 'floorcandle2_4233_instances', (3824, 2): 'customtile10_3824_instances', (2823, 2): 'gimmickcrankplatformtop1_2823_instances', (3830, 2): 'customtile16_3830_instances', (3656, 2): 'fdlooplayer02_3656_instances', (958, 2): 'levelmovingplatform2_958_instances', (3953, 2): 'hslayer1pipe7_3953_instances', (1747, 2): 'gimmicklanternbridge6_1747_instances', (1421, 2): 'gimmickrisingswing_1421_instances', (3662, 2): 'fdlooplayer04_3662_instances', (2464, 2): 'jcloop3_2464_instances', (1194, 2): 'gimmickrelicpanel_1194_instances', (790, 2): 'levelcrusher1_790_instances', (826, 2): 'levellayer1loop03_826_instances', (1011, 2): 'levellayer1loop03_826_instances', (2470, 2): 'hazardspikesright_580_instances', (3837, 2): 'customtile23_3837_instances', (3060, 2): 'gimmickbreakoutplatform_3060_instances', (458, 2): 'redspringright_458_instances', (2435, 2): 'enemybullfragmask_2435_instances', (3126, 2): 'enemytotematic_3126_instances', (756, 2): 'switchdoor_756_instances', (1980, 2): 'levelmovingplatform1_1980_instances', (2845, 2): 'tbpipeloop9_2845_instances', (1253, 2): 'levellayer001_1253_instances', (3143, 2): 'hazardspikesright_580_instances', (675, 2): 'levelaxelplatform2_675_instances', (342, 2): 'monitorwoodshield_342_instances', (2477, 2): 'leveljccollapsingplatform_2460_instances', (542, 2): 'levelfloatingplatform_542_instances', (578, 2): 'hazardspikesdown_578_instances', (763, 2): 'collapsingplatform_763_instances', (3948, 2): 'hslayer1pipe_3948_instances', (2239, 2): 'sbloop4_2239_instances', (4025, 2): 'collapsingsegment2_4025_instances', (3360, 2): 'objecttransporter_3360_instances', (3816, 2): 'customtile2_3816_instances', (1871, 2): 'ramp2_1871_instances', (1522, 2): 'levelrmplatform_1522_instances', (3857, 2): 'levelmovingplatform2_958_instances', (3955, 2): 'hslayer0pipe2_3955_instances', (2685, 2): 'levelscrollingplatform2_2685_instances', (1503, 2): 'levellayer117_1503_instances', (2107, 2): 'shipplatform2_2107_instances', (1600, 2): 'lightstonedoor1_1600_instances', (3489, 2): 'pressuredoor3_3489_instances', (776, 2): 'hazardspikesright_580_instances', (3654, 2): 'fdlooplayer03_3654_instances', (3839, 2): 'customtile25_3839_instances', (1028, 2): 'pushableblock2_1028_instances', (2830, 2): 'tbpipeloop4_2830_instances', (967, 2): 'levelmovingplatform3_967_instances', (424, 2): 'monitorrings_424_instances', (460, 2): 'redspringdown_460_instances', (2462, 2): 'jcloop4_2462_instances', (3829, 2): 'customtile15_3829_instances', (957, 2): 'levelvalleyplatform1_957_instances', (2744, 2): 'minibosstrapdoor_2744_instances', (2847, 2): 'gimmickconveyorbeltleft2_2847_instances', (450, 2): 'yellowspringupright_450_instances', (3968, 2): 'gimmickstarportrailplatform2_3968_instances', (3303, 2): 'levelglacierplatform2_3303_instances', (3661, 2): 'fdlooplayer14_3661_instances', (2879, 2): 'hazardspikesdown_578_instances', (4020, 2): 'hazardspikesup2_4020_instances', (2873, 2): 'gimmickwaterturbine_2873_instances', (580, 2): 'hazardspikesright_580_instances', (2469, 2): 'hazardspikesleft_579_instances', (2824, 2): 'gimmickcrankplatformtop2_2824_instances', (1025, 2): 'breakablerock2_1025_instances', (457, 2): 'redspringup_457_instances', (1840, 2): 'gimmickverticalhalfpipe2_1840_instances', (1436, 2): 'rmalternatepath_1436_instances', (2031, 2): 'breakablefloor1_1775_instances', (1524, 2): 'switchdoor_756_instances', (341, 2): 'monitorcrystals_341_instances', (1969, 2): 'levelwaterplatform_1969_instances', (1760, 2): 'layer1loop_1760_instances', (1514, 2): 'levellayer115_365_instances', (577, 2): 'hazardspikesup_577_instances', (2221, 2): 'breakablefloor2_1776_instances', (32783, 2): 'qualifier_8', (3743, 2): 'fdlasertunnelplatform_3743_instances', (1188, 2): 'hazardspikesup_577_instances', (942, 2): 'minibossbarrier_942_instances', (2053, 2): 'planeplatform_2053_instances', (1791, 2): 'minibossbulldozerhitbox_1791_instances', (978, 2): 'hazardspikesdown_578_instances', (3831, 2): 'customtile17_3831_instances', (1521, 2): 'levellayer03_1521_instances', (1276, 2): 'levellayer002_1276_instances', (774, 2): 'hazardspikesdown_578_instances', (452, 2): 'yellowspringright_452_instances', (3821, 2): 'customtile7_3821_instances', (3663, 2): 'fdlooplayer05_3663_instances', (1266, 2): 'minibossgolempiece1_1266_instances', (862, 2): 'levelaxelplatform3_862_instances', (688, 2): 'gimmickcollapsingplatformleftbrick02_688_instances', (2332, 2): 'crystalplatform_2332_instances', (2690, 2): 'airventplatform_2690_instances', (1185, 2): 'switchcolumnfront1_1185_instances', (2829, 2): 'tbpipeloop3_2829_instances', (2322, 2): 'gimmickchainwallmaskup_2322_instances', (459, 2): 'redspringleft_459_instances', (2778, 2): 'playerblocker_2778_instances', (2461, 2): 'jcloop1_2461_instances', (1796, 2): 'gimmickdragontunnelmask2_1796_instances', (449, 2): 'yellowspringupleft_449_instances', (1428, 2): 'levelfloatingplatform3_1428_instances', (2288, 2): 'active4_2288_instances', (343, 2): 'monitorearthshield_343_instances', (1884, 2): 'ramp1_1884_instances', (1838, 2): 'gimmickverticalhalfpipe3_1838_instances', (1516, 2): 'levellayer001_1253_instances', (579, 2): 'hazardspikesleft_579_instances', (1961, 2): 'layer0loop5_1961_instances', (1781, 2): 'levelferriswheel2_1781_instances', (3851, 2): 'objectspiketrap_3851_instances', (1752, 2): 'goldplatform3_1752_instances', (3841, 2): 'customtile27_3841_instances', (2669, 2): 'levellift_2669_instances', (1758, 2): 'layer0loop2_1758_instances', (1425, 2): 'gimmickmovingpillar3_1425_instances', (2982, 2): 'pllayer02_2982_instances', (2440, 2): 'levelcreekplatform_2440_instances', (1775, 2): 'breakablefloor1_1775_instances', (1513, 2): 'gimmickrollingplatformcave_1513_instances', (1268, 2): 'minibossgolem_1268_instances', (1022, 2): 'spinninglogmask_1022_instances', (3270, 2): 'gimmicksnowspiremask_3270_instances', (4023, 2): 'collapsingsegment1_4023_instances', (3655, 2): 'fdlooplayer11_3655_instances', (1187, 2): 'gimmickrollingplatform_1187_instances', (2831, 2): 'tbpipeloop6_2831_instances', (977, 2): 'hazardspikesleft_579_instances', (819, 2): 'gimmickrotatingpipe_819_instances', (2463, 2): 'jcloop2_2463_instances', (773, 2): 'hazardspikesup_577_instances', (1048, 2): 'levelfloatingplatform_1048_instances', (451, 2): 'yellowspringup_451_instances', (1071, 2): 'switchdoor_756_instances', (2770, 2): 'hazardfloortrap_2770_instances', (405, 2): 'playeractionvaluesb_405_instances', (1265, 2): 'minibossgolempiece2_1265_instances', (861, 2): 'slimeraft_861_instances', (2376, 2): 'gimmickleafplatform2_2376_instances', (2689, 2): 'lockeddoorbarrier_2689_instances', (1420, 2): 'levelmovingplatform01_1420_instances', (2280, 2): 'levelballtunnel2_2280_instances', (1876, 2): 'largecolumn_1876_instances', (2321, 2): 'gimmickcrusherplatform_2321_instances', (3960, 2): 'hslayer0pipe7_3960_instances', (1410, 2): 'pushableblock3_1410_instances', (3556, 2): 'levelelectriccrusher_3556_instances', (2286, 2): 'active2_2286_instances', (2112, 2): 'switchdoor_756_instances', (1795, 2): 'gimmickdragontunnelmask1_1795_instances', (3336, 2): 'bgplatform1_3336_instances', (3966, 2): 'gimmickrebounderend_3966_instances', (1744, 2): 'gimmicklanternbridge3_1744_instances', (3588, 2): 'fdrotatingbarrier_3588_instances', (1750, 2): 'goldplatform1_1750_instances', (1837, 2): 'gimmickverticalhalfpipe4_1837_instances', (1093, 2): 'bosstunnel2_1093_instances', (1515, 2): 'levellayer002_1276_instances', (3834, 2): 'customtile20_3834_instances', (1208, 2): 'hazardspikesdown_578_instances', (3010, 2): 'breakableplrock_3010_instances', (3815, 2): 'customtile1_3815_instances', (3553, 2): 'corkscrewdoor_3553_instances', (1014, 2): 'levellayer016_1014_instances', (3349, 2): 'bgloop3_3349_instances', (3447, 2): 'hazardspikesright_580_instances', (2842, 2): 'gimmickconveyorbeltright3_2842_instances', (825, 2): 'objectspinningbeam_825_instances', (979, 2): 'hazardspikesright_580_instances', (1757, 2): 'layer0loop_1757_instances', (1250, 2): 'levellayer1loop01_1250_instances', (846, 2): 'levelaxelplatform1_674_instances', (2981, 2): 'pllayer01_2981_instances', (775, 2): 'hazardspikesleft_579_instances', (426, 2): 'monitorcrate_426_instances', (2316, 2): 'enemymagnetizercrate_2316_instances', (969, 2): 'breakablerock_969_instances', (2306, 2): 'gimmickchainwallup_2306_instances', (3269, 2): 'objectteleblockmask_3269_instances', (1984, 2): 'layer0loop6_1984_instances', (2691, 2): 'hazardspikesup_577_instances', (1257, 2): 'levellayer0loop04_1015_instances', (2036, 2): 'scrollingfloor_2036_instances', (346, 2): 'monitormetalshield_346_instances', (1412, 2): 'active_1412_instances', (2375, 2): 'gimmickleafplatform1_2375_instances', (1955, 2): 'keyboard_1955_instances', (2226, 2): 'sbloop3_2226_instances', (3952, 2): 'hslayer1pipe6_3952_instances', (3958, 2): 'hslayer0pipe5_3958_instances', (1839, 2): 'gimmickverticalhalfpipe6_1839_instances', (2033, 2): 'bossgate_1893_instances', (3836, 2): 'customtile22_3836_instances', (1742, 2): 'gimmicklanternbridge1_1742_instances', (1409, 2): 'bossclawbase_1409_instances', (3555, 2): 'levelfdpushplatform_3555_instances', (2285, 2): 'active_2285_instances', (3826, 2): 'customtile12_3826_instances', (1200, 2): 'breakableruins_1200_instances', (2844, 2): 'tbpipeloop8_2844_instances', (1759, 2): 'layer1loop2_1759_instances', (1252, 2): 'levellayer116_366_instances', (3658, 2): 'fdlooplayer01_3658_instances', (3745, 2): 'hazardspikesleft_579_instances', (786, 2): 'gimmickswingplatform_786_instances', (1749, 2): 'gimmicklanternbridge8_1749_instances', (3833, 2): 'customtile19_3833_instances', (2308, 2): 'bosscrystalspire_2308_instances', (855, 2): 'levelaxelplatform2_675_instances', (2841, 2): 'gimmickconveyorbeltright2_2841_instances', (425, 2): 'monitorinvincibility_425_instances', (1982, 2): 'levelmovingplatform2_958_instances', (3856, 2): 'levelmovingplatform1_3856_instances', (1776, 2): 'breakablefloor2_1776_instances', (2684, 2): 'levelscrollingplatform1_2684_instances', (3129, 2): 'hazardspikesdown_578_instances', (1860, 2): 'gimmickdragontunnel1_1860_instances', (2761, 2): 'levelfireplatform2_2761_instances', (3985, 2): 'levelmovingplatform1_3856_instances', (2035, 2): 'gimmickelevator_2035_instances', (345, 2): 'monitorfireshield_345_instances', (3950, 2): 'hslayer1pipe4_3950_instances', (2287, 2): 'active3_2287_instances', (3828, 2): 'customtile14_3828_instances', (2225, 2): 'sbloop2_2225_instances', (3967, 2): 'gimmickstarportrailplatform_3967_instances', (3818, 2): 'customtile4_3818_instances', (3957, 2): 'hslayer0pipe4_3957_instances', (1751, 2): 'goldplatform2_1751_instances', (2109, 2): 'levelsbplatform1_2109_instances', (2872, 2): 'tbpipeloop11_2872_instances', (2468, 2): 'hazardspikesdown_578_instances', (3835, 2): 'customtile21_3835_instances', (2826, 2): 'tbpipeloop2_2826_instances', (456, 2): 'redspringupleft_456_instances', (1583, 2): 'spikeceiling_1583_instances', (2878, 2): 'hazardspikesright_580_instances', (1015, 2): 'levellayer0loop04_1015_instances', (3825, 2): 'customtile11_3825_instances', (1782, 2): 'levelferriswheel3_1782_instances', (1251, 2): 'levellayer1loop02_1251_instances', (847, 2): 'levelaxelplatform2_675_instances', (3657, 2): 'fdlooplayer13_3657_instances', (427, 2): 'monitor1up_427_instances', (3443, 2): 'gimmickdownhillplatform_3443_instances', (2220, 2): 'breakablefloor1_1775_instances', (2307, 2): 'gimmickchainwalldown_2307_instances', (2430, 2): 'jcslidingplatform_2430_instances', (2517, 2): 'levelicebarrier_2472_instances', (582, 2): 'monitorbomb_582_instances', (1842, 2): 'gimmickteetertotter_1842_instances', (757, 2): 'jellyspring_757_instances', (1520, 2): 'levellayer1loop2_1520_instances', (3942, 2): 'levelstarportplatform_3942_instances', (1981, 2): 'escalatorright_1981_instances', (3820, 2): 'customtile6_3820_instances', (2130, 2): 'hazardspikesdown_578_instances', (3959, 2): 'hslayer0pipe6_3959_instances', (3335, 2): 'bosshatchdoor_3335_instances', (2828, 2): 'tbpipeloop7_2828_instances', (3949, 2): 'hslayer1pipe2_3949_instances', (1743, 2): 'gimmicklanternbridge2_1743_instances', (1594, 2): 'minibossbonegolempiece5_1594_instances', (2460, 2): 'leveljccollapsingplatform_2460_instances', (3827, 2): 'customtile13_3827_instances', (3003, 2): 'levellagoonplatform2_3003_instances', (3274, 2): 'levelglacierplatform1_3274_instances', (822, 2): 'gimmickrotatingpipebase_822_instances', (3817, 2): 'customtile3_3817_instances', (1278, 2): 'gimmickaxletunnel_1278_instances', (2993, 2): 'gimmickbowarrowplatform_2993_instances', (454, 2): 'yellowspringdown_454_instances', (823, 2): 'aquabrickplatform_762_instances', (1601, 2): 'lightstonedoor2_1601_instances', (2990, 2): 'levellagoonplatform1_2990_instances', (1960, 2): 'layer0loop4_1960_instances', (2738, 2): 'levelfireplatform1_2668_instances', (2825, 2): 'tbpipeloop1_2825_instances', (2877, 2): 'hazardspikesleft_579_instances', (2212, 2): 'gimmickcannonbase_2212_instances', (1966, 2): 'escalatorleft_1966_instances', (1029, 2): 'waterfalllog_1029_instances', (3840, 2): 'customtile26_3840_instances'}
    }
    or_final_or_event_1726_27_1_end: ;
}
void Frames::event_func_6409()
{
    // event 1728_27
    {
        if (!(group_main_engine_1)) goto event_1728_27_end;
        enemysentinel_1512_instances.clear_selection();
        for (ObjectIterator it(enemysentinel_1512_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (-1))) { it.deselect(); continue; }
        }
        if (!enemysentinel_1512_instances.has_selection()) goto event_1728_27_end;
        for (ObjectIterator it(enemysentinel_1512_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_1728_27_end: ;
}
void Frames::event_func_6410()
{
    // event 1746_27
    bool or_result_1746_27 = false;
    bool or_temp_result_1746_27_0 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1746_27_0_end;
        enemyfirespitter_1401_instances.clear_selection();
        for (ObjectIterator it(enemyfirespitter_1401_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
        }
        if (!enemyfirespitter_1401_instances.has_selection()) goto or_event_1746_27_0_end;
        qualifier_7.clear_selection();
        if (!check_overlap(enemyfirespitter_1401_instances, qualifier_7)) goto or_event_1746_27_0_end;
        for (ObjectIterator it(enemyfirespitter_1401_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(24)) > (0))) { it.deselect(); continue; }
        }
        if (!enemyfirespitter_1401_instances.has_selection()) goto or_event_1746_27_0_end;
        or_result_1746_27 = true;
        or_temp_result_1746_27_0 = true;
    }
    or_event_1746_27_0_end: ;
    qualifier_7.clear_saved_selection();
    enemyfirespitter_1401_instances.clear_saved_selection();
    if (or_temp_result_1746_27_0) {
        qualifier_7.save_selection();
        enemyfirespitter_1401_instances.save_selection();
    }
    // event 1746_27
    bool or_temp_result_1746_27_1 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1746_27_1_end;
        enemyfirespitter_1401_instances.clear_selection();
        for (ObjectIterator it(enemyfirespitter_1401_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
        }
        if (!enemyfirespitter_1401_instances.has_selection()) goto or_event_1746_27_1_end;
        qualifier_8.clear_selection();
        if (!check_overlap(enemyfirespitter_1401_instances, qualifier_8)) goto or_event_1746_27_1_end;
        for (ObjectIterator it(enemyfirespitter_1401_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(24)) > (0))) { it.deselect(); continue; }
        }
        if (!enemyfirespitter_1401_instances.has_selection()) goto or_event_1746_27_1_end;
        or_result_1746_27 = true;
        or_temp_result_1746_27_1 = true;
    }
    or_event_1746_27_1_end: ;
    qualifier_8.clear_saved_selection();
    if (or_temp_result_1746_27_1) {
        enemyfirespitter_1401_instances.save_selection();
        qualifier_8.save_selection();
    }
    // event 1746_27
    bool or_temp_result_1746_27_2 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1746_27_2_end;
        enemyfirespitter_1401_instances.clear_selection();
        for (ObjectIterator it(enemyfirespitter_1401_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->overlaps_background())) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(24)) > (0))) { it.deselect(); continue; }
        }
        if (!enemyfirespitter_1401_instances.has_selection()) goto or_event_1746_27_2_end;
        or_result_1746_27 = true;
        or_temp_result_1746_27_2 = true;
        or_event_1746_27_2_end: ;
        if (or_temp_result_1746_27_2) {
            enemyfirespitter_1401_instances.save_selection();
        }
        if (!or_result_1746_27) goto or_final_or_event_1746_27_2_end;
        qualifier_8.empty_selection();
        enemyfirespitter_1401_instances.empty_selection();
        qualifier_7.empty_selection();
        if (or_temp_result_1746_27_0 || or_temp_result_1746_27_1 || or_temp_result_1746_27_2) {
            enemyfirespitter_1401_instances.restore_selection();
        }
        if (or_temp_result_1746_27_0) {
            qualifier_7.restore_selection();
        }
        if (or_temp_result_1746_27_1) {
            qualifier_8.restore_selection();
        }
        FrameObject * single_instance_1746_27_0; single_instance_1746_27_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemyfirespitter_1401_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_objectkeystone_328(parent->x + 0, parent->y + -8), parent->layer);
                if (single_instance_1746_27_0 == NULL)
                    single_instance_1746_27_0 = new_obj;
            }
        }
        if (single_instance_1746_27_0 == NULL) {
            single_instance_1746_27_0 = add_object(create_objectkeystone_328(0, 0), 0);
            single_instance_1746_27_0->destroy();
        }
        ((Active*)((Active*)single_instance_1746_27_0))->set_direction(3);
        FrameObject * single_instance_1746_27_1; single_instance_1746_27_1 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemyfirespitter_1401_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion01_326(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1746_27_1 == NULL)
                    single_instance_1746_27_1 = new_obj;
            }
        }
        if (single_instance_1746_27_1 == NULL) {
            single_instance_1746_27_1 = add_object(create_effectsexplosion01_326(0, 0), 0);
            single_instance_1746_27_1->destroy();
        }
        for (ObjectIterator it(enemyfirespitter_1401_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, -5);
        }
        {
            loop_spawndebris_running = true;
            int times = int(5);
            loop_spawndebris_index = 0;
            while (loop_spawndebris_index < times) {
                loop_spawndebris_27();
                if (!loop_spawndebris_running) break;
                loop_spawndebris_index++;
            }
        }
        // {}
        // {(2668, 2): 'levelfireplatform1_2668_instances', (374, 2): 'laddertop_374_instances', (1424, 2): 'gimmickmovingpillar2_1424_instances', (1834, 2): 'leveltrolleyplatform2_1834_instances', (2132, 2): 'hazardspikesright_580_instances', (4021, 2): 'hazardspikesright2_4021_instances', (3356, 2): 'objectswitchblock2_3356_instances', (1518, 2): 'levellayer015_1277_instances', (581, 2): 'monitorkeystone_581_instances', (3951, 2): 'hslayer1pipe5_3951_instances', (976, 2): 'spiraltunnelmask_976_instances', (1841, 2): 'gimmickverticalhalfpipe5_1841_instances', (1783, 2): 'levelferriswheel4_1783_instances', (772, 2): 'switchdoor2_772_instances', (1893, 2): 'bossgate_1893_instances', (404, 2): 'playeractionvaluesa_404_instances', (3819, 2): 'customtile5_3819_instances', (2129, 2): 'hazardspikesup_577_instances', (1403, 2): 'levelfloatingplatform2_1403_instances', (2442, 2): 'hazardspikesup_577_instances', (1761, 2): 'layer1loop3_1761_instances', (3651, 2): 'fdlooplayer12_3651_instances', (1270, 2): 'gimmickmovingfloor2_1270_instances', (850, 2): 'levelcrusher1_850_instances', (2985, 2): 'active_2985_instances', (2740, 2): 'levelspinplatform_2740_instances', (2827, 2): 'tbpipeloop5_2827_instances', (2320, 2): 'gimmickchainwallmaskdown_2320_instances', (1050, 2): 'treetrunk_1050_instances', (831, 2): 'breakableaquabrick2_831_instances', (1102, 2): 'levellayer1loop03_1102_instances', (2730, 2): 'objectexplosiveblock_2730_instances', (401, 2): 'mastergroupsa_401_instances', (1277, 2): 'levellayer015_1277_instances', (1780, 2): 'levelferriswheel1_1780_instances', (857, 2): 'slimefloor_857_instances', (366, 2): 'levellayer116_366_instances', (453, 2): 'yellowspringleft_453_instances', (2240, 2): 'sbloop6_2240_instances', (1836, 2): 'gimmickverticalhalfpipe1_1836_instances', (2292, 2): 'gimmickswingplatform_786_instances', (1872, 2): 'layer0loop3_1872_instances', (1975, 2): 'turningspring_1975_instances', (3470, 2): 'airlock4_3470_instances', (2211, 2): 'levelsbplatform3_2211_instances', (3348, 2): 'bgloop2_3348_instances', (2263, 2): 'levelcrystalspike_2263_instances', (3558, 2): 'fdplatform_3558_instances', (2980, 2): 'pllayer11_2980_instances', (1505, 2): 'breakableruins_1200_instances', (968, 2): 'hazardspikesup_577_instances', (1746, 2): 'gimmicklanternbridge5_1746_instances', (1833, 2): 'leveltrolleyplatform_1833_instances', (1429, 2): 'levelminetrackswitch_1429_instances', (2289, 2): 'sbloop7_2289_instances', (2131, 2): 'hazardspikesleft_579_instances', (3355, 2): 'objectswitchblock1_3355_instances', (2848, 2): 'gimmickconveyorbeltleft3_2848_instances', (1763, 2): 'breakablewall_1763_instances', (1517, 2): 'levellayer02_1254_instances', (1256, 2): 'gimmickrelicflippanel_1256_instances', (1010, 2): 'switchdoor_756_instances', (2900, 2): 'bosstbplatform_2900_instances', (2987, 2): 'pllayer12_2987_instances', (1210, 2): 'hazardspikesright_580_instances', (1395, 2): 'rmalternatepath2_1395_instances', (3188, 2): 'levelthcollapsingplatformpiece_3188_instances', (2871, 2): 'tbpipeloop10_2871_instances', (3142, 2): 'hazardspikesleft_579_instances', (674, 2): 'levelaxelplatform1_674_instances', (429, 2): 'gimmickbridgelog_429_instances', (2318, 2): 'breakablefloor2_1776_instances', (455, 2): 'redspringupright_455_instances', (2354, 2): 'gimmickbridgelog_429_instances', (1269, 2): 'gimmickmovingfloor1_1269_instances', (2032, 2): 'breakablefloor2_1776_instances', (762, 2): 'aquabrickplatform_762_instances', (2739, 2): 'levelpistonplatform1_2739_instances', (1049, 2): 'levelballtunnel1_1049_instances', (3456, 2): 'scrollingfloor2_3456_instances', (2284, 2): 'pushableblock4_2284_instances', (1101, 2): 'levellayer115_1101_instances', (2238, 2): 'sbloop5_2238_instances', (2325, 2): 'levelsbmovingblock1_2325_instances', (3185, 2): 'enemyrocketpunchershield_3185_instances', (1414, 2): 'gimmickelevator2_1414_instances', (365, 2): 'levellayer115_365_instances', (3954, 2): 'hslayer0pipe_3954_instances', (1748, 2): 'gimmicklanternbridge7_1748_instances', (1431, 2): 'levelhandcar_1431_instances', (2106, 2): 'shipplatform1_2106_instances', (3832, 2): 'customtile18_3832_instances', (1887, 2): 'layer0block_1887_instances', (3469, 2): 'airlock1_3469_instances', (1519, 2): 'gimmickdrillplatform_1519_instances', (2281, 2): 'levelballtunnel3_2281_instances', (1012, 2): 'levellayer115_365_instances', (3838, 2): 'customtile24_3838_instances', (1877, 2): 'largecolumn2_1877_instances', (3664, 2): 'fdlooplayer15_3664_instances', (3347, 2): 'bgloop1_3347_instances', (2840, 2): 'gimmickconveyorbeltright_2840_instances', (3214, 2): 'bossdoor_3214_instances', (3557, 2): 'lockedlabdoorbarrier_3557_instances', (1248, 2): 'levellayer101_1248_instances', (2113, 2): 'switchplatform_2113_instances', (2472, 2): 'levelicebarrier_2472_instances', (1202, 2): 'digspothole_1202_instances', (3337, 2): 'levelcrankferris_3337_instances', (2846, 2): 'gimmickconveyorbeltleft_2846_instances', (1745, 2): 'gimmicklanternbridge4_1745_instances', (1254, 2): 'levellayer02_1254_instances', (2478, 2): 'gimmickflyingleafplatformmask_2478_instances', (3589, 2): 'objectbiglift_3589_instances', (3180, 2): 'levelhideoutplatform1_3180_instances', (2443, 2): 'leveljccollapsingplatformpiece_2443_instances', (1271, 2): 'gimmickmovingfloor3_1271_instances', (3057, 2): 'objectvanishingblock_3057_instances', (851, 2): 'levelcrusher2_851_instances', (344, 2): 'monitorwatershield_344_instances', (1209, 2): 'hazardspikesleft_579_instances', (3941, 2): 'hslayer1pipe3_3941_instances', (2224, 2): 'sbloop1_2224_instances', (3187, 2): 'levelthcollapsingplatform_3187_instances', (550, 2): 'pushableblock1_550_instances', (2030, 2): 'carouselplatform_2030_instances', (3141, 2): 'hazardspikesup_577_instances', (1784, 2): 'hazardspikesup_577_instances', (2317, 2): 'breakablefloor1_1775_instances', (3956, 2): 'hslayer0pipe3_3956_instances', (2108, 2): 'shipplatform3_2108_instances', (761, 2): 'breakableaquabrick_761_instances', (32782, 2): 'qualifier_7', (1740, 2): 'gimmickrollingarchbase_1740_instances', (1423, 2): 'gimmickmovingpillar1_1423_instances', (4233, 2): 'floorcandle2_4233_instances', (3824, 2): 'customtile10_3824_instances', (2823, 2): 'gimmickcrankplatformtop1_2823_instances', (3830, 2): 'customtile16_3830_instances', (3656, 2): 'fdlooplayer02_3656_instances', (958, 2): 'levelmovingplatform2_958_instances', (3953, 2): 'hslayer1pipe7_3953_instances', (1747, 2): 'gimmicklanternbridge6_1747_instances', (1421, 2): 'gimmickrisingswing_1421_instances', (3662, 2): 'fdlooplayer04_3662_instances', (2464, 2): 'jcloop3_2464_instances', (1194, 2): 'gimmickrelicpanel_1194_instances', (790, 2): 'levelcrusher1_790_instances', (826, 2): 'levellayer1loop03_826_instances', (1011, 2): 'levellayer1loop03_826_instances', (2470, 2): 'hazardspikesright_580_instances', (3837, 2): 'customtile23_3837_instances', (3060, 2): 'gimmickbreakoutplatform_3060_instances', (458, 2): 'redspringright_458_instances', (2435, 2): 'enemybullfragmask_2435_instances', (3126, 2): 'enemytotematic_3126_instances', (756, 2): 'switchdoor_756_instances', (1980, 2): 'levelmovingplatform1_1980_instances', (2845, 2): 'tbpipeloop9_2845_instances', (1253, 2): 'levellayer001_1253_instances', (3143, 2): 'hazardspikesright_580_instances', (675, 2): 'levelaxelplatform2_675_instances', (342, 2): 'monitorwoodshield_342_instances', (2477, 2): 'leveljccollapsingplatform_2460_instances', (542, 2): 'levelfloatingplatform_542_instances', (578, 2): 'hazardspikesdown_578_instances', (763, 2): 'collapsingplatform_763_instances', (3948, 2): 'hslayer1pipe_3948_instances', (2239, 2): 'sbloop4_2239_instances', (4025, 2): 'collapsingsegment2_4025_instances', (3360, 2): 'objecttransporter_3360_instances', (3816, 2): 'customtile2_3816_instances', (1871, 2): 'ramp2_1871_instances', (1522, 2): 'levelrmplatform_1522_instances', (3857, 2): 'levelmovingplatform2_958_instances', (3955, 2): 'hslayer0pipe2_3955_instances', (2685, 2): 'levelscrollingplatform2_2685_instances', (1503, 2): 'levellayer117_1503_instances', (2107, 2): 'shipplatform2_2107_instances', (1600, 2): 'lightstonedoor1_1600_instances', (3489, 2): 'pressuredoor3_3489_instances', (776, 2): 'hazardspikesright_580_instances', (3654, 2): 'fdlooplayer03_3654_instances', (3839, 2): 'customtile25_3839_instances', (1028, 2): 'pushableblock2_1028_instances', (2830, 2): 'tbpipeloop4_2830_instances', (967, 2): 'levelmovingplatform3_967_instances', (424, 2): 'monitorrings_424_instances', (460, 2): 'redspringdown_460_instances', (2462, 2): 'jcloop4_2462_instances', (3829, 2): 'customtile15_3829_instances', (957, 2): 'levelvalleyplatform1_957_instances', (2744, 2): 'minibosstrapdoor_2744_instances', (2847, 2): 'gimmickconveyorbeltleft2_2847_instances', (450, 2): 'yellowspringupright_450_instances', (3968, 2): 'gimmickstarportrailplatform2_3968_instances', (3303, 2): 'levelglacierplatform2_3303_instances', (3661, 2): 'fdlooplayer14_3661_instances', (2879, 2): 'hazardspikesdown_578_instances', (4020, 2): 'hazardspikesup2_4020_instances', (2873, 2): 'gimmickwaterturbine_2873_instances', (580, 2): 'hazardspikesright_580_instances', (2469, 2): 'hazardspikesleft_579_instances', (2824, 2): 'gimmickcrankplatformtop2_2824_instances', (1025, 2): 'breakablerock2_1025_instances', (457, 2): 'redspringup_457_instances', (1840, 2): 'gimmickverticalhalfpipe2_1840_instances', (1436, 2): 'rmalternatepath_1436_instances', (2031, 2): 'breakablefloor1_1775_instances', (1524, 2): 'switchdoor_756_instances', (341, 2): 'monitorcrystals_341_instances', (1969, 2): 'levelwaterplatform_1969_instances', (1760, 2): 'layer1loop_1760_instances', (1514, 2): 'levellayer115_365_instances', (577, 2): 'hazardspikesup_577_instances', (2221, 2): 'breakablefloor2_1776_instances', (32783, 2): 'qualifier_8', (3743, 2): 'fdlasertunnelplatform_3743_instances', (1188, 2): 'hazardspikesup_577_instances', (942, 2): 'minibossbarrier_942_instances', (2053, 2): 'planeplatform_2053_instances', (1791, 2): 'minibossbulldozerhitbox_1791_instances', (978, 2): 'hazardspikesdown_578_instances', (3831, 2): 'customtile17_3831_instances', (1521, 2): 'levellayer03_1521_instances', (1276, 2): 'levellayer002_1276_instances', (774, 2): 'hazardspikesdown_578_instances', (452, 2): 'yellowspringright_452_instances', (3821, 2): 'customtile7_3821_instances', (3663, 2): 'fdlooplayer05_3663_instances', (1266, 2): 'minibossgolempiece1_1266_instances', (862, 2): 'levelaxelplatform3_862_instances', (688, 2): 'gimmickcollapsingplatformleftbrick02_688_instances', (2332, 2): 'crystalplatform_2332_instances', (2690, 2): 'airventplatform_2690_instances', (1185, 2): 'switchcolumnfront1_1185_instances', (2829, 2): 'tbpipeloop3_2829_instances', (2322, 2): 'gimmickchainwallmaskup_2322_instances', (459, 2): 'redspringleft_459_instances', (2778, 2): 'playerblocker_2778_instances', (2461, 2): 'jcloop1_2461_instances', (1796, 2): 'gimmickdragontunnelmask2_1796_instances', (449, 2): 'yellowspringupleft_449_instances', (1428, 2): 'levelfloatingplatform3_1428_instances', (2288, 2): 'active4_2288_instances', (343, 2): 'monitorearthshield_343_instances', (1884, 2): 'ramp1_1884_instances', (1838, 2): 'gimmickverticalhalfpipe3_1838_instances', (1516, 2): 'levellayer001_1253_instances', (579, 2): 'hazardspikesleft_579_instances', (1961, 2): 'layer0loop5_1961_instances', (1781, 2): 'levelferriswheel2_1781_instances', (3851, 2): 'objectspiketrap_3851_instances', (1752, 2): 'goldplatform3_1752_instances', (3841, 2): 'customtile27_3841_instances', (2669, 2): 'levellift_2669_instances', (1758, 2): 'layer0loop2_1758_instances', (1425, 2): 'gimmickmovingpillar3_1425_instances', (2982, 2): 'pllayer02_2982_instances', (2440, 2): 'levelcreekplatform_2440_instances', (1775, 2): 'breakablefloor1_1775_instances', (1513, 2): 'gimmickrollingplatformcave_1513_instances', (1268, 2): 'minibossgolem_1268_instances', (1022, 2): 'spinninglogmask_1022_instances', (3270, 2): 'gimmicksnowspiremask_3270_instances', (4023, 2): 'collapsingsegment1_4023_instances', (3655, 2): 'fdlooplayer11_3655_instances', (1187, 2): 'gimmickrollingplatform_1187_instances', (2831, 2): 'tbpipeloop6_2831_instances', (977, 2): 'hazardspikesleft_579_instances', (819, 2): 'gimmickrotatingpipe_819_instances', (2463, 2): 'jcloop2_2463_instances', (773, 2): 'hazardspikesup_577_instances', (1048, 2): 'levelfloatingplatform_1048_instances', (451, 2): 'yellowspringup_451_instances', (1071, 2): 'switchdoor_756_instances', (2770, 2): 'hazardfloortrap_2770_instances', (405, 2): 'playeractionvaluesb_405_instances', (1265, 2): 'minibossgolempiece2_1265_instances', (861, 2): 'slimeraft_861_instances', (2376, 2): 'gimmickleafplatform2_2376_instances', (2689, 2): 'lockeddoorbarrier_2689_instances', (1420, 2): 'levelmovingplatform01_1420_instances', (2280, 2): 'levelballtunnel2_2280_instances', (1876, 2): 'largecolumn_1876_instances', (2321, 2): 'gimmickcrusherplatform_2321_instances', (3960, 2): 'hslayer0pipe7_3960_instances', (1410, 2): 'pushableblock3_1410_instances', (3556, 2): 'levelelectriccrusher_3556_instances', (2286, 2): 'active2_2286_instances', (2112, 2): 'switchdoor_756_instances', (1795, 2): 'gimmickdragontunnelmask1_1795_instances', (3336, 2): 'bgplatform1_3336_instances', (3966, 2): 'gimmickrebounderend_3966_instances', (1744, 2): 'gimmicklanternbridge3_1744_instances', (3588, 2): 'fdrotatingbarrier_3588_instances', (1750, 2): 'goldplatform1_1750_instances', (1837, 2): 'gimmickverticalhalfpipe4_1837_instances', (1093, 2): 'bosstunnel2_1093_instances', (1515, 2): 'levellayer002_1276_instances', (3834, 2): 'customtile20_3834_instances', (1208, 2): 'hazardspikesdown_578_instances', (3010, 2): 'breakableplrock_3010_instances', (3815, 2): 'customtile1_3815_instances', (3553, 2): 'corkscrewdoor_3553_instances', (1014, 2): 'levellayer016_1014_instances', (3349, 2): 'bgloop3_3349_instances', (3447, 2): 'hazardspikesright_580_instances', (2842, 2): 'gimmickconveyorbeltright3_2842_instances', (825, 2): 'objectspinningbeam_825_instances', (979, 2): 'hazardspikesright_580_instances', (1757, 2): 'layer0loop_1757_instances', (1250, 2): 'levellayer1loop01_1250_instances', (846, 2): 'levelaxelplatform1_674_instances', (2981, 2): 'pllayer01_2981_instances', (775, 2): 'hazardspikesleft_579_instances', (426, 2): 'monitorcrate_426_instances', (2316, 2): 'enemymagnetizercrate_2316_instances', (969, 2): 'breakablerock_969_instances', (2306, 2): 'gimmickchainwallup_2306_instances', (3269, 2): 'objectteleblockmask_3269_instances', (1984, 2): 'layer0loop6_1984_instances', (2691, 2): 'hazardspikesup_577_instances', (1257, 2): 'levellayer0loop04_1015_instances', (2036, 2): 'scrollingfloor_2036_instances', (346, 2): 'monitormetalshield_346_instances', (1412, 2): 'active_1412_instances', (2375, 2): 'gimmickleafplatform1_2375_instances', (1955, 2): 'keyboard_1955_instances', (2226, 2): 'sbloop3_2226_instances', (3952, 2): 'hslayer1pipe6_3952_instances', (3958, 2): 'hslayer0pipe5_3958_instances', (1839, 2): 'gimmickverticalhalfpipe6_1839_instances', (2033, 2): 'bossgate_1893_instances', (3836, 2): 'customtile22_3836_instances', (1742, 2): 'gimmicklanternbridge1_1742_instances', (1409, 2): 'bossclawbase_1409_instances', (3555, 2): 'levelfdpushplatform_3555_instances', (2285, 2): 'active_2285_instances', (3826, 2): 'customtile12_3826_instances', (1200, 2): 'breakableruins_1200_instances', (2844, 2): 'tbpipeloop8_2844_instances', (1759, 2): 'layer1loop2_1759_instances', (1252, 2): 'levellayer116_366_instances', (3658, 2): 'fdlooplayer01_3658_instances', (3745, 2): 'hazardspikesleft_579_instances', (786, 2): 'gimmickswingplatform_786_instances', (1749, 2): 'gimmicklanternbridge8_1749_instances', (3833, 2): 'customtile19_3833_instances', (2308, 2): 'bosscrystalspire_2308_instances', (855, 2): 'levelaxelplatform2_675_instances', (2841, 2): 'gimmickconveyorbeltright2_2841_instances', (425, 2): 'monitorinvincibility_425_instances', (1982, 2): 'levelmovingplatform2_958_instances', (3856, 2): 'levelmovingplatform1_3856_instances', (1776, 2): 'breakablefloor2_1776_instances', (2684, 2): 'levelscrollingplatform1_2684_instances', (3129, 2): 'hazardspikesdown_578_instances', (1860, 2): 'gimmickdragontunnel1_1860_instances', (2761, 2): 'levelfireplatform2_2761_instances', (3985, 2): 'levelmovingplatform1_3856_instances', (2035, 2): 'gimmickelevator_2035_instances', (345, 2): 'monitorfireshield_345_instances', (3950, 2): 'hslayer1pipe4_3950_instances', (2287, 2): 'active3_2287_instances', (3828, 2): 'customtile14_3828_instances', (2225, 2): 'sbloop2_2225_instances', (3967, 2): 'gimmickstarportrailplatform_3967_instances', (3818, 2): 'customtile4_3818_instances', (3957, 2): 'hslayer0pipe4_3957_instances', (1751, 2): 'goldplatform2_1751_instances', (2109, 2): 'levelsbplatform1_2109_instances', (2872, 2): 'tbpipeloop11_2872_instances', (2468, 2): 'hazardspikesdown_578_instances', (3835, 2): 'customtile21_3835_instances', (2826, 2): 'tbpipeloop2_2826_instances', (456, 2): 'redspringupleft_456_instances', (1583, 2): 'spikeceiling_1583_instances', (2878, 2): 'hazardspikesright_580_instances', (1015, 2): 'levellayer0loop04_1015_instances', (3825, 2): 'customtile11_3825_instances', (1782, 2): 'levelferriswheel3_1782_instances', (1251, 2): 'levellayer1loop02_1251_instances', (847, 2): 'levelaxelplatform2_675_instances', (3657, 2): 'fdlooplayer13_3657_instances', (427, 2): 'monitor1up_427_instances', (3443, 2): 'gimmickdownhillplatform_3443_instances', (2220, 2): 'breakablefloor1_1775_instances', (2307, 2): 'gimmickchainwalldown_2307_instances', (2430, 2): 'jcslidingplatform_2430_instances', (2517, 2): 'levelicebarrier_2472_instances', (582, 2): 'monitorbomb_582_instances', (1842, 2): 'gimmickteetertotter_1842_instances', (757, 2): 'jellyspring_757_instances', (1520, 2): 'levellayer1loop2_1520_instances', (3942, 2): 'levelstarportplatform_3942_instances', (1981, 2): 'escalatorright_1981_instances', (3820, 2): 'customtile6_3820_instances', (2130, 2): 'hazardspikesdown_578_instances', (3959, 2): 'hslayer0pipe6_3959_instances', (3335, 2): 'bosshatchdoor_3335_instances', (2828, 2): 'tbpipeloop7_2828_instances', (3949, 2): 'hslayer1pipe2_3949_instances', (1743, 2): 'gimmicklanternbridge2_1743_instances', (1594, 2): 'minibossbonegolempiece5_1594_instances', (2460, 2): 'leveljccollapsingplatform_2460_instances', (3827, 2): 'customtile13_3827_instances', (3003, 2): 'levellagoonplatform2_3003_instances', (3274, 2): 'levelglacierplatform1_3274_instances', (822, 2): 'gimmickrotatingpipebase_822_instances', (3817, 2): 'customtile3_3817_instances', (1278, 2): 'gimmickaxletunnel_1278_instances', (2993, 2): 'gimmickbowarrowplatform_2993_instances', (454, 2): 'yellowspringdown_454_instances', (823, 2): 'aquabrickplatform_762_instances', (1401, 2): 'enemyfirespitter_1401_instances', (1601, 2): 'lightstonedoor2_1601_instances', (2990, 2): 'levellagoonplatform1_2990_instances', (1960, 2): 'layer0loop4_1960_instances', (2738, 2): 'levelfireplatform1_2668_instances', (2825, 2): 'tbpipeloop1_2825_instances', (2877, 2): 'hazardspikesleft_579_instances', (2212, 2): 'gimmickcannonbase_2212_instances', (1966, 2): 'escalatorleft_1966_instances', (1029, 2): 'waterfalllog_1029_instances', (3840, 2): 'customtile26_3840_instances'}
        media.play_id(SOUND_ENEMY_BOTKILL_2_29, -1, 1);
    }
    or_final_or_event_1746_27_2_end: ;
}
void Frames::event_func_6411()
{
    // event 1749_27
    {
        if (!(group_main_engine_1)) goto event_1749_27_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(23)) <= (((Active*)get_instance(gatewayfront2_1525_instances))->get_x()))) goto event_1749_27_end;
        if (!(((Active*)get_instance(switchwallplate_832_instances))->alterables->flags.is_on(0))) goto event_1749_27_end;
        if (!(((Active*)get_instance(gatewayfront2_1525_instances))->alterables->flags.is_off(0))) goto event_1749_27_end;
        levelcardfade2_24_instances.empty_selection();
        // select single: false false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_levelcardfade2_24(0, 0), 6);
            levelcardfade2_24_instances.add_back();
        }
        ((Active*)get_instance(playerinput_19_instances))->alterables->values.set(12, 1);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(1, 0);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(23, ((Active*)get_instance(gatewayfront2_1525_instances))->get_x());
        ((Active*)get_instance(gatewayfront2_1525_instances))->move_front();
        ((Active*)get_instance(gatewayfront2_1525_instances))->alterables->flags.enable(0);
        ((Active*)get_instance(gatewayfront_1527_instances))->move_front();
        media.play_id(SOUND_DRAG2_62, -1, 0);
        ((Active*)get_instance(gatewayfront2_1525_instances))->alterables->flags.enable(1);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(12, 0);
    }
    event_1749_27_end: ;
}
void Frames::event_func_6412()
{
    // event 1750_27
    {
        if (!(group_main_engine_1)) goto event_1750_27_end;
        if (!(((Active*)get_instance(gatewayfront2_1525_instances))->alterables->flags.is_on(0))) goto event_1750_27_end;
        ((Active*)get_instance(gatewayfront2_1525_instances))->set_y(get_max(((Active*)get_instance(gatewayfront2_1525_instances))->get_y()-2, ((Active*)get_instance(gatewayfront_1527_instances))->get_y()));
    }
    event_1750_27_end: ;
}
void Frames::event_func_6413()
{
    // event 1751_27
    {
        if (!(group_main_engine_1)) goto event_1751_27_end;
        if (!(((Active*)get_instance(gatewayfront2_1525_instances))->alterables->flags.is_on(0))) goto event_1751_27_end;
        if (!((((Active*)get_instance(gatewayfront2_1525_instances))->get_y()) <= (((Active*)get_instance(gatewayfront_1527_instances))->get_y()))) goto event_1751_27_end;
        if (!(((Active*)get_instance(gatewayfront2_1525_instances))->alterables->flags.is_on(1))) goto event_1751_27_end;
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(25, get_min(((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(25)+3, 3));
        media.stop_sample(SOUND_DRAG2_62);
        levelcardfade2_24_instances.clear_selection();
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(frame_left());
            ((Active*)*it)->set_y(frame_top());
        }
        ((Active*)get_instance(gatewayfront2_1525_instances))->alterables->flags.disable(1);
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(128);
        }
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x_scale(global_values->get(16));
            ((Active*)*it)->set_y_scale(global_values->get(17));
        }
        media.play_id(SOUND_COMMON_SLAM1_51, -1, 1);
    }
    event_1751_27_end: ;
}
void Frames::event_func_6414()
{
    // event 1752_27
    {
        if (!(group_main_engine_1)) goto event_1752_27_end;
        if (!(((Active*)get_instance(gatewayfront2_1525_instances))->alterables->flags.is_on(0))) goto event_1752_27_end;
        if (!(((Active*)get_instance(gatewayfront2_1525_instances))->alterables->flags.is_off(1))) goto event_1752_27_end;
        if (!((((Active*)get_instance(gatewayfront2_1525_instances))->get_y()) <= (((Active*)get_instance(gatewayfront_1527_instances))->get_y()))) goto event_1752_27_end;
        levelcardfade2_24_instances.clear_selection();
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(((Active*)*it)->blend_color.get_semi_transparency()-2);
        }
    }
    event_1752_27_end: ;
}
void Frames::event_func_6415()
{
    // event 1753_27
    {
        if (!(group_main_engine_1)) goto event_1753_27_end;
        if (!(((Active*)get_instance(gatewayfront2_1525_instances))->alterables->flags.is_on(0))) goto event_1753_27_end;
        if (!(((Active*)get_instance(gatewayfront2_1525_instances))->alterables->flags.is_off(1))) goto event_1753_27_end;
        if (!((((Active*)get_instance(levelcardfade2_24_instances, default_active_instance))->blend_color.get_semi_transparency()) <= (0))) goto event_1753_27_end;
        global_values->set(4, -1);
        next_frame = index + 1 + 0;    
    
    }
    event_1753_27_end: ;
}
void Frames::event_func_6416()
{
    // event 1764_27
    {
        if (!(group_main_engine_1)) goto event_1764_27_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(23)) > (4330))) goto event_1764_27_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(23)) < (5330))) goto event_1764_27_end;
        if (!((global_values->get(4)) < (2))) goto event_1764_27_end;
        global_values->set(4, 2);
        global_values->set(5, 4330);
        global_values->set(6, 830);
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
    event_1764_27_end: ;
}
void Frames::event_func_6417()
{
    // event 1766_27
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_miniboss_ganseki_1)) goto event_1766_27_end;
        ((Active*)get_instance(effectwarning_1081_instances))->set_visible(false);
    }
    event_1766_27_end: ;
}
void Frames::event_func_6418()
{
    // event 1767_27
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_miniboss_ganseki_1)) goto event_1767_27_end;
        minibossganseki_1506_instances.clear_selection();
        for (ObjectIterator it(minibossganseki_1506_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (0))) { it.deselect(); continue; }
            if (((Active*)(*it))->is_near_border(-250)) { it.deselect(); continue; }
            if (!(((Active*)(*it))->is_near_border(-30))) { it.deselect(); continue; }
        }
        if (!minibossganseki_1506_instances.has_selection()) goto event_1767_27_end;
        ((Active*)get_instance(effectwarning_1081_instances))->set_x(get_max(frame_left()+20, get_min(((Active*)get_single(minibossganseki_1506_instances, default_active_instance))->get_x(), frame_right()-20)));
        ((Active*)get_instance(effectwarning_1081_instances))->set_y(get_max(frame_top()+20, get_min(((Active*)get_single(minibossganseki_1506_instances, default_active_instance))->get_y(), frame_bottom()-20)));
        ((Active*)get_instance(effectwarning_1081_instances))->set_visible(true);
    }
    event_1767_27_end: ;
}
void Frames::event_func_6419()
{
    // event 1768_27
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_miniboss_ganseki_1)) goto event_1768_27_end;
        minibossgansekicap_1507_instances.clear_selection();
        for (ObjectIterator it(minibossgansekicap_1507_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (0))) { it.deselect(); continue; }
        }
        if (!minibossgansekicap_1507_instances.has_selection()) goto event_1768_27_end;
        for (ObjectIterator it(minibossgansekicap_1507_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(true);
        }
    }
    event_1768_27_end: ;
}
void Frames::event_func_6420()
{
    // event 1769_27
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_miniboss_ganseki_1)) goto event_1769_27_end;
        minibossgansekicap_1507_instances.clear_selection();
        for (ObjectIterator it(minibossgansekicap_1507_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (1))) { it.deselect(); continue; }
        }
        if (!minibossgansekicap_1507_instances.has_selection()) goto event_1769_27_end;
        for (ObjectIterator it(minibossgansekicap_1507_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
        }
    }
    event_1769_27_end: ;
}
void Frames::event_func_6421()
{
    // event 1772_27
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_miniboss_ganseki_1)) goto event_1772_27_end;
        minibossganseki_1506_instances.clear_selection();
        for (ObjectIterator it(minibossganseki_1506_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (0))) { it.deselect(); continue; }
        }
        if (!minibossganseki_1506_instances.has_selection()) goto event_1772_27_end;
        for (ObjectIterator it(minibossganseki_1506_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(11, 9);
            ((Active*)*it)->set_x(((Active*)*it)->alterables->values.get(6));
            ((Active*)*it)->set_y(((Active*)*it)->alterables->values.get(7));
            ((Active*)*it)->alterables->values.add(6, ((Active*)*it)->alterables->values.get(4));
            ((Active*)*it)->alterables->values.add(7, ((Active*)*it)->alterables->values.get(5));
        }
    }
    event_1772_27_end: ;
}
void Frames::event_func_6422()
{
    // event 1773_27
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_miniboss_ganseki_1)) goto event_1773_27_end;
        minibossganseki_1506_instances.clear_selection();
        for (ObjectIterator it(minibossganseki_1506_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(2)) > (0))) { it.deselect(); continue; }
        }
        if (!minibossganseki_1506_instances.has_selection()) goto event_1773_27_end;
        for (ObjectIterator it(minibossganseki_1506_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, 1);
            ((Active*)*it)->alterables->values.set(10, ((Active*)*it)->alterables->values.get(2));
        }
    }
    event_1773_27_end: ;
}
void Frames::event_func_6423()
{
    // event 1774_27
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_miniboss_ganseki_1)) goto event_1774_27_end;
        minibossganseki_1506_instances.clear_selection();
        for (ObjectIterator it(minibossganseki_1506_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (0))) { it.deselect(); continue; }
        }
        if (!minibossganseki_1506_instances.has_selection()) goto event_1774_27_end;
        if (test_obstacle(((Active*)get_single(minibossganseki_1506_instances, default_active_instance))->get_x(), ((Active*)get_single(minibossganseki_1506_instances, default_active_instance))->get_box_index(3)+1)) goto event_1774_27_end;
        for (ObjectIterator it(minibossganseki_1506_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(5, get_min(((Active*)*it)->alterables->values.get(5)+0.25, 15));
        }
    }
    event_1774_27_end: ;
}
void Frames::event_func_6424()
{
    // event 1775_27
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_miniboss_ganseki_1)) goto event_1775_27_end;
        minibossganseki_1506_instances.clear_selection();
        for (ObjectIterator it(minibossganseki_1506_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (0))) { it.deselect(); continue; }
        }
        if (!minibossganseki_1506_instances.has_selection()) goto event_1775_27_end;
        if (!(test_obstacle(((Active*)get_single(minibossganseki_1506_instances, default_active_instance))->get_x(), ((Active*)get_single(minibossganseki_1506_instances, default_active_instance))->get_box_index(3)))) goto event_1775_27_end;
        for (ObjectIterator it(minibossganseki_1506_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) >= (0))) { it.deselect(); continue; }
        }
        if (!minibossganseki_1506_instances.has_selection()) goto event_1775_27_end;
        for (ObjectIterator it(minibossganseki_1506_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(5, 0);
        }
        {
            loop_bossganseki_floor_running = true;
            int times = int(4);
            loop_bossganseki_floor_index = 0;
            while (loop_bossganseki_floor_index < times) {
                loop_bossganseki_floor_27();
                if (!loop_bossganseki_floor_running) break;
                loop_bossganseki_floor_index++;
            }
        }
        // {}
        // {(1506, 2): 'minibossganseki_1506_instances'}
    }
    event_1775_27_end: ;
}
void Frames::event_func_6425()
{
    // event 1776_27
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_miniboss_ganseki_1)) goto event_1776_27_end;
        if (!(test_obstacle(((Active*)get_instance(minibossganseki_1506_instances, default_active_instance))->get_x(), ((Active*)get_instance(minibossganseki_1506_instances, default_active_instance))->get_box_index(3)))) goto event_1776_27_end;
        minibossganseki_1506_instances.clear_selection();
        for (ObjectIterator it(minibossganseki_1506_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.sub(7, 1);
            ((Active*)*it)->set_y(((Active*)*it)->get_y()-1);
        }
    }
    event_1776_27_end: ;
}
void Frames::event_func_6426()
{
    // event 1777_27
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_miniboss_ganseki_1)) goto event_1777_27_end;
        minibossganseki_1506_instances.clear_selection();
        for (ObjectIterator it(minibossganseki_1506_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(9)) == (-1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(4)) > (-5))) { it.deselect(); continue; }
        }
        if (!minibossganseki_1506_instances.has_selection()) goto event_1777_27_end;
        if (!(test_obstacle(((Active*)get_single(minibossganseki_1506_instances, default_active_instance))->get_x(), ((Active*)get_single(minibossganseki_1506_instances, default_active_instance))->get_box_index(3)+1))) goto event_1777_27_end;
        for (ObjectIterator it(minibossganseki_1506_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(4, get_max(((Active*)*it)->alterables->values.get(4)-0.2, -5));
        }
    }
    event_1777_27_end: ;
}
void Frames::event_func_6427()
{
    // event 1778_27
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_miniboss_ganseki_1)) goto event_1778_27_end;
        minibossganseki_1506_instances.clear_selection();
        for (ObjectIterator it(minibossganseki_1506_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(9)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(4)) < (5))) { it.deselect(); continue; }
        }
        if (!minibossganseki_1506_instances.has_selection()) goto event_1778_27_end;
        if (!(test_obstacle(((Active*)get_single(minibossganseki_1506_instances, default_active_instance))->get_x(), ((Active*)get_single(minibossganseki_1506_instances, default_active_instance))->get_box_index(3)+1))) goto event_1778_27_end;
        for (ObjectIterator it(minibossganseki_1506_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(4, get_min(((Active*)*it)->alterables->values.get(4)+0.2, 5));
        }
    }
    event_1778_27_end: ;
}
void Frames::event_func_6428()
{
    // event 1779_27
    bool or_result_1779_27 = false;
    bool or_temp_result_1779_27_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_miniboss_ganseki_1)) goto or_event_1779_27_0_end;
        minibossganseki_1506_instances.clear_selection();
        for (ObjectIterator it(minibossganseki_1506_instances); !it.end(); ++it) {
            if (((Active*)(*it))->is_near_border(-150)) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(4)) < (0))) { it.deselect(); continue; }
        }
        if (!minibossganseki_1506_instances.has_selection()) goto or_event_1779_27_0_end;
        if (!(test_obstacle(((Active*)get_single(minibossganseki_1506_instances, default_active_instance))->get_box_index(0), ((Active*)get_single(minibossganseki_1506_instances, default_active_instance))->get_y()+16))) goto or_event_1779_27_0_end;
        or_result_1779_27 = true;
        or_temp_result_1779_27_0 = true;
    }
    or_event_1779_27_0_end: ;
    minibossganseki_1506_instances.clear_saved_selection();
    if (or_temp_result_1779_27_0) {
        minibossganseki_1506_instances.save_selection();
    }
    // event 1779_27
    bool or_temp_result_1779_27_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_miniboss_ganseki_1)) goto or_event_1779_27_1_end;
        minibossganseki_1506_instances.clear_selection();
        for (ObjectIterator it(minibossganseki_1506_instances); !it.end(); ++it) {
            if (((Active*)(*it))->is_near_border(-150)) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(4)) > (0))) { it.deselect(); continue; }
        }
        if (!minibossganseki_1506_instances.has_selection()) goto or_event_1779_27_1_end;
        if (!(test_obstacle(((Active*)get_single(minibossganseki_1506_instances, default_active_instance))->get_box_index(2), ((Active*)get_single(minibossganseki_1506_instances, default_active_instance))->get_y()+16))) goto or_event_1779_27_1_end;
        or_result_1779_27 = true;
        or_temp_result_1779_27_1 = true;
        or_event_1779_27_1_end: ;
        if (or_temp_result_1779_27_1) {
            minibossganseki_1506_instances.save_selection();
        }
        if (!or_result_1779_27) goto or_final_or_event_1779_27_1_end;
        minibossganseki_1506_instances.empty_selection();
        if (or_temp_result_1779_27_0 || or_temp_result_1779_27_1) {
            minibossganseki_1506_instances.restore_selection();
        }
        media.play_id(SOUND_COMMON_SLAM1_51, -1, 1);
        mastercamera_447_instances.clear_selection();
        for (ObjectIterator it(mastercamera_447_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(25, get_min(((Active*)*it)->alterables->values.get(25)+get_abs(((Active*)get_single(minibossganseki_1506_instances, it.current_index, default_active_instance))->alterables->values.get(4)*0.5), 5));
        }
    }
    or_final_or_event_1779_27_1_end: ;
}
void Frames::event_func_6429()
{
    // event 1780_27
    bool or_result_1780_27 = false;
    bool or_temp_result_1780_27_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_miniboss_ganseki_1)) goto or_event_1780_27_0_end;
        minibossganseki_1506_instances.clear_selection();
        for (ObjectIterator it(minibossganseki_1506_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(4)) < (0))) { it.deselect(); continue; }
        }
        if (!minibossganseki_1506_instances.has_selection()) goto or_event_1780_27_0_end;
        if (test_obstacle(((Active*)get_single(minibossganseki_1506_instances, default_active_instance))->get_x(), ((Active*)get_single(minibossganseki_1506_instances, default_active_instance))->get_box_index(3)+1)) goto or_event_1780_27_0_end;
        if (!(test_obstacle(((Active*)get_single(minibossganseki_1506_instances, default_active_instance))->get_box_index(0), ((Active*)get_single(minibossganseki_1506_instances, default_active_instance))->get_y()+16))) goto or_event_1780_27_0_end;
        or_result_1780_27 = true;
        or_temp_result_1780_27_0 = true;
    }
    or_event_1780_27_0_end: ;
    minibossganseki_1506_instances.clear_saved_selection();
    if (or_temp_result_1780_27_0) {
        minibossganseki_1506_instances.save_selection();
    }
    // event 1780_27
    bool or_temp_result_1780_27_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_miniboss_ganseki_1)) goto or_event_1780_27_1_end;
        minibossganseki_1506_instances.clear_selection();
        for (ObjectIterator it(minibossganseki_1506_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(4)) > (0))) { it.deselect(); continue; }
        }
        if (!minibossganseki_1506_instances.has_selection()) goto or_event_1780_27_1_end;
        if (test_obstacle(((Active*)get_single(minibossganseki_1506_instances, default_active_instance))->get_x(), ((Active*)get_single(minibossganseki_1506_instances, default_active_instance))->get_box_index(3)+1)) goto or_event_1780_27_1_end;
        if (!(test_obstacle(((Active*)get_single(minibossganseki_1506_instances, default_active_instance))->get_box_index(2), ((Active*)get_single(minibossganseki_1506_instances, default_active_instance))->get_y()+16))) goto or_event_1780_27_1_end;
        or_result_1780_27 = true;
        or_temp_result_1780_27_1 = true;
        or_event_1780_27_1_end: ;
        if (or_temp_result_1780_27_1) {
            minibossganseki_1506_instances.save_selection();
        }
        if (!or_result_1780_27) goto or_final_or_event_1780_27_1_end;
        minibossganseki_1506_instances.empty_selection();
        if (or_temp_result_1780_27_0 || or_temp_result_1780_27_1) {
            minibossganseki_1506_instances.restore_selection();
        }
        for (ObjectIterator it(minibossganseki_1506_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(4, 0-((Active*)*it)->alterables->values.get(4));
            ((Active*)*it)->alterables->values.set(9, 0-((Active*)*it)->alterables->values.get(9));
            ((Active*)*it)->alterables->values.add(15, 1);
        }
    }
    or_final_or_event_1780_27_1_end: ;
}
void Frames::event_func_6430()
{
    // event 1781_27
    bool or_result_1781_27 = false;
    bool or_temp_result_1781_27_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_miniboss_ganseki_1)) goto or_event_1781_27_0_end;
        minibossganseki_1506_instances.clear_selection();
        for (ObjectIterator it(minibossganseki_1506_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(4)) < (0))) { it.deselect(); continue; }
        }
        if (!minibossganseki_1506_instances.has_selection()) goto or_event_1781_27_0_end;
        if (!(test_obstacle(((Active*)get_single(minibossganseki_1506_instances, default_active_instance))->get_x(), ((Active*)get_single(minibossganseki_1506_instances, default_active_instance))->get_box_index(3)+1))) goto or_event_1781_27_0_end;
        if (!(test_obstacle(((Active*)get_single(minibossganseki_1506_instances, default_active_instance))->get_box_index(0), ((Active*)get_single(minibossganseki_1506_instances, default_active_instance))->get_y()+16))) goto or_event_1781_27_0_end;
        or_result_1781_27 = true;
        or_temp_result_1781_27_0 = true;
    }
    or_event_1781_27_0_end: ;
    minibossganseki_1506_instances.clear_saved_selection();
    if (or_temp_result_1781_27_0) {
        minibossganseki_1506_instances.save_selection();
    }
    // event 1781_27
    bool or_temp_result_1781_27_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_miniboss_ganseki_1)) goto or_event_1781_27_1_end;
        minibossganseki_1506_instances.clear_selection();
        for (ObjectIterator it(minibossganseki_1506_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(4)) > (0))) { it.deselect(); continue; }
        }
        if (!minibossganseki_1506_instances.has_selection()) goto or_event_1781_27_1_end;
        if (!(test_obstacle(((Active*)get_single(minibossganseki_1506_instances, default_active_instance))->get_x(), ((Active*)get_single(minibossganseki_1506_instances, default_active_instance))->get_box_index(3)+1))) goto or_event_1781_27_1_end;
        if (!(test_obstacle(((Active*)get_single(minibossganseki_1506_instances, default_active_instance))->get_box_index(2), ((Active*)get_single(minibossganseki_1506_instances, default_active_instance))->get_y()+16))) goto or_event_1781_27_1_end;
        or_result_1781_27 = true;
        or_temp_result_1781_27_1 = true;
        or_event_1781_27_1_end: ;
        if (or_temp_result_1781_27_1) {
            minibossganseki_1506_instances.save_selection();
        }
        if (!or_result_1781_27) goto or_final_or_event_1781_27_1_end;
        minibossganseki_1506_instances.empty_selection();
        if (or_temp_result_1781_27_0 || or_temp_result_1781_27_1) {
            minibossganseki_1506_instances.restore_selection();
        }
        for (ObjectIterator it(minibossganseki_1506_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(4, get_max(-2, get_min(0-((Active*)*it)->alterables->values.get(4), 2)));
            ((Active*)*it)->alterables->values.set(9, 0-((Active*)*it)->alterables->values.get(9));
            ((Active*)*it)->alterables->values.set(5, -3);
            ((Active*)*it)->alterables->flags.enable(1);
            ((Active*)*it)->alterables->values.add(15, 1);
        }
    }
    or_final_or_event_1781_27_1_end: ;
}
void Frames::event_func_6431()
{
    // event 1782_27
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_miniboss_ganseki_1)) goto event_1782_27_end;
        minibossganseki_1506_instances.clear_selection();
        for (ObjectIterator it(minibossganseki_1506_instances); !it.end(); ++it) {
            if (((Active*)(*it))->is_near_border(-150)) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(4)) < (0))) { it.deselect(); continue; }
        }
        if (!minibossganseki_1506_instances.has_selection()) goto event_1782_27_end;
        yellowspringright_452_instances.clear_selection();
        if (!check_overlap(minibossganseki_1506_instances, yellowspringright_452_instances)) goto event_1782_27_end;
        media.play_id(SOUND_COMMON_LAUNCHER_5, -1, 1);
    }
    event_1782_27_end: ;
}
void Frames::event_func_6432()
{
    // event 1783_27
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_miniboss_ganseki_1)) goto event_1783_27_end;
        minibossganseki_1506_instances.clear_selection();
        for (ObjectIterator it(minibossganseki_1506_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(4)) < (0))) { it.deselect(); continue; }
        }
        if (!minibossganseki_1506_instances.has_selection()) goto event_1783_27_end;
        yellowspringright_452_instances.clear_selection();
        if (!check_overlap(minibossganseki_1506_instances, yellowspringright_452_instances)) goto event_1783_27_end;
        for (ObjectIterator it(yellowspringright_452_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(5);
        }
        for (ObjectIterator it(minibossganseki_1506_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(4, 10);
            ((Active*)*it)->alterables->values.set(9, 1);
        }
    }
    event_1783_27_end: ;
}
void Frames::event_func_6433()
{
    // event 1784_27
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_miniboss_ganseki_1)) goto event_1784_27_end;
        minibossganseki_1506_instances.clear_selection();
        for (ObjectIterator it(minibossganseki_1506_instances); !it.end(); ++it) {
            if (((Active*)(*it))->is_near_border(-150)) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(5)) >= (0))) { it.deselect(); continue; }
        }
        if (!minibossganseki_1506_instances.has_selection()) goto event_1784_27_end;
        yellowspringup_451_instances.clear_selection();
        if (!check_overlap(minibossganseki_1506_instances, yellowspringup_451_instances)) goto event_1784_27_end;
        media.play_id(SOUND_COMMON_LAUNCHER_5, -1, 1);
    }
    event_1784_27_end: ;
}
void Frames::event_func_6434()
{
    // event 1785_27
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_miniboss_ganseki_1)) goto event_1785_27_end;
        minibossganseki_1506_instances.clear_selection();
        for (ObjectIterator it(minibossganseki_1506_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) >= (0))) { it.deselect(); continue; }
        }
        if (!minibossganseki_1506_instances.has_selection()) goto event_1785_27_end;
        yellowspringup_451_instances.clear_selection();
        if (!check_overlap(minibossganseki_1506_instances, yellowspringup_451_instances)) goto event_1785_27_end;
        for (ObjectIterator it(minibossganseki_1506_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(5, -10);
        }
        for (ObjectIterator it(yellowspringup_451_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(5);
        }
        FrameObject * single_instance_1785_27_0; single_instance_1785_27_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(yellowspringup_451_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsspringbeam_489(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1785_27_0 == NULL)
                    single_instance_1785_27_0 = new_obj;
                new_obj->set_direction(parent->direction);
            }
        }
        if (single_instance_1785_27_0 == NULL) {
            single_instance_1785_27_0 = add_object(create_effectsspringbeam_489(0, 0), 0);
            single_instance_1785_27_0->destroy();
        }
        ((Active*)((Active*)single_instance_1785_27_0))->set_layer(((Active*)get_single(yellowspringup_451_instances, default_active_instance))->layer->index+1-1);
    }
    event_1785_27_end: ;
}
void Frames::event_func_6435()
{
    // event 1786_27
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_miniboss_ganseki_1)) goto event_1786_27_end;
        minibossganseki_1506_instances.clear_selection();
        for (ObjectIterator it(minibossganseki_1506_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (0))) { it.deselect(); continue; }
        }
        if (!minibossganseki_1506_instances.has_selection()) goto event_1786_27_end;
        breakableruins_1200_instances.clear_selection();
        if (!check_overlap(minibossganseki_1506_instances, breakableruins_1200_instances)) goto event_1786_27_end;
        for (ObjectIterator it(breakableruins_1200_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(23, get_min(get_max(get_max(get_abs(((Active*)get_single(minibossganseki_1506_instances, it.current_index, default_active_instance))->alterables->values.get(4)*1.5), 3)*((Active*)get_single(minibossganseki_1506_instances, it.current_index, default_active_instance))->alterables->values.get(9), -10), 10));
            ((Active*)*it)->alterables->values.set(24, ((Active*)get_single(minibossganseki_1506_instances, it.current_index, default_active_instance))->alterables->values.get(5)/MathHelper()/2.0);
            ((Active*)*it)->alterables->flags.enable(6);
        }
        for (ObjectIterator it(minibossganseki_1506_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, 1);
            ((Active*)*it)->alterables->values.set(10, 4);
        }
    }
    event_1786_27_end: ;
}
void Frames::event_func_6436()
{
    // event 1787_27
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_miniboss_ganseki_1)) goto event_1787_27_end;
        minibossganseki_1506_instances.clear_selection();
        for (ObjectIterator it(minibossganseki_1506_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (1))) { it.deselect(); continue; }
        }
        if (!minibossganseki_1506_instances.has_selection()) goto event_1787_27_end;
        for (ObjectIterator it(minibossganseki_1506_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.sub(10, 1);
        }
    }
    event_1787_27_end: ;
}
void Frames::event_func_6437()
{
    // event 1788_27
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_miniboss_ganseki_1)) goto event_1788_27_end;
        minibossganseki_1506_instances.clear_selection();
        for (ObjectIterator it(minibossganseki_1506_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(10)) <= (0))) { it.deselect(); continue; }
        }
        if (!minibossganseki_1506_instances.has_selection()) goto event_1788_27_end;
        for (ObjectIterator it(minibossganseki_1506_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, 0);
        }
    }
    event_1788_27_end: ;
}
void Frames::event_func_6438()
{
    // event 1791_27
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_miniboss_ganseki_1)) goto event_1791_27_end;
        minibossganseki_1506_instances.clear_selection();
        for (ObjectIterator it(minibossganseki_1506_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(5);
        }
    }
    event_1791_27_end: ;
}
void Frames::event_func_6439()
{
    // event 1792_27
    bool or_result_1792_27 = false;
    bool or_temp_result_1792_27_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_miniboss_ganseki_1)) goto or_event_1792_27_0_end;
        minibossganseki_1506_instances.clear_selection();
        for (ObjectIterator it(minibossganseki_1506_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (2))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->test_animation(10))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_frame()) >= (8))) { it.deselect(); continue; }
        }
        if (!minibossganseki_1506_instances.has_selection()) goto or_event_1792_27_0_end;
        or_result_1792_27 = true;
        or_temp_result_1792_27_0 = true;
    }
    or_event_1792_27_0_end: ;
    minibossganseki_1506_instances.clear_saved_selection();
    if (or_temp_result_1792_27_0) {
        minibossganseki_1506_instances.save_selection();
    }
    // event 1792_27
    bool or_temp_result_1792_27_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_miniboss_ganseki_1)) goto or_event_1792_27_1_end;
        minibossganseki_1506_instances.clear_selection();
        for (ObjectIterator it(minibossganseki_1506_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (2))) { it.deselect(); continue; }
            if (((Active*)(*it))->test_animation(10)) { it.deselect(); continue; }
        }
        if (!minibossganseki_1506_instances.has_selection()) goto or_event_1792_27_1_end;
        or_result_1792_27 = true;
        or_temp_result_1792_27_1 = true;
        or_event_1792_27_1_end: ;
        if (or_temp_result_1792_27_1) {
            minibossganseki_1506_instances.save_selection();
        }
        if (!or_result_1792_27) goto or_final_or_event_1792_27_1_end;
        minibossganseki_1506_instances.empty_selection();
        if (or_temp_result_1792_27_0 || or_temp_result_1792_27_1) {
            minibossganseki_1506_instances.restore_selection();
        }
        for (ObjectIterator it(minibossganseki_1506_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.disable(5);
        }
    }
    or_final_or_event_1792_27_1_end: ;
}
void Frames::event_func_6440()
{
    // event 1793_27
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_miniboss_ganseki_1)) goto event_1793_27_end;
        minibossganseki_1506_instances.clear_selection();
        for (ObjectIterator it(minibossganseki_1506_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (2))) { it.deselect(); continue; }
        }
        if (!minibossganseki_1506_instances.has_selection()) goto event_1793_27_end;
        for (ObjectIterator it(minibossganseki_1506_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(11, get_max(((Active*)*it)->alterables->values.get(11)-0.2, 0));
        }
    }
    event_1793_27_end: ;
}
void Frames::event_func_6441()
{
    // event 1794_27
    bool or_result_1794_27 = false;
    bool or_temp_result_1794_27_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_miniboss_ganseki_1)) goto or_event_1794_27_0_end;
        minibossganseki_1506_instances.clear_selection();
        for (ObjectIterator it(minibossganseki_1506_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (2))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_frame()) >= (7))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->test_animation(10))) { it.deselect(); continue; }
        }
        if (!minibossganseki_1506_instances.has_selection()) goto or_event_1794_27_0_end;
        or_result_1794_27 = true;
        or_temp_result_1794_27_0 = true;
    }
    or_event_1794_27_0_end: ;
    minibossganseki_1506_instances.clear_saved_selection();
    if (or_temp_result_1794_27_0) {
        minibossganseki_1506_instances.save_selection();
    }
    // event 1794_27
    bool or_temp_result_1794_27_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_miniboss_ganseki_1)) goto or_event_1794_27_1_end;
        minibossganseki_1506_instances.clear_selection();
        for (ObjectIterator it(minibossganseki_1506_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (2))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->test_animation(8))) { it.deselect(); continue; }
        }
        if (!minibossganseki_1506_instances.has_selection()) goto or_event_1794_27_1_end;
        or_result_1794_27 = true;
        or_temp_result_1794_27_1 = true;
        or_event_1794_27_1_end: ;
        if (or_temp_result_1794_27_1) {
            minibossganseki_1506_instances.save_selection();
        }
        if (!or_result_1794_27) goto or_final_or_event_1794_27_1_end;
        minibossganseki_1506_instances.empty_selection();
        if (or_temp_result_1794_27_0 || or_temp_result_1794_27_1) {
            minibossganseki_1506_instances.restore_selection();
        }
        for (ObjectIterator it(minibossganseki_1506_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(12, get_max(sin_deg(get_max(0, ((Active*)*it)->alterables->values.get(13)))*-48, -24));
            ((Active*)*it)->alterables->values.set(13, get_min(((Active*)*it)->alterables->values.get(13)+3, 180));
            ((Active*)*it)->alterables->values.set(14, 0);
        }
    }
    or_final_or_event_1794_27_1_end: ;
}
void Frames::event_func_6442()
{
    // event 1795_27
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_miniboss_ganseki_1)) goto event_1795_27_end;
        minibossganseki_1506_instances.clear_selection();
        for (ObjectIterator it(minibossganseki_1506_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (2))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(13)) == (90))) { it.deselect(); continue; }
        }
        if (!minibossganseki_1506_instances.has_selection()) goto event_1795_27_end;
        for (ObjectIterator it(minibossganseki_1506_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(7);
            ((Active*)*it)->alterables->values.add(13, 1);
        }
    }
    event_1795_27_end: ;
}
void Frames::event_func_6443()
{
    // event 1796_27
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_miniboss_ganseki_1)) goto event_1796_27_end;
        minibossganseki_1506_instances.clear_selection();
        for (ObjectIterator it(minibossganseki_1506_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->animation_finished == 7)) { it.deselect(); continue; }
        }
        if (!minibossganseki_1506_instances.has_selection()) goto event_1796_27_end;
        for (ObjectIterator it(minibossganseki_1506_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(10);
            ((Active*)*it)->force_frame(8);
            ((Active*)*it)->restore_frame();
        }
    }
    event_1796_27_end: ;
}
void Frames::event_func_6444()
{
    // event 1797_27
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_miniboss_ganseki_1)) goto event_1797_27_end;
        minibossganseki_1506_instances.clear_selection();
        for (ObjectIterator it(minibossganseki_1506_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (2))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(13)) == (180))) { it.deselect(); continue; }
        }
        if (!minibossganseki_1506_instances.has_selection()) goto event_1797_27_end;
        for (ObjectIterator it(minibossganseki_1506_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, 3);
            ((Active*)*it)->force_animation(11);
            ((Active*)*it)->alterables->values.set(14, 1);
        }
    }
    event_1797_27_end: ;
}
void Frames::event_func_6445()
{
    // event 1798_27
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_miniboss_ganseki_1)) goto event_1798_27_end;
        minibossganseki_1506_instances.clear_selection();
        for (ObjectIterator it(minibossganseki_1506_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (3))) { it.deselect(); continue; }
        }
        if (!minibossganseki_1506_instances.has_selection()) goto event_1798_27_end;
        for (ObjectIterator it(minibossganseki_1506_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(11, get_min(((Active*)*it)->alterables->values.get(11)+0.4, 9));
        }
    }
    event_1798_27_end: ;
}
void Frames::event_func_6446()
{
    // event 1799_27
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_miniboss_ganseki_1)) goto event_1799_27_end;
        minibossganseki_1506_instances.clear_selection();
        for (ObjectIterator it(minibossganseki_1506_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (3))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(11)) >= (9))) { it.deselect(); continue; }
        }
        if (!minibossganseki_1506_instances.has_selection()) goto event_1799_27_end;
        for (ObjectIterator it(minibossganseki_1506_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, 0);
        }
    }
    event_1799_27_end: ;
}
void Frames::event_func_6447()
{
    // event 1800_27
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_miniboss_ganseki_1)) goto event_1800_27_end;
        minibossganseki_1506_instances.clear_selection();
        for (ObjectIterator it(minibossganseki_1506_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (2))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(2)) > (1))) { it.deselect(); continue; }
            if (((Active*)(*it))->test_animation(8)) { it.deselect(); continue; }
        }
        if (!minibossganseki_1506_instances.has_selection()) goto event_1800_27_end;
        for (ObjectIterator it(minibossganseki_1506_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(8);
            ((Active*)*it)->alterables->values.set(2, 200);
        }
        media.play_id(SOUND_COMMON_BOSSHIT_47, -1, 1);
        for (ObjectIterator it(minibossganseki_1506_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(13, get_max(((Active*)*it)->alterables->values.get(13), 91));
        }
        for (ObjectIterator it(minibossganseki_1506_instances); !it.end(); ++it) {
            ((Active*)*it)->set_shader(Render::NONE);
        }
    }
    event_1800_27_end: ;
}
void Frames::event_func_6448()
{
    // event 1801_27
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_miniboss_ganseki_1)) goto event_1801_27_end;
        minibossganseki_1506_instances.clear_selection();
        for (ObjectIterator it(minibossganseki_1506_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(5))) { it.deselect(); continue; }
        }
        if (!minibossganseki_1506_instances.has_selection()) goto event_1801_27_end;
        if (not_always_1801_27 > loop_count) {
            not_always_1801_27 = loop_count + 2;
            goto event_1801_27_end;
        }
        not_always_1801_27 = loop_count + 2;
        for (ObjectIterator it(minibossganseki_1506_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(2, 0);
        }
    }
    event_1801_27_end: ;
}
void Frames::event_func_6449()
{
    // event 1802_27
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_miniboss_ganseki_1)) goto event_1802_27_end;
        minibossganseki_1506_instances.clear_selection();
        for (ObjectIterator it(minibossganseki_1506_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
        }
        if (!minibossganseki_1506_instances.has_selection()) goto event_1802_27_end;
        for (ObjectIterator it(minibossganseki_1506_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(16);
            ((Active*)*it)->force_animation(8);
            ((Active*)*it)->alterables->values.set(3, 6);
            ((Active*)*it)->alterables->values.set(4, 0);
            ((Active*)*it)->alterables->values.set(5, 0);
        }
    }
    event_1802_27_end: ;
}
void Frames::event_func_6450()
{
    // event 1803_27
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_miniboss_ganseki_1)) goto event_1803_27_end;
        minibossganseki_1506_instances.clear_selection();
        for (ObjectIterator it(minibossganseki_1506_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
        }
        if (!minibossganseki_1506_instances.has_selection()) goto event_1803_27_end;
        if (!((global_values->get_int(3)%MathHelper()%7) == (0))) goto event_1803_27_end;
        FrameObject * single_instance_1803_27_0; single_instance_1803_27_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(minibossganseki_1506_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion06_329(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1803_27_0 == NULL)
                    single_instance_1803_27_0 = new_obj;
            }
        }
        if (single_instance_1803_27_0 == NULL) {
            single_instance_1803_27_0 = add_object(create_effectsexplosion06_329(0, 0), 0);
            single_instance_1803_27_0->destroy();
        }
        ((Active*)((Active*)single_instance_1803_27_0))->set_x(((Active*)single_instance_1803_27_0)->get_x()-30+randrange_event(61));
        ((Active*)((Active*)single_instance_1803_27_0))->set_y(((Active*)single_instance_1803_27_0)->get_y()-20+randrange_event(41));
        for (ObjectIterator it(minibossganseki_1506_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(16, 1);
        }
        {
            if (loops == NULL) goto dynamic_1803_27_1_end;
            DynamicLoops::iterator dyn_it = (*loops).find(str_sound_explode_6+number_to_string(3+randrange_event(3)));
            if (dyn_it == (*loops).end()) goto dynamic_1803_27_1_end;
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
        dynamic_1803_27_1_end: ;
        // {}
        // {(1506, 2): 'minibossganseki_1506_instances'}
    }
    event_1803_27_end: ;
}
void Frames::event_func_6451()
{
    // event 1804_27
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_miniboss_ganseki_1)) goto event_1804_27_end;
        minibossganseki_1506_instances.clear_selection();
        for (ObjectIterator it(minibossganseki_1506_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(16)) == (15))) { it.deselect(); continue; }
        }
        if (!minibossganseki_1506_instances.has_selection()) goto event_1804_27_end;
        for (ObjectIterator it(minibossganseki_1506_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(16, 1);
        }
    }
    event_1804_27_end: ;
}
void Frames::event_func_6452()
{
    // event 1805_27
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_miniboss_ganseki_1)) goto event_1805_27_end;
        minibossganseki_1506_instances.clear_selection();
        for (ObjectIterator it(minibossganseki_1506_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(16)) > (16))) { it.deselect(); continue; }
        }
        if (!minibossganseki_1506_instances.has_selection()) goto event_1805_27_end;
        for (ObjectIterator it(minibossganseki_1506_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(17, 1);
        }
    }
    event_1805_27_end: ;
}
void Frames::event_func_6453()
{
    // event 1806_27
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_miniboss_ganseki_1)) goto event_1806_27_end;
        minibossgansekicap_1507_instances.clear_selection();
        for (ObjectIterator it(minibossgansekicap_1507_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(10)) > (0))) { it.deselect(); continue; }
        }
        if (!minibossgansekicap_1507_instances.has_selection()) goto event_1806_27_end;
        FrameObject * single_instance_1806_27_0; single_instance_1806_27_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(minibossgansekicap_1507_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_minibossgansekidebris_1446(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1806_27_0 == NULL)
                    single_instance_1806_27_0 = new_obj;
            }
        }
        if (single_instance_1806_27_0 == NULL) {
            single_instance_1806_27_0 = add_object(create_minibossgansekidebris_1446(0, 0), 0);
            single_instance_1806_27_0->destroy();
        }
        ((Active*)((Active*)single_instance_1806_27_0))->force_frame(0);
        ((Active*)((Active*)single_instance_1806_27_0))->stop_animation();
        ((Active*)((Active*)single_instance_1806_27_0))->get_movement()->set_speed(((Active*)single_instance_1806_27_0)->get_movement()->get_speed()-10+randrange_event(15));
        ((Active*)((Active*)single_instance_1806_27_0))->set_direction(12);
    }
    event_1806_27_end: ;
}
void Frames::event_func_6454()
{
    // event 1807_27
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_miniboss_ganseki_1)) goto event_1807_27_end;
        minibossgansekicap_1507_instances.clear_selection();
        for (ObjectIterator it(minibossgansekicap_1507_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(10)) > (0))) { it.deselect(); continue; }
        }
        if (!minibossgansekicap_1507_instances.has_selection()) goto event_1807_27_end;
        for (ObjectIterator it(minibossgansekicap_1507_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        FrameObject * single_instance_1807_27_0; single_instance_1807_27_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(minibossgansekicap_1507_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_minibossgansekidebris_1446(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1807_27_0 == NULL)
                    single_instance_1807_27_0 = new_obj;
            }
        }
        if (single_instance_1807_27_0 == NULL) {
            single_instance_1807_27_0 = add_object(create_minibossgansekidebris_1446(0, 0), 0);
            single_instance_1807_27_0->destroy();
        }
        ((Active*)((Active*)single_instance_1807_27_0))->force_frame(1);
        ((Active*)((Active*)single_instance_1807_27_0))->stop_animation();
        ((Active*)((Active*)single_instance_1807_27_0))->get_movement()->set_speed(((Active*)single_instance_1807_27_0)->get_movement()->get_speed()-10+randrange_event(15));
        ((Active*)((Active*)single_instance_1807_27_0))->set_direction(4);
    }
    event_1807_27_end: ;
}
void Frames::event_func_6455()
{
    // event 1808_27
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_miniboss_ganseki_1)) goto event_1808_27_end;
        minibossgansekispike1_1508_instances.clear_selection();
        for (ObjectIterator it(minibossgansekispike1_1508_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(10)) > (0))) { it.deselect(); continue; }
        }
        if (!minibossgansekispike1_1508_instances.has_selection()) goto event_1808_27_end;
        for (ObjectIterator it(minibossgansekispike1_1508_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        FrameObject * single_instance_1808_27_0; single_instance_1808_27_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(minibossgansekispike1_1508_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_minibossgansekidebris_1446(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1808_27_0 == NULL)
                    single_instance_1808_27_0 = new_obj;
            }
        }
        if (single_instance_1808_27_0 == NULL) {
            single_instance_1808_27_0 = add_object(create_minibossgansekidebris_1446(0, 0), 0);
            single_instance_1808_27_0->destroy();
        }
        ((Active*)((Active*)single_instance_1808_27_0))->force_frame(2);
        ((Active*)((Active*)single_instance_1808_27_0))->stop_animation();
        ((Active*)((Active*)single_instance_1808_27_0))->get_movement()->set_speed(((Active*)single_instance_1808_27_0)->get_movement()->get_speed()-10+randrange_event(15));
    }
    event_1808_27_end: ;
}
void Frames::event_func_6456()
{
    // event 1809_27
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_miniboss_ganseki_1)) goto event_1809_27_end;
        minibossgansekispike2_1509_instances.clear_selection();
        for (ObjectIterator it(minibossgansekispike2_1509_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(10)) > (0))) { it.deselect(); continue; }
        }
        if (!minibossgansekispike2_1509_instances.has_selection()) goto event_1809_27_end;
        for (ObjectIterator it(minibossgansekispike2_1509_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        FrameObject * single_instance_1809_27_0; single_instance_1809_27_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(minibossgansekispike2_1509_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_minibossgansekidebris_1446(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1809_27_0 == NULL)
                    single_instance_1809_27_0 = new_obj;
            }
        }
        if (single_instance_1809_27_0 == NULL) {
            single_instance_1809_27_0 = add_object(create_minibossgansekidebris_1446(0, 0), 0);
            single_instance_1809_27_0->destroy();
        }
        ((Active*)((Active*)single_instance_1809_27_0))->force_frame(3);
        ((Active*)((Active*)single_instance_1809_27_0))->stop_animation();
        ((Active*)((Active*)single_instance_1809_27_0))->get_movement()->set_speed(((Active*)single_instance_1809_27_0)->get_movement()->get_speed()-10+randrange_event(15));
    }
    event_1809_27_end: ;
}
void Frames::event_func_6457()
{
    // event 1810_27
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_miniboss_ganseki_1)) goto event_1810_27_end;
        minibossgansekispike3_1510_instances.clear_selection();
        for (ObjectIterator it(minibossgansekispike3_1510_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(10)) > (0))) { it.deselect(); continue; }
        }
        if (!minibossgansekispike3_1510_instances.has_selection()) goto event_1810_27_end;
        for (ObjectIterator it(minibossgansekispike3_1510_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        FrameObject * single_instance_1810_27_0; single_instance_1810_27_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(minibossgansekispike3_1510_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_minibossgansekidebris_1446(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1810_27_0 == NULL)
                    single_instance_1810_27_0 = new_obj;
            }
        }
        if (single_instance_1810_27_0 == NULL) {
            single_instance_1810_27_0 = add_object(create_minibossgansekidebris_1446(0, 0), 0);
            single_instance_1810_27_0->destroy();
        }
        ((Active*)((Active*)single_instance_1810_27_0))->force_frame(3);
        ((Active*)((Active*)single_instance_1810_27_0))->stop_animation();
        ((Active*)((Active*)single_instance_1810_27_0))->get_movement()->set_speed(((Active*)single_instance_1810_27_0)->get_movement()->get_speed()-10+randrange_event(15));
    }
    event_1810_27_end: ;
}
void Frames::event_func_6458()
{
    // event 1811_27
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_miniboss_ganseki_1)) goto event_1811_27_end;
        minibossgansekispike4_1511_instances.clear_selection();
        for (ObjectIterator it(minibossgansekispike4_1511_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(10)) > (0))) { it.deselect(); continue; }
        }
        if (!minibossgansekispike4_1511_instances.has_selection()) goto event_1811_27_end;
        for (ObjectIterator it(minibossgansekispike4_1511_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        FrameObject * single_instance_1811_27_0; single_instance_1811_27_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(minibossgansekispike4_1511_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_minibossgansekidebris_1446(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1811_27_0 == NULL)
                    single_instance_1811_27_0 = new_obj;
            }
        }
        if (single_instance_1811_27_0 == NULL) {
            single_instance_1811_27_0 = add_object(create_minibossgansekidebris_1446(0, 0), 0);
            single_instance_1811_27_0->destroy();
        }
        ((Active*)((Active*)single_instance_1811_27_0))->force_frame(2);
        ((Active*)((Active*)single_instance_1811_27_0))->stop_animation();
        ((Active*)((Active*)single_instance_1811_27_0))->get_movement()->set_speed(((Active*)single_instance_1811_27_0)->get_movement()->get_speed()-10+randrange_event(15));
    }
    event_1811_27_end: ;
}
void Frames::event_func_6459()
{
    // event 1812_27
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_miniboss_ganseki_1)) goto event_1812_27_end;
        minibossganseki_1506_instances.clear_selection();
        for (ObjectIterator it(minibossganseki_1506_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(17)) >= (2))) { it.deselect(); continue; }
        }
        if (!minibossganseki_1506_instances.has_selection()) goto event_1812_27_end;
        for (ObjectIterator it(minibossganseki_1506_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        media.play_id(SOUND_COMMON_EXPLODE1_38, -1, 1);
        FrameObject * single_instance_1812_27_0; single_instance_1812_27_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(minibossganseki_1506_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectshade_373(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1812_27_0 == NULL)
                    single_instance_1812_27_0 = new_obj;
            }
        }
        if (single_instance_1812_27_0 == NULL) {
            single_instance_1812_27_0 = add_object(create_effectshade_373(0, 0), 0);
            single_instance_1812_27_0->destroy();
        }
        FrameObject * single_instance_1812_27_1; single_instance_1812_27_1 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(minibossganseki_1506_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion01_326(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1812_27_1 == NULL)
                    single_instance_1812_27_1 = new_obj;
            }
        }
        if (single_instance_1812_27_1 == NULL) {
            single_instance_1812_27_1 = add_object(create_effectsexplosion01_326(0, 0), 0);
            single_instance_1812_27_1->destroy();
        }
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(25, get_min(((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(25)+3, 3));
    }
    event_1812_27_end: ;
}
void Frames::event_func_6460()
{
    // event 1813_27
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_miniboss_ganseki_1)) goto event_1813_27_end;
        minibossgansekidebris_1446_instances.clear_selection();
        for (ObjectIterator it(minibossgansekidebris_1446_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->is_near_border(-100))) { it.deselect(); continue; }
        }
        if (!minibossgansekidebris_1446_instances.has_selection()) goto event_1813_27_end;
        for (ObjectIterator it(minibossgansekidebris_1446_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_1813_27_end: ;
}
void Frames::event_func_6461()
{
    // event 1814_27
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_miniboss_ganseki_1)) goto event_1814_27_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(23)) > (5920))) goto event_1814_27_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(24)) > (1630))) goto event_1814_27_end;
        minibossganseki_1506_instances.clear_selection();
        for (ObjectIterator it(minibossganseki_1506_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(6)) < (4000))) { it.deselect(); continue; }
        }
        if (!minibossganseki_1506_instances.has_selection()) goto event_1814_27_end;
        for (ObjectIterator it(minibossganseki_1506_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(6, 5700);
            ((Active*)*it)->alterables->values.set(7, 2012);
            ((Active*)*it)->alterables->values.set(3, 0);
            ((Active*)*it)->alterables->values.set(9, 1);
            ((Active*)*it)->alterables->values.set(15, 0);
            ((Active*)*it)->alterables->values.set(14, 1);
            ((Active*)*it)->alterables->values.set(4, 10);
        }
    }
    event_1814_27_end: ;
}
void Frames::event_func_6462()
{
    // event 1815_27
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_miniboss_ganseki_1)) goto event_1815_27_end;
        minibossganseki_1506_instances.clear_selection();
        for (ObjectIterator it(minibossganseki_1506_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(6)) > (4000))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(7)) < (2840))) { it.deselect(); continue; }
        }
        if (!minibossganseki_1506_instances.has_selection()) goto event_1815_27_end;
        for (ObjectIterator it(minibossganseki_1506_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(15, get_min(((Active*)*it)->alterables->values.get(15), 2));
        }
    }
    event_1815_27_end: ;
}
void Frames::event_func_6463()
{
    // event 1816_27
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_miniboss_ganseki_1)) goto event_1816_27_end;
        minibossgansekispike1_1508_instances.clear_selection();
        for (ObjectIterator it(minibossgansekispike1_1508_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(((Active*)get_instance(minibossganseki_1506_instances, it.current_index, default_active_instance))->get_action_y()+((Active*)get_instance(minibossganseki_1506_instances, it.current_index, default_active_instance))->alterables->values.get(12));
            ((Active*)*it)->set_x(((Active*)get_instance(minibossganseki_1506_instances, it.current_index, default_active_instance))->get_x()+sin_deg(((Active*)get_instance(minibossganseki_1506_instances, it.current_index, default_active_instance))->alterables->values.get(8))*32);
        }
        minibossgansekispike2_1509_instances.clear_selection();
        for (ObjectIterator it(minibossgansekispike2_1509_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(((Active*)get_instance(minibossganseki_1506_instances, it.current_index, default_active_instance))->get_action_y()+((Active*)get_instance(minibossganseki_1506_instances, it.current_index, default_active_instance))->alterables->values.get(12));
            ((Active*)*it)->set_x(((Active*)get_instance(minibossganseki_1506_instances, it.current_index, default_active_instance))->get_x()+sin_deg(((Active*)get_instance(minibossganseki_1506_instances, it.current_index, default_active_instance))->alterables->values.get(8)+90)*32);
        }
        minibossgansekispike3_1510_instances.clear_selection();
        for (ObjectIterator it(minibossgansekispike3_1510_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(((Active*)get_instance(minibossganseki_1506_instances, it.current_index, default_active_instance))->get_action_y()+((Active*)get_instance(minibossganseki_1506_instances, it.current_index, default_active_instance))->alterables->values.get(12));
            ((Active*)*it)->set_x(((Active*)get_instance(minibossganseki_1506_instances, it.current_index, default_active_instance))->get_x()+sin_deg(((Active*)get_instance(minibossganseki_1506_instances, it.current_index, default_active_instance))->alterables->values.get(8)+180)*32);
        }
        minibossgansekispike4_1511_instances.clear_selection();
        for (ObjectIterator it(minibossgansekispike4_1511_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(((Active*)get_instance(minibossganseki_1506_instances, it.current_index, default_active_instance))->get_action_y()+((Active*)get_instance(minibossganseki_1506_instances, it.current_index, default_active_instance))->alterables->values.get(12));
            ((Active*)*it)->set_x(((Active*)get_instance(minibossganseki_1506_instances, it.current_index, default_active_instance))->get_x()+sin_deg(((Active*)get_instance(minibossganseki_1506_instances, it.current_index, default_active_instance))->alterables->values.get(8)+270)*32);
        }
        for (ObjectIterator it(minibossgansekispike1_1508_instances); !it.end(); ++it) {
            ((Active*)*it)->set_angle(sin_deg(((Active*)get_instance(minibossganseki_1506_instances, it.current_index, default_active_instance))->alterables->values.get(8))*-45, 0);
        }
        for (ObjectIterator it(minibossgansekispike2_1509_instances); !it.end(); ++it) {
            ((Active*)*it)->set_angle(sin_deg(((Active*)get_instance(minibossganseki_1506_instances, it.current_index, default_active_instance))->alterables->values.get(8)+90)*-45, 0);
        }
        for (ObjectIterator it(minibossgansekispike3_1510_instances); !it.end(); ++it) {
            ((Active*)*it)->set_angle(sin_deg(((Active*)get_instance(minibossganseki_1506_instances, it.current_index, default_active_instance))->alterables->values.get(8)+180)*-45, 0);
        }
        for (ObjectIterator it(minibossgansekispike4_1511_instances); !it.end(); ++it) {
            ((Active*)*it)->set_angle(sin_deg(((Active*)get_instance(minibossganseki_1506_instances, it.current_index, default_active_instance))->alterables->values.get(8)+270)*-45, 0);
        }
        {
            minibossganseki_1506_instances.clear_selection();
            ObjectIterator other_it(minibossganseki_1506_instances);
            minibossgansekicap_1507_instances.clear_selection();
            for (ObjectIterator it(minibossgansekicap_1507_instances); !it.end(); ++it) {
                if (other_it.end()) goto action_1816_27_0_end;
                ((Active*)*it)->move_front(*other_it);
                ++other_it;
            }
        }
        action_1816_27_0_end: ;
        {
            ObjectIterator other_it(minibossganseki_1506_instances);
            for (ObjectIterator it(minibossgansekispike2_1509_instances); !it.end(); ++it) {
                if (other_it.end()) goto action_1816_27_1_end;
                ((Active*)*it)->move_front(*other_it);
                ++other_it;
            }
        }
        action_1816_27_1_end: ;
        {
            ObjectIterator other_it(minibossganseki_1506_instances);
            for (ObjectIterator it(minibossgansekispike4_1511_instances); !it.end(); ++it) {
                if (other_it.end()) goto action_1816_27_2_end;
                ((Active*)*it)->move_back(*other_it);
                ++other_it;
            }
        }
        action_1816_27_2_end: ;
        {
            ObjectIterator other_it(minibossganseki_1506_instances);
            for (ObjectIterator it(minibossgansekispike3_1510_instances); !it.end(); ++it) {
                if (other_it.end()) goto action_1816_27_3_end;
                ((Active*)*it)->move_front(*other_it);
                ++other_it;
            }
        }
        action_1816_27_3_end: ;
        {
            ObjectIterator other_it(minibossganseki_1506_instances);
            for (ObjectIterator it(minibossgansekispike1_1508_instances); !it.end(); ++it) {
                if (other_it.end()) goto action_1816_27_4_end;
                ((Active*)*it)->move_back(*other_it);
                ++other_it;
            }
        }
        action_1816_27_4_end: ;
        for (ObjectIterator it(minibossganseki_1506_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(8, (((Active*)*it)->alterables->values.get(8)+((Active*)*it)->alterables->values.get(11))%MathHelper()%90);
        }
        for (ObjectIterator it(minibossgansekicap_1507_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)get_single(minibossganseki_1506_instances, it.current_index, default_active_instance))->get_x());
            ((Active*)*it)->set_y(((Active*)get_single(minibossganseki_1506_instances, it.current_index, default_active_instance))->get_y()+((Active*)get_single(minibossganseki_1506_instances, it.current_index, default_active_instance))->alterables->values.get(12));
            ((Active*)*it)->alterables->values.set(0, ((Active*)get_single(minibossganseki_1506_instances, it.current_index, default_active_instance))->alterables->values.get(14));
        }
        for (ObjectIterator it(minibossgansekispike2_1509_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, ((Active*)get_single(minibossganseki_1506_instances, it.current_index, default_active_instance))->alterables->flags.get(6));
        }
        for (ObjectIterator it(minibossgansekispike3_1510_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, ((Active*)get_single(minibossganseki_1506_instances, it.current_index, default_active_instance))->alterables->flags.get(6));
        }
        for (ObjectIterator it(minibossgansekicap_1507_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(10, ((Active*)get_single(minibossganseki_1506_instances, it.current_index, default_active_instance))->alterables->values.get(17));
        }
        for (ObjectIterator it(minibossgansekispike1_1508_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(10, ((Active*)get_single(minibossganseki_1506_instances, it.current_index, default_active_instance))->alterables->values.get(17));
        }
        for (ObjectIterator it(minibossgansekispike2_1509_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(10, ((Active*)get_single(minibossganseki_1506_instances, it.current_index, default_active_instance))->alterables->values.get(17));
        }
        for (ObjectIterator it(minibossgansekispike3_1510_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(10, ((Active*)get_single(minibossganseki_1506_instances, it.current_index, default_active_instance))->alterables->values.get(17));
        }
        for (ObjectIterator it(minibossgansekispike4_1511_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(10, ((Active*)get_single(minibossganseki_1506_instances, it.current_index, default_active_instance))->alterables->values.get(17));
        }
    }
    event_1816_27_end: ;
}
void Frames::event_func_6464()
{
    // event 2001_27
    {
        if (!(group_main_engine_1 && group_main_engine_interface_and_post_processing_methods_titlecard_1)) goto event_2001_27_end;
        if (!((((Active*)get_instance(guiicon_471_instances))->alterables->values.get(0)) <= (0))) goto event_2001_27_end;
        if (!((global_values->get(4)) != (0))) goto event_2001_27_end;
        ((Active*)get_instance(guiscoretimerings_470_instances))->set_visible(true);
        ((Active*)get_instance(guiicon_471_instances))->set_visible(true);
        manager.ignore_controls = false;
        levelcardfade_480_instances.clear_selection();
        for (ObjectIterator it(levelcardfade_480_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        ((Counter*)get_instance(guilives_473_instances))->set_visible(true);
        levelcardintro2_779_instances.clear_selection();
        for (ObjectIterator it(levelcardintro2_779_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        levelcardintro3_778_instances.clear_selection();
        for (ObjectIterator it(levelcardintro3_778_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(12, get_min(((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(12), 2));
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(20, 0);
        ((Active*)get_instance(playerinput_19_instances))->alterables->values.set(12, 0);
        if (!group_main_engine_interface_and_post_processing_methods_timer_1) {
            group_main_engine_interface_and_post_processing_methods_timer_1 = true;
        }
        if (!group_pause_1) {
            group_pause_1 = true;
        }
            group_main_engine_interface_and_post_processing_methods_titlecard_1 = false;
    
        if (!group_main_engine_level_specific_methods_bosses_miniboss_ganseki_1) {
            group_main_engine_level_specific_methods_bosses_miniboss_ganseki_1 = true;
        }
    }
    event_2001_27_end: ;
}
void Frames::event_func_6465()
{
    // event 2044_27
    {
        if (!(group_pause_1)) goto event_2044_27_end;
        if (!((((Active*)get_instance(inputsp1_21_instances))->alterables->values.get(15)) == (1))) goto event_2044_27_end;
        if (!((((Active*)get_instance(guipause_472_instances))->alterables->values.get(0)) == (0))) goto event_2044_27_end;
        if (!(((Active*)get_instance(player_406_instances))->alterables->flags.is_off(8))) goto event_2044_27_end;
        if (!(((Active*)get_instance(player_406_instances))->alterables->flags.is_off(9))) goto event_2044_27_end;
        ((Active*)get_instance(guipause_472_instances))->set_visible(true);
        media.pause_samples();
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
        enemysporeprojectile_987_instances.clear_selection();
        for (ObjectIterator it(enemysporeprojectile_987_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
            ((Active*)*it)->get_movement()->stop(false);
        }
            group_main_engine_1 = false;
    
        effectsshield_323_instances.clear_selection();
        for (ObjectIterator it(effectsshield_323_instances); !it.end(); ++it) {
            ((Active*)*it)->get_movement()->stop(false);
        }
        minibossflame_1215_instances.clear_selection();
        for (ObjectIterator it(minibossflame_1215_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        gimmickpickaxe_1418_instances.clear_selection();
        for (ObjectIterator it(gimmickpickaxe_1418_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        ((Active*)get_instance(gimmickpickaxebase_1417_instances))->stop_animation();
        ((Active*)get_instance(gimmickpickaxebase2_1419_instances))->stop_animation();
        for (ObjectIterator it(enemyiris_1199_instances); !it.end(); ++it) {
            ((Active*)*it)->get_movement()->stop(false);
        }
        minibossgansekidebris_1446_instances.clear_selection();
        for (ObjectIterator it(minibossgansekidebris_1446_instances); !it.end(); ++it) {
            ((Active*)*it)->get_movement()->stop(false);
        }
        enemyrock_678_instances.clear_selection();
        for (ObjectIterator it(enemyrock_678_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
            ((Active*)*it)->get_movement()->stop(false);
        }
        effectsspringbeam_489_instances.clear_selection();
        for (ObjectIterator it(effectsspringbeam_489_instances); !it.end(); ++it) {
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
            ((Active*)*it)->stop_animation();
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
        enemysentinelspike_1445_instances.clear_selection();
        for (ObjectIterator it(enemysentinelspike_1445_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
            ((Active*)*it)->get_movement()->stop(false);
        }
        ((Active*)get_instance(crystal_474_instances))->set_visible(true);
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        playerskincaroltail_461_instances.clear_selection();
        for (ObjectIterator it(playerskincaroltail_461_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        effectsdust01_350_instances.clear_selection();
        for (ObjectIterator it(effectsdust01_350_instances); !it.end(); ++it) {
            ((Active*)*it)->get_movement()->stop(false);
            ((Active*)*it)->stop_animation();
        }
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        playerskincarolbike_399_instances.clear_selection();
        for (ObjectIterator it(playerskincarolbike_399_instances); !it.end(); ++it) {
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
        ((Active*)get_instance(playerdig_465_instances))->stop_animation();
        generalwater_431_instances.clear_selection();
        for (ObjectIterator it(generalwater_431_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        objectjumppad_549_instances.clear_selection();
        for (ObjectIterator it(objectjumppad_549_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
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
        enemyspark_1117_instances.clear_selection();
        for (ObjectIterator it(enemyspark_1117_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        enemyfiresprite_1111_instances.clear_selection();
        for (ObjectIterator it(enemyfiresprite_1111_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
            ((Active*)*it)->get_movement()->stop(false);
        }
        ((Active*)get_instance(effectwarning_1081_instances))->stop_animation();
    }
    event_2044_27_end: ;
}
void Frames::event_func_6466()
{
    // event 2045_27
    bool or_result_2045_27 = false;
    bool or_temp_result_2045_27_0 = false;
    {
        if (!(group_pause_1)) goto or_event_2045_27_0_end;
        if (!((((Active*)get_instance(inputsp1_21_instances))->alterables->values.get(15)) == (1))) goto or_event_2045_27_0_end;
        if (!((((Active*)get_instance(guipause_472_instances))->alterables->values.get(0)) == (3))) goto or_event_2045_27_0_end;
        or_result_2045_27 = true;
        or_temp_result_2045_27_0 = true;
    }
    or_event_2045_27_0_end: ;
    // event 2045_27
    bool or_temp_result_2045_27_1 = false;
    {
        if (!(group_pause_1)) goto or_event_2045_27_1_end;
        if (!((((Active*)get_instance(inputsp1_21_instances))->alterables->values.get(12)) == (1))) goto or_event_2045_27_1_end;
        if (!((((Active*)get_instance(guipause_472_instances))->alterables->values.get(0)) == (3))) goto or_event_2045_27_1_end;
        if (!((((Active*)get_instance(crystal_474_instances))->alterables->values.get(0)) == (0))) goto or_event_2045_27_1_end;
        or_result_2045_27 = true;
        or_temp_result_2045_27_1 = true;
        or_event_2045_27_1_end: ;
        if (!or_result_2045_27) goto or_final_or_event_2045_27_1_end;
        ((Active*)get_instance(guipause_472_instances))->set_visible(false);
        media.resume_samples();
        ((Active*)get_instance(guipause_472_instances))->alterables->values.set(0, 2);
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
        enemysporeprojectile_987_instances.clear_selection();
        for (ObjectIterator it(enemysporeprojectile_987_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
            ((Active*)*it)->get_movement()->start();
        }
        if (!group_main_engine_1) {
            group_main_engine_1 = true;
        }
        effectsshield_323_instances.clear_selection();
        for (ObjectIterator it(effectsshield_323_instances); !it.end(); ++it) {
            ((Active*)*it)->get_movement()->start();
        }
        minibossflame_1215_instances.clear_selection();
        for (ObjectIterator it(minibossflame_1215_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        gimmickpickaxe_1418_instances.clear_selection();
        for (ObjectIterator it(gimmickpickaxe_1418_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        ((Active*)get_instance(gimmickpickaxebase_1417_instances))->start_animation();
        ((Active*)get_instance(gimmickpickaxebase2_1419_instances))->start_animation();
        for (ObjectIterator it(enemyiris_1199_instances); !it.end(); ++it) {
            ((Active*)*it)->get_movement()->start();
        }
        minibossgansekidebris_1446_instances.clear_selection();
        for (ObjectIterator it(minibossgansekidebris_1446_instances); !it.end(); ++it) {
            ((Active*)*it)->get_movement()->start();
        }
        enemyrock_678_instances.clear_selection();
        for (ObjectIterator it(enemyrock_678_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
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
        enemysentinelspike_1445_instances.clear_selection();
        for (ObjectIterator it(enemysentinelspike_1445_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
            ((Active*)*it)->get_movement()->start();
        }
        ((Active*)get_instance(crystal_474_instances))->set_visible(false);
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        playerskincaroltail_461_instances.clear_selection();
        for (ObjectIterator it(playerskincaroltail_461_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        effectsdust01_350_instances.clear_selection();
        for (ObjectIterator it(effectsdust01_350_instances); !it.end(); ++it) {
            ((Active*)*it)->get_movement()->start();
            ((Active*)*it)->start_animation();
        }
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        playerskincarolbike_399_instances.clear_selection();
        for (ObjectIterator it(playerskincarolbike_399_instances); !it.end(); ++it) {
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
        ((Active*)get_instance(playerdig_465_instances))->start_animation();
        generalwater_431_instances.clear_selection();
        for (ObjectIterator it(generalwater_431_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        objectjumppad_549_instances.clear_selection();
        for (ObjectIterator it(objectjumppad_549_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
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
        enemyspark_1117_instances.clear_selection();
        for (ObjectIterator it(enemyspark_1117_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        enemyfiresprite_1111_instances.clear_selection();
        for (ObjectIterator it(enemyfiresprite_1111_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
            ((Active*)*it)->get_movement()->start();
        }
        ((Active*)get_instance(effectwarning_1081_instances))->start_animation();
    }
    or_final_or_event_2045_27_1_end: ;
}
void Frames::handle_frame_28_events()
{
    test_collisions_27();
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
    event_func_5746();
    event_func_4293();
    event_func_6443();
    if (next_frame != -1) return;
    if (!group_main_engine_1) goto group_main_engine_1_end;
    event_func_6358();
    event_func_5839();
    event_func_6359();
    event_func_5841();
    event_func_6360();
    event_func_6361();
    event_func_6362();
    event_func_6363();
    event_func_6364();
    event_func_6365();
    event_func_6366();
    event_func_6367();
    event_func_6368();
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
    event_func_1594();
    event_func_1595();
    event_func_1596();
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
    event_func_3064();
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
    event_func_3075();
    event_func_3076();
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
    event_func_3078();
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
    event_func_1933();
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
    event_func_3101();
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
    event_func_6369();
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
    event_func_3109();
    group_main_engine_global_methods_player_player_control_actions_death_actions_actions_09_die_1_end: ;
    if (!group_main_engine_global_methods_player_player_control_actions_death_actions_actions_10_drown_1) goto group_main_engine_global_methods_player_player_control_actions_death_actions_actions_10_drown_1_end;
    event_func_2010();
    event_func_3110();
    event_func_2012();
    event_func_6370();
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
    event_func_3115();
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
    event_func_6371();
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
    event_func_6372();
    event_func_4943();
    event_func_2219();
    event_func_2220();
    event_func_2221();
    event_func_2222();
    event_func_2223();
    event_func_2224();
    event_func_2225();
    event_func_4944();
    event_func_2226();
    event_func_6373();
    event_func_2227();
    event_func_2228();
    event_func_4946();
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
    event_func_2236();
    event_func_2237();
    event_func_2238();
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
    event_func_2263();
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
    event_func_3168();
    event_func_2342();
    event_func_2343();
    event_func_2344();
    event_func_3169();
    event_func_2346();
    event_func_2347();
    event_func_2348();
    event_func_2349();
    event_func_2350();
    event_func_2351();
    event_func_2352();
    event_func_2353();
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
    event_func_3170();
    event_func_3171();
    event_func_2373();
    event_func_2374();
    event_func_2375();
    event_func_2376();
    event_func_2377();
    event_func_2378();
    event_func_2379();
    event_func_2380();
    event_func_2381();
    event_func_4750();
    event_func_2383();
    event_func_2384();
    event_func_2385();
    event_func_4751();
    event_func_2387();
    event_func_2388();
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
    event_func_3176();
    event_func_2417();
    event_func_2418();
    event_func_2419();
    event_func_2420();
    event_func_2421();
    event_func_2422();
    event_func_2423();
    event_func_3177();
    event_func_2425();
    event_func_3178();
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
    event_func_2556();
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
    if (!group_main_engine_global_methods_common_objects_collectables_tao_stone_1) goto group_main_engine_global_methods_common_objects_collectables_tao_stone_1_end;
    event_func_3262();
    event_func_3263();
    event_func_3264();
    event_func_3265();
    event_func_3266();
    event_func_3267();
    event_func_3268();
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
    event_func_4947();
    event_func_6048();
    event_func_3300();
    event_func_4949();
    event_func_6049();
    event_func_6050();
    event_func_6051();
    event_func_4953();
    event_func_4954();
    event_func_5342();
    event_func_6374();
    event_func_5167();
    event_func_6375();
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
    if (!group_main_engine_level_specific_methods_gimmicks_and_special_objects_dimensionwarped_basic_hanging_bar_s2_sky_fortress_zone_1) goto group_main_engine_level_specific_methods_gimmicks_and_special_objects_dimensionwarped_basic_hanging_bar_s2_sky_fortress_zone_1_end;
    event_func_4125();
    event_func_4126();
    event_func_4127();
    group_main_engine_level_specific_methods_gimmicks_and_special_objects_dimensionwarped_basic_hanging_bar_s2_sky_fortress_zone_1_end: ;
    event_func_4974();
    event_func_4975();
    event_func_4976();
    event_func_4977();
    event_func_4978();
    event_func_4979();
    event_func_5178();
    event_func_6376();
    event_func_4410();
    event_func_5654();
    event_func_6377();
    event_func_6378();
    event_func_5645();
    event_func_5646();
    event_func_6379();
    event_func_6380();
    event_func_5649();
    event_func_6381();
    event_func_6382();
    event_func_5651();
    event_func_5652();
    event_func_6058();
    event_func_6059();
    event_func_6060();
    event_func_6061();
    event_func_6062();
    event_func_6063();
    event_func_6064();
    event_func_6065();
    event_func_6066();
    event_func_6067();
    event_func_6068();
    event_func_6069();
    event_func_6070();
    event_func_6071();
    event_func_6072();
    event_func_6073();
    event_func_6074();
    event_func_6075();
    event_func_6076();
    event_func_6077();
    event_func_6078();
    event_func_6383();
    event_func_6384();
    event_func_6385();
    event_func_6386();
    event_func_6387();
    event_func_6388();
    event_func_6389();
    event_func_6390();
    event_func_6391();
    event_func_6392();
    event_func_6393();
    event_func_3328();
    event_func_3329();
    event_func_3330();
    event_func_3331();
    event_func_3332();
    event_func_5747();
    event_func_5748();
    event_func_5749();
    event_func_5750();
    event_func_5751();
    event_func_5752();
    event_func_5753();
    event_func_5754();
    event_func_5755();
    event_func_5756();
    event_func_5757();
    event_func_5758();
    event_func_5759();
    event_func_5760();
    event_func_5761();
    event_func_5710();
    event_func_5711();
    event_func_5712();
    event_func_5713();
    event_func_5714();
    event_func_5715();
    event_func_5716();
    event_func_5717();
    event_func_5718();
    event_func_5719();
    event_func_5720();
    event_func_5721();
    event_func_5722();
    event_func_5723();
    event_func_5724();
    event_func_5725();
    event_func_5726();
    event_func_5727();
    event_func_5728();
    event_func_5729();
    event_func_5730();
    event_func_5731();
    event_func_5732();
    event_func_5733();
    event_func_5734();
    event_func_5735();
    event_func_5736();
    event_func_5737();
    event_func_5738();
    event_func_5739();
    event_func_5740();
    event_func_5741();
    event_func_5742();
    event_func_5743();
    event_func_5744();
    event_func_5745();
    event_func_5762();
    event_func_5763();
    event_func_5764();
    event_func_5765();
    event_func_5766();
    event_func_5767();
    event_func_5768();
    event_func_6131();
    event_func_5770();
    event_func_5771();
    event_func_5772();
    event_func_5773();
    event_func_5774();
    event_func_5775();
    event_func_5776();
    event_func_5777();
    event_func_5778();
    event_func_5779();
    event_func_4291();
    event_func_4292();
    event_func_5780();
    event_func_5781();
    event_func_5782();
    event_func_5783();
    event_func_5784();
    event_func_5785();
    event_func_5786();
    event_func_5787();
    event_func_5788();
    event_func_6394();
    event_func_6395();
    event_func_6396();
    event_func_6397();
    event_func_6398();
    event_func_6399();
    event_func_6400();
    event_func_6401();
    event_func_6402();
    event_func_6403();
    event_func_6404();
    event_func_6405();
    event_func_6406();
    event_func_6407();
    event_func_6408();
    event_func_6409();
    event_func_6132();
    event_func_6133();
    event_func_6134();
    event_func_6135();
    event_func_6136();
    event_func_6137();
    event_func_6138();
    event_func_6139();
    event_func_6140();
    event_func_6141();
    event_func_6142();
    event_func_6143();
    event_func_6144();
    event_func_6145();
    event_func_6146();
    event_func_6410();
    event_func_6148();
    event_func_6411();
    event_func_6412();
    event_func_6413();
    event_func_6414();
    event_func_6415();
    event_func_4256();
    event_func_2802();
    if (!group_main_engine_level_specific_methods_cutscenes_from_previous_frame_1) goto group_main_engine_level_specific_methods_cutscenes_from_previous_frame_1_end;
    event_func_4562();
    event_func_5051();
    group_main_engine_level_specific_methods_cutscenes_from_previous_frame_1_end: ;
    event_func_6416();
    if (!group_main_engine_level_specific_methods_bosses_miniboss_ganseki_1) goto group_main_engine_level_specific_methods_bosses_miniboss_ganseki_1_end;
    event_func_6417();
    event_func_6418();
    event_func_6419();
    event_func_6420();
    event_func_6421();
    event_func_6422();
    event_func_6423();
    event_func_6424();
    event_func_6425();
    event_func_6426();
    event_func_6427();
    event_func_6428();
    event_func_6429();
    event_func_6430();
    event_func_6431();
    event_func_6432();
    event_func_6433();
    event_func_6434();
    event_func_6435();
    event_func_6436();
    event_func_6437();
    event_func_6438();
    event_func_6439();
    event_func_6440();
    event_func_6441();
    event_func_6442();
    event_func_6444();
    event_func_6445();
    event_func_6446();
    event_func_6447();
    event_func_6448();
    event_func_6449();
    event_func_6450();
    event_func_6451();
    event_func_6452();
    event_func_6453();
    event_func_6454();
    event_func_6455();
    event_func_6456();
    event_func_6457();
    event_func_6458();
    event_func_6459();
    event_func_6460();
    event_func_6461();
    event_func_6462();
    event_func_6463();
    group_main_engine_level_specific_methods_bosses_miniboss_ganseki_1_end: ;
    event_func_5946();
    event_func_5947();
    event_func_5961();
    event_func_6309();
    event_func_6310();
    event_func_6311();
    event_func_6312();
    event_func_6313();
    event_func_6314();
    event_func_6315();
    event_func_6316();
    event_func_6317();
    event_func_6318();
    event_func_6319();
    event_func_5970();
    event_func_5971();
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
    if (!group_main_engine_interface_and_post_processing_methods_ccs_classic_camera_system_1) goto group_main_engine_interface_and_post_processing_methods_ccs_classic_camera_system_1_end;
    event_func_2887();
    event_func_2888();
    event_func_2889();
    event_func_2890();
    event_func_2891();
    event_func_2892();
    event_func_2893();
    event_func_2894();
    event_func_2895();
    event_func_2896();
    event_func_2897();
    event_func_2898();
    event_func_2899();
    event_func_2900();
    event_func_2901();
    event_func_2902();
    event_func_2903();
    event_func_2904();
    event_func_2905();
    event_func_2906();
    event_func_2907();
    event_func_2908();
    event_func_2909();
    event_func_2910();
    event_func_2911();
    event_func_2912();
    event_func_2913();
    event_func_2914();
    event_func_2915();
    event_func_2916();
    group_main_engine_interface_and_post_processing_methods_ccs_classic_camera_system_1_end: ;
    if (!group_main_engine_interface_and_post_processing_methods_timer_1) goto group_main_engine_interface_and_post_processing_methods_timer_1_end;
    event_func_4345();
    group_main_engine_interface_and_post_processing_methods_timer_1_end: ;
    if (!group_main_engine_interface_and_post_processing_methods_titlecard_1) goto group_main_engine_interface_and_post_processing_methods_titlecard_1_end;
    event_func_4348();
    event_func_4349();
    event_func_4350();
    event_func_4351();
    event_func_4352();
    event_func_4353();
    event_func_6464();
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
    event_func_4563();
    group_main_engine_1_end: ;
    if (!group_pause_1) goto group_pause_1_end;
    event_func_6465();
    event_func_6466();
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
    group_debug_mode_debugging_1_end: ;
    group_debug_mode_1_end: ;
    event_func_224();
    event_func_225();
    event_func_226();
    event_func_227();
    event_func_2965();
    event_func_2931();
}
void Frames::handle_frame_28_pre_events()
{
    event_func_2962();
}
void Frames::event_func_6467()
{
    // event 16_27
    {
        if (!(group_main_engine_1)) goto event_16_27_end;
        ((Active*)get_instance(masterlevel_37_instances))->alterables->values.set(0, 1);
        ((Active*)get_instance(masterlevel_37_instances))->alterables->values.set(1, 2000);
        ((Active*)get_instance(masterlevel_37_instances))->alterables->values.set(24, 0);
        objectcodec_371_instances.clear_selection();
        spread_value(objectcodec_371_instances, 0, 18);
        ((Active*)get_instance(masterlevel_37_instances))->alterables->values.set(16, 6);
    }
    event_16_27_end: ;
}
void Frames::event_func_6468()
{
    // event 33_27
    {
        if (!(group_main_engine_1)) goto event_33_27_end;
        ((SystemBox*)get_instance(levelparallaxpiece7_782_instances))->alterables->values.set(3, 0.6);
        ((SystemBox*)get_instance(levelparallaxpiece7_782_instances))->alterables->values.set(4, 0.6);
        ((SystemBox*)get_instance(levelparallaxpiece9_781_instances))->alterables->values.set(3, 0.3);
        ((SystemBox*)get_instance(levelparallaxpiece9_781_instances))->alterables->values.set(4, 0.3);
        ((SystemBox*)get_instance(levelparallaxpiece6_530_instances))->alterables->values.set(3, 0.85);
        ((SystemBox*)get_instance(levelparallaxpiece6_530_instances))->alterables->values.set(4, 0.85);
    }
    event_33_27_end: ;
}
void Frames::event_func_6469()
{
    // event 1597_27
    {
        if (!(group_main_engine_1)) goto event_1597_27_end;
        redspringup_457_instances.clear_selection();
        spread_value(redspringup_457_instances, 8, 0);
        gimmickdrillplatform_1519_instances.clear_selection();
        for (ObjectIterator it(gimmickdrillplatform_1519_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(0);
        }
    }
    event_1597_27_end: ;
}
void Frames::event_func_6470()
{
    // event 1708_27
    {
        if (!(group_main_engine_1)) goto event_1708_27_end;
        enemysentinel_1512_instances.clear_selection();
        for (ObjectIterator it(enemysentinel_1512_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(4, ((Active*)*it)->get_x());
            ((Active*)*it)->alterables->values.set(5, ((Active*)*it)->get_y());
        }
    }
    event_1708_27_end: ;
}
void Frames::event_func_6471()
{
    // event 1765_27
    {
        if (!(group_main_engine_1)) goto event_1765_27_end;
        minibossganseki_1506_instances.clear_selection();
        for (ObjectIterator it(minibossganseki_1506_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(6, ((Active*)*it)->get_x());
            ((Active*)*it)->alterables->values.set(7, ((Active*)*it)->get_y());
            ((Active*)*it)->alterables->flags.enable(16);
        }
        spread_value(minibossganseki_1506_instances, 16, 0);
    }
    event_1765_27_end: ;
}
void Frames::event_func_6472()
{
    // event 1821_27
    {
        if (!(group_main_engine_1)) goto event_1821_27_end;
        gimmickmovingpillar3_1425_instances.clear_selection();
        pick_objects_in_zone(gimmickmovingpillar3_1425_instances, 4411, 658, 4458, 894);
        gimmickmovingpillar2_1424_instances.clear_selection();
        pick_objects_in_zone(gimmickmovingpillar2_1424_instances, 4411, 658, 4458, 894);
        gimmickmovingpillar1_1423_instances.clear_selection();
        pick_objects_in_zone(gimmickmovingpillar1_1423_instances, 4411, 658, 4458, 894);
        for (ObjectIterator it(gimmickmovingpillar1_1423_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(2, 144);
        }
        for (ObjectIterator it(gimmickmovingpillar2_1424_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(2, 144);
        }
        for (ObjectIterator it(gimmickmovingpillar3_1425_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(2, 144);
        }
    }
    event_1821_27_end: ;
}
void Frames::event_func_6473()
{
    // event 1822_27
    {
        if (!(group_main_engine_1)) goto event_1822_27_end;
        gimmickmovingpillar3_1425_instances.clear_selection();
        pick_objects_in_zone(gimmickmovingpillar3_1425_instances, 4459, 658, 4506, 894);
        gimmickmovingpillar2_1424_instances.clear_selection();
        pick_objects_in_zone(gimmickmovingpillar2_1424_instances, 4459, 658, 4506, 894);
        gimmickmovingpillar1_1423_instances.clear_selection();
        pick_objects_in_zone(gimmickmovingpillar1_1423_instances, 4459, 658, 4506, 894);
        for (ObjectIterator it(gimmickmovingpillar1_1423_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(2, 128);
        }
        for (ObjectIterator it(gimmickmovingpillar2_1424_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(2, 128);
        }
        for (ObjectIterator it(gimmickmovingpillar3_1425_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(2, 128);
        }
    }
    event_1822_27_end: ;
}
void Frames::event_func_6474()
{
    // event 1823_27
    {
        if (!(group_main_engine_1)) goto event_1823_27_end;
        gimmickmovingpillar3_1425_instances.clear_selection();
        pick_objects_in_zone(gimmickmovingpillar3_1425_instances, 4508, 660, 4555, 896);
        gimmickmovingpillar2_1424_instances.clear_selection();
        pick_objects_in_zone(gimmickmovingpillar2_1424_instances, 4508, 660, 4555, 896);
        gimmickmovingpillar1_1423_instances.clear_selection();
        pick_objects_in_zone(gimmickmovingpillar1_1423_instances, 4508, 660, 4555, 896);
        for (ObjectIterator it(gimmickmovingpillar1_1423_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(2, 112);
        }
        for (ObjectIterator it(gimmickmovingpillar2_1424_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(2, 112);
        }
        for (ObjectIterator it(gimmickmovingpillar3_1425_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(2, 112);
        }
    }
    event_1823_27_end: ;
}
void Frames::event_func_6475()
{
    // event 1824_27
    {
        if (!(group_main_engine_1)) goto event_1824_27_end;
        gimmickmovingpillar3_1425_instances.clear_selection();
        pick_objects_in_zone(gimmickmovingpillar3_1425_instances, 4557, 659, 4604, 895);
        gimmickmovingpillar2_1424_instances.clear_selection();
        pick_objects_in_zone(gimmickmovingpillar2_1424_instances, 4557, 659, 4604, 895);
        gimmickmovingpillar1_1423_instances.clear_selection();
        pick_objects_in_zone(gimmickmovingpillar1_1423_instances, 4557, 659, 4604, 895);
        for (ObjectIterator it(gimmickmovingpillar1_1423_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(2, 96);
        }
        for (ObjectIterator it(gimmickmovingpillar2_1424_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(2, 96);
        }
        for (ObjectIterator it(gimmickmovingpillar3_1425_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(2, 96);
        }
    }
    event_1824_27_end: ;
}
void Frames::event_func_6476()
{
    // event 1825_27
    {
        if (!(group_main_engine_1)) goto event_1825_27_end;
        gimmickmovingpillar3_1425_instances.clear_selection();
        pick_objects_in_zone(gimmickmovingpillar3_1425_instances, 4604, 661, 4651, 897);
        gimmickmovingpillar2_1424_instances.clear_selection();
        pick_objects_in_zone(gimmickmovingpillar2_1424_instances, 4604, 661, 4651, 897);
        gimmickmovingpillar1_1423_instances.clear_selection();
        pick_objects_in_zone(gimmickmovingpillar1_1423_instances, 4604, 661, 4651, 897);
        for (ObjectIterator it(gimmickmovingpillar1_1423_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(2, 80);
        }
        for (ObjectIterator it(gimmickmovingpillar3_1425_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(2, 80);
        }
        for (ObjectIterator it(gimmickmovingpillar2_1424_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(2, 80);
        }
    }
    event_1825_27_end: ;
}
void Frames::event_func_6477()
{
    // event 1993_27
    {
        if (!(group_main_engine_1 && group_main_engine_interface_and_post_processing_methods_titlecard_1)) goto event_1993_27_end;
        if (!((global_values->get(4)) <= (0))) goto event_1993_27_end;
            group_main_engine_interface_and_post_processing_methods_titlecard_1 = false;
    
        if (!group_main_engine_interface_and_post_processing_methods_timer_1) {
            group_main_engine_interface_and_post_processing_methods_timer_1 = true;
        }
        if (!group_main_engine_level_specific_methods_cutscenes_from_previous_frame_1) {
            group_main_engine_level_specific_methods_cutscenes_from_previous_frame_1 = true;
        }
        if (!group_main_engine_level_specific_methods_bosses_miniboss_ganseki_1) {
            group_main_engine_level_specific_methods_bosses_miniboss_ganseki_1 = true;
        }
    }
    event_1993_27_end: ;
}
void Frames::event_func_6478()
{
    // event 1994_27
    {
        if (!(group_main_engine_1 && group_main_engine_interface_and_post_processing_methods_titlecard_1)) goto event_1994_27_end;
        if (!((global_values->get(4)) >= (10))) goto event_1994_27_end;
        levelcardintro3_778_instances.clear_selection();
        for (ObjectIterator it(levelcardintro3_778_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(5);
        }
    }
    event_1994_27_end: ;
}
void Frames::on_frame_28_start_events()
{
    event_func_6324();
    event_func_4522();
    event_func_6467();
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
    event_func_6468();
    event_func_4568();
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
    event_func_3612();
    event_func_2997();
    event_func_3613();
    event_func_3614();
    event_func_4374();
    event_func_4375();
    event_func_5115();
    event_func_6327();
    event_func_6328();
    event_func_6469();
    event_func_6470();
    event_func_5997();
    event_func_5998();
    event_func_2998();
    event_func_2999();
    event_func_6471();
    event_func_6334();
    event_func_6472();
    event_func_6473();
    event_func_6474();
    event_func_6475();
    event_func_6476();
    event_func_3001();
    event_func_3002();
    event_func_3003();
    event_func_6342();
    event_func_4534();
    event_func_6477();
    event_func_6478();
    event_func_3006();
    event_func_237();
    event_func_238();
    event_func_239();
    event_func_240();
}
void Frames::on_frame_28_init()
{
    index = 27;
    width = 8776;
    height = 3400;
    virtual_width = 8776;
    virtual_height = 3400;
    background_color = Color(0, 0, 0);
    timer_base = 0;
    reset_image_cache();
    load_frame_28_images();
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
    static ObjectList* qualifier_8_instances[] = {&laddertop_374_instances, &mastergroupsa_401_instances, &playeractionvaluesa_404_instances, &playeractionvaluesb_405_instances, &yellowspringupleft_449_instances, &yellowspringupright_450_instances, &yellowspringup_451_instances, &redspringupright_455_instances, &redspringupleft_456_instances, &gimmickrisingswing_1421_instances, &gimmickrollingplatformcave_1513_instances, &levelrmplatform_1522_instances, NULL};
    qualifier_8.set(12, &qualifier_8_instances[0]);
    static ObjectList* qualifier_9_instances[] = {&monitorcrystals_341_instances, &monitorwoodshield_342_instances, &monitorearthshield_343_instances, &monitorwatershield_344_instances, &monitorfireshield_345_instances, &monitormetalshield_346_instances, &laddertop_374_instances, &mastergroupsa_401_instances, &playeractionvaluesa_404_instances, &playeractionvaluesb_405_instances, &monitorrings_424_instances, &monitorinvincibility_425_instances, &monitorcrate_426_instances, &monitor1up_427_instances, &yellowspringupleft_449_instances, &yellowspringupright_450_instances, &yellowspringup_451_instances, &yellowspringright_452_instances, &yellowspringleft_453_instances, &yellowspringdown_454_instances, &redspringupright_455_instances, &redspringupleft_456_instances, &redspringup_457_instances, &redspringright_458_instances, &redspringleft_459_instances, &redspringdown_460_instances, &pushableblock1_550_instances, &monitorkeystone_581_instances, &monitorbomb_582_instances, &hazardspikesup_577_instances, &hazardspikesdown_578_instances, &hazardspikesleft_579_instances, &hazardspikesright_580_instances, &gimmickrisingswing_1421_instances, &gimmickrollingplatformcave_1513_instances, &levelrmplatform_1522_instances, NULL};
    qualifier_9.set(36, &qualifier_9_instances[0]);
    static ObjectList* qualifier_20_instances[] = {&enemyextractorhead_1193_instances, &enemyslug_1198_instances, &enemyiris_1199_instances, &enemyfirespitter_1401_instances, &minibossganseki_1506_instances, &enemysentinel_1512_instances, NULL};
    qualifier_20.set(6, &qualifier_20_instances[0]);
    static ObjectList* qualifier_0_instances[] = {&levelparallaxpiece6_530_instances, &levelparallaxpiece7_782_instances, &levelparallaxpiece9_781_instances, NULL};
    qualifier_0.set(3, &qualifier_0_instances[0]);
    static ObjectList* qualifier_6_instances[] = {&sparkle5_262_instances, &sparkle1_317_instances, &sparkle2_351_instances, &sparkle3_352_instances, &sparkle4_353_instances, NULL};
    qualifier_6.set(5, &qualifier_6_instances[0]);
    static ObjectList* qualifier_7_instances[] = {&monitorcrystals_341_instances, &monitorwoodshield_342_instances, &monitorearthshield_343_instances, &monitorwatershield_344_instances, &monitorfireshield_345_instances, &monitormetalshield_346_instances, &mastergroupsa_401_instances, &playeractionvaluesa_404_instances, &playeractionvaluesb_405_instances, &monitorrings_424_instances, &monitorinvincibility_425_instances, &monitorcrate_426_instances, &monitor1up_427_instances, &yellowspringright_452_instances, &yellowspringleft_453_instances, &yellowspringdown_454_instances, &redspringup_457_instances, &redspringright_458_instances, &redspringleft_459_instances, &redspringdown_460_instances, &pushableblock1_550_instances, &monitorkeystone_581_instances, &monitorbomb_582_instances, &hazardspikesup_577_instances, &hazardspikesdown_578_instances, &hazardspikesleft_579_instances, &hazardspikesright_580_instances, &gimmickmovingpillar1_1423_instances, &gimmickmovingpillar2_1424_instances, &gimmickmovingpillar3_1425_instances, &levellayer117_1503_instances, &breakableruins_1200_instances, &levellayer115_365_instances, &levellayer002_1276_instances, &levellayer001_1253_instances, &levellayer02_1254_instances, &levellayer015_1277_instances, &gimmickdrillplatform_1519_instances, &levellayer1loop2_1520_instances, &levellayer03_1521_instances, &switchdoor_756_instances, NULL};
    qualifier_7.set(41, &qualifier_7_instances[0]);
    static ObjectList* qualifier_4_instances[] = {&objectcrystal_296_instances, &objectpetal_319_instances, &objectextralife_321_instances, &effectsexplosion01_326_instances, &objectkeystone_328_instances, &effectsexplosion06_329_instances, &effectsdebris_336_instances, &effectsspadeimage_338_instances, &monitorcrystals_341_instances, &monitorwoodshield_342_instances, &monitorearthshield_343_instances, &monitorwatershield_344_instances, &monitorfireshield_345_instances, &monitormetalshield_346_instances, &objectcodec_371_instances, &effectshade_373_instances, &playerskinmillatail_398_instances, &playerskincarolbike_399_instances, &monitorrings_424_instances, &monitorinvincibility_425_instances, &monitorcrate_426_instances, &monitor1up_427_instances, &playerskinsashhair_434_instances, &playerskinsash_435_instances, &playerskinspade_436_instances, &playerskincaroltail_461_instances, &playerskincarol_462_instances, &playerskinmilla_463_instances, &playerskintorquearm_466_instances, &playerskintorque_467_instances, &guiicon_471_instances, &monitorkeystone_581_instances, &monitorbomb_582_instances, NULL};
    qualifier_4.set(33, &qualifier_4_instances[0]);
    static ObjectList* qualifier_21_instances[] = {&shieldwood_330_instances, &shieldearth_331_instances, &shieldflameback_332_instances, &shieldflamefront_333_instances, &shieldmagnetic_334_instances, &shieldwater_335_instances, NULL};
    qualifier_21.set(6, &qualifier_21_instances[0]);
    static ObjectList* qualifier_18_instances[] = {&mastergroupsb_402_instances, &generalanglechanger75_403_instances, NULL};
    qualifier_18.set(2, &qualifier_18_instances[0]);
    static ObjectList* qualifier_19_instances[] = {&monitorcrystals_341_instances, &monitorwoodshield_342_instances, &monitorearthshield_343_instances, &monitorwatershield_344_instances, &monitorfireshield_345_instances, &monitormetalshield_346_instances, &monitorrings_424_instances, &monitorinvincibility_425_instances, &monitorcrate_426_instances, &monitor1up_427_instances, &monitorkeystone_581_instances, &monitorbomb_582_instances, NULL};
    qualifier_19.set(12, &qualifier_19_instances[0]);
    static ObjectList* qualifier_23_instances[] = {&gimmickhangingidlesensor_758_instances, &gimmickhangingidleswitch_1273_instances, NULL};
    qualifier_23.set(2, &qualifier_23_instances[0]);
    static ObjectList* qualifier_14_instances[] = {&mastergroupsb_402_instances, &pushableblock1_550_instances, NULL};
    qualifier_14.set(2, &qualifier_14_instances[0]);
    static ObjectList* qualifier_15_instances[] = {&laddertop_374_instances, &mastergroupsb_402_instances, NULL};
    qualifier_15.set(2, &qualifier_15_instances[0]);
    static ObjectList* qualifier_16_instances[] = {&mastergroupsb_402_instances, NULL};
    qualifier_16.set(1, &qualifier_16_instances[0]);
    static ObjectList* qualifier_17_instances[] = {&mastergroupsb_402_instances, NULL};
    qualifier_17.set(1, &qualifier_17_instances[0]);
    static ObjectList* qualifier_10_instances[] = {&mastergroupsa_401_instances, &playeractionvaluesa_404_instances, &playeractionvaluesb_405_instances, &levellayer002_1276_instances, &levellayer001_1253_instances, &levellayer02_1254_instances, &levellayer015_1277_instances, &levellayer03_1521_instances, NULL};
    qualifier_10.set(8, &qualifier_10_instances[0]);
    static ObjectList* qualifier_11_instances[] = {&mastergroupsa_401_instances, &playeractionvaluesa_404_instances, &playeractionvaluesb_405_instances, &levellayer117_1503_instances, &levellayer115_365_instances, &levellayer1loop2_1520_instances, NULL};
    qualifier_11.set(6, &qualifier_11_instances[0]);
    static ObjectList* qualifier_12_instances[] = {&mastergroupsa_401_instances, &redspringupright_455_instances, NULL};
    qualifier_12.set(2, &qualifier_12_instances[0]);
    static ObjectList* qualifier_13_instances[] = {&mastergroupsa_401_instances, &gimmickrisingswing_1421_instances, &gimmickrollingplatformcave_1513_instances, NULL};
    qualifier_13.set(3, &qualifier_13_instances[0]);
    add_background_object(create_levelparallaxpiece6_1441(0, 0), 0);
    add_background_object(create_levelparallaxpiece7_1442(0, -184), 0);
    add_background_object(create_levelparallaxpiece9_1443(0, -184), 0);
    add_background_object(create_cavecolumn2_1307(5992, 2064), 1);
    add_background_object(create_cavecolumn1_1301(6168, 2024), 1);
    add_background_object(create_cavecolumn1_1301(6312, 1984), 1);
    add_background_object(create_cavecolumn1_1301(7112, 1752), 1);
    add_background_object(create_cavecolumn1_1301(6808, 1800), 1);
    add_background_object(create_cavecolumn2_1307(6608, 1824), 1);
    add_background_object(create_cavecolumn2_1307(6424, 1904), 1);
    add_background_object(create_cavecolumn1_1301(5288, 872), 1);
    add_background_object(create_cavecolumn1_1301(5360, 1024), 1);
    add_background_object(create_cavecolumn3_1447(5536, 1400), 1);
    add_background_object(create_cavecolumn1_1301(5088, 800), 1);
    add_background_object(create_cavecolumn2_1307(4912, 984), 1);
    add_background_object(create_cavecolumn4_1448(4880, 1296), 1);
    add_background_object(create_cavecolumn1_1301(5040, 1120), 1);
    add_background_object(create_cavecolumn2_1307(5160, 1176), 1);
    add_background_object(create_cavecolumn4_1448(4984, 1392), 1);
    add_background_object(create_cavecolumn4_1448(5096, 1496), 1);
    add_background_object(create_cavecolumn4_1448(5216, 1600), 1);
    add_background_object(create_cavecolumn1_1301(5328, 1376), 1);
    add_background_object(create_shaft3_1302(3688, 952), 1);
    add_background_object(create_shaft3_1302(3576, 1128), 1);
    add_background_object(create_shaft3_1302(1136, 928), 1);
    add_background_object(create_shaft3_1302(1256, 880), 1);
    add_background_object(create_shaft3_1302(1256, 952), 1);
    add_background_object(create_shaft3_1302(1256, 1024), 1);
    add_background_object(create_shaft3_1302(1320, 824), 1);
    add_background_object(create_shaft3_1302(1320, 896), 1);
    add_background_object(create_cavecolumn1_1301(1584, 1056), 1);
    add_background_object(create_cavecolumn1_1301(1040, 264), 1);
    add_background_object(create_cavecolumn2_1307(544, 208), 1);
    add_background_object(create_cavecolumn2_1307(392, 488), 1);
    add_background_object(create_cavecolumn2_1307(848, 56), 1);
    add_background_object(create_cavecolumn1_1301(880, 360), 1);
    add_background_object(create_cavecolumn1_1301(-144, 136), 1);
    add_background_object(create_cavecolumn1_1301(720, 232), 1);
    add_background_object(create_cavecolumn1_1301(8, 528), 1);
    add_background_object(create_cavecolumn2_1307(240, 592), 1);
    add_background_object(create_cavecolumn2_1307(752, 496), 1);
    add_background_object(create_cavecolumn2_1307(568, 600), 1);
    add_background_object(create_cavecolumn2_1307(464, 680), 1);
    add_background_object(create_cavecolumn2_1307(256, 976), 1);
    add_background_object(create_cavecolumn2_1307(592, 1008), 1);
    add_background_object(create_cavecolumn3_1447(872, 912), 1);
    add_background_object(create_cavecolumn4_1448(128, 976), 1);
    add_background_object(create_cavecolumn2_1307(392, 1072), 1);
    add_background_object(create_cavecolumn3_1447(744, 1024), 1);
    add_background_object(create_cavecolumn3_1447(1000, 768), 1);
    add_background_object(create_cavecolumn3_1447(768, 888), 1);
    add_background_object(create_cavecolumn4_1448(-8, 944), 1);
    add_background_object(create_cavecolumn4_1448(240, 1360), 1);
    add_background_object(create_cavecolumn3_1447(712, 1360), 1);
    add_background_object(create_cavecolumn3_1447(600, 1440), 1);
    add_background_object(create_cavecolumn4_1448(408, 1408), 1);
    add_background_object(create_cavecolumn3_1447(1168, 672), 1);
    add_background_object(create_cavecolumn2_1307(1208, 920), 1);
    add_background_object(create_cavecolumn1_1301(1400, 976), 1);
    add_background_object(create_cavecolumn4_1448(1368, 1352), 1);
    add_background_object(create_cavecolumn3_1447(1528, 1384), 1);
    add_background_object(create_cavecolumn3_1447(1728, 1400), 1);
    add_background_object(create_shaft3_1302(1136, 1000), 1);
    add_background_object(create_shaft3_1302(1136, 1072), 1);
    add_background_object(create_shaft3_1302(1136, 1144), 1);
    add_background_object(create_shaft3_1302(1136, 1216), 1);
    add_background_object(create_shaft3_1302(1136, 1288), 1);
    add_background_object(create_cavecolumn4_1448(1048, 1288), 1);
    add_background_object(create_cavecolumn4_1448(1184, 1248), 1);
    add_background_object(create_cavecolumn2_1307(2880, 1016), 1);
    add_background_object(create_cavecolumn1_1301(2672, 1184), 1);
    add_background_object(create_cavecolumn2_1307(3600, 952), 1);
    add_background_object(create_cavecolumn2_1307(3384, 1184), 1);
    add_background_object(create_cavecolumn2_1307(3560, 1272), 1);
    add_background_object(create_cavecolumn1_1301(3296, 1384), 1);
    add_background_object(create_cavecolumn1_1301(3744, 1296), 1);
    add_background_object(create_shaft3_1302(3576, 1056), 1);
    add_background_object(create_shaft3_1302(3576, 984), 1);
    add_background_object(create_shaft3_1302(3576, 912), 1);
    add_background_object(create_shaft3_1302(3576, 840), 1);
    add_background_object(create_shaft3_1302(3576, 768), 1);
    add_background_object(create_shaft3_1302(3688, 880), 1);
    add_background_object(create_shaft3_1302(3688, 808), 1);
    add_background_object(create_shaft3_1302(3688, 736), 1);
    add_background_object(create_shaft3_1302(3576, 696), 1);
    add_background_object(create_shaft3_1302(3688, 664), 1);
    add_background_object(create_shaft3_1302(3576, 624), 1);
    add_background_object(create_shaft3_1302(3576, 552), 1);
    add_background_object(create_shaft3_1302(3688, 592), 1);
    add_background_object(create_shaft3_1302(3688, 520), 1);
    add_background_object(create_shaft3_1302(3576, 480), 1);
    add_background_object(create_shaft3_1302(3688, 448), 1);
    add_background_object(create_shaft3_1302(3576, 408), 1);
    add_background_object(create_shaft3_1302(3688, 376), 1);
    add_background_object(create_shaft3_1302(3576, 336), 1);
    add_background_object(create_cavecolumn1_1301(5504, 2272), 1);
    add_background_object(create_cavecolumn2_1307(5344, 2328), 1);
    add_background_object(create_cavecolumn1_1301(5200, 2488), 1);
    add_background_object(create_shaft3_1302(5368, 2456), 1);
    add_background_object(create_shaft3_1302(5368, 2384), 1);
    add_background_object(create_shaft3_1302(5368, 2312), 1);
    add_background_object(create_shaft3_1302(5368, 2240), 1);
    add_background_object(create_shaft3_1302(5368, 2168), 1);
    add_background_object(create_shaft3_1302(5368, 2096), 1);
    add_background_object(create_shaft3_1302(5368, 2600), 1);
    add_background_object(create_shaft3_1302(5368, 2528), 1);
    add_background_object(create_shaft3_1302(5520, 2400), 1);
    add_background_object(create_shaft3_1302(5520, 2328), 1);
    add_background_object(create_shaft3_1302(5520, 2256), 1);
    add_background_object(create_shaft3_1302(5520, 2184), 1);
    add_background_object(create_shaft3_1302(5520, 2112), 1);
    add_background_object(create_shaft3_1302(5520, 2040), 1);
    add_background_object(create_shaft3_1302(5520, 2544), 1);
    add_background_object(create_shaft3_1302(5520, 2472), 1);
    add_background_object(create_shaft3_1302(5368, 2024), 1);
    add_background_object(create_shaft3_1302(5368, 1952), 1);
    add_background_object(create_shaft3_1302(5520, 1968), 1);
    add_background_object(create_shaft3_1302(5368, 1880), 1);
    add_background_object(create_shaft3_1302(5520, 1896), 1);
    add_background_object(create_cavecolumn4_1448(5320, 1704), 1);
    add_background_object(create_cavecolumn4_1448(5440, 1784), 1);
    add_background_object(create_cavecolumn3_1447(5568, 1696), 1);
    add_background_object(create_cavecolumn2_1307(4752, 1632), 1);
    add_background_object(create_cavecolumn2_1307(4496, 1472), 1);
    add_background_object(create_cavecolumn1_1301(4672, 1544), 1);
    add_background_object(create_cavecolumn1_1301(4816, 1952), 1);
    add_background_object(create_cavecolumn2_1307(4888, 2168), 1);
    add_background_object(create_cavecolumn2_1307(4640, 1944), 1);
    add_background_object(create_cavecolumn2_1307(5696, 2328), 1);
    add_background_object(create_cavecolumn2_1307(5880, 2280), 1);
    add_background_object(create_cavecolumn2_1307(6072, 2224), 1);
    add_background_object(create_cavecolumn1_1301(5960, 2352), 1);
    add_background_object(create_cavecolumn1_1301(6264, 2144), 1);
    add_background_object(create_cavecolumn1_1301(6208, 2408), 1);
    add_background_object(create_cavecolumn2_1307(6432, 2312), 1);
    add_background_object(create_cavecolumn1_1301(6632, 2152), 1);
    add_background_object(create_cavecolumn2_1307(6976, 1872), 1);
    add_background_object(create_stalactites2_1449(6544, 648), 2);
    add_background_object(create_rmcavebrick4_1450(6712, 816), 2);
    add_background_object(create_rmcavebrick4_1450(6712, 880), 2);
    add_background_object(create_rmcavebrick4_1450(6712, 848), 2);
    add_background_object(create_rmcavebrick4_1450(6712, 912), 2);
    add_background_object(create_rmcavebrick4_1450(6640, 816), 2);
    add_background_object(create_rmcavebrick4_1450(6640, 880), 2);
    add_background_object(create_rmcavebrick4_1450(6640, 848), 2);
    add_background_object(create_rmcavebrick4_1450(6640, 912), 2);
    add_background_object(create_cavesoil1_1326(6896, 696), 2);
    add_background_object(create_cavesoil17_1325(7752, 2784), 2);
    add_background_object(create_rmscaleypillar_1451(8328, 2440), 2);
    add_background_object(create_rmcavebrick6_1452(8448, 2504), 2);
    add_background_object(create_rmcavebrick6_1452(8448, 2472), 2);
    add_background_object(create_rmcavebrick6_1452(8448, 2440), 2);
    add_background_object(create_rmcavebrick6_1452(8448, 2408), 2);
    add_background_object(create_rmcavebrick6_1452(8448, 2376), 2);
    add_background_object(create_rmcavebrick8_1453(8424, 2376), 2);
    add_background_object(create_rmcavebrick6_1452(8360, 2536), 2);
    add_background_object(create_rmcavebrick6_1452(8424, 2536), 2);
    add_background_object(create_column8_1359(7720, 2464), 2);
    add_background_object(create_column5_1334(7720, 2512), 2);
    add_background_object(create_column5_1334(3320, 952), 2);
    add_background_object(create_column5_1334(3248, 952), 2);
    add_background_object(create_column5_1334(6112, 2136), 2);
    add_background_object(create_stalactites2_1449(7456, 2184), 2);
    add_background_object(create_stalactites_1454(7744, 2136), 2);
    add_background_object(create_stalactites2_1449(7800, 2176), 2);
    add_background_object(create_stalactites2_1449(7624, 2144), 2);
    add_background_object(create_stalactites_1454(7656, 2168), 2);
    add_background_object(create_stalactites_1454(7296, 2168), 2);
    add_background_object(create_column8_1359(8272, 2344), 2);
    add_background_object(create_column8_1359(8080, 2344), 2);
    add_background_object(create_column5_1334(8080, 2488), 2);
    add_background_object(create_gateway_1455(8128, 2392), 2);
    add_background_object(create_column5_1334(8272, 2488), 2);
    add_background_object(create_column5_1334(7896, 2512), 2);
    add_background_object(create_column5_1334(7808, 2512), 2);
    add_background_object(create_rmscaleypillar_1451(8328, 2248), 2);
    add_background_object(create_rmscaleypillar_1451(7976, 2248), 2);
    add_background_object(create_rmcavebrick3_1456(8104, 2536), 2);
    add_background_object(create_rmcavebrick3_1456(8168, 2536), 2);
    add_background_object(create_rmcavebrick3_1456(8232, 2536), 2);
    add_background_object(create_rmcavebrick3_1456(8296, 2536), 2);
    add_background_object(create_rmcavebrick3_1456(7976, 2536), 2);
    add_background_object(create_cavebrick11_1457(7912, 2536), 2);
    add_background_object(create_rmcavebrick3_1456(8040, 2536), 2);
    add_background_object(create_rmcavebrick6_1452(8360, 2240), 2);
    add_background_object(create_rmcavebrick6_1452(8360, 2272), 2);
    add_background_object(create_rmcavebrick6_1452(8040, 2304), 2);
    add_background_object(create_rmcavebrick6_1452(7976, 2240), 2);
    add_background_object(create_rmcavebrick6_1452(7976, 2272), 2);
    add_background_object(create_rmcavebrick8_1453(7952, 2304), 2);
    add_background_object(create_rmcavebrick14_1458(7952, 2336), 2);
    add_background_object(create_rmcavebrick13_1459(7976, 2336), 2);
    add_background_object(create_rmcavebrick8_1453(7952, 2272), 2);
    add_background_object(create_rmcavebrick8_1453(7952, 2240), 2);
    add_background_object(create_rmscaleypillar_1451(4968, 736), 2);
    add_background_object(create_rmscaleypillar_1451(4968, 640), 2);
    add_background_object(create_rmscaleypillar_1451(4968, 544), 2);
    add_background_object(create_rmscaleypillar_1451(4968, 448), 2);
    add_background_object(create_rmcavebrick4_1450(6360, 816), 2);
    add_background_object(create_shaft2_1319(5392, 576), 2);
    add_background_object(create_rmcavebrick4_1450(5168, 944), 2);
    add_background_object(create_switchbase_1460(5088, 1088), 2);
    add_background_object(create_rmcavebrick4_1450(5920, 1088), 2);
    add_background_object(create_rmcavebrick4_1450(6296, 984), 2);
    add_background_object(create_rmcavebrick4_1450(6296, 1048), 2);
    add_background_object(create_stalactites_1454(5760, 648), 2);
    add_background_object(create_stalactites2_1449(5824, 608), 2);
    add_background_object(create_stalactites2_1449(6016, 624), 2);
    add_background_object(create_stalactites2_1449(6152, 648), 2);
    add_background_object(create_stalactites_1454(6112, 600), 2);
    add_background_object(create_stalactites_1454(6264, 624), 2);
    add_background_object(create_cavesoil1_1326(6664, 1424), 2);
    add_background_object(create_rmbluecrystal2_1317(5672, 1632), 2);
    add_background_object(create_rmbluecrystal1_1322(5712, 1664), 2);
    add_background_object(create_rmbluecrystal2_1317(5792, 1744), 2);
    add_background_object(create_rmbluecrystal1_1322(5904, 1816), 2);
    add_background_object(create_cavesoil12_1366(5504, 632), 2);
    add_background_object(create_cavesoil17_1325(6176, 856), 2);
    add_background_object(create_cavesoil17_1325(6240, 856), 2);
    add_background_object(create_rmbluecrystal1_1322(5568, 824), 2);
    add_background_object(create_rmbluecrystal2_1317(5272, 784), 2);
    add_background_object(create_rmbluecrystal1_1322(5024, 768), 2);
    add_background_object(create_stalactites2_1449(5536, 496), 2);
    add_background_object(create_stalactites_1454(5600, 496), 2);
    add_background_object(create_cavesoil17_1325(5584, 608), 2);
    add_background_object(create_cavesoil17_1325(5520, 608), 2);
    add_background_object(create_rmcavebrick4_1450(6104, 1088), 2);
    add_background_object(create_rmcavebrick4_1450(5992, 848), 2);
    add_background_object(create_rmcavebrick4_1450(6104, 864), 2);
    add_background_object(create_rmcavebrick2_1461(6160, 840), 2);
    add_background_object(create_rmcavebrick3_1456(5968, 840), 2);
    add_background_object(create_stalactites2_1449(5288, 496), 2);
    add_background_object(create_stalactites2_1449(5176, 496), 2);
    add_background_object(create_stalactites_1454(5256, 472), 2);
    add_background_object(create_shaft2_1319(5392, 480), 2);
    add_background_object(create_rmcavebrick4_1450(5616, 1088), 2);
    add_background_object(create_rmcavebrick2_1461(5704, 1104), 2);
    add_background_object(create_rmcavebrick7_1462(5640, 1104), 2);
    add_background_object(create_cavesoil33_1463(5728, 1112), 2);
    add_background_object(create_cavesoil17_1325(5728, 1176), 2);
    add_background_object(create_cavesoil17_1325(5664, 1176), 2);
    add_background_object(create_stalactites_1454(5568, 1920), 2);
    add_background_object(create_stalactites2_1449(5712, 1920), 2);
    add_background_object(create_shaft2_1319(5504, 1904), 2);
    add_background_object(create_shaft2_1319(5504, 2000), 2);
    add_background_object(create_backdrop_1238(1496, 112), 2);
    add_background_object(create_cavesoil17_1325(1496, 344), 2);
    add_background_object(create_cavesoil17_1325(1496, 280), 2);
    add_background_object(create_cavesoil1_1326(1384, 280), 2);
    add_background_object(create_rmcavebrick4_1450(1624, 168), 2);
    add_background_object(create_rmcavebrick4_1450(1624, 232), 2);
    add_background_object(create_rmcavebrick4_1450(1624, 200), 2);
    add_background_object(create_rmcavebrick4_1450(1624, 264), 2);
    add_background_object(create_rmcavebrick4_1450(1264, 232), 2);
    add_background_object(create_rmcavebrick4_1450(1264, 200), 2);
    add_background_object(create_rmcavebrick4_1450(1264, 168), 2);
    add_background_object(create_stalactites2_1449(824, 832), 2);
    add_background_object(create_stalactites_1454(896, 872), 2);
    add_background_object(create_stalactites2_1449(968, 904), 2);
    add_background_object(create_stalactites_1454(1000, 872), 2);
    add_background_object(create_stalactites_1454(1064, 936), 2);
    add_background_object(create_stalactites2_1449(1616, 992), 2);
    add_background_object(create_stalactites2_1449(1832, 1016), 2);
    add_background_object(create_stalactites_1454(1768, 992), 2);
    add_background_object(create_stalactites_1454(1736, 1016), 2);
    add_background_object(create_stalactites2_1449(2080, 568), 2);
    add_background_object(create_stalactites2_1449(6320, 1696), 2);
    add_background_object(create_stalactites_1454(6264, 1720), 2);
    add_background_object(create_stalactites2_1449(6200, 1680), 2);
    add_background_object(create_stalactites2_1449(6064, 1680), 2);
    add_background_object(create_stalactites_1454(5992, 1640), 2);
    add_background_object(create_stalactites2_1449(6472, 2816), 2);
    add_background_object(create_stalactites_1454(5960, 2464), 2);
    add_background_object(create_stalactites2_1449(6072, 2416), 2);
    add_background_object(create_cavecolumn1_1301(6208, 2968), 2);
    add_background_object(create_rmcavebrick4_1450(6992, 3048), 2);
    add_background_object(create_rmcavebrick4_1450(6992, 3016), 2);
    add_background_object(create_rmcavebrick5_1464(6992, 2984), 2);
    add_background_object(create_rmcavebrick5_1464(6896, 3048), 2);
    add_background_object(create_rmbluecrystal2_1317(6632, 3016), 2);
    add_background_object(create_rmbluecrystal1_1322(6064, 2896), 2);
    add_background_object(create_stalactites_1454(6256, 2432), 2);
    add_background_object(create_stalactites_1454(6392, 2432), 2);
    add_background_object(create_rmbluecrystal2_1317(6632, 2512), 2);
    add_background_object(create_rmbluecrystal1_1322(6400, 2144), 2);
    add_background_object(create_rmbluecrystal2_1317(6192, 2128), 2);
    add_background_object(create_rmcavebrick4_1450(6040, 2160), 2);
    add_background_object(create_rmcavebrick4_1450(6040, 2128), 2);
    add_background_object(create_rmcavebrick5_1464(6040, 2096), 2);
    add_background_object(create_cavesoil17_1325(7688, 2704), 2);
    add_background_object(create_shaft2_1319(7056, 2712), 2);
    add_background_object(create_shaft2_1319(7056, 2808), 2);
    add_background_object(create_shaft2_1319(7056, 2904), 2);
    add_background_object(create_shaft2_1319(6416, 2840), 2);
    add_background_object(create_shaft2_1319(6416, 2936), 2);
    add_background_object(create_shaft2_1319(6552, 2792), 2);
    add_background_object(create_shaft2_1319(6552, 2888), 2);
    add_background_object(create_shaft2_1319(6552, 2984), 2);
    add_background_object(create_shaft2_1319(7160, 2184), 2);
    add_background_object(create_shaft2_1319(7216, 2184), 2);
    add_background_object(create_shaft2_1319(7160, 2856), 2);
    add_background_object(create_shaft2_1319(7216, 2856), 2);
    add_background_object(create_shaft2_1319(7296, 2736), 2);
    add_background_object(create_shaft2_1319(7296, 2832), 2);
    add_background_object(create_rmcavebrick4_1450(7632, 2640), 2);
    add_background_object(create_rmcavebrick4_1450(7632, 2672), 2);
    add_background_object(create_rmcavebrick4_1450(7568, 2640), 2);
    add_background_object(create_rmcavebrick4_1450(7568, 2672), 2);
    add_background_object(create_rmcavebrick4_1450(7632, 2704), 2);
    add_background_object(create_rmcavebrick4_1450(7632, 2736), 2);
    add_background_object(create_rmcavebrick4_1450(7568, 2704), 2);
    add_background_object(create_rmcavebrick4_1450(7568, 2736), 2);
    add_background_object(create_rmcavebrick4_1450(7632, 2768), 2);
    add_background_object(create_rmcavebrick4_1450(7632, 2800), 2);
    add_background_object(create_rmcavebrick4_1450(7568, 2768), 2);
    add_background_object(create_rmcavebrick4_1450(7568, 2800), 2);
    add_background_object(create_rmcavebrick4_1450(7632, 2832), 2);
    add_background_object(create_rmcavebrick4_1450(7632, 2864), 2);
    add_background_object(create_rmcavebrick4_1450(7568, 2832), 2);
    add_background_object(create_rmcavebrick4_1450(7568, 2864), 2);
    add_background_object(create_rmcavebrick4_1450(7632, 2576), 2);
    add_background_object(create_rmcavebrick4_1450(7632, 2608), 2);
    add_background_object(create_rmcavebrick4_1450(7568, 2576), 2);
    add_background_object(create_rmcavebrick4_1450(7568, 2608), 2);
    add_background_object(create_rmcavebrick1_1465(7552, 2560), 2);
    add_background_object(create_cavesoil1_1326(7304, 2512), 2);
    add_background_object(create_cavesoil1_1326(7432, 2512), 2);
    add_background_object(create_stalactites_1454(5536, 1168), 2);
    add_background_object(create_stalactites_1454(5696, 1352), 2);
    add_background_object(create_cavesoil17_1325(6408, 3152), 2);
    add_background_object(create_cavesoil36_1466(6152, 2640), 2);
    add_background_object(create_cavesoil17_1325(6216, 2704), 2);
    add_background_object(create_cavesoil17_1325(6280, 2704), 2);
    add_background_object(create_cavesoil17_1325(6344, 2704), 2);
    add_background_object(create_cavesoil33_1463(6536, 2192), 2);
    add_background_object(create_cavesoil33_1463(6536, 2320), 2);
    add_background_object(create_cavesoil36_1466(6152, 2576), 2);
    add_background_object(create_cavesoil17_1325(5952, 1872), 2);
    add_background_object(create_cavesoil17_1325(5896, 1872), 2);
    add_background_object(create_cavesoil1_1326(5720, 1808), 2);
    add_background_object(create_cavesoil9_1323(5848, 1808), 2);
    add_background_object(create_cavesoil17_1325(5656, 1696), 2);
    add_background_object(create_cavesoil17_1325(5656, 1760), 2);
    add_background_object(create_cavesoil9_1323(5720, 1688), 2);
    add_background_object(create_cavesoil1_1326(5512, 1680), 2);
    add_background_object(create_cavesoil1_1326(5384, 1680), 2);
    add_background_object(create_cavesoil9_1323(5504, 1344), 2);
    add_background_object(create_cavesoil1_1326(5664, 1240), 2);
    add_background_object(create_stalactites_1454(2008, 600), 2);
    add_background_object(create_stalactites_1454(3248, 184), 2);
    add_background_object(create_stalactites_1454(1672, 240), 2);
    add_background_object(create_rmcavebrick4_1450(4688, 1568), 2);
    add_background_object(create_rmcavebrick4_1450(4688, 1664), 2);
    add_background_object(create_rmcavebrick4_1450(4768, 1648), 2);
    add_background_object(create_rmcavebrick4_1450(4848, 1648), 2);
    add_background_object(create_rmscaleypillar_1451(5048, 1256), 2);
    add_background_object(create_rmscaleypillar_1451(4920, 1256), 2);
    add_background_object(create_rmscaleypillar_1451(5048, 1352), 2);
    add_background_object(create_rmscaleypillar_1451(4920, 1352), 2);
    add_background_object(create_rmscaleypillar_1451(5048, 1448), 2);
    add_background_object(create_rmscaleypillar_1451(4920, 1448), 2);
    add_background_object(create_rmscaleypillar_1451(5048, 1544), 2);
    add_background_object(create_rmscaleypillar_1451(4920, 1544), 2);
    add_background_object(create_rmscaleypillar_1451(5048, 1640), 2);
    add_background_object(create_rmscaleypillar_1451(4920, 1640), 2);
    add_background_object(create_cavesoil17_1325(5312, 1304), 2);
    add_background_object(create_cavesoil17_1325(5312, 1240), 2);
    add_background_object(create_cavesoil1_1326(5296, 1552), 2);
    add_background_object(create_cavesoil9_1323(5408, 1248), 2);
    add_background_object(create_cavesoil27_1320(4744, 1496), 2);
    add_background_object(create_cavesoil17_1325(4616, 1496), 2);
    add_background_object(create_cavesoil17_1325(4680, 1496), 2);
    add_background_object(create_rmcavebrick6_1452(4680, 1424), 2);
    add_background_object(create_cavesoil1_1326(4488, 1296), 2);
    add_background_object(create_rmcavebrick6_1452(4552, 1264), 2);
    add_background_object(create_rmcavebrick6_1452(4488, 1264), 2);
    add_background_object(create_rmcavebrick6_1452(4616, 1232), 2);
    add_background_object(create_rmcavebrick6_1452(4552, 1232), 2);
    add_background_object(create_rmscaleypillar_1451(4968, 1136), 2);
    add_background_object(create_rmscaleypillar_1451(4968, 1040), 2);
    add_background_object(create_rmscaleypillar_1451(4968, 944), 2);
    add_background_object(create_rmscaleypillar_1451(4536, 912), 2);
    add_background_object(create_rmcavebrick4_1450(4832, 720), 2);
    add_background_object(create_rmcavebrick4_1450(4832, 848), 2);
    add_background_object(create_cavesoil17_1325(4880, 896), 2);
    add_background_object(create_cavesoil17_1325(4816, 896), 2);
    add_background_object(create_cavesoil26_1368(4816, 832), 2);
    add_background_object(create_rmcavebrick4_1450(4680, 744), 2);
    add_background_object(create_rmcavebrick4_1450(4680, 872), 2);
    add_background_object(create_rmcavebrick8_1453(4656, 656), 2);
    add_background_object(create_rmcavebrick4_1450(4328, 704), 2);
    add_background_object(create_rmcavebrick4_1450(4328, 832), 2);
    add_background_object(create_rmcavebrick8_1453(4512, 888), 2);
    add_background_object(create_rmcavebrick10_1467(4360, 1200), 2);
    add_background_object(create_rmscaleypillar_1451(3904, 680), 2);
    add_background_object(create_rmcavebrick10_1467(4680, 1360), 2);
    add_background_object(create_rmcavebrick10_1467(4296, 1040), 2);
    add_background_object(create_rmcavebrick6_1452(4424, 1232), 2);
    add_background_object(create_rmcavebrick6_1452(4424, 1264), 2);
    add_background_object(create_loop7back_1468(4424, 1104), 2);
    add_background_object(create_levellayer116back_1469(4400, 1040), 2);
    add_background_object(create_levellayer116back_1469(4400, 912), 2);
    add_background_object(create_rmcavebrick4_1450(1856, 360), 2);
    add_background_object(create_rmcavebrick4_1450(2000, 360), 2);
    add_background_object(create_rmcavebrick4_1450(2000, 456), 2);
    add_background_object(create_rmcavebrick4_1450(1856, 296), 2);
    add_background_object(create_rmcavebrick4_1450(1856, 392), 2);
    add_background_object(create_backdrop_1238(1400, 112), 2);
    add_background_object(create_rmcavebrick4_1450(2872, 632), 2);
    add_background_object(create_rmcavebrick4_1450(2872, 504), 2);
    add_background_object(create_shaft2_1319(3200, 392), 2);
    add_background_object(create_shaft2_1319(3200, 488), 2);
    add_background_object(create_shaft2_1319(3424, 392), 2);
    add_background_object(create_shaft2_1319(3424, 488), 2);
    add_background_object(create_cavecolumn1_1301(3672, -72), 2);
    add_background_object(create_cavecolumn1_1301(3640, 168), 2);
    add_background_object(create_cavecolumn4_1448(3680, 520), 2);
    add_background_object(create_rmscaleypillar_1451(3904, 776), 2);
    add_background_object(create_rmscaleypillar_1451(3904, 872), 2);
    add_background_object(create_rmcavebrick8_1453(4144, 1136), 2);
    add_background_object(create_rmcavebrick4_1450(4008, 1128), 2);
    add_background_object(create_cavecolumn2_1307(3608, 1136), 2);
    add_background_object(create_rmcavebrick4_1450(3848, 1128), 2);
    add_background_object(create_rmcavebrick4_1450(3848, 1096), 2);
    add_background_object(create_rmscaleypillar_1451(3904, 1064), 2);
    add_background_object(create_rmscaleypillar_1451(3552, 584), 2);
    add_background_object(create_rmscaleypillar_1451(3552, 968), 2);
    add_background_object(create_rmscaleypillar_1451(3552, 1064), 2);
    add_background_object(create_rmscaleypillar_1451(3552, 776), 2);
    add_background_object(create_rmscaleypillar_1451(3552, 872), 2);
    add_background_object(create_shaft2_1319(3424, 216), 2);
    add_background_object(create_shaft2_1319(3424, 120), 2);
    add_background_object(create_shaft2_1319(3200, 216), 2);
    add_background_object(create_shaft2_1319(3200, 120), 2);
    add_background_object(create_cavesoil17_1325(3528, 520), 2);
    add_background_object(create_cavesoil15_1332(3152, 584), 2);
    add_background_object(create_cavesoil17_1325(3528, 584), 2);
    add_background_object(create_cavesoil17_1325(3464, 584), 2);
    add_background_object(create_cavesoil17_1325(3400, 584), 2);
    add_background_object(create_cavesoil17_1325(3336, 584), 2);
    add_background_object(create_cavesoil14_1330(3152, 568), 2);
    add_background_object(create_cavesoil2_1354(3152, 568), 2);
    add_background_object(create_cavesoil8_1470(3472, 568), 2);
    add_background_object(create_cavesoil2_1354(3344, 568), 2);
    add_background_object(create_cavesoil1_1326(2248, 1536), 2);
    add_background_object(create_rmcavebrick4_1450(2576, 696), 2);
    add_background_object(create_rmcavebrick4_1450(2576, 664), 2);
    add_background_object(create_rmcavebrick5_1464(2576, 632), 2);
    add_background_object(create_rmcavebrick4_1450(2616, 632), 2);
    add_background_object(create_rmcavebrick4_1450(2616, 600), 2);
    add_background_object(create_rmcavebrick4_1450(2616, 568), 2);
    add_background_object(create_rmcavebrick4_1450(2616, 536), 2);
    add_background_object(create_rmcavebrick4_1450(2616, 504), 2);
    add_background_object(create_rmcavebrick4_1450(2552, 1056), 2);
    add_background_object(create_rmcavebrick4_1450(2552, 1088), 2);
    add_background_object(create_rmcavebrick4_1450(2552, 1120), 2);
    add_background_object(create_rmcavebrick4_1450(2552, 1152), 2);
    add_background_object(create_rmcavebrick4_1450(2552, 1184), 2);
    add_background_object(create_rmcavebrick4_1450(2552, 1216), 2);
    add_background_object(create_rmcavebrick4_1450(2616, 1056), 2);
    add_background_object(create_rmcavebrick4_1450(2616, 1088), 2);
    add_background_object(create_rmcavebrick4_1450(2616, 1120), 2);
    add_background_object(create_rmcavebrick4_1450(2616, 1152), 2);
    add_background_object(create_rmcavebrick4_1450(2616, 1184), 2);
    add_background_object(create_rmcavebrick4_1450(2616, 1216), 2);
    add_background_object(create_rmbluecrystal1_1322(2192, 1144), 2);
    add_background_object(create_rmbluecrystal2_1317(2136, 1112), 2);
    add_background_object(create_rmcavebrick4_1450(2264, 1200), 2);
    add_background_object(create_rmcavebrick4_1450(2344, 1232), 2);
    add_background_object(create_rmcavebrick9_1471(3560, 968), 2);
    add_background_object(create_rmcavebrick6_1452(3496, 1128), 2);
    add_background_object(create_rmcavebrick6_1452(3432, 1064), 2);
    add_background_object(create_rmcavebrick6_1452(3496, 1064), 2);
    add_background_object(create_rmcavebrick6_1452(3432, 1096), 2);
    add_background_object(create_rmcavebrick6_1452(3496, 1096), 2);
    add_background_object(create_rmcavebrick6_1452(3368, 1000), 2);
    add_background_object(create_rmcavebrick6_1452(3432, 1000), 2);
    add_background_object(create_rmcavebrick6_1452(3368, 1032), 2);
    add_background_object(create_rmcavebrick6_1452(3432, 1032), 2);
    add_background_object(create_rmcavebrick6_1452(3496, 1032), 2);
    add_background_object(create_cavesoil17_1325(3104, 984), 2);
    add_background_object(create_cavesoil13_1472(3144, 1016), 2);
    add_background_object(create_cavesoil13_1472(3144, 984), 2);
    add_background_object(create_rmcavebrick1_1465(3152, 1000), 2);
    add_background_object(create_rmcavebrick7_1462(3176, 1000), 2);
    add_background_object(create_rmcavebrick7_1462(3240, 1000), 2);
    add_background_object(create_rmcavebrick7_1462(3304, 1000), 2);
    add_background_object(create_rmcavebrick7_1462(3368, 968), 2);
    add_background_object(create_rmcavebrick7_1462(3432, 968), 2);
    add_background_object(create_cavesoil17_1325(3104, 920), 2);
    add_background_object(create_rmbluecrystal2_1317(3568, 1488), 2);
    add_background_object(create_rmcavebrick4_1450(3144, 1320), 2);
    add_background_object(create_rmcavebrick4_1450(3144, 1160), 2);
    add_background_object(create_rmcavebrick4_1450(3144, 1256), 2);
    add_background_object(create_rmcavebrick4_1450(3144, 1192), 2);
    add_background_object(create_rmcavebrick4_1450(3144, 1224), 2);
    add_background_object(create_rmcavebrick4_1450(3144, 1288), 2);
    add_background_object(create_rmcavebrick4_1450(3208, 1496), 2);
    add_background_object(create_rmcavebrick4_1450(3208, 1336), 2);
    add_background_object(create_rmcavebrick4_1450(3208, 1432), 2);
    add_background_object(create_rmcavebrick4_1450(3208, 1368), 2);
    add_background_object(create_rmcavebrick4_1450(3208, 1400), 2);
    add_background_object(create_rmcavebrick4_1450(3208, 1464), 2);
    add_background_object(create_rmcavebrick4_1450(3208, 1176), 2);
    add_background_object(create_rmcavebrick4_1450(3208, 1272), 2);
    add_background_object(create_rmcavebrick4_1450(3208, 1208), 2);
    add_background_object(create_rmcavebrick4_1450(3208, 1240), 2);
    add_background_object(create_rmcavebrick4_1450(3208, 1304), 2);
    add_background_object(create_rmcavebrick4_1450(3352, 1408), 2);
    add_background_object(create_rmcavebrick4_1450(3352, 1160), 2);
    add_background_object(create_rmcavebrick4_1450(3352, 1320), 2);
    add_background_object(create_rmcavebrick4_1450(3352, 1256), 2);
    add_background_object(create_rmcavebrick4_1450(3352, 1192), 2);
    add_background_object(create_rmcavebrick4_1450(3352, 1224), 2);
    add_background_object(create_rmcavebrick4_1450(3352, 1288), 2);
    add_background_object(create_rmcavebrick4_1450(3352, 1376), 2);
    add_background_object(create_rmcavebrick4_1450(3352, 1536), 2);
    add_background_object(create_rmcavebrick4_1450(3464, 1432), 2);
    add_background_object(create_rmcavebrick4_1450(3464, 1528), 2);
    add_background_object(create_rmcavebrick4_1450(3672, 1432), 2);
    add_background_object(create_rmcavebrick4_1450(3672, 1528), 2);
    add_background_object(create_cavesoil1_1326(4104, 1552), 2);
    add_background_object(create_cavesoil1_1326(4104, 1168), 2);
    add_background_object(create_cavesoil1_1326(4104, 1296), 2);
    add_background_object(create_cavesoil1_1326(4104, 1424), 2);
    add_background_object(create_cavesoil11_1329(4040, 1240), 2);
    add_background_object(create_cavesoil11_1329(4048, 1336), 2);
    add_background_object(create_cavesoil11_1329(4040, 1440), 2);
    add_background_object(create_cavesoil1_1326(3464, 1168), 2);
    add_background_object(create_cavesoil1_1326(3464, 1296), 2);
    add_background_object(create_cavesoil1_1326(3592, 1168), 2);
    add_background_object(create_cavecolumn2_1307(3600, 1528), 2);
    add_background_object(create_rmcavebrick4_1450(3832, 1432), 2);
    add_background_object(create_rmcavebrick4_1450(3896, 1432), 2);
    add_background_object(create_rmcavebrick4_1450(3832, 1464), 2);
    add_background_object(create_rmcavebrick4_1450(3896, 1464), 2);
    add_background_object(create_rmcavebrick4_1450(3832, 1496), 2);
    add_background_object(create_rmcavebrick4_1450(3896, 1496), 2);
    add_background_object(create_rmcavebrick4_1450(3832, 1528), 2);
    add_background_object(create_rmcavebrick4_1450(3896, 1528), 2);
    add_background_object(create_cavesoil1_1326(3848, 1552), 2);
    add_background_object(create_cavesoil1_1326(3848, 1680), 2);
    add_background_object(create_cavesoil1_1326(3848, 1808), 2);
    add_background_object(create_cavesoil15_1332(3336, 1360), 2);
    add_background_object(create_cavesoil14_1330(3336, 1352), 2);
    add_background_object(create_cavesoil1_1326(3592, 1296), 2);
    add_background_object(create_cavesoil15_1332(3032, 1088), 2);
    add_background_object(create_cavesoil14_1330(3080, 1104), 2);
    add_background_object(create_rmcavebrick13_1459(3144, 1160), 2);
    add_background_object(create_rmcavebrick6_1452(3144, 1416), 2);
    add_background_object(create_rmcavebrick6_1452(3144, 1384), 2);
    add_background_object(create_levellayer116back_1469(3184, 1320), 2);
    add_background_object(create_rmcavebrick6_1452(3400, 1256), 2);
    add_background_object(create_rmcavebrick6_1452(3400, 1288), 2);
    add_background_object(create_rmcavebrick6_1452(3400, 1320), 2);
    add_background_object(create_rmcavebrick6_1452(3400, 1352), 2);
    add_background_object(create_rmcavebrick6_1452(3400, 1128), 2);
    add_background_object(create_rmcavebrick6_1452(3400, 1160), 2);
    add_background_object(create_rmcavebrick6_1452(3400, 1192), 2);
    add_background_object(create_rmcavebrick6_1452(3400, 1224), 2);
    add_background_object(create_rmcavebrick6_1452(3336, 1128), 2);
    add_background_object(create_rmcavebrick6_1452(3272, 1128), 2);
    add_background_object(create_rmcavebrick6_1452(3208, 1128), 2);
    add_background_object(create_rmcavebrick6_1452(3144, 1128), 2);
    add_background_object(create_cavesoil17_1325(2968, 1032), 2);
    add_background_object(create_cavesoil10_1473(2984, 920), 2);
    add_background_object(create_cavesoil9_1323(2992, 1240), 2);
    add_background_object(create_rmbluecrystal1_1322(1984, 792), 2);
    add_background_object(create_rmbluecrystal2_1317(2624, 600), 2);
    add_background_object(create_rmbluecrystal2_1317(2456, 664), 2);
    add_background_object(create_shaft2_1319(2816, 1080), 2);
    add_background_object(create_shaft2_1319(2816, 1176), 2);
    add_background_object(create_shaft2_1319(2816, 888), 2);
    add_background_object(create_shaft2_1319(2816, 984), 2);
    add_background_object(create_cavecolumn1_1301(2640, 1216), 2);
    add_background_object(create_cavesoil1_1326(1920, 1584), 2);
    add_background_object(create_cavecolumn4_1448(2664, 648), 2);
    add_background_object(create_cavecolumn3_1447(2640, 744), 2);
    add_background_object(create_cavecolumn1_1301(2640, -144), 2);
    add_background_object(create_cavecolumn3_1447(2672, 296), 2);
    add_background_object(create_rmcavebrick4_1450(2144, 376), 2);
    add_background_object(create_rmcavebrick4_1450(2144, 504), 2);
    add_background_object(create_rmcavebrick4_1450(2144, 608), 2);
    add_background_object(create_rmcavebrick4_1450(2144, 768), 2);
    add_background_object(create_cavesoil17_1325(2632, 664), 2);
    add_background_object(create_cavesoil17_1325(2048, 536), 2);
    add_background_object(create_cavesoil27_1320(1984, 600), 2);
    add_background_object(create_rmcavebrick4_1450(1064, 368), 2);
    add_background_object(create_rmcavebrick4_1450(1064, 240), 2);
    add_background_object(create_cavecolumn1_1301(1088, 456), 2);
    add_background_object(create_rmcavebrick4_1450(1112, 544), 2);
    add_background_object(create_rmcavebrick4_1450(1112, 704), 2);
    add_background_object(create_cavesoil1_1326(1992, 856), 2);
    add_background_object(create_stalactites_1454(2816, 120), 2);
    add_background_object(create_rmcavebrick4_1450(1984, 1112), 2);
    add_background_object(create_rmcavebrick4_1450(1984, 1080), 2);
    add_background_object(create_rmcavebrick4_1450(1984, 1048), 2);
    add_background_object(create_rmcavebrick4_1450(1368, 1040), 2);
    add_background_object(create_rmcavebrick4_1450(1736, 1424), 2);
    add_background_object(create_rmcavebrick4_1450(1736, 1392), 2);
    add_background_object(create_rmcavebrick4_1450(1736, 1360), 2);
    add_background_object(create_rmcavebrick4_1450(1736, 1328), 2);
    add_background_object(create_rmcavebrick4_1450(1656, 1416), 2);
    add_background_object(create_rmcavebrick4_1450(1656, 1384), 2);
    add_background_object(create_rmcavebrick4_1450(1656, 1352), 2);
    add_background_object(create_rmcavebrick5_1464(1656, 1320), 2);
    add_background_object(create_rmbluecrystal2_1317(1776, 1392), 2);
    add_background_object(create_rmbluecrystal1_1322(1608, 1408), 2);
    add_background_object(create_rmbluecrystal2_1317(1544, 1392), 2);
    add_background_object(create_cavesoil13_1472(1392, 1320), 2);
    add_background_object(create_rmbluecrystal1_1322(928, 584), 2);
    add_background_object(create_cavecolumn2_1307(1296, 520), 2);
    add_background_object(create_cavecolumn1_1301(1496, 568), 2);
    add_background_object(create_cavesoil17_1325(1288, 1216), 2);
    add_background_object(create_cavesoil17_1325(1288, 1152), 2);
    add_background_object(create_cavesoil1_1326(1096, 856), 2);
    add_background_object(create_cavesoil1_1326(768, 1344), 2);
    add_background_object(create_cavesoil1_1326(1024, 1344), 2);
    add_background_object(create_cavesoil17_1325(1408, 656), 2);
    add_background_object(create_rmcavebrick4_1450(216, 440), 2);
    add_background_object(create_cavesoil27_1320(256, 384), 2);
    add_background_object(create_rmcavebrick4_1450(776, 544), 2);
    add_background_object(create_rmcavebrick4_1450(776, 512), 2);
    add_background_object(create_rmcavebrick4_1450(776, 480), 2);
    add_background_object(create_rmcavebrick4_1450(776, 320), 2);
    add_background_object(create_rmbluecrystal1_1322(536, 592), 2);
    add_background_object(create_rmbluecrystal2_1317(400, 608), 2);
    add_background_object(create_rmcavebrick4_1450(472, 600), 2);
    add_background_object(create_rmcavebrick4_1450(472, 568), 2);
    add_background_object(create_rmcavebrick5_1464(472, 536), 2);
    add_background_object(create_rmcavebrick4_1450(624, 528), 2);
    add_background_object(create_rmbluecrystal2_1317(488, 576), 2);
    add_background_object(create_rmcavebrick4_1450(624, 368), 2);
    add_background_object(create_shaft2_1319(760, 896), 2);
    add_background_object(create_shaft2_1319(760, 992), 2);
    add_background_object(create_shaft2_1319(528, 856), 2);
    add_background_object(create_shaft2_1319(528, 952), 2);
    add_background_object(create_shaft2_1319(528, 1048), 2);
    add_background_object(create_shaft2_1319(344, 800), 2);
    add_background_object(create_shaft2_1319(344, 896), 2);
    add_background_object(create_shaft2_1319(344, 992), 2);
    add_background_object(create_shaft2_1319(256, 752), 2);
    add_background_object(create_shaft2_1319(256, 848), 2);
    add_background_object(create_shaft2_1319(256, 944), 2);
    add_background_object(create_cavesoil1_1326(256, 640), 2);
    add_background_object(create_cavesoil1_1326(384, 640), 2);
    add_background_object(create_cavesoil1_1326(512, 640), 2);
    add_background_object(create_cavesoil17_1325(384, 768), 2);
    add_background_object(create_cavesoil17_1325(448, 768), 2);
    add_background_object(create_rmcavebrick4_1450(1584, 880), 2);
    add_background_object(create_rmcavebrick4_1450(1696, 880), 2);
    add_background_object(create_rmcavebrick4_1450(1696, 848), 2);
    add_background_object(create_rmcavebrick4_1450(1584, 848), 2);
    add_background_object(create_cavesoil9_1323(1320, 792), 2);
    add_background_object(create_cavesoil9_1323(1248, 728), 2);
    add_background_object(create_cavesoil1_1326(1096, 728), 2);
    add_background_object(create_cavesoil1_1326(1048, 408), 2);
    add_background_object(create_cavesoil17_1325(768, 576), 2);
    add_background_object(create_cavesoil26_1368(640, 512), 2);
    add_background_object(create_gimmickrisingswingbase_1327(4240, 1000), 2);
    add_background_object(create_rmucurvecave_1474(4832, 1272), 2);
    add_background_object(create_separatormasterobjects2_12(-480, 152), 2);
    add_background_object(create_signpostback_1475(9048, 2968), 2);
    add_background_object(create_cavesoil1_1326(0, 544), 2);
    add_background_object(create_cavesoil1_1326(0, 672), 2);
    add_background_object(create_cavesoil1_1326(0, 320), 2);
    add_background_object(create_cavesoil1_1326(128, 320), 2);
    add_background_object(create_cavesoil1_1326(0, 768), 2);
    add_background_object(create_cavesoil3_1355(0, 424), 2);
    add_background_object(create_cavesoil3_1355(128, 424), 2);
    add_background_object(create_cavesoil1_1326(256, 256), 2);
    add_background_object(create_cavesoil1_1326(512, 256), 2);
    add_background_object(create_cavesoil3_1355(512, 360), 2);
    add_background_object(create_cavesoil1_1326(512, 768), 2);
    add_background_object(create_cavesoil1_1326(0, 128), 2);
    add_background_object(create_cavesoil1_1326(128, 128), 2);
    add_background_object(create_cavesoil1_1326(256, 128), 2);
    add_background_object(create_cavesoil1_1326(512, 128), 2);
    add_background_object(create_cavesoil1_1326(0, 0), 2);
    add_background_object(create_cavesoil1_1326(128, 0), 2);
    add_background_object(create_cavesoil1_1326(256, 0), 2);
    add_background_object(create_cavesoil1_1326(512, 0), 2);
    add_background_object(create_cavesoil1_1326(640, 640), 2);
    add_background_object(create_cavesoil17_1325(640, 576), 2);
    add_background_object(create_cavesoil17_1325(704, 576), 2);
    add_background_object(create_cavesoil11_1329(640, 560), 2);
    add_background_object(create_cavesoil12_1366(624, 576), 2);
    add_background_object(create_cavesoil12_1366(624, 608), 2);
    add_background_object(create_cavesoil2_1354(512, 632), 2);
    add_background_object(create_cavesoil19_1476(624, 560), 2);
    add_background_object(create_cavesoil13_1472(752, 512), 2);
    add_background_object(create_cavesoil24_1369(640, 496), 2);
    add_background_object(create_cavesoil19_1476(768, 496), 2);
    add_background_object(create_cavesoil13_1472(752, 544), 2);
    add_background_object(create_cavesoil8_1470(768, 576), 2);
    add_background_object(create_cavesoil1_1326(768, 640), 2);
    add_background_object(create_cavesoil25_1333(832, 584), 2);
    add_background_object(create_cavesoil1_1326(896, 640), 2);
    add_background_object(create_cavesoil11_1329(752, 608), 2);
    add_background_object(create_cavesoil23_1367(832, 576), 2);
    add_background_object(create_cavesoil13_1472(1008, 640), 2);
    add_background_object(create_cavesoil8_1470(960, 640), 2);
    add_background_object(create_cavesoil19_1476(1024, 640), 2);
    add_background_object(create_cavesoil13_1472(1008, 672), 2);
    add_background_object(create_cavesoil13_1472(1008, 704), 2);
    add_background_object(create_cavesoil26_1368(920, 408), 2);
    add_background_object(create_cavesoil15_1332(920, 472), 2);
    add_background_object(create_cavesoil11_1329(1008, 408), 2);
    add_background_object(create_cavesoil24_1369(920, 392), 2);
    add_background_object(create_cavesoil14_1330(920, 464), 2);
    add_background_object(create_cavesoil27_1320(640, 320), 2);
    add_background_object(create_cavesoil17_1325(640, 256), 2);
    add_background_object(create_cavesoil17_1325(704, 256), 2);
    add_background_object(create_cavesoil17_1325(768, 256), 2);
    add_background_object(create_cavesoil17_1325(832, 256), 2);
    add_background_object(create_cavesoil27_1320(896, 256), 2);
    add_background_object(create_cavesoil1_1326(640, 128), 2);
    add_background_object(create_cavesoil1_1326(640, 0), 2);
    add_background_object(create_cavesoil1_1326(768, 128), 2);
    add_background_object(create_cavesoil1_1326(896, 128), 2);
    add_background_object(create_cavesoil11_1329(704, 168), 2);
    add_background_object(create_cavesoil18_1321(640, 304), 2);
    add_background_object(create_cavesoil11_1329(784, 192), 2);
    add_background_object(create_cavesoil18_1321(896, 240), 2);
    add_background_object(create_cavesoil1_1326(896, 0), 2);
    add_background_object(create_cavesoil1_1326(768, 0), 2);
    add_background_object(create_cavesoil3_1355(768, 296), 2);
    add_background_object(create_cavesoil2_1354(1048, 392), 2);
    add_background_object(create_cavesoil3_1355(1048, 520), 2);
    add_background_object(create_cavesoil1_1326(1024, 0), 2);
    add_background_object(create_cavesoil1_1326(1024, 128), 2);
    add_background_object(create_cavesoil3_1355(1024, 232), 2);
    add_background_object(create_cavesoil1_1326(896, 768), 2);
    add_background_object(create_cavesoil1_1326(768, 768), 2);
    add_background_object(create_cavesoil11_1329(1144, 728), 2);
    add_background_object(create_cavesoil7_1362(1224, 720), 2);
    add_background_object(create_cavesoil2_1354(1096, 720), 2);
    add_background_object(create_cavesoil15_1332(1176, 536), 2);
    add_background_object(create_cavesoil1_1326(1176, 408), 2);
    add_background_object(create_cavesoil14_1330(1176, 528), 2);
    add_background_object(create_cavesoil15_1332(1304, 664), 2);
    add_background_object(create_cavesoil1_1326(1304, 536), 2);
    add_background_object(create_cavesoil1_1326(1304, 408), 2);
    add_background_object(create_cavesoil11_1329(1176, 816), 2);
    add_background_object(create_cavesoil11_1329(1248, 840), 2);
    add_background_object(create_cavesoil1_1326(640, 768), 2);
    add_background_object(create_cavesoil1_1326(0, 896), 2);
    add_background_object(create_cavesoil1_1326(968, 728), 2);
    add_background_object(create_cavesoil11_1329(960, 736), 2);
    add_background_object(create_cavesoil8_1470(1032, 720), 2);
    add_background_object(create_cavesoil12_1366(1280, 624), 2);
    add_background_object(create_cavesoil12_1366(1280, 592), 2);
    add_background_object(create_cavesoil14_1330(1280, 640), 2);
    add_background_object(create_cavesoil1_1326(1608, 920), 2);
    add_background_object(create_cavesoil1_1326(1736, 920), 2);
    add_background_object(create_cavesoil2_1354(1608, 912), 2);
    add_background_object(create_cavesoil1_1326(1864, 920), 2);
    add_background_object(create_cavesoil1_1326(1864, 792), 2);
    add_background_object(create_cavesoil8_1470(1736, 912), 2);
    add_background_object(create_cavesoil12_1366(1856, 792), 2);
    add_background_object(create_cavesoil12_1366(1856, 824), 2);
    add_background_object(create_cavesoil12_1366(1856, 856), 2);
    add_background_object(create_cavesoil12_1366(1856, 888), 2);
    add_background_object(create_cavesoil28_1477(1792, 848), 2);
    add_background_object(create_cavesoil1_1326(1856, 536), 2);
    add_background_object(create_cavesoil30_1478(1664, 536), 2);
    add_background_object(create_cavesoil31_1479(1472, 536), 2);
    add_background_object(create_rmcavebrick4_1450(1584, 784), 2);
    add_background_object(create_rmcavebrick4_1450(1584, 816), 2);
    add_background_object(create_rmcavebrick4_1450(1696, 784), 2);
    add_background_object(create_rmcavebrick4_1450(1696, 816), 2);
    add_background_object(create_cavesoil13_1472(1440, 680), 2);
    add_background_object(create_rmcavebrick3_1456(1664, 760), 2);
    add_background_object(create_rmcavebrick3_1456(1600, 760), 2);
    add_background_object(create_rmcavebrick2_1461(1728, 760), 2);
    add_background_object(create_rmcavebrick1_1465(1576, 760), 2);
    add_background_object(create_cavesoil19_1476(1856, 784), 2);
    add_background_object(create_cavesoil20_1480(1856, 656), 2);
    add_background_object(create_cavesoil1_1326(1728, 408), 2);
    add_background_object(create_cavesoil1_1326(1600, 408), 2);
    add_background_object(create_cavesoil1_1326(1472, 408), 2);
    add_background_object(create_cavesoil1_1326(384, 256), 2);
    add_background_object(create_cavesoil3_1355(384, 360), 2);
    add_background_object(create_cavesoil1_1326(384, 128), 2);
    add_background_object(create_cavesoil1_1326(384, 0), 2);
    add_background_object(create_cavesoil2_1354(384, 632), 2);
    add_background_object(create_cavesoil20_1480(256, 544), 2);
    add_background_object(create_cavesoil3_1355(128, 536), 2);
    add_background_object(create_cavesoil19_1476(256, 536), 2);
    add_background_object(create_cavesoil13_1472(104, 640), 2);
    add_background_object(create_cavesoil13_1472(104, 608), 2);
    add_background_object(create_cavesoil13_1472(104, 576), 2);
    add_background_object(create_cavesoil13_1472(104, 544), 2);
    add_background_object(create_cavesoil2_1354(0, 536), 2);
    add_background_object(create_cavesoil2_1354(128, 536), 2);
    add_background_object(create_cavesoil15_1332(256, 768), 2);
    add_background_object(create_cavesoil2_1354(256, 632), 2);
    add_background_object(create_cavesoil15_1332(384, 832), 2);
    add_background_object(create_cavesoil14_1330(384, 824), 2);
    add_background_object(create_cavesoil11_1329(576, 664), 2);
    add_background_object(create_cavesoil13_1472(104, 832), 2);
    add_background_object(create_cavesoil13_1472(104, 800), 2);
    add_background_object(create_cavesoil13_1472(104, 768), 2);
    add_background_object(create_cavesoil13_1472(104, 864), 2);
    add_background_object(create_cavesoil25_1333(128, 896), 2);
    add_background_object(create_cavesoil25_1333(256, 960), 2);
    add_background_object(create_cavesoil17_1325(128, 960), 2);
    add_background_object(create_cavesoil17_1325(192, 960), 2);
    add_background_object(create_cavesoil1_1326(0, 1024), 2);
    add_background_object(create_cavesoil1_1326(128, 1024), 2);
    add_background_object(create_cavesoil1_1326(256, 1024), 2);
    add_background_object(create_cavesoil11_1329(96, 936), 2);
    add_background_object(create_cavesoil23_1367(128, 888), 2);
    add_background_object(create_cavesoil14_1330(256, 760), 2);
    add_background_object(create_cavesoil3_1355(512, 880), 2);
    add_background_object(create_cavesoil1_1326(0, 1152), 2);
    add_background_object(create_cavesoil1_1326(128, 1152), 2);
    add_background_object(create_cavesoil1_1326(256, 1152), 2);
    add_background_object(create_cavesoil1_1326(384, 1152), 2);
    add_background_object(create_cavesoil1_1326(512, 1152), 2);
    add_background_object(create_cavesoil1_1326(640, 1152), 2);
    add_background_object(create_cavesoil13_1472(368, 1120), 2);
    add_background_object(create_cavesoil13_1472(368, 1088), 2);
    add_background_object(create_cavesoil13_1472(368, 1056), 2);
    add_background_object(create_cavesoil13_1472(368, 1024), 2);
    add_background_object(create_cavesoil23_1367(256, 952), 2);
    add_background_object(create_cavesoil2_1354(384, 1136), 2);
    add_background_object(create_cavesoil19_1476(384, 1016), 2);
    add_background_object(create_cavesoil2_1354(512, 1136), 2);
    add_background_object(create_cavesoil3_1355(640, 880), 2);
    add_background_object(create_cavesoil16_1360(768, 880), 2);
    add_background_object(create_cavesoil1_1326(768, 1216), 2);
    add_background_object(create_cavesoil1_1326(768, 1088), 2);
    add_background_object(create_cavesoil13_1472(104, 736), 2);
    add_background_object(create_cavesoil13_1472(104, 704), 2);
    add_background_object(create_cavesoil13_1472(104, 672), 2);
    add_background_object(create_cavesoil12_1366(752, 1088), 2);
    add_background_object(create_cavesoil12_1366(752, 1120), 2);
    add_background_object(create_cavesoil2_1354(640, 1136), 2);
    add_background_object(create_cavesoil19_1476(752, 1080), 2);
    add_background_object(create_cavesoil1_1326(0, 1280), 2);
    add_background_object(create_cavesoil1_1326(128, 1280), 2);
    add_background_object(create_cavesoil1_1326(256, 1280), 2);
    add_background_object(create_cavesoil1_1326(384, 1280), 2);
    add_background_object(create_cavesoil1_1326(512, 1280), 2);
    add_background_object(create_cavesoil1_1326(640, 1280), 2);
    add_background_object(create_rmcavebrick4_1450(624, 496), 2);
    add_background_object(create_rmcavebrick4_1450(624, 464), 2);
    add_background_object(create_rmcavebrick4_1450(624, 432), 2);
    add_background_object(create_rmcavebrick4_1450(624, 400), 2);
    add_background_object(create_rmcavebrick4_1450(216, 472), 2);
    add_background_object(create_rmcavebrick4_1450(776, 448), 2);
    add_background_object(create_rmcavebrick4_1450(776, 416), 2);
    add_background_object(create_rmcavebrick4_1450(776, 384), 2);
    add_background_object(create_rmcavebrick4_1450(776, 352), 2);
    add_background_object(create_cavesoil11_1329(-8, 704), 2);
    add_background_object(create_rmcavebrick4_1450(216, 504), 2);
    add_background_object(create_cavesoil18_1321(256, 368), 2);
    add_background_object(create_cavesoil11_1329(176, 232), 2);
    add_background_object(create_cavesoil11_1329(72, 224), 2);
    add_background_object(create_cavesoil11_1329(-8, 240), 2);
    add_background_object(create_cavesoil11_1329(144, 296), 2);
    add_background_object(create_cavesoil2_1354(1176, 392), 2);
    add_background_object(create_cavesoil17_1325(1408, 600), 2);
    add_background_object(create_cavesoil11_1329(1368, 496), 2);
    add_background_object(create_cavesoil13_1472(1440, 648), 2);
    add_background_object(create_cavesoil9_1323(920, 1088), 2);
    add_background_object(create_cavesoil9_1323(1048, 1216), 2);
    add_background_object(create_cavesoil1_1326(920, 1216), 2);
    add_background_object(create_cavesoil11_1329(816, 1088), 2);
    add_background_object(create_cavesoil7_1362(896, 1080), 2);
    add_background_object(create_cavesoil2_1354(768, 1080), 2);
    add_background_object(create_cavesoil11_1329(840, 1184), 2);
    add_background_object(create_rmucurvecave_1474(1520, 1176), 2);
    add_background_object(create_cavesoil16_1360(1408, 696), 2);
    add_background_object(create_cavesoil11_1329(1272, 488), 2);
    add_background_object(create_cavesoil13_1472(1440, 696), 2);
    add_background_object(create_cavesoil1_1326(1152, 1280), 2);
    add_background_object(create_cavesoil11_1329(1040, 1264), 2);
    add_background_object(create_cavesoil4_1361(1024, 1176), 2);
    add_background_object(create_cavesoil1_1326(896, 1344), 2);
    add_background_object(create_cavesoil1_1326(1152, 1408), 2);
    add_background_object(create_cavesoil11_1329(816, 1288), 2);
    add_background_object(create_cavesoil28_1477(1216, 1208), 2);
    add_background_object(create_cavesoil8_1470(1152, 1272), 2);
    add_background_object(create_cavesoil1_1326(1272, 1280), 2);
    add_background_object(create_cavesoil1_1326(1280, 1408), 2);
    add_background_object(create_cavesoil15_1332(968, 912), 2);
    add_background_object(create_cavesoil14_1330(968, 904), 2);
    add_background_object(create_cavesoil11_1329(1192, 864), 2);
    add_background_object(create_cavesoil3_1355(1608, 1024), 2);
    add_background_object(create_cavesoil11_1329(1256, 864), 2);
    add_background_object(create_cavesoil3_1355(1096, 960), 2);
    add_background_object(create_cavesoil3_1355(808, 880), 2);
    add_background_object(create_cavesoil11_1329(1016, 808), 2);
    add_background_object(create_cavesoil11_1329(936, 800), 2);
    add_background_object(create_cavesoil14_1330(936, 888), 2);
    add_background_object(create_cavesoil3_1355(1736, 1024), 2);
    add_background_object(create_cavesoil12_1366(1280, 1152), 2);
    add_background_object(create_cavesoil12_1366(1280, 1184), 2);
    add_background_object(create_cavesoil12_1366(1280, 1216), 2);
    add_background_object(create_cavesoil12_1366(1280, 1248), 2);
    add_background_object(create_cavesoil17_1325(1336, 1216), 2);
    add_background_object(create_cavesoil17_1325(1336, 1152), 2);
    add_background_object(create_cavesoil13_1472(1392, 1152), 2);
    add_background_object(create_cavesoil13_1472(1392, 1184), 2);
    add_background_object(create_cavesoil13_1472(1392, 1216), 2);
    add_background_object(create_cavesoil13_1472(1392, 1248), 2);
    add_background_object(create_cavesoil11_1329(1280, 1176), 2);
    add_background_object(create_cavesoil2_1354(1280, 1136), 2);
    add_background_object(create_cavesoil13_1472(1392, 1280), 2);
    add_background_object(create_cavesoil13_1472(1392, 1312), 2);
    add_background_object(create_cavesoil13_1472(1392, 1344), 2);
    add_background_object(create_cavesoil13_1472(1392, 1376), 2);
    add_background_object(create_cavesoil19_1476(1408, 1136), 2);
    add_background_object(create_edgeoverlay_515(1064, 960), 2);
    add_background_object(create_edgeoverlay_515(1032, 944), 2);
    add_background_object(create_edgeoverlay_515(1000, 928), 2);
    add_background_object(create_edgeoverlay_515(968, 912), 2);
    add_background_object(create_edgeoverlay_515(936, 896), 2);
    add_background_object(create_edgeoverlay_515(1376, 696), 2);
    add_background_object(create_edgeoverlay_515(1344, 680), 2);
    add_background_object(create_edgeoverlay_515(1312, 664), 2);
    add_background_object(create_edgeoverlay_515(1280, 648), 2);
    add_background_object(create_edgeoverlay_515(1272, 584), 2);
    add_background_object(create_edgeoverlay_515(1240, 568), 2);
    add_background_object(create_edgeoverlay_515(1208, 552), 2);
    add_background_object(create_edgeoverlay_515(1176, 536), 2);
    add_background_object(create_edgeoverlay_515(1016, 520), 2);
    add_background_object(create_edgeoverlay_515(984, 504), 2);
    add_background_object(create_edgeoverlay_515(952, 488), 2);
    add_background_object(create_edgeoverlay_515(920, 472), 2);
    add_background_object(create_edgeoverlay_515(640, 360), 2);
    add_background_object(create_edgeoverlay_515(672, 344), 2);
    add_background_object(create_edgeoverlay_515(704, 328), 2);
    add_background_object(create_edgeoverlay_515(736, 312), 2);
    add_background_object(create_edgeoverlay_515(896, 296), 2);
    add_background_object(create_edgeoverlay_515(928, 280), 2);
    add_background_object(create_edgeoverlay_515(960, 264), 2);
    add_background_object(create_edgeoverlay_515(992, 248), 2);
    add_background_object(create_cavesoil29_1481(1080, 1608), 2);
    add_background_object(create_cavesoil21_1365(1424, 1328), 2);
    add_background_object(create_cavesoil1_1326(1408, 1456), 2);
    add_background_object(create_cavesoil1_1326(1536, 1456), 2);
    add_background_object(create_cavesoil1_1326(1664, 1456), 2);
    add_background_object(create_cavesoil1_1326(1992, 1280), 2);
    add_background_object(create_cavesoil1_1326(1992, 1152), 2);
    add_background_object(create_cavesoil1_1326(1992, 1408), 2);
    add_background_object(create_cavesoil1_1326(1792, 1456), 2);
    add_background_object(create_cavesoil1_1326(1992, 1536), 2);
    add_background_object(create_cavesoil1_1326(1408, 1584), 2);
    add_background_object(create_cavesoil1_1326(1536, 1584), 2);
    add_background_object(create_cavesoil1_1326(1664, 1584), 2);
    add_background_object(create_cavesoil1_1326(1792, 1584), 2);
    add_background_object(create_cavesoil12_1366(1976, 1152), 2);
    add_background_object(create_cavesoil19_1476(1976, 1136), 2);
    add_background_object(create_cavesoil2_1354(1992, 1136), 2);
    add_background_object(create_cavesoil12_1366(1976, 1184), 2);
    add_background_object(create_cavesoil12_1366(1976, 1216), 2);
    add_background_object(create_cavesoil12_1366(1976, 1248), 2);
    add_background_object(create_cavesoil12_1366(1976, 1280), 2);
    add_background_object(create_cavesoil12_1366(1976, 1312), 2);
    add_background_object(create_cavesoil12_1366(1976, 1344), 2);
    add_background_object(create_cavesoil12_1366(1976, 1376), 2);
    add_background_object(create_cavesoil12_1366(1976, 1408), 2);
    add_background_object(create_cavesoil11_1329(1304, 1336), 2);
    add_background_object(create_cavesoil11_1329(1328, 1400), 2);
    add_background_object(create_cavesoil1_1326(1280, 1536), 2);
    add_background_object(create_cavesoil1_1326(1152, 1536), 2);
    add_background_object(create_cavesoil1_1326(1024, 1472), 2);
    add_background_object(create_cavesoil1_1326(896, 1472), 2);
    add_background_object(create_cavesoil12_1366(1976, 1440), 2);
    add_background_object(create_cavesoil11_1329(1880, 1448), 2);
    add_background_object(create_cavesoil2_1354(1856, 1448), 2);
    add_background_object(create_cavesoil2_1354(1728, 1448), 2);
    add_background_object(create_cavesoil2_1354(1512, 1448), 2);
    add_background_object(create_cavesoil8_1470(1664, 1448), 2);
    add_background_object(create_cavesoil19_1476(1496, 1448), 2);
    add_background_object(create_cavesoil3_1355(1864, 1024), 2);
    add_background_object(create_rmcavebrick5_1464(1736, 1296), 2);
    add_background_object(create_rmcavebrick4_1450(1368, 1104), 2);
    add_background_object(create_rmcavebrick4_1450(1368, 1072), 2);
    add_background_object(create_cavesoil27_1320(2056, 984), 2);
    add_background_object(create_cavesoil18_1321(2056, 968), 2);
    add_background_object(create_cavesoil11_1329(1928, 856), 2);
    add_background_object(create_cavesoil11_1329(688, 1160), 2);
    add_background_object(create_rmcavebrick4_1450(1112, 576), 2);
    add_background_object(create_rmcavebrick4_1450(1112, 608), 2);
    add_background_object(create_rmcavebrick4_1450(1112, 640), 2);
    add_background_object(create_rmcavebrick4_1450(1112, 672), 2);
    add_background_object(create_rmcavebrick4_1450(1064, 336), 2);
    add_background_object(create_rmcavebrick4_1450(1064, 304), 2);
    add_background_object(create_rmcavebrick4_1450(1064, 272), 2);
    add_background_object(create_cavesoil1_1326(1152, 0), 2);
    add_background_object(create_cavesoil1_1326(1152, 128), 2);
    add_background_object(create_cavesoil1_1326(1280, 0), 2);
    add_background_object(create_cavesoil1_1326(1408, 0), 2);
    add_background_object(create_cavesoil3_1355(1408, 104), 2);
    add_background_object(create_cavesoil1_1326(1536, 0), 2);
    add_background_object(create_cavesoil1_1326(1664, 0), 2);
    add_background_object(create_cavesoil1_1326(1664, 128), 2);
    add_background_object(create_cavesoil17_1325(1856, 472), 2);
    add_background_object(create_cavesoil17_1325(1920, 472), 2);
    add_background_object(create_cavesoil25_1333(1856, 408), 2);
    add_background_object(create_cavesoil11_1329(1848, 456), 2);
    add_background_object(create_cavesoil2_1354(1728, 392), 2);
    add_background_object(create_cavesoil8_1470(1664, 392), 2);
    add_background_object(create_cavesoil23_1367(1856, 392), 2);
    add_background_object(create_cavesoil25_1333(1984, 472), 2);
    add_background_object(create_cavesoil23_1367(1984, 456), 2);
    add_background_object(create_cavesoil16_1360(1872, 648), 2);
    add_background_object(create_cavesoil16_1360(1920, 648), 2);
    add_background_object(create_cavesoil18_1321(1984, 592), 2);
    add_background_object(create_cavesoil17_1325(1984, 536), 2);
    add_background_object(create_cavesoil17_1325(2112, 536), 2);
    add_background_object(create_cavesoil13_1472(2160, 536), 2);
    add_background_object(create_cavesoil13_1472(2160, 568), 2);
    add_background_object(create_cavesoil16_1360(2112, 584), 2);
    add_background_object(create_cavesoil8_1470(2112, 520), 2);
    add_background_object(create_cavesoil19_1476(2176, 520), 2);
    add_background_object(create_cavesoil20_1480(2176, 592), 2);
    add_background_object(create_cavesoil13_1472(1976, 824), 2);
    add_background_object(create_cavesoil13_1472(1976, 792), 2);
    add_background_object(create_cavesoil2_1354(1872, 784), 2);
    add_background_object(create_cavesoil19_1476(1992, 784), 2);
    add_background_object(create_cavesoil1_1326(2120, 792), 2);
    add_background_object(create_cavesoil12_1366(2104, 824), 2);
    add_background_object(create_cavesoil12_1366(2104, 792), 2);
    add_background_object(create_cavesoil19_1476(2104, 784), 2);
    add_background_object(create_cavesoil2_1354(1992, 848), 2);
    add_background_object(create_cavesoil2_1354(2120, 784), 2);
    add_background_object(create_cavesoil1_1326(1792, 0), 2);
    add_background_object(create_cavesoil1_1326(1792, 128), 2);
    add_background_object(create_cavesoil15_1332(1792, 256), 2);
    add_background_object(create_cavesoil14_1330(1792, 240), 2);
    add_background_object(create_cavesoil15_1332(1920, 320), 2);
    add_background_object(create_cavesoil17_1325(1984, 256), 2);
    add_background_object(create_cavesoil17_1325(1920, 256), 2);
    add_background_object(create_cavesoil14_1330(1920, 304), 2);
    add_background_object(create_cavesoil1_1326(1920, 0), 2);
    add_background_object(create_cavesoil1_1326(1920, 128), 2);
    add_background_object(create_cavesoil11_1329(1920, 160), 2);
    add_background_object(create_cavesoil26_1368(2248, 728), 2);
    add_background_object(create_cavesoil1_1326(2248, 792), 2);
    add_background_object(create_cavesoil1_1326(2376, 792), 2);
    add_background_object(create_cavesoil1_1326(2504, 792), 2);
    add_background_object(create_cavesoil17_1325(2376, 728), 2);
    add_background_object(create_cavesoil17_1325(2440, 728), 2);
    add_background_object(create_cavesoil17_1325(2504, 728), 2);
    add_background_object(create_cavesoil17_1325(2568, 728), 2);
    add_background_object(create_cavesoil11_1329(2336, 752), 2);
    add_background_object(create_cavesoil24_1369(2248, 720), 2);
    add_background_object(create_cavesoil12_1366(2616, 664), 2);
    add_background_object(create_cavesoil12_1366(2616, 696), 2);
    add_background_object(create_cavesoil2_1354(2376, 720), 2);
    add_background_object(create_cavesoil19_1476(2616, 656), 2);
    add_background_object(create_cavesoil1_1326(2048, 0), 2);
    add_background_object(create_cavesoil1_1326(2048, 128), 2);
    add_background_object(create_cavesoil1_1326(2048, 256), 2);
    add_background_object(create_cavesoil3_1355(2048, 360), 2);
    add_background_object(create_cavesoil1_1326(2176, 128), 2);
    add_background_object(create_cavesoil1_1326(2176, 256), 2);
    add_background_object(create_cavesoil15_1332(2176, 384), 2);
    add_background_object(create_cavesoil14_1330(2176, 368), 2);
    add_background_object(create_cavesoil15_1332(2304, 448), 2);
    add_background_object(create_cavesoil17_1325(2368, 384), 2);
    add_background_object(create_cavesoil17_1325(2304, 384), 2);
    add_background_object(create_cavesoil14_1330(2304, 432), 2);
    add_background_object(create_cavesoil1_1326(2304, 128), 2);
    add_background_object(create_cavesoil1_1326(2304, 256), 2);
    add_background_object(create_cavesoil11_1329(2304, 288), 2);
    add_background_object(create_cavesoil1_1326(2176, 0), 2);
    add_background_object(create_cavesoil1_1326(2304, 0), 2);
    add_background_object(create_cavesoil1_1326(2560, 128), 2);
    add_background_object(create_cavesoil1_1326(2560, 256), 2);
    add_background_object(create_cavesoil1_1326(2560, 384), 2);
    add_background_object(create_cavesoil1_1326(2560, 0), 2);
    add_background_object(create_cavesoil8_1470(2632, 656), 2);
    add_background_object(create_cavesoil17_1325(2632, 728), 2);
    add_background_object(create_cavesoil17_1325(2632, 792), 2);
    add_background_object(create_cavesoil17_1325(2632, 856), 2);
    add_background_object(create_cavesoil11_1329(2568, 768), 2);
    add_background_object(create_cavesoil13_1472(2680, 664), 2);
    add_background_object(create_cavesoil13_1472(2680, 696), 2);
    add_background_object(create_cavesoil13_1472(2680, 728), 2);
    add_background_object(create_cavesoil13_1472(2680, 760), 2);
    add_background_object(create_cavesoil13_1472(2680, 792), 2);
    add_background_object(create_cavesoil13_1472(2680, 824), 2);
    add_background_object(create_cavesoil13_1472(2680, 856), 2);
    add_background_object(create_cavesoil13_1472(2680, 888), 2);
    add_background_object(create_cavesoil20_1480(2696, 904), 2);
    add_background_object(create_cavesoil19_1476(2696, 656), 2);
    add_background_object(create_cavesoil13_1472(2680, 480), 2);
    add_background_object(create_cavesoil3_1355(2568, 488), 2);
    add_background_object(create_cavesoil20_1480(2696, 496), 2);
    add_background_object(create_cavesoil20_1480(2560, 496), 2);
    add_background_object(create_cavesoil13_1472(2680, 256), 2);
    add_background_object(create_cavesoil13_1472(2680, 288), 2);
    add_background_object(create_cavesoil13_1472(2680, 320), 2);
    add_background_object(create_cavesoil13_1472(2680, 352), 2);
    add_background_object(create_cavesoil13_1472(2680, 384), 2);
    add_background_object(create_cavesoil13_1472(2680, 416), 2);
    add_background_object(create_cavesoil13_1472(2680, 448), 2);
    add_background_object(create_cavesoil13_1472(2680, 64), 2);
    add_background_object(create_cavesoil13_1472(2680, 96), 2);
    add_background_object(create_cavesoil13_1472(2680, 128), 2);
    add_background_object(create_cavesoil13_1472(2680, 160), 2);
    add_background_object(create_cavesoil13_1472(2680, 192), 2);
    add_background_object(create_cavesoil13_1472(2680, 224), 2);
    add_background_object(create_cavesoil13_1472(2680, 0), 2);
    add_background_object(create_cavesoil13_1472(2680, 32), 2);
    add_background_object(create_cavesoil1_1326(2824, 664), 2);
    add_background_object(create_cavesoil1_1326(2824, 792), 2);
    add_background_object(create_cavesoil1_1326(2824, 256), 2);
    add_background_object(create_cavesoil1_1326(2824, 384), 2);
    add_background_object(create_cavesoil12_1366(2808, 256), 2);
    add_background_object(create_cavesoil12_1366(2808, 288), 2);
    add_background_object(create_cavesoil12_1366(2808, 320), 2);
    add_background_object(create_cavesoil12_1366(2808, 352), 2);
    add_background_object(create_cavesoil12_1366(2808, 384), 2);
    add_background_object(create_cavesoil12_1366(2808, 416), 2);
    add_background_object(create_cavesoil12_1366(2808, 448), 2);
    add_background_object(create_cavesoil12_1366(2808, 480), 2);
    add_background_object(create_cavesoil12_1366(2808, 664), 2);
    add_background_object(create_cavesoil12_1366(2808, 696), 2);
    add_background_object(create_cavesoil12_1366(2808, 728), 2);
    add_background_object(create_cavesoil12_1366(2808, 760), 2);
    add_background_object(create_cavesoil12_1366(2808, 792), 2);
    add_background_object(create_cavesoil12_1366(2808, 824), 2);
    add_background_object(create_cavesoil12_1366(2808, 856), 2);
    add_background_object(create_cavesoil12_1366(2808, 888), 2);
    add_background_object(create_cavesoil19_1476(2808, 656), 2);
    add_background_object(create_cavesoil2_1354(2824, 656), 2);
    add_background_object(create_cavesoil20_1480(2808, 496), 2);
    add_background_object(create_cavesoil1_1326(2824, 0), 2);
    add_background_object(create_cavesoil12_1366(2808, 0), 2);
    add_background_object(create_cavesoil12_1366(2808, 32), 2);
    add_background_object(create_cavesoil12_1366(2808, 64), 2);
    add_background_object(create_cavesoil12_1366(2808, 96), 2);
    add_background_object(create_cavesoil3_1355(2824, 896), 2);
    add_background_object(create_cavesoil20_1480(2808, 904), 2);
    add_background_object(create_cavesoil19_1476(2808, 240), 2);
    add_background_object(create_cavesoil20_1480(2808, 120), 2);
    add_background_object(create_cavesoil1_1326(2952, 256), 2);
    add_background_object(create_cavesoil1_1326(2952, 128), 2);
    add_background_object(create_cavesoil1_1326(2952, 0), 2);
    add_background_object(create_cavesoil1_1326(3080, 64), 2);
    add_background_object(create_cavesoil12_1366(2936, 128), 2);
    add_background_object(create_cavesoil12_1366(2936, 160), 2);
    add_background_object(create_cavesoil12_1366(2936, 192), 2);
    add_background_object(create_cavesoil12_1366(2936, 224), 2);
    add_background_object(create_cavesoil3_1355(2824, 112), 2);
    add_background_object(create_cavesoil2_1354(2824, 240), 2);
    add_background_object(create_rmcavebrick4_1450(2144, 704), 2);
    add_background_object(create_rmcavebrick4_1450(2144, 672), 2);
    add_background_object(create_rmcavebrick4_1450(2144, 640), 2);
    add_background_object(create_rmcavebrick4_1450(2144, 736), 2);
    add_background_object(create_rmcavebrick4_1450(2144, 472), 2);
    add_background_object(create_rmcavebrick4_1450(2144, 440), 2);
    add_background_object(create_rmcavebrick4_1450(2144, 408), 2);
    add_background_object(create_cavesoilcrater_1370(2152, 776), 2);
    add_background_object(create_cavesoil2_1354(2504, 720), 2);
    add_background_object(create_cavesoil3_1355(2568, 896), 2);
    add_background_object(create_cavesoil1_1326(2432, 128), 2);
    add_background_object(create_cavesoil1_1326(2432, 256), 2);
    add_background_object(create_cavesoil1_1326(2432, 384), 2);
    add_background_object(create_cavesoil1_1326(2432, 0), 2);
    add_background_object(create_cavesoil3_1355(2432, 488), 2);
    add_background_object(create_cavesoil8_1470(1600, 1448), 2);
    add_background_object(create_cavesoil11_1329(1888, 1536), 2);
    add_background_object(create_cavesoil1_1326(1280, 1584), 2);
    add_background_object(create_cavesoil11_1329(1264, 1544), 2);
    add_background_object(create_cavesoil1_1326(1280, 1712), 2);
    add_background_object(create_cavesoil1_1326(1408, 1712), 2);
    add_background_object(create_cavesoil1_1326(1536, 1712), 2);
    add_background_object(create_cavesoil1_1326(1664, 1712), 2);
    add_background_object(create_cavesoil1_1326(1792, 1712), 2);
    add_background_object(create_cavesoil1_1326(1920, 1712), 2);
    add_background_object(create_cavesoil27_1320(2440, 920), 2);
    add_background_object(create_cavesoil18_1321(2440, 904), 2);
    add_background_object(create_cavesoil17_1325(2376, 920), 2);
    add_background_object(create_cavesoil17_1325(2312, 920), 2);
    add_background_object(create_cavesoil17_1325(2248, 920), 2);
    add_background_object(create_cavesoil17_1325(2184, 920), 2);
    add_background_object(create_cavesoil17_1325(2120, 920), 2);
    add_background_object(create_cavesoil11_1329(2128, 840), 2);
    add_background_object(create_cavesoil11_1329(2256, 848), 2);
    add_background_object(create_cavesoil11_1329(2376, 824), 2);
    add_background_object(create_cavesoil3_1355(2312, 960), 2);
    add_background_object(create_cavesoil3_1355(2184, 960), 2);
    add_background_object(create_cavesoil17_1325(2824, 1048), 2);
    add_background_object(create_cavesoil17_1325(2888, 1048), 2);
    add_background_object(create_cavesoil12_1366(2808, 1080), 2);
    add_background_object(create_cavesoil12_1366(2808, 1048), 2);
    add_background_object(create_cavesoil2_1354(2824, 1032), 2);
    add_background_object(create_cavesoil19_1476(2808, 1032), 2);
    add_background_object(create_cavesoil20_1480(2808, 1104), 2);
    add_background_object(create_cavesoil1_1326(2824, 1240), 2);
    add_background_object(create_cavesoil1_1326(2568, 1240), 2);
    add_background_object(create_cavesoil12_1366(2808, 1336), 2);
    add_background_object(create_cavesoil12_1366(2808, 1304), 2);
    add_background_object(create_cavesoil12_1366(2808, 1272), 2);
    add_background_object(create_cavesoil12_1366(2808, 1240), 2);
    add_background_object(create_cavesoil19_1476(2808, 1224), 2);
    add_background_object(create_cavesoil13_1472(2680, 1240), 2);
    add_background_object(create_cavesoil13_1472(2680, 1272), 2);
    add_background_object(create_cavesoil13_1472(2680, 1304), 2);
    add_background_object(create_cavesoil13_1472(2680, 1336), 2);
    add_background_object(create_cavesoil2_1354(2568, 1224), 2);
    add_background_object(create_cavesoil19_1476(2696, 1224), 2);
    add_background_object(create_cavesoil3_1355(2824, 1096), 2);
    add_background_object(create_cavesoil25_1333(2120, 1152), 2);
    add_background_object(create_cavesoil25_1333(2248, 1216), 2);
    add_background_object(create_cavesoil1_1326(2120, 1280), 2);
    add_background_object(create_cavesoil1_1326(2248, 1280), 2);
    add_background_object(create_cavesoil1_1326(2376, 1280), 2);
    add_background_object(create_cavesoil26_1368(2440, 1240), 2);
    add_background_object(create_cavesoil17_1325(2184, 1216), 2);
    add_background_object(create_cavesoil17_1325(2120, 1216), 2);
    add_background_object(create_cavesoil11_1329(2088, 1192), 2);
    add_background_object(create_cavesoil11_1329(2208, 1256), 2);
    add_background_object(create_cavesoil23_1367(2120, 1136), 2);
    add_background_object(create_cavesoil23_1367(2248, 1200), 2);
    add_background_object(create_cavesoil24_1369(2440, 1224), 2);
    add_background_object(create_cavesoil11_1329(2392, 1272), 2);
    add_background_object(create_cavesoil8_1470(2376, 1264), 2);
    add_background_object(create_cavesoil8_1470(2424, 1264), 2);
    add_background_object(create_cavesoil1_1326(2568, 1368), 2);
    add_background_object(create_cavesoil1_1326(2440, 1368), 2);
    add_background_object(create_cavesoil11_1329(2480, 1280), 2);
    add_background_object(create_cavesoil13_1472(2680, 1496), 2);
    add_background_object(create_cavesoil1_1326(2824, 1368), 2);
    add_background_object(create_cavesoil12_1366(2808, 1496), 2);
    add_background_object(create_cavesoil1_1326(2952, 1368), 2);
    add_background_object(create_cavesoil1_1326(2568, 1496), 2);
    add_background_object(create_cavesoil1_1326(2440, 1496), 2);
    add_background_object(create_cavesoil1_1326(2824, 1496), 2);
    add_background_object(create_cavesoil1_1326(2952, 1496), 2);
    add_background_object(create_cavesoil1_1326(2568, 1624), 2);
    add_background_object(create_cavesoil1_1326(2440, 1624), 2);
    add_background_object(create_cavesoil1_1326(2824, 1624), 2);
    add_background_object(create_cavesoil1_1326(2952, 1624), 2);
    add_background_object(create_cavesoil1_1326(2696, 1624), 2);
    add_background_object(create_cavesoil1_1326(2696, 1752), 2);
    add_background_object(create_cavesoil13_1472(2680, 1528), 2);
    add_background_object(create_cavesoil13_1472(2680, 1560), 2);
    add_background_object(create_cavesoil13_1472(2680, 1592), 2);
    add_background_object(create_cavesoil12_1366(2808, 1560), 2);
    add_background_object(create_cavesoil12_1366(2808, 1528), 2);
    add_background_object(create_cavesoil12_1366(2808, 1592), 2);
    add_background_object(create_cavesoil2_1354(2696, 1616), 2);
    add_background_object(create_cavesoil13_1472(2680, 1368), 2);
    add_background_object(create_cavesoil12_1366(2808, 1368), 2);
    add_background_object(create_cavesoil13_1472(2680, 1400), 2);
    add_background_object(create_cavesoil13_1472(2680, 1432), 2);
    add_background_object(create_cavesoil13_1472(2680, 1464), 2);
    add_background_object(create_cavesoil12_1366(2808, 1432), 2);
    add_background_object(create_cavesoil12_1366(2808, 1400), 2);
    add_background_object(create_cavesoil12_1366(2808, 1464), 2);
    add_background_object(create_cavesoil1_1326(2120, 1408), 2);
    add_background_object(create_cavesoil1_1326(2248, 1408), 2);
    add_background_object(create_cavesoil1_1326(2568, 1752), 2);
    add_background_object(create_cavesoil1_1326(2440, 1752), 2);
    add_background_object(create_cavesoil1_1326(2824, 1752), 2);
    add_background_object(create_cavesoil1_1326(2952, 1752), 2);
    add_background_object(create_cavesoil11_1329(2336, 1368), 2);
    add_background_object(create_cavesoil11_1329(2336, 1464), 2);
    add_background_object(create_edgeoverlay_515(1792, 248), 2);
    add_background_object(create_edgeoverlay_515(1824, 264), 2);
    add_background_object(create_edgeoverlay_515(1856, 280), 2);
    add_background_object(create_edgeoverlay_515(1888, 296), 2);
    add_background_object(create_edgeoverlay_515(1920, 312), 2);
    add_background_object(create_edgeoverlay_515(1952, 328), 2);
    add_background_object(create_edgeoverlay_515(1984, 344), 2);
    add_background_object(create_edgeoverlay_515(2016, 360), 2);
    add_background_object(create_edgeoverlay_515(2176, 376), 2);
    add_background_object(create_edgeoverlay_515(2208, 392), 2);
    add_background_object(create_edgeoverlay_515(2240, 408), 2);
    add_background_object(create_edgeoverlay_515(2272, 424), 2);
    add_background_object(create_edgeoverlay_515(2304, 440), 2);
    add_background_object(create_edgeoverlay_515(2336, 456), 2);
    add_background_object(create_edgeoverlay_515(2368, 472), 2);
    add_background_object(create_edgeoverlay_515(2400, 488), 2);
    add_background_object(create_cavesoil17_1325(2952, 1048), 2);
    add_background_object(create_cavesoil17_1325(3016, 1048), 2);
    add_background_object(create_cavesoil11_1329(2880, 1232), 2);
    add_background_object(create_cavesoil4_1361(3016, 1256), 2);
    add_background_object(create_cavesoil8_1470(2888, 1224), 2);
    add_background_object(create_cavesoil8_1470(2824, 1224), 2);
    add_background_object(create_cavesoil7_1362(2952, 1224), 2);
    add_background_object(create_cavesoil11_1329(2920, 1320), 2);
    add_background_object(create_cavesoil3_1355(2952, 1096), 2);
    add_background_object(create_cavesoil11_1329(3032, 976), 2);
    add_background_object(create_cavesoil6_1356(3016, 904), 2);
    add_background_object(create_cavesoil5_1363(2952, 936), 2);
    add_background_object(create_loop7back_1468(3208, 1448), 2);
    add_background_object(create_loop1_1482(3272, 1256), 2);
    add_background_object(create_loop3_1483(3304, 1160), 2);
    add_background_object(create_loop5back_1484(3208, 1160), 2);
    add_background_object(create_loop2_1485(3400, 1208), 2);
    add_background_object(create_loop4_1486(3256, 1144), 2);
    add_background_object(create_loop6down_1487(3184, 1384), 2);
    add_background_object(create_levellayer116back_1469(3184, 1256), 2);
    add_background_object(create_levellayer116back_1469(3184, 1384), 2);
    add_background_object(create_rmcavebrick13_1459(3272, 1384), 2);
    add_background_object(create_rmcavebrick13_1459(3336, 1384), 2);
    add_background_object(create_cavesoil21_1365(3208, 1416), 2);
    add_background_object(create_rmcavebrick7_1462(3144, 1352), 2);
    add_background_object(create_rmcavebrick6_1452(3144, 1448), 2);
    add_background_object(create_cavesoil1_1326(3208, 1544), 2);
    add_background_object(create_cavesoil1_1326(3080, 1552), 2);
    add_background_object(create_cavesoil11_1329(3096, 1456), 2);
    add_background_object(create_cavesoil11_1329(3040, 1432), 2);
    add_background_object(create_rmcavebrick8_1453(3120, 1128), 2);
    add_background_object(create_rmcavebrick14_1458(3120, 1160), 2);
    add_background_object(create_cavesoil11_1329(3192, 1016), 2);
    add_background_object(create_cavesoil11_1329(3104, 1016), 2);
    add_background_object(create_cavesoil11_1329(3280, 1016), 2);
    add_background_object(create_cavesoil11_1329(3368, 1024), 2);
    add_background_object(create_cavesoil11_1329(3416, 1096), 2);
    add_background_object(create_cavesoil11_1329(3424, 1192), 2);
    add_background_object(create_rmcavebrick13_1459(3400, 1384), 2);
    add_background_object(create_cavesoil11_1329(3424, 1272), 2);
    add_background_object(create_cavesoil1_1326(3208, 1680), 2);
    add_background_object(create_cavesoil1_1326(3080, 1680), 2);
    add_background_object(create_cavesoil11_1329(3016, 1552), 2);
    add_background_object(create_cavesoil1_1326(3336, 1552), 2);
    add_background_object(create_cavesoil1_1326(3336, 1680), 2);
    add_background_object(create_cavesoil2_1354(3336, 1544), 2);
    add_background_object(create_cavesoil11_1329(3128, 1576), 2);
    add_background_object(create_cavesoil11_1329(3224, 1592), 2);
    add_background_object(create_cavesoil19_1476(3320, 1544), 2);
    add_background_object(create_cavesoil1_1326(3592, 1552), 2);
    add_background_object(create_cavesoil1_1326(3592, 1680), 2);
    add_background_object(create_cavesoil2_1354(3592, 1544), 2);
    add_background_object(create_cavesoil1_1326(3208, 1808), 2);
    add_background_object(create_cavesoil1_1326(3080, 1808), 2);
    add_background_object(create_cavesoil1_1326(3336, 1808), 2);
    add_background_object(create_cavesoil1_1326(3592, 1808), 2);
    add_background_object(create_cavesoil12_1366(3832, 1656), 2);
    add_background_object(create_cavesoil12_1366(3832, 1624), 2);
    add_background_object(create_cavesoil12_1366(3832, 1592), 2);
    add_background_object(create_cavesoil12_1366(3832, 1560), 2);
    add_background_object(create_cavesoil12_1366(3832, 1752), 2);
    add_background_object(create_cavesoil12_1366(3832, 1720), 2);
    add_background_object(create_cavesoil12_1366(3832, 1784), 2);
    add_background_object(create_cavesoil12_1366(3832, 1688), 2);
    add_background_object(create_cavesoil19_1476(3832, 1544), 2);
    add_background_object(create_cavesoil19_1476(3720, 1544), 2);
    add_background_object(create_cavesoil13_1472(3704, 1560), 2);
    add_background_object(create_cavesoil13_1472(3704, 1592), 2);
    add_background_object(create_cavesoil13_1472(3704, 1624), 2);
    add_background_object(create_cavesoil13_1472(3704, 1656), 2);
    add_background_object(create_cavesoil13_1472(3704, 1720), 2);
    add_background_object(create_cavesoil13_1472(3704, 1752), 2);
    add_background_object(create_cavesoil13_1472(3704, 1784), 2);
    add_background_object(create_cavesoil13_1472(3704, 1688), 2);
    add_background_object(create_cavesoil1_1326(3720, 1808), 2);
    add_background_object(create_cavesoil1_1326(3720, 1936), 2);
    add_background_object(create_cavesoil2_1354(3720, 1800), 2);
    add_background_object(create_cavesoil1_1326(3848, 1936), 2);
    add_background_object(create_cavesoil1_1326(3336, 1936), 2);
    add_background_object(create_cavesoil1_1326(3592, 1936), 2);
    add_background_object(create_cavesoil1_1326(3208, 1936), 2);
    add_background_object(create_cavesoil2_1354(3848, 1544), 2);
    add_background_object(create_cavesoil13_1472(3704, 1296), 2);
    add_background_object(create_cavesoil13_1472(3704, 1328), 2);
    add_background_object(create_cavesoil13_1472(3704, 1360), 2);
    add_background_object(create_cavesoil13_1472(3704, 1392), 2);
    add_background_object(create_cavesoil20_1480(3720, 1416), 2);
    add_background_object(create_cavesoil3_1355(3592, 1408), 2);
    add_background_object(create_rmcavebrick1_1465(3832, 1408), 2);
    add_background_object(create_rmcavebrick3_1456(3856, 1408), 2);
    add_background_object(create_rmcavebrick2_1461(3920, 1408), 2);
    add_background_object(create_cavesoil1_1326(3848, 1168), 2);
    add_background_object(create_cavesoil12_1366(3832, 1232), 2);
    add_background_object(create_cavesoil12_1366(3832, 1200), 2);
    add_background_object(create_cavesoil12_1366(3832, 1168), 2);
    add_background_object(create_cavesoil12_1366(3832, 1264), 2);
    add_background_object(create_cavesoil20_1480(3832, 1288), 2);
    add_background_object(create_cavesoil3_1355(3848, 1280), 2);
    add_background_object(create_cavesoil1_1326(3976, 1168), 2);
    add_background_object(create_cavesoil1_1326(3976, 1552), 2);
    add_background_object(create_cavesoil1_1326(3976, 1680), 2);
    add_background_object(create_cavesoil1_1326(3976, 1808), 2);
    add_background_object(create_cavesoil1_1326(3976, 1936), 2);
    add_background_object(create_cavesoil1_1326(4104, 1680), 2);
    add_background_object(create_cavesoil1_1326(4104, 1808), 2);
    add_background_object(create_cavesoil1_1326(4104, 1936), 2);
    add_background_object(create_cavesoil12_1366(4040, 1520), 2);
    add_background_object(create_cavesoil12_1366(4040, 1488), 2);
    add_background_object(create_cavesoil12_1366(4040, 1456), 2);
    add_background_object(create_cavesoil12_1366(4040, 1424), 2);
    add_background_object(create_cavesoil12_1366(4040, 1392), 2);
    add_background_object(create_cavesoil12_1366(4040, 1360), 2);
    add_background_object(create_cavesoil12_1366(4040, 1328), 2);
    add_background_object(create_cavesoil12_1366(4040, 1296), 2);
    add_background_object(create_cavesoil28_1477(3976, 1480), 2);
    add_background_object(create_cavesoil32_1488(3976, 1280), 2);
    add_background_object(create_cavesoil13_1472(3704, 1168), 2);
    add_background_object(create_cavesoil13_1472(3704, 1200), 2);
    add_background_object(create_cavesoil13_1472(3704, 1232), 2);
    add_background_object(create_cavesoil13_1472(3704, 1264), 2);
    add_background_object(create_cavesoil1_1326(3464, 1552), 2);
    add_background_object(create_cavesoil1_1326(3464, 1680), 2);
    add_background_object(create_cavesoil2_1354(3464, 1544), 2);
    add_background_object(create_cavesoil1_1326(3464, 1808), 2);
    add_background_object(create_cavesoil1_1326(3464, 1936), 2);
    add_background_object(create_cavesoil3_1355(3464, 1408), 2);
    add_background_object(create_cavesoil2_1354(3592, 1152), 2);
    add_background_object(create_cavesoil19_1476(3832, 1152), 2);
    add_background_object(create_cavesoil19_1476(3720, 1152), 2);
    add_background_object(create_cavesoil2_1354(3848, 1152), 2);
    add_background_object(create_cavesoil2_1354(4040, 1152), 2);
    add_background_object(create_rmcavebrick4_1450(3672, 1464), 2);
    add_background_object(create_rmcavebrick4_1450(3672, 1496), 2);
    add_background_object(create_rmcavebrick4_1450(3464, 1464), 2);
    add_background_object(create_rmcavebrick4_1450(3464, 1496), 2);
    add_background_object(create_rmcavebrick4_1450(3352, 1472), 2);
    add_background_object(create_rmcavebrick4_1450(3352, 1440), 2);
    add_background_object(create_rmcavebrick4_1450(3352, 1504), 2);
    add_background_object(create_rmcavebrick4_1450(3680, 1120), 2);
    add_background_object(create_rmcavebrick5_1464(3680, 1088), 2);
    add_background_object(create_cavesoil1_1326(2952, 664), 2);
    add_background_object(create_cavesoil33_1463(3080, 664), 2);
    add_background_object(create_cavesoil13_1472(2936, 880), 2);
    add_background_object(create_cavesoil13_1472(2936, 848), 2);
    add_background_object(create_cavesoil20_1480(2952, 904), 2);
    add_background_object(create_cavesoil34_1489(3120, 720), 2);
    add_background_object(create_cavesoil13_1472(3144, 920), 2);
    add_background_object(create_cavesoil19_1476(3160, 904), 2);
    add_background_object(create_cavesoil19_1476(3144, 904), 2);
    add_background_object(create_cavesoil13_1472(3144, 952), 2);
    add_background_object(create_rmcavebrick7_1462(3496, 968), 2);
    add_background_object(create_rmcavebrick2_1461(3560, 968), 2);
    add_background_object(create_rmcavebrick9_1471(3560, 1000), 2);
    add_background_object(create_rmcavebrick9_1471(3560, 1032), 2);
    add_background_object(create_rmcavebrick9_1471(3560, 1064), 2);
    add_background_object(create_rmcavebrick9_1471(3560, 1096), 2);
    add_background_object(create_rmcavebrick9_1471(3560, 1128), 2);
    add_background_object(create_cavesoil11_1329(3464, 1136), 2);
    add_background_object(create_cavesoil19_1476(3576, 1152), 2);
    add_background_object(create_rmcavebrick1_1465(3344, 968), 2);
    add_background_object(create_rmladder_1168(3584, 1000), 2);
    add_background_object(create_rmladder_1168(3584, 968), 2);
    add_background_object(create_rmladder_1168(3584, 1032), 2);
    add_background_object(create_rmladder_1168(3584, 1064), 2);
    add_background_object(create_rmcavebrick4_1450(2264, 1168), 2);
    add_background_object(create_rmcavebrick4_1450(2264, 1136), 2);
    add_background_object(create_rmcavebrick4_1450(2344, 1200), 2);
    add_background_object(create_rmcavebrick4_1450(2344, 1168), 2);
    add_background_object(create_rmcavebrick4_1450(2424, 1232), 2);
    add_background_object(create_rmcavebrick5_1464(2264, 1104), 2);
    add_background_object(create_rmcavebrick5_1464(2344, 1136), 2);
    add_background_object(create_rmcavebrick5_1464(2424, 1200), 2);
    add_background_object(create_rmcavebrick2_1461(2640, 1032), 2);
    add_background_object(create_rmladder_1168(2664, 1032), 2);
    add_background_object(create_rmladder_1168(2664, 1064), 2);
    add_background_object(create_rmladder_1168(2664, 1096), 2);
    add_background_object(create_rmcavebrick3_1456(2576, 1032), 2);
    add_background_object(create_rmcavebrick1_1465(2552, 1032), 2);
    add_background_object(create_cavesoil2_1354(2952, 656), 2);
    add_background_object(create_cavesoil1_1326(3592, 384), 2);
    add_background_object(create_cavesoil13_1472(3704, 448), 2);
    add_background_object(create_cavesoil13_1472(3704, 480), 2);
    add_background_object(create_cavesoil13_1472(3704, 384), 2);
    add_background_object(create_cavesoil13_1472(3704, 416), 2);
    add_background_object(create_cavesoil1_1326(3848, 384), 2);
    add_background_object(create_cavesoil12_1366(3832, 384), 2);
    add_background_object(create_cavesoil12_1366(3832, 416), 2);
    add_background_object(create_cavesoil12_1366(3832, 448), 2);
    add_background_object(create_cavesoil12_1366(3832, 480), 2);
    add_background_object(create_cavesoil1_1326(3592, 256), 2);
    add_background_object(create_cavesoil13_1472(3704, 320), 2);
    add_background_object(create_cavesoil13_1472(3704, 352), 2);
    add_background_object(create_cavesoil13_1472(3704, 256), 2);
    add_background_object(create_cavesoil13_1472(3704, 288), 2);
    add_background_object(create_cavesoil1_1326(3592, 128), 2);
    add_background_object(create_cavesoil13_1472(3704, 192), 2);
    add_background_object(create_cavesoil13_1472(3704, 224), 2);
    add_background_object(create_cavesoil13_1472(3704, 128), 2);
    add_background_object(create_cavesoil13_1472(3704, 160), 2);
    add_background_object(create_cavesoil1_1326(3848, 128), 2);
    add_background_object(create_cavesoil12_1366(3832, 128), 2);
    add_background_object(create_cavesoil12_1366(3832, 160), 2);
    add_background_object(create_cavesoil12_1366(3832, 192), 2);
    add_background_object(create_cavesoil12_1366(3832, 224), 2);
    add_background_object(create_cavesoil1_1326(3592, 0), 2);
    add_background_object(create_cavesoil13_1472(3704, 64), 2);
    add_background_object(create_cavesoil13_1472(3704, 96), 2);
    add_background_object(create_cavesoil13_1472(3704, 0), 2);
    add_background_object(create_cavesoil13_1472(3704, 32), 2);
    add_background_object(create_cavesoil1_1326(3848, 0), 2);
    add_background_object(create_cavesoil12_1366(3832, 0), 2);
    add_background_object(create_cavesoil12_1366(3832, 32), 2);
    add_background_object(create_cavesoil12_1366(3832, 64), 2);
    add_background_object(create_cavesoil12_1366(3832, 96), 2);
    add_background_object(create_cavesoil1_1326(3592, 512), 2);
    add_background_object(create_cavesoil13_1472(3704, 576), 2);
    add_background_object(create_cavesoil13_1472(3704, 608), 2);
    add_background_object(create_cavesoil13_1472(3704, 512), 2);
    add_background_object(create_cavesoil13_1472(3704, 544), 2);
    add_background_object(create_cavesoil1_1326(3848, 640), 2);
    add_background_object(create_cavesoil12_1366(3832, 640), 2);
    add_background_object(create_cavesoil12_1366(3832, 672), 2);
    add_background_object(create_cavesoil12_1366(3832, 704), 2);
    add_background_object(create_cavesoil12_1366(3832, 736), 2);
    add_background_object(create_cavesoil3_1355(3848, 744), 2);
    add_background_object(create_cavesoil20_1480(3720, 632), 2);
    add_background_object(create_cavesoil20_1480(3832, 752), 2);
    add_background_object(create_cavesoil3_1355(1224, 960), 2);
    add_background_object(create_cavesoil12_1366(1336, 1016), 2);
    add_background_object(create_cavesoil20_1480(1336, 1032), 2);
    add_background_object(create_cavesoil12_1366(1336, 984), 2);
    add_background_object(create_cavesoil12_1366(1336, 968), 2);
    add_background_object(create_cavesoil13_1472(2936, 816), 2);
    add_background_object(create_cavesoil13_1472(2936, 784), 2);
    add_background_object(create_cavesoil3_1355(2952, 776), 2);
    add_background_object(create_edgeoverlay_515(2056, 1024), 2);
    add_background_object(create_edgeoverlay_515(2088, 1008), 2);
    add_background_object(create_edgeoverlay_515(2120, 992), 2);
    add_background_object(create_edgeoverlay_515(2152, 976), 2);
    add_background_object(create_cavesoil1_1326(2120, 1536), 2);
    add_background_object(create_cavesoil11_1329(2344, 1536), 2);
    add_background_object(create_cavesoil1_1326(2048, 1712), 2);
    add_background_object(create_cavesoil11_1329(2024, 1624), 2);
    add_background_object(create_cavesoil1_1326(2176, 1712), 2);
    add_background_object(create_cavesoil1_1326(2304, 1712), 2);
    add_background_object(create_cavesoil11_1329(2120, 1624), 2);
    add_background_object(create_cavesoil11_1329(2224, 1616), 2);
    add_background_object(create_cavesoil11_1329(2328, 1624), 2);
    add_background_object(create_cavesoil11_1329(2368, 1712), 2);
    add_background_object(create_cavesoilcrater_1370(3472, 560), 2);
    add_background_object(create_cavesoil11_1329(3528, 520), 2);
    add_background_object(create_cavesoil3_1355(3592, 624), 2);
    add_background_object(create_cavesoil3_1355(3472, 624), 2);
    add_background_object(create_cavesoil12_1366(3520, 536), 2);
    add_background_object(create_cavesoil1_1326(3464, 64), 2);
    add_background_object(create_cavesoil1_1326(3336, 64), 2);
    add_background_object(create_cavesoil1_1326(3208, 64), 2);
    add_background_object(create_cavesoil17_1325(3272, 320), 2);
    add_background_object(create_cavesoil17_1325(3208, 320), 2);
    add_background_object(create_cavesoil13_1472(2936, 384), 2);
    add_background_object(create_cavesoil13_1472(2936, 416), 2);
    add_background_object(create_cavesoil13_1472(2936, 448), 2);
    add_background_object(create_cavesoil13_1472(2936, 480), 2);
    add_background_object(create_cavesoil3_1355(2824, 488), 2);
    add_background_object(create_cavesoil20_1480(2952, 496), 2);
    add_background_object(create_cavesoil12_1366(3520, 248), 2);
    add_background_object(create_cavesoil12_1366(3520, 280), 2);
    add_background_object(create_cavesoil12_1366(3520, 312), 2);
    add_background_object(create_cavesoil12_1366(3520, 344), 2);
    add_background_object(create_cavesoil12_1366(3520, 376), 2);
    add_background_object(create_cavesoil12_1366(3520, 408), 2);
    add_background_object(create_cavesoil12_1366(3520, 440), 2);
    add_background_object(create_cavesoil12_1366(3520, 472), 2);
    add_background_object(create_cavesoil12_1366(3520, 504), 2);
    add_background_object(create_cavesoil15_1332(3464, 192), 2);
    add_background_object(create_cavesoil12_1366(3520, 216), 2);
    add_background_object(create_cavesoil3_1355(3208, 176), 2);
    add_background_object(create_cavesoil3_1355(3336, 176), 2);
    add_background_object(create_cavesoil14_1330(3464, 184), 2);
    add_background_object(create_rmladder_1168(3480, 304), 2);
    add_background_object(create_rmladder_1168(3480, 336), 2);
    add_background_object(create_rmladder_1168(3480, 368), 2);
    add_background_object(create_rmladder_1168(3480, 400), 2);
    add_background_object(create_cavesoil17_1325(3336, 320), 2);
    add_background_object(create_cavesoil17_1325(3400, 320), 2);
    add_background_object(create_cavesoil13_1472(3448, 320), 2);
    add_background_object(create_cavesoil13_1472(3448, 352), 2);
    add_background_object(create_cavesoil20_1480(3464, 376), 2);
    add_background_object(create_cavesoil19_1476(3464, 304), 2);
    add_background_object(create_cavesoil2_1354(3336, 304), 2);
    add_background_object(create_cavesoil3_1355(3336, 368), 2);
    add_background_object(create_cavesoil13_1472(3064, 352), 2);
    add_background_object(create_cavesoil13_1472(3064, 320), 2);
    add_background_object(create_cavesoil13_1472(3064, 288), 2);
    add_background_object(create_cavesoil13_1472(3064, 256), 2);
    add_background_object(create_cavesoil13_1472(3064, 224), 2);
    add_background_object(create_cavesoil13_1472(3064, 192), 2);
    add_background_object(create_cavesoil3_1355(2952, 368), 2);
    add_background_object(create_cavesoil20_1480(3080, 376), 2);
    add_background_object(create_cavesoil12_1366(3192, 320), 2);
    add_background_object(create_cavesoil12_1366(3192, 352), 2);
    add_background_object(create_cavesoil2_1354(3208, 304), 2);
    add_background_object(create_cavesoil3_1355(3208, 368), 2);
    add_background_object(create_cavesoil20_1480(3192, 376), 2);
    add_background_object(create_cavesoil19_1476(3192, 304), 2);
    add_background_object(create_cavesoil3_1355(3080, 176), 2);
    add_background_object(create_rmscaleypillar_1451(3552, 680), 2);
    add_background_object(create_rmscaleypillar_1451(3904, 968), 2);
    add_background_object(create_rmcavebrick4_1450(3848, 1064), 2);
    add_background_object(create_rmcavebrick4_1450(3848, 1032), 2);
    add_background_object(create_rmcavebrick4_1450(4008, 1096), 2);
    add_background_object(create_rmcavebrick4_1450(4008, 1064), 2);
    add_background_object(create_rmcavebrick4_1450(4008, 1032), 2);
    add_background_object(create_rmcavebrick3_1456(3856, 1008), 2);
    add_background_object(create_rmcavebrick1_1465(3832, 1008), 2);
    add_background_object(create_rmcavebrick2_1461(4048, 1008), 2);
    add_background_object(create_rmcavebrick3_1456(3984, 1008), 2);
    add_background_object(create_rmcavebrick3_1456(3920, 1008), 2);
    add_background_object(create_rmcavebrick6_1452(4168, 1136), 2);
    add_background_object(create_rmcavebrick6_1452(4232, 1136), 2);
    add_background_object(create_rmcavebrick8_1453(4144, 1104), 2);
    add_background_object(create_rmcavebrick1_1465(4144, 1104), 2);
    add_background_object(create_rmcavebrick7_1462(4168, 1104), 2);
    add_background_object(create_cavesoil8_1470(3976, 1152), 2);
    add_background_object(create_cavesoil1_1326(4232, 1552), 2);
    add_background_object(create_cavesoil1_1326(4232, 1168), 2);
    add_background_object(create_cavesoil1_1326(4232, 1296), 2);
    add_background_object(create_cavesoil1_1326(4232, 1424), 2);
    add_background_object(create_cavesoil1_1326(4232, 1680), 2);
    add_background_object(create_rmcavebrick6_1452(4296, 1136), 2);
    add_background_object(create_rmcavebrick7_1462(4232, 1104), 2);
    add_background_object(create_rmcavebrick7_1462(4296, 848), 2);
    add_background_object(create_rmcavebrick6_1452(4296, 1104), 2);
    add_background_object(create_rmcavebrick8_1453(4272, 848), 2);
    add_background_object(create_rmcavebrick1_1465(4272, 848), 2);
    add_background_object(create_cavesoil11_1329(4160, 1144), 2);
    add_background_object(create_cavesoil1_1326(3976, 640), 2);
    add_background_object(create_cavesoil3_1355(3976, 744), 2);
    add_background_object(create_cavesoil1_1326(3976, 384), 2);
    add_background_object(create_cavesoil1_1326(3976, 256), 2);
    add_background_object(create_cavesoil1_1326(3976, 128), 2);
    add_background_object(create_cavesoil1_1326(3976, 0), 2);
    add_background_object(create_rmcavebrick6_1452(4360, 1136), 2);
    add_background_object(create_rmcavebrick6_1452(4360, 1168), 2);
    add_background_object(create_rmcavebrick6_1452(4360, 1232), 2);
    add_background_object(create_rmcavebrick8_1453(4272, 1072), 2);
    add_background_object(create_rmcavebrick8_1453(4272, 1040), 2);
    add_background_object(create_rmcavebrick6_1452(4360, 1072), 2);
    add_background_object(create_rmcavebrick6_1452(4360, 1104), 2);
    add_background_object(create_rmcavebrick8_1453(4272, 1008), 2);
    add_background_object(create_rmcavebrick6_1452(4360, 1040), 2);
    add_background_object(create_rmcavebrick8_1453(4272, 976), 2);
    add_background_object(create_rmcavebrick6_1452(4360, 944), 2);
    add_background_object(create_rmcavebrick8_1453(4272, 944), 2);
    add_background_object(create_rmcavebrick6_1452(4360, 912), 2);
    add_background_object(create_rmcavebrick8_1453(4272, 912), 2);
    add_background_object(create_rmcavebrick8_1453(4272, 880), 2);
    add_background_object(create_cavesoil1_1326(3848, 512), 2);
    add_background_object(create_cavesoil12_1366(3832, 512), 2);
    add_background_object(create_cavesoil12_1366(3832, 544), 2);
    add_background_object(create_cavesoil12_1366(3832, 576), 2);
    add_background_object(create_cavesoil12_1366(3832, 608), 2);
    add_background_object(create_cavesoil1_1326(3976, 512), 2);
    add_background_object(create_rmladder_1168(3480, 432), 2);
    add_background_object(create_cavesoil11_1329(3536, 104), 2);
    add_background_object(create_cavesoil11_1329(3528, 184), 2);
    add_background_object(create_cavesoil11_1329(3528, 264), 2);
    add_background_object(create_cavesoil11_1329(3528, 368), 2);
    add_background_object(create_cavesoil11_1329(3536, 448), 2);
    add_background_object(create_cavesoil17_1325(3272, 584), 2);
    add_background_object(create_cavesoil3_1355(3280, 624), 2);
    add_background_object(create_caveelbowcurve1_1490(3144, -168), 2);
    add_background_object(create_caveelbowcurve2_1491(3080, 656), 2);
    add_background_object(create_caveelbowcurve3_1492(3144, -104), 2);
    add_background_object(create_caveelbowcurve4_1493(3080, 744), 2);
    add_background_object(create_cavesoil16_1360(3408, 624), 2);
    add_background_object(create_cavesoil8_1470(3280, 568), 2);
    add_background_object(create_cavesoilcrater_1370(3248, 560), 2);
    add_background_object(create_cavesoil11_1329(3480, -24), 2);
    add_background_object(create_cavesoil11_1329(3384, -32), 2);
    add_background_object(create_cavesoil11_1329(3288, -16), 2);
    add_background_object(create_cavesoil11_1329(3192, -32), 2);
    add_background_object(create_cavesoil11_1329(3104, -16), 2);
    add_background_object(create_cavesoil11_1329(3032, -32), 2);
    add_background_object(create_cavesoil17_1325(1992, 984), 2);
    add_background_object(create_cavesoil16_1360(1992, 1024), 2);
    add_background_object(create_cavesoil11_1329(2000, 888), 2);
    add_background_object(create_rmcavebrick4_1450(2872, 600), 2);
    add_background_object(create_rmcavebrick4_1450(2872, 568), 2);
    add_background_object(create_rmcavebrick4_1450(2872, 536), 2);
    add_background_object(create_backdrop4_1494(1400, 176), 2);
    add_background_object(create_rmcavebrick4_1450(2000, 424), 2);
    add_background_object(create_rmcavebrick4_1450(2000, 392), 2);
    add_background_object(create_rmcavebrick4_1450(1856, 328), 2);
    add_background_object(create_cavesoil27_1320(4104, 704), 2);
    add_background_object(create_cavesoil18_1321(4104, 688), 2);
    add_background_object(create_cavesoil1_1326(4104, 0), 2);
    add_background_object(create_cavesoil1_1326(4104, 384), 2);
    add_background_object(create_cavesoil1_1326(4104, 256), 2);
    add_background_object(create_cavesoil1_1326(4104, 128), 2);
    add_background_object(create_cavesoil1_1326(4104, 512), 2);
    add_background_object(create_cavesoil1_1326(4104, 576), 2);
    add_background_object(create_cavesoil11_1329(4104, 504), 2);
    add_background_object(create_cavesoil11_1329(4040, 584), 2);
    add_background_object(create_cavesoil1_1326(4232, -64), 2);
    add_background_object(create_cavesoil1_1326(4232, 64), 2);
    add_background_object(create_cavesoil1_1326(4232, 192), 2);
    add_background_object(create_cavesoil1_1326(4232, 320), 2);
    add_background_object(create_cavesoil1_1326(4232, 448), 2);
    add_background_object(create_cavesoil11_1329(4160, 464), 2);
    add_background_object(create_loop6_1495(4408, 1056), 2);
    add_background_object(create_loop7_1496(4424, 1104), 2);
    add_background_object(create_cavesoil11_1329(4256, 1144), 2);
    add_background_object(create_loop6down_1487(4400, 1040), 2);
    add_background_object(create_loop6down_1487(4400, 912), 2);
    add_background_object(create_rmcavebrick7_1462(4680, 1200), 2);
    add_background_object(create_rmcavebrick9_1471(4744, 1200), 2);
    add_background_object(create_rmcavebrick9_1471(4744, 1232), 2);
    add_background_object(create_rmcavebrick2_1461(4744, 1200), 2);
    add_background_object(create_rmcavebrick6_1452(4680, 1232), 2);
    add_background_object(create_rmcavebrick6_1452(4488, 1232), 2);
    add_background_object(create_rmcavebrick9_1471(4744, 1264), 2);
    add_background_object(create_rmcavebrick6_1452(4680, 1264), 2);
    add_background_object(create_rmcavebrick9_1471(4744, 1296), 2);
    add_background_object(create_rmcavebrick6_1452(4680, 1296), 2);
    add_background_object(create_rmcavebrick9_1471(4744, 1328), 2);
    add_background_object(create_rmcavebrick6_1452(4680, 1328), 2);
    add_background_object(create_rmcavebrick9_1471(4744, 1360), 2);
    add_background_object(create_rmcavebrick9_1471(4744, 1392), 2);
    add_background_object(create_rmcavebrick6_1452(4680, 1392), 2);
    add_background_object(create_rmcavebrick9_1471(4744, 1456), 2);
    add_background_object(create_rmcavebrick6_1452(4680, 1456), 2);
    add_background_object(create_cavesoil1_1326(4360, 1552), 2);
    add_background_object(create_cavesoil1_1326(4360, 1296), 2);
    add_background_object(create_cavesoil1_1326(4488, 1424), 2);
    add_background_object(create_cavesoil1_1326(4360, 1680), 2);
    add_background_object(create_cavesoil11_1329(4608, 1232), 2);
    add_background_object(create_cavesoil11_1329(4328, 1192), 2);
    add_background_object(create_cavesoil11_1329(4568, 1288), 2);
    add_background_object(create_rmcavebrick10_1467(3496, 1000), 2);
    add_background_object(create_levellayer116back_1469(4400, 848), 2);
    add_background_object(create_rmcavebrick10_1467(4360, 880), 2);
    add_background_object(create_rmcavebrick7_1462(4360, 848), 2);
    add_background_object(create_loop6down_1487(4400, 848), 2);
    add_background_object(create_cavesoil11_1329(4520, 1328), 2);
    add_background_object(create_rmcavebrick6_1452(4296, 976), 2);
    add_background_object(create_rmcavebrick6_1452(4296, 1008), 2);
    add_background_object(create_rmcavebrick6_1452(4296, 944), 2);
    add_background_object(create_rmcavebrick6_1452(4296, 880), 2);
    add_background_object(create_rmcavebrick6_1452(4296, 1072), 2);
    add_background_object(create_rmcavebrick10_1467(4296, 912), 2);
    add_background_object(create_rmscaleypillar_1451(4536, 1104), 2);
    add_background_object(create_rmscaleypillar_1451(4536, 1008), 2);
    add_background_object(create_rmcavebrick1_1465(4512, 888), 2);
    add_background_object(create_rmcavebrick7_1462(4536, 888), 2);
    add_background_object(create_rmcavebrick7_1462(4600, 888), 2);
    add_background_object(create_rmcavebrick8_1453(4512, 920), 2);
    add_background_object(create_rmcavebrick14_1458(4512, 952), 2);
    add_background_object(create_rmcavebrick15_1497(4792, 952), 2);
    add_background_object(create_rmcavebrick10_1467(4536, 920), 2);
    add_background_object(create_rmcavebrick6_1452(4600, 920), 2);
    add_background_object(create_rmcavebrick13_1459(4536, 952), 2);
    add_background_object(create_rmcavebrick13_1459(4600, 952), 2);
    add_background_object(create_cavesoil20_1480(4360, 688), 2);
    add_background_object(create_cavesoil3_1355(4232, 680), 2);
    add_background_object(create_cavesoil1_1326(4360, 0), 2);
    add_background_object(create_cavesoil1_1326(4360, 128), 2);
    add_background_object(create_cavesoil1_1326(4360, 256), 2);
    add_background_object(create_cavesoil1_1326(4488, 0), 2);
    add_background_object(create_cavesoil1_1326(4488, 128), 2);
    add_background_object(create_cavesoil1_1326(4488, 256), 2);
    add_background_object(create_cavesoil1_1326(4616, 0), 2);
    add_background_object(create_cavesoil1_1326(4616, 128), 2);
    add_background_object(create_cavesoil1_1326(4616, 256), 2);
    add_background_object(create_cavesoil1_1326(4360, 384), 2);
    add_background_object(create_cavesoil1_1326(4488, 384), 2);
    add_background_object(create_cavesoil1_1326(4616, 384), 2);
    add_background_object(create_cavesoil11_1329(4296, 384), 2);
    add_background_object(create_cavesoil11_1329(4296, 280), 2);
    add_background_object(create_cavesoil3_1355(4488, 496), 2);
    add_background_object(create_cavesoil3_1355(4616, 496), 2);
    add_background_object(create_cavesoil13_1472(4344, 544), 2);
    add_background_object(create_cavesoil3_1355(4360, 496), 2);
    add_background_object(create_cavesoil20_1480(4360, 568), 2);
    add_background_object(create_cavesoil3_1355(4232, 560), 2);
    add_background_object(create_cavesoil2_1354(4232, 680), 2);
    add_background_object(create_cavesoil19_1476(4360, 680), 2);
    add_background_object(create_cavesoil13_1472(4216, 568), 2);
    add_background_object(create_cavesoil13_1472(4216, 600), 2);
    add_background_object(create_cavesoil13_1472(4216, 632), 2);
    add_background_object(create_cavesoil13_1472(4216, 664), 2);
    add_background_object(create_cavesoil13_1472(4344, 512), 2);
    add_background_object(create_cavesoil13_1472(4344, 480), 2);
    add_background_object(create_cavesoil11_1329(4280, 392), 2);
    add_background_object(create_rmcavebrick4_1450(4328, 736), 2);
    add_background_object(create_rmcavebrick4_1450(4328, 768), 2);
    add_background_object(create_rmcavebrick4_1450(4328, 800), 2);
    add_background_object(create_rmcavebrick1_1465(4656, 656), 2);
    add_background_object(create_rmcavebrick8_1453(4656, 688), 2);
    add_background_object(create_rmcavebrick8_1453(4656, 720), 2);
    add_background_object(create_rmcavebrick14_1458(4656, 752), 2);
    add_background_object(create_rmcavebrick7_1462(4680, 656), 2);
    add_background_object(create_rmcavebrick10_1467(4680, 688), 2);
    add_background_object(create_rmcavebrick6_1452(4680, 720), 2);
    add_background_object(create_rmcavebrick13_1459(4680, 752), 2);
    add_background_object(create_rmcavebrick7_1462(4664, 888), 2);
    add_background_object(create_rmcavebrick6_1452(4664, 920), 2);
    add_background_object(create_rmcavebrick13_1459(4664, 952), 2);
    add_background_object(create_cavesoil1_1326(4744, 0), 2);
    add_background_object(create_cavesoil1_1326(4744, 128), 2);
    add_background_object(create_cavesoil1_1326(4744, 256), 2);
    add_background_object(create_cavesoil1_1326(4744, 384), 2);
    add_background_object(create_cavesoil3_1355(4744, 496), 2);
    add_background_object(create_cavesoil1_1326(4872, 0), 2);
    add_background_object(create_cavesoil1_1326(4872, 128), 2);
    add_background_object(create_cavesoil1_1326(4872, 256), 2);
    add_background_object(create_cavesoil1_1326(4872, 384), 2);
    add_background_object(create_cavesoil3_1355(4872, 496), 2);
    add_background_object(create_cavesoil1_1326(5000, 0), 2);
    add_background_object(create_cavesoil1_1326(5000, 128), 2);
    add_background_object(create_cavesoil1_1326(5000, 256), 2);
    add_background_object(create_cavesoil1_1326(5000, 384), 2);
    add_background_object(create_cavesoil3_1355(5000, 496), 2);
    add_background_object(create_cavesoil1_1326(5128, 0), 2);
    add_background_object(create_cavesoil1_1326(5128, 128), 2);
    add_background_object(create_cavesoil1_1326(5128, 256), 2);
    add_background_object(create_cavesoil1_1326(5128, 384), 2);
    add_background_object(create_cavesoil3_1355(5128, 496), 2);
    add_background_object(create_rmcavebrick7_1462(4744, 656), 2);
    add_background_object(create_rmcavebrick10_1467(4808, 688), 2);
    add_background_object(create_rmcavebrick6_1452(4744, 720), 2);
    add_background_object(create_rmcavebrick13_1459(4744, 752), 2);
    add_background_object(create_rmcavebrick4_1450(4680, 776), 2);
    add_background_object(create_rmcavebrick4_1450(4680, 808), 2);
    add_background_object(create_rmcavebrick4_1450(4680, 840), 2);
    add_background_object(create_rmcavebrick7_1462(4728, 888), 2);
    add_background_object(create_rmcavebrick13_1459(4728, 952), 2);
    add_background_object(create_rmcavebrick9_1471(4792, 888), 2);
    add_background_object(create_rmcavebrick9_1471(4792, 920), 2);
    add_background_object(create_rmcavebrick2_1461(4792, 888), 2);
    add_background_object(create_rmcavebrick10_1467(4728, 920), 2);
    add_background_object(create_cavesoil12_1366(4816, 888), 2);
    add_background_object(create_cavesoil12_1366(4816, 920), 2);
    add_background_object(create_cavesoil24_1369(4816, 824), 2);
    add_background_object(create_cavesoil1_1326(4944, 832), 2);
    add_background_object(create_cavesoil16_1360(4816, 928), 2);
    add_background_object(create_cavesoil16_1360(4880, 928), 2);
    add_background_object(create_cavesoil16_1360(4944, 928), 2);
    add_background_object(create_cavesoil16_1360(5008, 928), 2);
    add_background_object(create_cavesoil2_1354(4944, 824), 2);
    add_background_object(create_rmcavebrick15_1497(4808, 752), 2);
    add_background_object(create_rmcavebrick6_1452(4744, 688), 2);
    add_background_object(create_rmcavebrick7_1462(4808, 656), 2);
    add_background_object(create_rmcavebrick13_1459(4808, 720), 2);
    add_background_object(create_rmcavebrick9_1471(4808, 720), 2);
    add_background_object(create_rmcavebrick9_1471(4872, 688), 2);
    add_background_object(create_rmcavebrick9_1471(4872, 656), 2);
    add_background_object(create_rmcavebrick2_1461(4872, 656), 2);
    add_background_object(create_rmcavebrick15_1497(4872, 720), 2);
    add_background_object(create_rmcavebrick4_1450(4832, 752), 2);
    add_background_object(create_rmcavebrick4_1450(4832, 784), 2);
    add_background_object(create_rmcavebrick4_1450(4832, 816), 2);
    add_background_object(create_rmcavebrick1_1465(4912, 1232), 2);
    add_background_object(create_rmcavebrick3_1456(4936, 1232), 2);
    add_background_object(create_rmcavebrick3_1456(5000, 1232), 2);
    add_background_object(create_rmcavebrick8_1453(5040, 1200), 2);
    add_background_object(create_rmcavebrick8_1453(5040, 1168), 2);
    add_background_object(create_rmcavebrick8_1453(5040, 1104), 2);
    add_background_object(create_rmcavebrick8_1453(5040, 1072), 2);
    add_background_object(create_rmcavebrick1_1465(5040, 1072), 2);
    add_background_object(create_rmcavebrick6_1452(5064, 1200), 2);
    add_background_object(create_rmcavebrick3_1456(5064, 1232), 2);
    add_background_object(create_rmcavebrick6_1452(5064, 1168), 2);
    add_background_object(create_rmcavebrick6_1452(5064, 1136), 2);
    add_background_object(create_rmcavebrick7_1462(5064, 1104), 2);
    add_background_object(create_rmcavebrick2_1461(5128, 1232), 2);
    add_background_object(create_rmcavebrick9_1471(5128, 1200), 2);
    add_background_object(create_rmcavebrick9_1471(5128, 1168), 2);
    add_background_object(create_rmcavebrick13_1459(5128, 1136), 2);
    add_background_object(create_rmcavebrick9_1471(5128, 1136), 2);
    add_background_object(create_rmcavebrick7_1462(5128, 1104), 2);
    add_background_object(create_levellayer116back_1469(4400, 976), 2);
    add_background_object(create_rmcavebrick6_1452(4360, 976), 2);
    add_background_object(create_rmcavebrick6_1452(4360, 1008), 2);
    add_background_object(create_loop6down_1487(4400, 976), 2);
    add_background_object(create_rmcavebrick13_1459(5192, 1136), 2);
    add_background_object(create_rmcavebrick7_1462(5192, 1104), 2);
    add_background_object(create_rmcavebrick13_1459(5256, 1136), 2);
    add_background_object(create_rmcavebrick7_1462(5256, 1104), 2);
    add_background_object(create_cavesoil1_1326(4360, 1424), 2);
    add_background_object(create_cavesoil1_1326(4488, 1552), 2);
    add_background_object(create_rmcavebrick7_1462(4616, 1200), 2);
    add_background_object(create_rmcavebrick7_1462(4552, 1200), 2);
    add_background_object(create_cavesoil11_1329(4424, 1256), 2);
    add_background_object(create_cavesoil11_1329(4488, 1280), 2);
    add_background_object(create_cavesoil2_1354(4680, 1480), 2);
    add_background_object(create_cavesoil8_1470(4808, 1480), 2);
    add_background_object(create_cavesoil18_1321(4744, 1480), 2);
    add_background_object(create_cavesoil3_1355(4616, 1536), 2);
    add_background_object(create_rmcavebrick9_1471(4744, 1424), 2);
    add_background_object(create_cavesoil11_1329(4584, 1384), 2);
    add_background_object(create_cavesoil1_1326(4488, 1680), 2);
    add_background_object(create_cavesoil1_1326(4616, 1680), 2);
    add_background_object(create_cavesoil1_1326(4744, 1680), 2);
    add_background_object(create_cavesoil1_1326(4872, 1680), 2);
    add_background_object(create_cavesoil1_1326(5000, 1680), 2);
    add_background_object(create_cavesoil1_1326(5128, 1680), 2);
    add_background_object(create_cavesoil1_1326(5256, 1680), 2);
    add_background_object(create_cavesoil1_1326(5312, 1368), 2);
    add_background_object(create_cavesoil1_1326(5312, 1496), 2);
    add_background_object(create_cavesoil1_1326(5312, 1624), 2);
    add_background_object(create_cavesoil22_1371(5168, 1552), 2);
    add_background_object(create_cavesoil12_1366(5296, 1240), 2);
    add_background_object(create_cavesoil12_1366(5296, 1272), 2);
    add_background_object(create_cavesoil12_1366(5296, 1304), 2);
    add_background_object(create_cavesoil12_1366(5296, 1336), 2);
    add_background_object(create_cavesoil12_1366(5296, 1368), 2);
    add_background_object(create_cavesoil12_1366(5296, 1400), 2);
    add_background_object(create_cavesoil12_1366(5296, 1432), 2);
    add_background_object(create_cavesoil12_1366(5296, 1464), 2);
    add_background_object(create_cavesoil12_1366(5296, 1496), 2);
    add_background_object(create_cavesoil12_1366(5296, 1528), 2);
    add_background_object(create_cavesoil11_1329(5296, 1560), 2);
    add_background_object(create_cavesoil11_1329(5232, 1656), 2);
    add_background_object(create_cavesoil11_1329(5304, 1240), 2);
    add_background_object(create_cavesoil11_1329(5336, 1304), 2);
    add_background_object(create_cavesoil8_1470(5312, 1232), 2);
    add_background_object(create_cavesoil7_1362(5376, 1232), 2);
    add_background_object(create_cavesoil19_1476(5296, 1232), 2);
    add_background_object(create_cavesoil1_1326(5504, 1432), 2);
    add_background_object(create_cavesoil2_1354(4616, 1672), 2);
    add_background_object(create_cavesoil2_1354(4744, 1672), 2);
    add_background_object(create_cavesoil2_1354(4872, 1672), 2);
    add_background_object(create_cavesoil2_1354(5000, 1672), 2);
    add_background_object(create_cavesoil2_1354(5128, 1672), 2);
    add_background_object(create_rmcavebrick6_1452(4984, 1248), 2);
    add_background_object(create_rmcavebrick6_1452(5016, 1248), 2);
    add_background_object(create_rmcavebrick8_1453(4960, 1248), 2);
    add_background_object(create_rmcavebrick9_1471(5080, 1248), 2);
    add_background_object(create_rmcavebrick3_1456(4984, 1280), 2);
    add_background_object(create_rmcavebrick1_1465(4960, 1280), 2);
    add_background_object(create_rmcavebrick2_1461(5080, 1280), 2);
    add_background_object(create_rmcavebrick3_1456(5016, 1280), 2);
    add_background_object(create_rmcavebrick4_1450(4848, 1616), 2);
    add_background_object(create_rmcavebrick5_1464(4848, 1584), 2);
    add_background_object(create_rmcavebrick5_1464(4768, 1616), 2);
    add_background_object(create_rmcavebrick4_1450(4688, 1600), 2);
    add_background_object(create_rmcavebrick4_1450(4688, 1632), 2);
    add_background_object(create_cavesoil13_1472(4600, 1544), 2);
    add_background_object(create_cavesoil13_1472(4600, 1576), 2);
    add_background_object(create_cavesoil13_1472(4600, 1608), 2);
    add_background_object(create_cavesoil13_1472(4600, 1640), 2);
    add_background_object(create_cavesoil13_1472(4600, 1672), 2);
    add_background_object(create_cavesoil1_1326(5072, 832), 2);
    add_background_object(create_cavesoil16_1360(5072, 928), 2);
    add_background_object(create_cavesoil16_1360(5136, 928), 2);
    add_background_object(create_cavesoil2_1354(5072, 824), 2);
    add_background_object(create_cavesoil1_1326(5200, 832), 2);
    add_background_object(create_cavesoil16_1360(5200, 928), 2);
    add_background_object(create_cavesoil16_1360(5264, 928), 2);
    add_background_object(create_cavesoil2_1354(5200, 824), 2);
    add_background_object(create_cavesoil34_1489(3120, 736), 2);
    add_background_object(create_caveelbowcurve2_1491(3208, -168), 2);
    add_background_object(create_caveelbowcurve4_1493(3208, -104), 2);
    add_background_object(create_cavesoil1_1326(4232, 1808), 2);
    add_background_object(create_cavesoil1_1326(4360, 1808), 2);
    add_background_object(create_cavesoil1_1326(4488, 1808), 2);
    add_background_object(create_cavesoil1_1326(4616, 1808), 2);
    add_background_object(create_cavesoil1_1326(4744, 1808), 2);
    add_background_object(create_cavesoil1_1326(4872, 1808), 2);
    add_background_object(create_cavesoil1_1326(5000, 1808), 2);
    add_background_object(create_cavesoil1_1326(5128, 1808), 2);
    add_background_object(create_cavesoil1_1326(5256, 1808), 2);
    add_background_object(create_cavesoil1_1326(4232, 1936), 2);
    add_background_object(create_cavesoil1_1326(4360, 1936), 2);
    add_background_object(create_cavesoil1_1326(4488, 1936), 2);
    add_background_object(create_cavesoil1_1326(4616, 1936), 2);
    add_background_object(create_cavesoil1_1326(4744, 1936), 2);
    add_background_object(create_cavesoil1_1326(4872, 1936), 2);
    add_background_object(create_cavesoil1_1326(5000, 1936), 2);
    add_background_object(create_cavesoil1_1326(5128, 1936), 2);
    add_background_object(create_cavesoil13_1472(5616, 1528), 2);
    add_background_object(create_cavesoil13_1472(5616, 1496), 2);
    add_background_object(create_cavesoil13_1472(5616, 1464), 2);
    add_background_object(create_cavesoil13_1472(5616, 1432), 2);
    add_background_object(create_cavesoil4_1361(5504, 1328), 2);
    add_background_object(create_cavesoil19_1476(5632, 1424), 2);
    add_background_object(create_edgeoverlay_515(5648, 1424), 2);
    add_background_object(create_cavesoil12_1366(5648, 1240), 2);
    add_background_object(create_cavesoil12_1366(5648, 1272), 2);
    add_background_object(create_cavesoil12_1366(5648, 1304), 2);
    add_background_object(create_cavesoil12_1366(5648, 1336), 2);
    add_background_object(create_cavesoil20_1480(5648, 1352), 2);
    add_background_object(create_cavesoil16_1360(5664, 1344), 2);
    add_background_object(create_cavesoil15_1332(5536, 1176), 2);
    add_background_object(create_cavesoil14_1330(5536, 1168), 2);
    add_background_object(create_cavesoil1_1326(5504, 1560), 2);
    add_background_object(create_cavesoil13_1472(5616, 1656), 2);
    add_background_object(create_cavesoil13_1472(5616, 1624), 2);
    add_background_object(create_cavesoil13_1472(5616, 1592), 2);
    add_background_object(create_cavesoil13_1472(5616, 1560), 2);
    add_background_object(create_cavesoil11_1329(5400, 1352), 2);
    add_background_object(create_cavesoil11_1329(5400, 1448), 2);
    add_background_object(create_cavesoil11_1329(5400, 1544), 2);
    add_background_object(create_cavesoil11_1329(5400, 1616), 2);
    add_background_object(create_cavesoil1_1326(5512, 1808), 2);
    add_background_object(create_cavesoil4_1361(5824, 1776), 2);
    add_background_object(create_cavesoil1_1326(5640, 1808), 2);
    add_background_object(create_cavesoil11_1329(5576, 1688), 2);
    add_background_object(create_cavesoil7_1362(5696, 1680), 2);
    add_background_object(create_cavesoil8_1470(5632, 1680), 2);
    add_background_object(create_cavesoil11_1329(5696, 1792), 2);
    add_background_object(create_cavesoil1_1326(5256, 2064), 2);
    add_background_object(create_cavesoil1_1326(5384, 2064), 2);
    add_background_object(create_cavesoil1_1326(5512, 2064), 2);
    add_background_object(create_cavesoil1_1326(5640, 2064), 2);
    add_background_object(create_cavesoil1_1326(5768, 2064), 2);
    add_background_object(create_cavesoil1_1326(5896, 2064), 2);
    add_background_object(create_cavesoil2_1354(5448, 2048), 2);
    add_background_object(create_cavesoil2_1354(5640, 2048), 2);
    add_background_object(create_cavesoil2_1354(5768, 2048), 2);
    add_background_object(create_cavesoil3_1355(5640, 1920), 2);
    add_background_object(create_cavesoil3_1355(5768, 1920), 2);
    add_background_object(create_cavesoil13_1472(6008, 2064), 2);
    add_background_object(create_cavesoil13_1472(6008, 2096), 2);
    add_background_object(create_cavesoil13_1472(6000, 1912), 2);
    add_background_object(create_cavesoil13_1472(6000, 1880), 2);
    add_background_object(create_cavesoil3_1355(5888, 1920), 2);
    add_background_object(create_cavesoil8_1470(5952, 1872), 2);
    add_background_object(create_cavesoil19_1476(6016, 1872), 2);
    add_background_object(create_cavesoil20_1480(6016, 1928), 2);
    add_background_object(create_cavesoil2_1354(5896, 2048), 2);
    add_background_object(create_cavesoil19_1476(6024, 2048), 2);
    add_background_object(create_cavesoil1_1326(5896, 2192), 2);
    add_background_object(create_cavesoil1_1326(5768, 2192), 2);
    add_background_object(create_cavesoil1_1326(6024, 2192), 2);
    add_background_object(create_cavesoil13_1472(6008, 2128), 2);
    add_background_object(create_cavesoil13_1472(6008, 2160), 2);
    add_background_object(create_cavesoil2_1354(6024, 2184), 2);
    add_background_object(create_cavesoil1_1326(6152, 2192), 2);
    add_background_object(create_cavesoil2_1354(6152, 2184), 2);
    add_background_object(create_cavesoil1_1326(6280, 2192), 2);
    add_background_object(create_cavesoil2_1354(6280, 2184), 2);
    add_background_object(create_cavesoil1_1326(6408, 1872), 2);
    add_background_object(create_cavesoil1_1326(6408, 1744), 2);
    add_background_object(create_cavesoil1_1326(6408, 1616), 2);
    add_background_object(create_cavesoil12_1366(6392, 1968), 2);
    add_background_object(create_cavesoil12_1366(6392, 1936), 2);
    add_background_object(create_cavesoil12_1366(6392, 1904), 2);
    add_background_object(create_cavesoil12_1366(6392, 1872), 2);
    add_background_object(create_cavesoil12_1366(6392, 1840), 2);
    add_background_object(create_cavesoil12_1366(6392, 1808), 2);
    add_background_object(create_cavesoil12_1366(6392, 1776), 2);
    add_background_object(create_cavesoil12_1366(6392, 1744), 2);
    add_background_object(create_cavesoil15_1332(6408, 2000), 2);
    add_background_object(create_cavesoil14_1330(6392, 1984), 2);
    add_background_object(create_cavesoil20_1480(6520, 2048), 2);
    add_background_object(create_cavesoil1_1326(5384, 2192), 2);
    add_background_object(create_cavesoil1_1326(5256, 2192), 2);
    add_background_object(create_cavesoil1_1326(5512, 2192), 2);
    add_background_object(create_cavesoil1_1326(5640, 2192), 2);
    add_background_object(create_cavesoil1_1326(5896, 2320), 2);
    add_background_object(create_cavesoil1_1326(5768, 2320), 2);
    add_background_object(create_cavesoil1_1326(6024, 2320), 2);
    add_background_object(create_cavesoil1_1326(6152, 2320), 2);
    add_background_object(create_cavesoil1_1326(6280, 2320), 2);
    add_background_object(create_cavesoil30_1478(6536, 2064), 2);
    add_background_object(create_cavesoil1_1326(6536, 1872), 2);
    add_background_object(create_cavesoil1_1326(6536, 1744), 2);
    add_background_object(create_cavesoil1_1326(6536, 1616), 2);
    add_background_object(create_cavesoil17_1325(6536, 2000), 2);
    add_background_object(create_cavesoil17_1325(6600, 2000), 2);
    add_background_object(create_cavesoil1_1326(6408, 2192), 2);
    add_background_object(create_cavesoil2_1354(6408, 2184), 2);
    add_background_object(create_cavesoil1_1326(6408, 2320), 2);
    add_background_object(create_caveelbowcurve2_1491(6536, 2184), 2);
    add_background_object(create_cavesoil11_1329(6472, 2264), 2);
    add_background_object(create_cavesoil35_1498(6568, 2248), 2);
    add_background_object(create_cavesoil35_1498(6568, 2312), 2);
    add_background_object(create_cavesoil38_1499(6152, 2632), 2);
    add_background_object(create_caveelbowcurve4_1493(6536, 2392), 2);
    add_background_object(create_cavesoil34_1489(6576, 2376), 2);
    add_background_object(create_cavesoil1_1326(6664, 1936), 2);
    add_background_object(create_cavesoil1_1326(6664, 1808), 2);
    add_background_object(create_cavesoil1_1326(6728, 2064), 2);
    add_background_object(create_cavesoil1_1326(6792, 1936), 2);
    add_background_object(create_cavesoil1_1326(6792, 1808), 2);
    add_background_object(create_cavesoil11_1329(6600, 1952), 2);
    add_background_object(create_cavesoil11_1329(6704, 1984), 2);
    add_background_object(create_cavesoil1_1326(6856, 2064), 2);
    add_background_object(create_cavesoil1_1326(6920, 1936), 2);
    add_background_object(create_cavesoil1_1326(6920, 1808), 2);
    add_background_object(create_cavesoil11_1329(6832, 2016), 2);
    add_background_object(create_cavesoil1_1326(6728, 2192), 2);
    add_background_object(create_cavesoil1_1326(6856, 2192), 2);
    add_background_object(create_cavesoil1_1326(6728, 2320), 2);
    add_background_object(create_cavesoil1_1326(6856, 2320), 2);
    add_background_object(create_cavesoil1_1326(6728, 2448), 2);
    add_background_object(create_cavesoil1_1326(6856, 2448), 2);
    add_background_object(create_cavesoil3_1355(6408, 2424), 2);
    add_background_object(create_cavesoil3_1355(6280, 2424), 2);
    add_background_object(create_cavesoil31_1479(6024, 2448), 2);
    add_background_object(create_cavesoil16_1360(6216, 2424), 2);
    add_background_object(create_cavesoil1_1326(5640, 2320), 2);
    add_background_object(create_cavesoil1_1326(5896, 2448), 2);
    add_background_object(create_cavesoil1_1326(5768, 2448), 2);
    add_background_object(create_cavesoil1_1326(5640, 2448), 2);
    add_background_object(create_cavesoil1_1326(5896, 2576), 2);
    add_background_object(create_cavesoil1_1326(5768, 2576), 2);
    add_background_object(create_cavesoil1_1326(5640, 2576), 2);
    add_background_object(create_cavesoil1_1326(6728, 2576), 2);
    add_background_object(create_cavesoil1_1326(6856, 2576), 2);
    add_background_object(create_cavesoil1_1326(6472, 2576), 2);
    add_background_object(create_cavesoil1_1326(6600, 2576), 2);
    add_background_object(create_cavesoil12_1366(6720, 2160), 2);
    add_background_object(create_cavesoil12_1366(6720, 2192), 2);
    add_background_object(create_cavesoil12_1366(6720, 2224), 2);
    add_background_object(create_cavesoil12_1366(6720, 2256), 2);
    add_background_object(create_cavesoil12_1366(6720, 2288), 2);
    add_background_object(create_cavesoil12_1366(6720, 2320), 2);
    add_background_object(create_cavesoil12_1366(6720, 2352), 2);
    add_background_object(create_cavesoil12_1366(6720, 2384), 2);
    add_background_object(create_cavesoil12_1366(6720, 2416), 2);
    add_background_object(create_cavesoil12_1366(6720, 2448), 2);
    add_background_object(create_cavesoil12_1366(6720, 2480), 2);
    add_background_object(create_cavesoil12_1366(6720, 2512), 2);
    add_background_object(create_cavesoil12_1366(6720, 2544), 2);
    add_background_object(create_cavesoil2_1354(6536, 2568), 2);
    add_background_object(create_cavesoil28_1477(6656, 2504), 2);
    add_background_object(create_cavesoil8_1470(6472, 2568), 2);
    add_background_object(create_cavesoil1_1326(6344, 2576), 2);
    add_background_object(create_cavesoil1_1326(6408, 2704), 2);
    add_background_object(create_cavesoil2_1354(6344, 2568), 2);
    add_background_object(create_cavesoil1_1326(6216, 2576), 2);
    add_background_object(create_cavesoil2_1354(6216, 2568), 2);
    add_background_object(create_caveelbowcurve1_1490(6152, 2568), 2);
    add_background_object(create_caveelbowcurve3_1492(6152, 2712), 2);
    add_background_object(create_cavesoil37_1500(6152, 2696), 2);
    add_background_object(create_cavesoil13_1472(6000, 2544), 2);
    add_background_object(create_cavesoil13_1472(6000, 2576), 2);
    add_background_object(create_cavesoil13_1472(6000, 2608), 2);
    add_background_object(create_cavesoil13_1472(6000, 2640), 2);
    add_background_object(create_cavesoil13_1472(6000, 2672), 2);
    add_background_object(create_cavesoil3_1355(6216, 2744), 2);
    add_background_object(create_cavesoil1_1326(5896, 2704), 2);
    add_background_object(create_cavesoil1_1326(5768, 2704), 2);
    add_background_object(create_cavesoil1_1326(5640, 2704), 2);
    add_background_object(create_cavesoil13_1472(6000, 2704), 2);
    add_background_object(create_cavesoil13_1472(6000, 2736), 2);
    add_background_object(create_cavesoil13_1472(6000, 2768), 2);
    add_background_object(create_cavesoil13_1472(6000, 2800), 2);
    add_background_object(create_cavesoil32_1488(6344, 2744), 2);
    add_background_object(create_cavesoil16_1360(6408, 2816), 2);
    add_background_object(create_cavesoil11_1329(6384, 2632), 2);
    add_background_object(create_cavesoil1_1326(5904, 2832), 2);
    add_background_object(create_cavesoil1_1326(5896, 2960), 2);
    add_background_object(create_cavesoil1_1326(6024, 2960), 2);
    add_background_object(create_cavesoil1_1326(5768, 2832), 2);
    add_background_object(create_cavesoil1_1326(5640, 2832), 2);
    add_background_object(create_cavesoil1_1326(5768, 2960), 2);
    add_background_object(create_cavesoil1_1326(5640, 2960), 2);
    add_background_object(create_cavesoil1_1326(5896, 3088), 2);
    add_background_object(create_cavesoil1_1326(6024, 3088), 2);
    add_background_object(create_cavesoil1_1326(5768, 3088), 2);
    add_background_object(create_cavesoil1_1326(5640, 3088), 2);
    add_background_object(create_cavesoil21_1365(6032, 2832), 2);
    add_background_object(create_cavesoil13_1472(6000, 2832), 2);
    add_background_object(create_cavesoil11_1329(5912, 2824), 2);
    add_background_object(create_cavesoil11_1329(5808, 2776), 2);
    add_background_object(create_cavesoil11_1329(5808, 2880), 2);
    add_background_object(create_cavesoil1_1326(6152, 3088), 2);
    add_background_object(create_cavesoil1_1326(6152, 2960), 2);
    add_background_object(create_cavesoil2_1354(6152, 2952), 2);
    add_background_object(create_cavesoil8_1470(6088, 2952), 2);
    add_background_object(create_cavesoil11_1329(6000, 2944), 2);
    add_background_object(create_cavesoil13_1472(6264, 2960), 2);
    add_background_object(create_cavesoil13_1472(6264, 2992), 2);
    add_background_object(create_cavesoil13_1472(6264, 3024), 2);
    add_background_object(create_cavesoil13_1472(6264, 3056), 2);
    add_background_object(create_cavesoil13_1472(6264, 3088), 2);
    add_background_object(create_cavesoil13_1472(6264, 3120), 2);
    add_background_object(create_cavesoil13_1472(6264, 3152), 2);
    add_background_object(create_cavesoil13_1472(6264, 3184), 2);
    add_background_object(create_cavesoil1_1326(5896, 3216), 2);
    add_background_object(create_cavesoil1_1326(6024, 3216), 2);
    add_background_object(create_cavesoil1_1326(6152, 3216), 2);
    add_background_object(create_cavesoil1_1326(6280, 3216), 2);
    add_background_object(create_cavesoil1_1326(6408, 3216), 2);
    add_background_object(create_cavesoil1_1326(6536, 3216), 2);
    add_background_object(create_cavesoil1_1326(6280, 3344), 2);
    add_background_object(create_cavesoil1_1326(6408, 3344), 2);
    add_background_object(create_cavesoil1_1326(6536, 3344), 2);
    add_background_object(create_cavesoil1_1326(5896, 3344), 2);
    add_background_object(create_cavesoil1_1326(6024, 3344), 2);
    add_background_object(create_cavesoil1_1326(6152, 3344), 2);
    add_background_object(create_cavesoil1_1326(6408, 3024), 2);
    add_background_object(create_cavesoil1_1326(6536, 3088), 2);
    add_background_object(create_cavesoil19_1476(6280, 2952), 2);
    add_background_object(create_cavesoil12_1366(6392, 3184), 2);
    add_background_object(create_cavesoil12_1366(6392, 3152), 2);
    add_background_object(create_cavesoil12_1366(6392, 3056), 2);
    add_background_object(create_cavesoil12_1366(6392, 3024), 2);
    add_background_object(create_cavesoil19_1476(6392, 3008), 2);
    add_background_object(create_cavesoil8_1470(6280, 3200), 2);
    add_background_object(create_cavesoil8_1470(6344, 3200), 2);
    add_background_object(create_cavesoil1_1326(6408, 1488), 2);
    add_background_object(create_cavesoil1_1326(6536, 1488), 2);
    add_background_object(create_cavesoil1_1326(5920, 1240), 2);
    add_background_object(create_cavesoil1_1326(5920, 1368), 2);
    add_background_object(create_cavesoil1_1326(5920, 1496), 2);
    add_background_object(create_cavesoil15_1332(5920, 1624), 2);
    add_background_object(create_cavesoil1_1326(6280, 1616), 2);
    add_background_object(create_cavesoil1_1326(6280, 1488), 2);
    add_background_object(create_cavesoil1_1326(6160, 1616), 2);
    add_background_object(create_cavesoil1_1326(6152, 1488), 2);
    add_background_object(create_cavesoil15_1332(6032, 1680), 2);
    add_background_object(create_cavesoil1_1326(6048, 1552), 2);
    add_background_object(create_cavesoil1_1326(6048, 1424), 2);
    add_background_object(create_cavesoil1_1326(6048, 1296), 2);
    add_background_object(create_cavesoil11_1329(6000, 1296), 2);
    add_background_object(create_cavesoil11_1329(6008, 1544), 2);
    add_background_object(create_cavesoil11_1329(6120, 1600), 2);
    add_background_object(create_cavesoil11_1329(6248, 1592), 2);
    add_background_object(create_cavesoil12_1366(6392, 3120), 2);
    add_background_object(create_cavesoil12_1366(6392, 3088), 2);
    add_background_object(create_cavesoil17_1325(6472, 3152), 2);
    add_background_object(create_cavesoil11_1329(6416, 3120), 2);
    add_background_object(create_cavesoil1_1326(5000, 2064), 2);
    add_background_object(create_cavesoil1_1326(5128, 2064), 2);
    add_background_object(create_cavesoil1_1326(5128, 2192), 2);
    add_background_object(create_cavesoil1_1326(5000, 2192), 2);
    add_background_object(create_cavesoil13_1472(6520, 3024), 2);
    add_background_object(create_cavesoil13_1472(6520, 3056), 2);
    add_background_object(create_cavesoil2_1354(6408, 3008), 2);
    add_background_object(create_cavesoil2_1354(6536, 3072), 2);
    add_background_object(create_cavesoil19_1476(6536, 3008), 2);
    add_background_object(create_cavesoil1_1326(6664, 3216), 2);
    add_background_object(create_cavesoil1_1326(6664, 3344), 2);
    add_background_object(create_cavesoil1_1326(6664, 3088), 2);
    add_background_object(create_cavesoil2_1354(6664, 3072), 2);
    add_background_object(create_cavesoil1_1326(6792, 3216), 2);
    add_background_object(create_cavesoil1_1326(6792, 3344), 2);
    add_background_object(create_cavesoil1_1326(6792, 3088), 2);
    add_background_object(create_cavesoil1_1326(6920, 3216), 2);
    add_background_object(create_cavesoil1_1326(6920, 3344), 2);
    add_background_object(create_cavesoil1_1326(6920, 3088), 2);
    add_background_object(create_cavesoil1_1326(7048, 3216), 2);
    add_background_object(create_cavesoil1_1326(7048, 3088), 2);
    add_background_object(create_cavesoil1_1326(7048, 2960), 2);
    add_background_object(create_cavesoil12_1366(7032, 2960), 2);
    add_background_object(create_cavesoil12_1366(7032, 3056), 2);
    add_background_object(create_cavesoil2_1354(7048, 2944), 2);
    add_background_object(create_cavesoil19_1476(7032, 2944), 2);
    add_background_object(create_cavesoil12_1366(7032, 2992), 2);
    add_background_object(create_cavesoil12_1366(7032, 3024), 2);
    add_background_object(create_rmcavebrick13_1459(5320, 1136), 2);
    add_background_object(create_rmcavebrick7_1462(5320, 1104), 2);
    add_background_object(create_rmcavebrick13_1459(5384, 1136), 2);
    add_background_object(create_rmcavebrick7_1462(5384, 1104), 2);
    add_background_object(create_rmcavebrick13_1459(5448, 1136), 2);
    add_background_object(create_rmcavebrick7_1462(5448, 1104), 2);
    add_background_object(create_rmcavebrick7_1462(5512, 1104), 2);
    add_background_object(create_rmcavebrick6_1452(5512, 1136), 2);
    add_background_object(create_rmcavebrick8_1453(5488, 1136), 2);
    add_background_object(create_rmcavebrick14_1458(5488, 1168), 2);
    add_background_object(create_rmcavebrick13_1459(5512, 1168), 2);
    add_background_object(create_rmcavebrick7_1462(5576, 1104), 2);
    add_background_object(create_rmcavebrick6_1452(5576, 1136), 2);
    add_background_object(create_rmcavebrick13_1459(5576, 1168), 2);
    add_background_object(create_cavesoil11_1329(5624, 1112), 2);
    add_background_object(create_cavesoil14_1330(6032, 1664), 2);
    add_background_object(create_cavesoil12_1366(5904, 1584), 2);
    add_background_object(create_cavesoil12_1366(5904, 1560), 2);
    add_background_object(create_cavesoil12_1366(5904, 1528), 2);
    add_background_object(create_cavesoil12_1366(5904, 1496), 2);
    add_background_object(create_cavesoil12_1366(5904, 1464), 2);
    add_background_object(create_cavesoil12_1366(5904, 1432), 2);
    add_background_object(create_cavesoil14_1330(5904, 1600), 2);
    add_background_object(create_cavesoil12_1366(5904, 1400), 2);
    add_background_object(create_cavesoil8_1470(6856, 3072), 2);
    add_background_object(create_cavesoil8_1470(6792, 3080), 2);
    add_background_object(create_cavesoil1_1326(7048, 3344), 2);
    add_background_object(create_cavesoil1_1326(7176, 3216), 2);
    add_background_object(create_cavesoil1_1326(7176, 3088), 2);
    add_background_object(create_cavesoil1_1326(7176, 2960), 2);
    add_background_object(create_cavesoil1_1326(7304, 3216), 2);
    add_background_object(create_cavesoil1_1326(7304, 3088), 2);
    add_background_object(create_cavesoil1_1326(7304, 2896), 2);
    add_background_object(create_cavesoil17_1325(7304, 3024), 2);
    add_background_object(create_cavesoil17_1325(7368, 3024), 2);
    add_background_object(create_cavesoil11_1329(7248, 2968), 2);
    add_background_object(create_cavesoil12_1366(7288, 2896), 2);
    add_background_object(create_cavesoil12_1366(7288, 2920), 2);
    add_background_object(create_cavesoil2_1354(7176, 2944), 2);
    add_background_object(create_cavesoil19_1476(7288, 2880), 2);
    add_background_object(create_cavesoil2_1354(7304, 2880), 2);
    add_background_object(create_cavesoil1_1326(6984, 2576), 2);
    add_background_object(create_cavesoil1_1326(6984, 2064), 2);
    add_background_object(create_cavesoil1_1326(6984, 2192), 2);
    add_background_object(create_cavesoil1_1326(6984, 2320), 2);
    add_background_object(create_cavesoil1_1326(6984, 2448), 2);
    add_background_object(create_cavesoil1_1326(7304, 2640), 2);
    add_background_object(create_cavesoil12_1366(7288, 2640), 2);
    add_background_object(create_cavesoil12_1366(7288, 2672), 2);
    add_background_object(create_cavesoil12_1366(7288, 2704), 2);
    add_background_object(create_cavesoil12_1366(7288, 2736), 2);
    add_background_object(create_cavesoil3_1355(7304, 2752), 2);
    add_background_object(create_cavesoil20_1480(7288, 2760), 2);
    add_background_object(create_cavesoil1_1326(7432, 2896), 2);
    add_background_object(create_cavesoil2_1354(7432, 2880), 2);
    add_background_object(create_cavesoil1_1326(7432, 3024), 2);
    add_background_object(create_cavesoil11_1329(7368, 2992), 2);
    add_background_object(create_cavesoil1_1326(7432, 2640), 2);
    add_background_object(create_cavesoil1_1326(7560, 2896), 2);
    add_background_object(create_cavesoil1_1326(7560, 3024), 2);
    add_background_object(create_cavesoil1_1326(7432, 3152), 2);
    add_background_object(create_cavesoil1_1326(7560, 3152), 2);
    add_background_object(create_cavesoil1_1326(7688, 2896), 2);
    add_background_object(create_cavesoil1_1326(7688, 3024), 2);
    add_background_object(create_cavesoil1_1326(7688, 3152), 2);
    add_background_object(create_cavesoil1_1326(7688, 2576), 2);
    add_background_object(create_cavesoil1_1326(6472, 2704), 2);
    add_background_object(create_cavesoil11_1329(6440, 2696), 2);
    add_background_object(create_cavesoil17_1325(6600, 2704), 2);
    add_background_object(create_cavesoil17_1325(6664, 2704), 2);
    add_background_object(create_cavesoil27_1320(6728, 2704), 2);
    add_background_object(create_cavesoil11_1329(6640, 2624), 2);
    add_background_object(create_cavesoil18_1321(6728, 2696), 2);
    add_background_object(create_cavesoil3_1355(6856, 2688), 2);
    add_background_object(create_cavesoil3_1355(6984, 2688), 2);
    add_background_object(create_cavesoil13_1472(7096, 2672), 2);
    add_background_object(create_cavesoil13_1472(7096, 2640), 2);
    add_background_object(create_cavesoil12_1366(7288, 2576), 2);
    add_background_object(create_cavesoil12_1366(7288, 2608), 2);
    add_background_object(create_cavesoil13_1472(7096, 2608), 2);
    add_background_object(create_cavesoil13_1472(7096, 2576), 2);
    add_background_object(create_cavesoil20_1480(7112, 2696), 2);
    add_background_object(create_cavesoil12_1366(7288, 2512), 2);
    add_background_object(create_cavesoil12_1366(7288, 2544), 2);
    add_background_object(create_cavesoil13_1472(7096, 2544), 2);
    add_background_object(create_cavesoil13_1472(7096, 2512), 2);
    add_background_object(create_cavesoil1_1326(7112, 1936), 2);
    add_background_object(create_cavesoil1_1326(7112, 2064), 2);
    add_background_object(create_cavesoil1_1326(7240, 1936), 2);
    add_background_object(create_cavesoil1_1326(7240, 2064), 2);
    add_background_object(create_cavesoil1_1326(7368, 1936), 2);
    add_background_object(create_cavesoil1_1326(7368, 2064), 2);
    add_background_object(create_cavesoil11_1329(7008, 1984), 2);
    add_background_object(create_cavesoil1_1326(7304, 2384), 2);
    add_background_object(create_cavesoil1_1326(7432, 2384), 2);
    add_background_object(create_cavesoil12_1366(7288, 2448), 2);
    add_background_object(create_cavesoil12_1366(7288, 2480), 2);
    add_background_object(create_cavesoil12_1366(7288, 2384), 2);
    add_background_object(create_cavesoil12_1366(7288, 2416), 2);
    add_background_object(create_cavesoil13_1472(7096, 2480), 2);
    add_background_object(create_cavesoil13_1472(7096, 2448), 2);
    add_background_object(create_cavesoil13_1472(7096, 2416), 2);
    add_background_object(create_cavesoil12_1366(7672, 2704), 2);
    add_background_object(create_cavesoil12_1366(7672, 2640), 2);
    add_background_object(create_cavesoil12_1366(7672, 2672), 2);
    add_background_object(create_cavesoil12_1366(7672, 2576), 2);
    add_background_object(create_cavesoil12_1366(7672, 2608), 2);
    add_background_object(create_cavesoil12_1366(7672, 2736), 2);
    add_background_object(create_cavesoil13_1472(7544, 2480), 2);
    add_background_object(create_cavesoil13_1472(7544, 2512), 2);
    add_background_object(create_cavesoil13_1472(7544, 2544), 2);
    add_background_object(create_cavesoil13_1472(7544, 2576), 2);
    add_background_object(create_cavesoil13_1472(7544, 2608), 2);
    add_background_object(create_cavesoil13_1472(7544, 2640), 2);
    add_background_object(create_cavesoil13_1472(7544, 2672), 2);
    add_background_object(create_cavesoil13_1472(7544, 2704), 2);
    add_background_object(create_cavesoil13_1472(7544, 2736), 2);
    add_background_object(create_cavesoil3_1355(7432, 2752), 2);
    add_background_object(create_cavesoil2_1354(7688, 2560), 2);
    add_background_object(create_cavesoil19_1476(7672, 2560), 2);
    add_background_object(create_cavesoil11_1329(7352, 2656), 2);
    add_background_object(create_cavesoil11_1329(7352, 2880), 2);
    add_background_object(create_cavesoil11_1329(7424, 2880), 2);
    add_background_object(create_cavesoil11_1329(7432, 2656), 2);
    add_background_object(create_cavesoil13_1472(7096, 2320), 2);
    add_background_object(create_cavesoil13_1472(7096, 2288), 2);
    add_background_object(create_cavesoil13_1472(7096, 2256), 2);
    add_background_object(create_cavesoil19_1476(7288, 2368), 2);
    add_background_object(create_cavesoil2_1354(7304, 2368), 2);
    add_background_object(create_cavesoil2_1354(7432, 2368), 2);
    add_background_object(create_shaft2_1319(7160, 2760), 2);
    add_background_object(create_shaft2_1319(7216, 2760), 2);
    add_background_object(create_shaft2_1319(7160, 2664), 2);
    add_background_object(create_shaft2_1319(7216, 2664), 2);
    add_background_object(create_shaft2_1319(7160, 2568), 2);
    add_background_object(create_shaft2_1319(7216, 2568), 2);
    add_background_object(create_shaft2_1319(7160, 2472), 2);
    add_background_object(create_shaft2_1319(7216, 2472), 2);
    add_background_object(create_shaft2_1319(7160, 2376), 2);
    add_background_object(create_shaft2_1319(7216, 2376), 2);
    add_background_object(create_shaft2_1319(7160, 2280), 2);
    add_background_object(create_shaft2_1319(7216, 2280), 2);
    add_background_object(create_rmladder_1168(7192, 2592), 2);
    add_background_object(create_rmladder_1168(7192, 2624), 2);
    add_background_object(create_rmladder_1168(7192, 2656), 2);
    add_background_object(create_rmladder_1168(7192, 2688), 2);
    add_background_object(create_rmladder_1168(7192, 2464), 2);
    add_background_object(create_rmladder_1168(7192, 2496), 2);
    add_background_object(create_rmladder_1168(7192, 2528), 2);
    add_background_object(create_rmladder_1168(7192, 2560), 2);
    add_background_object(create_rmladder_1168(7192, 2368), 2);
    add_background_object(create_rmladder_1168(7192, 2400), 2);
    add_background_object(create_rmladder_1168(7192, 2432), 2);
    add_background_object(create_cavesoil27_1320(7112, 2192), 2);
    add_background_object(create_cavesoil18_1321(7112, 2184), 2);
    add_background_object(create_cavesoil3_1355(7240, 2176), 2);
    add_background_object(create_cavesoil3_1355(7368, 2176), 2);
    add_background_object(create_cavesoilcrater2_1372(7280, 2624), 2);
    add_background_object(create_cavesoilcrater2_1372(7280, 2408), 2);
    add_background_object(create_rmladder_1168(7192, 2720), 2);
    add_background_object(create_rmladder_1168(7192, 2752), 2);
    add_background_object(create_rmladder_1168(7192, 2784), 2);
    add_background_object(create_cavesoil8_1470(7128, 2368), 2);
    add_background_object(create_cavesoil8_1470(7232, 2368), 2);
    add_background_object(create_cavesoil19_1476(7112, 2368), 2);
    add_background_object(create_cavesoil13_1472(7096, 2352), 2);
    add_background_object(create_cavesoil13_1472(7096, 2384), 2);
    add_background_object(create_cavesoil13_1472(6584, 2768), 2);
    add_background_object(create_cavesoil13_1472(6584, 2800), 2);
    add_background_object(create_cavesoil3_1355(6472, 2816), 2);
    add_background_object(create_cavesoil20_1480(6600, 2824), 2);
    add_background_object(create_cavesoil3_1355(6600, 2752), 2);
    add_background_object(create_edgeoverlay_515(7112, 2240), 2);
    add_background_object(create_edgeoverlay_515(7144, 2224), 2);
    add_background_object(create_edgeoverlay_515(7176, 2208), 2);
    add_background_object(create_edgeoverlay_515(7208, 2192), 2);
    add_background_object(create_cavesoil11_1329(7008, 1888), 2);
    add_background_object(create_cavesoil16_1360(7544, 2752), 2);
    add_background_object(create_cavesoil3_1355(6160, 1720), 2);
    add_background_object(create_cavesoil3_1355(6288, 1720), 2);
    add_background_object(create_cavesoil17_1325(7752, 2704), 2);
    add_background_object(create_cavesoil1_1326(7496, 1936), 2);
    add_background_object(create_cavesoil1_1326(7496, 2064), 2);
    add_background_object(create_cavesoil3_1355(7496, 2176), 2);
    add_background_object(create_cavesoil11_1329(6232, 2616), 2);
    add_background_object(create_levellayer116back_1469(1264, 200), 2);
    add_background_object(create_loop5back_1484(1288, 136), 2);
    add_background_object(create_backdrop6_1501(1264, 136), 2);
    add_background_object(create_cavesoil16_1360(1344, 104), 2);
    add_background_object(create_cavesoil16_1360(1280, 104), 2);
    add_background_object(create_rmcavebrick4_1450(1264, 328), 2);
    add_background_object(create_rmcavebrick4_1450(1264, 296), 2);
    add_background_object(create_rmcavebrick4_1450(1264, 264), 2);
    add_background_object(create_rmcavebrick4_1450(1264, 360), 2);
    add_background_object(create_cavesoil20_1480(1280, 240), 2);
    add_background_object(create_cavesoil3_1355(1152, 232), 2);
    add_background_object(create_cavesoil8_1470(1304, 392), 2);
    add_background_object(create_cavesoil11_1329(1392, 408), 2);
    add_background_object(create_cavesoil11_1329(1368, 344), 2);
    add_background_object(create_cavesoil12_1366(1368, 344), 2);
    add_background_object(create_cavesoil13_1472(1544, 344), 2);
    add_background_object(create_cavesoil12_1366(1368, 376), 2);
    add_background_object(create_cavesoil13_1472(1544, 376), 2);
    add_background_object(create_loop3_1483(1552, 136), 2);
    add_background_object(create_cavesoil16_1360(1600, 104), 2);
    add_background_object(create_cavesoil16_1360(1536, 104), 2);
    add_background_object(create_rmcavebrick9_1471(1648, 136), 2);
    add_background_object(create_rmcavebrick9_1471(1648, 168), 2);
    add_background_object(create_rmcavebrick9_1471(1648, 200), 2);
    add_background_object(create_rmcavebrick9_1471(1648, 232), 2);
    add_background_object(create_rmcavebrick4_1450(1624, 328), 2);
    add_background_object(create_rmcavebrick4_1450(1624, 296), 2);
    add_background_object(create_rmcavebrick4_1450(1624, 360), 2);
    add_background_object(create_loop2_1485(1648, 184), 2);
    add_background_object(create_cavesoil20_1480(1648, 248), 2);
    add_background_object(create_cavesoil3_1355(1664, 240), 2);
    add_background_object(create_cavesoil20_1480(1792, 248), 2);
    add_background_object(create_cavesoil8_1470(1368, 264), 2);
    add_background_object(create_cavesoil8_1470(1496, 264), 2);
    add_background_object(create_cavesoil12_1366(1368, 280), 2);
    add_background_object(create_cavesoil13_1472(1544, 280), 2);
    add_background_object(create_cavesoil12_1366(1368, 312), 2);
    add_background_object(create_cavesoil13_1472(1544, 312), 2);
    add_background_object(create_cavesoil8_1470(1432, 264), 2);
    add_background_object(create_cavesoil11_1329(1432, 304), 2);
    add_background_object(create_cavesoil8_1470(1584, 392), 2);
    add_background_object(create_cavesoil19_1476(1560, 264), 2);
    add_background_object(create_cavesoil19_1476(1368, 264), 2);
    add_background_object(create_cavesoil19_1476(1648, 392), 2);
    add_background_object(create_cavesoil19_1476(1568, 392), 2);
    add_background_object(create_cavesoil19_1476(1368, 392), 2);
    add_background_object(create_backdrop4_1494(1496, 176), 2);
    add_background_object(create_cavesoil1_1326(5256, 1936), 2);
    add_background_object(create_cavesoil12_1366(5496, 1904), 2);
    add_background_object(create_cavesoil12_1366(5496, 1872), 2);
    add_background_object(create_cavesoil12_1366(5496, 1840), 2);
    add_background_object(create_cavesoil12_1366(5496, 1808), 2);
    add_background_object(create_cavesoil3_1355(5512, 1920), 2);
    add_background_object(create_cavesoil20_1480(5496, 1928), 2);
    add_background_object(create_cavesoil13_1472(5368, 1808), 2);
    add_background_object(create_cavesoil3_1355(5384, 1792), 2);
    add_background_object(create_cavesoil13_1472(5368, 1840), 2);
    add_background_object(create_cavesoil13_1472(5368, 1872), 2);
    add_background_object(create_cavesoil13_1472(5368, 1904), 2);
    add_background_object(create_cavesoil13_1472(5368, 1936), 2);
    add_background_object(create_cavesoil13_1472(5368, 1968), 2);
    add_background_object(create_cavesoil13_1472(5368, 2000), 2);
    add_background_object(create_cavesoil13_1472(5368, 2032), 2);
    add_background_object(create_cavesoil8_1470(5576, 2048), 2);
    add_background_object(create_cavesoil8_1470(5384, 2048), 2);
    add_background_object(create_rmladder_1168(7192, 2816), 2);
    add_background_object(create_cavesoil8_1470(6920, 3072), 2);
    add_background_object(create_cavesoil8_1470(6984, 3072), 2);
    add_background_object(create_cavesoil1_1326(5328, 832), 2);
    add_background_object(create_cavesoil16_1360(5328, 928), 2);
    add_background_object(create_cavesoil16_1360(5392, 928), 2);
    add_background_object(create_cavesoil16_1360(5456, 928), 2);
    add_background_object(create_cavesoil16_1360(5520, 928), 2);
    add_background_object(create_cavesoil16_1360(5584, 928), 2);
    add_background_object(create_cavesoil12_1366(5904, 1368), 2);
    add_background_object(create_cavesoil12_1366(5904, 1336), 2);
    add_background_object(create_cavesoil12_1366(5904, 1304), 2);
    add_background_object(create_cavesoil12_1366(5904, 1272), 2);
    add_background_object(create_caveelbowcurve2_1491(5744, 1104), 2);
    add_background_object(create_cavesoil35_1498(5776, 1168), 2);
    add_background_object(create_cavesoil35_1498(5776, 1232), 2);
    add_background_object(create_cavesoil16_1360(5728, 1344), 2);
    add_background_object(create_cavesoil19_1476(5728, 1104), 2);
    add_background_object(create_cavesoil1_1326(5920, 1112), 2);
    add_background_object(create_cavesoil12_1366(5904, 1208), 2);
    add_background_object(create_cavesoil12_1366(5904, 1176), 2);
    add_background_object(create_cavesoil12_1366(5904, 1144), 2);
    add_background_object(create_cavesoil12_1366(5904, 1112), 2);
    add_background_object(create_cavesoil12_1366(5904, 1240), 2);
    add_background_object(create_cavesoil1_1326(6048, 1112), 2);
    add_background_object(create_cavesoil11_1329(6032, 1200), 2);
    add_background_object(create_cavesoil17_1325(5456, 672), 2);
    add_background_object(create_cavesoil17_1325(5392, 672), 2);
    add_background_object(create_cavesoil12_1366(5376, 672), 2);
    add_background_object(create_cavesoil12_1366(5376, 704), 2);
    add_background_object(create_cavesoil19_1476(5376, 664), 2);
    add_background_object(create_cavesoil1_1326(5256, 0), 2);
    add_background_object(create_cavesoil1_1326(5256, 128), 2);
    add_background_object(create_cavesoil1_1326(5256, 256), 2);
    add_background_object(create_cavesoil1_1326(5256, 384), 2);
    add_background_object(create_cavesoil3_1355(5256, 496), 2);
    add_background_object(create_cavesoil1_1326(5384, 0), 2);
    add_background_object(create_cavesoil1_1326(5384, 128), 2);
    add_background_object(create_cavesoil1_1326(5384, 256), 2);
    add_background_object(create_cavesoil1_1326(5384, 384), 2);
    add_background_object(create_cavesoil1_1326(5512, 0), 2);
    add_background_object(create_cavesoil1_1326(5512, 128), 2);
    add_background_object(create_cavesoil1_1326(5512, 256), 2);
    add_background_object(create_cavesoil1_1326(5512, 384), 2);
    add_background_object(create_cavesoil17_1325(5520, 896), 2);
    add_background_object(create_cavesoil17_1325(5456, 896), 2);
    add_background_object(create_cavesoil17_1325(5584, 896), 2);
    add_background_object(create_cavesoil2_1354(5920, 1104), 2);
    add_background_object(create_cavesoil19_1476(5904, 1104), 2);
    add_background_object(create_cavesoil25_1333(5520, 832), 2);
    add_background_object(create_cavesoil23_1367(5520, 824), 2);
    add_background_object(create_cavesoil16_1360(5456, 928), 2);
    add_background_object(create_cavesoil16_1360(5520, 928), 2);
    add_background_object(create_cavesoil16_1360(5584, 928), 2);
    add_background_object(create_rmcavebrick4_1450(5616, 992), 2);
    add_background_object(create_rmcavebrick4_1450(5616, 960), 2);
    add_background_object(create_rmcavebrick4_1450(5616, 1024), 2);
    add_background_object(create_rmcavebrick4_1450(5616, 1056), 2);
    add_background_object(create_cavesoil12_1366(5504, 608), 2);
    add_background_object(create_cavesoil12_1366(5504, 640), 2);
    add_background_object(create_cavesoil3_1355(5384, 496), 2);
    add_background_object(create_cavesoil2_1354(5392, 664), 2);
    add_background_object(create_cavesoil1_1326(6176, 1112), 2);
    add_background_object(create_cavesoil1_1326(6176, 1240), 2);
    add_background_object(create_cavesoil11_1329(6104, 1216), 2);
    add_background_object(create_cavesoil2_1354(6048, 1104), 2);
    add_background_object(create_cavesoil12_1366(6160, 856), 2);
    add_background_object(create_cavesoil12_1366(6160, 888), 2);
    add_background_object(create_cavesoil1_1326(5712, 832), 2);
    add_background_object(create_cavesoil16_1360(5712, 928), 2);
    add_background_object(create_cavesoil16_1360(5776, 928), 2);
    add_background_object(create_cavesoil16_1360(5648, 928), 2);
    add_background_object(create_cavesoil17_1325(5648, 896), 2);
    add_background_object(create_cavesoil16_1360(5648, 928), 2);
    add_background_object(create_cavesoil12_1366(5696, 864), 2);
    add_background_object(create_cavesoil12_1366(5696, 832), 2);
    add_background_object(create_cavesoil8_1470(5648, 888), 2);
    add_background_object(create_cavesoil2_1354(5712, 816), 2);
    add_background_object(create_cavesoil19_1476(5696, 816), 2);
    add_background_object(create_cavesoil11_1329(5496, 344), 2);
    add_background_object(create_cavesoil27_1320(5520, 672), 2);
    add_background_object(create_cavesoil1_1326(5840, 832), 2);
    add_background_object(create_cavesoil16_1360(5840, 928), 2);
    add_background_object(create_cavesoil13_1472(5952, 928), 2);
    add_background_object(create_cavesoil13_1472(5952, 896), 2);
    add_background_object(create_cavesoil13_1472(5952, 864), 2);
    add_background_object(create_cavesoil13_1472(5952, 832), 2);
    add_background_object(create_cavesoil2_1354(5840, 816), 2);
    add_background_object(create_cavesoil16_1360(5904, 928), 2);
    add_background_object(create_cavesoil20_1480(5968, 936), 2);
    add_background_object(create_cavesoil19_1476(5968, 816), 2);
    add_background_object(create_cavesoil19_1476(6160, 840), 2);
    add_background_object(create_cavesoil2_1354(6176, 840), 2);
    add_background_object(create_rmcavebrick4_1450(5992, 880), 2);
    add_background_object(create_rmcavebrick4_1450(6104, 896), 2);
    add_background_object(create_rmcavebrick4_1450(5992, 912), 2);
    add_background_object(create_rmcavebrick4_1450(6104, 928), 2);
    add_background_object(create_rmcavebrick4_1450(5992, 944), 2);
    add_background_object(create_rmcavebrick4_1450(6104, 960), 2);
    add_background_object(create_rmcavebrick4_1450(5992, 976), 2);
    add_background_object(create_rmcavebrick4_1450(6104, 992), 2);
    add_background_object(create_rmcavebrick4_1450(5992, 1008), 2);
    add_background_object(create_rmcavebrick4_1450(6104, 1024), 2);
    add_background_object(create_rmcavebrick4_1450(5992, 1040), 2);
    add_background_object(create_rmcavebrick4_1450(6104, 1056), 2);
    add_background_object(create_rmcavebrick4_1450(5992, 1072), 2);
    add_background_object(create_cavesoil1_1326(5768, 544), 2);
    add_background_object(create_cavesoil1_1326(5640, 0), 2);
    add_background_object(create_cavesoil1_1326(5640, 128), 2);
    add_background_object(create_cavesoil1_1326(5640, 256), 2);
    add_background_object(create_cavesoil1_1326(5640, 384), 2);
    add_background_object(create_cavesoil11_1329(5568, 368), 2);
    add_background_object(create_cavesoil13_1472(5632, 608), 2);
    add_background_object(create_cavesoil13_1472(5632, 640), 2);
    add_background_object(create_cavesoil18_1321(5520, 656), 2);
    add_background_object(create_cavesoil20_1480(5648, 656), 2);
    add_background_object(create_cavesoil2_1354(5520, 592), 2);
    add_background_object(create_cavesoil19_1476(5504, 592), 2);
    add_background_object(create_cavesoil3_1355(5512, 496), 2);
    add_background_object(create_cavesoil1_1326(5768, 384), 2);
    add_background_object(create_cavesoil11_1329(5752, 456), 2);
    add_background_object(create_cavesoil12_1366(5752, 544), 2);
    add_background_object(create_cavesoil12_1366(5752, 576), 2);
    add_background_object(create_cavesoil12_1366(5752, 608), 2);
    add_background_object(create_cavesoil12_1366(5752, 640), 2);
    add_background_object(create_cavesoil3_1355(5768, 648), 2);
    add_background_object(create_cavesoil20_1480(5752, 656), 2);
    add_background_object(create_cavesoil12_1366(5752, 512), 2);
    add_background_object(create_cavesoil3_1355(5640, 496), 2);
    add_background_object(create_cavesoil8_1470(5648, 592), 2);
    add_background_object(create_rmladder_1168(5712, 592), 2);
    add_background_object(create_rmladder_1168(5712, 624), 2);
    add_background_object(create_rmladder_1168(5712, 656), 2);
    add_background_object(create_rmladder_1168(5712, 688), 2);
    add_background_object(create_cavesoil1_1326(6176, 1368), 2);
    add_background_object(create_cavesoil20_1480(6160, 904), 2);
    add_background_object(create_cavesoil17_1325(6240, 1080), 2);
    add_background_object(create_cavesoil12_1366(6224, 1080), 2);
    add_background_object(create_cavesoil8_1470(6176, 1104), 2);
    add_background_object(create_cavesoil19_1476(6224, 1072), 2);
    add_background_object(create_cavesoil1_1326(6304, 1080), 2);
    add_background_object(create_cavesoil1_1326(6304, 1176), 2);
    add_background_object(create_cavesoil1_1326(6304, 1368), 2);
    add_background_object(create_cavesoil17_1325(6304, 1304), 2);
    add_background_object(create_cavesoil17_1325(6368, 1304), 2);
    add_background_object(create_cavesoil11_1329(6288, 1120), 2);
    add_background_object(create_cavesoil2_1354(6240, 1072), 2);
    add_background_object(create_cavesoil1_1326(6304, 856), 2);
    add_background_object(create_cavesoil12_1366(6288, 952), 2);
    add_background_object(create_cavesoil12_1366(6288, 920), 2);
    add_background_object(create_cavesoil3_1355(6176, 896), 2);
    add_background_object(create_cavesoil3_1355(6304, 960), 2);
    add_background_object(create_cavesoil20_1480(6288, 968), 2);
    add_background_object(create_cavesoil2_1354(6304, 840), 2);
    add_background_object(create_cavesoil33_1463(6432, 856), 2);
    add_background_object(create_caveelbowcurve2_1491(6432, 840), 2);
    add_background_object(create_caveelbowcurve4_1493(6432, 928), 2);
    add_background_object(create_cavesoil34_1489(6472, 904), 2);
    add_background_object(create_cavesoil34_1489(6472, 920), 2);
    add_background_object(create_cavesoil1_1326(6432, 1080), 2);
    add_background_object(create_cavesoil2_1354(6368, 1072), 2);
    add_background_object(create_cavesoil1_1326(6432, 1208), 2);
    add_background_object(create_cavesoil1_1326(6560, 1080), 2);
    add_background_object(create_cavesoil1_1326(6560, 1208), 2);
    add_background_object(create_cavesoil1_1326(6432, 1336), 2);
    add_background_object(create_cavesoil1_1326(6560, 1336), 2);
    add_background_object(create_cavesoil11_1329(6408, 1416), 2);
    add_background_object(create_cavesoil11_1329(6496, 1416), 2);
    add_background_object(create_cavesoil8_1470(6496, 1072), 2);
    add_background_object(create_cavesoil1_1326(6640, 952), 2);
    add_background_object(create_cavesoil1_1326(6688, 1080), 2);
    add_background_object(create_cavesoil1_1326(6688, 1208), 2);
    add_background_object(create_cavesoil1_1326(6688, 1336), 2);
    add_background_object(create_cavesoil11_1329(6640, 1032), 2);
    add_background_object(create_cavesoil12_1366(6624, 1048), 2);
    add_background_object(create_cavesoil12_1366(6624, 1016), 2);
    add_background_object(create_cavesoil12_1366(6624, 984), 2);
    add_background_object(create_cavesoil12_1366(6624, 952), 2);
    add_background_object(create_cavesoil28_1477(6560, 1008), 2);
    add_background_object(create_cavesoil1_1326(6768, 952), 2);
    add_background_object(create_cavesoil1_1326(6816, 1080), 2);
    add_background_object(create_cavesoil1_1326(6816, 1208), 2);
    add_background_object(create_cavesoil1_1326(6816, 1336), 2);
    add_background_object(create_cavesoil11_1329(6600, 1416), 2);
    add_background_object(create_cavesoil1_1326(6768, 824), 2);
    add_background_object(create_rmcavebrick8_1453(5040, 1136), 2);
    add_background_object(create_rmcavebrick9_1471(5064, 1072), 2);
    add_background_object(create_rmcavebrick2_1461(5064, 1072), 2);
    add_background_object(create_rmladder_1168(5000, 1072), 2);
    add_background_object(create_rmladder_1168(5000, 1104), 2);
    add_background_object(create_rmladder_1168(5000, 1136), 2);
    add_background_object(create_cavesoil1_1326(5768, 0), 2);
    add_background_object(create_cavesoil1_1326(5768, 128), 2);
    add_background_object(create_cavesoil1_1326(5768, 256), 2);
    add_background_object(create_cavesoil1_1326(5896, 544), 2);
    add_background_object(create_cavesoil3_1355(5896, 648), 2);
    add_background_object(create_cavesoil1_1326(6024, 544), 2);
    add_background_object(create_cavesoil3_1355(6024, 648), 2);
    add_background_object(create_cavesoil1_1326(6152, 544), 2);
    add_background_object(create_cavesoil3_1355(6152, 648), 2);
    add_background_object(create_cavesoil1_1326(6280, 544), 2);
    add_background_object(create_cavesoil3_1355(6280, 648), 2);
    add_background_object(create_cavesoil1_1326(5896, 416), 2);
    add_background_object(create_cavesoil1_1326(6024, 416), 2);
    add_background_object(create_cavesoil1_1326(6152, 416), 2);
    add_background_object(create_cavesoil1_1326(6280, 416), 2);
    add_background_object(create_cavesoil11_1329(5832, 448), 2);
    add_background_object(create_cavesoil1_1326(5896, 288), 2);
    add_background_object(create_cavesoil1_1326(6024, 288), 2);
    add_background_object(create_cavesoil1_1326(6152, 288), 2);
    add_background_object(create_cavesoil1_1326(6280, 288), 2);
    add_background_object(create_cavesoil1_1326(6408, 544), 2);
    add_background_object(create_cavesoil3_1355(6408, 648), 2);
    add_background_object(create_cavesoil1_1326(6408, 416), 2);
    add_background_object(create_cavesoil1_1326(6408, 288), 2);
    add_background_object(create_cavesoil1_1326(6640, 696), 2);
    add_background_object(create_cavesoil12_1366(6624, 792), 2);
    add_background_object(create_cavesoil12_1366(6624, 760), 2);
    add_background_object(create_cavesoil12_1366(6624, 728), 2);
    add_background_object(create_cavesoil12_1366(6624, 696), 2);
    add_background_object(create_cavesoil1_1326(6768, 696), 2);
    add_background_object(create_cavesoil1_1326(6536, 544), 2);
    add_background_object(create_cavesoil1_1326(6536, 416), 2);
    add_background_object(create_cavesoil1_1326(6536, 288), 2);
    add_background_object(create_cavesoil1_1326(6664, 544), 2);
    add_background_object(create_cavesoil1_1326(6664, 416), 2);
    add_background_object(create_cavesoil1_1326(6664, 288), 2);
    add_background_object(create_cavesoil1_1326(6792, 544), 2);
    add_background_object(create_cavesoil1_1326(6792, 416), 2);
    add_background_object(create_cavesoil1_1326(6792, 288), 2);
    add_background_object(create_cavesoil12_1366(6624, 664), 2);
    add_background_object(create_cavesoil3_1355(6536, 648), 2);
    add_background_object(create_cavesoil11_1329(6632, 592), 2);
    add_background_object(create_cavesoil11_1329(6728, 608), 2);
    add_background_object(create_cavesoil11_1329(6816, 632), 2);
    add_background_object(create_cavesoil1_1326(5896, 160), 2);
    add_background_object(create_cavesoil1_1326(6024, 160), 2);
    add_background_object(create_cavesoil1_1326(6152, 160), 2);
    add_background_object(create_cavesoil1_1326(6280, 160), 2);
    add_background_object(create_cavesoil1_1326(5896, 32), 2);
    add_background_object(create_cavesoil1_1326(6024, 32), 2);
    add_background_object(create_cavesoil1_1326(6152, 32), 2);
    add_background_object(create_cavesoil1_1326(6280, 32), 2);
    add_background_object(create_cavesoil1_1326(6408, 160), 2);
    add_background_object(create_cavesoil1_1326(6408, 32), 2);
    add_background_object(create_cavesoil1_1326(6536, 160), 2);
    add_background_object(create_cavesoil1_1326(6536, 32), 2);
    add_background_object(create_cavesoil1_1326(6664, 160), 2);
    add_background_object(create_cavesoil1_1326(6664, 32), 2);
    add_background_object(create_cavesoil1_1326(6792, 160), 2);
    add_background_object(create_cavesoil1_1326(6792, 32), 2);
    add_background_object(create_cavesoil1_1326(5896, -96), 2);
    add_background_object(create_cavesoil1_1326(6024, -96), 2);
    add_background_object(create_cavesoil1_1326(6152, -96), 2);
    add_background_object(create_cavesoil1_1326(6280, -96), 2);
    add_background_object(create_cavesoil1_1326(6408, -96), 2);
    add_background_object(create_cavesoil1_1326(6536, -96), 2);
    add_background_object(create_cavesoil1_1326(6664, -96), 2);
    add_background_object(create_cavesoil1_1326(6792, -96), 2);
    add_background_object(create_cavesoil1_1326(6664, 1680), 2);
    add_background_object(create_cavesoil1_1326(6664, 1552), 2);
    add_background_object(create_rmcavebrick4_1450(6296, 1016), 2);
    add_background_object(create_rmcavebrick4_1450(5920, 960), 2);
    add_background_object(create_rmcavebrick4_1450(5920, 992), 2);
    add_background_object(create_rmcavebrick4_1450(5920, 1024), 2);
    add_background_object(create_rmcavebrick4_1450(5920, 1056), 2);
    add_background_object(create_rmcavebrick8_1453(5136, 1072), 2);
    add_background_object(create_rmcavebrick9_1471(5224, 1072), 2);
    add_background_object(create_rmcavebrick2_1461(5224, 1072), 2);
    add_background_object(create_rmcavebrick1_1465(5136, 1072), 2);
    add_background_object(create_rmcavebrick7_1462(5160, 1072), 2);
    add_background_object(create_rmcavebrick4_1450(5168, 1040), 2);
    add_background_object(create_rmcavebrick4_1450(5168, 1008), 2);
    add_background_object(create_rmcavebrick4_1450(5168, 976), 2);
    add_background_object(create_rmladder_1168(4896, 656), 2);
    add_background_object(create_rmladder_1168(4896, 688), 2);
    add_background_object(create_rmladder_1168(4896, 720), 2);
    add_background_object(create_cavesoil1_1326(5392, 736), 2);
    add_background_object(create_cavesoil12_1366(5376, 736), 2);
    add_background_object(create_cavesoil12_1366(5376, 768), 2);
    add_background_object(create_cavesoil12_1366(5376, 800), 2);
    add_background_object(create_cavesoil11_1329(5400, 808), 2);
    add_background_object(create_cavesoil13_1472(5496, 816), 2);
    add_background_object(create_cavesoil13_1472(5496, 784), 2);
    add_background_object(create_cavesoil13_1472(5496, 752), 2);
    add_background_object(create_cavesoil13_1472(5496, 720), 2);
    add_background_object(create_cavesoil1_1326(7816, 2832), 2);
    add_background_object(create_cavesoil1_1326(7816, 2960), 2);
    add_background_object(create_cavesoil1_1326(7816, 2704), 2);
    add_background_object(create_rmcavebrick4_1450(6360, 784), 2);
    add_background_object(create_rmcavebrick5_1464(6360, 752), 2);
    add_background_object(create_cavesoil8_1470(5328, 824), 2);
    add_background_object(create_cavesoilcrater_1370(5156, 816), 2);
    add_background_object(create_cavesoil1_1326(7944, 2832), 2);
    add_background_object(create_cavesoil1_1326(7944, 2960), 2);
    add_background_object(create_cavesoil1_1326(7944, 2704), 2);
    add_background_object(create_cavesoil1_1326(8072, 2832), 2);
    add_background_object(create_cavesoil1_1326(8072, 2960), 2);
    add_background_object(create_cavesoil1_1326(8072, 2704), 2);
    add_background_object(create_cavesoil1_1326(7624, 1936), 2);
    add_background_object(create_cavesoil1_1326(7624, 2064), 2);
    add_background_object(create_cavesoil3_1355(7624, 2176), 2);
    add_background_object(create_cavesoil1_1326(7752, 1936), 2);
    add_background_object(create_cavesoil1_1326(7752, 2064), 2);
    add_background_object(create_cavesoil3_1355(7752, 2176), 2);
    add_background_object(create_cavesoil1_1326(7880, 2064), 2);
    add_background_object(create_cavesoil1_1326(8200, 2832), 2);
    add_background_object(create_cavesoil1_1326(8200, 2960), 2);
    add_background_object(create_cavesoil1_1326(8200, 2704), 2);
    add_background_object(create_cavesoil1_1326(8328, 2576), 2);
    add_background_object(create_cavesoil1_1326(8328, 2832), 2);
    add_background_object(create_cavesoil1_1326(8328, 2960), 2);
    add_background_object(create_cavesoil1_1326(8328, 2704), 2);
    add_background_object(create_cavesoil2_1354(8328, 2560), 2);
    add_background_object(create_cavesoil1_1326(8008, 1984), 2);
    add_background_object(create_cavesoil1_1326(8008, 2176), 2);
    add_background_object(create_cavesoil11_1329(7992, 2080), 2);
    add_background_object(create_cavesoil12_1366(7992, 2272), 2);
    add_background_object(create_rmcavebrick13_1459(8040, 2336), 2);
    add_background_object(create_rmcavebrick6_1452(8104, 2304), 2);
    add_background_object(create_rmcavebrick13_1459(8104, 2336), 2);
    add_background_object(create_rmcavebrick13_1459(8168, 2336), 2);
    add_background_object(create_cavesoil1_1326(8136, 2176), 2);
    add_background_object(create_cavesoil1_1326(8136, 2048), 2);
    add_background_object(create_cavesoil11_1329(8072, 2064), 2);
    add_background_object(create_cavesoil1_1326(8264, 2176), 2);
    add_background_object(create_cavesoil1_1326(8264, 2048), 2);
    add_background_object(create_cavesoil1_1326(8392, 1984), 2);
    add_background_object(create_cavesoil1_1326(8392, 2112), 2);
    add_background_object(create_cavesoil11_1329(8320, 2112), 2);
    add_background_object(create_cavesoil1_1326(8264, 1920), 2);
    add_background_object(create_cavesoil1_1326(8136, 1920), 2);
    add_background_object(create_rmcavebrick6_1452(8232, 2304), 2);
    add_background_object(create_rmcavebrick13_1459(8232, 2336), 2);
    add_background_object(create_rmcavebrick6_1452(8360, 2304), 2);
    add_background_object(create_rmcavebrick13_1459(8296, 2336), 2);
    add_background_object(create_rmcavebrick10_1467(7976, 2304), 2);
    add_background_object(create_rmcavebrick10_1467(8168, 2304), 2);
    add_background_object(create_rmcavebrick10_1467(8296, 2304), 2);
    add_background_object(create_cavesoil1_1326(8200, 2576), 2);
    add_background_object(create_cavesoil2_1354(8200, 2560), 2);
    add_background_object(create_cavesoil1_1326(8072, 2576), 2);
    add_background_object(create_cavesoil2_1354(8072, 2560), 2);
    add_background_object(create_cavesoil1_1326(7944, 2576), 2);
    add_background_object(create_cavesoil1_1326(7816, 2576), 2);
    add_background_object(create_cavesoil2_1354(7816, 2560), 2);
    add_background_object(create_cavesoil2_1354(7944, 2560), 2);
    add_background_object(create_rmscaleypillar_1451(7976, 2440), 2);
    add_background_object(create_rmscaleypillar_1451(7976, 2344), 2);
    add_background_object(create_rmscaleypillar_1451(8328, 2344), 2);
    add_background_object(create_cavesoil1_1326(8456, 2576), 2);
    add_background_object(create_cavesoil1_1326(8456, 2832), 2);
    add_background_object(create_cavesoil1_1326(8456, 2960), 2);
    add_background_object(create_cavesoil1_1326(8456, 2704), 2);
    add_background_object(create_column6_1357(7808, 2464), 2);
    add_background_object(create_column7_1358(7808, 2416), 2);
    add_background_object(create_column7_1358(7896, 2464), 2);
    add_background_object(create_column8_1359(8080, 2440), 2);
    add_background_object(create_column8_1359(8272, 2440), 2);
    add_background_object(create_column5_1334(8080, 2392), 2);
    add_background_object(create_column5_1334(8272, 2392), 2);
    add_background_object(create_column6_1357(6112, 2088), 2);
    add_background_object(create_column7_1358(6112, 2040), 2);
    add_background_object(create_column6_1357(3320, 904), 2);
    add_background_object(create_column6_1357(3320, 856), 2);
    add_background_object(create_column7_1358(3320, 808), 2);
    add_background_object(create_column6_1357(3248, 920), 2);
    add_background_object(create_column7_1358(3248, 888), 2);
    add_background_object(create_rmcavebrick13_1459(8360, 2336), 2);
    add_background_object(create_cavesoil1_1326(8392, 2240), 2);
    add_background_object(create_cavesoil15_1332(8392, 2368), 2);
    add_background_object(create_cavesoil14_1330(8392, 2352), 2);
    add_background_object(create_cavesoil11_1329(8360, 2208), 2);
    add_background_object(create_edgeoverlay_515(8424, 2376), 2);
    add_background_object(create_edgeoverlay_515(8392, 2360), 2);
    add_background_object(create_cavesoil1_1326(8520, 2240), 2);
    add_background_object(create_cavesoil1_1326(8520, 2112), 2);
    add_background_object(create_cavesoil1_1326(8520, 1984), 2);
    add_background_object(create_cavesoil1_1326(8648, 2368), 2);
    add_background_object(create_cavesoil1_1326(8648, 2240), 2);
    add_background_object(create_cavesoil1_1326(8648, 2112), 2);
    add_background_object(create_cavesoil17_1325(8584, 2368), 2);
    add_background_object(create_cavesoil17_1325(8520, 2368), 2);
    add_background_object(create_cavesoil1_1326(8584, 2576), 2);
    add_background_object(create_cavesoil1_1326(8584, 2832), 2);
    add_background_object(create_cavesoil1_1326(8584, 2960), 2);
    add_background_object(create_cavesoil1_1326(8584, 2704), 2);
    add_background_object(create_cavesoil1_1326(8712, 2576), 2);
    add_background_object(create_cavesoil1_1326(8712, 2832), 2);
    add_background_object(create_cavesoil1_1326(8712, 2960), 2);
    add_background_object(create_cavesoil1_1326(8712, 2704), 2);
    add_background_object(create_cavesoil15_1332(7880, 2192), 2);
    add_background_object(create_cavesoil14_1330(7880, 2184), 2);
    add_background_object(create_cavesoil12_1366(7992, 2240), 2);
    add_background_object(create_cavesoil1_1326(7880, 1936), 2);
    add_background_object(create_edgeoverlay_515(7880, 2192), 2);
    add_background_object(create_edgeoverlay_515(7912, 2208), 2);
    add_background_object(create_edgeoverlay_515(7944, 2224), 2);
    add_background_object(create_cavesoil17_1325(7560, 2384), 2);
    add_background_object(create_cavesoil25_1333(7624, 2384), 2);
    add_background_object(create_cavesoil8_1470(7560, 2368), 2);
    add_background_object(create_cavesoil23_1367(7624, 2368), 2);
    add_background_object(create_cavesoil20_1480(7752, 2440), 2);
    add_background_object(create_cavesoil19_1476(7752, 2432), 2);
    add_background_object(create_cavesoil3_1355(7624, 2432), 2);
    add_background_object(create_cavesoil16_1360(7560, 2432), 2);
    add_background_object(create_cavesoil13_1472(7544, 2448), 2);
    add_background_object(create_cavesoil1_1326(8648, 2496), 2);
    add_background_object(create_cavesoil11_1329(8456, 2496), 2);
    add_background_object(create_cavesoil11_1329(8544, 2496), 2);
    add_background_object(create_cavesoil1_1326(8456, 2304), 2);
    add_background_object(create_cavesoil12_1366(8448, 2392), 2);
    add_background_object(create_cavesoil12_1366(8448, 2360), 2);
    add_background_object(create_cavesoil11_1329(8432, 2264), 2);
    add_background_object(create_cavesoil1_1326(8456, 2432), 2);
    add_background_object(create_cavesoil12_1366(8448, 2552), 2);
    add_background_object(create_cavesoil12_1366(8448, 2520), 2);
    add_background_object(create_cavesoil12_1366(8448, 2488), 2);
    add_background_object(create_cavesoil12_1366(8448, 2456), 2);
    add_background_object(create_cavesoil12_1366(8448, 2424), 2);
    add_background_object(create_cavesoil11_1329(8560, 2408), 2);
    add_background_object(create_rmcavebrick8_1453(8360, 2504), 2);
    add_background_object(create_rmcavebrick8_1453(8360, 2472), 2);
    add_background_object(create_rmcavebrick8_1453(8424, 2440), 2);
    add_background_object(create_rmcavebrick8_1453(8424, 2408), 2);
    add_background_object(create_switchwallbase_1502(8344, 2488), 2);
    add_background_object(create_rmcavebrick7_1462(8384, 2472), 2);
    add_background_object(create_rmcavebrick1_1465(8360, 2472), 2);
    add_background_object(create_rmcavebrick10_1467(8384, 2504), 2);
    add_background_object(create_cavesoil12_1366(7728, 2768), 2);
    add_background_object(create_cavesoil12_1366(7728, 2800), 2);
    add_background_object(create_cavesoil12_1366(7728, 2832), 2);
    add_background_object(create_cavesoil12_1366(7728, 2864), 2);
    add_background_object(create_cavesoil16_1360(7688, 2752), 2);
    add_background_object(create_cavesoil20_1480(7672, 2760), 2);
    add_background_object(create_cavesoil8_1470(7688, 2880), 2);
    add_background_object(create_cavesoil8_1470(7616, 2880), 2);
    add_background_object(create_cavesoil19_1476(7672, 2880), 2);
    add_background_object(create_cavesoil8_1470(7560, 2880), 2);
    add_background_object(create_cavesoil11_1329(7736, 2680), 2);
    add_background_object(create_cavesoil11_1329(7736, 2824), 2);
    add_background_object(create_cavesoil11_1329(7680, 2880), 2);
    add_background_object(create_cavesoil11_1329(7680, 2656), 2);
    add_background_object(create_cavesoil12_1366(5776, 1384), 2);
    add_background_object(create_cavesoil12_1366(5776, 1352), 2);
    add_background_object(create_cavesoil35_1498(5776, 1360), 2);
    add_background_object(create_cavesoil35_1498(5776, 1296), 2);
    add_background_object(create_cavesoil20_1480(5792, 1408), 2);
    add_background_object(create_cavesoil20_1480(5776, 1408), 2);
    add_background_object(create_rmcavebrick1_1465(5040, 1104), 2);
    add_background_object(create_cavesoil3_1355(3848, 224), 2);
    add_background_object(create_cavesoil2_1354(3848, 384), 2);
    add_background_object(create_cavesoil19_1476(3832, 384), 2);
    add_background_object(create_cavesoil20_1480(3832, 232), 2);
    add_background_object(create_cavesoil12_1366(3968, 256), 2);
    add_background_object(create_cavesoil12_1366(3968, 288), 2);
    add_background_object(create_cavesoil12_1366(3968, 320), 2);
    add_background_object(create_cavesoil12_1366(3968, 352), 2);
    add_background_object(create_cavesoil1_1326(6896, 952), 2);
    add_background_object(create_cavesoil1_1326(6896, 824), 2);
    add_background_object(create_cavesoil1_1326(6896, 1080), 2);
    add_background_object(create_cavesoil1_1326(6896, 1208), 2);
    add_background_object(create_cavesoil20_1480(6624, 808), 2);
    add_background_object(create_cavesoil19_1476(6624, 944), 2);
    add_background_object(create_cavesoil2_1354(6640, 944), 2);
    add_background_object(create_cavesoil12_1366(6752, 816), 2);
    add_background_object(create_cavesoil12_1366(6752, 848), 2);
    add_background_object(create_cavesoil12_1366(6752, 880), 2);
    add_background_object(create_cavesoil12_1366(6752, 912), 2);
    add_background_object(create_cavesoil3_1355(6640, 800), 2);
    add_object(create_objectpetal_319(7105, 2737), 2);
    add_object(create_objectpetal_319(7057, 2737), 2);
    add_object(create_objectpetal_319(7009, 2737), 2);
    add_object(create_objectpetal_319(6961, 2737), 2);
    add_object(create_objectpetal_319(6913, 2737), 2);
    add_object(create_objectpetal_319(6865, 2737), 2);
    add_object(create_objectcrystal_296(3789, 1170), 2);
    add_object(create_objectcrystal_296(3781, 1202), 2);
    add_object(create_objectcrystal_296(3789, 1234), 2);
    add_object(create_objectcrystal_296(3781, 1266), 2);
    add_object(create_objectcrystal_296(3789, 1298), 2);
    add_object(create_objectcrystal_296(3781, 1330), 2);
    add_object(create_objectcrystal_296(3789, 1362), 2);
    add_object(create_objectcrystal_296(3781, 1394), 2);
    add_object(create_levellayer117_1503(3184, 1320), 2);
    add_object(create_objectcrystal_296(2733, 1098), 2);
    add_object(create_objectcrystal_296(2789, 1098), 2);
    add_object(create_objectcrystal_296(2789, 1050), 2);
    add_object(create_objectcrystal_296(2789, 1146), 2);
    add_object(create_objectcrystal_296(2733, 1050), 2);
    add_object(create_objectcrystal_296(2733, 1146), 2);
    add_object(create_objectcrystal_296(2761, 1050), 2);
    add_object(create_objectcrystal_296(2761, 1098), 2);
    add_object(create_objectcrystal_296(2761, 1146), 2);
    add_object(create_objectcrystal_296(2789, 1002), 2);
    add_object(create_objectcrystal_296(2733, 1002), 2);
    add_object(create_objectcrystal_296(2761, 1002), 2);
    add_object(create_enemyextractorbase_1192(2172, 740), 2);
    add_object(create_objectcrystal_296(157, 602), 2);
    add_object(create_objectcrystal_296(189, 602), 2);
    add_object(create_objectcrystal_296(189, 642), 2);
    add_object(create_objectcrystal_296(157, 642), 2);
    add_object(create_objectcrystal_296(221, 602), 2);
    add_object(create_objectcrystal_296(221, 642), 2);
    add_object(create_objectcrystal_296(157, 682), 2);
    add_object(create_objectcrystal_296(157, 722), 2);
    add_object(create_objectcrystal_296(221, 682), 2);
    add_object(create_objectcrystal_296(221, 722), 2);
    add_object(create_enemyextractorhead_1193(2172, 740), 2);
    add_object(create_enemylimiter_367(-491, 114), 2);
    add_object(create_playerstartingpoint_375(61, 517), 2);
    add_object(create_link_369(88, -96), 2);
    add_object(create_objectcrystal_296(-275, 82), 2);
    add_object(create_objectcodec_371(-295, 108), 2);
    add_object(create_gimmickrollingplatformcave2_1504(5032, 1286), 2);
    add_object(create_playerinput_19(-440, 176), 2);
    add_object(create_masterinput_20(-464, 176), 2);
    add_object(create_inputsp1_21(-416, 176), 2);
    add_object(create_globalinputdata_22(-392, 176), 2);
    add_object(create_cameratriggerboss_441(688, -200), 2);
    add_object(create_breakableruins_1505(-96, 1016), 2);
    add_object(create_sign_368(9056, 2997), 2);
    add_object(create_gimmickspinnycup_1415(5665, 1528), 2);
    add_object(create_gimmickpickaxehandle_1416(3376, 556), 2);
    add_object(create_gimmickpickaxebase_1417(3376, 556), 2);
    add_object(create_gimmickpickaxe_1418(3376, 560), 2);
    add_object(create_gimmickpickaxehandle_1416(7272, 2532), 2);
    add_object(create_gimmickpickaxebase2_1419(7277, 2535), 2);
    add_object(create_gimmickpickaxe_1418(7272, 2536), 2);
    add_object(create_gimmickrelicflippanel2_1258(7264, 2424), 2);
    add_object(create_gimmickrisingswing_1421(4262, 1014), 2);
    add_object(create_gimmickrisingswingpiece_1422(4258, 1034), 2);
    add_object(create_gimmickrisingswingpiece_1422(4258, 1058), 2);
    add_object(create_gimmickrisingswingpiece_1422(4258, 1082), 2);
    add_object(create_gimmickrisingswingpiece_1422(4258, 1106), 2);
    add_object(create_gimmickhangingswitch_1397(4704, 568), 2);
    add_object(create_gimmickhangingidleswitch_1273(4705, 568), 2);
    add_object(create_cavesoilcraterfront2_1427(7280, 2408), 2);
    add_object(create_breakableruins_1505(1856, 672), 2);
    add_object(create_breakableruins_1505(1856, 728), 2);
    add_object(create_breakableruins_1505(208, 552), 2);
    add_object(create_breakableruins_1505(208, 608), 2);
    add_object(create_breakableruins_1505(160, 552), 2);
    add_object(create_breakableruins_1505(160, 608), 2);
    add_object(create_breakableruins_1505(112, 552), 2);
    add_object(create_breakableruins_1505(112, 608), 2);
    add_object(create_minibossganseki_1506(640, 495), 2);
    add_object(create_minibossgansekicap_1507(712, 455), 2);
    add_object(create_minibossgansekispike1_1508(662, 447), 2);
    add_object(create_minibossgansekispike2_1509(678, 447), 2);
    add_object(create_minibossgansekispike3_1510(694, 447), 2);
    add_object(create_minibossgansekispike4_1511(710, 447), 2);
    add_object(create_breakableruins_1505(208, 664), 2);
    add_object(create_breakableruins_1505(160, 664), 2);
    add_object(create_breakableruins_1505(112, 664), 2);
    add_object(create_breakableruins_1505(208, 720), 2);
    add_object(create_breakableruins_1505(160, 720), 2);
    add_object(create_breakableruins_1505(112, 720), 2);
    add_object(create_objectcrystal_296(461, 538), 2);
    add_object(create_objectcrystal_296(493, 514), 2);
    add_object(create_objectcrystal_296(525, 538), 2);
    add_object(create_objectcrystal_296(461, 578), 2);
    add_object(create_objectcrystal_296(525, 578), 2);
    add_object(create_enemysentinel_1512(824, 536), 2);
    add_object(create_enemysentinel_1512(1160, 328), 2);
    add_object(create_gimmickrollingplatformcave2_1504(1720, 1190), 2);
    add_object(create_gimmickrollingplatformcave_1513(1720, 1190), 2);
    add_object(create_levellayer115_1514(1440, 728), 2);
    add_object(create_levellayer115_1514(1440, 792), 2);
    add_object(create_levellayer002_1515(1480, 920), 2);
    add_object(create_levellayer115_1514(1440, 856), 2);
    add_object(create_levellayer115_1514(1440, 920), 2);
    add_object(create_levellayer115_1514(1440, 984), 2);
    add_object(create_levellayer001_1516(1480, 912), 2);
    add_object(create_levellayer02_1517(1480, 1024), 2);
    add_object(create_levellayer002_1515(1352, 920), 2);
    add_object(create_levellayer015_1518(1352, 816), 2);
    add_object(create_layerchangeswitch_421(1496, 616), 2);
    add_object(create_layerchangeto0_422(1352, 712), 2);
    add_object(create_layerchangeto0_422(1352, 768), 2);
    add_object(create_layerchangeto0_422(1936, 680), 2);
    add_object(create_layerchangeto0_422(1936, 736), 2);
    add_object(create_levellayer02_1517(1352, 1024), 2);
    add_object(create_layerchangeto0_422(1336, 1072), 2);
    add_object(create_objectcrystal_296(1661, 562), 2);
    add_object(create_objectcrystal_296(1613, 570), 2);
    add_object(create_objectcrystal_296(1709, 570), 2);
    add_object(create_objectcrystal_296(1565, 586), 2);
    add_object(create_objectcrystal_296(1757, 586), 2);
    add_object(create_objectcrystal_296(1797, 610), 2);
    add_object(create_objectcrystal_296(1525, 610), 2);
    add_object(create_objectcrystal_296(1029, 618), 2);
    add_object(create_objectcrystal_296(957, 546), 2);
    add_object(create_objectcrystal_296(981, 570), 2);
    add_object(create_objectcrystal_296(1005, 594), 2);
    add_object(create_monitorrings_424(1056, 688), 2);
    add_object(create_redspringleft_459(1960, 1416), 2);
    add_object(create_breakableruins_1505(2704, 656), 2);
    add_object(create_breakableruins_1505(2752, 656), 2);
    add_object(create_breakableruins_1505(2704, 456), 2);
    add_object(create_breakableruins_1505(2752, 456), 2);
    add_object(create_breakableruins_1505(2704, 400), 2);
    add_object(create_breakableruins_1505(2752, 400), 2);
    add_object(create_breakableruins_1505(2704, 704), 2);
    add_object(create_breakableruins_1505(2752, 704), 2);
    add_object(create_breakableruins_1505(2704, 752), 2);
    add_object(create_breakableruins_1505(2752, 752), 2);
    add_object(create_breakableruins_1505(2704, 808), 2);
    add_object(create_breakableruins_1505(2752, 808), 2);
    add_object(create_breakableruins_1505(2704, 864), 2);
    add_object(create_breakableruins_1505(2752, 864), 2);
    add_object(create_breakableruins_1505(2704, 344), 2);
    add_object(create_breakableruins_1505(2752, 344), 2);
    add_object(create_cavesoilcraterfront_1426(2152, 776), 2);
    add_object(create_gimmickdrillplatform_1519(2760, 80), 2);
    add_object(create_breakableruins_1505(2704, 1224), 2);
    add_object(create_breakableruins_1505(2752, 1224), 2);
    add_object(create_breakableruins_1505(2704, 1280), 2);
    add_object(create_breakableruins_1505(2752, 1280), 2);
    add_object(create_breakableruins_1505(2704, 1336), 2);
    add_object(create_breakableruins_1505(2752, 1336), 2);
    add_object(create_breakableruins_1505(2704, 1032), 2);
    add_object(create_breakableruins_1505(2752, 1032), 2);
    add_object(create_breakableruins_1505(2704, 1064), 2);
    add_object(create_breakableruins_1505(2752, 1064), 2);
    add_object(create_monitorcrystals_341(2864, 1192), 2);
    add_object(create_levellayer117_1503(3184, 1256), 2);
    add_object(create_levellayer1loop2_1520(3184, 1160), 2);
    add_object(create_levellayer03_1521(3208, 1352), 2);
    add_object(create_layerchangeswitch_421(3296, 1160), 2);
    add_object(create_breakableruins_1505(3728, 1544), 2);
    add_object(create_breakableruins_1505(3776, 1544), 2);
    add_object(create_breakableruins_1505(3728, 1600), 2);
    add_object(create_breakableruins_1505(3776, 1600), 2);
    add_object(create_breakableruins_1505(3728, 1656), 2);
    add_object(create_breakableruins_1505(3776, 1656), 2);
    add_object(create_objectcrystal_296(4013, 1482), 2);
    add_object(create_objectcrystal_296(4013, 1426), 2);
    add_object(create_objectcrystal_296(4013, 1370), 2);
    add_object(create_breakableruins_1505(3728, 1320), 2);
    add_object(create_breakableruins_1505(3776, 1320), 2);
    add_object(create_breakableruins_1505(3728, 1376), 2);
    add_object(create_breakableruins_1505(3776, 1376), 2);
    add_object(create_breakableruins_1505(3728, 1208), 2);
    add_object(create_breakableruins_1505(3776, 1208), 2);
    add_object(create_breakableruins_1505(3728, 1264), 2);
    add_object(create_breakableruins_1505(3776, 1264), 2);
    add_object(create_gimmickdrillplatform_1519(3784, 296), 2);
    add_object(create_layerchangeto0_422(2952, 1128), 2);
    add_object(create_layerchangeto0_422(2952, 1184), 2);
    add_object(create_breakableruins_1505(3728, 1152), 2);
    add_object(create_breakableruins_1505(3776, 1152), 2);
    add_object(create_objectcrystal_296(3493, 1522), 2);
    add_object(create_objectcrystal_296(3525, 1522), 2);
    add_object(create_objectcrystal_296(3557, 1522), 2);
    add_object(create_objectcrystal_296(3589, 1522), 2);
    add_object(create_objectcrystal_296(3621, 1522), 2);
    add_object(create_objectcrystal_296(3653, 1522), 2);
    add_object(create_objectcrystal_296(3685, 1522), 2);
    add_object(create_objectcrystal_296(3253, 1202), 2);
    add_object(create_objectcrystal_296(3357, 1202), 2);
    add_object(create_objectcrystal_296(3357, 1314), 2);
    add_object(create_objectcrystal_296(3381, 1258), 2);
    add_object(create_objectcrystal_296(3309, 1178), 2);
    add_object(create_layerchangeswitch2_1255(3416, 1432), 2);
    add_object(create_layerchangeswitch2_1255(3416, 1488), 2);
    add_object(create_laddertop_374(3604, 991), 2);
    add_object(create_enemysentinel_1512(3472, 880), 2);
    add_object(create_laddertop_374(2684, 1055), 2);
    add_object(create_monitorkeystone_581(2552, 1000), 2);
    add_object(create_monitorbomb_582(3528, 936), 2);
    add_object(create_objectpetal_319(1297, 1017), 2);
    add_object(create_objectpetal_319(1321, 1041), 2);
    add_object(create_yellowspringright_452(2968, 808), 2);
    add_object(create_laddertop_374(3500, 327), 2);
    add_object(create_monitor1up_427(3296, 272), 2);
    add_object(create_enemyiris_1199(2928, 532), 2);
    add_object(create_enemyiris_1199(2864, 532), 2);
    add_object(create_objectcrystal_296(3365, 530), 2);
    add_object(create_objectcrystal_296(3341, 546), 2);
    add_object(create_objectcrystal_296(3389, 530), 2);
    add_object(create_objectcrystal_296(3413, 546), 2);
    add_object(create_enemyslug_1198(3951, 1140), 2);
    add_object(create_breakableruins_1505(3728, 536), 2);
    add_object(create_breakableruins_1505(3776, 536), 2);
    add_object(create_breakableruins_1505(3728, 592), 2);
    add_object(create_breakableruins_1505(3776, 592), 2);
    add_object(create_enemyiris_1199(2032, 1068), 2);
    add_object(create_layerchangeswitch_421(3280, 1304), 2);
    add_object(create_gimmickhangingidlesensor_758(1425, 176), 2);
    add_object(create_enemyiris_1199(1752, 284), 2);
    add_object(create_enemyiris_1199(1880, 316), 2);
    add_object(create_monitorkeystone_581(224, 504), 2);
    add_object(create_gimmickmovingpillar1_1423(4416, 816), 2);
    add_object(create_gimmickmovingpillar3_1425(4416, 848), 2);
    add_object(create_gimmickmovingpillar1_1423(4464, 784), 2);
    add_object(create_gimmickmovingpillar3_1425(4464, 848), 2);
    add_object(create_gimmickmovingpillar1_1423(4512, 752), 2);
    add_object(create_gimmickmovingpillar3_1425(4512, 848), 2);
    add_object(create_gimmickmovingpillar1_1423(4560, 720), 2);
    add_object(create_gimmickmovingpillar3_1425(4560, 848), 2);
    add_object(create_gimmickmovingpillar1_1423(4608, 688), 2);
    add_object(create_gimmickmovingpillar3_1425(4608, 848), 2);
    add_object(create_gimmickmovingpillar2_1424(4512, 784), 2);
    add_object(create_gimmickmovingpillar2_1424(4560, 784), 2);
    add_object(create_gimmickmovingpillar2_1424(4608, 752), 2);
    add_object(create_gimmickmovingpillar2_1424(4608, 816), 2);
    add_object(create_gimmickrollingplatformcave_1513(5032, 1286), 2);
    add_object(create_redspringright_458(4632, 1640), 2);
    add_object(create_redspringright_458(4632, 1576), 2);
    add_object(create_redspringright_458(4632, 1608), 2);
    add_object(create_monitorrings_424(3936, 976), 2);
    add_object(create_enemysentinel_1512(4584, 608), 2);
    add_object(create_yellowspringleft_453(6376, 1968), 2);
    add_object(create_yellowspringleft_453(6376, 1936), 2);
    add_object(create_yellowspringleft_453(6376, 1904), 2);
    add_object(create_yellowspringleft_453(6376, 1872), 2);
    add_object(create_redspringright_458(6040, 2152), 2);
    add_object(create_redspringright_458(6040, 2120), 2);
    add_object(create_redspringright_458(6040, 2088), 2);
    add_object(create_redspringright_458(6040, 2056), 2);
    add_object(create_yellowspringup_451(6296, 3184), 2);
    add_object(create_yellowspringup_451(6360, 3184), 2);
    add_object(create_yellowspringup_451(6328, 3184), 2);
    add_object(create_breakableruins_1505(5968, 1912), 2);
    add_object(create_breakableruins_1505(5968, 1968), 2);
    add_object(create_breakableruins_1505(5912, 1912), 2);
    add_object(create_breakableruins_1505(5912, 1968), 2);
    add_object(create_breakableruins_1505(5968, 2024), 2);
    add_object(create_breakableruins_1505(5912, 2024), 2);
    add_object(create_breakableruins_1505(5856, 1912), 2);
    add_object(create_breakableruins_1505(5856, 1968), 2);
    add_object(create_breakableruins_1505(5856, 2024), 2);
    add_object(create_yellowspringup_451(6792, 3072), 2);
    add_object(create_yellowspringup_451(6824, 3072), 2);
    add_object(create_levelrmplatform_1522(7608, 2560), 2);
    add_object(create_levelrmplatform_1522(7576, 2560), 2);
    add_object(create_breakableruins_1505(7352, 2776), 2);
    add_object(create_breakableruins_1505(7352, 2832), 2);
    add_object(create_breakableruins_1505(7408, 2776), 2);
    add_object(create_breakableruins_1505(7408, 2832), 2);
    add_object(create_breakableruins_1505(7464, 2776), 2);
    add_object(create_breakableruins_1505(7464, 2832), 2);
    add_object(create_laddertop_374(7212, 2391), 2);
    add_object(create_cavesoilcraterfront2_1427(7280, 2624), 2);
    add_object(create_yellowspringup_451(7576, 2752), 2);
    add_object(create_objectcrystal_296(7717, 2802), 2);
    add_object(create_objectcrystal_296(7693, 2830), 2);
    add_object(create_objectcrystal_296(7717, 2830), 2);
    add_object(create_objectcrystal_296(7693, 2858), 2);
    add_object(create_objectcrystal_296(7717, 2858), 2);
    add_object(create_objectcrystal_296(7693, 2802), 2);
    add_object(create_objectcrystal_296(6293, 2162), 2);
    add_object(create_objectcrystal_296(6341, 2162), 2);
    add_object(create_objectcrystal_296(6389, 2162), 2);
    add_object(create_objectcrystal_296(6437, 2162), 2);
    add_object(create_objectcrystal_296(6533, 2482), 2);
    add_object(create_objectcrystal_296(6533, 2538), 2);
    add_object(create_objectcrystal_296(6453, 2482), 2);
    add_object(create_objectcrystal_296(6493, 2482), 2);
    add_object(create_objectcrystal_296(6493, 2538), 2);
    add_object(create_objectcrystal_296(6413, 2482), 2);
    add_object(create_objectcrystal_296(6453, 2538), 2);
    add_object(create_objectcrystal_296(6413, 2538), 2);
    add_object(create_objectcrystal_296(6373, 2482), 2);
    add_object(create_objectcrystal_296(6373, 2538), 2);
    add_object(create_objectcrystal_296(6293, 2482), 2);
    add_object(create_objectcrystal_296(6333, 2482), 2);
    add_object(create_objectcrystal_296(6333, 2538), 2);
    add_object(create_objectcrystal_296(6253, 2482), 2);
    add_object(create_objectcrystal_296(6293, 2538), 2);
    add_object(create_objectcrystal_296(6253, 2538), 2);
    add_object(create_objectcrystal_296(6941, 2882), 2);
    add_object(create_objectcrystal_296(6973, 2866), 2);
    add_object(create_objectcrystal_296(7005, 2850), 2);
    add_object(create_objectcrystal_296(1921, 386), 2);
    add_object(create_objectcrystal_296(1953, 402), 2);
    add_object(create_objectcrystal_296(1985, 418), 2);
    add_object(create_hazardspikesup_1188(1368, 232), 2);
    add_object(create_hazardspikesup_1188(1384, 232), 2);
    add_object(create_hazardspikesup_1188(1416, 232), 2);
    add_object(create_hazardspikesup_1188(1512, 232), 2);
    add_object(create_hazardspikesup_1188(1544, 232), 2);
    add_object(create_hazardspikesup_1188(1448, 232), 2);
    add_object(create_hazardspikesup_1188(1480, 232), 2);
    add_object(create_yellowspringup_451(1336, 376), 2);
    add_object(create_yellowspringup_451(1576, 376), 2);
    add_object(create_gimmickhangingidlesensor_758(1521, 176), 2);
    add_object(create_monitorcrate_426(5400, 2016), 2);
    add_object(create_breakableruins_1505(7064, 2696), 2);
    add_object(create_breakableruins_1505(7008, 2696), 2);
    add_object(create_breakableruins_1505(6952, 2696), 2);
    add_object(create_breakableruins_1505(6896, 2696), 2);
    add_object(create_breakableruins_1505(6840, 2696), 2);
    add_object(create_breakableruins_1505(6784, 2696), 2);
    add_object(create_monitorrings_424(6928, 3040), 2);
    add_object(create_redspringupright_455(5248, 1072), 2);
    add_object(create_redspringdown_460(5336, 960), 2);
    add_object(create_redspringupright_455(5312, 1072), 2);
    add_object(create_redspringdown_460(5400, 960), 2);
    add_object(create_redspringupright_455(5376, 1072), 2);
    add_object(create_redspringdown_460(5464, 960), 2);
    add_object(create_redspringupright_455(5440, 1072), 2);
    add_object(create_redspringdown_460(5528, 960), 2);
    add_object(create_redspringupright_455(5504, 1072), 2);
    add_object(create_redspringdown_460(5592, 960), 2);
    add_object(create_redspringdown_460(5368, 960), 2);
    add_object(create_redspringdown_460(5432, 960), 2);
    add_object(create_redspringdown_460(5496, 960), 2);
    add_object(create_redspringdown_460(5560, 960), 2);
    add_object(create_redspringdown_460(5624, 960), 2);
    add_object(create_redspringupright_455(5280, 1072), 2);
    add_object(create_redspringupright_455(5344, 1072), 2);
    add_object(create_redspringupright_455(5408, 1072), 2);
    add_object(create_redspringupright_455(5472, 1072), 2);
    add_object(create_redspringupright_455(5536, 1072), 2);
    add_object(create_levelrmplatform_1522(6096, 840), 2);
    add_object(create_levelrmplatform_1522(6032, 840), 2);
    add_object(create_enemyfirespitter_1401(5820, 800), 2);
    add_object(create_enemylimiter_367(5701, 802), 2);
    add_object(create_enemylimiter_367(6005, 802), 2);
    add_object(create_objectcodec_371(5689, 644), 2);
    add_object(create_laddertop_374(5732, 615), 2);
    add_object(create_objectcrystal_296(4261, 610), 2);
    add_object(create_objectcrystal_296(4357, 610), 2);
    add_object(create_objectcrystal_296(4293, 610), 2);
    add_object(create_objectcrystal_296(4325, 610), 2);
    add_object(create_objectcrystal_296(4261, 634), 2);
    add_object(create_objectcrystal_296(4357, 634), 2);
    add_object(create_objectcrystal_296(4293, 634), 2);
    add_object(create_objectcrystal_296(4325, 634), 2);
    add_object(create_objectcrystal_296(4261, 658), 2);
    add_object(create_objectcrystal_296(4357, 658), 2);
    add_object(create_objectcrystal_296(4293, 658), 2);
    add_object(create_objectcrystal_296(4325, 658), 2);
    add_object(create_objectcrystal_296(5181, 1186), 2);
    add_object(create_objectcrystal_296(5205, 1186), 2);
    add_object(create_objectcrystal_296(5229, 1186), 2);
    add_object(create_objectcrystal_296(5253, 1186), 2);
    add_object(create_objectcrystal_296(5277, 1186), 2);
    add_object(create_yellowspringleft_453(6208, 1072), 2);
    add_object(create_objectpetal_319(5545, 561), 2);
    add_object(create_objectpetal_319(5609, 561), 2);
    add_object(create_objectpetal_319(5673, 561), 2);
    add_object(create_laddertop_374(5020, 1095), 2);
    add_object(create_objectpetal_319(4793, 1457), 2);
    add_object(create_objectpetal_319(4793, 1425), 2);
    add_object(create_objectpetal_319(4825, 1457), 2);
    add_object(create_objectcrystal_296(5317, 1026), 2);
    add_object(create_objectcrystal_296(5349, 1026), 2);
    add_object(create_objectcrystal_296(5381, 1026), 2);
    add_object(create_objectcrystal_296(5413, 1026), 2);
    add_object(create_objectcrystal_296(5445, 1026), 2);
    add_object(create_objectcrystal_296(5477, 1026), 2);
    add_object(create_objectcrystal_296(5509, 1026), 2);
    add_object(create_objectcrystal_296(5541, 1026), 2);
    add_object(create_objectcrystal_296(5573, 1026), 2);
    add_object(create_objectcrystal_296(5605, 1026), 2);
    add_object(create_monitorcrate_426(5984, 808), 2);
    add_object(create_pushableblock1_550(5061, 1065), 2);
    add_object(create_switchpressureplate_1523(5088, 1088), 2);
    add_object(create_switchdoor_1524(5176, 944), 2);
    add_object(create_redspringdown_460(5304, 960), 2);
    add_object(create_objectpetal_319(4441, 905), 2);
    add_object(create_objectpetal_319(4441, 945), 2);
    add_object(create_laddertop_374(4916, 679), 2);
    add_object(create_enemylimiter_367(7293, 2354), 2);
    add_object(create_enemylimiter_367(7597, 2354), 2);
    add_object(create_enemyfirespitter_1401(7412, 2352), 2);
    add_object(create_yellowspringupleft_449(5344, 792), 2);
    add_object(create_enemyextractorbase_1192(5176, 780), 2);
    add_object(create_enemyextractorhead_1193(5176, 780), 2);
    add_object(create_cavesoilcraterfront_1426(5156, 816), 2);
    add_object(create_objectpetal_319(4857, 745), 2);
    add_object(create_objectpetal_319(4857, 793), 2);
    add_object(create_objectpetal_319(1473, 161), 2);
    add_object(create_objectpetal_319(4857, 841), 2);
    add_object(create_breakableruins_1505(5376, 624), 2);
    add_object(create_gatewayfront2_1525(8200, 2492), 2);
    add_object(create_breakableruins_1505(5376, 568), 2);
    add_object(create_objectjumppad_1526(1472, 688), 2);
    add_object(create_breakableruins_1505(5376, 512), 2);
    add_object(create_gatewayfront_1527(8200, 2492), 2);
    add_object(create_switchwallplate_1528(8344, 2488), 2);
    add_object(create_objectjumppad_1526(1656, 912), 2);
    add_object(create_enemysentinel_1512(8200, 2400), 2);
    add_object(create_objectjumppad_1526(560, 632), 2);
    add_object(create_shieldearth_331(-132, 340), 2);
    add_object(create_shieldwater_335(-76, 332), 2);
    add_object(create_shieldmagnetic_334(-76, 340), 2);
    add_object(create_shieldflameback_332(-96, 344), 2);
    add_object(create_shieldflamefront_333(-124, 332), 2);
    add_object(create_shieldwood_330(-140, 332), 2);
    add_object(create_breakableruins_1505(7672, 2776), 2);
    add_object(create_objectjumppad_1526(496, 392), 2);
    add_object(create_breakableruins_1505(7672, 2832), 2);
    add_object(create_objectjumppad_1526(368, 632), 2);
    add_object(create_monitorrings_424(600, 1104), 2);
    add_object(create_monitorearthshield_343(3384, 936), 2);
    add_object(create_enemylimiter_367(3853, 1138), 2);
    add_object(create_monitorfireshield_345(2904, 208), 2);
    add_object(create_objectpetal_319(5785, 1633), 2);
    add_object(create_objectpetal_319(5785, 1585), 2);
    add_object(create_monitorkeystone_581(3936, 352), 2);
    add_object(create_monitorkeystone_581(3904, 352), 2);
    add_object(create_cavesoilcraterfront_1426(3472, 560), 2);
    add_object(create_cavesoilcraterfront_1426(3248, 560), 2);
    add_object(create_objecttaostone_551(6699, 890), 2);
    add_object(create_objectcodec_371(5450, 1893), 2);
    add_object(create_savedata_28(-104, 16), 2);
    add_object(create_mapdata_30(-432, 232), 2);
    add_object(create_mapdata2_32(-432, 240), 2);
    add_background_object(create_cavesoil17_1325(5096, 864), 3);
    add_background_object(create_rmbluecrystal2_1317(3512, 1016), 3);
    add_background_object(create_rmbluecrystal1_1322(3400, 952), 3);
    add_background_object(create_gimmickspinnycupaxle_1439(5640, 1520), 3);
    add_background_object(create_cavesoil19_1476(256, 536), 3);
    add_background_object(create_cavesoil2_1354(128, 536), 3);
    add_background_object(create_cavesoil2_1354(0, 536), 3);
    add_background_object(create_cavesoil1_1326(1352, 920), 3);
    add_background_object(create_cavesoil11_1329(1248, 840), 3);
    add_background_object(create_cavesoil4_1361(1352, 816), 3);
    add_background_object(create_cavesoil1_1326(1480, 920), 3);
    add_background_object(create_cavesoil2_1354(1480, 912), 3);
    add_background_object(create_cavesoil3_1355(1480, 1024), 3);
    add_background_object(create_cavesoil3_1355(1352, 1024), 3);
    add_background_object(create_rmcavebrick7_1462(3208, 1352), 3);
    add_background_object(create_rmcavebrick13_1459(3208, 1384), 3);
    add_background_object(create_rmcavebrick7_1462(3144, 1352), 3);
    add_background_object(create_cavesoil11_1329(3048, 1344), 3);
    add_background_object(create_rmcavebrick1_1465(3408, 1008), 3);
    add_background_object(create_rmcavebrick2_1461(3432, 1008), 3);
    add_background_object(create_rmcavebrick1_1465(3520, 1072), 3);
    add_background_object(create_rmcavebrick2_1461(3544, 1072), 3);
    add_background_object(create_cavesoil20_1480(1336, 1032), 3);
    add_background_object(create_rmcavebrick1_1465(4144, 1104), 3);
    add_background_object(create_rmcavebrick7_1462(4168, 1104), 3);
    add_background_object(create_rmcavebrick7_1462(4232, 1104), 3);
    add_background_object(create_cavesoil3_1355(4616, 496), 3);
    add_background_object(create_cavesoil16_1360(7544, 2752), 3);
    add_background_object(create_rmbluecrystal2_1317(6312, 2160), 3);
    add_background_object(create_cavesoil8_1470(6312, 2216), 3);
    add_background_object(create_cavesoil1_1326(5200, 832), 3);
    add_background_object(create_cavesoil16_1360(5264, 928), 3);
    add_background_object(create_cavesoil11_1329(5144, 824), 3);
    add_background_object(create_cavesoil2_1354(5200, 824), 3);
    add_background_object(create_cavesoil16_1360(5136, 928), 3);
    add_background_object(create_cavesoil16_1360(5200, 928), 3);
    add_background_object(create_cavesoil8_1470(6792, 3080), 3);
    add_background_object(create_rmcavebrick3_1456(8104, 2536), 3);
    add_background_object(create_rmcavebrick3_1456(8168, 2536), 3);
    add_background_object(create_rmcavebrick3_1456(8232, 2536), 3);
    add_background_object(create_cavesoil1_1326(8200, 2576), 3);
    add_background_object(create_cavesoil1_1326(8072, 2576), 3);
    add_background_object(create_cavesoil2_1354(8200, 2560), 3);
    add_background_object(create_cavesoil2_1354(8072, 2560), 3);
    add_background_object(create_separatormasterobjects_389(-176, -32), 5);
    add_background_object(create_separatorplayerobjects_390(-176, 112), 5);
    add_background_object(create_separatorlayerchange_391(-320, -32), 5);
    add_background_object(create_separatorsprings_392(-344, 152), 5);
    add_background_object(create_separatoreffects_393(-544, -32), 5);
    add_background_object(create_separatorwater_394(-593, 352), 5);
    add_background_object(create_separatormonitors_395(-248, -32), 5);
    add_background_object(create_separatorrings_396(-312, 56), 5);
    add_background_object(create_separatorspikes_575(-216, 376), 5);
    add_object(create_addtimebonus_397(-288, -72), 5);
    add_object(create_playerskinmillatail_398(-83, 273), 5);
    add_object(create_playerskincarolbike_399(-112, 264), 5);
    add_object(create_playerskinmilla_463(-83, 273), 5);
    add_object(create_playerskincaroltail_461(-112, 273), 5);
    add_object(create_playerskincarol_462(-108, 273), 5);
    add_object(create_playerskinspade_436(-130, 273), 5);
    add_object(create_playercharactersensor_400(-155, 188), 5);
    add_object(create_mastergroupsa_401(-168, -8), 5);
    add_object(create_mastergroupsb_402(-152, -8), 5);
    add_object(create_generalanglechanger75_403(-168, 48), 5);
    add_object(create_playermovementvalues_245(-168, 136), 5);
    add_object(create_playeractionvaluesa_404(-144, 136), 5);
    add_object(create_playeractionvaluesb_405(-144, 144), 5);
    add_object(create_playerothers_128(-120, 136), 5);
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
    add_object(create_monitorwoodshield_342(-216, 112), 5);
    add_object(create_monitorearthshield_343(-216, 144), 5);
    add_object(create_monitorinvincibility_425(-248, 176), 5);
    add_object(create_monitoricon_349(-248, -13), 5);
    add_object(create_monitorcrate_426(-248, 208), 5);
    add_object(create_monitor1up_427(-248, 240), 5);
    add_object(create_monitorbomb_582(-248, 272), 5);
    add_object(create_effectsdust01_350(-383, 25), 5);
    add_object(create_hazardspikesup_1188(-208, 392), 5);
    add_object(create_hazardspikesdown_1208(-168, 392), 5);
    add_object(create_hazardspikesleft_1209(-128, 392), 5);
    add_object(create_hazardspikesright_1210(-88, 392), 5);
    add_object(create_playergimmickactions_430(-96, 136), 5);
    add_object(create_generalwater_431(-584, 384), 5);
    add_object(create_generalwaterhorizon_432(-585, 383), 5);
    add_object(create_effectswatersplash_433(-360, 25), 5);
    add_object(create_playerskinsashhair_434(-145, 273), 5);
    add_object(create_playerskinsash_435(-147, 275), 5);
    add_object(create_cameralimitbossbottom_437(952, -41), 5);
    add_object(create_cameralimitbossleft_438(792, -160), 5);
    add_object(create_cameralimitbossright_439(1111, -160), 5);
    add_object(create_cameralimitbosstop_440(952, -352), 5);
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
    add_object(create_effectwarning_1529(-212, 1200), 5);
    add_object(create_objectbike_339(-216, 320), 5);
    add_object(create_playerreflect_464(-64, 224), 5);
    add_object(create_playerdig_465(-48, 234), 5);
    add_object(create_playerskintorquearm_466(-96, 224), 5);
    add_object(create_playerskintorque_467(-60, 273), 5);
    add_object(create_functionmusic_231(-152, -88), 5);
    add_object(create_queuemusic_232(-112, -88), 5);
    add_object(create_windowcontrol_27(-432, 200), 5);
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
    add_object(create_levelcardintro1_483(16, -240), 7);
    add_object(create_levelcardintro2_779(0, 248), 7);
    add_object(create_levelcardintro3_778(0, 248), 7);
    add_object(create_levelcardgameover_481(0, 256), 7);
    add_object(create_guilifebasemeter_130(0, 0), 7);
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
    loop_spark_down_running = false;
    loop_spark_down_index = 0;
    loop_iterate_pushables_running = false;
    loop_iterate_pushables_index = 0;
    loop_death_running = false;
    loop_death_index = 0;
    loop_cutscene_end_running = false;
    loop_cutscene_end_index = 0;
    loop_player01slopesdown_running = false;
    loop_player01slopesdown_index = 0;
    loop_drillplatform_running = false;
    loop_drillplatform_index = 0;
    loop_player01detectsensoredges_running = false;
    loop_player01detectsensoredges_index = 0;
    loop_gui_shiftdown_running = false;
    loop_gui_shiftdown_index = 0;
    loop_rings_ringloss_step_running = false;
    loop_rings_ringloss_step_index = 0;
    loop_return_running = false;
    loop_return_index = 0;
    loop_bossganseki_floor_running = false;
    loop_bossganseki_floor_index = 0;
    loop_restart_running = false;
    loop_restart_index = 0;
    loop_woodbomb_running = false;
    loop_woodbomb_index = 0;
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
    loop_slug_running = false;
    loop_slug_index = 0;
    loop_process_call_fadein_music_running = false;
    loop_process_call_fadein_music_index = 0;
    loop_process_call_lock_music_running = false;
    loop_process_call_lock_music_index = 0;
    loop_process_call_unqueue_music_running = false;
    loop_process_call_unqueue_music_index = 0;
    loop_risingswing_running = false;
    loop_risingswing_index = 0;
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
    loop_slug_floor_running = false;
    loop_slug_floor_index = 0;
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
    loop_spark_up_running = false;
    loop_spark_up_index = 0;
    loop_sound_go0_running = false;
    loop_sound_go0_index = 0;
    loop_weapon_running = false;
    loop_weapon_index = 0;
    loop_player01detectsensorright_running = false;
    loop_player01detectsensorright_index = 0;
    loop_process_call_stop_music_running = false;
    loop_process_call_stop_music_index = 0;
    static DynamicLoops frame_loops;
    loops = &frame_loops;
    static bool loops_initialized = false;
    if (!loops_initialized) {
        frame_loops[std::string("sound_hurt1", 11)].set(&loop_wrapper_sound_hurt1_27, &loop_sound_hurt1_running, &loop_sound_hurt1_index);
        frame_loops[std::string("sound_kick1", 11)].set(&loop_wrapper_sound_kick1_27, &loop_sound_kick1_running, &loop_sound_kick1_index);
        frame_loops[std::string("sound_kick0", 11)].set(&loop_wrapper_sound_kick0_27, &loop_sound_kick0_running, &loop_sound_kick0_index);
        frame_loops[std::string("sound_kick2", 11)].set(&loop_wrapper_sound_kick2_27, &loop_sound_kick2_running, &loop_sound_kick2_index);
        frame_loops[std::string("sound_idle3", 11)].set(&loop_wrapper_sound_idle3_27, &loop_sound_idle3_running, &loop_sound_idle3_index);
        frame_loops[std::string("sound_idle5", 11)].set(&loop_wrapper_sound_idle5_27, &loop_sound_idle5_running, &loop_sound_idle5_index);
        frame_loops[std::string("process_call.resume_music", 25)].set(&loop_wrapper_process_call_resume_music_27, &loop_process_call_resume_music_running, &loop_process_call_resume_music_index);
        frame_loops[std::string("sound_idle7", 11)].set(&loop_wrapper_sound_idle7_27, &loop_sound_idle7_running, &loop_sound_idle7_index);
        frame_loops[std::string("camera_mode2", 12)].set(&loop_wrapper_camera_mode2_27, &loop_camera_mode2_running, &loop_camera_mode2_index);
        frame_loops[std::string("sound_dig2", 10)].set(&loop_wrapper_sound_dig2_27, &loop_sound_dig2_running, &loop_sound_dig2_index);
        frame_loops[std::string("sound_dig3", 10)].set(&loop_wrapper_sound_dig3_27, &loop_sound_dig3_running, &loop_sound_dig3_index);
        frame_loops[std::string("sound_dig0", 10)].set(&loop_wrapper_sound_dig0_27, &loop_sound_dig0_running, &loop_sound_dig0_index);
        frame_loops[std::string("sound_dig1", 10)].set(&loop_wrapper_sound_dig1_27, &loop_sound_dig1_running, &loop_sound_dig1_index);
        frame_loops[std::string("sound_explode5", 14)].set(&loop_wrapper_sound_explode5_27, &loop_sound_explode5_running, &loop_sound_explode5_index);
        frame_loops[std::string("sound_explode4", 14)].set(&loop_wrapper_sound_explode4_27, &loop_sound_explode4_running, &loop_sound_explode4_index);
        frame_loops[std::string("process_call.unlock_music", 25)].set(&loop_wrapper_process_call_unlock_music_27, &loop_process_call_unlock_music_running, &loop_process_call_unlock_music_index);
        frame_loops[std::string("process_call.fadeout_music", 26)].set(&loop_wrapper_process_call_fadeout_music_27, &loop_process_call_fadeout_music_running, &loop_process_call_fadeout_music_index);
        frame_loops[std::string("sound_explode8", 14)].set(&loop_wrapper_sound_explode8_27, &loop_sound_explode8_running, &loop_sound_explode8_index);
        frame_loops[std::string("process_call.reset_music", 24)].set(&loop_wrapper_process_call_reset_music_27, &loop_process_call_reset_music_running, &loop_process_call_reset_music_index);
        frame_loops[std::string("sound_hurt2", 11)].set(&loop_wrapper_sound_hurt2_27, &loop_sound_hurt2_running, &loop_sound_hurt2_index);
        frame_loops[std::string("sound_hurt3", 11)].set(&loop_wrapper_sound_hurt3_27, &loop_sound_hurt3_running, &loop_sound_hurt3_index);
        frame_loops[std::string("sound_hurt0", 11)].set(&loop_wrapper_sound_hurt0_27, &loop_sound_hurt0_running, &loop_sound_hurt0_index);
        frame_loops[std::string("sound_explode0", 14)].set(&loop_wrapper_sound_explode0_27, &loop_sound_explode0_running, &loop_sound_explode0_index);
        frame_loops[std::string("sound_explode7", 14)].set(&loop_wrapper_sound_explode7_27, &loop_sound_explode7_running, &loop_sound_explode7_index);
        frame_loops[std::string("sound_explode6", 14)].set(&loop_wrapper_sound_explode6_27, &loop_sound_explode6_running, &loop_sound_explode6_index);
        frame_loops[std::string("camera_mode1", 12)].set(&loop_wrapper_camera_mode1_27, &loop_camera_mode1_running, &loop_camera_mode1_index);
        frame_loops[std::string("camera_mode0", 12)].set(&loop_wrapper_camera_mode0_27, &loop_camera_mode0_running, &loop_camera_mode0_index);
        frame_loops[std::string("process_call.play_music", 23)].set(&loop_wrapper_process_call_play_music_27, &loop_process_call_play_music_running, &loop_process_call_play_music_index);
        frame_loops[std::string("play_music.2", 12)].set(&loop_wrapper_play_music_2_27, &loop_play_music_2_running, &loop_play_music_2_index);
        frame_loops[std::string("sound_attack1", 13)].set(&loop_wrapper_sound_attack1_27, &loop_sound_attack1_running, &loop_sound_attack1_index);
        frame_loops[std::string("sound_attack0", 13)].set(&loop_wrapper_sound_attack0_27, &loop_sound_attack0_running, &loop_sound_attack0_index);
        frame_loops[std::string("sound_attack3", 13)].set(&loop_wrapper_sound_attack3_27, &loop_sound_attack3_running, &loop_sound_attack3_index);
        frame_loops[std::string("sound_attack2", 13)].set(&loop_wrapper_sound_attack2_27, &loop_sound_attack2_running, &loop_sound_attack2_index);
        frame_loops[std::string("play_music.8", 12)].set(&loop_wrapper_play_music_8_27, &loop_play_music_8_running, &loop_play_music_8_index);
        frame_loops[std::string("sound_uppercut3", 15)].set(&loop_wrapper_sound_uppercut3_27, &loop_sound_uppercut3_running, &loop_sound_uppercut3_index);
        frame_loops[std::string("sound_uppercut1", 15)].set(&loop_wrapper_sound_uppercut1_27, &loop_sound_uppercut1_running, &loop_sound_uppercut1_index);
        frame_loops[std::string("sound_uppercut0", 15)].set(&loop_wrapper_sound_uppercut0_27, &loop_sound_uppercut0_running, &loop_sound_uppercut0_index);
        frame_loops[std::string("process_call.fadein_music", 25)].set(&loop_wrapper_process_call_fadein_music_27, &loop_process_call_fadein_music_running, &loop_process_call_fadein_music_index);
        frame_loops[std::string("play_music.0", 12)].set(&loop_wrapper_play_music_0_27, &loop_play_music_0_running, &loop_play_music_0_index);
        frame_loops[std::string("play_music.1", 12)].set(&loop_wrapper_play_music_1_27, &loop_play_music_1_running, &loop_play_music_1_index);
        frame_loops[std::string("process_call.lock_music", 23)].set(&loop_wrapper_process_call_lock_music_27, &loop_process_call_lock_music_running, &loop_process_call_lock_music_index);
        frame_loops[std::string("play_music.3", 12)].set(&loop_wrapper_play_music_3_27, &loop_play_music_3_running, &loop_play_music_3_index);
        frame_loops[std::string("play_music.4", 12)].set(&loop_wrapper_play_music_4_27, &loop_play_music_4_running, &loop_play_music_4_index);
        frame_loops[std::string("play_music.5", 12)].set(&loop_wrapper_play_music_5_27, &loop_play_music_5_running, &loop_play_music_5_index);
        frame_loops[std::string("play_music.6", 12)].set(&loop_wrapper_play_music_6_27, &loop_play_music_6_running, &loop_play_music_6_index);
        frame_loops[std::string("sound_go0", 9)].set(&loop_wrapper_sound_go0_27, &loop_sound_go0_running, &loop_sound_go0_index);
        frame_loops[std::string("process_call.unqueue_music", 26)].set(&loop_wrapper_process_call_unqueue_music_27, &loop_process_call_unqueue_music_running, &loop_process_call_unqueue_music_index);
        frame_loops[std::string("process_call.ME", 15)].set(&loop_wrapper_process_call_me_27, &loop_process_call_me_running, &loop_process_call_me_index);
        frame_loops[std::string("play_music.7", 12)].set(&loop_wrapper_play_music_7_27, &loop_play_music_7_running, &loop_play_music_7_index);
        frame_loops[std::string("sound_explode3", 14)].set(&loop_wrapper_sound_explode3_27, &loop_sound_explode3_running, &loop_sound_explode3_index);
        frame_loops[std::string("sound_cyclone0", 14)].set(&loop_wrapper_sound_cyclone0_27, &loop_sound_cyclone0_running, &loop_sound_cyclone0_index);
        frame_loops[std::string("sound_explode2", 14)].set(&loop_wrapper_sound_explode2_27, &loop_sound_explode2_running, &loop_sound_explode2_index);
        frame_loops[std::string("sound_explode1", 14)].set(&loop_wrapper_sound_explode1_27, &loop_sound_explode1_running, &loop_sound_explode1_index);
        frame_loops[std::string("process_call.stop_music", 23)].set(&loop_wrapper_process_call_stop_music_27, &loop_process_call_stop_music_running, &loop_process_call_stop_music_index);
        loops_initialized = true;
    }
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_00_common_1 = false;
    group_main_engine_global_methods_player_player_control_actions_carol_actions_carol_s_bike_driving_1 = false;
    not_always_454_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_22_float_1 = false;
    not_always_1032_13 = loop_count;
    not_always_1138_13 = loop_count;
    not_always_44_13 = loop_count;
    not_always_1518_21 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_20_summon_block_1 = false;
    group_main_engine_global_methods_player_player_control_actions_torque_actions_actions_37_torque_s_form_switch_1 = false;
    not_always_840_13 = loop_count;
    once_condition_56_13 = false;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_38_wall_running_1 = false;
    not_always_830_13 = loop_count;
    not_always_179_8 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_spade_actions_power_cards_1 = false;
    group_sound_events_spade_1 = false;
    not_always_1942_16 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_39_sitting_1 = false;
    group_main_engine_global_methods_common_objects_collectables_tao_stone_1 = true;
    once_condition_1939_16 = false;
    not_always_1015_13 = loop_count;
    not_always_97_0 = loop_count;
    not_always_1770_25 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_spade_actions_1 = true;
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
    not_always_1521_27 = loop_count;
    not_always_1140_13 = loop_count;
    not_always_43_13 = loop_count;
    not_always_102_0 = loop_count;
    not_always_1562_13 = loop_count;
    not_always_828_13 = loop_count;
    not_always_40_13 = loop_count;
    not_always_565_13 = loop_count;
    not_always_1502_13 = loop_count;
    not_always_100_0 = loop_count;
    once_condition_54_13 = false;
    group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_21_rising_slash_1 = false;
    not_always_1943_16 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_04_skidding_1 = false;
    not_always_1536_13 = loop_count;
    not_always_1521_24 = loop_count;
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
    group_main_engine_global_methods_player_player_control_actions_death_actions_actions_10_drown_1 = false;
    not_always_1216_13 = loop_count;
    not_always_46_13 = loop_count;
    group_main_engine_global_methods_common_objects_shields_1_wood_shield_1 = false;
    not_always_1570_13 = loop_count;
    not_always_99_0 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_48_jump_pads_1 = false;
    group_main_engine_interface_and_post_processing_methods_ccs_classic_camera_system_1 = true;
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
    once_condition_64_13 = false;
    not_always_1567_13 = loop_count;
    group_main_engine_global_methods_player_player_control_control_1 = true;
    not_always_63_0 = loop_count;
    not_always_1682_13 = loop_count;
    group_main_engine_global_methods_player_player_control_invincibility_and_speed_sneakers_1 = true;
    once_condition_38_13 = false;
    group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_20_hair_whip_1 = false;
    not_always_841_13 = loop_count;
    group_sound_events_torque_1 = false;
    not_always_51_13 = loop_count;
    not_always_1644_13 = loop_count;
    not_always_1530_22 = loop_count;
    not_always_175_8 = loop_count;
    not_always_633_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_25_pull_up_from_ladder_1 = false;
    group_debug_mode_debugging_1 = false;
    not_always_1663_16 = loop_count;
    not_always_920_13 = loop_count;
    not_always_1537_13 = loop_count;
    not_always_1534_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_lilac_actions_1 = true;
    not_always_1511_23 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_08_hurt_1 = false;
    group_main_engine_global_methods_common_objects_shields_4_water_shield_1 = false;
    not_always_45_13 = loop_count;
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
    not_always_1158_13 = loop_count;
    group_mac_controls_1 = false;
    not_always_1568_13 = loop_count;
    once_condition_47_13 = false;
    group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_28_wild_slash_unused_1 = false;
    not_always_1532_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_carol_actions_1 = true;
    group_main_engine_global_methods_player_player_control_actions_common_actions_1 = true;
    not_always_58_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_46_ladder_1 = false;
    not_always_234_13 = loop_count;
    not_always_823_13 = loop_count;
    not_always_1569_13 = loop_count;
    not_always_424_13 = loop_count;
    not_always_64_0 = loop_count;
    not_always_549_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_40_springs_1 = false;
    once_condition_49_13 = false;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_12_stunned_1 = false;
    group_main_engine_level_specific_methods_cutscenes_from_previous_frame_1 = false;
    not_always_1523_27 = loop_count;
    group_pause_1 = false;
    not_always_41_13 = loop_count;
    not_always_569_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_43_forced_ball_mode_1 = false;
    group_pc_controls_input_management_record_input_1 = false;
    not_always_1801_27 = loop_count;
    not_always_933_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_06_rolling_1 = false;
    not_always_597_13 = loop_count;
    not_always_1561_13 = loop_count;
    once_condition_242_14 = false;
    not_always_70_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_charge_attack_1 = false;
    once_condition_548_13 = false;
    group_pc_controls_input_management_record_input_record_input_controller_1 = false;
    group_main_engine_level_specific_methods_bosses_miniboss_ganseki_1 = false;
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
    not_always_1505_13 = loop_count;
    once_condition_48_13 = false;
    not_always_550_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_02_stand_up_1 = false;
    group_sound_events_carol_1 = false;
    group_main_engine_global_methods_common_objects_shields_2_flame_shield_1 = false;
    not_always_1144_13 = loop_count;
    group_main_engine_interface_and_post_processing_methods_timer_1 = false;
    group_main_engine_1 = true;
    group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_47_wall_cling_1 = false;
    not_always_42_13 = loop_count;
    not_always_311_13 = loop_count;
    not_always_1142_13 = loop_count;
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
    once_condition_55_13 = false;
    once_condition_35_13 = false;
    group_main_engine_global_methods_player_player_control_actions_spade_actions_actions_42_dual_crash_1 = false;
    not_always_67_13 = loop_count;
    every_834_13 = 0.0f;
    group_main_engine_global_methods_player_1 = true;
    once_condition_65_13 = false;
    not_always_59_13 = loop_count;
    not_always_759_13 = loop_count;
    not_always_178_8 = loop_count;
}
